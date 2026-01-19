#include <cstdio>
#include <cstdlib>
#include <string>
#include "cJSON.h"
#include "esp_spiffs.h"
#include "esp_mac.h"
#include "esp_err.h"
#include "esp_log.h"
#include <ArduinoOTA.h>

#include "global.h"
#include "util.h"
#include "screen/screen.h"

/*  ============================================================
                              SPIFFS
    ============================================================ */
// Mount SPIFFS
esp_err_t mountSPIFF() {
    // Configure SPIFFS
    esp_vfs_spiffs_conf_t conf = {
        .base_path = "/spiffs",
        .partition_label = NULL,
        .max_files = 5,
        .format_if_mount_failed = true
    };

    // Mount SPIFFS
    esp_err_t ret = esp_vfs_spiffs_register(&conf);
    switch (ret)
    {
    case ESP_OK:
        break;
    case ESP_ERR_NOT_FOUND:
        ESP_LOGE(SPIFFS_TAG, "Failed to find SPIFFS partition");
        return ret;
    case ESP_ERR_NO_MEM:
        ESP_LOGE(SPIFFS_TAG, "Failed to initialize SPIFFS (%s)", esp_err_to_name(ret));
        return ret;
    case ESP_ERR_INVALID_STATE:
        ESP_LOGE(SPIFFS_TAG, "Failed to mount or format filesystem");
        return ret;
    default:
        break;
    }

    // Get SPIFFS partition information
    size_t total = 0, used = 0;
    ret = esp_spiffs_info(NULL, &total, &used);
    if (ret != ESP_OK) {
        ESP_LOGE(SPIFFS_TAG, "Failed to get SPIFFS partition information (%s)", esp_err_to_name(ret));
    } else {
        ESP_LOGI(SPIFFS_TAG, "SPIFFS: Total: %d, Used: %d", total, used);
    }

    return ret;
}

// Unmount SPIFFS
esp_err_t unmountSPIFF() {
    // Unmount SPIFFS
    esp_err_t ret = esp_vfs_spiffs_unregister(NULL);
    if (ret != ESP_OK) {
        ESP_LOGE(SPIFFS_TAG, "Failed to unmount SPIFFS (%s)", esp_err_to_name(ret));
    }
    else ESP_LOGI(SPIFFS_TAG, "SPIFFS unmounted");

    return ret;
}

/*  ============================================================
                              PSRAM
    ============================================================ */
void *psram_malloc(size_t size) {
    return heap_caps_malloc(size, MALLOC_CAP_SPIRAM);
}

void psram_free(void *ptr) {
    heap_caps_free(ptr); // Free memory allocated in PSRAM
}

/*  ============================================================
                    Reading JSON from file
    ============================================================ */
cJSON *readJsonFromFile(FILE* file){
    fseek(file, 0, SEEK_END);
    long fileSize = ftell(file);
    fseek(file, 0, SEEK_SET);

    if (fileSize <= 0) {
        ESP_LOGW(VOCAB_TAG, "File is empty or error occurred while reading file size");
        return NULL;
    }

    char *buffer = (char *)heap_caps_malloc(fileSize + 2, MALLOC_CAP_SPIRAM);
    if (buffer == NULL) {
        ESP_LOGE(VOCAB_TAG, "Failed to allocate memory for buffer");
        return NULL;
    }

    fread(buffer, 1, fileSize, file);
  
    printf("Buffer: %d\n", fileSize);

    cJSON *json = cJSON_Parse(buffer);
    if (json == NULL) {
        ESP_LOGE(VOCAB_TAG, "Failed to parse JSON");
        heap_caps_free(buffer);
        fclose(file);
        return NULL;
    }
    
    heap_caps_free(buffer);
    return json;
}

/*  ============================================================
                      BCD Integer Conversion
    ============================================================ */

// Convert integer to BCD
uint8_t intToBCD(int value) {
  if (value < 0 || value > 99) {
    return 0;
  }

  uint8_t tens = value / 10;
  uint8_t ones = value % 10;

  uint8_t bcd = (tens << 4) | ones;
  return bcd;
}

// Convert BCD to integer
int bcdToInt(uint8_t bcd) {
  int tens = (bcd >> 4) & 0xF;
  int ones = bcd & 0xF;
  return (tens * 10) + ones;
}

/*  ============================================================
                            Device Name
    ============================================================ */
char *getDeviceName() {
    uint8_t mac[6];
    esp_efuse_mac_get_default(mac);
    uint32_t chip_id = (mac[3] << 16) | (mac[4] << 8) | mac[5];
    char *deviceName = (char *)malloc(32);
    if (deviceName != NULL) {
        snprintf(deviceName, 32, "%s-%06X", DEVICE_NAME, chip_id);
    }
    return deviceName;
}

/*  ============================================================
                            OTA Update
    ============================================================ */
void initOTA() {
    // Initialize OTA
    ArduinoOTA.onStart([]() {
        String type;
        if (ArduinoOTA.getCommand() == U_FLASH) {
            type = "sketch";
        } else {
            type = "filesystem";
            unmountSPIFF(); // Unmount SPIFFS before OTA update
        }
        ESP_LOGI(OTA_TAG, "Start updating %s", type.c_str());
    });

    ArduinoOTA.onEnd([]() {
        ESP_LOGI(OTA_TAG, "OTA update finished");
    });

    ArduinoOTA.onProgress([](unsigned int progress, unsigned int total) {
        ESP_LOGI(OTA_TAG, "OTA Progress: %u%%\r", (progress / (total / 100)));
    });

    ArduinoOTA.onError([](ota_error_t error) {
        if (error == OTA_AUTH_ERROR) {
            ESP_LOGE(OTA_TAG, "Auth Failed");
        } else if (error == OTA_BEGIN_ERROR) {
            ESP_LOGE(OTA_TAG, "Begin Failed");
        } else if (error == OTA_CONNECT_ERROR) {
            ESP_LOGE(OTA_TAG, "Connect Failed");
        } else if (error == OTA_RECEIVE_ERROR) {
            ESP_LOGE(OTA_TAG, "Receive Failed");
        } else if (error == OTA_END_ERROR) {
            ESP_LOGE(OTA_TAG, "End Failed");
        }
    });

    char *deviceName = getDeviceName();

    ArduinoOTA.setHostname(deviceName);
    screenPrint(deviceName);

    ArduinoOTA.begin();
}

void OTAHandle() {
    ArduinoOTA.handle();
}

/*  ============================================================
                      Read Certificate from FS
    ============================================================ */
char* read_cert_from_fs(const char* path) {
    FILE* f = fopen(path, "r");
    if (!f) {
        ESP_LOGE("CERT", "Failed to open file: %s", path);
        return NULL;
    }

    fseek(f, 0, SEEK_END);
    long size = ftell(f);
    fseek(f, 0, SEEK_SET);

    char* cert = (char*)malloc(size + 1);
    fread(cert, 1, size, f);
    cert[size] = '\0'; // Null-terminate the certificate

    fclose(f);
    return cert;
}