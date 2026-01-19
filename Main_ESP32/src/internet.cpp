#include "esp_wifi.h"
#include "esp_system.h"
#include "esp_event.h"
#include "esp_log.h"
#include "esp_netif.h"
#include "esp_eap_client.h"
#include "esp_sntp.h"
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "freertos/event_groups.h"
#include "lwip/sockets.h"
#include "lwip/netdb.h"
#include "esp_http_client.h"
#include "mdns.h"

#include <stdio.h>
#include <string.h>
#include "cJSON.h"

// local files
#include "global.h"
#include "internet.h"
#include "bluetooth.h"
#include "nvsf.h"
#include "times.h"
#include "settings.h"
#include "util.h"
#include "screen/custom/custom.h"

#include "screen/screen.h"

static esp_ip4_addr_t my_ip_addr;

TaskHandle_t ntpTaskHandle;

static EventGroupHandle_t wifi_scan_event_group;
static wifi_ap_record_t ap_info[DEFAULT_SCAN_LIST_SIZE];
static uint16_t ap_count = 0;
static bool OTAStarted = false;
static char *response_buffer = NULL;
static int response_buffer_len = 0;
static int8_t reponse_finished = -1;

void OTATask(void *pvParameters) {
    while (OTAStarted) {
        while (my_ip_addr.addr != 0) {
            OTAHandle();
            vTaskDelay(1000 / portTICK_PERIOD_MS);
        }
    }
    vTaskDelete(NULL);
}

// Wifi and IP event handler
static void wifi_event_handler(void* arg, esp_event_base_t event_base, int32_t event_id, void* event_data) {
    if (event_base == WIFI_EVENT) {
        if (event_id == WIFI_EVENT_STA_START) {
            esp_wifi_connect();
        } else if (event_id == WIFI_EVENT_STA_DISCONNECTED) {
            esp_wifi_connect();
            ESP_LOGI(WIFI_TAG, "Wi-Fi got disconnected, retrying the connection...");
            my_ip_addr.addr = 0;
            wifiConnected(false);
        }
    } else if (event_base == IP_EVENT) {
        if (event_id == IP_EVENT_STA_GOT_IP) {
            ip_event_got_ip_t* event = (ip_event_got_ip_t*) event_data;
            ESP_LOGI(WIFI_TAG, "Got IP: " IPSTR, IP2STR(&event->ip_info.ip));
            my_ip_addr = event->ip_info.ip;
            
            wifiConnected(true);

            if (!OTAStarted){
                // Check for OTA update
                initOTA();
                OTAStarted = true;
                xTaskCreate(OTATask, "OTA-Task", 4096, NULL, 3, NULL);
            }
        }
    }
}

void connectDefault(){
    char* ssid = (char*)malloc(32);
    esp_err_t ret = nvsRead("wifi-ssid", ssid, ValueType::TYPE_STRING, 32);
    
    if (ret != ESP_OK) {
        connectWifi(DEFAULT_WIFI_SSID, DEFAULT_WIFI_AUTH, false, DEFAULT_WIFI_PWD);
        return;
    }

    uint8_t authMode;
    ret = nvsRead("wifi-auth", &authMode, ValueType::TYPE_U8, sizeof(wifi_auth_mode_t));
    if (ret != ESP_OK) {
        connectWifi(DEFAULT_WIFI_SSID, DEFAULT_WIFI_AUTH, false, DEFAULT_WIFI_PWD);
        return;
    }

    char* pwd = (char*)malloc(64);
    nvsRead("wifi-pwd", pwd, ValueType::TYPE_STRING, 64);

    char* iden = (char*)malloc(127);
    nvsRead("wifi-iden", iden, ValueType::TYPE_STRING, 127);

    char* unam = (char*)malloc(127);
    nvsRead("wifi-uname", unam, ValueType::TYPE_STRING, 127);

    connectWifi(ssid, authMode, false, pwd, iden, unam);

    // Free memory
    free(ssid);
    free(pwd);
    free(iden);
    free(unam);
}

// Initial wifi service
void initWifiTask(void * pvParameters) {
    esp_netif_init();

    ESP_ERROR_CHECK(esp_event_loop_create_default());
    esp_netif_create_default_wifi_sta();

    // use default config for wifi
    wifi_init_config_t cfg = WIFI_INIT_CONFIG_DEFAULT();
    esp_err_t ret = esp_wifi_init(&cfg);
    if (ret) {
        ESP_LOGE(WIFI_TAG, "Wifi cannot be initialized. (%s)", esp_err_to_name(ret));
        return;
    }
    
    esp_event_handler_instance_t instance_any_id;
    esp_event_handler_instance_t instance_got_ip;
    ret = esp_event_handler_instance_register(WIFI_EVENT,
                                              ESP_EVENT_ANY_ID,
                                              &wifi_event_handler,
                                              NULL,
                                              &instance_any_id);
    if (ret != ESP_OK) {
        ESP_LOGE(WIFI_TAG, "Failed to register WIFI_EVENT handler: %s", esp_err_to_name(ret));
    }
    
    ret = esp_event_handler_instance_register(IP_EVENT,
                                              IP_EVENT_STA_GOT_IP,
                                              &wifi_event_handler,
                                              NULL,
                                              &instance_got_ip);
    if (ret != ESP_OK) {
        ESP_LOGE(WIFI_TAG, "Failed to register IP_EVENT handler: %s", esp_err_to_name(ret));
    }

    // Station mode (connect wifi instead if sending)
    ret = esp_wifi_set_mode(WIFI_MODE_STA);
    if (ret) {
        ESP_LOGE(WIFI_TAG, "Wifi mode cannot be set. (%s)", esp_err_to_name(ret));
        initialComplete(2);
        vTaskDelete(NULL);
    }

    // Start the wifi
    ret = esp_wifi_start();
    if (ret) {
        ESP_LOGE(WIFI_TAG, "Wifi cannot be started. (%s)", esp_err_to_name(ret));
        initialComplete(2);
        vTaskDelete(NULL);
    }

    ESP_LOGI(WIFI_TAG, "Wifi started.");

    // Initialize mDNS
    ret = mdns_init();
    if (ret) {
        ESP_LOGE(WIFI_TAG, "mDNS cannot be initialized. (%s)", esp_err_to_name(ret));
    } else {
        const char *hostname = DEVICE_NAME_2;
        ret = mdns_instance_name_set(hostname);
        if (ret != ESP_OK) {
            ESP_LOGE(WIFI_TAG, "Failed to set mDNS instance name: %s", esp_err_to_name(ret));
        } else {
            ESP_LOGI(WIFI_TAG, "mDNS instance name set to: %s", DEVICE_NAME_2);
        }
    }

    connectDefault();

    // Set wifi scan event group, in order for scanWifi() to return bits via xEvent.
    wifi_scan_event_group = xEventGroupCreate();

    initialComplete(2);
    vTaskDelete(NULL);
}

void connectWifi(const char* _ssid, const uint8_t _auth, const bool saveToNVS, const char* _pwd,
                 const char* _iden, const char* _unam) {
    char buffer[100];
    
    esp_wifi_disconnect(); // Disconnect current connected Wifi


    wifi_config_t wifi_config;
    memset(&wifi_config, 0, sizeof(wifi_config_t));
    strncpy((char*)wifi_config.sta.ssid, _ssid, sizeof(wifi_config.sta.ssid) - 1);
    wifi_auth_mode_t authMode = static_cast<wifi_auth_mode_t>(_auth);
    wifi_config.sta.threshold.authmode = authMode;
    
    esp_err_t ret;

    switch (_auth) {
    case 0: case 9: // Open network
    {
        ret = esp_wifi_set_config(WIFI_IF_STA, &wifi_config);
        if (ret) {
            ESP_LOGE(WIFI_TAG, "Wifi config cannot be set. (%s)", esp_err_to_name(ret));
            if (saveToNVS){
                connectDefault();
            }
            return;
        }
        break;
    }
    case 1: case 2: case 3: case 4: case 7: case 8: // Personal
    case 12: case 13: // WPA3 Enterprise deprecated
    {
        strncpy((char*)wifi_config.sta.password, _pwd, sizeof(wifi_config.sta.password) - 1);
        if (saveToNVS) nvsWrite("wifi-pwd", _pwd, ValueType::TYPE_STRING);

        ret = esp_wifi_set_config(WIFI_IF_STA, &wifi_config);
        if (ret) {
            ESP_LOGE(WIFI_TAG, "Wifi config cannot be set. (%s)", esp_err_to_name(ret));
            if (saveToNVS){
                connectDefault();
            }
            return;
        }
        
        if (saveToNVS){
            nvsWrite("wifi-ssid", _ssid, ValueType::TYPE_STRING);
            nvsWrite("wifi-auth", &authMode, ValueType::TYPE_U8);
        }

        break;
    }
    case 5: case 6: case 11: // Enterprise
    {
        esp_wifi_sta_enterprise_enable();

        esp_eap_client_clear_identity();
        esp_eap_client_clear_username();
        esp_eap_client_clear_password();

        esp_eap_client_set_identity((uint8_t*)_iden, strlen(_iden));
        esp_eap_client_set_username((uint8_t*)_unam, strlen(_unam));
        esp_eap_client_set_password((uint8_t*)_pwd, strlen(_pwd));

        if (_auth == 12 || _auth == 13) {
            esp_eap_client_set_suiteb_192bit_certification(true);
        }

        esp_err_t ret = esp_wifi_set_config(WIFI_IF_STA, &wifi_config);
        if (ret) {
            ESP_LOGE(WIFI_TAG, "Wifi config cannot be set. (%s)", esp_err_to_name(ret));
            if (saveToNVS){
                connectDefault();
            }
            return;
        }
        
        if (saveToNVS) {
            nvsWrite("wifi-ssid", _ssid, ValueType::TYPE_STRING);
            nvsWrite("wifi-auth", &authMode, ValueType::TYPE_U8);
            nvsWrite("wifi-iden", _iden, ValueType::TYPE_STRING);
            nvsWrite("wifi-uname", _unam, ValueType::TYPE_STRING);
            nvsWrite("wifi-pwd", _pwd, ValueType::TYPE_STRING);
        }
        break;
    }
    }

    esp_wifi_connect();

    snprintf(buffer, sizeof(buffer), "Connected: %s", _ssid);
    screenPrint(buffer);
}

EventGroupHandle_t getScanEventGroup(){
    return wifi_scan_event_group;
}

// Comparison function for qsort
static int compare_ap_records(const void *a, const void *b) {
    ap_record_sorted_t *ap1 = (ap_record_sorted_t*)a;
    ap_record_sorted_t *ap2 = (ap_record_sorted_t*)b;
    // Sort by RSSI (strongest first)
    return ap2->ap.rssi - ap1->ap.rssi;
}

// TODO: Unable to scan WiFi, abandon? Maybe...
void scanWifiTask(void *pvParameters) {
    wifi_scan_config_t scan_config;
    scan_config.ssid = NULL;
    scan_config.bssid = NULL;
    scan_config.channel = 0;
    scan_config.show_hidden = false;
    scan_config.scan_type = WIFI_SCAN_TYPE_ACTIVE;
    scan_config.scan_time.active = {
        .min = 120,
        .max = 150
    };

    esp_err_t ret = esp_wifi_scan_start(&scan_config, true);
    if (ret != ESP_OK) {
        ESP_LOGE(WIFI_TAG, "Failed to start Wi-Fi scan. (%s)", esp_err_to_name(ret));
        vTaskDelete(NULL);
        return;
    }

    uint16_t number_of_aps = 0;
    ret = esp_wifi_scan_get_ap_num(&number_of_aps);
    if (ret != ESP_OK) {
        ESP_LOGE(WIFI_TAG, "Failed to get number of ap for Wi-Fi scan. (%s)", esp_err_to_name(ret));
        vTaskDelete(NULL);
        return;
    }

    if (number_of_aps == 0) {
        ESP_LOGI(WIFI_TAG, "Interestingly, No access points was found... :thinking:");
        setBLEResponse("[0]");
        vTaskDelete(NULL);
        return;
    }

    wifi_ap_record_t *ap_records = (wifi_ap_record_t *)malloc(sizeof(wifi_ap_record_t) * number_of_aps);
    ret = esp_wifi_scan_get_ap_records(&number_of_aps, ap_records);
    if (ret != ESP_OK) {
        ESP_LOGE(WIFI_TAG, "Failed to get ap records from scan(%s)", esp_err_to_name(ret));
        vTaskDelete(NULL);
        return;
    }

    // Creating a sortable array
    ap_record_sorted_t sorted_aps[number_of_aps];
    for (int i = 0; i < number_of_aps; i++) {
        sorted_aps[i].ap = ap_records[i];
        sorted_aps[i].index = i;
    }

    // Sort by RSSI
    qsort(sorted_aps, number_of_aps, sizeof(ap_record_sorted_t), compare_ap_records);

    cJSON *apDatas = cJSON_CreateArray();
    for (int i = 0; i < number_of_aps; i++) {
        cJSON *apData = cJSON_CreateObject();
    
        cJSON_AddStringToObject(apData, "ssid", (char*)sorted_aps[i].ap.ssid);
        cJSON_AddNumberToObject(apData, "rssi", sorted_aps[i].ap.rssi);
        cJSON_AddNumberToObject(apData, "auth_mode", sorted_aps[i].ap.authmode);

        cJSON_AddItemToArray(apDatas, apData);
        cJSON_Delete(apData);
    }

    std::string json_string = cJSON_PrintUnformatted(apDatas);
    setBLEResponse(json_string);

    vTaskDelete(NULL);
}

bool hasInternet(){
    return my_ip_addr.addr != 0;
}

char* getWiFiStatusJson() {
    cJSON *root = cJSON_CreateObject();
    
    // Get connection status
    wifi_ap_record_t ap_info;
    if (esp_wifi_sta_get_ap_info(&ap_info) == ESP_OK) {
        cJSON_AddNumberToObject(root, "status", 1);
        cJSON_AddStringToObject(root, "ssid", (char*)ap_info.ssid);
        cJSON_AddNumberToObject(root, "rssi", ap_info.rssi);
        cJSON_AddNumberToObject(root, "auth_mode", ap_info.authmode);
        
        // Get and add IP info
        esp_netif_t *netif = esp_netif_get_handle_from_ifkey("WIFI_STA_DEF");
        esp_netif_ip_info_t ip_info;
        esp_netif_get_ip_info(netif, &ip_info);
        
        char ip[16], netmask[16], gateway[16];
        sprintf(ip, IPSTR, IP2STR(&ip_info.ip));
        sprintf(netmask, IPSTR, IP2STR(&ip_info.netmask));
        sprintf(gateway, IPSTR, IP2STR(&ip_info.gw));
        
        cJSON_AddStringToObject(root, "ip", ip);
        cJSON_AddStringToObject(root, "netmask", netmask);
        cJSON_AddStringToObject(root, "gateway", gateway);
    } else {
        cJSON_AddNumberToObject(root, "status", 0);
    }
    
    // Add WiFi mode
    wifi_mode_t mode;
    esp_wifi_get_mode(&mode);
    cJSON_AddNumberToObject(root, "mode", mode);
    
    // Convert to string
    char* json_string = cJSON_PrintUnformatted(root);
    
    // Clean up cJSON object
    cJSON_Delete(root);
    
    return json_string;
}

// HTTP request event handler
static esp_err_t _requst_event_handler(esp_http_client_event_t *evt) {
    char *response = NULL;
    switch (evt->event_id) {
        case HTTP_EVENT_ERROR:
            ESP_LOGE(HTTP_TAG, "HTTP_EVENT_ERROR");
            break;

        case HTTP_EVENT_ON_DATA:
            ESP_LOGI(HTTP_TAG, "HTTP_EVENT_ON_DATA: %d bytes", evt->data_len);

            // Allocate or reallocate the response buffer
            response_buffer = (char *)realloc(response_buffer, response_buffer_len + evt->data_len + 1);
            if (response_buffer == NULL) {
                ESP_LOGE(HTTP_TAG, "Failed to allocate memory for response buffer");
                return ESP_ERR_NO_MEM;
            }

            // Copy the new data chunk into the buffer
            memcpy(response_buffer + response_buffer_len, evt->data, evt->data_len);
            response_buffer_len += evt->data_len;

            // Null-terminate the string
            response_buffer[response_buffer_len] = '\0';

            break;

        case HTTP_EVENT_ON_FINISH:
            ESP_LOGI(HTTP_TAG, "HTTP_EVENT_ON_FINISH");

            // Entire response has been received, process it
            if (response_buffer != NULL) {
                reponse_finished = 1;
            }
            break;
        default:
            break;
    }
    return ESP_OK;
}
char* httpRequestTask(const char *host, char *path, HttpMethod method, char *payload) {
    while (reponse_finished != -1) {
        vTaskDelay(100 / portTICK_PERIOD_MS); // Wait for the previous request to finish
    }

    // Reset flags and buffers
    if (response_buffer) {
        free(response_buffer);
        response_buffer = NULL;
    }
    reponse_finished = 0;

    esp_http_client_config_t config = {
        .host = host,
        .path = path,
        .event_handler = _requst_event_handler
    };

    esp_http_client_handle_t client = esp_http_client_init(&config);

    esp_http_client_method_t http_method;
    if (method == GET) {
        http_method = HTTP_METHOD_GET;
    } else if (method == POST) {
        http_method = HTTP_METHOD_POST;
    } else if (method == PUT) {
        http_method = HTTP_METHOD_PUT;
    } else if (method == DELETE) {
        http_method = HTTP_METHOD_DELETE;
    } else {
        ESP_LOGE(HTTP_TAG, "Invalid HTTP method");
        esp_http_client_cleanup(client);
        reponse_finished = -1;
        return NULL;
    }

    esp_http_client_set_method(client, http_method);

    esp_err_t err = esp_http_client_set_header(client, "Content-Type", "application/json");
    if (err != ESP_OK) {
        ESP_LOGE("HTTP", "Failed to set Content-Type header: %s", esp_err_to_name(err));
        esp_http_client_cleanup(client);
        reponse_finished = -1;
        return NULL;
    }

    if (method == POST || method == PUT) {
        esp_http_client_set_post_field(client, payload, strlen(payload));
    }

    // Perform the HTTP request
    err = esp_http_client_perform(client);
    if (err != ESP_OK) {
        ESP_LOGE("HTTP", "HTTP request failed: %s", esp_err_to_name(err));
        esp_http_client_cleanup(client);
        reponse_finished = -1;
        return NULL;
    }

    while (reponse_finished == 0) {
        vTaskDelay(100 / portTICK_PERIOD_MS); // Wait for the request to finish
    }

    if (reponse_finished == 1) {
        // Request finished successfully, return the response buffer
        char *response = strdup(response_buffer); // Duplicate the response buffer to return it
        free(response_buffer); // Free the original buffer
        response_buffer = NULL; // Reset the buffer pointer
        response_buffer_len = 0; // Reset the buffer length
        reponse_finished = -1; // Reset the request flag
        esp_http_client_cleanup(client);
        return response;
    }

    esp_http_client_cleanup(client);
    reponse_finished = -1;
    return NULL;
}