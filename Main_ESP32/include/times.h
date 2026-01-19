#ifndef  TIMES_H
#define TIMES_H

#include <vector>
#include <ctime>

// I2C settings
#define I2C_MASTER_SDA_IO       GPIO_NUM_8  // I2C SDA Pin
#define I2C_MASTER_SCL_IO       GPIO_NUM_9  // I2C SCL Pin
#define I2C_MASTER_NUM          I2C_NUM_0   // I2C port number
#define I2C_MASTER_FREQ_HZ      100000      // I2C clock frequency
#define I2C_MASTER_TIMEOUT_MS   1000        // I2C timeout in milliseconds
#define DS3231_SQW_PIN          11          // DS3231 SQW PIN
#define DS3231_32KHZ_PIN        12          // DS3231 32Khz PIN
#define DS3231_ADDR             0x68        // DS3231 I2C Address


#define PATH_ALARMS_DATA        "/spiffs/alarms.json" // Path to alarms data file

// Time settings
#define TIME_DEFAULT_TIMEZONE 8         // UTC+8 by default

// Time structure
typedef struct {
    uint8_t seconds;
    uint8_t minutes;
    uint8_t hours;
    uint8_t day_of_week;
    uint8_t day;
    uint8_t month;
    uint8_t year;
} rtc_time_t;

/**
 * @brief Get the current time in a string format. (For debugging)
 * @param buffer The buffer to store the time string.
 */
void screenPrintTime();

/*  
------------------------------------------------------------
                          Alarms
------------------------------------------------------------
*/

struct alarm_time_t{
    uint8_t seconds;
    uint8_t minutes;
    uint8_t hours;
    uint8_t days_of_week;

    bool operator==(const alarm_time_t& other) const {
        return hours == other.hours && minutes == other.minutes &&
                hours == other.hours && days_of_week == other.days_of_week;
    }
};

/**
 * @brief Save the alarm list to File System
 */
esp_err_t saveAlarmsToFile();

/**
 * @brief Add an alarm to alarm list.
 * @param alarm Alarm data to be added.
 */
void addAlarm(alarm_time_t alarm);

/**
 * @brief Remove an alarm from alarm list.
 * @param alarm Alarm data to be removed.
 */
void removeAlarm(alarm_time_t alarm);

/**
 * @brief Get all the alarms from the alarm list.
 * @return A vector contain alarms with alarm_time_t type.
 */
std::vector<alarm_time_t> getAlarms();

/**
 * @brief Check if the alarm is triggered.
 * @param now The current time.
 * @return The alarm time string if the alarm is triggered, otherwise NULL.
 */
char* checkAlarm(time_t now);

/**
 * @brief Reset the today alarms.
 * @param now The current time.
 */
void resetTodayAlarms(time_t now);

/*  
------------------------------------------------------------
                        Time zones
------------------------------------------------------------
*/

/**
 * @brief Set the timezone offset.
 * @param offset The timezone offset.
 * @param save Save the timezone offset to NVS.
 */
void setTimezone(int8_t offset, bool save);

/**
 * @brief Set the timezone offset. (Not saving to NVS)
 * @param offset The timezone offset.
 */
void setTimezone(int8_t offset);

/**
 * @brief Get the timezone offset.
 * @return The timezone offset.
 */
int8_t getTimezoneOffset();

/*  
------------------------------------------------------------
                      Times Module
------------------------------------------------------------
*/

/**
 * @brief Set the time in the time module.
 */
esp_err_t setTime(time_t *time, bool UTC);

/**
 * @brief Get the time from the time module.
 */
esp_err_t getTime(struct tm *time, bool UTC);

/**
 * @brief Initialize the time module.
 */
void initTime();

#endif