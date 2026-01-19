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



void setup_scr_wifibleScreen(lv_ui *ui)
{
    //Write codes wifibleScreen
    ui->wifibleScreen = lv_obj_create(NULL);
    lv_obj_set_size(ui->wifibleScreen, 320, 240);
    lv_obj_set_scrollbar_mode(ui->wifibleScreen, LV_SCROLLBAR_MODE_OFF);

    //Write style for wifibleScreen, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_bg_opa(ui->wifibleScreen, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes wifibleScreen_cont_wifible
    ui->wifibleScreen_cont_wifible = lv_obj_create(ui->wifibleScreen);
    lv_obj_set_pos(ui->wifibleScreen_cont_wifible, 0, 0);
    lv_obj_set_size(ui->wifibleScreen_cont_wifible, 320, 240);
    lv_obj_set_scrollbar_mode(ui->wifibleScreen_cont_wifible, LV_SCROLLBAR_MODE_OFF);

    //Write style for wifibleScreen_cont_wifible, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->wifibleScreen_cont_wifible, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->wifibleScreen_cont_wifible, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->wifibleScreen_cont_wifible, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_color(ui->wifibleScreen_cont_wifible, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_grad_dir(ui->wifibleScreen_cont_wifible, LV_GRAD_DIR_NONE, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->wifibleScreen_cont_wifible, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->wifibleScreen_cont_wifible, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->wifibleScreen_cont_wifible, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->wifibleScreen_cont_wifible, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_img_src(ui->wifibleScreen_cont_wifible, &_fypbackground_320x240, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_img_opa(ui->wifibleScreen_cont_wifible, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_img_recolor_opa(ui->wifibleScreen_cont_wifible, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->wifibleScreen_cont_wifible, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes wifibleScreen_imgbtn_return1
    ui->wifibleScreen_imgbtn_return1 = lv_imgbtn_create(ui->wifibleScreen_cont_wifible);
    lv_obj_add_flag(ui->wifibleScreen_imgbtn_return1, LV_OBJ_FLAG_CHECKABLE);
    lv_imgbtn_set_src(ui->wifibleScreen_imgbtn_return1, LV_IMGBTN_STATE_RELEASED, NULL, &_icon_return_alpha_40x40, NULL);
    lv_imgbtn_set_src(ui->wifibleScreen_imgbtn_return1, LV_IMGBTN_STATE_PRESSED, NULL, &_icon_return_pressed_alpha_40x40, NULL);
    ui->wifibleScreen_imgbtn_return1_label = lv_label_create(ui->wifibleScreen_imgbtn_return1);
    lv_label_set_text(ui->wifibleScreen_imgbtn_return1_label, "");
    lv_label_set_long_mode(ui->wifibleScreen_imgbtn_return1_label, LV_LABEL_LONG_WRAP);
    lv_obj_align(ui->wifibleScreen_imgbtn_return1_label, LV_ALIGN_CENTER, 0, 0);
    lv_obj_set_style_pad_all(ui->wifibleScreen_imgbtn_return1, 0, LV_STATE_DEFAULT);
    lv_obj_set_pos(ui->wifibleScreen_imgbtn_return1, 10, 10);
    lv_obj_set_size(ui->wifibleScreen_imgbtn_return1, 40, 40);

    //Write style for wifibleScreen_imgbtn_return1, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_text_color(ui->wifibleScreen_imgbtn_return1, lv_color_hex(0x000000), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->wifibleScreen_imgbtn_return1, &lv_font_montserratMedium_12, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->wifibleScreen_imgbtn_return1, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->wifibleScreen_imgbtn_return1, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->wifibleScreen_imgbtn_return1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_clip_corner(ui->wifibleScreen_imgbtn_return1, true, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->wifibleScreen_imgbtn_return1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write style for wifibleScreen_imgbtn_return1, Part: LV_PART_MAIN, State: LV_STATE_PRESSED.
    lv_obj_set_style_img_recolor_opa(ui->wifibleScreen_imgbtn_return1, 0, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_img_opa(ui->wifibleScreen_imgbtn_return1, 255, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_text_color(ui->wifibleScreen_imgbtn_return1, lv_color_hex(0xFF33FF), LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_text_font(ui->wifibleScreen_imgbtn_return1, &lv_font_montserratMedium_12, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_text_opa(ui->wifibleScreen_imgbtn_return1, 255, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_shadow_width(ui->wifibleScreen_imgbtn_return1, 0, LV_PART_MAIN|LV_STATE_PRESSED);

    //Write style for wifibleScreen_imgbtn_return1, Part: LV_PART_MAIN, State: LV_STATE_CHECKED.
    lv_obj_set_style_img_recolor_opa(ui->wifibleScreen_imgbtn_return1, 0, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_img_opa(ui->wifibleScreen_imgbtn_return1, 255, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_text_color(ui->wifibleScreen_imgbtn_return1, lv_color_hex(0xFF33FF), LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_text_font(ui->wifibleScreen_imgbtn_return1, &lv_font_montserratMedium_12, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_text_opa(ui->wifibleScreen_imgbtn_return1, 255, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_shadow_width(ui->wifibleScreen_imgbtn_return1, 0, LV_PART_MAIN|LV_STATE_CHECKED);

    //Write style for wifibleScreen_imgbtn_return1, Part: LV_PART_MAIN, State: LV_IMGBTN_STATE_RELEASED.
    lv_obj_set_style_img_recolor_opa(ui->wifibleScreen_imgbtn_return1, 0, LV_PART_MAIN|LV_IMGBTN_STATE_RELEASED);
    lv_obj_set_style_img_opa(ui->wifibleScreen_imgbtn_return1, 255, LV_PART_MAIN|LV_IMGBTN_STATE_RELEASED);

    //Write codes wifibleScreen_label_blemsg
    ui->wifibleScreen_label_blemsg = lv_label_create(ui->wifibleScreen_cont_wifible);
    lv_label_set_text(ui->wifibleScreen_label_blemsg, "NULL");
    lv_label_set_long_mode(ui->wifibleScreen_label_blemsg, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->wifibleScreen_label_blemsg, 12, 188);
    lv_obj_set_size(ui->wifibleScreen_label_blemsg, 295, 44);

    //Write style for wifibleScreen_label_blemsg, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->wifibleScreen_label_blemsg, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->wifibleScreen_label_blemsg, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->wifibleScreen_label_blemsg, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->wifibleScreen_label_blemsg, &lv_font_montserratMedium_16, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->wifibleScreen_label_blemsg, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->wifibleScreen_label_blemsg, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->wifibleScreen_label_blemsg, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->wifibleScreen_label_blemsg, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->wifibleScreen_label_blemsg, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->wifibleScreen_label_blemsg, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->wifibleScreen_label_blemsg, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->wifibleScreen_label_blemsg, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->wifibleScreen_label_blemsg, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->wifibleScreen_label_blemsg, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes wifibleScreen_label_7
    ui->wifibleScreen_label_7 = lv_label_create(ui->wifibleScreen_cont_wifible);
    lv_label_set_text(ui->wifibleScreen_label_7, "BLE Last received:");
    lv_label_set_long_mode(ui->wifibleScreen_label_7, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->wifibleScreen_label_7, 76, 168);
    lv_obj_set_size(ui->wifibleScreen_label_7, 167, 17);

    //Write style for wifibleScreen_label_7, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->wifibleScreen_label_7, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->wifibleScreen_label_7, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->wifibleScreen_label_7, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->wifibleScreen_label_7, &lv_font_montserratMedium_16, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->wifibleScreen_label_7, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->wifibleScreen_label_7, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->wifibleScreen_label_7, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->wifibleScreen_label_7, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->wifibleScreen_label_7, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->wifibleScreen_label_7, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->wifibleScreen_label_7, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->wifibleScreen_label_7, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->wifibleScreen_label_7, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->wifibleScreen_label_7, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes wifibleScreen_sw_discoverable
    ui->wifibleScreen_sw_discoverable = lv_switch_create(ui->wifibleScreen_cont_wifible);
    lv_obj_set_pos(ui->wifibleScreen_sw_discoverable, 221, 136);
    lv_obj_set_size(ui->wifibleScreen_sw_discoverable, 40, 20);

    //Write style for wifibleScreen_sw_discoverable, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_bg_opa(ui->wifibleScreen_sw_discoverable, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_color(ui->wifibleScreen_sw_discoverable, lv_color_hex(0xe6e2e6), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_grad_dir(ui->wifibleScreen_sw_discoverable, LV_GRAD_DIR_NONE, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_border_width(ui->wifibleScreen_sw_discoverable, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->wifibleScreen_sw_discoverable, 10, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->wifibleScreen_sw_discoverable, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write style for wifibleScreen_sw_discoverable, Part: LV_PART_INDICATOR, State: LV_STATE_CHECKED.
    lv_obj_set_style_bg_opa(ui->wifibleScreen_sw_discoverable, 255, LV_PART_INDICATOR|LV_STATE_CHECKED);
    lv_obj_set_style_bg_color(ui->wifibleScreen_sw_discoverable, lv_color_hex(0x2195f6), LV_PART_INDICATOR|LV_STATE_CHECKED);
    lv_obj_set_style_bg_grad_dir(ui->wifibleScreen_sw_discoverable, LV_GRAD_DIR_NONE, LV_PART_INDICATOR|LV_STATE_CHECKED);
    lv_obj_set_style_border_width(ui->wifibleScreen_sw_discoverable, 0, LV_PART_INDICATOR|LV_STATE_CHECKED);

    //Write style for wifibleScreen_sw_discoverable, Part: LV_PART_KNOB, State: LV_STATE_DEFAULT.
    lv_obj_set_style_bg_opa(ui->wifibleScreen_sw_discoverable, 255, LV_PART_KNOB|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_color(ui->wifibleScreen_sw_discoverable, lv_color_hex(0xffffff), LV_PART_KNOB|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_grad_dir(ui->wifibleScreen_sw_discoverable, LV_GRAD_DIR_NONE, LV_PART_KNOB|LV_STATE_DEFAULT);
    lv_obj_set_style_border_width(ui->wifibleScreen_sw_discoverable, 0, LV_PART_KNOB|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->wifibleScreen_sw_discoverable, 10, LV_PART_KNOB|LV_STATE_DEFAULT);

    //Write codes wifibleScreen_label_6
    ui->wifibleScreen_label_6 = lv_label_create(ui->wifibleScreen_cont_wifible);
    lv_label_set_text(ui->wifibleScreen_label_6, "BLE Enabled");
    lv_label_set_long_mode(ui->wifibleScreen_label_6, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->wifibleScreen_label_6, 63, 137);
    lv_obj_set_size(ui->wifibleScreen_label_6, 150, 18);

    //Write style for wifibleScreen_label_6, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->wifibleScreen_label_6, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->wifibleScreen_label_6, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->wifibleScreen_label_6, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->wifibleScreen_label_6, &lv_font_montserratMedium_16, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->wifibleScreen_label_6, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->wifibleScreen_label_6, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->wifibleScreen_label_6, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->wifibleScreen_label_6, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->wifibleScreen_label_6, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->wifibleScreen_label_6, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->wifibleScreen_label_6, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->wifibleScreen_label_6, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->wifibleScreen_label_6, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->wifibleScreen_label_6, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes wifibleScreen_label_blestatus
    ui->wifibleScreen_label_blestatus = lv_label_create(ui->wifibleScreen_cont_wifible);
    lv_label_set_text(ui->wifibleScreen_label_blestatus, "Not connected");
    lv_label_set_long_mode(ui->wifibleScreen_label_blestatus, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->wifibleScreen_label_blestatus, 114, 116);
    lv_obj_set_size(ui->wifibleScreen_label_blestatus, 143, 15);

    //Write style for wifibleScreen_label_blestatus, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->wifibleScreen_label_blestatus, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->wifibleScreen_label_blestatus, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->wifibleScreen_label_blestatus, lv_color_hex(0xf11616), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->wifibleScreen_label_blestatus, &lv_font_montserratMedium_16, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->wifibleScreen_label_blestatus, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->wifibleScreen_label_blestatus, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->wifibleScreen_label_blestatus, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->wifibleScreen_label_blestatus, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->wifibleScreen_label_blestatus, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->wifibleScreen_label_blestatus, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->wifibleScreen_label_blestatus, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->wifibleScreen_label_blestatus, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->wifibleScreen_label_blestatus, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->wifibleScreen_label_blestatus, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes wifibleScreen_label_4
    ui->wifibleScreen_label_4 = lv_label_create(ui->wifibleScreen_cont_wifible);
    lv_label_set_text(ui->wifibleScreen_label_4, "BLE:");
    lv_label_set_long_mode(ui->wifibleScreen_label_4, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->wifibleScreen_label_4, 69, 116);
    lv_obj_set_size(ui->wifibleScreen_label_4, 46, 15);

    //Write style for wifibleScreen_label_4, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->wifibleScreen_label_4, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->wifibleScreen_label_4, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->wifibleScreen_label_4, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->wifibleScreen_label_4, &lv_font_montserratMedium_16, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->wifibleScreen_label_4, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->wifibleScreen_label_4, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->wifibleScreen_label_4, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->wifibleScreen_label_4, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->wifibleScreen_label_4, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->wifibleScreen_label_4, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->wifibleScreen_label_4, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->wifibleScreen_label_4, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->wifibleScreen_label_4, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->wifibleScreen_label_4, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes wifibleScreen_label_wifistatus
    ui->wifibleScreen_label_wifistatus = lv_label_create(ui->wifibleScreen_cont_wifible);
    lv_label_set_text(ui->wifibleScreen_label_wifistatus, "Not connected");
    lv_label_set_long_mode(ui->wifibleScreen_label_wifistatus, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->wifibleScreen_label_wifistatus, 114, 95);
    lv_obj_set_size(ui->wifibleScreen_label_wifistatus, 143, 15);

    //Write style for wifibleScreen_label_wifistatus, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->wifibleScreen_label_wifistatus, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->wifibleScreen_label_wifistatus, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->wifibleScreen_label_wifistatus, lv_color_hex(0xf11616), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->wifibleScreen_label_wifistatus, &lv_font_montserratMedium_16, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->wifibleScreen_label_wifistatus, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->wifibleScreen_label_wifistatus, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->wifibleScreen_label_wifistatus, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->wifibleScreen_label_wifistatus, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->wifibleScreen_label_wifistatus, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->wifibleScreen_label_wifistatus, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->wifibleScreen_label_wifistatus, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->wifibleScreen_label_wifistatus, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->wifibleScreen_label_wifistatus, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->wifibleScreen_label_wifistatus, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes wifibleScreen_label_2
    ui->wifibleScreen_label_2 = lv_label_create(ui->wifibleScreen_cont_wifible);
    lv_label_set_text(ui->wifibleScreen_label_2, "Wifi:");
    lv_label_set_long_mode(ui->wifibleScreen_label_2, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->wifibleScreen_label_2, 68, 95);
    lv_obj_set_size(ui->wifibleScreen_label_2, 46, 15);

    //Write style for wifibleScreen_label_2, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->wifibleScreen_label_2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->wifibleScreen_label_2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->wifibleScreen_label_2, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->wifibleScreen_label_2, &lv_font_montserratMedium_16, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->wifibleScreen_label_2, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->wifibleScreen_label_2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->wifibleScreen_label_2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->wifibleScreen_label_2, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->wifibleScreen_label_2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->wifibleScreen_label_2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->wifibleScreen_label_2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->wifibleScreen_label_2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->wifibleScreen_label_2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->wifibleScreen_label_2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes wifibleScreen_label_devicename
    ui->wifibleScreen_label_devicename = lv_label_create(ui->wifibleScreen_cont_wifible);
    lv_label_set_text(ui->wifibleScreen_label_devicename, "DesktopAlarmClock-12345");
    lv_label_set_long_mode(ui->wifibleScreen_label_devicename, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->wifibleScreen_label_devicename, 40, 73);
    lv_obj_set_size(ui->wifibleScreen_label_devicename, 240, 22);

    //Write style for wifibleScreen_label_devicename, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->wifibleScreen_label_devicename, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->wifibleScreen_label_devicename, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->wifibleScreen_label_devicename, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->wifibleScreen_label_devicename, &lv_font_montserratMedium_16, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->wifibleScreen_label_devicename, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->wifibleScreen_label_devicename, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->wifibleScreen_label_devicename, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->wifibleScreen_label_devicename, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->wifibleScreen_label_devicename, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->wifibleScreen_label_devicename, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->wifibleScreen_label_devicename, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->wifibleScreen_label_devicename, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->wifibleScreen_label_devicename, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->wifibleScreen_label_devicename, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes wifibleScreen_label_9
    ui->wifibleScreen_label_9 = lv_label_create(ui->wifibleScreen_cont_wifible);
    lv_label_set_text(ui->wifibleScreen_label_9, "Device Name:");
    lv_label_set_long_mode(ui->wifibleScreen_label_9, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->wifibleScreen_label_9, 56, 48);
    lv_obj_set_size(ui->wifibleScreen_label_9, 208, 15);

    //Write style for wifibleScreen_label_9, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->wifibleScreen_label_9, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->wifibleScreen_label_9, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->wifibleScreen_label_9, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->wifibleScreen_label_9, &lv_font_montserratMedium_16, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->wifibleScreen_label_9, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->wifibleScreen_label_9, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->wifibleScreen_label_9, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->wifibleScreen_label_9, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->wifibleScreen_label_9, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->wifibleScreen_label_9, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->wifibleScreen_label_9, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->wifibleScreen_label_9, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->wifibleScreen_label_9, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->wifibleScreen_label_9, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //The custom code of wifibleScreen.


    //Update current screen layout.
    lv_obj_update_layout(ui->wifibleScreen);

    //Init events for screen.
    events_init_wifibleScreen(ui);
}
