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



void setup_scr_mainScreen(lv_ui *ui)
{
    printf("Screen setup for [mainScreen] screen\n");
    //Write codes mainScreen
    ui->mainScreen = lv_obj_create(NULL);
    lv_obj_set_size(ui->mainScreen, 320, 240);
    lv_obj_set_scrollbar_mode(ui->mainScreen, LV_SCROLLBAR_MODE_OFF);

    //Write style for mainScreen, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_bg_opa(ui->mainScreen, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes mainScreen_cont_clock
    ui->mainScreen_cont_clock = lv_obj_create(ui->mainScreen);
    lv_obj_set_pos(ui->mainScreen_cont_clock, 0, 0);
    lv_obj_set_size(ui->mainScreen_cont_clock, 320, 240);
    lv_obj_set_scrollbar_mode(ui->mainScreen_cont_clock, LV_SCROLLBAR_MODE_OFF);

    //Write style for mainScreen_cont_clock, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->mainScreen_cont_clock, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->mainScreen_cont_clock, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->mainScreen_cont_clock, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_color(ui->mainScreen_cont_clock, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_grad_dir(ui->mainScreen_cont_clock, LV_GRAD_DIR_NONE, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->mainScreen_cont_clock, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->mainScreen_cont_clock, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->mainScreen_cont_clock, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->mainScreen_cont_clock, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_img_src(ui->mainScreen_cont_clock, &_fypbackground_320x240, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_img_opa(ui->mainScreen_cont_clock, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_img_recolor_opa(ui->mainScreen_cont_clock, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->mainScreen_cont_clock, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes mainScreen_cont_time
    ui->mainScreen_cont_time = lv_obj_create(ui->mainScreen_cont_clock);
    lv_obj_set_pos(ui->mainScreen_cont_time, 37, 75);
    lv_obj_set_size(ui->mainScreen_cont_time, 280, 75);
    lv_obj_set_scrollbar_mode(ui->mainScreen_cont_time, LV_SCROLLBAR_MODE_OFF);

    //Write style for mainScreen_cont_time, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->mainScreen_cont_time, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->mainScreen_cont_time, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->mainScreen_cont_time, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->mainScreen_cont_time, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->mainScreen_cont_time, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->mainScreen_cont_time, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->mainScreen_cont_time, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->mainScreen_cont_time, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes mainScreen_label_hour1
    ui->mainScreen_label_hour1 = lv_label_create(ui->mainScreen_cont_time);
    lv_label_set_text(ui->mainScreen_label_hour1, "4");
    lv_label_set_long_mode(ui->mainScreen_label_hour1, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->mainScreen_label_hour1, 0, 0);
    lv_obj_set_size(ui->mainScreen_label_hour1, 50, 75);

    //Write style for mainScreen_label_hour1, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->mainScreen_label_hour1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->mainScreen_label_hour1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->mainScreen_label_hour1, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->mainScreen_label_hour1, &lv_font_montserratMedium_80, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->mainScreen_label_hour1, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->mainScreen_label_hour1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->mainScreen_label_hour1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->mainScreen_label_hour1, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->mainScreen_label_hour1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->mainScreen_label_hour1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->mainScreen_label_hour1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->mainScreen_label_hour1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->mainScreen_label_hour1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->mainScreen_label_hour1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes mainScreen_label_hour2
    ui->mainScreen_label_hour2 = lv_label_create(ui->mainScreen_cont_time);
    lv_label_set_text(ui->mainScreen_label_hour2, "4");
    lv_label_set_long_mode(ui->mainScreen_label_hour2, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->mainScreen_label_hour2, 56, 0);
    lv_obj_set_size(ui->mainScreen_label_hour2, 50, 75);

    //Write style for mainScreen_label_hour2, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->mainScreen_label_hour2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->mainScreen_label_hour2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->mainScreen_label_hour2, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->mainScreen_label_hour2, &lv_font_montserratMedium_80, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->mainScreen_label_hour2, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->mainScreen_label_hour2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->mainScreen_label_hour2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->mainScreen_label_hour2, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->mainScreen_label_hour2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->mainScreen_label_hour2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->mainScreen_label_hour2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->mainScreen_label_hour2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->mainScreen_label_hour2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->mainScreen_label_hour2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes mainScreen_label_min1
    ui->mainScreen_label_min1 = lv_label_create(ui->mainScreen_cont_time);
    lv_label_set_text(ui->mainScreen_label_min1, "4");
    lv_label_set_long_mode(ui->mainScreen_label_min1, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->mainScreen_label_min1, 138, 0);
    lv_obj_set_size(ui->mainScreen_label_min1, 50, 75);

    //Write style for mainScreen_label_min1, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->mainScreen_label_min1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->mainScreen_label_min1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->mainScreen_label_min1, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->mainScreen_label_min1, &lv_font_montserratMedium_80, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->mainScreen_label_min1, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->mainScreen_label_min1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->mainScreen_label_min1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->mainScreen_label_min1, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->mainScreen_label_min1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->mainScreen_label_min1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->mainScreen_label_min1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->mainScreen_label_min1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->mainScreen_label_min1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->mainScreen_label_min1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes mainScreen_label_min2
    ui->mainScreen_label_min2 = lv_label_create(ui->mainScreen_cont_time);
    lv_label_set_text(ui->mainScreen_label_min2, "4");
    lv_label_set_long_mode(ui->mainScreen_label_min2, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->mainScreen_label_min2, 193, 0);
    lv_obj_set_size(ui->mainScreen_label_min2, 50, 75);

    //Write style for mainScreen_label_min2, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->mainScreen_label_min2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->mainScreen_label_min2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->mainScreen_label_min2, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->mainScreen_label_min2, &lv_font_montserratMedium_80, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->mainScreen_label_min2, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->mainScreen_label_min2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->mainScreen_label_min2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->mainScreen_label_min2, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->mainScreen_label_min2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->mainScreen_label_min2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->mainScreen_label_min2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->mainScreen_label_min2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->mainScreen_label_min2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->mainScreen_label_min2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes mainScreen_label_sec
    ui->mainScreen_label_sec = lv_label_create(ui->mainScreen_cont_time);
    lv_label_set_text(ui->mainScreen_label_sec, ":");
    lv_label_set_long_mode(ui->mainScreen_label_sec, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->mainScreen_label_sec, 114, 0);
    lv_obj_set_size(ui->mainScreen_label_sec, 17, 75);

    //Write style for mainScreen_label_sec, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->mainScreen_label_sec, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->mainScreen_label_sec, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->mainScreen_label_sec, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->mainScreen_label_sec, &lv_font_montserratMedium_80, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->mainScreen_label_sec, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->mainScreen_label_sec, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->mainScreen_label_sec, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->mainScreen_label_sec, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->mainScreen_label_sec, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->mainScreen_label_sec, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->mainScreen_label_sec, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->mainScreen_label_sec, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->mainScreen_label_sec, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->mainScreen_label_sec, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes mainScreen_label_ampm
    ui->mainScreen_label_ampm = lv_label_create(ui->mainScreen_cont_time);
    lv_label_set_text(ui->mainScreen_label_ampm, "PM");
    lv_label_set_long_mode(ui->mainScreen_label_ampm, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->mainScreen_label_ampm, 245, 51);
    lv_obj_set_size(ui->mainScreen_label_ampm, 34, 22);

    //Write style for mainScreen_label_ampm, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->mainScreen_label_ampm, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->mainScreen_label_ampm, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->mainScreen_label_ampm, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->mainScreen_label_ampm, &lv_font_montserratMedium_20, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->mainScreen_label_ampm, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->mainScreen_label_ampm, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->mainScreen_label_ampm, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->mainScreen_label_ampm, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->mainScreen_label_ampm, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->mainScreen_label_ampm, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->mainScreen_label_ampm, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->mainScreen_label_ampm, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->mainScreen_label_ampm, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->mainScreen_label_ampm, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes mainScreen_cont_date
    ui->mainScreen_cont_date = lv_obj_create(ui->mainScreen_cont_clock);
    lv_obj_set_pos(ui->mainScreen_cont_date, 91, 155);
    lv_obj_set_size(ui->mainScreen_cont_date, 150, 38);
    lv_obj_clear_flag(ui->mainScreen_cont_date, LV_OBJ_FLAG_SCROLLABLE);
    lv_obj_set_scrollbar_mode(ui->mainScreen_cont_date, LV_SCROLLBAR_MODE_OFF);

    //Write style for mainScreen_cont_date, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->mainScreen_cont_date, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->mainScreen_cont_date, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->mainScreen_cont_date, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->mainScreen_cont_date, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->mainScreen_cont_date, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->mainScreen_cont_date, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->mainScreen_cont_date, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->mainScreen_cont_date, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes mainScreen_label_month
    ui->mainScreen_label_month = lv_label_create(ui->mainScreen_cont_date);
    lv_label_set_text(ui->mainScreen_label_month, "FEB");
    lv_label_set_long_mode(ui->mainScreen_label_month, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->mainScreen_label_month, 54, 0);
    lv_obj_set_size(ui->mainScreen_label_month, 100, 35);

    //Write style for mainScreen_label_month, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->mainScreen_label_month, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->mainScreen_label_month, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->mainScreen_label_month, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->mainScreen_label_month, &lv_font_montserratMedium_35, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->mainScreen_label_month, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->mainScreen_label_month, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->mainScreen_label_month, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->mainScreen_label_month, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->mainScreen_label_month, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->mainScreen_label_month, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->mainScreen_label_month, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->mainScreen_label_month, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->mainScreen_label_month, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->mainScreen_label_month, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes mainScreen_label_date
    ui->mainScreen_label_date = lv_label_create(ui->mainScreen_cont_date);
    lv_label_set_text(ui->mainScreen_label_date, "24");
    lv_label_set_long_mode(ui->mainScreen_label_date, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->mainScreen_label_date, 5, 0);
    lv_obj_set_size(ui->mainScreen_label_date, 47, 33);

    //Write style for mainScreen_label_date, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->mainScreen_label_date, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->mainScreen_label_date, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->mainScreen_label_date, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->mainScreen_label_date, &lv_font_montserratMedium_35, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->mainScreen_label_date, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->mainScreen_label_date, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->mainScreen_label_date, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->mainScreen_label_date, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->mainScreen_label_date, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->mainScreen_label_date, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->mainScreen_label_date, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->mainScreen_label_date, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->mainScreen_label_date, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->mainScreen_label_date, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes mainScreen_cont_head
    ui->mainScreen_cont_head = lv_obj_create(ui->mainScreen_cont_clock);
    lv_obj_set_pos(ui->mainScreen_cont_head, 0, 0);
    lv_obj_set_size(ui->mainScreen_cont_head, 320, 45);
    lv_obj_set_scrollbar_mode(ui->mainScreen_cont_head, LV_SCROLLBAR_MODE_OFF);

    //Write style for mainScreen_cont_head, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->mainScreen_cont_head, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->mainScreen_cont_head, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->mainScreen_cont_head, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->mainScreen_cont_head, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->mainScreen_cont_head, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->mainScreen_cont_head, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->mainScreen_cont_head, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->mainScreen_cont_head, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes mainScreen_label_dow
    ui->mainScreen_label_dow = lv_label_create(ui->mainScreen_cont_head);
    lv_label_set_text(ui->mainScreen_label_dow, "MON");
    lv_label_set_long_mode(ui->mainScreen_label_dow, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->mainScreen_label_dow, 5, 6);
    lv_obj_set_size(ui->mainScreen_label_dow, 100, 32);

    //Write style for mainScreen_label_dow, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->mainScreen_label_dow, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->mainScreen_label_dow, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->mainScreen_label_dow, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->mainScreen_label_dow, &lv_font_montserratMedium_35, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->mainScreen_label_dow, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->mainScreen_label_dow, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->mainScreen_label_dow, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->mainScreen_label_dow, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->mainScreen_label_dow, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->mainScreen_label_dow, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->mainScreen_label_dow, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->mainScreen_label_dow, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->mainScreen_label_dow, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->mainScreen_label_dow, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes mainScreen_label_temp
    ui->mainScreen_label_temp = lv_label_create(ui->mainScreen_cont_head);
    lv_label_set_text(ui->mainScreen_label_temp, "30.5°");
    lv_label_set_long_mode(ui->mainScreen_label_temp, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->mainScreen_label_temp, 220, 6);
    lv_obj_set_size(ui->mainScreen_label_temp, 100, 32);

    //Write style for mainScreen_label_temp, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->mainScreen_label_temp, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->mainScreen_label_temp, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->mainScreen_label_temp, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->mainScreen_label_temp, &lv_font_montserratMedium_35, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->mainScreen_label_temp, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->mainScreen_label_temp, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->mainScreen_label_temp, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->mainScreen_label_temp, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->mainScreen_label_temp, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->mainScreen_label_temp, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->mainScreen_label_temp, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->mainScreen_label_temp, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->mainScreen_label_temp, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->mainScreen_label_temp, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes mainScreen_img_temp
    ui->mainScreen_img_temp = lv_img_create(ui->mainScreen_cont_head);
    lv_obj_add_flag(ui->mainScreen_img_temp, LV_OBJ_FLAG_CLICKABLE);
    lv_img_set_src(ui->mainScreen_img_temp, &_icon_temperature_alpha_35x35);
    lv_img_set_pivot(ui->mainScreen_img_temp, 50,50);
    lv_img_set_angle(ui->mainScreen_img_temp, 0);
    lv_obj_set_pos(ui->mainScreen_img_temp, 180, 6);
    lv_obj_set_size(ui->mainScreen_img_temp, 35, 35);

    //Write style for mainScreen_img_temp, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_img_recolor_opa(ui->mainScreen_img_temp, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_img_opa(ui->mainScreen_img_temp, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->mainScreen_img_temp, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_clip_corner(ui->mainScreen_img_temp, true, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes mainScreen_cont_menu
    ui->mainScreen_cont_menu = lv_obj_create(ui->mainScreen);
    lv_obj_set_pos(ui->mainScreen_cont_menu, 320, 0);
    lv_obj_set_size(ui->mainScreen_cont_menu, 70, 240);
    lv_obj_set_scrollbar_mode(ui->mainScreen_cont_menu, LV_SCROLLBAR_MODE_OFF);

    //Write style for mainScreen_cont_menu, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->mainScreen_cont_menu, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->mainScreen_cont_menu, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->mainScreen_cont_menu, 129, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_color(ui->mainScreen_cont_menu, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_grad_dir(ui->mainScreen_cont_menu, LV_GRAD_DIR_NONE, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->mainScreen_cont_menu, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->mainScreen_cont_menu, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->mainScreen_cont_menu, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->mainScreen_cont_menu, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->mainScreen_cont_menu, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes mainScreen_tileview_menu
    ui->mainScreen_tileview_menu = lv_tileview_create(ui->mainScreen_cont_menu);
    ui->mainScreen_tileview_menu_tile1 = lv_tileview_add_tile(ui->mainScreen_tileview_menu, 0, 0, LV_DIR_BOTTOM);
    ui->mainScreen_tileview_menu_tile2 = lv_tileview_add_tile(ui->mainScreen_tileview_menu, 0, 1, LV_DIR_TOP);
    lv_obj_set_pos(ui->mainScreen_tileview_menu, 1, 0);
    lv_obj_set_size(ui->mainScreen_tileview_menu, 68, 238);
    lv_obj_set_scrollbar_mode(ui->mainScreen_tileview_menu, LV_SCROLLBAR_MODE_OFF);
    lv_obj_add_flag(ui->mainScreen_tileview_menu, LV_OBJ_FLAG_SCROLL_MOMENTUM);

    //Write style for mainScreen_tileview_menu, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_bg_opa(ui->mainScreen_tileview_menu, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->mainScreen_tileview_menu, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->mainScreen_tileview_menu, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write style for mainScreen_tileview_menu, Part: LV_PART_SCROLLBAR, State: LV_STATE_DEFAULT.
    lv_obj_set_style_bg_opa(ui->mainScreen_tileview_menu, 255, LV_PART_SCROLLBAR|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_color(ui->mainScreen_tileview_menu, lv_color_hex(0xeaeff3), LV_PART_SCROLLBAR|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_grad_dir(ui->mainScreen_tileview_menu, LV_GRAD_DIR_NONE, LV_PART_SCROLLBAR|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->mainScreen_tileview_menu, 0, LV_PART_SCROLLBAR|LV_STATE_DEFAULT);



    //Write codes mainScreen_imgbtn_wifible
    ui->mainScreen_imgbtn_wifible = lv_imgbtn_create(ui->mainScreen_tileview_menu_tile1);
    lv_obj_add_flag(ui->mainScreen_imgbtn_wifible, LV_OBJ_FLAG_CHECKABLE);
    lv_imgbtn_set_src(ui->mainScreen_imgbtn_wifible, LV_IMGBTN_STATE_RELEASED, NULL, &_icon_wireless_alpha_55x55, NULL);
    lv_imgbtn_set_src(ui->mainScreen_imgbtn_wifible, LV_IMGBTN_STATE_PRESSED, NULL, &_icon_wireless_pressed_alpha_55x55, NULL);
    ui->mainScreen_imgbtn_wifible_label = lv_label_create(ui->mainScreen_imgbtn_wifible);
    lv_label_set_text(ui->mainScreen_imgbtn_wifible_label, "");
    lv_label_set_long_mode(ui->mainScreen_imgbtn_wifible_label, LV_LABEL_LONG_WRAP);
    lv_obj_align(ui->mainScreen_imgbtn_wifible_label, LV_ALIGN_CENTER, 0, 0);
    lv_obj_set_style_pad_all(ui->mainScreen_imgbtn_wifible, 0, LV_STATE_DEFAULT);
    lv_obj_set_pos(ui->mainScreen_imgbtn_wifible, 6, 15);
    lv_obj_set_size(ui->mainScreen_imgbtn_wifible, 55, 55);

    //Write style for mainScreen_imgbtn_wifible, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_text_color(ui->mainScreen_imgbtn_wifible, lv_color_hex(0x000000), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->mainScreen_imgbtn_wifible, &lv_font_montserratMedium_12, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->mainScreen_imgbtn_wifible, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->mainScreen_imgbtn_wifible, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->mainScreen_imgbtn_wifible, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_clip_corner(ui->mainScreen_imgbtn_wifible, true, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->mainScreen_imgbtn_wifible, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write style for mainScreen_imgbtn_wifible, Part: LV_PART_MAIN, State: LV_STATE_PRESSED.
    lv_obj_set_style_img_recolor_opa(ui->mainScreen_imgbtn_wifible, 0, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_img_opa(ui->mainScreen_imgbtn_wifible, 255, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_text_color(ui->mainScreen_imgbtn_wifible, lv_color_hex(0xFF33FF), LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_text_font(ui->mainScreen_imgbtn_wifible, &lv_font_montserratMedium_12, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_text_opa(ui->mainScreen_imgbtn_wifible, 255, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_shadow_width(ui->mainScreen_imgbtn_wifible, 0, LV_PART_MAIN|LV_STATE_PRESSED);

    //Write style for mainScreen_imgbtn_wifible, Part: LV_PART_MAIN, State: LV_STATE_CHECKED.
    lv_obj_set_style_img_recolor_opa(ui->mainScreen_imgbtn_wifible, 0, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_img_opa(ui->mainScreen_imgbtn_wifible, 255, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_text_color(ui->mainScreen_imgbtn_wifible, lv_color_hex(0xFF33FF), LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_text_font(ui->mainScreen_imgbtn_wifible, &lv_font_montserratMedium_12, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_text_opa(ui->mainScreen_imgbtn_wifible, 255, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_shadow_width(ui->mainScreen_imgbtn_wifible, 0, LV_PART_MAIN|LV_STATE_CHECKED);

    //Write style for mainScreen_imgbtn_wifible, Part: LV_PART_MAIN, State: LV_IMGBTN_STATE_RELEASED.
    lv_obj_set_style_img_recolor_opa(ui->mainScreen_imgbtn_wifible, 0, LV_PART_MAIN|LV_IMGBTN_STATE_RELEASED);
    lv_obj_set_style_img_opa(ui->mainScreen_imgbtn_wifible, 255, LV_PART_MAIN|LV_IMGBTN_STATE_RELEASED);

    //Write codes mainScreen_imgbtn_weather
    ui->mainScreen_imgbtn_weather = lv_imgbtn_create(ui->mainScreen_tileview_menu_tile1);
    lv_obj_add_flag(ui->mainScreen_imgbtn_weather, LV_OBJ_FLAG_CHECKABLE);
    lv_imgbtn_set_src(ui->mainScreen_imgbtn_weather, LV_IMGBTN_STATE_RELEASED, NULL, &_icon_weather_alpha_55x55, NULL);
    lv_imgbtn_set_src(ui->mainScreen_imgbtn_weather, LV_IMGBTN_STATE_PRESSED, NULL, &_icon_weather_pressed_alpha_55x55, NULL);
    ui->mainScreen_imgbtn_weather_label = lv_label_create(ui->mainScreen_imgbtn_weather);
    lv_label_set_text(ui->mainScreen_imgbtn_weather_label, "");
    lv_label_set_long_mode(ui->mainScreen_imgbtn_weather_label, LV_LABEL_LONG_WRAP);
    lv_obj_align(ui->mainScreen_imgbtn_weather_label, LV_ALIGN_CENTER, 0, 0);
    lv_obj_set_style_pad_all(ui->mainScreen_imgbtn_weather, 0, LV_STATE_DEFAULT);
    lv_obj_set_pos(ui->mainScreen_imgbtn_weather, 6, 92);
    lv_obj_set_size(ui->mainScreen_imgbtn_weather, 55, 55);

    //Write style for mainScreen_imgbtn_weather, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_text_color(ui->mainScreen_imgbtn_weather, lv_color_hex(0x000000), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->mainScreen_imgbtn_weather, &lv_font_montserratMedium_12, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->mainScreen_imgbtn_weather, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->mainScreen_imgbtn_weather, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->mainScreen_imgbtn_weather, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_clip_corner(ui->mainScreen_imgbtn_weather, true, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->mainScreen_imgbtn_weather, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write style for mainScreen_imgbtn_weather, Part: LV_PART_MAIN, State: LV_STATE_PRESSED.
    lv_obj_set_style_img_recolor_opa(ui->mainScreen_imgbtn_weather, 0, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_img_opa(ui->mainScreen_imgbtn_weather, 255, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_text_color(ui->mainScreen_imgbtn_weather, lv_color_hex(0xFF33FF), LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_text_font(ui->mainScreen_imgbtn_weather, &lv_font_montserratMedium_12, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_text_opa(ui->mainScreen_imgbtn_weather, 255, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_shadow_width(ui->mainScreen_imgbtn_weather, 0, LV_PART_MAIN|LV_STATE_PRESSED);

    //Write style for mainScreen_imgbtn_weather, Part: LV_PART_MAIN, State: LV_STATE_CHECKED.
    lv_obj_set_style_img_recolor_opa(ui->mainScreen_imgbtn_weather, 0, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_img_opa(ui->mainScreen_imgbtn_weather, 255, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_text_color(ui->mainScreen_imgbtn_weather, lv_color_hex(0xFF33FF), LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_text_font(ui->mainScreen_imgbtn_weather, &lv_font_montserratMedium_12, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_text_opa(ui->mainScreen_imgbtn_weather, 255, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_shadow_width(ui->mainScreen_imgbtn_weather, 0, LV_PART_MAIN|LV_STATE_CHECKED);

    //Write style for mainScreen_imgbtn_weather, Part: LV_PART_MAIN, State: LV_IMGBTN_STATE_RELEASED.
    lv_obj_set_style_img_recolor_opa(ui->mainScreen_imgbtn_weather, 0, LV_PART_MAIN|LV_IMGBTN_STATE_RELEASED);
    lv_obj_set_style_img_opa(ui->mainScreen_imgbtn_weather, 255, LV_PART_MAIN|LV_IMGBTN_STATE_RELEASED);

    //Write codes mainScreen_imgbtn_vocab
    ui->mainScreen_imgbtn_vocab = lv_imgbtn_create(ui->mainScreen_tileview_menu_tile1);
    lv_obj_add_flag(ui->mainScreen_imgbtn_vocab, LV_OBJ_FLAG_CHECKABLE);
    lv_imgbtn_set_src(ui->mainScreen_imgbtn_vocab, LV_IMGBTN_STATE_RELEASED, NULL, &_icon_vocab_alpha_55x55, NULL);
    lv_imgbtn_set_src(ui->mainScreen_imgbtn_vocab, LV_IMGBTN_STATE_PRESSED, NULL, &_icon_vocab_pressed_alpha_55x55, NULL);
    ui->mainScreen_imgbtn_vocab_label = lv_label_create(ui->mainScreen_imgbtn_vocab);
    lv_label_set_text(ui->mainScreen_imgbtn_vocab_label, "");
    lv_label_set_long_mode(ui->mainScreen_imgbtn_vocab_label, LV_LABEL_LONG_WRAP);
    lv_obj_align(ui->mainScreen_imgbtn_vocab_label, LV_ALIGN_CENTER, 0, 0);
    lv_obj_set_style_pad_all(ui->mainScreen_imgbtn_vocab, 0, LV_STATE_DEFAULT);
    lv_obj_set_pos(ui->mainScreen_imgbtn_vocab, 6, 170);
    lv_obj_set_size(ui->mainScreen_imgbtn_vocab, 55, 55);

    //Write style for mainScreen_imgbtn_vocab, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_text_color(ui->mainScreen_imgbtn_vocab, lv_color_hex(0x000000), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->mainScreen_imgbtn_vocab, &lv_font_montserratMedium_12, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->mainScreen_imgbtn_vocab, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->mainScreen_imgbtn_vocab, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->mainScreen_imgbtn_vocab, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_clip_corner(ui->mainScreen_imgbtn_vocab, true, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->mainScreen_imgbtn_vocab, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write style for mainScreen_imgbtn_vocab, Part: LV_PART_MAIN, State: LV_STATE_PRESSED.
    lv_obj_set_style_img_recolor_opa(ui->mainScreen_imgbtn_vocab, 0, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_img_opa(ui->mainScreen_imgbtn_vocab, 255, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_text_color(ui->mainScreen_imgbtn_vocab, lv_color_hex(0xFF33FF), LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_text_font(ui->mainScreen_imgbtn_vocab, &lv_font_montserratMedium_12, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_text_opa(ui->mainScreen_imgbtn_vocab, 255, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_shadow_width(ui->mainScreen_imgbtn_vocab, 0, LV_PART_MAIN|LV_STATE_PRESSED);

    //Write style for mainScreen_imgbtn_vocab, Part: LV_PART_MAIN, State: LV_STATE_CHECKED.
    lv_obj_set_style_img_recolor_opa(ui->mainScreen_imgbtn_vocab, 0, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_img_opa(ui->mainScreen_imgbtn_vocab, 255, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_text_color(ui->mainScreen_imgbtn_vocab, lv_color_hex(0xFF33FF), LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_text_font(ui->mainScreen_imgbtn_vocab, &lv_font_montserratMedium_12, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_text_opa(ui->mainScreen_imgbtn_vocab, 255, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_shadow_width(ui->mainScreen_imgbtn_vocab, 0, LV_PART_MAIN|LV_STATE_CHECKED);

    //Write style for mainScreen_imgbtn_vocab, Part: LV_PART_MAIN, State: LV_IMGBTN_STATE_RELEASED.
    lv_obj_set_style_img_recolor_opa(ui->mainScreen_imgbtn_vocab, 0, LV_PART_MAIN|LV_IMGBTN_STATE_RELEASED);
    lv_obj_set_style_img_opa(ui->mainScreen_imgbtn_vocab, 255, LV_PART_MAIN|LV_IMGBTN_STATE_RELEASED);



    //Write codes mainScreen_imgbtn_pomodoro
    ui->mainScreen_imgbtn_pomodoro = lv_imgbtn_create(ui->mainScreen_tileview_menu_tile2);
    lv_obj_add_flag(ui->mainScreen_imgbtn_pomodoro, LV_OBJ_FLAG_CHECKABLE);
    lv_imgbtn_set_src(ui->mainScreen_imgbtn_pomodoro, LV_IMGBTN_STATE_RELEASED, NULL, &_icon_tomato_alpha_55x55, NULL);
    lv_imgbtn_set_src(ui->mainScreen_imgbtn_pomodoro, LV_IMGBTN_STATE_PRESSED, NULL, &_icon_tomato_pressed_alpha_55x55, NULL);
    ui->mainScreen_imgbtn_pomodoro_label = lv_label_create(ui->mainScreen_imgbtn_pomodoro);
    lv_label_set_text(ui->mainScreen_imgbtn_pomodoro_label, "");
    lv_label_set_long_mode(ui->mainScreen_imgbtn_pomodoro_label, LV_LABEL_LONG_WRAP);
    lv_obj_align(ui->mainScreen_imgbtn_pomodoro_label, LV_ALIGN_CENTER, 0, 0);
    lv_obj_set_style_pad_all(ui->mainScreen_imgbtn_pomodoro, 0, LV_STATE_DEFAULT);
    lv_obj_set_pos(ui->mainScreen_imgbtn_pomodoro, 6, 15);
    lv_obj_set_size(ui->mainScreen_imgbtn_pomodoro, 55, 55);

    //Write style for mainScreen_imgbtn_pomodoro, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_text_color(ui->mainScreen_imgbtn_pomodoro, lv_color_hex(0x000000), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->mainScreen_imgbtn_pomodoro, &lv_font_montserratMedium_12, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->mainScreen_imgbtn_pomodoro, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->mainScreen_imgbtn_pomodoro, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->mainScreen_imgbtn_pomodoro, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_clip_corner(ui->mainScreen_imgbtn_pomodoro, true, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->mainScreen_imgbtn_pomodoro, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write style for mainScreen_imgbtn_pomodoro, Part: LV_PART_MAIN, State: LV_STATE_PRESSED.
    lv_obj_set_style_img_recolor_opa(ui->mainScreen_imgbtn_pomodoro, 0, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_img_opa(ui->mainScreen_imgbtn_pomodoro, 255, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_text_color(ui->mainScreen_imgbtn_pomodoro, lv_color_hex(0xFF33FF), LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_text_font(ui->mainScreen_imgbtn_pomodoro, &lv_font_montserratMedium_12, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_text_opa(ui->mainScreen_imgbtn_pomodoro, 255, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_shadow_width(ui->mainScreen_imgbtn_pomodoro, 0, LV_PART_MAIN|LV_STATE_PRESSED);

    //Write style for mainScreen_imgbtn_pomodoro, Part: LV_PART_MAIN, State: LV_STATE_CHECKED.
    lv_obj_set_style_img_recolor_opa(ui->mainScreen_imgbtn_pomodoro, 0, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_img_opa(ui->mainScreen_imgbtn_pomodoro, 255, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_text_color(ui->mainScreen_imgbtn_pomodoro, lv_color_hex(0xFF33FF), LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_text_font(ui->mainScreen_imgbtn_pomodoro, &lv_font_montserratMedium_12, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_text_opa(ui->mainScreen_imgbtn_pomodoro, 255, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_shadow_width(ui->mainScreen_imgbtn_pomodoro, 0, LV_PART_MAIN|LV_STATE_CHECKED);

    //Write style for mainScreen_imgbtn_pomodoro, Part: LV_PART_MAIN, State: LV_IMGBTN_STATE_RELEASED.
    lv_obj_set_style_img_recolor_opa(ui->mainScreen_imgbtn_pomodoro, 0, LV_PART_MAIN|LV_IMGBTN_STATE_RELEASED);
    lv_obj_set_style_img_opa(ui->mainScreen_imgbtn_pomodoro, 255, LV_PART_MAIN|LV_IMGBTN_STATE_RELEASED);

    //Write codes mainScreen_imgbtn_1
    ui->mainScreen_imgbtn_1 = lv_imgbtn_create(ui->mainScreen_tileview_menu_tile2);
    lv_obj_add_flag(ui->mainScreen_imgbtn_1, LV_OBJ_FLAG_CHECKABLE);
    lv_imgbtn_set_src(ui->mainScreen_imgbtn_1, LV_IMGBTN_STATE_RELEASED, NULL, &_icon_timer_alpha_55x55, NULL);
    lv_imgbtn_set_src(ui->mainScreen_imgbtn_1, LV_IMGBTN_STATE_PRESSED, NULL, &_icon_timer_pressed_alpha_55x55, NULL);
    ui->mainScreen_imgbtn_1_label = lv_label_create(ui->mainScreen_imgbtn_1);
    lv_label_set_text(ui->mainScreen_imgbtn_1_label, "");
    lv_label_set_long_mode(ui->mainScreen_imgbtn_1_label, LV_LABEL_LONG_WRAP);
    lv_obj_align(ui->mainScreen_imgbtn_1_label, LV_ALIGN_CENTER, 0, 0);
    lv_obj_set_style_pad_all(ui->mainScreen_imgbtn_1, 0, LV_STATE_DEFAULT);
    lv_obj_set_pos(ui->mainScreen_imgbtn_1, 6, 92);
    lv_obj_set_size(ui->mainScreen_imgbtn_1, 55, 55);

    //Write style for mainScreen_imgbtn_1, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_text_color(ui->mainScreen_imgbtn_1, lv_color_hex(0x000000), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->mainScreen_imgbtn_1, &lv_font_montserratMedium_12, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->mainScreen_imgbtn_1, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->mainScreen_imgbtn_1, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->mainScreen_imgbtn_1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_clip_corner(ui->mainScreen_imgbtn_1, true, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->mainScreen_imgbtn_1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write style for mainScreen_imgbtn_1, Part: LV_PART_MAIN, State: LV_STATE_PRESSED.
    lv_obj_set_style_img_recolor_opa(ui->mainScreen_imgbtn_1, 0, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_img_opa(ui->mainScreen_imgbtn_1, 255, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_text_color(ui->mainScreen_imgbtn_1, lv_color_hex(0xFF33FF), LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_text_font(ui->mainScreen_imgbtn_1, &lv_font_montserratMedium_12, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_text_opa(ui->mainScreen_imgbtn_1, 255, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_shadow_width(ui->mainScreen_imgbtn_1, 0, LV_PART_MAIN|LV_STATE_PRESSED);

    //Write style for mainScreen_imgbtn_1, Part: LV_PART_MAIN, State: LV_STATE_CHECKED.
    lv_obj_set_style_img_recolor_opa(ui->mainScreen_imgbtn_1, 0, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_img_opa(ui->mainScreen_imgbtn_1, 255, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_text_color(ui->mainScreen_imgbtn_1, lv_color_hex(0xFF33FF), LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_text_font(ui->mainScreen_imgbtn_1, &lv_font_montserratMedium_12, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_text_opa(ui->mainScreen_imgbtn_1, 255, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_shadow_width(ui->mainScreen_imgbtn_1, 0, LV_PART_MAIN|LV_STATE_CHECKED);

    //Write style for mainScreen_imgbtn_1, Part: LV_PART_MAIN, State: LV_IMGBTN_STATE_RELEASED.
    lv_obj_set_style_img_recolor_opa(ui->mainScreen_imgbtn_1, 0, LV_PART_MAIN|LV_IMGBTN_STATE_RELEASED);
    lv_obj_set_style_img_opa(ui->mainScreen_imgbtn_1, 255, LV_PART_MAIN|LV_IMGBTN_STATE_RELEASED);

    //Write codes mainScreen_imgbtn_buzzer
    ui->mainScreen_imgbtn_buzzer = lv_imgbtn_create(ui->mainScreen_tileview_menu_tile2);
    lv_obj_add_flag(ui->mainScreen_imgbtn_buzzer, LV_OBJ_FLAG_CHECKABLE);
    lv_imgbtn_set_src(ui->mainScreen_imgbtn_buzzer, LV_IMGBTN_STATE_RELEASED, NULL, &_icon_headphone_alpha_55x55, NULL);
    lv_imgbtn_set_src(ui->mainScreen_imgbtn_buzzer, LV_IMGBTN_STATE_PRESSED, NULL, &_icon_headphone_pressed_alpha_55x55, NULL);
    ui->mainScreen_imgbtn_buzzer_label = lv_label_create(ui->mainScreen_imgbtn_buzzer);
    lv_label_set_text(ui->mainScreen_imgbtn_buzzer_label, "");
    lv_label_set_long_mode(ui->mainScreen_imgbtn_buzzer_label, LV_LABEL_LONG_WRAP);
    lv_obj_align(ui->mainScreen_imgbtn_buzzer_label, LV_ALIGN_CENTER, 0, 0);
    lv_obj_set_style_pad_all(ui->mainScreen_imgbtn_buzzer, 0, LV_STATE_DEFAULT);
    lv_obj_set_pos(ui->mainScreen_imgbtn_buzzer, 6, 170);
    lv_obj_set_size(ui->mainScreen_imgbtn_buzzer, 55, 55);

    //Write style for mainScreen_imgbtn_buzzer, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_text_color(ui->mainScreen_imgbtn_buzzer, lv_color_hex(0x000000), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->mainScreen_imgbtn_buzzer, &lv_font_montserratMedium_12, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->mainScreen_imgbtn_buzzer, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->mainScreen_imgbtn_buzzer, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->mainScreen_imgbtn_buzzer, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_clip_corner(ui->mainScreen_imgbtn_buzzer, true, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->mainScreen_imgbtn_buzzer, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write style for mainScreen_imgbtn_buzzer, Part: LV_PART_MAIN, State: LV_STATE_PRESSED.
    lv_obj_set_style_img_recolor_opa(ui->mainScreen_imgbtn_buzzer, 0, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_img_opa(ui->mainScreen_imgbtn_buzzer, 255, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_text_color(ui->mainScreen_imgbtn_buzzer, lv_color_hex(0xFF33FF), LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_text_font(ui->mainScreen_imgbtn_buzzer, &lv_font_montserratMedium_12, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_text_opa(ui->mainScreen_imgbtn_buzzer, 255, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_shadow_width(ui->mainScreen_imgbtn_buzzer, 0, LV_PART_MAIN|LV_STATE_PRESSED);

    //Write style for mainScreen_imgbtn_buzzer, Part: LV_PART_MAIN, State: LV_STATE_CHECKED.
    lv_obj_set_style_img_recolor_opa(ui->mainScreen_imgbtn_buzzer, 0, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_img_opa(ui->mainScreen_imgbtn_buzzer, 255, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_text_color(ui->mainScreen_imgbtn_buzzer, lv_color_hex(0xFF33FF), LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_text_font(ui->mainScreen_imgbtn_buzzer, &lv_font_montserratMedium_12, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_text_opa(ui->mainScreen_imgbtn_buzzer, 255, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_shadow_width(ui->mainScreen_imgbtn_buzzer, 0, LV_PART_MAIN|LV_STATE_CHECKED);

    //Write style for mainScreen_imgbtn_buzzer, Part: LV_PART_MAIN, State: LV_IMGBTN_STATE_RELEASED.
    lv_obj_set_style_img_recolor_opa(ui->mainScreen_imgbtn_buzzer, 0, LV_PART_MAIN|LV_IMGBTN_STATE_RELEASED);
    lv_obj_set_style_img_opa(ui->mainScreen_imgbtn_buzzer, 255, LV_PART_MAIN|LV_IMGBTN_STATE_RELEASED);

    //Write codes mainScreen_cont_alarm
    ui->mainScreen_cont_alarm = lv_obj_create(ui->mainScreen);
    lv_obj_set_pos(ui->mainScreen_cont_alarm, 0, -240);
    lv_obj_set_size(ui->mainScreen_cont_alarm, 320, 240);
    lv_obj_set_scrollbar_mode(ui->mainScreen_cont_alarm, LV_SCROLLBAR_MODE_OFF);

    //Write style for mainScreen_cont_alarm, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->mainScreen_cont_alarm, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->mainScreen_cont_alarm, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_color(ui->mainScreen_cont_alarm, lv_color_hex(0x000000), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->mainScreen_cont_alarm, 190, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->mainScreen_cont_alarm, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->mainScreen_cont_alarm, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->mainScreen_cont_alarm, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->mainScreen_cont_alarm, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->mainScreen_cont_alarm, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes mainScreen_btn_stop
    ui->mainScreen_btn_stop = lv_btn_create(ui->mainScreen_cont_alarm);
    ui->mainScreen_btn_stop_label = lv_label_create(ui->mainScreen_btn_stop);
    lv_label_set_text(ui->mainScreen_btn_stop_label, "Stop");
    lv_label_set_long_mode(ui->mainScreen_btn_stop_label, LV_LABEL_LONG_WRAP);
    lv_obj_align(ui->mainScreen_btn_stop_label, LV_ALIGN_CENTER, 0, 0);
    lv_obj_set_style_pad_all(ui->mainScreen_btn_stop, 0, LV_STATE_DEFAULT);
    lv_obj_set_width(ui->mainScreen_btn_stop_label, LV_PCT(100));
    lv_obj_set_pos(ui->mainScreen_btn_stop, 90, 189);
    lv_obj_set_size(ui->mainScreen_btn_stop, 139, 40);

    //Write style for mainScreen_btn_stop, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_bg_opa(ui->mainScreen_btn_stop, 129, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_color(ui->mainScreen_btn_stop, lv_color_hex(0x7a7a7a), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_grad_dir(ui->mainScreen_btn_stop, LV_GRAD_DIR_NONE, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_border_width(ui->mainScreen_btn_stop, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->mainScreen_btn_stop, 5, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->mainScreen_btn_stop, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->mainScreen_btn_stop, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->mainScreen_btn_stop, &lv_font_montserratMedium_28, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->mainScreen_btn_stop, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->mainScreen_btn_stop, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes mainScreen_label_alarmtime
    ui->mainScreen_label_alarmtime = lv_label_create(ui->mainScreen_cont_alarm);
    lv_label_set_text(ui->mainScreen_label_alarmtime, "20:12");
    lv_label_set_long_mode(ui->mainScreen_label_alarmtime, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->mainScreen_label_alarmtime, 136, 47);
    lv_obj_set_size(ui->mainScreen_label_alarmtime, 90, 32);

    //Write style for mainScreen_label_alarmtime, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->mainScreen_label_alarmtime, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->mainScreen_label_alarmtime, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->mainScreen_label_alarmtime, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->mainScreen_label_alarmtime, &lv_font_montserratMedium_30, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->mainScreen_label_alarmtime, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->mainScreen_label_alarmtime, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->mainScreen_label_alarmtime, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->mainScreen_label_alarmtime, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->mainScreen_label_alarmtime, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->mainScreen_label_alarmtime, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->mainScreen_label_alarmtime, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->mainScreen_label_alarmtime, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->mainScreen_label_alarmtime, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->mainScreen_label_alarmtime, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes mainScreen_img_alarm
    ui->mainScreen_img_alarm = lv_img_create(ui->mainScreen_cont_alarm);
    lv_obj_add_flag(ui->mainScreen_img_alarm, LV_OBJ_FLAG_CLICKABLE);
    lv_img_set_src(ui->mainScreen_img_alarm, &_icon_alarmclock_alpha_40x40);
    lv_img_set_pivot(ui->mainScreen_img_alarm, 50,50);
    lv_img_set_angle(ui->mainScreen_img_alarm, 0);
    lv_obj_set_pos(ui->mainScreen_img_alarm, 98, 42);
    lv_obj_set_size(ui->mainScreen_img_alarm, 40, 40);

    //Write style for mainScreen_img_alarm, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_img_recolor_opa(ui->mainScreen_img_alarm, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_img_opa(ui->mainScreen_img_alarm, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->mainScreen_img_alarm, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_clip_corner(ui->mainScreen_img_alarm, true, LV_PART_MAIN|LV_STATE_DEFAULT);

    //The custom code of mainScreen.
    

    //Update current screen layout.
    lv_obj_update_layout(ui->mainScreen);

    //Init events for screen.
    events_init_mainScreen(ui);
}
