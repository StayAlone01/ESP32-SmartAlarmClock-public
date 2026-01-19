#include "esp_log.h"
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"

#include <cJSON.h>
#include <time.h>

#include "weather.h"
#include "global.h"
#include "internet.h"
#include "nvsf.h"
#include "screen/screen.h"
#include "screen/custom/custom.h"

static float lat = 0.0;
static float lon = 0.0;
weatherInfo currentWeather;
static weatherUnits units = WEATHER_METRIC;

void setLocation(float _lat, float _lon) {
    lat = _lat;
    lon = _lon;

    char _latStr[16], _lonStr[16];
    sprintf(_latStr, "%.2f", lat);
    sprintf(_lonStr, "%.2f", lon);
    nvsWrite("weather-lat", _latStr, ValueType::TYPE_STRING);
    nvsWrite("weather-lon", _lonStr, ValueType::TYPE_STRING);
}

void setUnits(weatherUnits _units) {
    units = _units;
    nvsWrite("weather-units", &units, ValueType::TYPE_U8);
}

weatherInfo getWeatherInfo() {
    return currentWeather;
}

float getLat() {
    return lat;
}

float getLon() {
    return lon;
}

weatherUnits getUnits() {
    return units;
}

void initWeatherTask(void *pvParameters) {
    // Read the location and units from NVS
    char latStr[16], lonStr[16];
    char* endptr;
    esp_err_t ret = nvsRead("weather-lat", &latStr, ValueType::TYPE_STRING, 16);
    esp_err_t ret1 = nvsRead("weather-lon", &lonStr, ValueType::TYPE_STRING, 16);

    if (ret != ESP_OK) lat = WEATHER_DEFAULT_LAT;
    else lat = strtof(latStr, &endptr);

    if (ret1 != ESP_OK) lon = WEATHER_DEFAULT_LON;
    else lon = strtof(lonStr, &endptr);


    nvsRead("weather-units", &units, ValueType::TYPE_U8, sizeof(weatherUnits));
    if (units != WEATHER_METRIC && units != WEATHER_IMPERIAL) {
        units = WEATHER_DEFAULT_UNITS;
    }

    initialComplete(4);

    while (1) {
        if (!hasInternet()){
            vTaskDelay(10000 / portTICK_PERIOD_MS);
            continue;
        }

        char path[256];

        const char *unitsStr = (units == WEATHER_METRIC) ? "metric" : "imperial";
        snprintf(path, sizeof(path), "/data/2.5/weather?lat=%.4f&lon=%.4f&units=%s&appid=%s", lat, lon, unitsStr, WEATHER_API_KEY);

        // Start the HTTP request task
        char* response = httpRequestTask("api.openweathermap.org", path, GET, NULL);

        if (response == NULL) {
            ESP_LOGE(HTTP_TAG, "Error getting weather data");
            vTaskDelay(10000 / portTICK_PERIOD_MS);
            continue;
        }

        // Parse the JSON response
        cJSON* root = cJSON_Parse(response);
        if (root == NULL) {
            ESP_LOGE(HTTP_TAG, "Error parsing JSON response");
            vTaskDelay(10000 / portTICK_PERIOD_MS);
            continue;
        }

        if (cJSON_HasObjectItem(root, "cod") && cJSON_GetObjectItem(root, "cod")->valueint == 200) {
            if (!cJSON_HasObjectItem(root, "main")) {
                ESP_LOGE(HTTP_TAG, "Error getting 'main' object");
                vTaskDelay(10000 / portTICK_PERIOD_MS);
                continue;
            }
            
            cJSON* main = cJSON_GetObjectItem(root, "main");

            if (cJSON_HasObjectItem(main, "temp")) {
                cJSON* temp = cJSON_GetObjectItem(main, "temp");
                currentWeather.temperature = temp ? temp->valuedouble : 0;
            } else {
                currentWeather.temperature = 0;
            }

            if (cJSON_HasObjectItem(main, "feels_like")) {
                cJSON* feels_like = cJSON_GetObjectItem(main, "feels_like");
                currentWeather.feelsLike = feels_like ? feels_like->valuedouble : 0;
            } else {
                currentWeather.feelsLike = 0;
            }

            if (cJSON_HasObjectItem(main, "temp_min")) {
                cJSON* temp_min = cJSON_GetObjectItem(main, "temp_min");
                currentWeather.temperatureMin = temp_min ? temp_min->valuedouble : 0;
            } else {
                currentWeather.temperatureMin = 0;
            }

            if (cJSON_HasObjectItem(main, "temp_max")) {
                cJSON* temp_max = cJSON_GetObjectItem(main, "temp_max");
                currentWeather.temperatureMax = temp_max ? temp_max->valuedouble : 0;
            } else {
                currentWeather.temperatureMax = 0;
            }

            if (cJSON_HasObjectItem(main, "humidity")) {
                cJSON* humidity = cJSON_GetObjectItem(main, "humidity");
                currentWeather.humidity = humidity ? humidity->valuedouble : 0;
            } else {
                currentWeather.humidity = 0;
            }

            if (cJSON_HasObjectItem(main, "pressure")) {
                cJSON* pressure = cJSON_GetObjectItem(main, "pressure");
                currentWeather.pressure = pressure ? pressure->valuedouble : 0;
            } else {
                currentWeather.pressure = 0;
            }

            if (cJSON_HasObjectItem(root, "wind")) {
                cJSON* wind = cJSON_GetObjectItem(root, "wind");

                if (cJSON_HasObjectItem(wind, "speed")) {
                    cJSON* speed = cJSON_GetObjectItem(wind, "speed");
                    currentWeather.windSpeed = speed ? speed->valuedouble : 0;
                } else {
                    currentWeather.windSpeed = 0;
                }

                if (cJSON_HasObjectItem(wind, "deg")) {
                    cJSON* deg = cJSON_GetObjectItem(wind, "deg");
                    currentWeather.windDirection = deg ? deg->valuedouble : 0;
                } else {
                    currentWeather.windDirection = 0;
                }
            } else {
                currentWeather.windSpeed = 0;
                currentWeather.windDirection = 0;
            }

            if (cJSON_HasObjectItem(root, "weather")){
                cJSON *weather = cJSON_GetArrayItem(cJSON_GetObjectItem(root, "weather"), 0);
                if (cJSON_HasObjectItem(weather, "icon")){
                    
                    cJSON *icon = cJSON_GetObjectItem(weather, "icon");
                    
                    char *iconStr = icon ? icon->valuestring : NULL;
                    if (iconStr != NULL) {
                        snprintf(currentWeather.icon, sizeof(currentWeather.icon), "%s", iconStr);
                    } else {
                        snprintf(currentWeather.icon, sizeof(currentWeather.icon), "02d");
                    }
                } else {
                    ESP_LOGE(HTTP_TAG, "Error getting weather icon");
                }
            }

            currentWeather.lastUpdate = time(NULL);
          
            printf("Weather data updated:\n");
            printf("Temperature: %.2f\n", currentWeather.temperature);
            printf("Feels Like: %.2f\n", currentWeather.feelsLike);
            printf("Min Temperature: %.2f\n", currentWeather.temperatureMin);
            printf("Max Temperature: %.2f\n", currentWeather.temperatureMax);
            printf("Humidity: %.2f\n", currentWeather.humidity);
            printf("Pressure: %.2f\n", currentWeather.pressure);
            printf("Wind Speed: %.2f\n", currentWeather.windSpeed);
            printf("Wind Direction: %.2f\n", currentWeather.windDirection);
            printf("Icon: %s\n", currentWeather.icon);
            printf("Last Update: %s\n", ctime(&currentWeather.lastUpdate));

            // Clean up
            cJSON_Delete(root);
            free(response);
        } else {
            ESP_LOGE(HTTP_TAG, "Error getting weather data. The response is not 200 OK.");
            vTaskDelay(10000 / portTICK_PERIOD_MS);
        }

        vTaskDelay(60 * 1000 / portTICK_PERIOD_MS); // 1 minutes
    }
}
