#ifndef NVSF_H
#define NVSF_H

#include <string>

// NVS settings
#define NVS_VALUE_MAX_SIZE      256

// Value types for NVS
enum class ValueType {
    TYPE_BOOL,
    TYPE_I8,
    TYPE_U8,
    TYPE_I16,
    TYPE_U16,
    TYPE_I32,
    TYPE_U32,
    TYPE_I64,
    TYPE_U64,
    TYPE_FLOAT,
    TYPE_DOUBLE,
    TYPE_STRING
};

/**
 * @brief Initialize the NVS.
 * 
 * This function initializes the NVS for use in the application.
 */
void initNVS();

/**
 * @brief Write a value to the NVS.
 * 
 * This function writes a value to the NVS with the specified key.
 * 
 * @param key The key to write the value to.
 * @param value The value to write.
 * @param type The type of the value.
 * @return ESP_OK if the value was written successfully, otherwise an error code.
 */
esp_err_t nvsWrite(std::string key, const void* value, ValueType type);

/**
 * @brief Read a value from the NVS.
 * 
 * This function reads a value from the NVS with the specified key.
 * 
 * @param key The key to read the value from.
 * @param value The buffer to store the value in.
 * @param type The type of the value.
 * @param max_size The maximum size of the buffer.
 * @return ESP_OK if the value was read successfully, otherwise an error code.
 */
esp_err_t nvsRead(std::string key, void* value, ValueType type, size_t max_size);

#endif