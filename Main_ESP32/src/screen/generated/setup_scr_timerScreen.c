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



void setup_scr_timerScreen(lv_ui *ui)
{
    //Write codes timerScreen
    ui->timerScreen = lv_obj_create(NULL);
    lv_obj_set_size(ui->timerScreen, 320, 240);
    lv_obj_set_scrollbar_mode(ui->timerScreen, LV_SCROLLBAR_MODE_OFF);

    //Write style for timerScreen, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_bg_opa(ui->timerScreen, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes timerScreen_cont_pomodoros
    ui->timerScreen_cont_pomodoros = lv_obj_create(ui->timerScreen);
    lv_obj_set_pos(ui->timerScreen_cont_pomodoros, 0, 0);
    lv_obj_set_size(ui->timerScreen_cont_pomodoros, 320, 240);
    lv_obj_set_scrollbar_mode(ui->timerScreen_cont_pomodoros, LV_SCROLLBAR_MODE_OFF);

    //Write style for timerScreen_cont_pomodoros, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->timerScreen_cont_pomodoros, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->timerScreen_cont_pomodoros, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->timerScreen_cont_pomodoros, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_color(ui->timerScreen_cont_pomodoros, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_grad_dir(ui->timerScreen_cont_pomodoros, LV_GRAD_DIR_NONE, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->timerScreen_cont_pomodoros, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->timerScreen_cont_pomodoros, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->timerScreen_cont_pomodoros, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->timerScreen_cont_pomodoros, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_img_src(ui->timerScreen_cont_pomodoros, &_fypbackground_320x240, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_img_opa(ui->timerScreen_cont_pomodoros, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_img_recolor_opa(ui->timerScreen_cont_pomodoros, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->timerScreen_cont_pomodoros, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes timerScreen_imgbtn_3
    ui->timerScreen_imgbtn_3 = lv_imgbtn_create(ui->timerScreen_cont_pomodoros);
    lv_obj_add_flag(ui->timerScreen_imgbtn_3, LV_OBJ_FLAG_CHECKABLE);
    lv_imgbtn_set_src(ui->timerScreen_imgbtn_3, LV_IMGBTN_STATE_RELEASED, NULL, &_icon_return_alpha_40x40, NULL);
    lv_imgbtn_set_src(ui->timerScreen_imgbtn_3, LV_IMGBTN_STATE_PRESSED, NULL, &_icon_return_pressed_alpha_40x40, NULL);
    ui->timerScreen_imgbtn_3_label = lv_label_create(ui->timerScreen_imgbtn_3);
    lv_label_set_text(ui->timerScreen_imgbtn_3_label, "");
    lv_label_set_long_mode(ui->timerScreen_imgbtn_3_label, LV_LABEL_LONG_WRAP);
    lv_obj_align(ui->timerScreen_imgbtn_3_label, LV_ALIGN_CENTER, 0, 0);
    lv_obj_set_style_pad_all(ui->timerScreen_imgbtn_3, 0, LV_STATE_DEFAULT);
    lv_obj_set_pos(ui->timerScreen_imgbtn_3, 10, 10);
    lv_obj_set_size(ui->timerScreen_imgbtn_3, 40, 40);

    //Write style for timerScreen_imgbtn_3, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_text_color(ui->timerScreen_imgbtn_3, lv_color_hex(0x000000), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->timerScreen_imgbtn_3, &lv_font_montserratMedium_12, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->timerScreen_imgbtn_3, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->timerScreen_imgbtn_3, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->timerScreen_imgbtn_3, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_clip_corner(ui->timerScreen_imgbtn_3, true, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->timerScreen_imgbtn_3, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write style for timerScreen_imgbtn_3, Part: LV_PART_MAIN, State: LV_STATE_PRESSED.
    lv_obj_set_style_img_recolor_opa(ui->timerScreen_imgbtn_3, 0, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_img_opa(ui->timerScreen_imgbtn_3, 255, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_text_color(ui->timerScreen_imgbtn_3, lv_color_hex(0xFF33FF), LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_text_font(ui->timerScreen_imgbtn_3, &lv_font_montserratMedium_12, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_text_opa(ui->timerScreen_imgbtn_3, 255, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_shadow_width(ui->timerScreen_imgbtn_3, 0, LV_PART_MAIN|LV_STATE_PRESSED);

    //Write style for timerScreen_imgbtn_3, Part: LV_PART_MAIN, State: LV_STATE_CHECKED.
    lv_obj_set_style_img_recolor_opa(ui->timerScreen_imgbtn_3, 0, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_img_opa(ui->timerScreen_imgbtn_3, 255, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_text_color(ui->timerScreen_imgbtn_3, lv_color_hex(0xFF33FF), LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_text_font(ui->timerScreen_imgbtn_3, &lv_font_montserratMedium_12, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_text_opa(ui->timerScreen_imgbtn_3, 255, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_shadow_width(ui->timerScreen_imgbtn_3, 0, LV_PART_MAIN|LV_STATE_CHECKED);

    //Write style for timerScreen_imgbtn_3, Part: LV_PART_MAIN, State: LV_IMGBTN_STATE_RELEASED.
    lv_obj_set_style_img_recolor_opa(ui->timerScreen_imgbtn_3, 0, LV_PART_MAIN|LV_IMGBTN_STATE_RELEASED);
    lv_obj_set_style_img_opa(ui->timerScreen_imgbtn_3, 255, LV_PART_MAIN|LV_IMGBTN_STATE_RELEASED);

    //Write codes timerScreen_btn_stopalarm
    ui->timerScreen_btn_stopalarm = lv_btn_create(ui->timerScreen_cont_pomodoros);
    ui->timerScreen_btn_stopalarm_label = lv_label_create(ui->timerScreen_btn_stopalarm);
    lv_label_set_text(ui->timerScreen_btn_stopalarm_label, "Stop");
    lv_label_set_long_mode(ui->timerScreen_btn_stopalarm_label, LV_LABEL_LONG_WRAP);
    lv_obj_align(ui->timerScreen_btn_stopalarm_label, LV_ALIGN_CENTER, 0, 0);
    lv_obj_set_style_pad_all(ui->timerScreen_btn_stopalarm, 0, LV_STATE_DEFAULT);
    lv_obj_set_width(ui->timerScreen_btn_stopalarm_label, LV_PCT(100));
    lv_obj_set_pos(ui->timerScreen_btn_stopalarm, 110, 245);
    lv_obj_set_size(ui->timerScreen_btn_stopalarm, 100, 30);

    //Write style for timerScreen_btn_stopalarm, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_bg_opa(ui->timerScreen_btn_stopalarm, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_color(ui->timerScreen_btn_stopalarm, lv_color_hex(0x2195f6), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_grad_dir(ui->timerScreen_btn_stopalarm, LV_GRAD_DIR_NONE, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_border_width(ui->timerScreen_btn_stopalarm, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->timerScreen_btn_stopalarm, 5, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->timerScreen_btn_stopalarm, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->timerScreen_btn_stopalarm, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->timerScreen_btn_stopalarm, &lv_font_montserratMedium_25, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->timerScreen_btn_stopalarm, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->timerScreen_btn_stopalarm, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes timerScreen_label_colon2
    ui->timerScreen_label_colon2 = lv_label_create(ui->timerScreen_cont_pomodoros);
    lv_label_set_text(ui->timerScreen_label_colon2, ":");
    lv_label_set_long_mode(ui->timerScreen_label_colon2, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->timerScreen_label_colon2, 204, 75);
    lv_obj_set_size(ui->timerScreen_label_colon2, 15, 60);

    //Write style for timerScreen_label_colon2, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->timerScreen_label_colon2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->timerScreen_label_colon2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->timerScreen_label_colon2, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->timerScreen_label_colon2, &lv_font_montserratMedium_60, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->timerScreen_label_colon2, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->timerScreen_label_colon2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->timerScreen_label_colon2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->timerScreen_label_colon2, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->timerScreen_label_colon2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->timerScreen_label_colon2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->timerScreen_label_colon2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->timerScreen_label_colon2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->timerScreen_label_colon2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->timerScreen_label_colon2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes timerScreen_label_colon1
    ui->timerScreen_label_colon1 = lv_label_create(ui->timerScreen_cont_pomodoros);
    lv_label_set_text(ui->timerScreen_label_colon1, ":");
    lv_label_set_long_mode(ui->timerScreen_label_colon1, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->timerScreen_label_colon1, 99, 75);
    lv_obj_set_size(ui->timerScreen_label_colon1, 15, 60);

    //Write style for timerScreen_label_colon1, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->timerScreen_label_colon1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->timerScreen_label_colon1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->timerScreen_label_colon1, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->timerScreen_label_colon1, &lv_font_montserratMedium_60, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->timerScreen_label_colon1, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->timerScreen_label_colon1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->timerScreen_label_colon1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->timerScreen_label_colon1, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->timerScreen_label_colon1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->timerScreen_label_colon1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->timerScreen_label_colon1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->timerScreen_label_colon1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->timerScreen_label_colon1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->timerScreen_label_colon1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes timerScreen_label_sec2
    ui->timerScreen_label_sec2 = lv_label_create(ui->timerScreen_cont_pomodoros);
    lv_label_set_text(ui->timerScreen_label_sec2, "0");
    lv_label_set_long_mode(ui->timerScreen_label_sec2, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->timerScreen_label_sec2, 264, 75);
    lv_obj_set_size(ui->timerScreen_label_sec2, 45, 57);

    //Write style for timerScreen_label_sec2, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->timerScreen_label_sec2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->timerScreen_label_sec2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->timerScreen_label_sec2, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->timerScreen_label_sec2, &lv_font_montserratMedium_60, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->timerScreen_label_sec2, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->timerScreen_label_sec2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->timerScreen_label_sec2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->timerScreen_label_sec2, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->timerScreen_label_sec2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->timerScreen_label_sec2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->timerScreen_label_sec2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->timerScreen_label_sec2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->timerScreen_label_sec2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->timerScreen_label_sec2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes timerScreen_label_sec1
    ui->timerScreen_label_sec1 = lv_label_create(ui->timerScreen_cont_pomodoros);
    lv_label_set_text(ui->timerScreen_label_sec1, "0");
    lv_label_set_long_mode(ui->timerScreen_label_sec1, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->timerScreen_label_sec1, 219, 75);
    lv_obj_set_size(ui->timerScreen_label_sec1, 45, 57);

    //Write style for timerScreen_label_sec1, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->timerScreen_label_sec1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->timerScreen_label_sec1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->timerScreen_label_sec1, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->timerScreen_label_sec1, &lv_font_montserratMedium_60, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->timerScreen_label_sec1, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->timerScreen_label_sec1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->timerScreen_label_sec1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->timerScreen_label_sec1, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->timerScreen_label_sec1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->timerScreen_label_sec1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->timerScreen_label_sec1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->timerScreen_label_sec1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->timerScreen_label_sec1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->timerScreen_label_sec1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes timerScreen_label_min2
    ui->timerScreen_label_min2 = lv_label_create(ui->timerScreen_cont_pomodoros);
    lv_label_set_text(ui->timerScreen_label_min2, "0");
    lv_label_set_long_mode(ui->timerScreen_label_min2, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->timerScreen_label_min2, 159, 75);
    lv_obj_set_size(ui->timerScreen_label_min2, 45, 57);

    //Write style for timerScreen_label_min2, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->timerScreen_label_min2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->timerScreen_label_min2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->timerScreen_label_min2, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->timerScreen_label_min2, &lv_font_montserratMedium_60, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->timerScreen_label_min2, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->timerScreen_label_min2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->timerScreen_label_min2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->timerScreen_label_min2, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->timerScreen_label_min2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->timerScreen_label_min2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->timerScreen_label_min2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->timerScreen_label_min2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->timerScreen_label_min2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->timerScreen_label_min2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes timerScreen_label_min1
    ui->timerScreen_label_min1 = lv_label_create(ui->timerScreen_cont_pomodoros);
    lv_label_set_text(ui->timerScreen_label_min1, "0");
    lv_label_set_long_mode(ui->timerScreen_label_min1, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->timerScreen_label_min1, 114, 75);
    lv_obj_set_size(ui->timerScreen_label_min1, 45, 57);

    //Write style for timerScreen_label_min1, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->timerScreen_label_min1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->timerScreen_label_min1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->timerScreen_label_min1, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->timerScreen_label_min1, &lv_font_montserratMedium_60, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->timerScreen_label_min1, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->timerScreen_label_min1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->timerScreen_label_min1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->timerScreen_label_min1, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->timerScreen_label_min1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->timerScreen_label_min1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->timerScreen_label_min1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->timerScreen_label_min1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->timerScreen_label_min1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->timerScreen_label_min1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes timerScreen_label_hour2
    ui->timerScreen_label_hour2 = lv_label_create(ui->timerScreen_cont_pomodoros);
    lv_label_set_text(ui->timerScreen_label_hour2, "0");
    lv_label_set_long_mode(ui->timerScreen_label_hour2, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->timerScreen_label_hour2, 54, 75);
    lv_obj_set_size(ui->timerScreen_label_hour2, 45, 60);

    //Write style for timerScreen_label_hour2, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->timerScreen_label_hour2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->timerScreen_label_hour2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->timerScreen_label_hour2, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->timerScreen_label_hour2, &lv_font_montserratMedium_60, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->timerScreen_label_hour2, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->timerScreen_label_hour2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->timerScreen_label_hour2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->timerScreen_label_hour2, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->timerScreen_label_hour2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->timerScreen_label_hour2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->timerScreen_label_hour2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->timerScreen_label_hour2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->timerScreen_label_hour2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->timerScreen_label_hour2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes timerScreen_label_hour1
    ui->timerScreen_label_hour1 = lv_label_create(ui->timerScreen_cont_pomodoros);
    lv_label_set_text(ui->timerScreen_label_hour1, "0");
    lv_label_set_long_mode(ui->timerScreen_label_hour1, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->timerScreen_label_hour1, 9, 75);
    lv_obj_set_size(ui->timerScreen_label_hour1, 45, 60);

    //Write style for timerScreen_label_hour1, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->timerScreen_label_hour1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->timerScreen_label_hour1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->timerScreen_label_hour1, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->timerScreen_label_hour1, &lv_font_montserratMedium_60, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->timerScreen_label_hour1, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->timerScreen_label_hour1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->timerScreen_label_hour1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->timerScreen_label_hour1, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->timerScreen_label_hour1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->timerScreen_label_hour1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->timerScreen_label_hour1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->timerScreen_label_hour1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->timerScreen_label_hour1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->timerScreen_label_hour1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes timerScreen_bar_progress
    ui->timerScreen_bar_progress = lv_bar_create(ui->timerScreen_cont_pomodoros);
    lv_obj_set_style_anim_time(ui->timerScreen_bar_progress, 1000, 0);
    lv_bar_set_mode(ui->timerScreen_bar_progress, LV_BAR_MODE_NORMAL);
    lv_bar_set_range(ui->timerScreen_bar_progress, 0, 100);
    lv_bar_set_value(ui->timerScreen_bar_progress, 90, LV_ANIM_OFF);
    lv_obj_set_pos(ui->timerScreen_bar_progress, 35, 180);
    lv_obj_set_size(ui->timerScreen_bar_progress, 250, 20);

    //Write style for timerScreen_bar_progress, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_bg_opa(ui->timerScreen_bar_progress, 60, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_color(ui->timerScreen_bar_progress, lv_color_hex(0x2195f6), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_grad_dir(ui->timerScreen_bar_progress, LV_GRAD_DIR_NONE, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->timerScreen_bar_progress, 10, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->timerScreen_bar_progress, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write style for timerScreen_bar_progress, Part: LV_PART_INDICATOR, State: LV_STATE_DEFAULT.
    lv_obj_set_style_bg_opa(ui->timerScreen_bar_progress, 255, LV_PART_INDICATOR|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_color(ui->timerScreen_bar_progress, lv_color_hex(0xf62195), LV_PART_INDICATOR|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_grad_dir(ui->timerScreen_bar_progress, LV_GRAD_DIR_NONE, LV_PART_INDICATOR|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->timerScreen_bar_progress, 10, LV_PART_INDICATOR|LV_STATE_DEFAULT);

    //Write codes timerScreen_label_currenttime
    ui->timerScreen_label_currenttime = lv_label_create(ui->timerScreen_cont_pomodoros);
    lv_label_set_text(ui->timerScreen_label_currenttime, "21:59");
    lv_label_set_long_mode(ui->timerScreen_label_currenttime, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->timerScreen_label_currenttime, 245, 10);
    lv_obj_set_size(ui->timerScreen_label_currenttime, 68, 26);

    //Write style for timerScreen_label_currenttime, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->timerScreen_label_currenttime, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->timerScreen_label_currenttime, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->timerScreen_label_currenttime, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->timerScreen_label_currenttime, &lv_font_montserratMedium_25, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->timerScreen_label_currenttime, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->timerScreen_label_currenttime, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->timerScreen_label_currenttime, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->timerScreen_label_currenttime, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->timerScreen_label_currenttime, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->timerScreen_label_currenttime, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->timerScreen_label_currenttime, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->timerScreen_label_currenttime, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->timerScreen_label_currenttime, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->timerScreen_label_currenttime, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes timerScreen_cont_returnConfirm
    ui->timerScreen_cont_returnConfirm = lv_obj_create(ui->timerScreen);
    lv_obj_set_pos(ui->timerScreen_cont_returnConfirm, 35, -150);
    lv_obj_set_size(ui->timerScreen_cont_returnConfirm, 250, 150);
    lv_obj_set_scrollbar_mode(ui->timerScreen_cont_returnConfirm, LV_SCROLLBAR_MODE_OFF);

    //Write style for timerScreen_cont_returnConfirm, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->timerScreen_cont_returnConfirm, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->timerScreen_cont_returnConfirm, 20, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->timerScreen_cont_returnConfirm, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_color(ui->timerScreen_cont_returnConfirm, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_grad_dir(ui->timerScreen_cont_returnConfirm, LV_GRAD_DIR_NONE, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->timerScreen_cont_returnConfirm, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->timerScreen_cont_returnConfirm, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->timerScreen_cont_returnConfirm, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->timerScreen_cont_returnConfirm, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->timerScreen_cont_returnConfirm, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes timerScreen_label_1
    ui->timerScreen_label_1 = lv_label_create(ui->timerScreen_cont_returnConfirm);
    lv_label_set_text(ui->timerScreen_label_1, "Are sure you want to stop the timer and exit?");
    lv_label_set_long_mode(ui->timerScreen_label_1, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->timerScreen_label_1, 2, 16);
    lv_obj_set_size(ui->timerScreen_label_1, 250, 75);

    //Write style for timerScreen_label_1, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->timerScreen_label_1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->timerScreen_label_1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->timerScreen_label_1, lv_color_hex(0x000000), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->timerScreen_label_1, &lv_font_montserratMedium_23, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->timerScreen_label_1, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->timerScreen_label_1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->timerScreen_label_1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->timerScreen_label_1, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->timerScreen_label_1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->timerScreen_label_1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->timerScreen_label_1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->timerScreen_label_1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->timerScreen_label_1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->timerScreen_label_1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes timerScreen_btn_yes
    ui->timerScreen_btn_yes = lv_btn_create(ui->timerScreen_cont_returnConfirm);
    ui->timerScreen_btn_yes_label = lv_label_create(ui->timerScreen_btn_yes);
    lv_label_set_text(ui->timerScreen_btn_yes_label, "Yes");
    lv_label_set_long_mode(ui->timerScreen_btn_yes_label, LV_LABEL_LONG_WRAP);
    lv_obj_align(ui->timerScreen_btn_yes_label, LV_ALIGN_CENTER, 0, 0);
    lv_obj_set_style_pad_all(ui->timerScreen_btn_yes, 0, LV_STATE_DEFAULT);
    lv_obj_set_width(ui->timerScreen_btn_yes_label, LV_PCT(100));
    lv_obj_set_pos(ui->timerScreen_btn_yes, 35, 100);
    lv_obj_set_size(ui->timerScreen_btn_yes, 75, 36);

    //Write style for timerScreen_btn_yes, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_bg_opa(ui->timerScreen_btn_yes, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_color(ui->timerScreen_btn_yes, lv_color_hex(0x008516), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_grad_dir(ui->timerScreen_btn_yes, LV_GRAD_DIR_NONE, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_border_width(ui->timerScreen_btn_yes, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->timerScreen_btn_yes, 5, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->timerScreen_btn_yes, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->timerScreen_btn_yes, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->timerScreen_btn_yes, &lv_font_montserratMedium_16, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->timerScreen_btn_yes, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->timerScreen_btn_yes, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes timerScreen_btn_no
    ui->timerScreen_btn_no = lv_btn_create(ui->timerScreen_cont_returnConfirm);
    ui->timerScreen_btn_no_label = lv_label_create(ui->timerScreen_btn_no);
    lv_label_set_text(ui->timerScreen_btn_no_label, "No");
    lv_label_set_long_mode(ui->timerScreen_btn_no_label, LV_LABEL_LONG_WRAP);
    lv_obj_align(ui->timerScreen_btn_no_label, LV_ALIGN_CENTER, 0, 0);
    lv_obj_set_style_pad_all(ui->timerScreen_btn_no, 0, LV_STATE_DEFAULT);
    lv_obj_set_width(ui->timerScreen_btn_no_label, LV_PCT(100));
    lv_obj_set_pos(ui->timerScreen_btn_no, 140, 100);
    lv_obj_set_size(ui->timerScreen_btn_no, 75, 36);

    //Write style for timerScreen_btn_no, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_bg_opa(ui->timerScreen_btn_no, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_color(ui->timerScreen_btn_no, lv_color_hex(0x8b0015), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_grad_dir(ui->timerScreen_btn_no, LV_GRAD_DIR_NONE, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_border_width(ui->timerScreen_btn_no, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->timerScreen_btn_no, 5, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->timerScreen_btn_no, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->timerScreen_btn_no, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->timerScreen_btn_no, &lv_font_montserratMedium_16, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->timerScreen_btn_no, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->timerScreen_btn_no, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);

    //The custom code of timerScreen.


    //Update current screen layout.
    lv_obj_update_layout(ui->timerScreen);

    //Init events for screen.
    events_init_timerScreen(ui);
}
