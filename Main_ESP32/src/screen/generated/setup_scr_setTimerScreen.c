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



void setup_scr_setTimerScreen(lv_ui *ui)
{
    //Write codes setTimerScreen
    ui->setTimerScreen = lv_obj_create(NULL);
    lv_obj_set_size(ui->setTimerScreen, 320, 240);
    lv_obj_set_scrollbar_mode(ui->setTimerScreen, LV_SCROLLBAR_MODE_OFF);

    //Write style for setTimerScreen, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_bg_opa(ui->setTimerScreen, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes setTimerScreen_cont_settimer
    ui->setTimerScreen_cont_settimer = lv_obj_create(ui->setTimerScreen);
    lv_obj_set_pos(ui->setTimerScreen_cont_settimer, 0, 0);
    lv_obj_set_size(ui->setTimerScreen_cont_settimer, 320, 240);
    lv_obj_set_scrollbar_mode(ui->setTimerScreen_cont_settimer, LV_SCROLLBAR_MODE_OFF);

    //Write style for setTimerScreen_cont_settimer, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->setTimerScreen_cont_settimer, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->setTimerScreen_cont_settimer, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->setTimerScreen_cont_settimer, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_color(ui->setTimerScreen_cont_settimer, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_grad_dir(ui->setTimerScreen_cont_settimer, LV_GRAD_DIR_NONE, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->setTimerScreen_cont_settimer, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->setTimerScreen_cont_settimer, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->setTimerScreen_cont_settimer, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->setTimerScreen_cont_settimer, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_img_src(ui->setTimerScreen_cont_settimer, &_fypbackground_320x240, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_img_opa(ui->setTimerScreen_cont_settimer, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_img_recolor_opa(ui->setTimerScreen_cont_settimer, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->setTimerScreen_cont_settimer, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes setTimerScreen_imgbtn_return
    ui->setTimerScreen_imgbtn_return = lv_imgbtn_create(ui->setTimerScreen_cont_settimer);
    lv_obj_add_flag(ui->setTimerScreen_imgbtn_return, LV_OBJ_FLAG_CHECKABLE);
    lv_imgbtn_set_src(ui->setTimerScreen_imgbtn_return, LV_IMGBTN_STATE_RELEASED, NULL, &_icon_return_alpha_40x40, NULL);
    lv_imgbtn_set_src(ui->setTimerScreen_imgbtn_return, LV_IMGBTN_STATE_PRESSED, NULL, &_icon_return_pressed_alpha_40x40, NULL);
    ui->setTimerScreen_imgbtn_return_label = lv_label_create(ui->setTimerScreen_imgbtn_return);
    lv_label_set_text(ui->setTimerScreen_imgbtn_return_label, "");
    lv_label_set_long_mode(ui->setTimerScreen_imgbtn_return_label, LV_LABEL_LONG_WRAP);
    lv_obj_align(ui->setTimerScreen_imgbtn_return_label, LV_ALIGN_CENTER, 0, 0);
    lv_obj_set_style_pad_all(ui->setTimerScreen_imgbtn_return, 0, LV_STATE_DEFAULT);
    lv_obj_set_pos(ui->setTimerScreen_imgbtn_return, 10, 10);
    lv_obj_set_size(ui->setTimerScreen_imgbtn_return, 40, 40);

    //Write style for setTimerScreen_imgbtn_return, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_text_color(ui->setTimerScreen_imgbtn_return, lv_color_hex(0x000000), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->setTimerScreen_imgbtn_return, &lv_font_montserratMedium_12, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->setTimerScreen_imgbtn_return, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->setTimerScreen_imgbtn_return, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->setTimerScreen_imgbtn_return, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_clip_corner(ui->setTimerScreen_imgbtn_return, true, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->setTimerScreen_imgbtn_return, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write style for setTimerScreen_imgbtn_return, Part: LV_PART_MAIN, State: LV_STATE_PRESSED.
    lv_obj_set_style_img_recolor_opa(ui->setTimerScreen_imgbtn_return, 0, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_img_opa(ui->setTimerScreen_imgbtn_return, 255, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_text_color(ui->setTimerScreen_imgbtn_return, lv_color_hex(0xFF33FF), LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_text_font(ui->setTimerScreen_imgbtn_return, &lv_font_montserratMedium_12, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_text_opa(ui->setTimerScreen_imgbtn_return, 255, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_shadow_width(ui->setTimerScreen_imgbtn_return, 0, LV_PART_MAIN|LV_STATE_PRESSED);

    //Write style for setTimerScreen_imgbtn_return, Part: LV_PART_MAIN, State: LV_STATE_CHECKED.
    lv_obj_set_style_img_recolor_opa(ui->setTimerScreen_imgbtn_return, 0, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_img_opa(ui->setTimerScreen_imgbtn_return, 255, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_text_color(ui->setTimerScreen_imgbtn_return, lv_color_hex(0xFF33FF), LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_text_font(ui->setTimerScreen_imgbtn_return, &lv_font_montserratMedium_12, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_text_opa(ui->setTimerScreen_imgbtn_return, 255, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_shadow_width(ui->setTimerScreen_imgbtn_return, 0, LV_PART_MAIN|LV_STATE_CHECKED);

    //Write style for setTimerScreen_imgbtn_return, Part: LV_PART_MAIN, State: LV_IMGBTN_STATE_RELEASED.
    lv_obj_set_style_img_recolor_opa(ui->setTimerScreen_imgbtn_return, 0, LV_PART_MAIN|LV_IMGBTN_STATE_RELEASED);
    lv_obj_set_style_img_opa(ui->setTimerScreen_imgbtn_return, 255, LV_PART_MAIN|LV_IMGBTN_STATE_RELEASED);

    //Write codes setTimerScreen_label_currenttime
    ui->setTimerScreen_label_currenttime = lv_label_create(ui->setTimerScreen_cont_settimer);
    lv_label_set_text(ui->setTimerScreen_label_currenttime, "21:59");
    lv_label_set_long_mode(ui->setTimerScreen_label_currenttime, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->setTimerScreen_label_currenttime, 245, 10);
    lv_obj_set_size(ui->setTimerScreen_label_currenttime, 68, 26);

    //Write style for setTimerScreen_label_currenttime, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->setTimerScreen_label_currenttime, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->setTimerScreen_label_currenttime, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->setTimerScreen_label_currenttime, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->setTimerScreen_label_currenttime, &lv_font_montserratMedium_25, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->setTimerScreen_label_currenttime, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->setTimerScreen_label_currenttime, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->setTimerScreen_label_currenttime, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->setTimerScreen_label_currenttime, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->setTimerScreen_label_currenttime, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->setTimerScreen_label_currenttime, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->setTimerScreen_label_currenttime, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->setTimerScreen_label_currenttime, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->setTimerScreen_label_currenttime, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->setTimerScreen_label_currenttime, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes setTimerScreen_img_4
    ui->setTimerScreen_img_4 = lv_img_create(ui->setTimerScreen_cont_settimer);
    lv_obj_add_flag(ui->setTimerScreen_img_4, LV_OBJ_FLAG_CLICKABLE);
    lv_img_set_src(ui->setTimerScreen_img_4, &_icon_uparrow2_alpha_25x10);
    lv_img_set_pivot(ui->setTimerScreen_img_4, 50,50);
    lv_img_set_angle(ui->setTimerScreen_img_4, 0);
    lv_obj_set_pos(ui->setTimerScreen_img_4, 170, 80);
    lv_obj_set_size(ui->setTimerScreen_img_4, 25, 10);

    //Write style for setTimerScreen_img_4, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_img_recolor_opa(ui->setTimerScreen_img_4, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_img_recolor(ui->setTimerScreen_img_4, lv_color_hex(0x989898), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_img_opa(ui->setTimerScreen_img_4, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->setTimerScreen_img_4, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_clip_corner(ui->setTimerScreen_img_4, true, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes setTimerScreen_roller_hour1
    ui->setTimerScreen_roller_hour1 = lv_roller_create(ui->setTimerScreen_cont_settimer);
    lv_roller_set_options(ui->setTimerScreen_roller_hour1, "0\n1\n2\n3\n4\n5\n6\n7\n8\n9", LV_ROLLER_MODE_INFINITE);
    lv_obj_set_pos(ui->setTimerScreen_roller_hour1, 10, 92);
    lv_obj_set_width(ui->setTimerScreen_roller_hour1, 45);

    //Write style for setTimerScreen_roller_hour1, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_radius(ui->setTimerScreen_roller_hour1, 10, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->setTimerScreen_roller_hour1, 65, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_color(ui->setTimerScreen_roller_hour1, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_grad_dir(ui->setTimerScreen_roller_hour1, LV_GRAD_DIR_NONE, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->setTimerScreen_roller_hour1, lv_color_hex(0x333333), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->setTimerScreen_roller_hour1, &lv_font_montserratMedium_45, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->setTimerScreen_roller_hour1, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->setTimerScreen_roller_hour1, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_border_width(ui->setTimerScreen_roller_hour1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->setTimerScreen_roller_hour1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->setTimerScreen_roller_hour1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->setTimerScreen_roller_hour1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write style for setTimerScreen_roller_hour1, Part: LV_PART_SELECTED, State: LV_STATE_DEFAULT.
    lv_obj_set_style_bg_opa(ui->setTimerScreen_roller_hour1, 0, LV_PART_SELECTED|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->setTimerScreen_roller_hour1, lv_color_hex(0xFFFFFF), LV_PART_SELECTED|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->setTimerScreen_roller_hour1, &lv_font_montserratMedium_65, LV_PART_SELECTED|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->setTimerScreen_roller_hour1, 255, LV_PART_SELECTED|LV_STATE_DEFAULT);

    lv_roller_set_visible_row_count(ui->setTimerScreen_roller_hour1, 1);
    //Write codes setTimerScreen_roller_hour2
    ui->setTimerScreen_roller_hour2 = lv_roller_create(ui->setTimerScreen_cont_settimer);
    lv_roller_set_options(ui->setTimerScreen_roller_hour2, "0\n1\n2\n3\n4\n5\n6\n7\n8\n9", LV_ROLLER_MODE_INFINITE);
    lv_obj_set_pos(ui->setTimerScreen_roller_hour2, 55, 92);
    lv_obj_set_width(ui->setTimerScreen_roller_hour2, 45);

    //Write style for setTimerScreen_roller_hour2, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_radius(ui->setTimerScreen_roller_hour2, 10, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->setTimerScreen_roller_hour2, 65, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_color(ui->setTimerScreen_roller_hour2, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_grad_dir(ui->setTimerScreen_roller_hour2, LV_GRAD_DIR_NONE, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->setTimerScreen_roller_hour2, lv_color_hex(0x333333), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->setTimerScreen_roller_hour2, &lv_font_montserratMedium_45, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->setTimerScreen_roller_hour2, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->setTimerScreen_roller_hour2, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_border_width(ui->setTimerScreen_roller_hour2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->setTimerScreen_roller_hour2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->setTimerScreen_roller_hour2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->setTimerScreen_roller_hour2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write style for setTimerScreen_roller_hour2, Part: LV_PART_SELECTED, State: LV_STATE_DEFAULT.
    lv_obj_set_style_bg_opa(ui->setTimerScreen_roller_hour2, 0, LV_PART_SELECTED|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->setTimerScreen_roller_hour2, lv_color_hex(0xFFFFFF), LV_PART_SELECTED|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->setTimerScreen_roller_hour2, &lv_font_montserratMedium_65, LV_PART_SELECTED|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->setTimerScreen_roller_hour2, 255, LV_PART_SELECTED|LV_STATE_DEFAULT);

    lv_roller_set_visible_row_count(ui->setTimerScreen_roller_hour2, 1);
    //Write codes setTimerScreen_roller_min1
    ui->setTimerScreen_roller_min1 = lv_roller_create(ui->setTimerScreen_cont_settimer);
    lv_roller_set_options(ui->setTimerScreen_roller_min1, "0\n1\n2\n3\n4\n5", LV_ROLLER_MODE_INFINITE);
    lv_obj_set_pos(ui->setTimerScreen_roller_min1, 115, 92);
    lv_obj_set_width(ui->setTimerScreen_roller_min1, 45);

    //Write style for setTimerScreen_roller_min1, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_radius(ui->setTimerScreen_roller_min1, 10, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->setTimerScreen_roller_min1, 65, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_color(ui->setTimerScreen_roller_min1, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_grad_dir(ui->setTimerScreen_roller_min1, LV_GRAD_DIR_NONE, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->setTimerScreen_roller_min1, lv_color_hex(0x333333), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->setTimerScreen_roller_min1, &lv_font_montserratMedium_45, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->setTimerScreen_roller_min1, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->setTimerScreen_roller_min1, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_border_width(ui->setTimerScreen_roller_min1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->setTimerScreen_roller_min1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->setTimerScreen_roller_min1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->setTimerScreen_roller_min1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write style for setTimerScreen_roller_min1, Part: LV_PART_SELECTED, State: LV_STATE_DEFAULT.
    lv_obj_set_style_bg_opa(ui->setTimerScreen_roller_min1, 0, LV_PART_SELECTED|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->setTimerScreen_roller_min1, lv_color_hex(0xFFFFFF), LV_PART_SELECTED|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->setTimerScreen_roller_min1, &lv_font_montserratMedium_65, LV_PART_SELECTED|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->setTimerScreen_roller_min1, 255, LV_PART_SELECTED|LV_STATE_DEFAULT);

    lv_roller_set_visible_row_count(ui->setTimerScreen_roller_min1, 1);
    //Write codes setTimerScreen_roller_min2
    ui->setTimerScreen_roller_min2 = lv_roller_create(ui->setTimerScreen_cont_settimer);
    lv_roller_set_options(ui->setTimerScreen_roller_min2, "0\n1\n2\n3\n4\n5\n6\n7\n8\n9", LV_ROLLER_MODE_INFINITE);
    lv_obj_set_pos(ui->setTimerScreen_roller_min2, 160, 92);
    lv_obj_set_width(ui->setTimerScreen_roller_min2, 45);

    //Write style for setTimerScreen_roller_min2, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_radius(ui->setTimerScreen_roller_min2, 10, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->setTimerScreen_roller_min2, 65, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_color(ui->setTimerScreen_roller_min2, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_grad_dir(ui->setTimerScreen_roller_min2, LV_GRAD_DIR_NONE, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->setTimerScreen_roller_min2, lv_color_hex(0x333333), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->setTimerScreen_roller_min2, &lv_font_montserratMedium_45, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->setTimerScreen_roller_min2, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->setTimerScreen_roller_min2, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_border_width(ui->setTimerScreen_roller_min2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->setTimerScreen_roller_min2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->setTimerScreen_roller_min2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->setTimerScreen_roller_min2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write style for setTimerScreen_roller_min2, Part: LV_PART_SELECTED, State: LV_STATE_DEFAULT.
    lv_obj_set_style_bg_opa(ui->setTimerScreen_roller_min2, 0, LV_PART_SELECTED|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->setTimerScreen_roller_min2, lv_color_hex(0xFFFFFF), LV_PART_SELECTED|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->setTimerScreen_roller_min2, &lv_font_montserratMedium_65, LV_PART_SELECTED|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->setTimerScreen_roller_min2, 255, LV_PART_SELECTED|LV_STATE_DEFAULT);

    lv_roller_set_visible_row_count(ui->setTimerScreen_roller_min2, 1);
    //Write codes setTimerScreen_roller_sec1
    ui->setTimerScreen_roller_sec1 = lv_roller_create(ui->setTimerScreen_cont_settimer);
    lv_roller_set_options(ui->setTimerScreen_roller_sec1, "0\n1\n2\n3\n4\n5", LV_ROLLER_MODE_INFINITE);
    lv_obj_set_pos(ui->setTimerScreen_roller_sec1, 220, 92);
    lv_obj_set_width(ui->setTimerScreen_roller_sec1, 45);

    //Write style for setTimerScreen_roller_sec1, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_radius(ui->setTimerScreen_roller_sec1, 10, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->setTimerScreen_roller_sec1, 65, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_color(ui->setTimerScreen_roller_sec1, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_grad_dir(ui->setTimerScreen_roller_sec1, LV_GRAD_DIR_NONE, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->setTimerScreen_roller_sec1, lv_color_hex(0x333333), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->setTimerScreen_roller_sec1, &lv_font_montserratMedium_45, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->setTimerScreen_roller_sec1, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->setTimerScreen_roller_sec1, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_border_width(ui->setTimerScreen_roller_sec1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->setTimerScreen_roller_sec1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->setTimerScreen_roller_sec1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->setTimerScreen_roller_sec1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write style for setTimerScreen_roller_sec1, Part: LV_PART_SELECTED, State: LV_STATE_DEFAULT.
    lv_obj_set_style_bg_opa(ui->setTimerScreen_roller_sec1, 0, LV_PART_SELECTED|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->setTimerScreen_roller_sec1, lv_color_hex(0xFFFFFF), LV_PART_SELECTED|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->setTimerScreen_roller_sec1, &lv_font_montserratMedium_65, LV_PART_SELECTED|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->setTimerScreen_roller_sec1, 255, LV_PART_SELECTED|LV_STATE_DEFAULT);

    lv_roller_set_visible_row_count(ui->setTimerScreen_roller_sec1, 1);
    //Write codes setTimerScreen_label_4
    ui->setTimerScreen_label_4 = lv_label_create(ui->setTimerScreen_cont_settimer);
    lv_label_set_text(ui->setTimerScreen_label_4, ":");
    lv_label_set_long_mode(ui->setTimerScreen_label_4, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->setTimerScreen_label_4, 100, 92);
    lv_obj_set_size(ui->setTimerScreen_label_4, 15, 60);

    //Write style for setTimerScreen_label_4, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->setTimerScreen_label_4, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->setTimerScreen_label_4, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->setTimerScreen_label_4, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->setTimerScreen_label_4, &lv_font_montserratMedium_60, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->setTimerScreen_label_4, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->setTimerScreen_label_4, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->setTimerScreen_label_4, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->setTimerScreen_label_4, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->setTimerScreen_label_4, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->setTimerScreen_label_4, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->setTimerScreen_label_4, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->setTimerScreen_label_4, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->setTimerScreen_label_4, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->setTimerScreen_label_4, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes setTimerScreen_roller_sec2
    ui->setTimerScreen_roller_sec2 = lv_roller_create(ui->setTimerScreen_cont_settimer);
    lv_roller_set_options(ui->setTimerScreen_roller_sec2, "0\n1\n2\n3\n4\n5\n6\n7\n8\n9", LV_ROLLER_MODE_INFINITE);
    lv_obj_set_pos(ui->setTimerScreen_roller_sec2, 265, 92);
    lv_obj_set_width(ui->setTimerScreen_roller_sec2, 45);

    //Write style for setTimerScreen_roller_sec2, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_radius(ui->setTimerScreen_roller_sec2, 10, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->setTimerScreen_roller_sec2, 65, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_color(ui->setTimerScreen_roller_sec2, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_grad_dir(ui->setTimerScreen_roller_sec2, LV_GRAD_DIR_NONE, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->setTimerScreen_roller_sec2, lv_color_hex(0x333333), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->setTimerScreen_roller_sec2, &lv_font_montserratMedium_45, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->setTimerScreen_roller_sec2, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->setTimerScreen_roller_sec2, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_border_width(ui->setTimerScreen_roller_sec2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->setTimerScreen_roller_sec2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->setTimerScreen_roller_sec2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->setTimerScreen_roller_sec2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write style for setTimerScreen_roller_sec2, Part: LV_PART_SELECTED, State: LV_STATE_DEFAULT.
    lv_obj_set_style_bg_opa(ui->setTimerScreen_roller_sec2, 0, LV_PART_SELECTED|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->setTimerScreen_roller_sec2, lv_color_hex(0xFFFFFF), LV_PART_SELECTED|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->setTimerScreen_roller_sec2, &lv_font_montserratMedium_65, LV_PART_SELECTED|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->setTimerScreen_roller_sec2, 255, LV_PART_SELECTED|LV_STATE_DEFAULT);

    lv_roller_set_visible_row_count(ui->setTimerScreen_roller_sec2, 1);
    //Write codes setTimerScreen_label_5
    ui->setTimerScreen_label_5 = lv_label_create(ui->setTimerScreen_cont_settimer);
    lv_label_set_text(ui->setTimerScreen_label_5, ":");
    lv_label_set_long_mode(ui->setTimerScreen_label_5, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->setTimerScreen_label_5, 205, 92);
    lv_obj_set_size(ui->setTimerScreen_label_5, 15, 60);

    //Write style for setTimerScreen_label_5, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->setTimerScreen_label_5, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->setTimerScreen_label_5, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->setTimerScreen_label_5, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->setTimerScreen_label_5, &lv_font_montserratMedium_60, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->setTimerScreen_label_5, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->setTimerScreen_label_5, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->setTimerScreen_label_5, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->setTimerScreen_label_5, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->setTimerScreen_label_5, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->setTimerScreen_label_5, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->setTimerScreen_label_5, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->setTimerScreen_label_5, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->setTimerScreen_label_5, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->setTimerScreen_label_5, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes setTimerScreen_label_6
    ui->setTimerScreen_label_6 = lv_label_create(ui->setTimerScreen_cont_settimer);
    lv_label_set_text(ui->setTimerScreen_label_6, "Set Timer");
    lv_label_set_long_mode(ui->setTimerScreen_label_6, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->setTimerScreen_label_6, 86, 15);
    lv_obj_set_size(ui->setTimerScreen_label_6, 147, 32);

    //Write style for setTimerScreen_label_6, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->setTimerScreen_label_6, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->setTimerScreen_label_6, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->setTimerScreen_label_6, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->setTimerScreen_label_6, &lv_font_montserratMedium_25, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->setTimerScreen_label_6, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->setTimerScreen_label_6, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->setTimerScreen_label_6, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->setTimerScreen_label_6, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->setTimerScreen_label_6, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->setTimerScreen_label_6, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->setTimerScreen_label_6, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->setTimerScreen_label_6, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->setTimerScreen_label_6, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->setTimerScreen_label_6, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes setTimerScreen_img_1
    ui->setTimerScreen_img_1 = lv_img_create(ui->setTimerScreen_cont_settimer);
    lv_obj_add_flag(ui->setTimerScreen_img_1, LV_OBJ_FLAG_CLICKABLE);
    lv_img_set_src(ui->setTimerScreen_img_1, &_icon_uparrow2_alpha_25x10);
    lv_img_set_pivot(ui->setTimerScreen_img_1, 50,50);
    lv_img_set_angle(ui->setTimerScreen_img_1, 0);
    lv_obj_set_pos(ui->setTimerScreen_img_1, 20, 80);
    lv_obj_set_size(ui->setTimerScreen_img_1, 25, 10);

    //Write style for setTimerScreen_img_1, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_img_recolor_opa(ui->setTimerScreen_img_1, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_img_recolor(ui->setTimerScreen_img_1, lv_color_hex(0x989898), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_img_opa(ui->setTimerScreen_img_1, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->setTimerScreen_img_1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_clip_corner(ui->setTimerScreen_img_1, true, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes setTimerScreen_img_2
    ui->setTimerScreen_img_2 = lv_img_create(ui->setTimerScreen_cont_settimer);
    lv_obj_add_flag(ui->setTimerScreen_img_2, LV_OBJ_FLAG_CLICKABLE);
    lv_img_set_src(ui->setTimerScreen_img_2, &_icon_uparrow2_alpha_25x10);
    lv_img_set_pivot(ui->setTimerScreen_img_2, 50,50);
    lv_img_set_angle(ui->setTimerScreen_img_2, 0);
    lv_obj_set_pos(ui->setTimerScreen_img_2, 65, 80);
    lv_obj_set_size(ui->setTimerScreen_img_2, 25, 10);

    //Write style for setTimerScreen_img_2, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_img_recolor_opa(ui->setTimerScreen_img_2, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_img_recolor(ui->setTimerScreen_img_2, lv_color_hex(0x989898), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_img_opa(ui->setTimerScreen_img_2, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->setTimerScreen_img_2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_clip_corner(ui->setTimerScreen_img_2, true, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes setTimerScreen_img_3
    ui->setTimerScreen_img_3 = lv_img_create(ui->setTimerScreen_cont_settimer);
    lv_obj_add_flag(ui->setTimerScreen_img_3, LV_OBJ_FLAG_CLICKABLE);
    lv_img_set_src(ui->setTimerScreen_img_3, &_icon_uparrow2_alpha_25x10);
    lv_img_set_pivot(ui->setTimerScreen_img_3, 50,50);
    lv_img_set_angle(ui->setTimerScreen_img_3, 0);
    lv_obj_set_pos(ui->setTimerScreen_img_3, 125, 80);
    lv_obj_set_size(ui->setTimerScreen_img_3, 25, 10);

    //Write style for setTimerScreen_img_3, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_img_recolor_opa(ui->setTimerScreen_img_3, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_img_recolor(ui->setTimerScreen_img_3, lv_color_hex(0x989898), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_img_opa(ui->setTimerScreen_img_3, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->setTimerScreen_img_3, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_clip_corner(ui->setTimerScreen_img_3, true, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes setTimerScreen_img_5
    ui->setTimerScreen_img_5 = lv_img_create(ui->setTimerScreen_cont_settimer);
    lv_obj_add_flag(ui->setTimerScreen_img_5, LV_OBJ_FLAG_CLICKABLE);
    lv_img_set_src(ui->setTimerScreen_img_5, &_icon_uparrow2_alpha_25x10);
    lv_img_set_pivot(ui->setTimerScreen_img_5, 50,50);
    lv_img_set_angle(ui->setTimerScreen_img_5, 0);
    lv_obj_set_pos(ui->setTimerScreen_img_5, 230, 80);
    lv_obj_set_size(ui->setTimerScreen_img_5, 25, 10);

    //Write style for setTimerScreen_img_5, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_img_recolor_opa(ui->setTimerScreen_img_5, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_img_recolor(ui->setTimerScreen_img_5, lv_color_hex(0x989898), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_img_opa(ui->setTimerScreen_img_5, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->setTimerScreen_img_5, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_clip_corner(ui->setTimerScreen_img_5, true, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes setTimerScreen_img_6
    ui->setTimerScreen_img_6 = lv_img_create(ui->setTimerScreen_cont_settimer);
    lv_obj_add_flag(ui->setTimerScreen_img_6, LV_OBJ_FLAG_CLICKABLE);
    lv_img_set_src(ui->setTimerScreen_img_6, &_icon_uparrow2_alpha_25x10);
    lv_img_set_pivot(ui->setTimerScreen_img_6, 50,50);
    lv_img_set_angle(ui->setTimerScreen_img_6, 0);
    lv_obj_set_pos(ui->setTimerScreen_img_6, 275, 80);
    lv_obj_set_size(ui->setTimerScreen_img_6, 25, 10);

    //Write style for setTimerScreen_img_6, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_img_recolor_opa(ui->setTimerScreen_img_6, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_img_recolor(ui->setTimerScreen_img_6, lv_color_hex(0x989898), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_img_opa(ui->setTimerScreen_img_6, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->setTimerScreen_img_6, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_clip_corner(ui->setTimerScreen_img_6, true, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes setTimerScreen_img_7
    ui->setTimerScreen_img_7 = lv_img_create(ui->setTimerScreen_cont_settimer);
    lv_obj_add_flag(ui->setTimerScreen_img_7, LV_OBJ_FLAG_CLICKABLE);
    lv_img_set_src(ui->setTimerScreen_img_7, &_icon_uparrow2_alpha_25x7);
    lv_img_set_pivot(ui->setTimerScreen_img_7, 50,50);
    lv_img_set_angle(ui->setTimerScreen_img_7, 1800);
    lv_obj_set_pos(ui->setTimerScreen_img_7, -55, 66);
    lv_obj_set_size(ui->setTimerScreen_img_7, 25, 7);

    //Write style for setTimerScreen_img_7, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_img_recolor_opa(ui->setTimerScreen_img_7, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_img_recolor(ui->setTimerScreen_img_7, lv_color_hex(0x989898), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_img_opa(ui->setTimerScreen_img_7, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->setTimerScreen_img_7, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_clip_corner(ui->setTimerScreen_img_7, true, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes setTimerScreen_img_8
    ui->setTimerScreen_img_8 = lv_img_create(ui->setTimerScreen_cont_settimer);
    lv_obj_add_flag(ui->setTimerScreen_img_8, LV_OBJ_FLAG_CLICKABLE);
    lv_img_set_src(ui->setTimerScreen_img_8, &_icon_uparrow2_alpha_25x7);
    lv_img_set_pivot(ui->setTimerScreen_img_8, 50,50);
    lv_img_set_angle(ui->setTimerScreen_img_8, 1800);
    lv_obj_set_pos(ui->setTimerScreen_img_8, -10, 66);
    lv_obj_set_size(ui->setTimerScreen_img_8, 25, 7);

    //Write style for setTimerScreen_img_8, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_img_recolor_opa(ui->setTimerScreen_img_8, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_img_recolor(ui->setTimerScreen_img_8, lv_color_hex(0x989898), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_img_opa(ui->setTimerScreen_img_8, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->setTimerScreen_img_8, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_clip_corner(ui->setTimerScreen_img_8, true, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes setTimerScreen_img_9
    ui->setTimerScreen_img_9 = lv_img_create(ui->setTimerScreen_cont_settimer);
    lv_obj_add_flag(ui->setTimerScreen_img_9, LV_OBJ_FLAG_CLICKABLE);
    lv_img_set_src(ui->setTimerScreen_img_9, &_icon_uparrow2_alpha_25x7);
    lv_img_set_pivot(ui->setTimerScreen_img_9, 50,50);
    lv_img_set_angle(ui->setTimerScreen_img_9, 1800);
    lv_obj_set_pos(ui->setTimerScreen_img_9, 50, 66);
    lv_obj_set_size(ui->setTimerScreen_img_9, 25, 7);

    //Write style for setTimerScreen_img_9, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_img_recolor_opa(ui->setTimerScreen_img_9, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_img_recolor(ui->setTimerScreen_img_9, lv_color_hex(0x989898), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_img_opa(ui->setTimerScreen_img_9, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->setTimerScreen_img_9, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_clip_corner(ui->setTimerScreen_img_9, true, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes setTimerScreen_img_10
    ui->setTimerScreen_img_10 = lv_img_create(ui->setTimerScreen_cont_settimer);
    lv_obj_add_flag(ui->setTimerScreen_img_10, LV_OBJ_FLAG_CLICKABLE);
    lv_img_set_src(ui->setTimerScreen_img_10, &_icon_uparrow2_alpha_25x7);
    lv_img_set_pivot(ui->setTimerScreen_img_10, 50,50);
    lv_img_set_angle(ui->setTimerScreen_img_10, 1800);
    lv_obj_set_pos(ui->setTimerScreen_img_10, 95, 66);
    lv_obj_set_size(ui->setTimerScreen_img_10, 25, 7);

    //Write style for setTimerScreen_img_10, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_img_recolor_opa(ui->setTimerScreen_img_10, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_img_recolor(ui->setTimerScreen_img_10, lv_color_hex(0x989898), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_img_opa(ui->setTimerScreen_img_10, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->setTimerScreen_img_10, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_clip_corner(ui->setTimerScreen_img_10, true, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes setTimerScreen_img_11
    ui->setTimerScreen_img_11 = lv_img_create(ui->setTimerScreen_cont_settimer);
    lv_obj_add_flag(ui->setTimerScreen_img_11, LV_OBJ_FLAG_CLICKABLE);
    lv_img_set_src(ui->setTimerScreen_img_11, &_icon_uparrow2_alpha_25x7);
    lv_img_set_pivot(ui->setTimerScreen_img_11, 50,50);
    lv_img_set_angle(ui->setTimerScreen_img_11, 1800);
    lv_obj_set_pos(ui->setTimerScreen_img_11, 155, 66);
    lv_obj_set_size(ui->setTimerScreen_img_11, 25, 7);

    //Write style for setTimerScreen_img_11, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_img_recolor_opa(ui->setTimerScreen_img_11, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_img_recolor(ui->setTimerScreen_img_11, lv_color_hex(0x989898), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_img_opa(ui->setTimerScreen_img_11, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->setTimerScreen_img_11, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_clip_corner(ui->setTimerScreen_img_11, true, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes setTimerScreen_img_12
    ui->setTimerScreen_img_12 = lv_img_create(ui->setTimerScreen_cont_settimer);
    lv_obj_add_flag(ui->setTimerScreen_img_12, LV_OBJ_FLAG_CLICKABLE);
    lv_img_set_src(ui->setTimerScreen_img_12, &_icon_uparrow2_alpha_25x7);
    lv_img_set_pivot(ui->setTimerScreen_img_12, 50,50);
    lv_img_set_angle(ui->setTimerScreen_img_12, 1800);
    lv_obj_set_pos(ui->setTimerScreen_img_12, 200, 66);
    lv_obj_set_size(ui->setTimerScreen_img_12, 25, 7);

    //Write style for setTimerScreen_img_12, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_img_recolor_opa(ui->setTimerScreen_img_12, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_img_recolor(ui->setTimerScreen_img_12, lv_color_hex(0x989898), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_img_opa(ui->setTimerScreen_img_12, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->setTimerScreen_img_12, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_clip_corner(ui->setTimerScreen_img_12, true, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes setTimerScreen_btn_start
    ui->setTimerScreen_btn_start = lv_btn_create(ui->setTimerScreen_cont_settimer);
    ui->setTimerScreen_btn_start_label = lv_label_create(ui->setTimerScreen_btn_start);
    lv_label_set_text(ui->setTimerScreen_btn_start_label, "Start");
    lv_label_set_long_mode(ui->setTimerScreen_btn_start_label, LV_LABEL_LONG_WRAP);
    lv_obj_align(ui->setTimerScreen_btn_start_label, LV_ALIGN_CENTER, 0, 0);
    lv_obj_set_style_pad_all(ui->setTimerScreen_btn_start, 0, LV_STATE_DEFAULT);
    lv_obj_set_width(ui->setTimerScreen_btn_start_label, LV_PCT(100));
    lv_obj_set_pos(ui->setTimerScreen_btn_start, 110, 190);
    lv_obj_set_size(ui->setTimerScreen_btn_start, 100, 35);

    //Write style for setTimerScreen_btn_start, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_bg_opa(ui->setTimerScreen_btn_start, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_color(ui->setTimerScreen_btn_start, lv_color_hex(0x2195f6), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_grad_dir(ui->setTimerScreen_btn_start, LV_GRAD_DIR_NONE, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_border_width(ui->setTimerScreen_btn_start, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->setTimerScreen_btn_start, 5, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->setTimerScreen_btn_start, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->setTimerScreen_btn_start, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->setTimerScreen_btn_start, &lv_font_montserratMedium_25, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->setTimerScreen_btn_start, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->setTimerScreen_btn_start, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);

    //The custom code of setTimerScreen.


    //Update current screen layout.
    lv_obj_update_layout(ui->setTimerScreen);

    //Init events for screen.
    events_init_setTimerScreen(ui);
}
