/*
* Copyright 2025 NXP
* NXP Proprietary. This software is owned or controlled by NXP and may only be used strictly in
* accordance with the applicable license terms. By expressly accepting such terms or by downloading, installing,
* activating and/or otherwise using the software, you are agreeing that you have read, and that you agree to
* comply with and are bound by, such license terms.  If you do not agree to be bound by the applicable license
* terms, then you may not retain, install, activate or otherwise use the software.
*/

#ifndef GUI_GUIDER_H
#define GUI_GUIDER_H
#ifdef __cplusplus
extern "C" {
#endif

#include "lvgl.h"

typedef struct
{
  
	lv_obj_t *loadingScreen;
	bool loadingScreen_del;
	lv_obj_t *loadingScreen_spinner_1;
	lv_obj_t *mainScreen;
	bool mainScreen_del;
	lv_obj_t *mainScreen_cont_clock;
	lv_obj_t *mainScreen_cont_time;
	lv_obj_t *mainScreen_label_hour1;
	lv_obj_t *mainScreen_label_hour2;
	lv_obj_t *mainScreen_label_min1;
	lv_obj_t *mainScreen_label_min2;
	lv_obj_t *mainScreen_label_sec;
	lv_obj_t *mainScreen_label_ampm;
	lv_obj_t *mainScreen_cont_date;
	lv_obj_t *mainScreen_label_month;
	lv_obj_t *mainScreen_label_date;
	lv_obj_t *mainScreen_cont_head;
	lv_obj_t *mainScreen_label_dow;
	lv_obj_t *mainScreen_label_temp;
	lv_obj_t *mainScreen_img_temp;
	lv_obj_t *mainScreen_cont_menu;
	lv_obj_t *mainScreen_tileview_menu;
	lv_obj_t *mainScreen_tileview_menu_tile1;
	lv_obj_t *mainScreen_tileview_menu_tile2;
	lv_obj_t *mainScreen_imgbtn_wifible;
	lv_obj_t *mainScreen_imgbtn_wifible_label;
	lv_obj_t *mainScreen_imgbtn_weather;
	lv_obj_t *mainScreen_imgbtn_weather_label;
	lv_obj_t *mainScreen_imgbtn_vocab;
	lv_obj_t *mainScreen_imgbtn_vocab_label;
	lv_obj_t *mainScreen_imgbtn_pomodoro;
	lv_obj_t *mainScreen_imgbtn_pomodoro_label;
	lv_obj_t *mainScreen_imgbtn_1;
	lv_obj_t *mainScreen_imgbtn_1_label;
	lv_obj_t *mainScreen_imgbtn_buzzer;
	lv_obj_t *mainScreen_imgbtn_buzzer_label;
	lv_obj_t *mainScreen_cont_alarm;
	lv_obj_t *mainScreen_btn_stop;
	lv_obj_t *mainScreen_btn_stop_label;
	lv_obj_t *mainScreen_label_alarmtime;
	lv_obj_t *mainScreen_img_alarm;
	lv_obj_t *wifibleScreen;
	bool wifibleScreen_del;
	lv_obj_t *wifibleScreen_cont_wifible;
	lv_obj_t *wifibleScreen_imgbtn_return1;
	lv_obj_t *wifibleScreen_imgbtn_return1_label;
	lv_obj_t *wifibleScreen_label_blemsg;
	lv_obj_t *wifibleScreen_label_7;
	lv_obj_t *wifibleScreen_sw_discoverable;
	lv_obj_t *wifibleScreen_label_6;
	lv_obj_t *wifibleScreen_label_blestatus;
	lv_obj_t *wifibleScreen_label_4;
	lv_obj_t *wifibleScreen_label_wifistatus;
	lv_obj_t *wifibleScreen_label_2;
	lv_obj_t *wifibleScreen_label_devicename;
	lv_obj_t *wifibleScreen_label_9;
	lv_obj_t *weatherScreen;
	bool weatherScreen_del;
	lv_obj_t *weatherScreen_cont_wifible;
	lv_obj_t *weatherScreen_img_1;
	lv_obj_t *weatherScreen_img_4;
	lv_obj_t *weatherScreen_label_feellike;
	lv_obj_t *weatherScreen_label_5;
	lv_obj_t *weatherScreen_label_tempmin;
	lv_obj_t *weatherScreen_img_3;
	lv_obj_t *weatherScreen_label_temp;
	lv_obj_t *weatherScreen_label_tempMax;
	lv_obj_t *weatherScreen_img_2;
	lv_obj_t *weatherScreen_label_1;
	lv_obj_t *weatherScreen_img_6;
	lv_obj_t *weatherScreen_img_7;
	lv_obj_t *weatherScreen_img_5;
	lv_obj_t *weatherScreen_label_huminity;
	lv_obj_t *weatherScreen_label_pressure;
	lv_obj_t *weatherScreen_label_windspeed;
	lv_obj_t *weatherScreen_label_winddirect;
	lv_obj_t *weatherScreen_imgbtn_return;
	lv_obj_t *weatherScreen_imgbtn_return_label;
	lv_obj_t *vocabScreen;
	bool vocabScreen_del;
	lv_obj_t *vocabScreen_cont_vocab;
	lv_obj_t *vocabScreen_label_definition;
	lv_obj_t *vocabScreen_label_vocab;
	lv_obj_t *vocabScreen_imgbtn_2;
	lv_obj_t *vocabScreen_imgbtn_2_label;
	lv_obj_t *vocabScreen_imgbtn_3;
	lv_obj_t *vocabScreen_imgbtn_3_label;
	lv_obj_t *vocabScreen_imgbtn_4;
	lv_obj_t *vocabScreen_imgbtn_4_label;
	lv_obj_t *pomodoroScreen;
	bool pomodoroScreen_del;
	lv_obj_t *pomodoroScreen_cont_pomodoros;
	lv_obj_t *pomodoroScreen_label_1;
	lv_obj_t *pomodoroScreen_label_2;
	lv_obj_t *pomodoroScreen_label_3;
	lv_obj_t *pomodoroScreen_label_worktime;
	lv_obj_t *pomodoroScreen_label_shortbreak;
	lv_obj_t *pomodoroScreen_slider_shortbreak;
	lv_obj_t *pomodoroScreen_slider_worktime;
	lv_obj_t *pomodoroScreen_slider_lapperlong;
	lv_obj_t *pomodoroScreen_label_lapperlong;
	lv_obj_t *pomodoroScreen_label_6;
	lv_obj_t *pomodoroScreen_label_8;
	lv_obj_t *pomodoroScreen_slider_longbreak;
	lv_obj_t *pomodoroScreen_label_longbreak;
	lv_obj_t *pomodoroScreen_btn_startpomodoros;
	lv_obj_t *pomodoroScreen_btn_startpomodoros_label;
	lv_obj_t *pomodoroScreen_imgbtn_2;
	lv_obj_t *pomodoroScreen_imgbtn_2_label;
	lv_obj_t *pomodoroScreen_label_9;
	lv_obj_t *pomodoroScreen_label_10;
	lv_obj_t *pomodoroScreen_label_11;
	lv_obj_t *pomodoroScreen_label_12;
	lv_obj_t *timerScreen;
	bool timerScreen_del;
	lv_obj_t *timerScreen_cont_pomodoros;
	lv_obj_t *timerScreen_imgbtn_3;
	lv_obj_t *timerScreen_imgbtn_3_label;
	lv_obj_t *timerScreen_btn_stopalarm;
	lv_obj_t *timerScreen_btn_stopalarm_label;
	lv_obj_t *timerScreen_label_colon2;
	lv_obj_t *timerScreen_label_colon1;
	lv_obj_t *timerScreen_label_sec2;
	lv_obj_t *timerScreen_label_sec1;
	lv_obj_t *timerScreen_label_min2;
	lv_obj_t *timerScreen_label_min1;
	lv_obj_t *timerScreen_label_hour2;
	lv_obj_t *timerScreen_label_hour1;
	lv_obj_t *timerScreen_bar_progress;
	lv_obj_t *timerScreen_label_currenttime;
	lv_obj_t *timerScreen_cont_returnConfirm;
	lv_obj_t *timerScreen_label_1;
	lv_obj_t *timerScreen_btn_yes;
	lv_obj_t *timerScreen_btn_yes_label;
	lv_obj_t *timerScreen_btn_no;
	lv_obj_t *timerScreen_btn_no_label;
	lv_obj_t *setTimerScreen;
	bool setTimerScreen_del;
	lv_obj_t *setTimerScreen_cont_settimer;
	lv_obj_t *setTimerScreen_imgbtn_return;
	lv_obj_t *setTimerScreen_imgbtn_return_label;
	lv_obj_t *setTimerScreen_label_currenttime;
	lv_obj_t *setTimerScreen_img_4;
	lv_obj_t *setTimerScreen_roller_hour1;
	lv_obj_t *setTimerScreen_roller_hour2;
	lv_obj_t *setTimerScreen_roller_min1;
	lv_obj_t *setTimerScreen_roller_min2;
	lv_obj_t *setTimerScreen_roller_sec1;
	lv_obj_t *setTimerScreen_label_4;
	lv_obj_t *setTimerScreen_roller_sec2;
	lv_obj_t *setTimerScreen_label_5;
	lv_obj_t *setTimerScreen_label_6;
	lv_obj_t *setTimerScreen_img_1;
	lv_obj_t *setTimerScreen_img_2;
	lv_obj_t *setTimerScreen_img_3;
	lv_obj_t *setTimerScreen_img_5;
	lv_obj_t *setTimerScreen_img_6;
	lv_obj_t *setTimerScreen_img_7;
	lv_obj_t *setTimerScreen_img_8;
	lv_obj_t *setTimerScreen_img_9;
	lv_obj_t *setTimerScreen_img_10;
	lv_obj_t *setTimerScreen_img_11;
	lv_obj_t *setTimerScreen_img_12;
	lv_obj_t *setTimerScreen_btn_start;
	lv_obj_t *setTimerScreen_btn_start_label;
	lv_obj_t *dummyScreen;
	bool dummyScreen_del;
	lv_obj_t *dummyScreen_img_1;
	lv_obj_t *dummyScreen_img_2;
	lv_obj_t *dummyScreen_img_3;
	lv_obj_t *dummyScreen_img_4;
	lv_obj_t *dummyScreen_img_5;
	lv_obj_t *dummyScreen_img_6;
	lv_obj_t *dummyScreen_img_7;
	lv_obj_t *dummyScreen_img_8;
	lv_obj_t *dummyScreen_img_9;
	lv_obj_t *dummyScreen_img_10;
	lv_obj_t *dummyScreen_img_11;
	lv_obj_t *dummyScreen_img_12;
	lv_obj_t *dummyScreen_img_13;
	lv_obj_t *dummyScreen_img_14;
	lv_obj_t *dummyScreen_img_15;
	lv_obj_t *dummyScreen_img_16;
	lv_obj_t *dummyScreen_img_17;
	lv_obj_t *dummyScreen_img_18;
	lv_obj_t *dummyScreen_imgbtn_1;
	lv_obj_t *dummyScreen_imgbtn_1_label;
	lv_obj_t *buzzerScreen;
	bool buzzerScreen_del;
	lv_obj_t *buzzerScreen_roller_1;
	lv_obj_t *buzzerScreen_btn_1;
	lv_obj_t *buzzerScreen_btn_1_label;
	lv_obj_t *buzzerScreen_imgbtn_return;
	lv_obj_t *buzzerScreen_imgbtn_return_label;
}lv_ui;

typedef void (*ui_setup_scr_t)(lv_ui * ui);

void ui_init_style(lv_style_t * style);

void ui_load_scr_animation(lv_ui *ui, lv_obj_t ** new_scr, bool new_scr_del, bool * old_scr_del, ui_setup_scr_t setup_scr,
                           lv_scr_load_anim_t anim_type, uint32_t time, uint32_t delay, bool is_clean, bool auto_del);

void ui_animation(void * var, int32_t duration, int32_t delay, int32_t start_value, int32_t end_value, lv_anim_path_cb_t path_cb,
                       uint16_t repeat_cnt, uint32_t repeat_delay, uint32_t playback_time, uint32_t playback_delay,
                       lv_anim_exec_xcb_t exec_cb, lv_anim_start_cb_t start_cb, lv_anim_ready_cb_t ready_cb, lv_anim_deleted_cb_t deleted_cb);


void init_scr_del_flag(lv_ui *ui);

void setup_ui(lv_ui *ui);

void init_keyboard(lv_ui *ui);

extern lv_ui guider_ui;


void setup_scr_loadingScreen(lv_ui *ui);
void setup_scr_mainScreen(lv_ui *ui);
void setup_scr_wifibleScreen(lv_ui *ui);
void setup_scr_weatherScreen(lv_ui *ui);
void setup_scr_vocabScreen(lv_ui *ui);
void setup_scr_pomodoroScreen(lv_ui *ui);
void setup_scr_timerScreen(lv_ui *ui);
void setup_scr_setTimerScreen(lv_ui *ui);
void setup_scr_dummyScreen(lv_ui *ui);
void setup_scr_buzzerScreen(lv_ui *ui);

LV_IMG_DECLARE(_fypbackground_320x240);

LV_IMG_DECLARE(_fypbackground_320x240);
LV_IMG_DECLARE(_icon_temperature_alpha_35x35);
LV_IMG_DECLARE(_icon_wireless_alpha_55x55);
LV_IMG_DECLARE(_icon_wireless_pressed_alpha_55x55);
LV_IMG_DECLARE(_icon_weather_alpha_55x55);
LV_IMG_DECLARE(_icon_weather_pressed_alpha_55x55);
LV_IMG_DECLARE(_icon_vocab_alpha_55x55);
LV_IMG_DECLARE(_icon_vocab_pressed_alpha_55x55);
LV_IMG_DECLARE(_icon_tomato_alpha_55x55);
LV_IMG_DECLARE(_icon_tomato_pressed_alpha_55x55);
LV_IMG_DECLARE(_icon_timer_alpha_55x55);
LV_IMG_DECLARE(_icon_timer_pressed_alpha_55x55);
LV_IMG_DECLARE(_icon_alarmclock_alpha_40x40);
LV_IMG_DECLARE(_icon_headphone_alpha_55x55);
LV_IMG_DECLARE(_icon_headphone_pressed_alpha_55x55);

LV_IMG_DECLARE(_fypbackground_320x240);
LV_IMG_DECLARE(_icon_return_alpha_40x40);
LV_IMG_DECLARE(_icon_return_pressed_alpha_40x40);

LV_IMG_DECLARE(_fypbackground_320x240);
LV_IMG_DECLARE(_02d_alpha_150x150);
LV_IMG_DECLARE(_icon_water_alpha_30x30);
LV_IMG_DECLARE(_icon_uparrow_alpha_30x25);
LV_IMG_DECLARE(_icon_uparrow_alpha_30x25);
LV_IMG_DECLARE(_icon_wind_alpha_30x30);
LV_IMG_DECLARE(_icon_compass_alpha_30x30);
LV_IMG_DECLARE(_icon_pressure_alpha_30x30);
LV_IMG_DECLARE(_icon_return_alpha_40x40);
LV_IMG_DECLARE(_icon_return_pressed_alpha_40x40);

LV_IMG_DECLARE(_fypbackground_320x240);
LV_IMG_DECLARE(_icon_return_alpha_40x40);
LV_IMG_DECLARE(_icon_return_pressed_alpha_40x40);
LV_IMG_DECLARE(_icon_leftarrow_alpha_25x25);
LV_IMG_DECLARE(_icon_leftarrow_pressed_alpha_25x25);
LV_IMG_DECLARE(_icon_rightarrow_alpha_25x25);
LV_IMG_DECLARE(_icon_rightarrow_pressed_alpha_25x25);

LV_IMG_DECLARE(_fypbackground_320x240);
LV_IMG_DECLARE(_icon_return_alpha_40x40);
LV_IMG_DECLARE(_icon_return_pressed_alpha_40x40);

LV_IMG_DECLARE(_fypbackground_320x240);
LV_IMG_DECLARE(_icon_return_alpha_40x40);
LV_IMG_DECLARE(_icon_return_pressed_alpha_40x40);

LV_IMG_DECLARE(_fypbackground_320x240);
LV_IMG_DECLARE(_icon_return_alpha_40x40);
LV_IMG_DECLARE(_icon_return_pressed_alpha_40x40);
LV_IMG_DECLARE(_icon_uparrow2_alpha_25x10);
LV_IMG_DECLARE(_icon_uparrow2_alpha_25x10);
LV_IMG_DECLARE(_icon_uparrow2_alpha_25x10);
LV_IMG_DECLARE(_icon_uparrow2_alpha_25x10);
LV_IMG_DECLARE(_icon_uparrow2_alpha_25x10);
LV_IMG_DECLARE(_icon_uparrow2_alpha_25x10);
LV_IMG_DECLARE(_icon_uparrow2_alpha_25x7);
LV_IMG_DECLARE(_icon_uparrow2_alpha_25x7);
LV_IMG_DECLARE(_icon_uparrow2_alpha_25x7);
LV_IMG_DECLARE(_icon_uparrow2_alpha_25x7);
LV_IMG_DECLARE(_icon_uparrow2_alpha_25x7);
LV_IMG_DECLARE(_icon_uparrow2_alpha_25x7);

LV_IMG_DECLARE(_fypbackground_320x240);
LV_IMG_DECLARE(_01d_alpha_150x150);
LV_IMG_DECLARE(_01n_alpha_150x150);
LV_IMG_DECLARE(_04n_alpha_150x150);
LV_IMG_DECLARE(_03d_alpha_150x150);
LV_IMG_DECLARE(_03n_alpha_150x150);
LV_IMG_DECLARE(_02n_alpha_150x150);
LV_IMG_DECLARE(_04d_alpha_150x150);
LV_IMG_DECLARE(_02d_alpha_150x150);
LV_IMG_DECLARE(_09d_alpha_150x150);
LV_IMG_DECLARE(_09n_alpha_150x150);
LV_IMG_DECLARE(_10n_alpha_150x150);
LV_IMG_DECLARE(_10d_alpha_150x150);
LV_IMG_DECLARE(_11d_alpha_150x150);
LV_IMG_DECLARE(_11n_alpha_150x150);
LV_IMG_DECLARE(_13d_alpha_151x150);
LV_IMG_DECLARE(_13n_alpha_150x150);
LV_IMG_DECLARE(_50d_alpha_150x150);
LV_IMG_DECLARE(_50n_alpha_150x150);
LV_IMG_DECLARE(_icon_return_alpha_40x40);
LV_IMG_DECLARE(_icon_return_pressed_alpha_40x40);
LV_IMG_DECLARE(_fypbackground_320x240);
LV_IMG_DECLARE(_icon_return_alpha_40x40);
LV_IMG_DECLARE(_icon_return_pressed_alpha_40x40);
LV_FONT_DECLARE(lv_font_montserratMedium_80)
LV_FONT_DECLARE(lv_font_montserratMedium_16)
LV_FONT_DECLARE(lv_font_montserratMedium_20)
LV_FONT_DECLARE(lv_font_montserratMedium_35)
LV_FONT_DECLARE(lv_font_montserratMedium_12)
LV_FONT_DECLARE(lv_font_montserratMedium_28)
LV_FONT_DECLARE(lv_font_montserratMedium_30)
LV_FONT_DECLARE(lv_font_montserratMedium_49)
LV_FONT_DECLARE(lv_font_montserratMedium_19)
LV_FONT_DECLARE(lv_font_montserratMedium_25)
LV_FONT_DECLARE(lv_font_montserratMedium_18)
LV_FONT_DECLARE(lv_font_montserratMedium_24)
LV_FONT_DECLARE(lv_font_montserratMedium_17)
LV_FONT_DECLARE(lv_font_montserratMedium_60)
LV_FONT_DECLARE(lv_font_montserratMedium_23)
LV_FONT_DECLARE(lv_font_montserratMedium_45)
LV_FONT_DECLARE(lv_font_montserratMedium_65)


#ifdef __cplusplus
}
#endif
#endif
