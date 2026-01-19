
#ifndef LOCAL_NTP_H
#define LOCAL_NTP_H

// NTP settings
#define NTP_SERVER1_NAME        (const char*)"stdtime.gov.hk"    // NTP Primary Server Name
#define NTP_SERVER2_NAME        (const char*)"pool.ntp.org"      // NTP Secondary Server Name
#define NTP_SYNC_INTERVAL       3600                // NTP sync interval in seconds
#define NTP_DEFAULT_MINS_OFFSET 0                   // Default minutes offset: 0

/**
 * @brief Initialize the NTP task.
 * 
 * This function initializes the NTP task, which is responsible for syncing the device's time
 * with an NTP server. It is designed to be run as a FreeRTOS task.
 * 
 * @param pvParameters Pointer to the parameters passed to the task (can be NULL).
 */
void NTPTask(void *pvParameters);

/**
 * @brief Get the last time the device was synced with an NTP server.
 * 
 * This function returns the last time the device was synced with an NTP server.
 * 
 * @return The last sync time in seconds since the epoch.
 */
long getLastSyncTime();

/**
 * @brief Set the NTP server.
 * 
 * This function sets the NTP server to be used for syncing the device's time.
 * 
 * @param server The server name.
 */
void setNTPServer(std::string server);

std::string getNTPServer();

#endif