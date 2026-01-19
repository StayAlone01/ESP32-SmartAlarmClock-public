#include "esp_wifi.h"

// Device name
#define DEVICE_NAME         "DesktopAlarmClock"
#define DEVICE_NAME_2       "Desktop Alarm Clock"

// Tags name for logging
#define MAIN_TAG            "Main"
#define NVS_TAG             "NVS"
#define BLE_TAG             "BLE"
#define BLE_GAP_TAG         "BLE-GAP"
#define BLE_GATT_TAG        "BLE-GATT"
#define WIFI_TAG            "Wifi"
#define NTP_TAG             "NTP"
#define SOCKET_TAG          "Socket"
#define HTTP_TAG            "HTTP"
#define WEATHER_TAG         "Weather"
#define VOCAB_TAG           "Vocab"
#define SPIFFS_TAG          "SPIFFS"
#define BUZZER_TAG          "Buzzer"
#define SETTINGS_TAG        "Settings"
#define RTC_TAG             "RTC"
#define UTIL_TAG            "Util"
#define MDNS_TAG            "mDNS"
#define OTA_TAG             "OTA"

// Default Wi-Fi settings
#define DEFAULT_WIFI_SSID       "My Wifi"
#define DEFAULT_WIFI_PWD        "12345678"
#define DEFAULT_WIFI_PROTOCOL   1
#define DEFAULT_WIFI_AUTH       WIFI_AUTH_WPA2_PSK

// If the DS3231 is not connected, set this to 1
#define NO_DS3231        0