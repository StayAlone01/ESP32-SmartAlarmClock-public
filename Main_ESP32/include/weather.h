#ifndef WEATHER_H
#define WEATHER_H

typedef struct {
    bool success;
    float temperature;
    float feelsLike;
    float temperatureMin;
    float temperatureMax;
    float humidity;
    float pressure;
    float windSpeed;
    float windDirection;
    char icon[4];
    time_t lastUpdate;
} weatherInfo;

enum weatherUnits {
    WEATHER_METRIC,
    WEATHER_IMPERIAL
};

// OpenWeather API settings
#define WEATHER_API_KEY         ""
#define WEATHER_DEFAULT_LAT     22.0
#define WEATHER_DEFAULT_LON     114.0
#define WEATHER_DEFAULT_UNITS   WEATHER_METRIC

/**
 * @brief Set the location for getting weather informations.
 * @param latitude The latitude of user location.
 * @param longitude The longitude of user location.
 */
void setLocation(float latitude, float longitude);

/**
 * @brief Set the units of weather informations.
 * @param units In Metric `WEATHER_METRIC` or in imperial `WEATHER_IMPERIAL`
 */
void setUnits(weatherUnits units);

/**
 * @brief Get the current weather informations. It will not update at every get request, only update for every 5 minutes.
 * @return The weather informations.
 */
weatherInfo getWeatherInfo();

/**
 * @brief Initializing weather module.
 */
void initWeatherTask(void *pvParameters);

/**
 * @brief Get the latitude of the location.
 * @return The latitude of the location.
 */
float getLat();

/**
 * @brief Get the longitude of the location.
 * @return The longitude of the location.
 */
float getLon();

/**
 * @brief Get the units of the weather informations.
 * @return The units of the weather informations.
 */
weatherUnits getUnits();

#endif