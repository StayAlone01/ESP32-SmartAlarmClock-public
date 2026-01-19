#ifndef SETTINGS_H
#define SETTINGS_H

#include <string>

enum SettingType{
    WIFI,
    TIME,
    WEATHER,
    ALARM,
    BUZZER
};

/**
 * @brief Initialize the settings module
 * @param json_string The JSON string to parse
 * @param type The type of the setting
 */
void phraseJSONSettings(std::string json_string, TaskHandle_t *taskHandle);

/**
 * @brief Initialize the settings module
 * @param json_string The JSON string to parse
 */
void phraseJSONSettings(std::string json_string);

#endif