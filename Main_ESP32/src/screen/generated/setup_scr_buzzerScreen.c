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



void setup_scr_buzzerScreen(lv_ui *ui)
{
    //Write codes buzzerScreen
    ui->buzzerScreen = lv_obj_create(NULL);
    lv_obj_set_size(ui->buzzerScreen, 320, 240);
    lv_obj_set_scrollbar_mode(ui->buzzerScreen, LV_SCROLLBAR_MODE_OFF);

    //Write style for buzzerScreen, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_bg_opa(ui->buzzerScreen, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_img_src(ui->buzzerScreen, &_fypbackground_320x240, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_img_opa(ui->buzzerScreen, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_img_recolor_opa(ui->buzzerScreen, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes buzzerScreen_roller_1
    ui->buzzerScreen_roller_1 = lv_roller_create(ui->buzzerScreen);
    lv_roller_set_options(ui->buzzerScreen_roller_1, "0\n1\n2\n3\n4\n5\n6\n7\n8\n9", LV_ROLLER_MODE_INFINITE);
    lv_obj_set_pos(ui->buzzerScreen_roller_1, 110, 6);
    lv_obj_set_width(ui->buzzerScreen_roller_1, 100);

    //Write style for buzzerScreen_roller_1, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_radius(ui->buzzerScreen_roller_1, 5, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->buzzerScreen_roller_1, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_color(ui->buzzerScreen_roller_1, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_grad_dir(ui->buzzerScreen_roller_1, LV_GRAD_DIR_NONE, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->buzzerScreen_roller_1, lv_color_hex(0x333333), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->buzzerScreen_roller_1, &lv_font_montserratMedium_12, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->buzzerScreen_roller_1, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->buzzerScreen_roller_1, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_border_width(ui->buzzerScreen_roller_1, 2, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_border_opa(ui->buzzerScreen_roller_1, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_border_color(ui->buzzerScreen_roller_1, lv_color_hex(0xe6e6e6), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_border_side(ui->buzzerScreen_roller_1, LV_BORDER_SIDE_FULL, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->buzzerScreen_roller_1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->buzzerScreen_roller_1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->buzzerScreen_roller_1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write style for buzzerScreen_roller_1, Part: LV_PART_SELECTED, State: LV_STATE_DEFAULT.
    lv_obj_set_style_bg_opa(ui->buzzerScreen_roller_1, 255, LV_PART_SELECTED|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_color(ui->buzzerScreen_roller_1, lv_color_hex(0x2195f6), LV_PART_SELECTED|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_grad_dir(ui->buzzerScreen_roller_1, LV_GRAD_DIR_NONE, LV_PART_SELECTED|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->buzzerScreen_roller_1, lv_color_hex(0xFFFFFF), LV_PART_SELECTED|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->buzzerScreen_roller_1, &lv_font_montserratMedium_12, LV_PART_SELECTED|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->buzzerScreen_roller_1, 255, LV_PART_SELECTED|LV_STATE_DEFAULT);

    lv_roller_set_visible_row_count(ui->buzzerScreen_roller_1, 5);
    //Write codes buzzerScreen_btn_1
    ui->buzzerScreen_btn_1 = lv_btn_create(ui->buzzerScreen);
    ui->buzzerScreen_btn_1_label = lv_label_create(ui->buzzerScreen_btn_1);
    lv_label_set_text(ui->buzzerScreen_btn_1_label, "PLAY ALARM");
    lv_label_set_long_mode(ui->buzzerScreen_btn_1_label, LV_LABEL_LONG_WRAP);
    lv_obj_align(ui->buzzerScreen_btn_1_label, LV_ALIGN_CENTER, 0, 0);
    lv_obj_set_style_pad_all(ui->buzzerScreen_btn_1, 0, LV_STATE_DEFAULT);
    lv_obj_set_width(ui->buzzerScreen_btn_1_label, LV_PCT(100));
    lv_obj_set_pos(ui->buzzerScreen_btn_1, 110, 171);
    lv_obj_set_size(ui->buzzerScreen_btn_1, 100, 50);

    //Write style for buzzerScreen_btn_1, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_bg_opa(ui->buzzerScreen_btn_1, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_color(ui->buzzerScreen_btn_1, lv_color_hex(0x2195f6), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_grad_dir(ui->buzzerScreen_btn_1, LV_GRAD_DIR_NONE, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_border_width(ui->buzzerScreen_btn_1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->buzzerScreen_btn_1, 5, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->buzzerScreen_btn_1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->buzzerScreen_btn_1, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->buzzerScreen_btn_1, &lv_font_montserratMedium_16, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->buzzerScreen_btn_1, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->buzzerScreen_btn_1, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes buzzerScreen_imgbtn_return
    ui->buzzerScreen_imgbtn_return = lv_imgbtn_create(ui->buzzerScreen);
    lv_obj_add_flag(ui->buzzerScreen_imgbtn_return, LV_OBJ_FLAG_CHECKABLE);
    lv_imgbtn_set_src(ui->buzzerScreen_imgbtn_return, LV_IMGBTN_STATE_RELEASED, NULL, &_icon_return_alpha_40x40, NULL);
    lv_imgbtn_set_src(ui->buzzerScreen_imgbtn_return, LV_IMGBTN_STATE_PRESSED, NULL, &_icon_return_pressed_alpha_40x40, NULL);
    ui->buzzerScreen_imgbtn_return_label = lv_label_create(ui->buzzerScreen_imgbtn_return);
    lv_label_set_text(ui->buzzerScreen_imgbtn_return_label, "");
    lv_label_set_long_mode(ui->buzzerScreen_imgbtn_return_label, LV_LABEL_LONG_WRAP);
    lv_obj_align(ui->buzzerScreen_imgbtn_return_label, LV_ALIGN_CENTER, 0, 0);
    lv_obj_set_style_pad_all(ui->buzzerScreen_imgbtn_return, 0, LV_STATE_DEFAULT);
    lv_obj_set_pos(ui->buzzerScreen_imgbtn_return, 10, 10);
    lv_obj_set_size(ui->buzzerScreen_imgbtn_return, 40, 40);

    //Write style for buzzerScreen_imgbtn_return, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_text_color(ui->buzzerScreen_imgbtn_return, lv_color_hex(0x000000), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->buzzerScreen_imgbtn_return, &lv_font_montserratMedium_12, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->buzzerScreen_imgbtn_return, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->buzzerScreen_imgbtn_return, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->buzzerScreen_imgbtn_return, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_clip_corner(ui->buzzerScreen_imgbtn_return, true, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->buzzerScreen_imgbtn_return, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write style for buzzerScreen_imgbtn_return, Part: LV_PART_MAIN, State: LV_STATE_PRESSED.
    lv_obj_set_style_img_recolor_opa(ui->buzzerScreen_imgbtn_return, 0, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_img_opa(ui->buzzerScreen_imgbtn_return, 255, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_text_color(ui->buzzerScreen_imgbtn_return, lv_color_hex(0xFF33FF), LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_text_font(ui->buzzerScreen_imgbtn_return, &lv_font_montserratMedium_12, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_text_opa(ui->buzzerScreen_imgbtn_return, 255, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_shadow_width(ui->buzzerScreen_imgbtn_return, 0, LV_PART_MAIN|LV_STATE_PRESSED);

    //Write style for buzzerScreen_imgbtn_return, Part: LV_PART_MAIN, State: LV_STATE_CHECKED.
    lv_obj_set_style_img_recolor_opa(ui->buzzerScreen_imgbtn_return, 0, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_img_opa(ui->buzzerScreen_imgbtn_return, 255, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_text_color(ui->buzzerScreen_imgbtn_return, lv_color_hex(0xFF33FF), LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_text_font(ui->buzzerScreen_imgbtn_return, &lv_font_montserratMedium_12, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_text_opa(ui->buzzerScreen_imgbtn_return, 255, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_shadow_width(ui->buzzerScreen_imgbtn_return, 0, LV_PART_MAIN|LV_STATE_CHECKED);

    //Write style for buzzerScreen_imgbtn_return, Part: LV_PART_MAIN, State: LV_IMGBTN_STATE_RELEASED.
    lv_obj_set_style_img_recolor_opa(ui->buzzerScreen_imgbtn_return, 0, LV_PART_MAIN|LV_IMGBTN_STATE_RELEASED);
    lv_obj_set_style_img_opa(ui->buzzerScreen_imgbtn_return, 255, LV_PART_MAIN|LV_IMGBTN_STATE_RELEASED);

    //The custom code of buzzerScreen.


    //Update current screen layout.
    lv_obj_update_layout(ui->buzzerScreen);

    //Init events for screen.
    events_init_buzzerScreen(ui);
}
