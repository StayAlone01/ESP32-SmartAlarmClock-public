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



void setup_scr_weatherScreen(lv_ui *ui)
{
    //Write codes weatherScreen
    ui->weatherScreen = lv_obj_create(NULL);
    lv_obj_set_size(ui->weatherScreen, 320, 240);
    lv_obj_set_scrollbar_mode(ui->weatherScreen, LV_SCROLLBAR_MODE_OFF);

    //Write style for weatherScreen, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_bg_opa(ui->weatherScreen, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes weatherScreen_cont_wifible
    ui->weatherScreen_cont_wifible = lv_obj_create(ui->weatherScreen);
    lv_obj_set_pos(ui->weatherScreen_cont_wifible, 0, 0);
    lv_obj_set_size(ui->weatherScreen_cont_wifible, 320, 240);
    lv_obj_set_scrollbar_mode(ui->weatherScreen_cont_wifible, LV_SCROLLBAR_MODE_OFF);

    //Write style for weatherScreen_cont_wifible, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->weatherScreen_cont_wifible, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->weatherScreen_cont_wifible, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->weatherScreen_cont_wifible, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_color(ui->weatherScreen_cont_wifible, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_grad_dir(ui->weatherScreen_cont_wifible, LV_GRAD_DIR_NONE, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->weatherScreen_cont_wifible, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->weatherScreen_cont_wifible, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->weatherScreen_cont_wifible, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->weatherScreen_cont_wifible, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_img_src(ui->weatherScreen_cont_wifible, &_fypbackground_320x240, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_img_opa(ui->weatherScreen_cont_wifible, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_img_recolor_opa(ui->weatherScreen_cont_wifible, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->weatherScreen_cont_wifible, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes weatherScreen_img_1
    ui->weatherScreen_img_1 = lv_img_create(ui->weatherScreen_cont_wifible);
    lv_obj_add_flag(ui->weatherScreen_img_1, LV_OBJ_FLAG_CLICKABLE);
    lv_img_set_src(ui->weatherScreen_img_1, &_02d_alpha_150x150);
    lv_img_set_pivot(ui->weatherScreen_img_1, 50,50);
    lv_img_set_angle(ui->weatherScreen_img_1, 0);
    lv_obj_set_pos(ui->weatherScreen_img_1, -15, 25);
    lv_obj_set_size(ui->weatherScreen_img_1, 150, 150);

    //Write style for weatherScreen_img_1, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_img_recolor_opa(ui->weatherScreen_img_1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_img_opa(ui->weatherScreen_img_1, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->weatherScreen_img_1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_clip_corner(ui->weatherScreen_img_1, true, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes weatherScreen_img_4
    ui->weatherScreen_img_4 = lv_img_create(ui->weatherScreen_cont_wifible);
    lv_obj_add_flag(ui->weatherScreen_img_4, LV_OBJ_FLAG_CLICKABLE);
    lv_img_set_src(ui->weatherScreen_img_4, &_icon_water_alpha_30x30);
    lv_img_set_pivot(ui->weatherScreen_img_4, 50,50);
    lv_img_set_angle(ui->weatherScreen_img_4, 0);
    lv_obj_set_pos(ui->weatherScreen_img_4, 20, 160);
    lv_obj_set_size(ui->weatherScreen_img_4, 30, 30);

    //Write style for weatherScreen_img_4, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_img_recolor_opa(ui->weatherScreen_img_4, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_img_opa(ui->weatherScreen_img_4, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->weatherScreen_img_4, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_clip_corner(ui->weatherScreen_img_4, true, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes weatherScreen_label_feellike
    ui->weatherScreen_label_feellike = lv_label_create(ui->weatherScreen_cont_wifible);
    lv_label_set_text(ui->weatherScreen_label_feellike, "15.2°C");
    lv_label_set_long_mode(ui->weatherScreen_label_feellike, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->weatherScreen_label_feellike, 206, 135);
    lv_obj_set_size(ui->weatherScreen_label_feellike, 70, 16);

    //Write style for weatherScreen_label_feellike, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->weatherScreen_label_feellike, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->weatherScreen_label_feellike, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->weatherScreen_label_feellike, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->weatherScreen_label_feellike, &lv_font_montserratMedium_16, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->weatherScreen_label_feellike, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->weatherScreen_label_feellike, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->weatherScreen_label_feellike, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->weatherScreen_label_feellike, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->weatherScreen_label_feellike, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->weatherScreen_label_feellike, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->weatherScreen_label_feellike, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->weatherScreen_label_feellike, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->weatherScreen_label_feellike, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->weatherScreen_label_feellike, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes weatherScreen_label_5
    ui->weatherScreen_label_5 = lv_label_create(ui->weatherScreen_cont_wifible);
    lv_label_set_text(ui->weatherScreen_label_5, "Feels like:");
    lv_label_set_long_mode(ui->weatherScreen_label_5, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->weatherScreen_label_5, 121, 135);
    lv_obj_set_size(ui->weatherScreen_label_5, 82, 16);

    //Write style for weatherScreen_label_5, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->weatherScreen_label_5, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->weatherScreen_label_5, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->weatherScreen_label_5, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->weatherScreen_label_5, &lv_font_montserratMedium_16, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->weatherScreen_label_5, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->weatherScreen_label_5, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->weatherScreen_label_5, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->weatherScreen_label_5, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->weatherScreen_label_5, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->weatherScreen_label_5, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->weatherScreen_label_5, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->weatherScreen_label_5, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->weatherScreen_label_5, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->weatherScreen_label_5, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes weatherScreen_label_tempmin
    ui->weatherScreen_label_tempmin = lv_label_create(ui->weatherScreen_cont_wifible);
    lv_label_set_text(ui->weatherScreen_label_tempmin, "16.5°C");
    lv_label_set_long_mode(ui->weatherScreen_label_tempmin, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->weatherScreen_label_tempmin, 223, 105);
    lv_obj_set_size(ui->weatherScreen_label_tempmin, 70, 19);

    //Write style for weatherScreen_label_tempmin, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->weatherScreen_label_tempmin, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->weatherScreen_label_tempmin, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->weatherScreen_label_tempmin, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->weatherScreen_label_tempmin, &lv_font_montserratMedium_20, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->weatherScreen_label_tempmin, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->weatherScreen_label_tempmin, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->weatherScreen_label_tempmin, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->weatherScreen_label_tempmin, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->weatherScreen_label_tempmin, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->weatherScreen_label_tempmin, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->weatherScreen_label_tempmin, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->weatherScreen_label_tempmin, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->weatherScreen_label_tempmin, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->weatherScreen_label_tempmin, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes weatherScreen_img_3
    ui->weatherScreen_img_3 = lv_img_create(ui->weatherScreen_cont_wifible);
    lv_obj_add_flag(ui->weatherScreen_img_3, LV_OBJ_FLAG_CLICKABLE);
    lv_img_set_src(ui->weatherScreen_img_3, &_icon_uparrow_alpha_30x25);
    lv_img_set_pivot(ui->weatherScreen_img_3, 50,50);
    lv_img_set_angle(ui->weatherScreen_img_3, 1800);
    lv_obj_set_pos(ui->weatherScreen_img_3, 129, 29);
    lv_obj_set_size(ui->weatherScreen_img_3, 30, 25);

    //Write style for weatherScreen_img_3, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_img_recolor_opa(ui->weatherScreen_img_3, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_img_opa(ui->weatherScreen_img_3, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->weatherScreen_img_3, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_clip_corner(ui->weatherScreen_img_3, true, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes weatherScreen_label_temp
    ui->weatherScreen_label_temp = lv_label_create(ui->weatherScreen_cont_wifible);
    lv_label_set_text(ui->weatherScreen_label_temp, "17.2°C");
    lv_label_set_long_mode(ui->weatherScreen_label_temp, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->weatherScreen_label_temp, 115, 55);
    lv_obj_set_size(ui->weatherScreen_label_temp, 178, 47);

    //Write style for weatherScreen_label_temp, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->weatherScreen_label_temp, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->weatherScreen_label_temp, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->weatherScreen_label_temp, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->weatherScreen_label_temp, &lv_font_montserratMedium_49, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->weatherScreen_label_temp, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->weatherScreen_label_temp, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->weatherScreen_label_temp, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->weatherScreen_label_temp, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->weatherScreen_label_temp, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->weatherScreen_label_temp, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->weatherScreen_label_temp, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->weatherScreen_label_temp, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->weatherScreen_label_temp, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->weatherScreen_label_temp, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes weatherScreen_label_tempMax
    ui->weatherScreen_label_tempMax = lv_label_create(ui->weatherScreen_cont_wifible);
    lv_label_set_text(ui->weatherScreen_label_tempMax, "16.5°C");
    lv_label_set_long_mode(ui->weatherScreen_label_tempMax, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->weatherScreen_label_tempMax, 136, 105);
    lv_obj_set_size(ui->weatherScreen_label_tempMax, 70, 20);

    //Write style for weatherScreen_label_tempMax, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->weatherScreen_label_tempMax, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->weatherScreen_label_tempMax, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->weatherScreen_label_tempMax, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->weatherScreen_label_tempMax, &lv_font_montserratMedium_19, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->weatherScreen_label_tempMax, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->weatherScreen_label_tempMax, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->weatherScreen_label_tempMax, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->weatherScreen_label_tempMax, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->weatherScreen_label_tempMax, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->weatherScreen_label_tempMax, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->weatherScreen_label_tempMax, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->weatherScreen_label_tempMax, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->weatherScreen_label_tempMax, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->weatherScreen_label_tempMax, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes weatherScreen_img_2
    ui->weatherScreen_img_2 = lv_img_create(ui->weatherScreen_cont_wifible);
    lv_obj_add_flag(ui->weatherScreen_img_2, LV_OBJ_FLAG_CLICKABLE);
    lv_img_set_src(ui->weatherScreen_img_2, &_icon_uparrow_alpha_30x25);
    lv_img_set_pivot(ui->weatherScreen_img_2, 50,50);
    lv_img_set_angle(ui->weatherScreen_img_2, 0);
    lv_obj_set_pos(ui->weatherScreen_img_2, 114, 102);
    lv_obj_set_size(ui->weatherScreen_img_2, 30, 25);

    //Write style for weatherScreen_img_2, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_img_recolor_opa(ui->weatherScreen_img_2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_img_opa(ui->weatherScreen_img_2, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->weatherScreen_img_2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_clip_corner(ui->weatherScreen_img_2, true, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes weatherScreen_label_1
    ui->weatherScreen_label_1 = lv_label_create(ui->weatherScreen_cont_wifible);
    lv_label_set_text(ui->weatherScreen_label_1, "Weather Now");
    lv_label_set_long_mode(ui->weatherScreen_label_1, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->weatherScreen_label_1, 71, 15);
    lv_obj_set_size(ui->weatherScreen_label_1, 178, 25);

    //Write style for weatherScreen_label_1, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->weatherScreen_label_1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->weatherScreen_label_1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->weatherScreen_label_1, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->weatherScreen_label_1, &lv_font_montserratMedium_25, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->weatherScreen_label_1, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->weatherScreen_label_1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->weatherScreen_label_1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->weatherScreen_label_1, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->weatherScreen_label_1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->weatherScreen_label_1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->weatherScreen_label_1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->weatherScreen_label_1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->weatherScreen_label_1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->weatherScreen_label_1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes weatherScreen_img_6
    ui->weatherScreen_img_6 = lv_img_create(ui->weatherScreen_cont_wifible);
    lv_obj_add_flag(ui->weatherScreen_img_6, LV_OBJ_FLAG_CLICKABLE);
    lv_img_set_src(ui->weatherScreen_img_6, &_icon_wind_alpha_30x30);
    lv_img_set_pivot(ui->weatherScreen_img_6, 50,50);
    lv_img_set_angle(ui->weatherScreen_img_6, 0);
    lv_obj_set_pos(ui->weatherScreen_img_6, 20, 200);
    lv_obj_set_size(ui->weatherScreen_img_6, 30, 30);

    //Write style for weatherScreen_img_6, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_img_recolor_opa(ui->weatherScreen_img_6, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_img_opa(ui->weatherScreen_img_6, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->weatherScreen_img_6, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_clip_corner(ui->weatherScreen_img_6, true, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes weatherScreen_img_7
    ui->weatherScreen_img_7 = lv_img_create(ui->weatherScreen_cont_wifible);
    lv_obj_add_flag(ui->weatherScreen_img_7, LV_OBJ_FLAG_CLICKABLE);
    lv_img_set_src(ui->weatherScreen_img_7, &_icon_compass_alpha_30x30);
    lv_img_set_pivot(ui->weatherScreen_img_7, 50,50);
    lv_img_set_angle(ui->weatherScreen_img_7, 0);
    lv_obj_set_pos(ui->weatherScreen_img_7, 160, 200);
    lv_obj_set_size(ui->weatherScreen_img_7, 30, 30);

    //Write style for weatherScreen_img_7, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_img_recolor_opa(ui->weatherScreen_img_7, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_img_opa(ui->weatherScreen_img_7, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->weatherScreen_img_7, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_clip_corner(ui->weatherScreen_img_7, true, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes weatherScreen_img_5
    ui->weatherScreen_img_5 = lv_img_create(ui->weatherScreen_cont_wifible);
    lv_obj_add_flag(ui->weatherScreen_img_5, LV_OBJ_FLAG_CLICKABLE);
    lv_img_set_src(ui->weatherScreen_img_5, &_icon_pressure_alpha_30x30);
    lv_img_set_pivot(ui->weatherScreen_img_5, 50,50);
    lv_img_set_angle(ui->weatherScreen_img_5, 0);
    lv_obj_set_pos(ui->weatherScreen_img_5, 160, 160);
    lv_obj_set_size(ui->weatherScreen_img_5, 30, 30);

    //Write style for weatherScreen_img_5, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_img_recolor_opa(ui->weatherScreen_img_5, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_img_opa(ui->weatherScreen_img_5, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->weatherScreen_img_5, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_clip_corner(ui->weatherScreen_img_5, true, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes weatherScreen_label_huminity
    ui->weatherScreen_label_huminity = lv_label_create(ui->weatherScreen_cont_wifible);
    lv_label_set_text(ui->weatherScreen_label_huminity, "60%");
    lv_label_set_long_mode(ui->weatherScreen_label_huminity, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->weatherScreen_label_huminity, 50, 163);
    lv_obj_set_size(ui->weatherScreen_label_huminity, 110, 25);

    //Write style for weatherScreen_label_huminity, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->weatherScreen_label_huminity, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->weatherScreen_label_huminity, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->weatherScreen_label_huminity, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->weatherScreen_label_huminity, &lv_font_montserratMedium_25, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->weatherScreen_label_huminity, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->weatherScreen_label_huminity, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->weatherScreen_label_huminity, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->weatherScreen_label_huminity, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->weatherScreen_label_huminity, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->weatherScreen_label_huminity, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->weatherScreen_label_huminity, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->weatherScreen_label_huminity, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->weatherScreen_label_huminity, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->weatherScreen_label_huminity, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes weatherScreen_label_pressure
    ui->weatherScreen_label_pressure = lv_label_create(ui->weatherScreen_cont_wifible);
    lv_label_set_text(ui->weatherScreen_label_pressure, "1028hPa");
    lv_label_set_long_mode(ui->weatherScreen_label_pressure, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->weatherScreen_label_pressure, 195, 163);
    lv_obj_set_size(ui->weatherScreen_label_pressure, 110, 25);

    //Write style for weatherScreen_label_pressure, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->weatherScreen_label_pressure, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->weatherScreen_label_pressure, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->weatherScreen_label_pressure, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->weatherScreen_label_pressure, &lv_font_montserratMedium_25, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->weatherScreen_label_pressure, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->weatherScreen_label_pressure, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->weatherScreen_label_pressure, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->weatherScreen_label_pressure, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->weatherScreen_label_pressure, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->weatherScreen_label_pressure, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->weatherScreen_label_pressure, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->weatherScreen_label_pressure, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->weatherScreen_label_pressure, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->weatherScreen_label_pressure, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes weatherScreen_label_windspeed
    ui->weatherScreen_label_windspeed = lv_label_create(ui->weatherScreen_cont_wifible);
    lv_label_set_text(ui->weatherScreen_label_windspeed, "2m/s");
    lv_label_set_long_mode(ui->weatherScreen_label_windspeed, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->weatherScreen_label_windspeed, 50, 203);
    lv_obj_set_size(ui->weatherScreen_label_windspeed, 110, 25);

    //Write style for weatherScreen_label_windspeed, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->weatherScreen_label_windspeed, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->weatherScreen_label_windspeed, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->weatherScreen_label_windspeed, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->weatherScreen_label_windspeed, &lv_font_montserratMedium_25, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->weatherScreen_label_windspeed, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->weatherScreen_label_windspeed, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->weatherScreen_label_windspeed, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->weatherScreen_label_windspeed, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->weatherScreen_label_windspeed, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->weatherScreen_label_windspeed, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->weatherScreen_label_windspeed, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->weatherScreen_label_windspeed, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->weatherScreen_label_windspeed, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->weatherScreen_label_windspeed, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes weatherScreen_label_winddirect
    ui->weatherScreen_label_winddirect = lv_label_create(ui->weatherScreen_cont_wifible);
    lv_label_set_text(ui->weatherScreen_label_winddirect, "45° NE");
    lv_label_set_long_mode(ui->weatherScreen_label_winddirect, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->weatherScreen_label_winddirect, 195, 203);
    lv_obj_set_size(ui->weatherScreen_label_winddirect, 110, 25);

    //Write style for weatherScreen_label_winddirect, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->weatherScreen_label_winddirect, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->weatherScreen_label_winddirect, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->weatherScreen_label_winddirect, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->weatherScreen_label_winddirect, &lv_font_montserratMedium_25, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->weatherScreen_label_winddirect, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->weatherScreen_label_winddirect, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->weatherScreen_label_winddirect, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->weatherScreen_label_winddirect, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->weatherScreen_label_winddirect, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->weatherScreen_label_winddirect, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->weatherScreen_label_winddirect, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->weatherScreen_label_winddirect, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->weatherScreen_label_winddirect, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->weatherScreen_label_winddirect, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes weatherScreen_imgbtn_return
    ui->weatherScreen_imgbtn_return = lv_imgbtn_create(ui->weatherScreen_cont_wifible);
    lv_obj_add_flag(ui->weatherScreen_imgbtn_return, LV_OBJ_FLAG_CHECKABLE);
    lv_imgbtn_set_src(ui->weatherScreen_imgbtn_return, LV_IMGBTN_STATE_RELEASED, NULL, &_icon_return_alpha_40x40, NULL);
    lv_imgbtn_set_src(ui->weatherScreen_imgbtn_return, LV_IMGBTN_STATE_PRESSED, NULL, &_icon_return_pressed_alpha_40x40, NULL);
    ui->weatherScreen_imgbtn_return_label = lv_label_create(ui->weatherScreen_imgbtn_return);
    lv_label_set_text(ui->weatherScreen_imgbtn_return_label, "");
    lv_label_set_long_mode(ui->weatherScreen_imgbtn_return_label, LV_LABEL_LONG_WRAP);
    lv_obj_align(ui->weatherScreen_imgbtn_return_label, LV_ALIGN_CENTER, 0, 0);
    lv_obj_set_style_pad_all(ui->weatherScreen_imgbtn_return, 0, LV_STATE_DEFAULT);
    lv_obj_set_pos(ui->weatherScreen_imgbtn_return, 10, 10);
    lv_obj_set_size(ui->weatherScreen_imgbtn_return, 40, 40);

    //Write style for weatherScreen_imgbtn_return, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_text_color(ui->weatherScreen_imgbtn_return, lv_color_hex(0x000000), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->weatherScreen_imgbtn_return, &lv_font_montserratMedium_12, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->weatherScreen_imgbtn_return, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->weatherScreen_imgbtn_return, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->weatherScreen_imgbtn_return, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_clip_corner(ui->weatherScreen_imgbtn_return, true, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->weatherScreen_imgbtn_return, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write style for weatherScreen_imgbtn_return, Part: LV_PART_MAIN, State: LV_STATE_PRESSED.
    lv_obj_set_style_img_recolor_opa(ui->weatherScreen_imgbtn_return, 0, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_img_opa(ui->weatherScreen_imgbtn_return, 255, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_text_color(ui->weatherScreen_imgbtn_return, lv_color_hex(0xFF33FF), LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_text_font(ui->weatherScreen_imgbtn_return, &lv_font_montserratMedium_12, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_text_opa(ui->weatherScreen_imgbtn_return, 255, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_shadow_width(ui->weatherScreen_imgbtn_return, 0, LV_PART_MAIN|LV_STATE_PRESSED);

    //Write style for weatherScreen_imgbtn_return, Part: LV_PART_MAIN, State: LV_STATE_CHECKED.
    lv_obj_set_style_img_recolor_opa(ui->weatherScreen_imgbtn_return, 0, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_img_opa(ui->weatherScreen_imgbtn_return, 255, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_text_color(ui->weatherScreen_imgbtn_return, lv_color_hex(0xFF33FF), LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_text_font(ui->weatherScreen_imgbtn_return, &lv_font_montserratMedium_12, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_text_opa(ui->weatherScreen_imgbtn_return, 255, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_shadow_width(ui->weatherScreen_imgbtn_return, 0, LV_PART_MAIN|LV_STATE_CHECKED);

    //Write style for weatherScreen_imgbtn_return, Part: LV_PART_MAIN, State: LV_IMGBTN_STATE_RELEASED.
    lv_obj_set_style_img_recolor_opa(ui->weatherScreen_imgbtn_return, 0, LV_PART_MAIN|LV_IMGBTN_STATE_RELEASED);
    lv_obj_set_style_img_opa(ui->weatherScreen_imgbtn_return, 255, LV_PART_MAIN|LV_IMGBTN_STATE_RELEASED);

    //The custom code of weatherScreen.


    //Update current screen layout.
    lv_obj_update_layout(ui->weatherScreen);

    //Init events for screen.
    events_init_weatherScreen(ui);
}
