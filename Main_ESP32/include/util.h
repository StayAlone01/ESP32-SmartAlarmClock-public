#ifndef UTIL_H
#define UTIL_H

#include <cJSON.h>

/**
 * @brief Read a JSON file from the file pointer
 * @param file The file pointer
 * @return The cJSON object
 */
cJSON* readJsonFromFile(FILE* file);

/**
 * @brief Initialize the PSRAM
 */
void *psram_malloc(size_t size);

/**
 * @brief Free the PSRAM
 */
void psram_free(void* ptr);

/**
 * @brief Unmount the SPIFFS
 * @return ESP_OK if successful, otherwise an error code
 */
esp_err_t unmountSPIFF();

/**
 * @brief Mount the SPIFFS
 * @return ESP_OK if successful, otherwise an error code
 */
esp_err_t mountSPIFF();

/**
 * @brief Convert integer into Binary-Coded Decimal(BCD).
 * @param value The integer that needed to be convert.
 * @return The converted BCD value.
 */
uint8_t intToBCD(int value);

/**
 * @brief Convert Binary-Coded Decimal(BCD) into integer.
 * @param bcd The BCD that needed to be convert.
 * @return The converted integer value.
 */
int bcdToInt(uint8_t bcd);

/**
 * @brief Get the device name.
 * @return The device name.
 */
char* getDeviceName();

/**
 * @brief Initialize the OTA update.
 */
void initOTA();

/**
 * @brief Handle the OTA update.
 */
void OTAHandle();


#endif