#include "esp_sntp.h"
#include "esp_log.h"
#include <sys/time.h>
#include <string>

#include "global.h"
#include "nvsf.h"
#include "ntp.h"
#include "times.h"
#include "internet.h"

void time_sync_notification_cb(struct timeval *tv){
    static time_t now;
    now = tv->tv_sec + (getTimezoneOffset() + 24) * 3600; // if UTC with '+', day offset should add 24hours to ensure the mday and wday
    
    printf("Current time: %s", ctime(&now));
    setTime(&now, true);

    // Set the current time into the system
    struct timeval systemTime;
    systemTime.tv_sec = now;
    systemTime.tv_usec = 0;
    settimeofday(&systemTime, NULL);
}

void setNTPServer(std::string server) {
    esp_sntp_setservername(0, server.c_str());
    nvsWrite("ntp-server", (void*) server.c_str(), ValueType::TYPE_STRING);
}

std::string getNTPServer(){
    char* server = (char*)malloc(128);
    esp_err_t ret = nvsRead("ntp-server", (void*) server, ValueType::TYPE_STRING, 128);

    if (ret != ESP_OK) {
        return NTP_SERVER1_NAME;
    }

    return std::string(server);
}

void NTPTask(void *pvParameters) {
    // Initializing SNTP
    ESP_LOGI("NTP", "Initializing SNTP");
    esp_sntp_setoperatingmode(SNTP_OPMODE_POLL);    // default sntp operating mode

    // Set ntp servernames
    char* custom_ntp_server = (char*)malloc(128);
    esp_err_t ret = nvsRead("ntp-server", (void*) custom_ntp_server, ValueType::TYPE_STRING, 128);

    if (ret != ESP_OK) {
        custom_ntp_server = NTP_SERVER1_NAME;
    }
    esp_sntp_setservername(0, custom_ntp_server);
    esp_sntp_setservername(1, NTP_SERVER2_NAME);
    
    // Set sync interval
    sntp_set_sync_interval(NTP_SYNC_INTERVAL);
    
    // Initialize sync notification callback
    sntp_set_time_sync_notification_cb(time_sync_notification_cb);

    esp_sntp_init();

    vTaskDelete(NULL);
}