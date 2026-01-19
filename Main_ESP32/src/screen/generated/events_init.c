/*
* Copyright 2025 NXP
* NXP Proprietary. This software is owned or controlled by NXP and may only be used strictly in
* accordance with the applicable license terms. By expressly accepting such terms or by downloading, installing,
* activating and/or otherwise using the software, you are agreeing that you have read, and that you agree to
* comply with and are bound by, such license terms.  If you do not agree to be bound by the applicable license
* terms, then you may not retain, install, activate or otherwise use the software.
*/

#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "events_init.h"
#include <stdio.h>
#include "lvgl.h"
#include "../custom/custom.h"

#if LV_USE_GUIDER_SIMULATOR && LV_USE_FREEMASTER
#include "freemaster_client.h"
#endif


static void loadingScreen_event_handler (lv_event_t *e)
{
    lv_event_code_t code = lv_event_get_code(e);
    switch (code) {
    case LV_EVENT_SCREEN_LOADED:
    {
        break;
    }
    default:
        break;
    }
}

void events_init_loadingScreen (lv_ui *ui)
{
    lv_obj_add_event_cb(ui->loadingScreen, loadingScreen_event_handler, LV_EVENT_ALL, ui);
}

static void mainScreen_event_handler (lv_event_t *e)
{
    lv_event_code_t code = lv_event_get_code(e);
    switch (code) {
    case LV_EVENT_SCREEN_LOADED:
    {
        lv_obj_clear_flag(guider_ui.mainScreen, LV_OBJ_FLAG_SCROLLABLE | LV_OBJ_FLAG_IGNORE_LAYOUT);
        break;
    }
    case LV_EVENT_GESTURE:
    {
        lv_dir_t dir = lv_indev_get_gesture_dir(lv_indev_get_act());
        switch(dir) {
        case LV_DIR_LEFT:
        {
            if (!getAlarmActive()) {
                lv_indev_wait_release(lv_indev_get_act());
                ui_animation(guider_ui.mainScreen_cont_menu, 250, 0, lv_obj_get_x(guider_ui.mainScreen_cont_menu), 250, &lv_anim_path_ease_in_out, 0, 0, 0, 0, (lv_anim_exec_xcb_t)lv_obj_set_x, NULL, NULL, NULL);
            }
            break;
        }
        case LV_DIR_RIGHT:
        {
            lv_indev_wait_release(lv_indev_get_act());
            ui_animation(guider_ui.mainScreen_cont_menu, 250, 0, lv_obj_get_x(guider_ui.mainScreen_cont_menu), 320, &lv_anim_path_ease_in_out, 0, 0, 0, 0, (lv_anim_exec_xcb_t)lv_obj_set_x, NULL, NULL, NULL);
            break;
        }
        default:
            break;
        }
        break;
    }
    default:
        break;
    }
}

static void mainScreen_cont_clock_event_handler (lv_event_t *e)
{
    lv_event_code_t code = lv_event_get_code(e);
    switch (code) {
    case LV_EVENT_CLICKED:
    {
        ui_animation(guider_ui.mainScreen_cont_menu, 250, 0, lv_obj_get_x(guider_ui.mainScreen_cont_menu), 320, &lv_anim_path_ease_in_out, 0, 0, 0, 0, (lv_anim_exec_xcb_t)lv_obj_set_x, NULL, NULL, NULL);
        break;
    }
    default:
        break;
    }
}

static void mainScreen_imgbtn_wifible_event_handler (lv_event_t *e)
{
    lv_event_code_t code = lv_event_get_code(e);
    switch (code) {
    case LV_EVENT_CLICKED:
    {
        ui_load_scr_animation(&guider_ui, &guider_ui.wifibleScreen, guider_ui.wifibleScreen_del, &guider_ui.mainScreen_del, setup_scr_wifibleScreen, LV_SCR_LOAD_ANIM_NONE, 200, 200, false, false);
        break;
    }
    default:
        break;
    }
}

static void mainScreen_imgbtn_weather_event_handler (lv_event_t *e)
{
    lv_event_code_t code = lv_event_get_code(e);
    switch (code) {
    case LV_EVENT_CLICKED:
    {
        ui_load_scr_animation(&guider_ui, &guider_ui.weatherScreen, guider_ui.weatherScreen_del, &guider_ui.mainScreen_del, setup_scr_weatherScreen, LV_SCR_LOAD_ANIM_NONE, 200, 200, false, false);
        break;
    }
    default:
        break;
    }
}

static void mainScreen_imgbtn_vocab_event_handler (lv_event_t *e)
{
    lv_event_code_t code = lv_event_get_code(e);
    switch (code) {
    case LV_EVENT_CLICKED:
    {
        ui_load_scr_animation(&guider_ui, &guider_ui.vocabScreen, guider_ui.vocabScreen_del, &guider_ui.mainScreen_del, setup_scr_vocabScreen, LV_SCR_LOAD_ANIM_NONE, 200, 200, false, false);
        break;
    }
    default:
        break;
    }
}

static void mainScreen_imgbtn_pomodoro_event_handler (lv_event_t *e)
{
    lv_event_code_t code = lv_event_get_code(e);
    switch (code) {
    case LV_EVENT_CLICKED:
    {
        ui_load_scr_animation(&guider_ui, &guider_ui.pomodoroScreen, guider_ui.pomodoroScreen_del, &guider_ui.mainScreen_del, setup_scr_pomodoroScreen, LV_SCR_LOAD_ANIM_NONE, 200, 200, false, false);
        break;
    }
    default:
        break;
    }
}

static void mainScreen_imgbtn_1_event_handler (lv_event_t *e)
{
    lv_event_code_t code = lv_event_get_code(e);
    switch (code) {
    case LV_EVENT_CLICKED:
    {
        ui_load_scr_animation(&guider_ui, &guider_ui.setTimerScreen, guider_ui.setTimerScreen_del, &guider_ui.mainScreen_del, setup_scr_setTimerScreen, LV_SCR_LOAD_ANIM_NONE, 200, 200, false, false);
        break;
    }
    default:
        break;
    }
}

static void mainScreen_imgbtn_buzzer_event_handler (lv_event_t *e)
{
    lv_event_code_t code = lv_event_get_code(e);
    switch (code) {
    case LV_EVENT_RELEASED:
    {
        ui_load_scr_animation(&guider_ui, &guider_ui.buzzerScreen, guider_ui.buzzerScreen_del, &guider_ui.mainScreen_del, setup_scr_buzzerScreen, LV_SCR_LOAD_ANIM_NONE, 200, 200, false, false);
        break;
    }
    default:
        break;
    }
}

static void mainScreen_btn_stop_event_handler (lv_event_t *e)
{
    lv_event_code_t code = lv_event_get_code(e);
    switch (code) {
    case LV_EVENT_CLICKED:
    {
        mainScreenAlarmStop(&guider_ui);
        break;
    }
    default:
        break;
    }
}

void events_init_mainScreen (lv_ui *ui)
{
    lv_obj_add_event_cb(ui->mainScreen, mainScreen_event_handler, LV_EVENT_ALL, ui);
    lv_obj_add_event_cb(ui->mainScreen_cont_clock, mainScreen_cont_clock_event_handler, LV_EVENT_ALL, ui);
    lv_obj_add_event_cb(ui->mainScreen_imgbtn_wifible, mainScreen_imgbtn_wifible_event_handler, LV_EVENT_ALL, ui);
    lv_obj_add_event_cb(ui->mainScreen_imgbtn_weather, mainScreen_imgbtn_weather_event_handler, LV_EVENT_ALL, ui);
    lv_obj_add_event_cb(ui->mainScreen_imgbtn_vocab, mainScreen_imgbtn_vocab_event_handler, LV_EVENT_ALL, ui);
    lv_obj_add_event_cb(ui->mainScreen_imgbtn_pomodoro, mainScreen_imgbtn_pomodoro_event_handler, LV_EVENT_ALL, ui);
    lv_obj_add_event_cb(ui->mainScreen_imgbtn_1, mainScreen_imgbtn_1_event_handler, LV_EVENT_ALL, ui);
    lv_obj_add_event_cb(ui->mainScreen_imgbtn_buzzer, mainScreen_imgbtn_buzzer_event_handler, LV_EVENT_ALL, ui);
    lv_obj_add_event_cb(ui->mainScreen_btn_stop, mainScreen_btn_stop_event_handler, LV_EVENT_ALL, ui);
}

static void wifibleScreen_event_handler (lv_event_t *e)
{
    lv_event_code_t code = lv_event_get_code(e);
    switch (code) {
    case LV_EVENT_SCREEN_LOADED:
    {
        break;
    }
    default:
        break;
    }
}

static void wifibleScreen_imgbtn_return1_event_handler (lv_event_t *e)
{
    lv_event_code_t code = lv_event_get_code(e);
    switch (code) {
    case LV_EVENT_CLICKED:
    {
        ui_load_scr_animation(&guider_ui, &guider_ui.mainScreen, guider_ui.mainScreen_del, &guider_ui.wifibleScreen_del, setup_scr_mainScreen, LV_SCR_LOAD_ANIM_NONE, 200, 200, false, true);
        break;
    }
    default:
        break;
    }
}

static void wifibleScreen_sw_discoverable_event_handler (lv_event_t *e)
{
    lv_event_code_t code = lv_event_get_code(e);
    switch (code) {
    case LV_EVENT_VALUE_CHANGED:
    {
        lv_obj_t * status_obj = lv_event_get_target(e);
        bool status = lv_obj_has_state(status_obj, LV_STATE_CHECKED);
        changeBLEPairing(status);
        break;
    }
    default:
        break;
    }
}

void events_init_wifibleScreen (lv_ui *ui)
{
    lv_obj_add_event_cb(ui->wifibleScreen, wifibleScreen_event_handler, LV_EVENT_ALL, ui);
    lv_obj_add_event_cb(ui->wifibleScreen_imgbtn_return1, wifibleScreen_imgbtn_return1_event_handler, LV_EVENT_ALL, ui);
    lv_obj_add_event_cb(ui->wifibleScreen_sw_discoverable, wifibleScreen_sw_discoverable_event_handler, LV_EVENT_ALL, ui);
}

static void weatherScreen_event_handler (lv_event_t *e)
{
    lv_event_code_t code = lv_event_get_code(e);
    switch (code) {
    case LV_EVENT_SCREEN_LOADED:
    {
        break;
    }
    default:
        break;
    }
}

static void weatherScreen_imgbtn_return_event_handler (lv_event_t *e)
{
    lv_event_code_t code = lv_event_get_code(e);
    switch (code) {
    case LV_EVENT_CLICKED:
    {
        ui_load_scr_animation(&guider_ui, &guider_ui.mainScreen, guider_ui.mainScreen_del, &guider_ui.weatherScreen_del, setup_scr_mainScreen, LV_SCR_LOAD_ANIM_NONE, 200, 200, false, true);
        break;
    }
    default:
        break;
    }
}

void events_init_weatherScreen (lv_ui *ui)
{
    lv_obj_add_event_cb(ui->weatherScreen, weatherScreen_event_handler, LV_EVENT_ALL, ui);
    lv_obj_add_event_cb(ui->weatherScreen_imgbtn_return, weatherScreen_imgbtn_return_event_handler, LV_EVENT_ALL, ui);
}

static void vocabScreen_event_handler (lv_event_t *e)
{
    lv_event_code_t code = lv_event_get_code(e);
    switch (code) {
    case LV_EVENT_SCREEN_LOADED:
    {
        break;
    }
    default:
        break;
    }
}

static void vocabScreen_imgbtn_2_event_handler (lv_event_t *e)
{
    lv_event_code_t code = lv_event_get_code(e);
    switch (code) {
    case LV_EVENT_CLICKED:
    {
        ui_load_scr_animation(&guider_ui, &guider_ui.mainScreen, guider_ui.mainScreen_del, &guider_ui.vocabScreen_del, setup_scr_mainScreen, LV_SCR_LOAD_ANIM_NONE, 200, 200, false, true);
        break;
    }
    default:
        break;
    }
}

static void vocabScreen_imgbtn_3_event_handler (lv_event_t *e)
{
    lv_event_code_t code = lv_event_get_code(e);
    switch (code) {
    case LV_EVENT_CLICKED:
    {
        displayVocab(0);
        break;
    }
    default:
        break;
    }
}

static void vocabScreen_imgbtn_4_event_handler (lv_event_t *e)
{
    lv_event_code_t code = lv_event_get_code(e);
    switch (code) {
    case LV_EVENT_CLICKED:
    {
        displayVocab(1);
    }
    default:
        break;
    }
}

void events_init_vocabScreen (lv_ui *ui)
{
    lv_obj_add_event_cb(ui->vocabScreen, vocabScreen_event_handler, LV_EVENT_ALL, ui);
    lv_obj_add_event_cb(ui->vocabScreen_imgbtn_2, vocabScreen_imgbtn_2_event_handler, LV_EVENT_ALL, ui);
    lv_obj_add_event_cb(ui->vocabScreen_imgbtn_3, vocabScreen_imgbtn_3_event_handler, LV_EVENT_ALL, ui);
    lv_obj_add_event_cb(ui->vocabScreen_imgbtn_4, vocabScreen_imgbtn_4_event_handler, LV_EVENT_ALL, ui);
}

static void pomodoroScreen_event_handler (lv_event_t *e)
{
    lv_event_code_t code = lv_event_get_code(e);
    switch (code) {
    case LV_EVENT_SCREEN_LOADED:
    {
        break;
    }
    default:
        break;
    }
}

static void pomodoroScreen_slider_shortbreak_event_handler (lv_event_t *e)
{
    lv_event_code_t code = lv_event_get_code(e);
    switch (code) {
    case LV_EVENT_VALUE_CHANGED:
    {
        lv_obj_t *slider = lv_event_get_target(e);
        int value = lv_slider_get_value(slider);

        char value_str[4];
        sprintf(value_str, "%d", value);

        lv_label_set_text(guider_ui.pomodoroScreen_label_shortbreak, value_str);
        updateSliderValue(1, value);
        break;
    }
    default:
        break;
    }
}

static void pomodoroScreen_slider_worktime_event_handler (lv_event_t *e)
{
    lv_event_code_t code = lv_event_get_code(e);
    switch (code) {
    case LV_EVENT_VALUE_CHANGED:
    {
        lv_obj_t *slider = lv_event_get_target(e);
        uint8_t value = lv_slider_get_value(slider);

        char value_str[4];
        sprintf(value_str, "%d", value);

        lv_label_set_text(guider_ui.pomodoroScreen_label_worktime, value_str);
        updateSliderValue(0, value);
        break;
    }
    default:
        break;
    }
}

static void pomodoroScreen_slider_lapperlong_event_handler (lv_event_t *e)
{
    lv_event_code_t code = lv_event_get_code(e);
    switch (code) {
    case LV_EVENT_VALUE_CHANGED:
    {
        lv_obj_t *slider = lv_event_get_target(e);
        int value = lv_slider_get_value(slider);

        char value_str[4];
        sprintf(value_str, "%d", value);

        lv_label_set_text(guider_ui.pomodoroScreen_label_lapperlong, value_str);
        updateSliderValue(2, value);
        break;
    }
    default:
        break;
    }
}

static void pomodoroScreen_slider_longbreak_event_handler (lv_event_t *e)
{
    lv_event_code_t code = lv_event_get_code(e);
    switch (code) {
    case LV_EVENT_VALUE_CHANGED:
    {
        lv_obj_t *slider = lv_event_get_target(e);
        int value = lv_slider_get_value(slider);

        char value_str[4];
        sprintf(value_str, "%d", value);

        lv_label_set_text(guider_ui.pomodoroScreen_label_longbreak, value_str);
        updateSliderValue(3, value);
        break;
    }
    default:
        break;
    }
}

static void pomodoroScreen_btn_startpomodoros_event_handler (lv_event_t *e)
{
    lv_event_code_t code = lv_event_get_code(e);
    switch (code) {
    case LV_EVENT_CLICKED:
    {
        ui_load_scr_animation(&guider_ui, &guider_ui.timerScreen, guider_ui.timerScreen_del, &guider_ui.pomodoroScreen_del, setup_scr_timerScreen, LV_SCR_LOAD_ANIM_NONE, 200, 200, false, true);
        xTaskCreate(pomodorosTimer, "Pomodoro-Task", 2048, NULL, 3, NULL);
        break;
    }
    default:
        break;
    }
}

static void pomodoroScreen_imgbtn_2_event_handler (lv_event_t *e)
{
    lv_event_code_t code = lv_event_get_code(e);
    switch (code) {
    case LV_EVENT_CLICKED:
    {
        ui_load_scr_animation(&guider_ui, &guider_ui.mainScreen, guider_ui.mainScreen_del, &guider_ui.pomodoroScreen_del, setup_scr_mainScreen, LV_SCR_LOAD_ANIM_NONE, 200, 200, false, true);
        break;
    }
    default:
        break;
    }
}

void events_init_pomodoroScreen (lv_ui *ui)
{
    lv_obj_add_event_cb(ui->pomodoroScreen, pomodoroScreen_event_handler, LV_EVENT_ALL, ui);
    lv_obj_add_event_cb(ui->pomodoroScreen_slider_shortbreak, pomodoroScreen_slider_shortbreak_event_handler, LV_EVENT_ALL, ui);
    lv_obj_add_event_cb(ui->pomodoroScreen_slider_worktime, pomodoroScreen_slider_worktime_event_handler, LV_EVENT_ALL, ui);
    lv_obj_add_event_cb(ui->pomodoroScreen_slider_lapperlong, pomodoroScreen_slider_lapperlong_event_handler, LV_EVENT_ALL, ui);
    lv_obj_add_event_cb(ui->pomodoroScreen_slider_longbreak, pomodoroScreen_slider_longbreak_event_handler, LV_EVENT_ALL, ui);
    lv_obj_add_event_cb(ui->pomodoroScreen_btn_startpomodoros, pomodoroScreen_btn_startpomodoros_event_handler, LV_EVENT_ALL, ui);
    lv_obj_add_event_cb(ui->pomodoroScreen_imgbtn_2, pomodoroScreen_imgbtn_2_event_handler, LV_EVENT_ALL, ui);
}

static void timerScreen_event_handler (lv_event_t *e)
{
    lv_event_code_t code = lv_event_get_code(e);
    switch (code) {
    case LV_EVENT_SCREEN_LOADED:
    {
        lv_obj_clear_flag(guider_ui.timerScreen, LV_OBJ_FLAG_SCROLLABLE);
        break;
    }
    default:
        break;
    }
}

static void timerScreen_imgbtn_3_event_handler (lv_event_t *e)
{
    lv_event_code_t code = lv_event_get_code(e);
    switch (code) {
    case LV_EVENT_CLICKED:
    {
        ui_animation(guider_ui.timerScreen_cont_returnConfirm, 250, 0, lv_obj_get_y(guider_ui.timerScreen_cont_returnConfirm), 30, &lv_anim_path_ease_in_out, 0, 0, 0, 0, (lv_anim_exec_xcb_t)lv_obj_set_y, NULL, NULL, NULL);
        break;
    }
    default:
        break;
    }
}

static void timerScreen_btn_stopalarm_event_handler (lv_event_t *e)
{
    lv_event_code_t code = lv_event_get_code(e);
    switch (code) {
    case LV_EVENT_CLICKED:
    {
        LVtimerStop();
        ui_load_scr_animation(&guider_ui, &guider_ui.mainScreen, guider_ui.mainScreen_del, &guider_ui.timerScreen_del, setup_scr_mainScreen, LV_SCR_LOAD_ANIM_NONE, 200, 200, false, true);
        break;
    }
    default:
        break;
    }
}

static void timerScreen_btn_yes_event_handler (lv_event_t *e)
{
    lv_event_code_t code = lv_event_get_code(e);
    switch (code) {
    case LV_EVENT_CLICKED:
    {
        // Stop the timer
        LVtimerStop();
        // Return to Last screen
        ui_load_scr_animation(&guider_ui, &guider_ui.mainScreen, guider_ui.mainScreen_del, &guider_ui.timerScreen_del, setup_scr_mainScreen, LV_SCR_LOAD_ANIM_NONE, 200, 200, false, true);
        break;
    }
    default:
        break;
    }
}

static void timerScreen_btn_no_event_handler (lv_event_t *e)
{
    lv_event_code_t code = lv_event_get_code(e);
    switch (code) {
    case LV_EVENT_CLICKED:
    {
        ui_animation(guider_ui.timerScreen_cont_returnConfirm, 250, 0, lv_obj_get_y(guider_ui.timerScreen_cont_returnConfirm), -150, &lv_anim_path_ease_in, 0, 0, 0, 0, (lv_anim_exec_xcb_t)lv_obj_set_y, NULL, NULL, NULL);
        
        break;
    }
    default:
        break;
    }
}

void events_init_timerScreen (lv_ui *ui)
{
    lv_obj_add_event_cb(ui->timerScreen, timerScreen_event_handler, LV_EVENT_ALL, ui);
    lv_obj_add_event_cb(ui->timerScreen_imgbtn_3, timerScreen_imgbtn_3_event_handler, LV_EVENT_ALL, ui);
    lv_obj_add_event_cb(ui->timerScreen_btn_stopalarm, timerScreen_btn_stopalarm_event_handler, LV_EVENT_ALL, ui);
    lv_obj_add_event_cb(ui->timerScreen_btn_yes, timerScreen_btn_yes_event_handler, LV_EVENT_ALL, ui);
    lv_obj_add_event_cb(ui->timerScreen_btn_no, timerScreen_btn_no_event_handler, LV_EVENT_ALL, ui);
}

static void setTimerScreen_event_handler (lv_event_t *e)
{
    lv_event_code_t code = lv_event_get_code(e);
    switch (code) {
    case LV_EVENT_SCREEN_LOADED:
    {
        break;
    }
    default:
        break;
    }
}

static void setTimerScreen_imgbtn_return_event_handler (lv_event_t *e)
{
    lv_event_code_t code = lv_event_get_code(e);
    switch (code) {
    case LV_EVENT_CLICKED:
    {
        ui_load_scr_animation(&guider_ui, &guider_ui.mainScreen, guider_ui.mainScreen_del, &guider_ui.setTimerScreen_del, setup_scr_mainScreen, LV_SCR_LOAD_ANIM_NONE, 200, 200, false, true);
        break;
    }
    default:
        break;
    }
}

static void setTimerScreen_btn_start_event_handler (lv_event_t *e)
{
    lv_event_code_t code = lv_event_get_code(e);
    switch (code) {
    case LV_EVENT_CLICKED:
    {
        ui_load_scr_animation(&guider_ui, &guider_ui.timerScreen, guider_ui.timerScreen_del, &guider_ui.setTimerScreen_del, setup_scr_timerScreen, LV_SCR_LOAD_ANIM_NONE, 200, 200, false, true);
        setTimer();
        break;
    }
    default:
        break;
    }
}

void events_init_setTimerScreen (lv_ui *ui)
{
    lv_obj_add_event_cb(ui->setTimerScreen, setTimerScreen_event_handler, LV_EVENT_ALL, ui);
    lv_obj_add_event_cb(ui->setTimerScreen_imgbtn_return, setTimerScreen_imgbtn_return_event_handler, LV_EVENT_ALL, ui);
    lv_obj_add_event_cb(ui->setTimerScreen_btn_start, setTimerScreen_btn_start_event_handler, LV_EVENT_ALL, ui);
}

static void dummyScreen_imgbtn_1_event_handler (lv_event_t *e)
{
    lv_event_code_t code = lv_event_get_code(e);
    switch (code) {
    case LV_EVENT_CLICKED:
    {
        ui_load_scr_animation(&guider_ui, &guider_ui.mainScreen, guider_ui.mainScreen_del, &guider_ui.dummyScreen_del, setup_scr_mainScreen, LV_SCR_LOAD_ANIM_NONE, 200, 200, true, true);
        break;
    }
    default:
        break;
    }
}

void events_init_dummyScreen (lv_ui *ui)
{
    lv_obj_add_event_cb(ui->dummyScreen_imgbtn_1, dummyScreen_imgbtn_1_event_handler, LV_EVENT_ALL, ui);
}

static void buzzerScreen_btn_1_event_handler (lv_event_t *e)
{
    lv_event_code_t code = lv_event_get_code(e);
    switch (code) {
    case LV_EVENT_RELEASED:
    {

        soundAlarm();
        break;
    }
    default:
        break;
    }
}

static void buzzerScreen_imgbtn_return_event_handler (lv_event_t *e)
{
    lv_event_code_t code = lv_event_get_code(e);
    switch (code) {
    case LV_EVENT_RELEASED:
    {
        ui_load_scr_animation(&guider_ui, &guider_ui.mainScreen, guider_ui.mainScreen_del, &guider_ui.buzzerScreen_del, setup_scr_mainScreen, LV_SCR_LOAD_ANIM_NONE, 200, 200, false, true);
        break;
    }
    default:
        break;
    }
}

void events_init_buzzerScreen (lv_ui *ui)
{
    lv_obj_add_event_cb(ui->buzzerScreen_btn_1, buzzerScreen_btn_1_event_handler, LV_EVENT_ALL, ui);
    lv_obj_add_event_cb(ui->buzzerScreen_imgbtn_return, buzzerScreen_imgbtn_return_event_handler, LV_EVENT_ALL, ui);
}

void events_init(lv_ui *ui)
{

}
