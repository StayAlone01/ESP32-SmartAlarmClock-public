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



void setup_scr_loadingScreen(lv_ui *ui)
{
    //Write codes loadingScreen
    ui->loadingScreen = lv_obj_create(NULL);
    lv_obj_set_size(ui->loadingScreen, 320, 240);
    lv_obj_set_scrollbar_mode(ui->loadingScreen, LV_SCROLLBAR_MODE_OFF);

    //Write style for loadingScreen, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_bg_opa(ui->loadingScreen, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_img_src(ui->loadingScreen, &_fypbackground_320x240, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_img_opa(ui->loadingScreen, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_img_recolor_opa(ui->loadingScreen, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes loadingScreen_spinner_1
    ui->loadingScreen_spinner_1 = lv_spinner_create(ui->loadingScreen, 1000, 60);
    lv_obj_set_pos(ui->loadingScreen_spinner_1, 110, 70);
    lv_obj_set_size(ui->loadingScreen_spinner_1, 100, 100);

    //Write style for loadingScreen_spinner_1, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_pad_top(ui->loadingScreen_spinner_1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->loadingScreen_spinner_1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->loadingScreen_spinner_1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->loadingScreen_spinner_1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->loadingScreen_spinner_1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_arc_width(ui->loadingScreen_spinner_1, 10, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_arc_opa(ui->loadingScreen_spinner_1, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_arc_color(ui->loadingScreen_spinner_1, lv_color_hex(0x727272), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->loadingScreen_spinner_1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write style for loadingScreen_spinner_1, Part: LV_PART_INDICATOR, State: LV_STATE_DEFAULT.
    lv_obj_set_style_arc_width(ui->loadingScreen_spinner_1, 10, LV_PART_INDICATOR|LV_STATE_DEFAULT);
    lv_obj_set_style_arc_opa(ui->loadingScreen_spinner_1, 255, LV_PART_INDICATOR|LV_STATE_DEFAULT);
    lv_obj_set_style_arc_color(ui->loadingScreen_spinner_1, lv_color_hex(0xffffff), LV_PART_INDICATOR|LV_STATE_DEFAULT);

    //The custom code of loadingScreen.


    //Update current screen layout.
    lv_obj_update_layout(ui->loadingScreen);

}
