#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/ledc.h"
#include "esp_err.h"
#include "esp_log.h"
#include <nvs_flash.h>

#include "global.h"
#include "buzzer.h"
#include "nvsf.h"

static bool repeating = false;
static uint8_t alarmType = 0;

void playTone(int frequency, int duration) {
    // Set the frequency
    if (ledc_set_freq(LEDC_MODE, LEDC_TIMER, frequency) != ESP_OK) {
        ESP_LOGE(BUZZER_TAG, "Failed to set LEDC frequency");
        return;
    }
    if (ledc_set_duty(LEDC_MODE, LEDC_CHANNEL, LEDC_DUTY) != ESP_OK) {
        ESP_LOGE(BUZZER_TAG, "Failed to set LEDC duty");
        return;
    }
    if (ledc_update_duty(LEDC_MODE, LEDC_CHANNEL) != ESP_OK) {
        ESP_LOGE(BUZZER_TAG, "Failed to update LEDC duty");
        return;
    }

    // Play the tone for the specified duration
    vTaskDelay(duration / portTICK_PERIOD_MS);

    stopTone();
}

void stopTone() {
    // Stop the buzzer
    ledc_set_duty(LEDC_MODE, LEDC_CHANNEL, 0);
    ledc_update_duty(LEDC_MODE, LEDC_CHANNEL);
    if (ledc_stop(LEDC_MODE, LEDC_CHANNEL, 0) != ESP_OK) {
        ESP_LOGE(BUZZER_TAG, "Failed to stop LEDC");
    }
}

void playSongTask(void *pvParameters) {
    const melody_t *melody = (const melody_t *)pvParameters;
    
    do {
        playSong(melody, false);
    } while (repeating);

    stopTone();

    vTaskDelete(NULL);
}

void playSong(const melody_t melody[]){
    playSong(melody, false);
}

void playSong(const melody_t melody[], bool createTask, bool repeat) {
    repeating = repeat;
    xTaskCreate(playSongTask, "playSongTask", 2048, (void *)melody, 5, NULL);
}

void playSong(const melody_t melody[], bool createTask) {
    // If the caller wanted to create a task for playing the song.
    if (createTask) {
        xTaskCreate(playSongTask, "playSongTask", 2048, (void *)melody, 5, NULL);
    } else {
        for (int i = 0; melody[i].melody != STOP_MELODY; i++) {
            if (melody[i].melody == SILENCE) {
                stopTone();
                vTaskDelay(melody[i].duration / portTICK_PERIOD_MS);
                continue;
            }
            playTone(melody[i].melody, melody[i].duration);
        }
        stopTone();
    }
}

void setAlarmType(uint8_t type){
    alarmType = type;
    esp_err_t ret = nvsWrite("alarmType", &alarmType, ValueType::TYPE_U8);
    if (ret != ESP_OK) {
        ESP_LOGE(BUZZER_TAG, "Failed to save settings of alarm tone to NVS.");
    }
}

uint8_t getAlarmType(){
    return alarmType;
}

void playAlarm(){
    playSong(ALARM_MELODIES[alarmType]);
}

void loopAlarm(){
    playSong(ALARM_MELODIES[alarmType], true, true);
}

void stopAlarm(){
    stopTone();
    repeating = false;
}

void setStartupTone(bool enable){
    esp_err_t ret = nvsWrite("startupTone", &enable, ValueType::TYPE_BOOL);
    if (ret != ESP_OK) {
        ESP_LOGE(BUZZER_TAG, "Failed to save settings of startup tone to NVS.");
    }
}

bool getStartupTone(){
    return alarmType;
}

void initBuzzer() {
    // Configuring the LEDC timer
    ledc_timer_config_t ledc_timer = {
        .speed_mode = LEDC_MODE,                // LEDC low-speed mode
        .duty_resolution = LEDC_TIMER_13_BIT,   // Resolution of PWM duty
        .timer_num = LEDC_TIMER,                // Timer 0
        .freq_hz = 2000,                        // Frequency intially
        .clk_cfg = LEDC_AUTO_CLK                // Auto-select clock source
    };
    esp_err_t ret = ledc_timer_config(&ledc_timer);
    if (ret != ESP_OK) {
        ESP_LOGE(BUZZER_TAG, "Failed to configure LEDC timer");
        return;
    }

    // Configuring the LEDC channel
    ledc_channel_config_t ledc_channel = {
        .gpio_num = BUZZER_GPIO,        // GPIO number
        .speed_mode = LEDC_MODE,        // LEDC low-speed mode
        .channel = LEDC_CHANNEL,        // Channel 0
        .timer_sel = LEDC_TIMER,        // Use timer 0
        .duty = 0,                      // Duty cycle (start with 0)
        .hpoint = 0
    };

    ret = ledc_channel_config(&ledc_channel);
    if (ret != ESP_OK) {
        ESP_LOGE(BUZZER_TAG, "Failed to configure LEDC channel");
        return;
    }

    bool startupTone = false;
    ret = nvsRead("startupTone", &startupTone, ValueType::TYPE_BOOL, 1);

    if (ret != ESP_OK){
        if (ret == ESP_ERR_NVS_NOT_FOUND){
            setStartupTone(true);
        } else {
            ESP_LOGE(BUZZER_TAG, "Failed to get the setting of startup tone. (%s)", esp_err_to_name(ret));
        }
    }

    ret = nvsRead("alarmType", &alarmType, ValueType::TYPE_U8, 1);
    if (ret != ESP_OK){
        if (ret == ESP_ERR_NVS_NOT_FOUND){
            setAlarmType(0);
        } else {
            ESP_LOGE(BUZZER_TAG, "Failed to get the setting of startup tone. (%s)", esp_err_to_name(ret));
        }
    }
    
    // Play the startup tone
    if (startupTone) playSong(STARTUP_MELODY);
    ESP_LOGD(BUZZER_TAG, "End of initialization.");
}