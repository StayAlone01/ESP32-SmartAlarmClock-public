/*
* Copyright 2025 NXP
* NXP Proprietary. This software is owned or controlled by NXP and may only be used strictly in
* accordance with the applicable license terms. By expressly accepting such terms or by downloading, installing,
* activating and/or otherwise using the software, you are agreeing that you have read, and that you agree to
* comply with and are bound by, such license terms.  If you do not agree to be bound by the applicable license
* terms, then you may not retain, install, activate or otherwise use the software.
*/

#include "lvgl.h"
#include <stdio.h>
#include "gui_guider.h"
#include "events_init.h"
#include "widgets_init.h"
#include "../custom/custom.h"



void setup_scr_pomodoroScreen(lv_ui *ui)
{
    //Write codes pomodoroScreen
    ui->pomodoroScreen = lv_obj_create(NULL);
    lv_obj_set_size(ui->pomodoroScreen, 320, 240);
    lv_obj_set_scrollbar_mode(ui->pomodoroScreen, LV_SCROLLBAR_MODE_OFF);

    //Write style for pomodoroScreen, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_bg_opa(ui->pomodoroScreen, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes pomodoroScreen_cont_pomodoros
    ui->pomodoroScreen_cont_pomodoros = lv_obj_create(ui->pomodoroScreen);
    lv_obj_set_pos(ui->pomodoroScreen_cont_pomodoros, 0, 0);
    lv_obj_set_size(ui->pomodoroScreen_cont_pomodoros, 320, 240);
    lv_obj_set_scrollbar_mode(ui->pomodoroScreen_cont_pomodoros, LV_SCROLLBAR_MODE_OFF);

    //Write style for pomodoroScreen_cont_pomodoros, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->pomodoroScreen_cont_pomodoros, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->pomodoroScreen_cont_pomodoros, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->pomodoroScreen_cont_pomodoros, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_color(ui->pomodoroScreen_cont_pomodoros, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_grad_dir(ui->pomodoroScreen_cont_pomodoros, LV_GRAD_DIR_NONE, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->pomodoroScreen_cont_pomodoros, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->pomodoroScreen_cont_pomodoros, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->pomodoroScreen_cont_pomodoros, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->pomodoroScreen_cont_pomodoros, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_img_src(ui->pomodoroScreen_cont_pomodoros, &_fypbackground_320x240, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_img_opa(ui->pomodoroScreen_cont_pomodoros, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_img_recolor_opa(ui->pomodoroScreen_cont_pomodoros, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->pomodoroScreen_cont_pomodoros, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes pomodoroScreen_label_1
    ui->pomodoroScreen_label_1 = lv_label_create(ui->pomodoroScreen_cont_pomodoros);
    lv_label_set_text(ui->pomodoroScreen_label_1, "Pomodoros Timer");
    lv_label_set_long_mode(ui->pomodoroScreen_label_1, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->pomodoroScreen_label_1, 46, 15);
    lv_obj_set_size(ui->pomodoroScreen_label_1, 230, 32);

    //Write style for pomodoroScreen_label_1, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->pomodoroScreen_label_1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->pomodoroScreen_label_1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->pomodoroScreen_label_1, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->pomodoroScreen_label_1, &lv_font_montserratMedium_24, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->pomodoroScreen_label_1, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->pomodoroScreen_label_1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->pomodoroScreen_label_1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->pomodoroScreen_label_1, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->pomodoroScreen_label_1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->pomodoroScreen_label_1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->pomodoroScreen_label_1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->pomodoroScreen_label_1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->pomodoroScreen_label_1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->pomodoroScreen_label_1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes pomodoroScreen_label_2
    ui->pomodoroScreen_label_2 = lv_label_create(ui->pomodoroScreen_cont_pomodoros);
    lv_label_set_text(ui->pomodoroScreen_label_2, "Working time:");
    lv_label_set_long_mode(ui->pomodoroScreen_label_2, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->pomodoroScreen_label_2, 40, 50);
    lv_obj_set_size(ui->pomodoroScreen_label_2, 163, 20);

    //Write style for pomodoroScreen_label_2, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->pomodoroScreen_label_2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->pomodoroScreen_label_2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->pomodoroScreen_label_2, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->pomodoroScreen_label_2, &lv_font_montserratMedium_17, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->pomodoroScreen_label_2, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->pomodoroScreen_label_2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->pomodoroScreen_label_2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->pomodoroScreen_label_2, LV_TEXT_ALIGN_LEFT, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->pomodoroScreen_label_2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->pomodoroScreen_label_2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->pomodoroScreen_label_2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->pomodoroScreen_label_2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->pomodoroScreen_label_2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->pomodoroScreen_label_2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes pomodoroScreen_label_3
    ui->pomodoroScreen_label_3 = lv_label_create(ui->pomodoroScreen_cont_pomodoros);
    lv_label_set_text(ui->pomodoroScreen_label_3, "Short break time:");
    lv_label_set_long_mode(ui->pomodoroScreen_label_3, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->pomodoroScreen_label_3, 40, 85);
    lv_obj_set_size(ui->pomodoroScreen_label_3, 184, 20);

    //Write style for pomodoroScreen_label_3, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->pomodoroScreen_label_3, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->pomodoroScreen_label_3, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->pomodoroScreen_label_3, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->pomodoroScreen_label_3, &lv_font_montserratMedium_17, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->pomodoroScreen_label_3, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->pomodoroScreen_label_3, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->pomodoroScreen_label_3, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->pomodoroScreen_label_3, LV_TEXT_ALIGN_LEFT, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->pomodoroScreen_label_3, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->pomodoroScreen_label_3, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->pomodoroScreen_label_3, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->pomodoroScreen_label_3, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->pomodoroScreen_label_3, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->pomodoroScreen_label_3, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes pomodoroScreen_label_worktime
    ui->pomodoroScreen_label_worktime = lv_label_create(ui->pomodoroScreen_cont_pomodoros);
    lv_label_set_text(ui->pomodoroScreen_label_worktime, "25");
    lv_label_set_long_mode(ui->pomodoroScreen_label_worktime, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->pomodoroScreen_label_worktime, 220, 50);
    lv_obj_set_size(ui->pomodoroScreen_label_worktime, 53, 19);

    //Write style for pomodoroScreen_label_worktime, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->pomodoroScreen_label_worktime, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->pomodoroScreen_label_worktime, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->pomodoroScreen_label_worktime, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->pomodoroScreen_label_worktime, &lv_font_montserratMedium_17, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->pomodoroScreen_label_worktime, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->pomodoroScreen_label_worktime, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->pomodoroScreen_label_worktime, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->pomodoroScreen_label_worktime, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->pomodoroScreen_label_worktime, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->pomodoroScreen_label_worktime, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->pomodoroScreen_label_worktime, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->pomodoroScreen_label_worktime, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->pomodoroScreen_label_worktime, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->pomodoroScreen_label_worktime, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes pomodoroScreen_label_shortbreak
    ui->pomodoroScreen_label_shortbreak = lv_label_create(ui->pomodoroScreen_cont_pomodoros);
    lv_label_set_text(ui->pomodoroScreen_label_shortbreak, "5");
    lv_label_set_long_mode(ui->pomodoroScreen_label_shortbreak, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->pomodoroScreen_label_shortbreak, 220, 85);
    lv_obj_set_size(ui->pomodoroScreen_label_shortbreak, 53, 19);

    //Write style for pomodoroScreen_label_shortbreak, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->pomodoroScreen_label_shortbreak, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->pomodoroScreen_label_shortbreak, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->pomodoroScreen_label_shortbreak, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->pomodoroScreen_label_shortbreak, &lv_font_montserratMedium_17, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->pomodoroScreen_label_shortbreak, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->pomodoroScreen_label_shortbreak, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->pomodoroScreen_label_shortbreak, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->pomodoroScreen_label_shortbreak, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->pomodoroScreen_label_shortbreak, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->pomodoroScreen_label_shortbreak, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->pomodoroScreen_label_shortbreak, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->pomodoroScreen_label_shortbreak, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->pomodoroScreen_label_shortbreak, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->pomodoroScreen_label_shortbreak, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes pomodoroScreen_slider_shortbreak
    ui->pomodoroScreen_slider_shortbreak = lv_slider_create(ui->pomodoroScreen_cont_pomodoros);
    lv_slider_set_range(ui->pomodoroScreen_slider_shortbreak, 1, 30);
    lv_slider_set_mode(ui->pomodoroScreen_slider_shortbreak, LV_SLIDER_MODE_NORMAL);
    lv_slider_set_value(ui->pomodoroScreen_slider_shortbreak, 5, LV_ANIM_OFF);
    lv_obj_set_pos(ui->pomodoroScreen_slider_shortbreak, 42, 110);
    lv_obj_set_size(ui->pomodoroScreen_slider_shortbreak, 233, 3);

    //Write style for pomodoroScreen_slider_shortbreak, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_bg_opa(ui->pomodoroScreen_slider_shortbreak, 60, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_color(ui->pomodoroScreen_slider_shortbreak, lv_color_hex(0x2195f6), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_grad_dir(ui->pomodoroScreen_slider_shortbreak, LV_GRAD_DIR_NONE, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->pomodoroScreen_slider_shortbreak, 50, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_outline_width(ui->pomodoroScreen_slider_shortbreak, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->pomodoroScreen_slider_shortbreak, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write style for pomodoroScreen_slider_shortbreak, Part: LV_PART_INDICATOR, State: LV_STATE_DEFAULT.
    lv_obj_set_style_bg_opa(ui->pomodoroScreen_slider_shortbreak, 255, LV_PART_INDICATOR|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_color(ui->pomodoroScreen_slider_shortbreak, lv_color_hex(0x2195f6), LV_PART_INDICATOR|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_grad_dir(ui->pomodoroScreen_slider_shortbreak, LV_GRAD_DIR_NONE, LV_PART_INDICATOR|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->pomodoroScreen_slider_shortbreak, 50, LV_PART_INDICATOR|LV_STATE_DEFAULT);

    //Write style for pomodoroScreen_slider_shortbreak, Part: LV_PART_KNOB, State: LV_STATE_DEFAULT.
    lv_obj_set_style_bg_opa(ui->pomodoroScreen_slider_shortbreak, 255, LV_PART_KNOB|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_color(ui->pomodoroScreen_slider_shortbreak, lv_color_hex(0x2195f6), LV_PART_KNOB|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_grad_dir(ui->pomodoroScreen_slider_shortbreak, LV_GRAD_DIR_NONE, LV_PART_KNOB|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->pomodoroScreen_slider_shortbreak, 50, LV_PART_KNOB|LV_STATE_DEFAULT);

    //Write codes pomodoroScreen_slider_worktime
    ui->pomodoroScreen_slider_worktime = lv_slider_create(ui->pomodoroScreen_cont_pomodoros);
    lv_slider_set_range(ui->pomodoroScreen_slider_worktime, 1, 60);
    lv_slider_set_mode(ui->pomodoroScreen_slider_worktime, LV_SLIDER_MODE_NORMAL);
    lv_slider_set_value(ui->pomodoroScreen_slider_worktime, 25, LV_ANIM_OFF);
    lv_obj_set_pos(ui->pomodoroScreen_slider_worktime, 43, 75);
    lv_obj_set_size(ui->pomodoroScreen_slider_worktime, 233, 3);

    //Write style for pomodoroScreen_slider_worktime, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_bg_opa(ui->pomodoroScreen_slider_worktime, 60, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_color(ui->pomodoroScreen_slider_worktime, lv_color_hex(0x2195f6), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_grad_dir(ui->pomodoroScreen_slider_worktime, LV_GRAD_DIR_NONE, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->pomodoroScreen_slider_worktime, 50, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_outline_width(ui->pomodoroScreen_slider_worktime, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->pomodoroScreen_slider_worktime, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write style for pomodoroScreen_slider_worktime, Part: LV_PART_INDICATOR, State: LV_STATE_DEFAULT.
    lv_obj_set_style_bg_opa(ui->pomodoroScreen_slider_worktime, 255, LV_PART_INDICATOR|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_color(ui->pomodoroScreen_slider_worktime, lv_color_hex(0x2195f6), LV_PART_INDICATOR|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_grad_dir(ui->pomodoroScreen_slider_worktime, LV_GRAD_DIR_NONE, LV_PART_INDICATOR|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->pomodoroScreen_slider_worktime, 50, LV_PART_INDICATOR|LV_STATE_DEFAULT);

    //Write style for pomodoroScreen_slider_worktime, Part: LV_PART_KNOB, State: LV_STATE_DEFAULT.
    lv_obj_set_style_bg_opa(ui->pomodoroScreen_slider_worktime, 255, LV_PART_KNOB|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_color(ui->pomodoroScreen_slider_worktime, lv_color_hex(0x2195f6), LV_PART_KNOB|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_grad_dir(ui->pomodoroScreen_slider_worktime, LV_GRAD_DIR_NONE, LV_PART_KNOB|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->pomodoroScreen_slider_worktime, 50, LV_PART_KNOB|LV_STATE_DEFAULT);

    //Write codes pomodoroScreen_slider_lapperlong
    ui->pomodoroScreen_slider_lapperlong = lv_slider_create(ui->pomodoroScreen_cont_pomodoros);
    lv_slider_set_range(ui->pomodoroScreen_slider_lapperlong, 1, 25);
    lv_slider_set_mode(ui->pomodoroScreen_slider_lapperlong, LV_SLIDER_MODE_NORMAL);
    lv_slider_set_value(ui->pomodoroScreen_slider_lapperlong, 5, LV_ANIM_OFF);
    lv_obj_set_pos(ui->pomodoroScreen_slider_lapperlong, 42, 145);
    lv_obj_set_size(ui->pomodoroScreen_slider_lapperlong, 233, 3);

    //Write style for pomodoroScreen_slider_lapperlong, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_bg_opa(ui->pomodoroScreen_slider_lapperlong, 60, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_color(ui->pomodoroScreen_slider_lapperlong, lv_color_hex(0x2195f6), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_grad_dir(ui->pomodoroScreen_slider_lapperlong, LV_GRAD_DIR_NONE, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->pomodoroScreen_slider_lapperlong, 50, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_outline_width(ui->pomodoroScreen_slider_lapperlong, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->pomodoroScreen_slider_lapperlong, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write style for pomodoroScreen_slider_lapperlong, Part: LV_PART_INDICATOR, State: LV_STATE_DEFAULT.
    lv_obj_set_style_bg_opa(ui->pomodoroScreen_slider_lapperlong, 255, LV_PART_INDICATOR|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_color(ui->pomodoroScreen_slider_lapperlong, lv_color_hex(0x2195f6), LV_PART_INDICATOR|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_grad_dir(ui->pomodoroScreen_slider_lapperlong, LV_GRAD_DIR_NONE, LV_PART_INDICATOR|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->pomodoroScreen_slider_lapperlong, 50, LV_PART_INDICATOR|LV_STATE_DEFAULT);

    //Write style for pomodoroScreen_slider_lapperlong, Part: LV_PART_KNOB, State: LV_STATE_DEFAULT.
    lv_obj_set_style_bg_opa(ui->pomodoroScreen_slider_lapperlong, 255, LV_PART_KNOB|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_color(ui->pomodoroScreen_slider_lapperlong, lv_color_hex(0x2195f6), LV_PART_KNOB|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_grad_dir(ui->pomodoroScreen_slider_lapperlong, LV_GRAD_DIR_NONE, LV_PART_KNOB|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->pomodoroScreen_slider_lapperlong, 50, LV_PART_KNOB|LV_STATE_DEFAULT);

    //Write codes pomodoroScreen_label_lapperlong
    ui->pomodoroScreen_label_lapperlong = lv_label_create(ui->pomodoroScreen_cont_pomodoros);
    lv_label_set_text(ui->pomodoroScreen_label_lapperlong, "5");
    lv_label_set_long_mode(ui->pomodoroScreen_label_lapperlong, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->pomodoroScreen_label_lapperlong, 220, 120);
    lv_obj_set_size(ui->pomodoroScreen_label_lapperlong, 53, 19);

    //Write style for pomodoroScreen_label_lapperlong, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->pomodoroScreen_label_lapperlong, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->pomodoroScreen_label_lapperlong, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->pomodoroScreen_label_lapperlong, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->pomodoroScreen_label_lapperlong, &lv_font_montserratMedium_17, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->pomodoroScreen_label_lapperlong, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->pomodoroScreen_label_lapperlong, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->pomodoroScreen_label_lapperlong, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->pomodoroScreen_label_lapperlong, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->pomodoroScreen_label_lapperlong, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->pomodoroScreen_label_lapperlong, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->pomodoroScreen_label_lapperlong, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->pomodoroScreen_label_lapperlong, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->pomodoroScreen_label_lapperlong, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->pomodoroScreen_label_lapperlong, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes pomodoroScreen_label_6
    ui->pomodoroScreen_label_6 = lv_label_create(ui->pomodoroScreen_cont_pomodoros);
    lv_label_set_text(ui->pomodoroScreen_label_6, "Lap till long break:");
    lv_label_set_long_mode(ui->pomodoroScreen_label_6, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->pomodoroScreen_label_6, 39, 120);
    lv_obj_set_size(ui->pomodoroScreen_label_6, 184, 20);

    //Write style for pomodoroScreen_label_6, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->pomodoroScreen_label_6, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->pomodoroScreen_label_6, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->pomodoroScreen_label_6, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->pomodoroScreen_label_6, &lv_font_montserratMedium_17, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->pomodoroScreen_label_6, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->pomodoroScreen_label_6, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->pomodoroScreen_label_6, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->pomodoroScreen_label_6, LV_TEXT_ALIGN_LEFT, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->pomodoroScreen_label_6, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->pomodoroScreen_label_6, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->pomodoroScreen_label_6, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->pomodoroScreen_label_6, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->pomodoroScreen_label_6, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->pomodoroScreen_label_6, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes pomodoroScreen_label_8
    ui->pomodoroScreen_label_8 = lv_label_create(ui->pomodoroScreen_cont_pomodoros);
    lv_label_set_text(ui->pomodoroScreen_label_8, "Long break time:");
    lv_label_set_long_mode(ui->pomodoroScreen_label_8, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->pomodoroScreen_label_8, 39, 155);
    lv_obj_set_size(ui->pomodoroScreen_label_8, 184, 20);

    //Write style for pomodoroScreen_label_8, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->pomodoroScreen_label_8, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->pomodoroScreen_label_8, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->pomodoroScreen_label_8, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->pomodoroScreen_label_8, &lv_font_montserratMedium_17, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->pomodoroScreen_label_8, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->pomodoroScreen_label_8, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->pomodoroScreen_label_8, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->pomodoroScreen_label_8, LV_TEXT_ALIGN_LEFT, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->pomodoroScreen_label_8, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->pomodoroScreen_label_8, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->pomodoroScreen_label_8, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->pomodoroScreen_label_8, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->pomodoroScreen_label_8, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->pomodoroScreen_label_8, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes pomodoroScreen_slider_longbreak
    ui->pomodoroScreen_slider_longbreak = lv_slider_create(ui->pomodoroScreen_cont_pomodoros);
    lv_slider_set_range(ui->pomodoroScreen_slider_longbreak, 1, 60);
    lv_slider_set_mode(ui->pomodoroScreen_slider_longbreak, LV_SLIDER_MODE_NORMAL);
    lv_slider_set_value(ui->pomodoroScreen_slider_longbreak, 25, LV_ANIM_OFF);
    lv_obj_set_pos(ui->pomodoroScreen_slider_longbreak, 39, 180);
    lv_obj_set_size(ui->pomodoroScreen_slider_longbreak, 233, 3);

    //Write style for pomodoroScreen_slider_longbreak, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_bg_opa(ui->pomodoroScreen_slider_longbreak, 60, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_color(ui->pomodoroScreen_slider_longbreak, lv_color_hex(0x2195f6), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_grad_dir(ui->pomodoroScreen_slider_longbreak, LV_GRAD_DIR_NONE, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->pomodoroScreen_slider_longbreak, 50, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_outline_width(ui->pomodoroScreen_slider_longbreak, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->pomodoroScreen_slider_longbreak, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write style for pomodoroScreen_slider_longbreak, Part: LV_PART_INDICATOR, State: LV_STATE_DEFAULT.
    lv_obj_set_style_bg_opa(ui->pomodoroScreen_slider_longbreak, 255, LV_PART_INDICATOR|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_color(ui->pomodoroScreen_slider_longbreak, lv_color_hex(0x2195f6), LV_PART_INDICATOR|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_grad_dir(ui->pomodoroScreen_slider_longbreak, LV_GRAD_DIR_NONE, LV_PART_INDICATOR|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->pomodoroScreen_slider_longbreak, 50, LV_PART_INDICATOR|LV_STATE_DEFAULT);

    //Write style for pomodoroScreen_slider_longbreak, Part: LV_PART_KNOB, State: LV_STATE_DEFAULT.
    lv_obj_set_style_bg_opa(ui->pomodoroScreen_slider_longbreak, 255, LV_PART_KNOB|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_color(ui->pomodoroScreen_slider_longbreak, lv_color_hex(0x2195f6), LV_PART_KNOB|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_grad_dir(ui->pomodoroScreen_slider_longbreak, LV_GRAD_DIR_NONE, LV_PART_KNOB|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->pomodoroScreen_slider_longbreak, 50, LV_PART_KNOB|LV_STATE_DEFAULT);

    //Write codes pomodoroScreen_label_longbreak
    ui->pomodoroScreen_label_longbreak = lv_label_create(ui->pomodoroScreen_cont_pomodoros);
    lv_label_set_text(ui->pomodoroScreen_label_longbreak, "25");
    lv_label_set_long_mode(ui->pomodoroScreen_label_longbreak, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->pomodoroScreen_label_longbreak, 220, 155);
    lv_obj_set_size(ui->pomodoroScreen_label_longbreak, 53, 19);

    //Write style for pomodoroScreen_label_longbreak, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->pomodoroScreen_label_longbreak, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->pomodoroScreen_label_longbreak, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->pomodoroScreen_label_longbreak, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->pomodoroScreen_label_longbreak, &lv_font_montserratMedium_17, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->pomodoroScreen_label_longbreak, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->pomodoroScreen_label_longbreak, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->pomodoroScreen_label_longbreak, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->pomodoroScreen_label_longbreak, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->pomodoroScreen_label_longbreak, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->pomodoroScreen_label_longbreak, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->pomodoroScreen_label_longbreak, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->pomodoroScreen_label_longbreak, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->pomodoroScreen_label_longbreak, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->pomodoroScreen_label_longbreak, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes pomodoroScreen_btn_startpomodoros
    ui->pomodoroScreen_btn_startpomodoros = lv_btn_create(ui->pomodoroScreen_cont_pomodoros);
    ui->pomodoroScreen_btn_startpomodoros_label = lv_label_create(ui->pomodoroScreen_btn_startpomodoros);
    lv_label_set_text(ui->pomodoroScreen_btn_startpomodoros_label, "Start");
    lv_label_set_long_mode(ui->pomodoroScreen_btn_startpomodoros_label, LV_LABEL_LONG_WRAP);
    lv_obj_align(ui->pomodoroScreen_btn_startpomodoros_label, LV_ALIGN_CENTER, 0, 0);
    lv_obj_set_style_pad_all(ui->pomodoroScreen_btn_startpomodoros, 0, LV_STATE_DEFAULT);
    lv_obj_set_width(ui->pomodoroScreen_btn_startpomodoros_label, LV_PCT(100));
    lv_obj_set_pos(ui->pomodoroScreen_btn_startpomodoros, 110, 200);
    lv_obj_set_size(ui->pomodoroScreen_btn_startpomodoros, 100, 30);

    //Write style for pomodoroScreen_btn_startpomodoros, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_bg_opa(ui->pomodoroScreen_btn_startpomodoros, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_color(ui->pomodoroScreen_btn_startpomodoros, lv_color_hex(0x2195f6), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_grad_dir(ui->pomodoroScreen_btn_startpomodoros, LV_GRAD_DIR_NONE, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_border_width(ui->pomodoroScreen_btn_startpomodoros, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->pomodoroScreen_btn_startpomodoros, 5, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->pomodoroScreen_btn_startpomodoros, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->pomodoroScreen_btn_startpomodoros, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->pomodoroScreen_btn_startpomodoros, &lv_font_montserratMedium_25, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->pomodoroScreen_btn_startpomodoros, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->pomodoroScreen_btn_startpomodoros, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes pomodoroScreen_imgbtn_2
    ui->pomodoroScreen_imgbtn_2 = lv_imgbtn_create(ui->pomodoroScreen_cont_pomodoros);
    lv_obj_add_flag(ui->pomodoroScreen_imgbtn_2, LV_OBJ_FLAG_CHECKABLE);
    lv_imgbtn_set_src(ui->pomodoroScreen_imgbtn_2, LV_IMGBTN_STATE_RELEASED, NULL, &_icon_return_alpha_40x40, NULL);
    lv_imgbtn_set_src(ui->pomodoroScreen_imgbtn_2, LV_IMGBTN_STATE_PRESSED, NULL, &_icon_return_pressed_alpha_40x40, NULL);
    ui->pomodoroScreen_imgbtn_2_label = lv_label_create(ui->pomodoroScreen_imgbtn_2);
    lv_label_set_text(ui->pomodoroScreen_imgbtn_2_label, "");
    lv_label_set_long_mode(ui->pomodoroScreen_imgbtn_2_label, LV_LABEL_LONG_WRAP);
    lv_obj_align(ui->pomodoroScreen_imgbtn_2_label, LV_ALIGN_CENTER, 0, 0);
    lv_obj_set_style_pad_all(ui->pomodoroScreen_imgbtn_2, 0, LV_STATE_DEFAULT);
    lv_obj_set_pos(ui->pomodoroScreen_imgbtn_2, 10, 10);
    lv_obj_set_size(ui->pomodoroScreen_imgbtn_2, 40, 40);

    //Write style for pomodoroScreen_imgbtn_2, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_text_color(ui->pomodoroScreen_imgbtn_2, lv_color_hex(0x000000), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->pomodoroScreen_imgbtn_2, &lv_font_montserratMedium_12, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->pomodoroScreen_imgbtn_2, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->pomodoroScreen_imgbtn_2, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->pomodoroScreen_imgbtn_2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_clip_corner(ui->pomodoroScreen_imgbtn_2, true, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->pomodoroScreen_imgbtn_2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write style for pomodoroScreen_imgbtn_2, Part: LV_PART_MAIN, State: LV_STATE_PRESSED.
    lv_obj_set_style_img_recolor_opa(ui->pomodoroScreen_imgbtn_2, 0, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_img_opa(ui->pomodoroScreen_imgbtn_2, 255, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_text_color(ui->pomodoroScreen_imgbtn_2, lv_color_hex(0xFF33FF), LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_text_font(ui->pomodoroScreen_imgbtn_2, &lv_font_montserratMedium_12, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_text_opa(ui->pomodoroScreen_imgbtn_2, 255, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_shadow_width(ui->pomodoroScreen_imgbtn_2, 0, LV_PART_MAIN|LV_STATE_PRESSED);

    //Write style for pomodoroScreen_imgbtn_2, Part: LV_PART_MAIN, State: LV_STATE_CHECKED.
    lv_obj_set_style_img_recolor_opa(ui->pomodoroScreen_imgbtn_2, 0, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_img_opa(ui->pomodoroScreen_imgbtn_2, 255, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_text_color(ui->pomodoroScreen_imgbtn_2, lv_color_hex(0xFF33FF), LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_text_font(ui->pomodoroScreen_imgbtn_2, &lv_font_montserratMedium_12, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_text_opa(ui->pomodoroScreen_imgbtn_2, 255, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_shadow_width(ui->pomodoroScreen_imgbtn_2, 0, LV_PART_MAIN|LV_STATE_CHECKED);

    //Write style for pomodoroScreen_imgbtn_2, Part: LV_PART_MAIN, State: LV_IMGBTN_STATE_RELEASED.
    lv_obj_set_style_img_recolor_opa(ui->pomodoroScreen_imgbtn_2, 0, LV_PART_MAIN|LV_IMGBTN_STATE_RELEASED);
    lv_obj_set_style_img_opa(ui->pomodoroScreen_imgbtn_2, 255, LV_PART_MAIN|LV_IMGBTN_STATE_RELEASED);

    //Write codes pomodoroScreen_label_9
    ui->pomodoroScreen_label_9 = lv_label_create(ui->pomodoroScreen);
    lv_label_set_text(ui->pomodoroScreen_label_9, "mins");
    lv_label_set_long_mode(ui->pomodoroScreen_label_9, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->pomodoroScreen_label_9, 264, 50);
    lv_obj_set_size(ui->pomodoroScreen_label_9, 45, 17);

    //Write style for pomodoroScreen_label_9, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->pomodoroScreen_label_9, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->pomodoroScreen_label_9, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->pomodoroScreen_label_9, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->pomodoroScreen_label_9, &lv_font_montserratMedium_16, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->pomodoroScreen_label_9, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->pomodoroScreen_label_9, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->pomodoroScreen_label_9, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->pomodoroScreen_label_9, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->pomodoroScreen_label_9, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->pomodoroScreen_label_9, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->pomodoroScreen_label_9, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->pomodoroScreen_label_9, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->pomodoroScreen_label_9, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->pomodoroScreen_label_9, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes pomodoroScreen_label_10
    ui->pomodoroScreen_label_10 = lv_label_create(ui->pomodoroScreen);
    lv_label_set_text(ui->pomodoroScreen_label_10, "mins");
    lv_label_set_long_mode(ui->pomodoroScreen_label_10, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->pomodoroScreen_label_10, 264, 85);
    lv_obj_set_size(ui->pomodoroScreen_label_10, 45, 17);

    //Write style for pomodoroScreen_label_10, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->pomodoroScreen_label_10, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->pomodoroScreen_label_10, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->pomodoroScreen_label_10, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->pomodoroScreen_label_10, &lv_font_montserratMedium_16, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->pomodoroScreen_label_10, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->pomodoroScreen_label_10, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->pomodoroScreen_label_10, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->pomodoroScreen_label_10, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->pomodoroScreen_label_10, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->pomodoroScreen_label_10, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->pomodoroScreen_label_10, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->pomodoroScreen_label_10, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->pomodoroScreen_label_10, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->pomodoroScreen_label_10, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes pomodoroScreen_label_11
    ui->pomodoroScreen_label_11 = lv_label_create(ui->pomodoroScreen);
    lv_label_set_text(ui->pomodoroScreen_label_11, "laps");
    lv_label_set_long_mode(ui->pomodoroScreen_label_11, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->pomodoroScreen_label_11, 264, 120);
    lv_obj_set_size(ui->pomodoroScreen_label_11, 45, 17);

    //Write style for pomodoroScreen_label_11, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->pomodoroScreen_label_11, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->pomodoroScreen_label_11, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->pomodoroScreen_label_11, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->pomodoroScreen_label_11, &lv_font_montserratMedium_16, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->pomodoroScreen_label_11, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->pomodoroScreen_label_11, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->pomodoroScreen_label_11, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->pomodoroScreen_label_11, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->pomodoroScreen_label_11, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->pomodoroScreen_label_11, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->pomodoroScreen_label_11, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->pomodoroScreen_label_11, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->pomodoroScreen_label_11, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->pomodoroScreen_label_11, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes pomodoroScreen_label_12
    ui->pomodoroScreen_label_12 = lv_label_create(ui->pomodoroScreen);
    lv_label_set_text(ui->pomodoroScreen_label_12, "mins");
    lv_label_set_long_mode(ui->pomodoroScreen_label_12, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->pomodoroScreen_label_12, 264, 155);
    lv_obj_set_size(ui->pomodoroScreen_label_12, 45, 17);

    //Write style for pomodoroScreen_label_12, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->pomodoroScreen_label_12, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->pomodoroScreen_label_12, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->pomodoroScreen_label_12, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->pomodoroScreen_label_12, &lv_font_montserratMedium_16, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->pomodoroScreen_label_12, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->pomodoroScreen_label_12, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->pomodoroScreen_label_12, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->pomodoroScreen_label_12, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->pomodoroScreen_label_12, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->pomodoroScreen_label_12, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->pomodoroScreen_label_12, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->pomodoroScreen_label_12, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->pomodoroScreen_label_12, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->pomodoroScreen_label_12, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //The custom code of pomodoroScreen.


    //Update current screen layout.
    lv_obj_update_layout(ui->pomodoroScreen);

    //Init events for screen.
    events_init_pomodoroScreen(ui);
}
