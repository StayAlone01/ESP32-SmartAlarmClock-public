#include <stdlib.h>
#include <string.h>
#include <nvs_flash.h>
#include "esp_log.h"
#include "esp_err.h"

#include "global.h"
#include "nvsf.h"

void initNVS(){
    esp_err_t ret = nvs_flash_init();
    if (ret == ESP_ERR_NVS_NO_FREE_PAGES || ret == ESP_ERR_NVS_NEW_VERSION_FOUND) {
        ret = nvs_flash_erase();
        if (ret) {
            ESP_LOGE(NVS_TAG, "NVS flash cannot be initialized and erased (%s)", esp_err_to_name(ret));
            return;
        }
        ret = nvs_flash_init();
        if (ret) {
            ESP_LOGE(NVS_TAG, "NVS flash cannot be initialized. (%s)", esp_err_to_name(ret));
            return;
        }
    }
    ESP_LOGD(NVS_TAG, "NVS flash initialized.");
}

esp_err_t nvsWrite(std::string key, const void* value, ValueType type) {
    if (key.empty() || !value) {
        return ESP_ERR_INVALID_ARG;
    }

    nvs_handle_t my_handle;
    esp_err_t ret = nvs_open("storage", NVS_READWRITE, &my_handle);
    if (ret != ESP_OK) {
        ESP_LOGE(NVS_TAG, "NVS handle cannot be opened. (%s)", esp_err_to_name(ret));
        return ret;
    }

    switch (type) {
        case ValueType::TYPE_BOOL:{
            bool temp = *(bool*)value;
            uint8_t temp_char = temp ? 1 : 0;
            ret = nvs_set_u8(my_handle, key.c_str(), temp_char);
            break;
        }
        case ValueType::TYPE_I8:
            ret = nvs_set_i8(my_handle, key.c_str(), *(int8_t*)value);
            break;

        case ValueType::TYPE_U8:
            ret = nvs_set_u8(my_handle, key.c_str(), *(uint8_t*)value);
            break;

        case ValueType::TYPE_I16:
            ret = nvs_set_i16(my_handle, key.c_str(), *(int16_t*)value);
            break;

        case ValueType::TYPE_U16:
            ret = nvs_set_u16(my_handle, key.c_str(), *(uint16_t*)value);
            break;

        case ValueType::TYPE_I32:
            ret = nvs_set_i32(my_handle, key.c_str(), *(int32_t*)value);
            break;

        case ValueType::TYPE_U32: case ValueType::TYPE_FLOAT:
            ret = nvs_set_u32(my_handle, key.c_str(), *(uint32_t*)value);
            break;

        case ValueType::TYPE_I64:
            ret = nvs_set_i64(my_handle, key.c_str(), *(int64_t*)value);
            break;

        case ValueType::TYPE_U64: case ValueType::TYPE_DOUBLE:
            ret = nvs_set_u64(my_handle, key.c_str(), *(uint64_t*)value);
            break;
        
        case ValueType::TYPE_STRING:
            if (key.length() > NVS_KEY_NAME_MAX_SIZE) {
                ret = ESP_ERR_NVS_KEY_TOO_LONG;
                break;
            }

            if (strlen((const char*)value) > NVS_VALUE_MAX_SIZE) {
                ret = ESP_ERR_NVS_VALUE_TOO_LONG;
                break;
            }
            ret = nvs_set_str(my_handle, key.c_str(), (const char*)value);
            break;
            
        default:
            ret = ESP_ERR_INVALID_ARG;
            break;
    }

    if (ret != ESP_OK) {
        ESP_LOGE(NVS_TAG, "Failed to write NVS: %s", esp_err_to_name(ret));
        nvs_close(my_handle);
        return ret;
    }

    ret = nvs_commit(my_handle);
    if (ret != ESP_OK) {
        ESP_LOGE(NVS_TAG, "Failed to commit NVS: %s", esp_err_to_name(ret));
    }

    nvs_close(my_handle);
    return ret;
}

esp_err_t nvsRead(std::string key, void* value, ValueType type, size_t max_size) {
    if (key.empty() || !value) {
        return ESP_ERR_INVALID_ARG;
    }

    nvs_handle_t my_handle;
    esp_err_t ret = nvs_open("storage", NVS_READONLY, &my_handle);
    if (ret != ESP_OK) {
        ESP_LOGE(NVS_TAG, "NVS handle cannot be opened. (%s)", esp_err_to_name(ret));
        return ret;
    }

    switch (type) {
        case ValueType::TYPE_BOOL:{
            uint8_t temp;
            ret = nvs_get_u8(my_handle, key.c_str(), &temp);
            *(bool*)value = temp == 1;
            break;
        }
        case ValueType::TYPE_I8:
            ret = nvs_get_i8(my_handle, key.c_str(), (int8_t*)value);
            break;

        case ValueType::TYPE_U8:
            ret = nvs_get_u8(my_handle, key.c_str(), (uint8_t*)value);
            break;

        case ValueType::TYPE_I16:
            ret = nvs_get_i16(my_handle, key.c_str(), (int16_t*)value);
            break;
        
        case ValueType::TYPE_U16:
            ret = nvs_get_u16(my_handle, key.c_str(), (uint16_t*)value);
            break;

        case ValueType::TYPE_I32:
            ret = nvs_get_i32(my_handle, key.c_str(), (int32_t*)value);
            break;

        case ValueType::TYPE_U32: case ValueType::TYPE_FLOAT:
            ret = nvs_get_u32(my_handle, key.c_str(), (uint32_t*)value);
            break;

        case ValueType::TYPE_I64:
            ret = nvs_get_i64(my_handle, key.c_str(), (int64_t*)value);
            break;

        case ValueType::TYPE_U64: case ValueType::TYPE_DOUBLE:
            ret = nvs_get_u64(my_handle, key.c_str(), (uint64_t*)value);
            break;
            
        case ValueType::TYPE_STRING: {
            size_t required_size;
            ret = nvs_get_str(my_handle, key.c_str(), NULL, &required_size);
            if (ret == ESP_OK) {
                if (required_size > max_size) {
                    ret = ESP_ERR_NVS_VALUE_TOO_LONG;
                    break;
                }
                
                char* temp_string = (char*)malloc(required_size);
                if (!temp_string) {
                    ret = ESP_ERR_NO_MEM;
                    break;
                }

                ret = nvs_get_str(my_handle, key.c_str(), temp_string, &required_size);
                if (ret == ESP_OK) {
                    strncpy((char*)value, temp_string, max_size - 1);
                    ((char*)value)[max_size - 1] = '\0';
                }
                free(temp_string);
            }
            break;
        }
            
        default:
            ret = ESP_ERR_INVALID_ARG;
            break;
    }

    if (ret == ESP_ERR_NVS_NOT_FOUND) {
        ESP_LOGW(NVS_TAG, "Key not found: %s", key);
    } else if (ret != ESP_OK) {
        ESP_LOGE(NVS_TAG, "Failed to read NVS: %s", esp_err_to_name(ret));
    }

    nvs_close(my_handle);
    return ret;
}