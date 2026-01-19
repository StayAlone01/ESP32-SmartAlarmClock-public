/*
 * Copyright 2024 NXP
 * NXP Proprietary. This software is owned or controlled by NXP and may only be used strictly in
 * accordance with the applicable license terms. By expressly accepting such terms or by downloading, installing,
 * activating and/or otherwise using the software, you are agreeing that you have read, and that you agree to
 * comply with and are bound by, such license terms.  If you do not agree to be bound by the applicable license
 * terms, then you may not retain, install, activate or otherwise use the software.
 */

/*********************
 *      INCLUDES
 *********************/
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include <stdio.h>
#include <time.h>
#include <string>

#include "lvgl.h"
#include "../generated/gui_guider.h"
#include "custom.h"
#include "bluetooth.h"
#include "wifi.h"
#include "times.h"
#include "buzzer.h"
#include "weather.h"
#include "vocab.h"

static TaskHandle_t xClockHandle = NULL;
static TaskHandle_t xBLEWIFIHandle = NULL;
// 0: Loading Screen, 1: Main Screen, 2: Timer Screen , 3:Wi-Fi BLE Screen , 4: Set Timer Screen,
// 5: Weather Screen, 6:Pomodoro Screen, 7: Vocab Screen
static uint8_t currentScreen = 0;
uint8_t completedInitial = 0;
static bool ble = false, wifi = false;
static char deviceName[32], bleMsg[512];
static bool alarmActive = false;

// Testing default
//-----------------------------------
static bool isTimerWorking = false;
static uint8_t WorkingTime = 1;
static uint8_t SBreakTime = 1;
static uint8_t Lap = 2;
static uint8_t LBreakTime = 2;
//-----------------------------------
// Original default
// static bool isTimerWorking = false;
// static uint8_t WorkingTime = 25;
// static uint8_t SBreakTime = 5;
// static uint8_t Lap = 5;
// static uint8_t LBreakTime = 25;

typedef struct
{
    uint32_t totalTime;
    bool isPomodoro;
} timerPara_t;

void updateBLEWIFI(void *pvParameters)
{
    lv_label_set_text(guider_ui.wifibleScreen_label_devicename, deviceName);

    while (lv_scr_act() == guider_ui.wifibleScreen)
    {
        lv_label_set_text(guider_ui.wifibleScreen_label_blestatus, ble ? "Connected" : "Not connected");
        lv_obj_set_style_text_color(guider_ui.wifibleScreen_label_blestatus, ble ? lv_color_hex(0x00a12b) : lv_color_hex(0xf11616), LV_PART_MAIN | LV_STATE_DEFAULT);

        lv_label_set_text(guider_ui.wifibleScreen_label_wifistatus, wifi ? "Connected" : "Not connected");
        lv_obj_set_style_text_color(guider_ui.wifibleScreen_label_wifistatus, wifi ? lv_color_hex(0x00a12b) : lv_color_hex(0xf11616), LV_PART_MAIN | LV_STATE_DEFAULT);

        lv_label_set_text(guider_ui.wifibleScreen_label_blemsg, bleMsg);

        vTaskDelay(1000 / portTICK_PERIOD_MS);
    }

    vTaskDelete(NULL);
}

void updateWeather(void *pvParameters)
{
    while (lv_scr_act() == guider_ui.weatherScreen)
    {
        weatherInfo currentWeather = getWeatherInfo();
        // update temperature
        char c_temperature[8];
        snprintf(c_temperature, 8, "%.1f°C", currentWeather.temperature);
        lv_label_set_text(guider_ui.weatherScreen_label_temp, c_temperature);
        
        // update temperatureMax
        char c_temperatureMax[8];
        snprintf(c_temperatureMax, 8, "%.1f°C", currentWeather.temperatureMax);
        lv_label_set_text(guider_ui.weatherScreen_label_tempMax, c_temperatureMax);

        // update temperatureMin
        char c_temperatureMin[8];
        snprintf(c_temperatureMin, 8, "%.1f°C", currentWeather.temperatureMin);
        lv_label_set_text(guider_ui.weatherScreen_label_tempmin, c_temperatureMin);
        
        // update feellike
        char c_feelslike[8];
        snprintf(c_feelslike, 8, "%.1f°C", currentWeather.feelsLike);
        lv_label_set_text(guider_ui.weatherScreen_label_feellike, c_feelslike);

        // update huminity
        char c_humidity[5];
        snprintf(c_humidity, 5, "%d%%", (int)currentWeather.humidity);
        lv_label_set_text(guider_ui.weatherScreen_label_huminity, c_humidity);

        // update pressure
        char c_pressure[9];
        snprintf(c_pressure, 9, "%.0fhPa", currentWeather.pressure);
        lv_label_set_text(guider_ui.weatherScreen_label_pressure, c_pressure);

        // update windspeed
        char c_windSpeed[7];
        snprintf(c_windSpeed, 7, "%.1fm/s", currentWeather.windSpeed);
        lv_label_set_text(guider_ui.weatherScreen_label_windspeed, c_windSpeed);

        // Update wind direction
        const char *directions[] = {"N", "NE", "E", "SE", "S", "SW", "W", "NW"};
        float directionRanges[] = {22.5, 67.5, 112.5, 157.5, 202.5, 247.5, 292.5, 337.5};
        const char *windDirection = "N";
        for (int i = 0; i < 8; i++) {
            if (currentWeather.windDirection > directionRanges[i] && currentWeather.windDirection <= directionRanges[(i + 1) % 8]) {
            windDirection = directions[(i + 1) % 8];
            break;
            }
        }
        char c_windDirection[10];
        snprintf(c_windDirection, 10, "%.0f° %s", currentWeather.windDirection, windDirection);
        lv_label_set_text(guider_ui.weatherScreen_label_winddirect, c_windDirection);

        // Update weather icon
        struct {
            const char *icon;
            const void *image;
        } iconMap[] = {
            {"01d", &_01d_alpha_150x150}, {"01n", &_01n_alpha_150x150},
            {"02d", &_02d_alpha_150x150}, {"02n", &_02n_alpha_150x150},
            {"03d", &_03d_alpha_150x150}, {"03n", &_03d_alpha_150x150},
            {"04d", &_04d_alpha_150x150}, {"04n", &_04d_alpha_150x150},
            {"09d", &_09d_alpha_150x150}, {"09n", &_09d_alpha_150x150},
            {"10d", &_10d_alpha_150x150}, {"10n", &_10n_alpha_150x150},
            {"11d", &_11d_alpha_150x150}, {"11n", &_11d_alpha_150x150},
            {"13d", &_13d_alpha_151x150}, {"13n", &_13d_alpha_151x150},
            {"50d", &_50d_alpha_150x150}, {"50n", &_50d_alpha_150x150},
        };
        const void *defaultImage = &_13d_alpha_151x150;
        const void *selectedImage = defaultImage;
        for (size_t i = 0; i < sizeof(iconMap) / sizeof(iconMap[0]); i++) {
            if (strcmp(currentWeather.icon, iconMap[i].icon) == 0) {
            selectedImage = iconMap[i].image;
            break;
            }
        }
        lv_img_set_src(guider_ui.weatherScreen_img_1, selectedImage);
       
        vTaskDelay(1000 / portTICK_PERIOD_MS);
    }

    vTaskDelete(NULL);
}

bool getAlarmActive() {
    return alarmActive;
}

void mainScreenAlarmStart(char* alarmText) {
    if (!alarmActive) {
        alarmActive = true;
        ui_animation(guider_ui.mainScreen_cont_alarm, 250, 0, -240, 0, &lv_anim_path_ease_in, 0, 0, 0, 0, (lv_anim_exec_xcb_t)lv_obj_set_y, NULL, NULL, NULL);
        lv_label_set_text(guider_ui.mainScreen_label_alarmtime, alarmText);
        loopAlarm();
    }
}

void mainScreenAlarmStop(){
    if (alarmActive) {
        alarmActive = false;
        ui_animation(guider_ui.mainScreen_cont_alarm, 250, 0, 0, -240, &lv_anim_path_ease_in, 0, 0, 0, 0, (lv_anim_exec_xcb_t)lv_obj_set_y, NULL, NULL, NULL);
        stopAlarm();
    }
}

void changeBLEPairing(bool pairing) {
    if (pairing) {
        BLEPairingMode();
    } else {
        BLEStopPairingMode();
    }
}

void clockTask(void *pvParameters)
{
    lv_ui *ui = (lv_ui *)pvParameters;

    time_t lastTime = time(NULL);
    while (1)
    {
        vTaskDelay(5 / portTICK_PERIOD_MS);
        time_t syncNow = time(NULL);
        if (syncNow != lastTime)
        {
            // The start of a second
            break;
        }
    }

    uint8_t lastMin = 255, lastHour = 255, lastDay = 255, lastDow = 255, lastMonth = 255, lastScreen;

    
    while (1)
    {
        // Pulling the time from the system
        time_t now = time(NULL);

        struct tm *timeinfo = localtime(&now);
        if (timeinfo->tm_hour == 0 && timeinfo->tm_min == 0 && timeinfo->tm_sec == 0){
            resetTodayAlarms(now);
        }

        if (lv_scr_act() == ui->mainScreen) {
            char* alarmText = checkAlarm(now);
            if (alarmText != nullptr && alarmActive == false) {
                mainScreenAlarmStart(alarmText);
            }

            if (lastScreen != 1) {
                lastScreen = 1;
                // Let the clock in mainScreen Update
                lastMin = 255;
                lastHour = 255;
                lastDay = 255;
                lastDow = 255;
                lastMonth = 255;
            }
            if (lastTime != now)
            {
                lastTime = now;

                lv_label_set_text(ui->mainScreen_label_sec, ":");

                uint8_t min = timeinfo->tm_min;
                uint8_t hour = timeinfo->tm_hour;
                uint8_t day = timeinfo->tm_mday;
                uint8_t dow = timeinfo->tm_wday;
                uint8_t month = timeinfo->tm_mon;                

                // Update the clock
                if (lastMin != min)
                {
                    lastMin = min;
                    char str[3];
                    sprintf(str, "%02d", min);

                    char result[2];
                    result[0] = str[0];
                    result[1] = '\0';
                    lv_label_set_text(ui->mainScreen_label_min1, result);
                    result[0] = str[1];
                    lv_label_set_text(ui->mainScreen_label_min2, result);
                }

                if (lastHour != hour)
                {
                    lastHour = hour;
                    char str[3];
                    sprintf(str, "%02d", hour);

                    char result[2];
                    result[0] = str[0];
                    result[1] = '\0';
                    lv_label_set_text(ui->mainScreen_label_hour1, result);
                    result[0] = str[1];
                    lv_label_set_text(ui->mainScreen_label_hour2, result);
                }

                if (lastDay != day)
                {
                    lastDay = day;
                    char str[3];
                    sprintf(str, "%02d", day);
                    lv_label_set_text(ui->mainScreen_label_date, str);
                }

                if (lastDow != dow)
                {
                    lastDow = dow;
                    lv_label_set_text(ui->mainScreen_label_dow, daysNames[dow]);
                }

                if (lastMonth != month)
                {
                    lastMonth = month;
                    lv_label_set_text(ui->mainScreen_label_month, monthsNames[month]);
                }

                weatherInfo currentWeather = getWeatherInfo();
                char c_temperature[7];
                snprintf(c_temperature, 7, "%.1f°", currentWeather.temperature);
                lv_label_set_text(guider_ui.mainScreen_label_temp, c_temperature);
                
                vTaskDelay(500 / portTICK_PERIOD_MS);
                lv_label_set_text(ui->mainScreen_label_sec, "");
                
            }else{
                vTaskDelay(50 / portTICK_PERIOD_MS);
            }
        }
        else if (lv_scr_act() == ui->timerScreen)
        {
            if (lastScreen != 2)
            {
                lastScreen = 2;
                lastMin = 255; // Let the clock in timer Screen Update
            }
            if (lastTime != now)
            {
                lastTime = now;

                uint8_t min = timeinfo->tm_min;
                uint8_t hour = timeinfo->tm_hour;

                // Update the clock
                if (lastMin != min)
                {
                    lastMin = min;
                    lastHour = hour;

                    char str[6];
                    sprintf(str, "%02d:%02d\0", hour, min);
                    lv_label_set_text(ui->timerScreen_label_currenttime, str);
                }
                
                vTaskDelay(500 / portTICK_PERIOD_MS);
            }
            else
            {
                vTaskDelay(100 / portTICK_PERIOD_MS);
            }
        } else if (lv_scr_act() == ui->wifibleScreen) {
            if (lastScreen != 3) {
                lastScreen = 3;
                xTaskCreate(updateBLEWIFI, "Screen-BLEWIFI", 4096, NULL, 1, &xBLEWIFIHandle);
            }
            vTaskDelay(100 / portTICK_PERIOD_MS);
        }
        else if (lv_scr_act() == ui->setTimerScreen)
        {
            if (lastScreen != 4)
            {
                lastScreen = 4;
                lastMin = 255; // Let the clock in timer Screen Update
            }
            if (lastTime != now)
            {
                lastTime = now;

                uint8_t min = timeinfo->tm_min;
                uint8_t hour = timeinfo->tm_hour;

                // Update the clock
                if (lastMin != min)
                {
                    lastMin = min;
                    lastHour = hour;

                    char str[6];
                    sprintf(str, "%02d:%02d\0", hour, min);
                    lv_label_set_text(ui->setTimerScreen_label_currenttime, str);
                }
                
                vTaskDelay(500 / portTICK_PERIOD_MS);
            }
            else
            {
                vTaskDelay(100 / portTICK_PERIOD_MS);
            }
        }else if (lv_scr_act() == ui->weatherScreen) {
            if (lastScreen != 5) {
                lastScreen = 5;
                xTaskCreate(updateWeather, "Screen-Weather", 4096, NULL, 1, NULL);
            }
            vTaskDelay(100 / portTICK_PERIOD_MS);

        }else {
            lastScreen = 0;
            vTaskDelay(100 / portTICK_PERIOD_MS);
        }
    }
    vTaskDelete(NULL);
}

void bleConnected(bool connected)
{
    ble = connected;
}

void wifiConnected(bool connected)
{
    wifi = connected;
}

void setDeviceName(const char *name)
{
    strcpy(deviceName, name);
}

void setBleMsg(const char *msg)
{
    strcpy(bleMsg, msg);
}

void refreshClock()
{
    if (xClockHandle != NULL)
    {
        vTaskDelete(xClockHandle);
        xTaskCreate(clockTask, "Screen-Clock", 4096, &guider_ui, 1, &xClockHandle);
    }
    else
    {
        xTaskCreate(clockTask, "Screen-Clock", 4096, &guider_ui, 1, &xClockHandle);
    }
}

// 0: Times; 1:BLE ; 2: Wi-Fi; 3: Vocab; 4: Weather;
void initialComplete(uint8_t module)
{
    completedInitial |= 1 << module;
    if (completedInitial == 0b1111)
    { // TODO: Change this to 0b11111 when weather is fixed
        ui_load_scr_animation(&guider_ui, &guider_ui.mainScreen, guider_ui.mainScreen_del, &guider_ui.loadingScreen_del, setup_scr_mainScreen, LV_SCR_LOAD_ANIM_NONE, 200, 200, true, true);
    }
}

void soundAlarm()
{
    //Sound the alarm by using buzzer APP
    setAlarmType(lv_roller_get_selected(guider_ui.buzzerScreen_roller_1));
    playAlarm();
}

void basicTimer(void *pvParameters)
{
    timerPara_t *timerPara = (timerPara_t *)pvParameters;
    uint32_t remaining_time = timerPara->totalTime;
    uint32_t totalTime = timerPara->totalTime;
    uint8_t lastHour, lastMin;
    isTimerWorking = true;
    bool isPomodoro = timerPara->isPomodoro;

    while (remaining_time > 0)
    {
        if (isTimerWorking)
        {

            remaining_time--;

            uint8_t sec = remaining_time % 60;
            uint8_t min = remaining_time % 3600 / 60;
            uint8_t hour = remaining_time / 3600;
            uint8_t bar_progress_counter = 1;

            char str[3];
            sprintf(str, "%02d", sec);

            char result[2];
            result[0] = str[0];
            result[1] = '\0';
            lv_label_set_text(guider_ui.timerScreen_label_sec1, result);
            result[0] = str[1];
            lv_label_set_text(guider_ui.timerScreen_label_sec2, result);

            if (lastMin != min)
            {
                lastMin = min;
                char str[3];
                sprintf(str, "%02d", min);

                char result[2];
                result[0] = str[0];
                result[1] = '\0';
                lv_label_set_text(guider_ui.timerScreen_label_min1, result);
                result[0] = str[1];
                lv_label_set_text(guider_ui.timerScreen_label_min2, result);
            }

            if (lastHour != hour)
            {
                lastHour = hour;
                char str[3];
                sprintf(str, "%02d", hour);

                char result[2];
                result[0] = str[0];
                result[1] = '\0';
                lv_label_set_text(guider_ui.timerScreen_label_hour1, result);
                result[0] = str[1];
                lv_label_set_text(guider_ui.timerScreen_label_hour2, result);
            }

            lv_bar_set_value(guider_ui.timerScreen_bar_progress, (int32_t)((float)remaining_time / totalTime * 100), LV_ANIM_OFF);
            
            
            vTaskDelay(1000 / portTICK_PERIOD_MS);

        }
        else
        {
            vTaskDelete(NULL);
        }
    }

    if (isPomodoro)
    {
        //Sound short alarms
        setAlarmType(0);
        playAlarm();
        return;
        
    }
    else
    {
        ui_animation(guider_ui.timerScreen_btn_stopalarm, 250, 0, lv_obj_get_y(guider_ui.timerScreen_btn_stopalarm), 150, &lv_anim_path_ease_in, 0, 0, 0, 0, (lv_anim_exec_xcb_t)lv_obj_set_y, NULL, NULL, NULL);
         //Sound infinity alarms
        while (isTimerWorking)
        {
            playAlarm();
        }
        stopAlarm();
        
    }
    vTaskDelete(NULL);
}



void pomodorosTimer(void *pvParameters)
{
    isTimerWorking = true;

    while (isTimerWorking)
    {
        timerPara_t timerPara;
        for (int i = 0; i < Lap; i++)
        {
            timerPara.totalTime = WorkingTime * 60;
            timerPara.isPomodoro = true;
            lv_obj_set_style_bg_color(guider_ui.timerScreen_bar_progress, lv_color_hex(0xf62195), LV_PART_INDICATOR|LV_STATE_DEFAULT);    
            basicTimer(&timerPara);

            timerPara.totalTime = SBreakTime * 60;
            lv_obj_set_style_bg_color(guider_ui.timerScreen_bar_progress, lv_color_hex(0x88e32e), LV_PART_INDICATOR|LV_STATE_DEFAULT);
            basicTimer(&timerPara);
        }
        timerPara.totalTime = LBreakTime * 60;
        lv_obj_set_style_bg_color(guider_ui.timerScreen_bar_progress, lv_color_hex(0x892ee3), LV_PART_INDICATOR|LV_STATE_DEFAULT);
        basicTimer(&timerPara);
    }

    vTaskDelete(NULL);
}

void setTimer()
{
    
    uint32_t totaltime = lv_roller_get_selected(guider_ui.setTimerScreen_roller_sec2) + lv_roller_get_selected(guider_ui.setTimerScreen_roller_sec1) *10;
    totaltime += (lv_roller_get_selected(guider_ui.setTimerScreen_roller_min2) + lv_roller_get_selected(guider_ui.setTimerScreen_roller_min1) *10) *60;
    totaltime += (lv_roller_get_selected(guider_ui.setTimerScreen_roller_hour2) + lv_roller_get_selected(guider_ui.setTimerScreen_roller_hour1) *10) *3600;
    timerPara_t timerPara1;
    timerPara1.totalTime = totaltime;
    timerPara1.isPomodoro = false;
    xTaskCreate(basicTimer, "BasicTimer", 4096, &timerPara1, 2, NULL);
    
    
}

void LVtimerStop()
{
    isTimerWorking = false;
}

void updateSliderValue(uint8_t slider, uint8_t value)
{
    switch (slider)
    {
    case 0:
        WorkingTime = value;
        break;
    case 1:
        SBreakTime = value;
        break;
    case 2:
        Lap = value;
        break;
    case 3:
        LBreakTime = value;
        break;
    default:
        break;
    }
}

// display Vocab
void displayVocab(int vocab_flag)
{
    Vocab vocab;
    std::string pVocab, pDefinition;
    switch (vocab_flag)
    {
    case 0:
        // previousVocab
        vocab = previousVocab();
        pVocab = vocab.word.c_str();
        
        for (const auto& dC : vocab.definitions) {
        pDefinition = pDefinition + "\n" + dC.c_str();

        }
        lv_label_set_text(guider_ui.vocabScreen_label_vocab, pVocab.c_str());
        lv_label_set_text(guider_ui.vocabScreen_label_definition, pDefinition.c_str());

        break;
    
    case 1:
        // nextVocab
        vocab = nextVocab();
        pVocab = vocab.word.c_str();
        
        for (const auto& dC : vocab.definitions) {
        pDefinition = pDefinition + "\n" + dC.c_str();

        }
        lv_label_set_text(guider_ui.vocabScreen_label_vocab, pVocab.c_str());
        lv_label_set_text(guider_ui.vocabScreen_label_definition, pDefinition.c_str());
        break;

    default:
        break;
    }
    
}


void custom_init(lv_ui *ui)
{
    xTaskCreate(clockTask, "Screen-Clock", 4096, ui, 1, &xClockHandle);
}
