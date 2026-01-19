// esp bluetooth libraries
#include "esp_bt.h"
#include "esp_bt_main.h"
#include "esp_bt_defs.h"
#include "esp_bt_device.h"

// gap and gatt libraries
#include "esp_gap_ble_api.h"
#include "esp_gatt_common_api.h"
#include "esp_gatts_api.h"

// esp other libraries
#include "esp_log.h"
#include "esp_random.h"
#include <nvs_flash.h>
#include "freertos/event_groups.h"

// other libraries
#include <cstdlib>
#include <string>
#include <cstring>
#include <cJSON.h>
#include <queue>
#include <cmath>

// local files
#include "screen/screen.h"
#include "screen/custom/custom.h"
#include "global.h"
#include "bluetooth.h"
#include "settings.h"
#include "internet.h"

/*
  -------------------------------------------------------------------------
    GAP - Generic Access Profile - use for device discovery and connections
    It will advertise the device itself.
    It will send "Advertising Data Payload" and "Scan Repsonse Data Payload"

    GATT - Generic Attribute Profile - use for transfering data on BLE
    Devided into two parts: Service , Charateristic
    Also has Client sides (phone) and Server sides (esp32)
    Service - Just to devide different things to use different services
    Charateristic - Which to store service's data, it can be write and read, or just write only/read only

    Idea in this script: Create something like UART, four charateristic, two for RX, two for TX
    One charateristic for type, one charateristic for data.
  -------------------------------------------------------------------------
*/

static uint16_t handle_table[GATTS_NUM_HANDLE];
static bool pairingMode = false;
static uint32_t passkey;
static bool initialled = false;
static TaskHandle_t xSettingsRequestHandle = NULL;
static std::queue<std::string> ListedResponses;
static int expectedFragments = 0;
static std::string fragmentedResponse = "";
static bool responseNotReady = false;

/*  
------------------------------------------------------------
                    The advertising data
------------------------------------------------------------
*/

esp_ble_adv_data_t adv_data = (esp_ble_adv_data_t){
                .set_scan_rsp = false, // If it is a scan response
                .include_name = true, // show device name
                .include_txpower = false, // show tx power
                .min_interval = 0x20, // minimum interval to advertise
                .max_interval = 0x40, // maximum interval to advertise
                .manufacturer_len = BLE_MANUFACTURER_LEN,
                .p_manufacturer_data = BLE_MANUFACTURER, // expressif
                .service_data_len = 0,
                .p_service_data = NULL,
                .service_uuid_len = 16, // service uuid length
                .p_service_uuid = BLE_SERVICE_UUID_UINT8,  // service uuid data
                .flag = (ESP_BLE_ADV_FLAG_GEN_DISC | ESP_BLE_ADV_FLAG_BREDR_NOT_SPT)
};


/*  
------------------------------------------------------------
                The advertising parameters
------------------------------------------------------------
*/
esp_ble_adv_params_t adv_params = {
    .adv_int_min = 0x20,
    .adv_int_max = 0x40,
    .adv_type = ADV_TYPE_IND, // Advertising type
    .own_addr_type = BLE_ADDR_TYPE_PUBLIC, // Address type
    .channel_map = ADV_CHNL_ALL, // Channel map
    .adv_filter_policy = ADV_FILTER_ALLOW_SCAN_WLST_CON_WLST, // add whitelist to avoid connection from other people
};


/*  
------------------------------------------------------------
   GATT RX & TX attributes of service and characteristics
------------------------------------------------------------
*/
static char char_value_rx[MTU_SIZE] = "ESP RX";
static char char_value_tx[MTU_SIZE] = "[103]";

static uint16_t primary_service_uuid = ESP_GATT_UUID_PRI_SERVICE;
static uint16_t char_declare_uuid = ESP_GATT_UUID_CHAR_DECLARE;
static uint8_t char_prop_read = ESP_GATT_CHAR_PROP_BIT_READ;
static uint8_t char_prop_write = ESP_GATT_CHAR_PROP_BIT_WRITE;

static const esp_gatts_attr_db_t gatt_db[5] = {
    // Service Declaration
    {
        {ESP_GATT_AUTO_RSP}, 
        {ESP_UUID_LEN_16, (uint8_t *)&primary_service_uuid, ESP_GATT_PERM_READ,
         sizeof(uint16_t), sizeof(BLE_SERVICE_UUID_UINT8), (uint8_t *)&BLE_SERVICE_UUID_UINT8}
    },

    // Characteristic RX Declaration
    {
        {ESP_GATT_AUTO_RSP},
        {ESP_UUID_LEN_16, (uint8_t *)&char_declare_uuid, ESP_GATT_PERM_READ,
         sizeof(uint8_t), sizeof(uint8_t), (uint8_t *)&char_prop_write}
    },

    // Characteristic RX Value
    {
        {ESP_GATT_RSP_BY_APP}, 
        {ESP_UUID_LEN_128, (uint8_t *)&BLE_CHARACTERISTIC_RX_UUID_UINT8, ESP_GATT_PERM_WRITE,
         sizeof(char_value_rx), sizeof(char_value_rx), (uint8_t *)char_value_rx}
    },

    // Characteristic TX Declaration
    {
        {ESP_GATT_AUTO_RSP}, 
        {ESP_UUID_LEN_16, (uint8_t *)&char_declare_uuid, ESP_GATT_PERM_READ,
         sizeof(uint8_t), sizeof(uint8_t), (uint8_t *)&char_prop_read}
    },

    // Characteristic TX Value
    {
        {ESP_GATT_RSP_BY_APP}, 
        {ESP_UUID_LEN_128, (uint8_t *)&BLE_CHARACTERISTIC_TX_UUID_UINT8, ESP_GATT_PERM_READ,
         sizeof(char_value_tx), sizeof(char_value_tx), (uint8_t *)char_value_tx}
    },
};


void BLEPairingMode() {
    pairingMode = true;
    esp_err_t ret = esp_ble_gap_stop_advertising();
    if (ret != ESP_OK) {
        ESP_LOGE(BLE_GAP_TAG, "Failed to stop advertising in pairing mode. (%s)", esp_err_to_name(ret));
    }
    adv_params.adv_filter_policy = ADV_FILTER_ALLOW_SCAN_ANY_CON_ANY;
    ret = esp_ble_gap_start_advertising(&adv_params);
    if (ret != ESP_OK) {
        ESP_LOGE(BLE_GAP_TAG, "Failed to start advertising in pairing mode. (%s)", esp_err_to_name(ret));
    }
    ESP_LOGI(BLE_GAP_TAG, "Start advertising in pairing mode.");
}

void BLEStopPairingMode() {
    pairingMode = false;
    esp_err_t ret = esp_ble_gap_stop_advertising();
    if (ret != ESP_OK) {
        ESP_LOGE(BLE_GAP_TAG, "Failed to stop advertising in normal mode. (%s)", esp_err_to_name(ret));
    }
    adv_params.adv_filter_policy = ADV_FILTER_ALLOW_SCAN_WLST_CON_WLST;
    ret = esp_ble_gap_start_advertising(&adv_params);
    if (ret != ESP_OK) {
        ESP_LOGE(BLE_GAP_TAG, "Failed to start advertising in normal mode. (%s)", esp_err_to_name(ret));
    }
    ESP_LOGI(BLE_GAP_TAG, "Start advertising in normal mode.");
}

/*  
------------------------------------------------------------
                        GATT Service
------------------------------------------------------------
*/

void createGATTService(esp_gatt_if_t gatts_if, uint8_t* uuidBytes) {
    uint8_t service_uuid[16];
    memcpy(service_uuid, uuidBytes, 16);

    // defining a service
    esp_gatt_srvc_id_t service_id;
    service_id.is_primary = true;
    service_id.id.inst_id = 0x00;
    service_id.id.uuid.len = ESP_UUID_LEN_128;
    memcpy(service_id.id.uuid.uuid.uuid128, service_uuid, sizeof(service_uuid));

    esp_ble_gatts_create_service(gatts_if, &service_id, GATTS_NUM_HANDLE);
}

void setBLEResponse(std::string response){
    bool haveResponseOnQueue = ListedResponses.size() > 0;

    // Reset the response not ready flag
    if (responseNotReady) {
        responseNotReady = false;
    }

    // see if it need to be in fragments
    if (response.length() > MTU_SIZE) {
        // Well... we need to fragment it QwQ
        // Prepare fragment count JSON
        cJSON *fragments = cJSON_CreateObject();
        int fragmentCount = (response.length() + MTU_SIZE - 1) / MTU_SIZE;
        cJSON_AddNumberToObject(fragments, "fragment", fragmentCount);
        char *fragStr = cJSON_PrintUnformatted(fragments);
        ListedResponses.push(fragStr);
        free(fragStr);
        cJSON_Delete(fragments);

        // Splitting the responses into MTU-sized chunks
        for (int i = 0; i < response.length(); i += MTU_SIZE-1) {
            ListedResponses.push(response.substr(i, MTU_SIZE));
        }
    }
    else {
        // No fragmenty :)
        ListedResponses.push(response);
    }

    // If there is no response on queue, then we need to send it
    if (!haveResponseOnQueue) {
        strncpy(char_value_tx, ListedResponses.front().c_str(), ListedResponses.front().size());
        char_value_tx[ListedResponses.front().size()] = '\0';
        ListedResponses.pop();
    }
}

void nextBLEResponse() {
    // Check if there is a response on the queue
    if (ListedResponses.size() > 0) {
        // Get the next response from the queue
        strncpy(char_value_tx, ListedResponses.front().c_str(), ListedResponses.front().size());
        char_value_tx[ListedResponses.front().size()] = '\0';
        ListedResponses.pop();
    } else {
        // No more responses, set the default value
        strncpy(char_value_tx, "[103]", 6);
    }
}

static void gattEventHandler(esp_gatts_cb_event_t event, esp_gatt_if_t gatts_if, esp_ble_gatts_cb_param_t *param)
{
    switch (event) {
        // Register application id
        case ESP_GATTS_REG_EVT:
        {
            // Set device name
            esp_err_t ret = esp_ble_gap_set_device_name(DEVICE_NAME);
            if (ret){
                ESP_LOGE(BLE_GATT_TAG, "Set GAP device name failed. (%s)", esp_err_to_name(ret));
            }
            ESP_LOGD(BLE_GAP_TAG, "Set GAP device name successfully.");

            // Config adv data
            ret = esp_ble_gap_config_adv_data(&adv_data);
            if (ret){
                ESP_LOGE(BLE_GATT_TAG, "Set GAP adv parameters failed. (%s)", esp_err_to_name(ret));
            }
            ESP_LOGD(BLE_GAP_TAG, "Set GAP adv parameters successfully.");

            // Create the GATT service
            createGATTService(gatts_if, (uint8_t*)BLE_SERVICE_UUID_UINT8);

            // Create attribute tabs
            esp_ble_gatts_create_attr_tab(gatt_db, gatts_if, GATTS_NUM_HANDLE, 0);
            break;
        }
        // Create table completed
        case ESP_GATTS_CREAT_ATTR_TAB_EVT:
        {
            esp_gatt_status_t ret = param->add_attr_tab.status;
            if (ret == ESP_GATT_OK) {
                // Put attributes' handle into the handle table, each atrribute has a handle
                memcpy(handle_table, param->add_attr_tab.handles, sizeof(handle_table));

                esp_ble_gatts_start_service(handle_table[0]);
                ESP_LOGD(BLE_GAP_TAG, "Attributes table created successfully.");


            } else {
                ESP_LOGE(BLE_GATT_TAG, "Attributes table creation failed. (%s)", esp_err_to_name(ret));
            }
            break;
        }
        // Create service completed
        case ESP_GATTS_CREATE_EVT:
        {
            esp_gatt_status_t ret = param->create.status;
            if (ret == ESP_GATT_OK) {
                ESP_LOGD(BLE_GAP_TAG, "Service created successfully.");
            } else {
                ESP_LOGE(BLE_GATT_TAG, "Service creation failed. (%s)", esp_err_to_name(ret));
            }
            break;
        }
        // GATT client connected
        case ESP_GATTS_CONNECT_EVT:
        {
            esp_ble_gap_stop_advertising();
            // Check if it is in pairing mode
            if (pairingMode) {
                // Get the device address
                const uint8_t* _device_addr = esp_bt_dev_get_address();

                // Add the address into whitelist
                esp_err_t ret;

                uint8_t device_addr[6];
                memcpy(device_addr, _device_addr, sizeof(device_addr));

                ret = esp_ble_gap_update_whitelist(true, device_addr, BLE_WL_ADDR_TYPE_PUBLIC);
                
                if (ret == ESP_OK) {
                    screenPrint("A Device has connected through BLE!");
                    ESP_LOGI(BLE_GAP_TAG, "Device added to whitelist.");
                } else {
                    ESP_LOGE(BLE_GAP_TAG, "Failed to add device to whitelist. Error code: 0x%x", ret);
                }

                // Reset the pairing mode
                pairingMode = false;
            }

            bleConnected(true);
            break;
        }
        // GATT client disconnected
        case ESP_GATTS_DISCONNECT_EVT:
        {
            uint16_t len;
            esp_ble_gap_get_whitelist_size(&len);
            if (len > 0) {
                esp_ble_gap_start_advertising(&adv_params);
            }

            bleConnected(false);
            break;
        }
        // GATT client requested a read
        case ESP_GATTS_READ_EVT:
        {
            char temp[MTU_SIZE];
            if (responseNotReady){
                strncpy(temp, "[261]", 6);
            } else {
                strncpy(temp, char_value_tx, MTU_SIZE);
            }

            esp_gatt_rsp_t rsp;
            memset(&rsp, 0, sizeof(esp_gatt_rsp_t)); // allocate memory

            rsp.attr_value.handle = param->read.handle;
            rsp.attr_value.len = strlen((char*)temp);
            memcpy(rsp.attr_value.value, temp, rsp.attr_value.len);

            esp_ble_gatts_send_response(gatts_if, param->read.conn_id, 
                                    param->read.trans_id, ESP_GATT_OK, &rsp);
            
            nextBLEResponse();
            break;
        }

        // GATT client requested a write
        case ESP_GATTS_WRITE_EVT:
        {
            screenPrint("A BLE Message Received.");
            // Check if the handle is the RX handle
            if (param->write.handle == handle_table[2]) {
                // Check if there are a fragmented reponse being recieved
                if (expectedFragments > 0) {
                    expectedFragments--;

                    // Check if it is the last fragment
                    if (expectedFragments == 0) {
                        fragmentedResponse += std::string((char*)param->write.value, param->write.len);
                        printf(fragmentedResponse.c_str());
                        setBleMsg(fragmentedResponse.c_str());
                        phraseJSONSettings(fragmentedResponse);
                    }
                    else {
                        fragmentedResponse += std::string((char*)param->write.value, param->write.len);
                    }
                } else {
                    // Expecting it MUST be a JSON string. I know it is not safe, but I don't care.
                    char json_string[param->write.len + 1];
                    memcpy(json_string, param->write.value, param->write.len);
                    json_string[param->write.len] = '\0'; // Null-terminate the string

                    responseNotReady = true; // Return Not Found if the charateristic being read
                    printf(json_string);

                    // Parse the JSON string
                    setBleMsg(json_string);
                    phraseJSONSettings(json_string);
                }
                // Return OK
                esp_ble_gatts_send_response(gatts_if, param->write.conn_id, param->write.trans_id, ESP_GATT_OK, NULL);
            }
            break;
        }
        default:
            break;
    }
}

void acceptingFragments(int fragments){
    expectedFragments = fragments;
    fragmentedResponse = "";
}

/*  
------------------------------------------------------------
                        GAP Service
------------------------------------------------------------
*/
static void gapEventHandler(esp_gap_ble_cb_event_t event, esp_ble_gap_cb_param_t *param)
{
    switch (event) {
        // Advertising data set completed
        case ESP_GAP_BLE_ADV_DATA_SET_COMPLETE_EVT:
        {
            esp_bt_status_t ret = param->adv_data_cmpl.status;
            if (ret){
                ESP_LOGE(BLE_GAP_TAG, "Advertising start failed. (%s)", esp_err_to_name(ret));
            } else {
                ESP_LOGI(BLE_GAP_TAG, "Advertising data set completed.");
                esp_ble_gap_start_advertising(&adv_params);
            }
            break;
        }
        // Start advertising completed
        case ESP_GAP_BLE_ADV_START_COMPLETE_EVT:
        {
            esp_bt_status_t ret = param->adv_start_cmpl.status;
            // See whether the advertising is succeed
            if (ret != ESP_BT_STATUS_SUCCESS) {
                ESP_LOGE(BLE_GAP_TAG, "Advertising start failed. (%s)", esp_err_to_name(ret));
            } else {
                ESP_LOGI(BLE_GAP_TAG, "Advertising stopped.");
            }
            break;
        }
        // Stop advertising complete
        case ESP_GAP_BLE_ADV_STOP_COMPLETE_EVT:
        {
            esp_bt_status_t ret = param->adv_start_cmpl.status;
            if (ret != ESP_BT_STATUS_SUCCESS) {
                ESP_LOGE(BLE_GAP_TAG, "Advertising Stop failed. (%s)", esp_err_to_name(ret));
            } else {
                ESP_LOGI(BLE_GAP_TAG, "Advertising stopped.");
;
            }
            break;
        }
        // Need to see if bugs might occur as it will stop advertising when a device is removed from the whitelist
        // Add or remove whitelist complete
        case ESP_GAP_BLE_UPDATE_WHITELIST_COMPLETE_EVT:
        {
            esp_bt_status_t ret = param->adv_start_cmpl.status;
            if (ret) {
                const char* ops = (param->update_whitelist_cmpl.wl_operation == ESP_BLE_WHITELIST_ADD ) ? "add" : "remove";
                ESP_LOGE(BLE_GAP_TAG, "Whitelist %s failed. %s", ops, esp_err_to_name(ret));
            } else {
                const char* ops = (param->update_whitelist_cmpl.wl_operation == ESP_BLE_WHITELIST_ADD ) ? "added" : "removed";
                ESP_LOGE(BLE_GAP_TAG, "Whitelist %s a device.", ops);
            }
            pairingMode = false;
            esp_ble_gap_stop_advertising();
        }
        // Client sent a security request
        case ESP_GAP_BLE_SEC_REQ_EVT:
        {
            // Accept the security request
            esp_err_t ret = esp_ble_gap_security_rsp(param->ble_security.ble_req.bd_addr, true);
            if (ret){
                ESP_LOGE(BLE_GAP_TAG, "Security request cannot be accpted. (%s)", esp_err_to_name(ret));
            } else {
                ESP_LOGD(BLE_GAP_TAG, "Security request accpted.");
            }
            break;
        }
        // A passkey has been requested
        case ESP_GAP_BLE_PASSKEY_REQ_EVT:
        {
            // Provide the passkey
            esp_err_t ret = esp_ble_passkey_reply(param->ble_security.ble_req.bd_addr, true, passkey);
            if (ret){
                ESP_LOGE(BLE_GAP_TAG, "Passkey cannot be sent. (%s)", esp_err_to_name(ret));
            } else {
                ESP_LOGD(BLE_GAP_TAG, "Passkey sent.");
            }
            break;
        }
        // Authentication completed
        case ESP_GAP_BLE_AUTH_CMPL_EVT:
        {
            if (param->ble_security.auth_cmpl.success) { // No status code, only success or not in boolean
                ESP_LOGE(BLE_GAP_TAG, "Authentication unsuccessful.");
            } else {
                ESP_LOGD(BLE_GAP_TAG, "Authentication completed.");
            }
            break;
        }
        default:
            break;
    }

}

/*  
------------------------------------------------------------
                    BLE Initialization
------------------------------------------------------------
*/

void initBLETask(void * pvParameters) {

    nvs_flash_init();

    esp_bt_controller_config_t bt_cfg = BT_CONTROLLER_INIT_CONFIG_DEFAULT();

    // Initial bluetooth controller by default settings
    esp_err_t ret = esp_bt_controller_init(&bt_cfg);
    if (ret) {
        ESP_LOGE(BLE_TAG, "Bluetooth controller cannot be initialized. (%s)", esp_err_to_name(ret));
        vTaskDelete(NULL);
        return;
    }
    ESP_LOGD(BLE_TAG, "Bluetooth controller initialized.");

    // Enable bluetooth controller
    ret = esp_bt_controller_enable(ESP_BT_MODE_BLE);
    if (ret) {
        ESP_LOGE(BLE_TAG, "Bluetooth controller cannot be enabled. (%s)", esp_err_to_name(ret));
        vTaskDelete(NULL);
        return;
    }
    ESP_LOGD(BLE_TAG, "Bluetooth controller enabled.");

    // Initial bluetooth
    ret = esp_bluedroid_init();
    if (ret) {
        ESP_LOGE(BLE_TAG, "Bluedroid cannot be initialized. (%s)", esp_err_to_name(ret));
        vTaskDelete(NULL);
        return;
    }
    ESP_LOGD(BLE_TAG, "Bluetooth controller initialized.");

    // Enable bluedroid
    ret = esp_bluedroid_enable();
    if (ret) {
        ESP_LOGE(BLE_TAG, "Bluedroid cannot be enabled. (%s)", esp_err_to_name(ret));
        vTaskDelete(NULL);
        return;
    }
    ESP_LOGD(BLE_TAG, "Bluedroid enabled.\n");

    // Register GATT callback
    ret = esp_ble_gatts_register_callback(gattEventHandler);
    if (ret) {
        ESP_LOGE(BLE_TAG, "GATT callback cannot be registered. (%s)", esp_err_to_name(ret));
        vTaskDelete(NULL);
        return;
    }
    ESP_LOGD(BLE_TAG, "GATT callback registered.");

    // Register GAP register callback
    ret = esp_ble_gap_register_callback(gapEventHandler);
    if (ret) {
        ESP_LOGE(BLE_TAG, "GAP callback cannot be registered. (%s)", esp_err_to_name(ret));
        vTaskDelete(NULL);
        return;
    }
    ESP_LOGD(BLE_TAG, "GAP callback registered.");
    
    // Register GAP application
    ret = esp_ble_gatts_app_register(0);
    if (ret) {
        ESP_LOGE(BLE_TAG, "GAP application cannot be registered. (%s)", esp_err_to_name(ret));
        vTaskDelete(NULL);
        return;
    }
    ESP_LOGD(BLE_TAG, "GAP application registered.");
    
    // Set GATT MTU size
    ret = esp_ble_gatt_set_local_mtu(MTU_SIZE);
    if (ret) {
        ESP_LOGE(BLE_TAG, "Failed to set local MTU size. (%s)", esp_err_to_name(ret));
        vTaskDelete(NULL);
        return;
    }
    ESP_LOGD(BLE_TAG, "Local MTU size set.");

    // In order to fix CVE-2020-26555, set to secure connection only
    esp_ble_auth_req_t auth_req = ESP_LE_AUTH_REQ_SC_MITM_BOND;
    ret = esp_ble_gap_set_security_param(ESP_BLE_SM_AUTHEN_REQ_MODE, &auth_req, sizeof(auth_req));
    if (ret) {
        ESP_LOGE(BLE_TAG, "Security parameter cannot be set: ESP_BLE_SM_AUTHEN_REQ_MODE (%s)", esp_err_to_name(ret));
        vTaskDelete(NULL);
        return;
    }
    ESP_LOGD(BLE_TAG, "Security parameter set: ESP_BLE_SM_AUTHEN_REQ_MODE");

    uint8_t only_accept_specified_auth = ESP_BLE_ONLY_ACCEPT_SPECIFIED_AUTH_ENABLE;
    ret = esp_ble_gap_set_security_param(ESP_BLE_SM_ONLY_ACCEPT_SPECIFIED_SEC_AUTH, &only_accept_specified_auth, sizeof(only_accept_specified_auth));
    if (ret) {
        ESP_LOGE(BLE_TAG, "Security parameter cannot be set: ESP_BLE_SM_ONLY_ACCEPT_SPECIFIED_SEC_AUTH (%s)", esp_err_to_name(ret));
        vTaskDelete(NULL);
        return;
    }
    ESP_LOGD(BLE_TAG, "Security parameter set: ESP_BLE_SM_ONLY_ACCEPT_SPECIFIED_SEC_AUTH");

    esp_ble_io_cap_t iocap = ESP_IO_CAP_IO;
    ret = esp_ble_gap_set_security_param(ESP_BLE_SM_IOCAP_MODE, &iocap, sizeof(iocap));
    if (ret) {
        ESP_LOGE(BLE_TAG, "Security parameter cannot be set: ESP_BLE_SM_IOCAP_MODE (%s)", esp_err_to_name(ret));
        vTaskDelete(NULL);
        return;
    }
    ESP_LOGD(BLE_TAG, "Security parameter set: ESP_BLE_SM_IOCAP_MODE");

    ESP_LOGI(BLE_TAG, "BLE module initialized.");
    printf("BLE module initialized.\n");

    // Initialize and randomize passkey
    passkey = esp_random() % 1000000;
    ESP_LOGD(BLE_TAG, "Generated passkey: %06d", passkey);
    initialled = true;

    ret = esp_ble_gap_start_advertising(&adv_params);
    if (ret != ESP_OK) {
        ESP_LOGE(BLE_GAP_TAG, "Failed to start advertising. (%s)", esp_err_to_name(ret));
        vTaskDelete(NULL);
    }

    initialComplete(1);
    
    vTaskDelete(NULL);
}
