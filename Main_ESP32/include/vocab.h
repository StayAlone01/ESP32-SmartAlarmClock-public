#ifndef VOCAB_H
#define VOCAB_H

#include "cJSON.h"
#include <vector>
#include <string>

typedef struct {
    std::string word;
    std::vector<std::string> definitions;
} Vocab;

#define PATH_VOCABULARIES_MIN_RANDOMED "/spiffs/vocabularies_min_randomed.json"
#define PATH_VOCABULARIES_MIN "/spiffs/vocabularies_min.json"

/**
 * @brief Initialize Vocabulary System.
 * @param pvParameters vTask parameters
 */
void initVocab(void *pvParameters);

/**
 * @brief Get the Next Vocab.
 * @return The next vocabulary.
 */
Vocab nextVocab();

/**
 * @brief Get the current Vocab.
 * @return The current vocabulary.
 */
Vocab currentVocab();

/**
 * @brief Get the previous Vocab.
 * @return The previous vocabulary.
 */
Vocab previousVocab();

/**
 * @brief Select a vocabulary with index.
 * @return Vocabulary according to the index location.
 */
Vocab selectVocab(int index);

/**
 * @brief Get current index in the vocabulary list.
 * @return The index number.
 */
int getCurrentVocabIndex();

#endif