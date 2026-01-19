/*
* Copyright 2024 NXP
* NXP Proprietary. This software is owned or controlled by NXP and may only be used strictly in
* accordance with the applicable license terms. By expressly accepting such terms or by downloading, installing,
* activating and/or otherwise using the software, you are agreeing that you have read, and that you agree to
* comply with and are bound by, such license terms.  If you do not agree to be bound by the applicable license
* terms, then you may not retain, install, activate or otherwise use the software.
*/

#ifndef __CUSTOM_H_
#define __CUSTOM_H_
#ifdef __cplusplus
extern "C" {
#endif

#include "../generated/gui_guider.h"

// Time constants
static const char* daysNames[] = {
    "SUN",
    "MON",
    "TUE",
    "WED",
    "THU",
    "FRI",
    "SAT"
};

// Month names
static const char* monthsNames[] = {
    "JAN",
    "FEB",
    "MAR",
    "APR",
    "MAY",
    "JUN",
    "JUL",
    "AUG",
    "OCT",
    "NOV",
    "DEC"
};

void custom_init(lv_ui *ui);

void initialComplete(uint8_t module);

void bleConnected(bool connected);

void wifiConnected(bool connected);

void setDeviceName(const char* name);

// The message MUST be less than 512 characters
void setBleMsg(const char* msg);

void pomodorosStop();

void updateSliderValue(uint8_t slider, uint8_t value);

void pomodorosTimer(void *pvParameters);

void LVtimerStop();

void setTimer();

void soundAlarm();

void displayVocab(int vocab_flag);

void mainScreenAlarmStop();

bool getAlarmActive();

void changeBLEPairing(bool pairing);

#ifdef __cplusplus
}
#endif
#endif /* EVENT_CB_H_ */
