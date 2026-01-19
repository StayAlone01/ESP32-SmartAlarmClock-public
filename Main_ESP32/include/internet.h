#include "freertos/event_groups.h"

#ifndef INTERNET_H
#define INTERNET_H

// Wi-Fi settings
#define DEFAULT_SCAN_LIST_SIZE 20
#define SCAN_TIMEOUT_MS 10000  // 10 seconds timeout for scanning

// Event group for Wi-Fi scanning
typedef struct {
    wifi_ap_record_t ap;
    int index;  // Original index to maintain stability in sort
} ap_record_sorted_t;

typedef enum {
    GET,
    POST,
    PUT,
    DELETE
} HttpMethod;

/**
 * @brief Initializes the WiFi task.
 * 
 * This function sets up and starts the WiFi task, which handles the WiFi connection
 * for the ESP32. It is designed to be run as a FreeRTOS task.
 * 
 * @param pvParameters Pointer to the parameters passed to the task (can be NULL).
 */
void initWifiTask(void *pvParameters);

/**
 * @brief Connects to a Wi-Fi network.
 * 
 * @param _ssid The SSID of the Wi-Fi network.
 * @param _auth The authentication type of the Wi-Fi network.
 * @param saveToNVS Flag indicating whether to save the credentials to NVS.
 * @param _pwd The password of the Wi-Fi network (optional).
 * @param _iden The identity for EAP authentication (optional).
 * @param _unam The username for EAP authentication (optional).
 */
void connectWifi(const char* _ssid, const uint8_t _auth, const bool saveToNVS, const char* _pwd = "",
                 const char* _iden = "", const char* _unam = "");

/**
 * @brief Task to scan for Wi-Fi networks.
 * 
 * This function scans for Wi-Fi networks and stores the results in a JSON string.
 * 
 * @param pvParameters Pointer to the parameters passed to the task (can be NULL).
 */
void scanWifiTask(void *pvParameters);

/**
 * @brief Gets the event group for Wi-Fi scanning.
 * 
 * @return The event group handle.
 */
EventGroupHandle_t getScanEventGroup();

/**
 * @brief Checks if the device has an internet connection.
 * 
 * @return True if the device has an internet connection, false otherwise.
 */
bool hasInternet();

/**
 * @brief Gets the Wi-Fi status as a JSON string.
 * 
 * @return The Wi-Fi status as a JSON string.
 */
char* getWiFiStatusJson();

/**
 * @brief Sends an HTTP request.
 * 
 * This function sends an HTTP request to the specified URL with the given method and payload.
 * 
 * @param url The URL to send the request to.
 * @param method The HTTP method to use (GET, POST, PUT, DELETE).
 * @param payload The payload to send with the request (optional).
 * 
 * @return The response from the server.
 */
char* httpRequestTask(const char *host, char *path, HttpMethod method, char *payload);

#endif