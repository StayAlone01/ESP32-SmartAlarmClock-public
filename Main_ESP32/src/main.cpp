//// External libraries
#include "Arduino.h"
#include <stdio.h>
#include <iostream>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "nvs_flash.h"
#include "sdkconfig.h"
#include "esp_log.h"
#include "esp_system.h"
#include "esp_spiffs.h"

//// own libraries
#include "screen/screen.h"

//// local dir
#include "global.h"
#include "nvsf.h"
#include "internet.h"
#include "bluetooth.h"
#include "times.h"
#include "ntp.h"
#include "socket.h"
#include "vocab.h"
#include "buzzer.h"
#include "util.h"
#include "weather.h"

static TaskHandle_t xScreenHandle = NULL;
static TaskHandle_t xBLEHandle = NULL;
static TaskHandle_t xWifiHandle = NULL;
static TaskHandle_t xNTPHandle = NULL;
static TaskHandle_t xSocketHandle = NULL;
static TaskHandle_t xVocabHandle = NULL;
static TaskHandle_t xWeatherHandle = NULL;

void setup() {
    esp_log_level_set("*", ESP_LOG_DEBUG);
    // Mount SPIFFS for file system
    esp_err_t ret = mountSPIFF();
    if (ret != ESP_OK) {
        ESP_LOGE(SPIFFS_TAG, "Failed to mount SPIFFS");
    }

    // We have 8 MB of PSRAM :)
    // Set hooks for cJSON to use PSRAM, to expect larger files
    cJSON_Hooks hooks;
    hooks.malloc_fn = psram_malloc; // Use PSRAM malloc
    hooks.free_fn = psram_free; // Use PSRAM free
    cJSON_InitHooks(&hooks);

    // Do not change the size of the stack, it might crash as insufficient memory
    // Initialization
    xTaskCreate(initScreen, "Screen-Initiator", 4096, NULL, 10, &xScreenHandle);
    initNVS();
    initTime();
    xTaskCreate(initBLETask, "BLE-Initiator", 5192, NULL, 4, &xBLEHandle);
    xTaskCreate(initWifiTask, "WiFi-Initiator", 4096, NULL, 3, &xWifiHandle);
    xTaskCreate(NTPTask, "NTP-Initiator", 4096, NULL, 2, &xNTPHandle);
    xTaskCreate(initVocab, "Vocab-Initiator", 5192, NULL, 1, &xVocabHandle);
    xTaskCreate(initWeatherTask, "Weather-Initiator", 4096, NULL, 1, &xWeatherHandle);
    initBuzzer();
}

void loop(){
    vTaskDelay(1000);
}
