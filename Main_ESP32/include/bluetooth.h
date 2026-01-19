#ifndef BLUETOOTH_H
#define BLUETOOTH_H

#include <string>

// GATT Settings
#define GATTS_SERVICE_UUID   0x00FF
#define GATTS_CHAR_UUID      0xFF01
#define GATTS_NUM_HANDLE     5

// Bluetooth advertising manufacturer
#define BLE_MANUFACTURER_LEN 2
static uint8_t BLE_MANUFACTURER[] = {0xE5, 0x02};

// Service UUID
#define BLE_SERVICE_UUID            "26c18325-bdbf-4f1f-814e-c711a3670693" // service uuid
static uint8_t BLE_SERVICE_UUID_UINT8[] = { 
    0x93, 0x06, 0x67, 0xa3, 0x11, 0xc7, 0x4e, 0x81,
    0x1f, 0x4f, 0xbf, 0xbd, 0x25, 0x83, 0xc1, 0x26,
};

// Charateristic for RX UUID
#define BLE_CHARACTERISTIC_RX_UUID  "d28cae4e-ae74-4a73-b3d1-7e921dfcee31" // characteristic uuid
static uint8_t BLE_CHARACTERISTIC_RX_UUID_UINT8[] = { 
    0x31, 0xee, 0xfc, 0x1d, 0x92, 0x7e, 0xd1, 0xb3,
    0x73, 0x4a, 0x74, 0xae, 0x4e, 0xae, 0x8c, 0xd2,
};

// Charateristic for TX UUID
#define BLE_CHARACTERISTIC_TX_UUID  "d28cae4e-ae74-4a73-b3d1-7e921dfcee32" // characteristic uuid
static uint8_t BLE_CHARACTERISTIC_TX_UUID_UINT8[] = {
    0x32, 0xee, 0xfc, 0x1d, 0x92, 0x7e, 0xd1, 0xb3,
    0x73, 0x4a, 0x74, 0xae, 0x4e, 0xae, 0x8c, 0xd2,
};

#define MTU_SIZE      512
#define SCAN_DONE_BIT BIT0  // Event bit for wifi scan done

/**
 * @brief Initialize the bluetooth module
 */
void initBLETask(void *pvParameters);

/**
 * @brief Start the BLE pairing mode
 */
void BLEPairingMode();

/**
 * @brief Stop the BLE pairing mode
 */
void BLEStopPairingMode(void);

/**
 * @brief Set the response of BLE client read.
 * @param response The reponse string of VLE client read. More than 512 bytes will be fragmented.
 */
void setBLEResponse(std::string response);

/**
 * @brief Accepting the fragments of the response
 * @param fragments The number of fragments to be accepted
 */
void acceptingFragments(int fragments);

#endif