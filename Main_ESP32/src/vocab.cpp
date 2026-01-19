#include "esp_log.h"
#include "esp_mac.h"
#include "esp_spiffs.h"
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"

#include <cJSON.h>
#include <cstdlib>
#include <cstdio>
#include <string>
#include <ctime>
#include <vector>

#include "global.h"
#include "vocab.h"
#include "util.h"
#include "screen/screen.h"
#include "screen/custom/custom.h"
#include "nvsf.h"

static uint32_t currentVocabIndex = 0;
static uint32_t maxVocabIndex = 0;
static cJSON *vocabs;

Vocab nextVocab() {
    if (currentVocabIndex < maxVocabIndex) {
        currentVocabIndex++;
    } else {
        currentVocabIndex = 0;
    }
    return selectVocab(currentVocabIndex);
}

Vocab previousVocab() {
    if (currentVocabIndex > 0) {
        currentVocabIndex--;
    } else {
        currentVocabIndex = maxVocabIndex;
    }
    return selectVocab(currentVocabIndex);
}

Vocab currentVocab() {
    return selectVocab(currentVocabIndex);
}

Vocab selectVocab(int index) {
    Vocab vocab;
    if (vocabs == NULL) {
        ESP_LOGE(VOCAB_TAG, "Vocabularies are not loaded");
        return vocab;
    }

    while (index < 0) {
        index += maxVocabIndex;
    }
    
    while (index >= maxVocabIndex) {
        index -= maxVocabIndex;
    }

    cJSON *item = cJSON_GetArrayItem(vocabs, index);
    if (item == NULL) {
        ESP_LOGE(VOCAB_TAG, "Invalid index");
        return vocab;
    }

    vocab.word = item->string;
    cJSON *defsJson = cJSON_GetObjectItem(vocabs, vocab.word.c_str());
    if (defsJson != NULL) {
        cJSON *defItem = defsJson->child;
        while (defItem != NULL) {
            vocab.definitions.push_back(defItem->valuestring);
            defItem = defItem->next;
        }
    }

    nvsWrite("currentVocab", &index, ValueType::TYPE_U32);
    currentVocabIndex = index;

    return vocab;
}

int getCurrentVocabIndex() {
    return currentVocabIndex;
}

void readVocabsFromJson(cJSON *json) {
    maxVocabIndex = cJSON_GetArraySize(json);
    vocabs = cJSON_Duplicate(json, cJSON_True);
    esp_err_t ret = nvsRead("currentVocab", &currentVocabIndex, ValueType::TYPE_U32, sizeof(uint32_t));
    if (ret != ESP_OK) {
        ESP_LOGW(VOCAB_TAG, "Failed to read current vocab index from NVS");
        selectVocab(0);
    }
}

void createRandomedVocab(FILE* file, FILE* destination) {
    ESP_LOGI(VOCAB_TAG, "Creating randomed vocabularies...");

    // Parse JSON
    cJSON *json = readJsonFromFile(file);
    if (json == NULL) {
        ESP_LOGE(VOCAB_TAG, "Failed to parse JSON");
        return;
    }

    // Create a new JSON array for randomized vocab
    cJSON *json_randomized = cJSON_CreateObject();
    if (json_randomized == NULL) {
        ESP_LOGE(VOCAB_TAG, "Failed to create JSON array for randomized vocab");
        cJSON_Delete(json);
        return;
    }

    // Seed the random number generator
    uint8_t mac[6];
    esp_efuse_mac_get_default(mac);
    srand((mac[2] << 24) | (mac[3] << 16) | (mac[4] << 8) | mac[5]);

    // Randomly select vocab items and add them to json_randomized
    uint32_t vocabCount = cJSON_GetArraySize(json);
    while (vocabCount > 0) {
        // Make random index
        int randomIndex = rand() % vocabCount;
        cJSON *current_item = json->child; // Start with the first key-value pair
        int count = 0;

        while (current_item != NULL) {
            if (count == randomIndex) {
                break;
            }

            // Move to the next key-value pair
            current_item = current_item->next;
            count++;
        }
        std::string key = current_item->string;
        cJSON *item = cJSON_DetachItemFromArray(json, randomIndex);
        if (item != NULL) {
            cJSON_AddItemToObject(json_randomized, key.c_str(), item);
        }
        vocabCount = cJSON_GetArraySize(json);
    }

    fprintf(destination, "{");

    cJSON *current_item = json_randomized->child;

    while (current_item != NULL) {
        // Serialize the current item to a string
        char *item_string = cJSON_PrintUnformatted(current_item);
        if (item_string == NULL) {
            ESP_LOGE(VOCAB_TAG, "Failed to serialize JSON item");
            current_item = current_item->next;
            continue;
        }

        // Write the key and value to the destination file
        fprintf(destination, "\"%s\":%s", current_item->string, item_string);

        // Add a comma to separate items if there's another item
        if (current_item->next != NULL) {
            fputs(",", destination);
        }

        // Free the serialized string and move to the next item
        cJSON_free(item_string);
        current_item = current_item->next;
    }

    fprintf(destination, "}");

    /*
    int size = cJSON_GetArraySize(json_randomized);
    char *json_string = (char *)heap_caps_malloc(size + 1, MALLOC_CAP_SPIRAM);
    cJSON_PrintPreallocated(json_randomized, json_string, size, 0);
    if (json_string == NULL) {
        ESP_LOGE(VOCAB_TAG, "Failed to serialize JSON to string");
        cJSON_Delete(json_randomized);
        cJSON_Delete(json);
        return;
    }
    // Write the JSON string to the destination file
    if (fputs(json_string, destination) == EOF) {
        ESP_LOGE(VOCAB_TAG, "Failed to write JSON to file");
        cJSON_free(json_string);
        cJSON_Delete(json_randomized);
        cJSON_Delete(json);
        return;
    }
    */

    printf("Successfully saved randomized JSON to file.\n");

    // Clean up
    cJSON_Delete(json);

    readVocabsFromJson(json_randomized);
}

void initVocab(void *pvParameters) {
    // Open the file
    FILE* randomVocabFile = fopen(PATH_VOCABULARIES_MIN_RANDOMED, "r");
    if (randomVocabFile == NULL) {
        ESP_LOGE(VOCAB_TAG, "Random vocab file not found. Generating new random vocabs...");
        randomVocabFile = fopen(PATH_VOCABULARIES_MIN_RANDOMED, "w+");

        FILE* vocabFile = fopen(PATH_VOCABULARIES_MIN, "r");
    
        if (vocabFile == NULL) {
            initialComplete(3);
            ESP_LOGE(SPIFFS_TAG, "Failed to open vocabularies_min.json for reading");
            vTaskDelete(NULL);
        }
        createRandomedVocab(vocabFile, randomVocabFile);
        fclose(vocabFile);
    } else {
        cJSON *jsonFromFile = readJsonFromFile(randomVocabFile);
        if (jsonFromFile == NULL) {
            ESP_LOGE(VOCAB_TAG, "Failed to read JSON from random vocab file");
            ESP_LOGE(VOCAB_TAG, "Regenerating random vocabs...");

            remove(PATH_VOCABULARIES_MIN_RANDOMED);

            while (randomVocabFile != NULL) {
                fclose(randomVocabFile);
                vTaskDelay(100 / portTICK_PERIOD_MS);
                randomVocabFile = fopen(PATH_VOCABULARIES_MIN_RANDOMED, "r");
            }

            randomVocabFile = fopen(PATH_VOCABULARIES_MIN_RANDOMED, "w+");
    
            FILE* vocabFile = fopen(PATH_VOCABULARIES_MIN, "r");
        
            if (vocabFile == NULL) {
                initialComplete(3);
                ESP_LOGE(SPIFFS_TAG, "Failed to open vocabularies_min.json for reading");
                vTaskDelete(NULL);
            }
            createRandomedVocab(vocabFile, randomVocabFile);
            fclose(vocabFile);
        } else {
            readVocabsFromJson(jsonFromFile);
        }
        cJSON_Delete(jsonFromFile);
    }

    fclose(randomVocabFile);
    initialComplete(3);

    Vocab vocab = selectVocab(0); // Reset back to the first vocab
    if (vocab.word.empty()) {
        ESP_LOGE(VOCAB_TAG, "Failed to select vocab");
        vTaskDelete(NULL);
    }
    printf("Vocab: %s\n", vocab.word.c_str());
    for (const auto& definition : vocab.definitions) {
        printf("Definition: %s\n", definition.c_str());
    }
    
    vTaskDelete(NULL);
}