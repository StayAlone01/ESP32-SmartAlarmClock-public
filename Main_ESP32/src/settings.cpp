#include "esp_log.h"
#include "esp_err.h"

#include <string>
#include "cJSON.h"

#include "global.h"
#include "nvsf.h"
#include "times.h"
#include "internet.h"
#include "bluetooth.h"
#include "settings.h"
#include "ntp.h"
#include "weather.h"
#include "buzzer.h"
#include "screen/screen.h"

using std::string;

esp_err_t doSetting(cJSON *json) {
    try {
        if (cJSON_HasObjectItem(json, "fragment")){
            int fragment = cJSON_GetObjectItem(json, "fragment")->valueint;
            printf("Fragment: %d\n", fragment);
            acceptingFragments(fragment);
            return ESP_OK;
        }

        if (!cJSON_HasObjectItem(json, "type")){
            return ESP_ERR_INVALID_ARG;
        }

        int type = cJSON_GetObjectItem(json, "type")->valueint;
        if (!cJSON_HasObjectItem(json, "request")){
            /*  ============================================================
                                        All Settings
                ============================================================ */
            // Setting Datas
            switch (type)
            {

            /*  ------------------------------------------------------------
                                        WIFI Settings
                ------------------------------------------------------------ */

            case SettingType::WIFI:
            {   
                if (!(cJSON_HasObjectItem(json, "ssid") && cJSON_HasObjectItem(json, "auth_mode"))) {
                    return ESP_ERR_INVALID_ARG;
                }
                string ssid_str = cJSON_GetObjectItem(json, "ssid")->valuestring;
                int32_t auth = (int32_t) cJSON_GetObjectItem(json, "auth_mode")->valueint;
                
                switch (auth)
                {
                case 1: case 2: case 3: case 4: case 7: case 8: // Personal
                case 12: case 13: // WPA3 Enterprise deprecated
                {
                    if (!cJSON_HasObjectItem(json, "password")) {
                        return ESP_ERR_INVALID_ARG;
                    }
                    string password = cJSON_GetObjectItem(json, "password")->valuestring;

                    connectWifi(ssid_str.c_str(), auth, true, password.c_str());
                    break;
                }
                case 5: case 6: case 11: // Enterprise
                {
                    if (!(cJSON_HasObjectItem(json, "identity"))) {
                        return ESP_ERR_INVALID_ARG;
                    }
                    string identity = cJSON_GetObjectItem(json, "identity")->valuestring;
                    string username = "", password = "";
                    if (cJSON_HasObjectItem(json, "username")) {
                        username = cJSON_GetObjectItem(json, "username")->valuestring;
                    }
                    if (cJSON_HasObjectItem(json, "password")) {
                        password = cJSON_GetObjectItem(json, "password")->valuestring;
                    }

                    connectWifi(ssid_str.c_str(), auth, true, password.c_str(), identity.c_str(), username.c_str());
                    break;
                }
                default:
                    connectWifi(ssid_str.c_str(), auth, true);
                    break;
                }

                // Free the JSON object
                cJSON_Delete(json);
                break;
            }

            /*  ------------------------------------------------------------
                                        Time Settings
                ------------------------------------------------------------ */

            case SettingType::TIME:{
                if (cJSON_HasObjectItem(json, "timezone")) {
                    // Extract data from JSON
                    cJSON *timezone = cJSON_GetObjectItem(json, "timezone");
                    if (timezone != NULL && cJSON_IsNumber(timezone)) {
                        setTimezone(timezone->valueint, true);
                    }
                }

                if (cJSON_HasObjectItem(json, "ntpServer")) {
                    // Extract data from JSON
                    cJSON *ntpServer = cJSON_GetObjectItem(json, "ntpServer");

                    setNTPServer(ntpServer->valuestring);
                }

                // Free the JSON object
                cJSON_Delete(json);
                break;
            }
            
            /*  ------------------------------------------------------------
                                    Weather Settings
                ------------------------------------------------------------ */
            
            case SettingType::WEATHER:{
                if (cJSON_HasObjectItem(json, "lat") && cJSON_HasObjectItem(json, "lon")){
                    cJSON *lat = cJSON_GetObjectItem(json, "lat");
                    cJSON *lon = cJSON_GetObjectItem(json, "lon");

                    setLocation(lat->valuedouble, lon->valuedouble);
                }

                if (cJSON_HasObjectItem(json, "units")){
                    cJSON *units = cJSON_GetObjectItem(json, "units");

                    setUnits((enum weatherUnits) units->valueint);
                }
            }
            
            /*  ------------------------------------------------------------
                                    Alarm Settings
                ------------------------------------------------------------ */
            case SettingType::ALARM:{

                // Add alarms
                if (cJSON_HasObjectItem(json, "addAlarm")) {
                    cJSON *alarms = cJSON_GetObjectItem(json, "addAlarm");

                    if (cJSON_IsArray(alarms)){
                        for (int k = 0; k < cJSON_GetArraySize(alarms); k++){
                            cJSON *item = cJSON_GetArrayItem(alarms, k);

                            if (cJSON_HasObjectItem(item, "sec") && cJSON_HasObjectItem(item, "min") && 
                                cJSON_HasObjectItem(item, "hours") && cJSON_HasObjectItem(item, "dow")) {
                                cJSON *seconds = cJSON_GetObjectItem(item, "sec");
                                cJSON *minutes = cJSON_GetObjectItem(item, "min");
                                cJSON *hours = cJSON_GetObjectItem(item, "hours");
                                cJSON *daysOfWeek = cJSON_GetObjectItem(item, "dow");
                                
                                alarm_time_t alarm;
                                alarm.seconds = seconds->valueint;
                                alarm.minutes = minutes->valueint;
                                alarm.hours = hours->valueint;
                                alarm.days_of_week = daysOfWeek->valueint;

                                addAlarm(alarm);
                            }
                        }
                    } else {
                        if (cJSON_HasObjectItem(alarms, "sec") && cJSON_HasObjectItem(alarms, "min") && 
                            cJSON_HasObjectItem(alarms, "hours") && cJSON_HasObjectItem(alarms, "dow")) {
                            cJSON *seconds = cJSON_GetObjectItem(alarms, "sec");
                            cJSON *minutes = cJSON_GetObjectItem(alarms, "min");
                            cJSON *hours = cJSON_GetObjectItem(alarms, "hours");
                            cJSON *daysOfWeek = cJSON_GetObjectItem(alarms, "dow");
                            
                            alarm_time_t alarm;
                            alarm.seconds = seconds->valueint;
                            alarm.minutes = minutes->valueint;
                            alarm.hours = hours->valueint;
                            alarm.days_of_week = daysOfWeek->valueint;

                            addAlarm(alarm);
                        }
                    }
                }

                // Remove alarms
                if (cJSON_HasObjectItem(json, "removeAlarm")) {
                    cJSON *alarms = cJSON_GetObjectItem(json, "removeAlarm");


                    if (cJSON_IsArray(alarms)){
                        for (int k = 0; k < cJSON_GetArraySize(alarms); k++){
                            cJSON *item = cJSON_GetArrayItem(alarms, k);

                            if (cJSON_HasObjectItem(item, "sec") && cJSON_HasObjectItem(item, "min") && 
                                cJSON_HasObjectItem(item, "hours") && cJSON_HasObjectItem(item, "dow")) {
                                cJSON *seconds = cJSON_GetObjectItem(item, "sec");
                                cJSON *minutes = cJSON_GetObjectItem(item, "min");
                                cJSON *hours = cJSON_GetObjectItem(item, "hours");
                                cJSON *daysOfWeek = cJSON_GetObjectItem(item, "dow");
                                
                                alarm_time_t alarm;
                                alarm.seconds = seconds->valueint;
                                alarm.minutes = minutes->valueint;
                                alarm.hours = hours->valueint;
                                alarm.days_of_week = daysOfWeek->valueint;

                                removeAlarm(alarm);
                            }
                        }
                    } else {
                        if (cJSON_HasObjectItem(alarms, "seconds") && cJSON_HasObjectItem(alarms, "minutes") && 
                            cJSON_HasObjectItem(alarms, "hours") && cJSON_HasObjectItem(alarms, "daysOfWeek")) {
                            cJSON *seconds = cJSON_GetObjectItem(alarms, "seconds");
                            cJSON *minutes = cJSON_GetObjectItem(alarms, "minutes");
                            cJSON *hours = cJSON_GetObjectItem(alarms, "hours");
                            cJSON *daysOfWeek = cJSON_GetObjectItem(alarms, "daysOfWeek");
                            
                            alarm_time_t alarm;
                            alarm.seconds = seconds->valueint;
                            alarm.minutes = minutes->valueint;
                            alarm.hours = hours->valueint;
                            alarm.days_of_week = daysOfWeek->valueint;

                            removeAlarm(alarm);
                        }
                    }
                }
            }

            /*  ------------------------------------------------------------
                                    Buzzer Settings
                ------------------------------------------------------------ */
            case SettingType::BUZZER:{
                if (cJSON_HasObjectItem(json, "alarmType")){
                    cJSON *item = cJSON_GetObjectItem(json, "alarmType");
                    setAlarmType(item->valueint);
                }

                if (cJSON_HasObjectItem(json, "startupTone")){
                    cJSON *item = cJSON_GetObjectItem(json, "startupTone");
                    setStartupTone(item->valueint == 1);
                }
            }

            default:
                break;
            }
        } else {
            /*  ============================================================
                                      All Requests
                ============================================================ */
            cJSON *request = cJSON_GetObjectItem(json, "request");
            uint8_t requestNo = request->valueint;
            switch (type)
            {
            /*  ------------------------------------------------------------
                                      WIFI Settings
                ------------------------------------------------------------ */
            case SettingType::WIFI:{
                switch (requestNo)
                {
                // See Wi-Fi status
                case 0:{
                    setBLEResponse(getWiFiStatusJson());
                    break;
                }

                // Scan for Wi-Fi networks
                case 1:{
                    xTaskCreate(scanWifiTask, "scanWifiTask", 4096, NULL, 5, NULL);
                    break;
                }
                
                default:
                    setBLEResponse("[258]"); // ESP_ERR_INVALID_ARG
                    break;
                }
                break;
            }
            /*  ------------------------------------------------------------
                                      Time Settings
                ------------------------------------------------------------ */
            case SettingType::TIME:{
                switch (requestNo)
                {
                default:{
                    cJSON *response = cJSON_CreateObject();

                    cJSON_AddStringToObject(response, "ntpServer", getNTPServer().c_str());
                    cJSON_AddNumberToObject(response, "timezone", getTimezoneOffset());

                    setBLEResponse(cJSON_PrintUnformatted(response));
                    cJSON_Delete(response);
                    break;
                }
                }
                break;
            }
            /*  ------------------------------------------------------------
                                     Weather Settings
                ------------------------------------------------------------ */
            case SettingType::WEATHER:{
                switch (requestNo)
                {
                default:{
                    cJSON *response = cJSON_CreateObject();

                    cJSON_AddNumberToObject(response, "lat", getLat());
                    cJSON_AddNumberToObject(response, "lon", getLon());
                    cJSON_AddNumberToObject(response, "units", getUnits());

                    setBLEResponse(cJSON_PrintUnformatted(response));
                    cJSON_Delete(response);
                    break;
                }
                }
                break;
            }
            /*  ------------------------------------------------------------
                                      Alarm Settings
                ------------------------------------------------------------ */
            case SettingType::ALARM:{
                switch (requestNo)
                {
                default:{
                    cJSON *response = cJSON_CreateObject();
                    
                    cJSON *alarms = cJSON_CreateArray();
                    std::vector<alarm_time_t> alarmsList = getAlarms();

                    for (const auto& alarm : alarmsList){
                        cJSON *item = cJSON_CreateObject();

                        cJSON_AddNumberToObject(item, "sec", alarm.seconds);
                        cJSON_AddNumberToObject(item, "min", alarm.minutes);
                        cJSON_AddNumberToObject(item, "hours", alarm.hours);
                        cJSON_AddNumberToObject(item, "dow", alarm.days_of_week);

                        cJSON_AddItemToArray(alarms, item);
                    }

                    cJSON_AddItemToObject(response, "alarms", alarms);

                    setBLEResponse(cJSON_PrintUnformatted(response));
                    cJSON_Delete(response);
                    break;
                }
                }
                break;
            }
            /*  ------------------------------------------------------------
                                      Buzzer Settings
                ------------------------------------------------------------ */
            case SettingType::BUZZER:{
                switch (requestNo)
                {
                default:{
                    cJSON *response = cJSON_CreateObject();
                    
                    cJSON_AddNumberToObject(response, "alarmType", getAlarmType());
                    cJSON_AddNumberToObject(response, "startupTone", getStartupTone() ? 1 : 0);

                    setBLEResponse(cJSON_PrintUnformatted(response));
                    cJSON_Delete(response);
                    break;
                }
                }
                break;
            }

            default:
                return ESP_ERR_INVALID_ARG;
                break;
            }
        }
    } catch (const std::exception& e) {
        ESP_LOGE(SETTINGS_TAG, "Error: %s", e.what());
        return ESP_ERR_INVALID_ARG;
    }
    
    return ESP_OK;
}

void _phraseJSONSettings(void *pvParameters) {
    std::string json_string = *(std::string*) pvParameters;
    cJSON *json = cJSON_Parse(json_string.c_str());
    if (json == NULL) {
        ESP_LOGE(SETTINGS_TAG, "Failed to parse JSON");
        setBLEResponse("[258]");
        vTaskDelete(NULL);
    }
    esp_err_t ret = ESP_OK;

    cJSON *returnJson = cJSON_CreateArray();
    bool response = true; // Flag for response of the settings
    if (cJSON_IsArray(json)) {
        for (int i = 0; i < cJSON_GetArraySize(json); i++) {
            cJSON *item = cJSON_GetArrayItem(json, i);
            if (item == NULL) {
                continue;
            }

            if (cJSON_HasObjectItem(item, "request")) response = false;

            ret = doSetting(item); 
            cJSON_AddItemToArray(returnJson, cJSON_CreateNumber(ret));
        }
    } else {
        ret = doSetting(json);
        cJSON_AddItemToArray(returnJson, cJSON_CreateNumber(ret));
        if (cJSON_HasObjectItem(json, "request")) response = false;
    }
    
    cJSON_Delete(json);

    if (response) setBLEResponse(cJSON_PrintUnformatted(returnJson));

    cJSON_Delete(returnJson);
    vTaskDelete(NULL);
}

void phraseJSONSettings(std::string json_string, TaskHandle_t *taskHandle) {
    xTaskCreate(_phraseJSONSettings, "phraseJSONSettings", 4096, new std::string(json_string), 5, taskHandle);
}

void phraseJSONSettings(std::string json_string) {
    TaskHandle_t taskHandle = NULL;
    phraseJSONSettings(json_string, &taskHandle);
}