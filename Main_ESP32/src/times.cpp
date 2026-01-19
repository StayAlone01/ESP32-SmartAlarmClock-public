#include "driver/i2c.h"
#include <cstdint>
#include <vector>
#include <ctime>
#include <iomanip>
#include <sstream>
#include <algorithm>
#include "esp_err.h"
#include "esp_log.h"
#include "cJSON.h"

#include "global.h"
#include "screen/screen.h"
#include "screen/custom/custom.h"
#include "times.h"
#include "nvsf.h"
#include "util.h"
#include "buzzer.h"

char t[20];
std::vector<alarm_time_t> alarms;
std::vector<alarm_time_t> todayAlarms;

/*  
============================================================
                          Alarms
============================================================
*/

void sortAlarms(){
    time_t now;
    struct tm currentTime;
    
    time(&now);
    localtime_r(&now, &currentTime);

    // sort according to alarms order
    std::sort(alarms.begin(), alarms.end(), [&currentTime](const alarm_time_t &a, const alarm_time_t &b) {
        // Turning current time, alarm a and alarm b into seconds
        int currentSeconds = currentTime.tm_hour * 3600 + currentTime.tm_min * 60 + currentTime.tm_sec;
        int aSeconds = a.hours * 3600 + a.minutes * 60 + a.seconds;
        int bSeconds = b.hours * 3600 + b.minutes * 60 + b.seconds;

        // difference considering the wraparound at midnight
        int aDiff = (aSeconds - currentSeconds + 86400) % 86400; 
        int bDiff = (bSeconds - currentSeconds + 86400) % 86400;

        // Alarms are sorted by the smallest difference
        return aDiff < bDiff;
    });
}

// Function to check if the current time has passed the first alarm in `todayAlarms`
char* checkAlarm(time_t now) {
    if (todayAlarms.empty()) {
        return nullptr; // No alarms for today
    }

    struct tm *currentTime = localtime(&now); // Get the current time in a structured format
    uint8_t current_hour = currentTime->tm_hour;
    uint8_t current_minute = currentTime->tm_min;
    uint8_t current_second = currentTime->tm_sec;

    const auto &firstAlarm = todayAlarms.front();

    // Check if the current time has passed the first alarm
    if (current_hour > firstAlarm.hours ||
        (current_hour == firstAlarm.hours && current_minute > firstAlarm.minutes) ||
        (current_hour == firstAlarm.hours && current_minute == firstAlarm.minutes && current_second >= firstAlarm.seconds)) {
        
        // Format the alarm time as "HH:MM" with leading zeros
        std::ostringstream oss;
        oss << std::setw(2) << std::setfill('0') << static_cast<int>(firstAlarm.hours) << ":"
            << std::setw(2) << std::setfill('0') << static_cast<int>(firstAlarm.minutes);

        // Dynamically allocate the string to return
        std::string result = oss.str();
        char* alarmStr = new char[result.length() + 1];
        strcpy(alarmStr, result.c_str());

        todayAlarms.erase(todayAlarms.begin()); // Remove the first alarm from the list
        return alarmStr;
    }

    return nullptr; // No alarm triggered yet
}

void resetTodayAlarms(time_t now) {
    mainScreenAlarmStop(); // Stop the alarm if it is playing

    sortAlarms();

    todayAlarms.clear(); // Clear the previous list

    struct tm *currentTime = localtime(&now); // Get the current time in a structured format
    uint8_t current_hour = currentTime->tm_hour;
    uint8_t current_minute = currentTime->tm_min;
    uint8_t current_second = currentTime->tm_sec;
    uint8_t current_day_of_week = currentTime->tm_wday; // 0 = Sunday, 1 = Monday, etc.

    for (const auto &alarm : alarms) {
        // Check if the alarm is for today (match days_of_week bitwise) and hasn't passed yet
        if ((alarm.days_of_week & (1 << current_day_of_week)) && 
            (alarm.hours > current_hour ||
             (alarm.hours == current_hour && alarm.minutes > current_minute) ||
             (alarm.hours == current_hour && alarm.minutes == current_minute && alarm.seconds > current_second))) {
            todayAlarms.push_back(alarm);
        }
    }
}

esp_err_t saveAlarmsToFile(){
    cJSON *json = cJSON_CreateArray();
    
    for (const auto& alarm : alarms){
        cJSON *item = cJSON_CreateObject();

        cJSON_AddNumberToObject(item, "seconds", alarm.seconds);
        cJSON_AddNumberToObject(item, "minutes", alarm.minutes);
        cJSON_AddNumberToObject(item, "hours", alarm.hours);
        cJSON_AddNumberToObject(item, "days_of_week", alarm.days_of_week);

        cJSON_AddItemToArray(json, item);
    }

    FILE* alarmsFile = fopen(PATH_ALARMS_DATA, "w");

    if (fputs(cJSON_PrintUnformatted(json), alarmsFile) == EOF){
        ESP_LOGE(RTC_TAG, "Failed to write alarm settings to file!");
        fclose(alarmsFile);
        cJSON_Delete(json);
        return ESP_FAIL;
    }
    
    fclose(alarmsFile);
    cJSON_Delete(json);
    return ESP_OK;

}

void addAlarm(alarm_time_t alarm){
    alarms.push_back(alarm);
    resetTodayAlarms(time(NULL));
    saveAlarmsToFile();
}

void removeAlarm(alarm_time_t alarm){
    if (!alarms.empty()){
        for (int i = 0; i < alarms.size(); i++) {
            if (alarms[i] == alarm){
                alarms.erase(alarms.begin() + i);
                break;
            }
        }
    }
    resetTodayAlarms(time(NULL));
    saveAlarmsToFile();
}

std::vector<alarm_time_t> getAlarms(){
    return alarms;
}

/*  
============================================================
                        Time zones
============================================================
*/

void setTimezone(int8_t offset) {
    char tz[8];
    
    if (offset >= 0) {
        snprintf(tz, sizeof(tz), "UTC+%d", offset);
    } else {
        snprintf(tz, sizeof(tz), "UTC%d", offset);
    }
    
    setenv("TZ", tz, 1);
    tzset();

    int8_t _offset = offset;
}


void setTimezone(int8_t offset, bool saveToNVS) {
    setTimezone(offset);
    if (saveToNVS) {
        nvsWrite("timezone", &offset, ValueType::TYPE_I8);
    }
    sortAlarms();
}

int8_t getTimezoneOffset() {
    time_t now;
    struct tm timeinfo_local;
    struct tm timeinfo_gmt;
    
    time(&now);
    localtime_r(&now, &timeinfo_local);  // Get local time
    gmtime_r(&now, &timeinfo_gmt);       // Get GMT time
    
    // Calculate difference in hours
    time_t local = mktime(&timeinfo_local);
    time_t gmt = mktime(&timeinfo_gmt);
    
    float offset = static_cast<float>(local - gmt) / 3600.0f;
    
    return offset;
}

/*  
============================================================
                      Times Module
============================================================
*/

esp_err_t setTime(time_t *_time, bool UTC){
    struct tm time;
    localtime_r(_time, &time);

#if !NO_DS3231
    uint8_t data[8]; // Register address + 7 bytes of time data

    int hours = time.tm_hour - (!UTC ? getTimezoneOffset(): 0);
    if (hours < 0) 
        hours += 24;
    else if (hours >= 24)
        hours -= 24;

    data[0] = 0x00; // Start at the seconds register
    data[1] = intToBCD(time.tm_sec);
    data[2] = intToBCD(time.tm_min);
    data[3] = intToBCD(hours);
    data[4] = intToBCD(time.tm_wday);
    data[5] = intToBCD(time.tm_mday);
    data[6] = intToBCD(time.tm_mon + 1);
    data[7] = intToBCD(time.tm_year % 100);

    // Write time data to DS3231
    esp_err_t ret = i2c_master_write_to_device(I2C_MASTER_NUM, DS3231_ADDR, data, sizeof(data), I2C_MASTER_TIMEOUT_MS / portTICK_PERIOD_MS);

    sortAlarms();

    return ret;
#endif
    return ESP_OK;
}

esp_err_t getTime(struct tm *_time, bool UTC){
#if !NO_DS3231
    uint8_t reg = 0x00; // Start at the seconds register
    uint8_t data[7];    // Buffer to hold time data

    // Write the register address to DS3231
    esp_err_t ret = i2c_master_write_to_device(I2C_MASTER_NUM, DS3231_ADDR, &reg, 1, I2C_MASTER_TIMEOUT_MS / portTICK_PERIOD_MS);
    if (ret != ESP_OK) {
        ESP_LOGE("DS3231", "Failed to write to DS3231: %s", esp_err_to_name(ret));
        return ret;
    }

    // Read 7 bytes of time data
    ret = i2c_master_read_from_device(I2C_MASTER_NUM, DS3231_ADDR, data, 7, I2C_MASTER_TIMEOUT_MS / portTICK_PERIOD_MS);
    if (ret != ESP_OK) {
        ESP_LOGE("DS3231", "Failed to read from DS3231: %s", esp_err_to_name(ret));
        return ret;
    }

    // Convert BCD data to binary and store in time struct
    _time->tm_sec = bcdToInt(data[0]);
    _time->tm_min = bcdToInt(data[1]);
    _time->tm_hour = bcdToInt(data[2] & 0x3F) + (!UTC ? getTimezoneOffset(): 0);
    _time->tm_wday = bcdToInt(data[3]);
    _time->tm_mday = bcdToInt(data[4]);
    _time->tm_mon = bcdToInt(data[5] & 0x1F);
    _time->tm_year = bcdToInt(data[6]) + 2000;

    if (_time->tm_hour < 0) 
        _time->tm_hour += 24;
    else if (_time->tm_hour >= 24)
        _time->tm_hour -= 24;

    return ESP_OK;
#endif
#if NO_DS3231
    time_t now;
    time(&now);
    *_time = *localtime(&now);
    return ESP_OK;
#endif
}

void initTime(){
    esp_err_t ret = ESP_OK;
#if !NO_DS3231
    // Initialize I2C and read time from DS3231
    i2c_config_t conf = {};
    conf.mode = I2C_MODE_MASTER;
    conf.sda_io_num = I2C_MASTER_SDA_IO;
    conf.sda_pullup_en = GPIO_PULLUP_ENABLE;
    conf.scl_io_num = I2C_MASTER_SCL_IO;
    conf.scl_pullup_en = GPIO_PULLUP_ENABLE;
    conf.master.clk_speed = I2C_MASTER_FREQ_HZ;
    conf.clk_flags = 0;

    ret = i2c_param_config(I2C_MASTER_NUM, &conf);
    if (ret != ESP_OK) {
        ESP_LOGE(RTC_TAG, "Failed to configure I2C parameters. (%s)", esp_err_to_name(ret));
        return;
    }

    ret = i2c_driver_install(I2C_MASTER_NUM, conf.mode, 0, 0, 0);
    if (ret != ESP_OK) {
        ESP_LOGE(RTC_TAG, "Failed to install I2C driver. (%s)", esp_err_to_name(ret));
        return;
    }
#endif

    // Set timezone
    int8_t timezone;
    ret = nvsRead("timezone", &timezone, ValueType::TYPE_I8, sizeof(int8_t));

    if (ret != ESP_OK) {
        setTimezone(TIME_DEFAULT_TIMEZONE);
    } else {
        setTimezone(timezone);
    }

    bool noAlarmFile;
    
    try {
        FILE* alarmsFile = fopen(PATH_ALARMS_DATA, "r");
        if (alarmsFile == NULL) {
            ESP_LOGW(RTC_TAG, "Failed to open alarms file");
            goto noalarm;
        }

        cJSON *json = readJsonFromFile(alarmsFile);

        if (json == NULL) {
            ESP_LOGW(RTC_TAG, "The alarms file is empty. Might be alright tho. :thinking:");
            goto noalarm;
        }

        for (int i = 0; i < cJSON_GetArraySize(json); i++) {
            cJSON *item = cJSON_GetArrayItem(json, i);
            if (item == NULL) {
                continue;
            }

            alarm_time_t alarm;
            alarm.seconds = cJSON_GetObjectItem(item, "seconds")->valueint;
            alarm.minutes = cJSON_GetObjectItem(item, "minutes")->valueint;
            alarm.hours = cJSON_GetObjectItem(item, "hours")->valueint;
            alarm.days_of_week = cJSON_GetObjectItem(item, "days_of_week")->valueint;

            alarms.push_back(alarm);
        }

        time_t now;
        time(&now);

        resetTodayAlarms(now);

        fclose(alarmsFile);
        cJSON_Delete(json);
    } catch (const std::exception& e) {
        ESP_LOGE(RTC_TAG, "Error: %s", e.what());
    }
    
    noalarm:
    if (noAlarmFile) saveAlarmsToFile();

    initialComplete(0);
}
