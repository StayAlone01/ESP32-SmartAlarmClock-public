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



void setup_scr_vocabScreen(lv_ui *ui)
{
    //Write codes vocabScreen
    ui->vocabScreen = lv_obj_create(NULL);
    lv_obj_set_size(ui->vocabScreen, 320, 240);
    lv_obj_set_scrollbar_mode(ui->vocabScreen, LV_SCROLLBAR_MODE_OFF);

    //Write style for vocabScreen, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_bg_opa(ui->vocabScreen, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes vocabScreen_cont_vocab
    ui->vocabScreen_cont_vocab = lv_obj_create(ui->vocabScreen);
    lv_obj_set_pos(ui->vocabScreen_cont_vocab, 0, 0);
    lv_obj_set_size(ui->vocabScreen_cont_vocab, 320, 240);
    lv_obj_set_scrollbar_mode(ui->vocabScreen_cont_vocab, LV_SCROLLBAR_MODE_OFF);

    //Write style for vocabScreen_cont_vocab, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->vocabScreen_cont_vocab, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->vocabScreen_cont_vocab, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->vocabScreen_cont_vocab, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_color(ui->vocabScreen_cont_vocab, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_grad_dir(ui->vocabScreen_cont_vocab, LV_GRAD_DIR_NONE, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->vocabScreen_cont_vocab, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->vocabScreen_cont_vocab, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->vocabScreen_cont_vocab, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->vocabScreen_cont_vocab, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_img_src(ui->vocabScreen_cont_vocab, &_fypbackground_320x240, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_img_opa(ui->vocabScreen_cont_vocab, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_img_recolor_opa(ui->vocabScreen_cont_vocab, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->vocabScreen_cont_vocab, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes vocabScreen_label_definition
    ui->vocabScreen_label_definition = lv_label_create(ui->vocabScreen_cont_vocab);
    lv_label_set_text(ui->vocabScreen_label_definition, "1. The body of words used in a particular language.\n\n2. A range of artistic or stylistic forms, techniques, or movements.");
    lv_label_set_long_mode(ui->vocabScreen_label_definition, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->vocabScreen_label_definition, 34, 55);
    lv_obj_set_size(ui->vocabScreen_label_definition, 253, 181);

    //Write style for vocabScreen_label_definition, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->vocabScreen_label_definition, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->vocabScreen_label_definition, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->vocabScreen_label_definition, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->vocabScreen_label_definition, &lv_font_montserratMedium_18, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->vocabScreen_label_definition, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->vocabScreen_label_definition, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->vocabScreen_label_definition, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->vocabScreen_label_definition, LV_TEXT_ALIGN_LEFT, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->vocabScreen_label_definition, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->vocabScreen_label_definition, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->vocabScreen_label_definition, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->vocabScreen_label_definition, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->vocabScreen_label_definition, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->vocabScreen_label_definition, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes vocabScreen_label_vocab
    ui->vocabScreen_label_vocab = lv_label_create(ui->vocabScreen_cont_vocab);
    lv_label_set_text(ui->vocabScreen_label_vocab, "Vocab");
    lv_label_set_long_mode(ui->vocabScreen_label_vocab, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->vocabScreen_label_vocab, 52, 15);
    lv_obj_set_size(ui->vocabScreen_label_vocab, 215, 32);

    //Write style for vocabScreen_label_vocab, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->vocabScreen_label_vocab, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->vocabScreen_label_vocab, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->vocabScreen_label_vocab, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->vocabScreen_label_vocab, &lv_font_montserratMedium_25, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->vocabScreen_label_vocab, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->vocabScreen_label_vocab, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->vocabScreen_label_vocab, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->vocabScreen_label_vocab, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->vocabScreen_label_vocab, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->vocabScreen_label_vocab, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->vocabScreen_label_vocab, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->vocabScreen_label_vocab, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->vocabScreen_label_vocab, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->vocabScreen_label_vocab, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes vocabScreen_imgbtn_2
    ui->vocabScreen_imgbtn_2 = lv_imgbtn_create(ui->vocabScreen_cont_vocab);
    lv_obj_add_flag(ui->vocabScreen_imgbtn_2, LV_OBJ_FLAG_CHECKABLE);
    lv_imgbtn_set_src(ui->vocabScreen_imgbtn_2, LV_IMGBTN_STATE_RELEASED, NULL, &_icon_return_alpha_40x40, NULL);
    lv_imgbtn_set_src(ui->vocabScreen_imgbtn_2, LV_IMGBTN_STATE_PRESSED, NULL, &_icon_return_pressed_alpha_40x40, NULL);
    ui->vocabScreen_imgbtn_2_label = lv_label_create(ui->vocabScreen_imgbtn_2);
    lv_label_set_text(ui->vocabScreen_imgbtn_2_label, "");
    lv_label_set_long_mode(ui->vocabScreen_imgbtn_2_label, LV_LABEL_LONG_WRAP);
    lv_obj_align(ui->vocabScreen_imgbtn_2_label, LV_ALIGN_CENTER, 0, 0);
    lv_obj_set_style_pad_all(ui->vocabScreen_imgbtn_2, 0, LV_STATE_DEFAULT);
    lv_obj_set_pos(ui->vocabScreen_imgbtn_2, 10, 10);
    lv_obj_set_size(ui->vocabScreen_imgbtn_2, 40, 40);

    //Write style for vocabScreen_imgbtn_2, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_text_color(ui->vocabScreen_imgbtn_2, lv_color_hex(0x000000), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->vocabScreen_imgbtn_2, &lv_font_montserratMedium_12, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->vocabScreen_imgbtn_2, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->vocabScreen_imgbtn_2, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->vocabScreen_imgbtn_2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_clip_corner(ui->vocabScreen_imgbtn_2, true, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->vocabScreen_imgbtn_2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write style for vocabScreen_imgbtn_2, Part: LV_PART_MAIN, State: LV_STATE_PRESSED.
    lv_obj_set_style_img_recolor_opa(ui->vocabScreen_imgbtn_2, 0, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_img_opa(ui->vocabScreen_imgbtn_2, 255, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_text_color(ui->vocabScreen_imgbtn_2, lv_color_hex(0xFF33FF), LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_text_font(ui->vocabScreen_imgbtn_2, &lv_font_montserratMedium_12, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_text_opa(ui->vocabScreen_imgbtn_2, 255, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_shadow_width(ui->vocabScreen_imgbtn_2, 0, LV_PART_MAIN|LV_STATE_PRESSED);

    //Write style for vocabScreen_imgbtn_2, Part: LV_PART_MAIN, State: LV_STATE_CHECKED.
    lv_obj_set_style_img_recolor_opa(ui->vocabScreen_imgbtn_2, 0, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_img_opa(ui->vocabScreen_imgbtn_2, 255, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_text_color(ui->vocabScreen_imgbtn_2, lv_color_hex(0xFF33FF), LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_text_font(ui->vocabScreen_imgbtn_2, &lv_font_montserratMedium_12, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_text_opa(ui->vocabScreen_imgbtn_2, 255, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_shadow_width(ui->vocabScreen_imgbtn_2, 0, LV_PART_MAIN|LV_STATE_CHECKED);

    //Write style for vocabScreen_imgbtn_2, Part: LV_PART_MAIN, State: LV_IMGBTN_STATE_RELEASED.
    lv_obj_set_style_img_recolor_opa(ui->vocabScreen_imgbtn_2, 0, LV_PART_MAIN|LV_IMGBTN_STATE_RELEASED);
    lv_obj_set_style_img_opa(ui->vocabScreen_imgbtn_2, 255, LV_PART_MAIN|LV_IMGBTN_STATE_RELEASED);

    //Write codes vocabScreen_imgbtn_3
    ui->vocabScreen_imgbtn_3 = lv_imgbtn_create(ui->vocabScreen_cont_vocab);
    lv_obj_add_flag(ui->vocabScreen_imgbtn_3, LV_OBJ_FLAG_CHECKABLE);
    lv_imgbtn_set_src(ui->vocabScreen_imgbtn_3, LV_IMGBTN_STATE_RELEASED, NULL, &_icon_leftarrow_alpha_25x25, NULL);
    lv_imgbtn_set_src(ui->vocabScreen_imgbtn_3, LV_IMGBTN_STATE_PRESSED, NULL, &_icon_leftarrow_pressed_alpha_25x25, NULL);
    ui->vocabScreen_imgbtn_3_label = lv_label_create(ui->vocabScreen_imgbtn_3);
    lv_label_set_text(ui->vocabScreen_imgbtn_3_label, "");
    lv_label_set_long_mode(ui->vocabScreen_imgbtn_3_label, LV_LABEL_LONG_WRAP);
    lv_obj_align(ui->vocabScreen_imgbtn_3_label, LV_ALIGN_CENTER, 0, 0);
    lv_obj_set_style_pad_all(ui->vocabScreen_imgbtn_3, 0, LV_STATE_DEFAULT);
    lv_obj_set_pos(ui->vocabScreen_imgbtn_3, 5, 210);
    lv_obj_set_size(ui->vocabScreen_imgbtn_3, 25, 25);

    //Write style for vocabScreen_imgbtn_3, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_text_color(ui->vocabScreen_imgbtn_3, lv_color_hex(0x000000), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->vocabScreen_imgbtn_3, &lv_font_montserratMedium_12, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->vocabScreen_imgbtn_3, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->vocabScreen_imgbtn_3, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->vocabScreen_imgbtn_3, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_clip_corner(ui->vocabScreen_imgbtn_3, true, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->vocabScreen_imgbtn_3, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write style for vocabScreen_imgbtn_3, Part: LV_PART_MAIN, State: LV_STATE_PRESSED.
    lv_obj_set_style_img_recolor_opa(ui->vocabScreen_imgbtn_3, 0, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_img_opa(ui->vocabScreen_imgbtn_3, 255, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_text_color(ui->vocabScreen_imgbtn_3, lv_color_hex(0xFF33FF), LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_text_font(ui->vocabScreen_imgbtn_3, &lv_font_montserratMedium_12, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_text_opa(ui->vocabScreen_imgbtn_3, 255, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_shadow_width(ui->vocabScreen_imgbtn_3, 0, LV_PART_MAIN|LV_STATE_PRESSED);

    //Write style for vocabScreen_imgbtn_3, Part: LV_PART_MAIN, State: LV_STATE_CHECKED.
    lv_obj_set_style_img_recolor_opa(ui->vocabScreen_imgbtn_3, 0, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_img_opa(ui->vocabScreen_imgbtn_3, 255, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_text_color(ui->vocabScreen_imgbtn_3, lv_color_hex(0xFF33FF), LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_text_font(ui->vocabScreen_imgbtn_3, &lv_font_montserratMedium_12, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_text_opa(ui->vocabScreen_imgbtn_3, 255, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_shadow_width(ui->vocabScreen_imgbtn_3, 0, LV_PART_MAIN|LV_STATE_CHECKED);

    //Write style for vocabScreen_imgbtn_3, Part: LV_PART_MAIN, State: LV_IMGBTN_STATE_RELEASED.
    lv_obj_set_style_img_recolor_opa(ui->vocabScreen_imgbtn_3, 0, LV_PART_MAIN|LV_IMGBTN_STATE_RELEASED);
    lv_obj_set_style_img_opa(ui->vocabScreen_imgbtn_3, 255, LV_PART_MAIN|LV_IMGBTN_STATE_RELEASED);

    //Write codes vocabScreen_imgbtn_4
    ui->vocabScreen_imgbtn_4 = lv_imgbtn_create(ui->vocabScreen_cont_vocab);
    lv_obj_add_flag(ui->vocabScreen_imgbtn_4, LV_OBJ_FLAG_CHECKABLE);
    lv_imgbtn_set_src(ui->vocabScreen_imgbtn_4, LV_IMGBTN_STATE_RELEASED, NULL, &_icon_rightarrow_alpha_25x25, NULL);
    lv_imgbtn_set_src(ui->vocabScreen_imgbtn_4, LV_IMGBTN_STATE_PRESSED, NULL, &_icon_rightarrow_pressed_alpha_25x25, NULL);
    ui->vocabScreen_imgbtn_4_label = lv_label_create(ui->vocabScreen_imgbtn_4);
    lv_label_set_text(ui->vocabScreen_imgbtn_4_label, "");
    lv_label_set_long_mode(ui->vocabScreen_imgbtn_4_label, LV_LABEL_LONG_WRAP);
    lv_obj_align(ui->vocabScreen_imgbtn_4_label, LV_ALIGN_CENTER, 0, 0);
    lv_obj_set_style_pad_all(ui->vocabScreen_imgbtn_4, 0, LV_STATE_DEFAULT);
    lv_obj_set_pos(ui->vocabScreen_imgbtn_4, 290, 210);
    lv_obj_set_size(ui->vocabScreen_imgbtn_4, 25, 25);

    //Write style for vocabScreen_imgbtn_4, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_text_color(ui->vocabScreen_imgbtn_4, lv_color_hex(0x000000), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->vocabScreen_imgbtn_4, &lv_font_montserratMedium_12, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->vocabScreen_imgbtn_4, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->vocabScreen_imgbtn_4, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->vocabScreen_imgbtn_4, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_clip_corner(ui->vocabScreen_imgbtn_4, true, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->vocabScreen_imgbtn_4, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write style for vocabScreen_imgbtn_4, Part: LV_PART_MAIN, State: LV_STATE_PRESSED.
    lv_obj_set_style_img_recolor_opa(ui->vocabScreen_imgbtn_4, 0, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_img_opa(ui->vocabScreen_imgbtn_4, 255, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_text_color(ui->vocabScreen_imgbtn_4, lv_color_hex(0xFF33FF), LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_text_font(ui->vocabScreen_imgbtn_4, &lv_font_montserratMedium_12, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_text_opa(ui->vocabScreen_imgbtn_4, 255, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_shadow_width(ui->vocabScreen_imgbtn_4, 0, LV_PART_MAIN|LV_STATE_PRESSED);

    //Write style for vocabScreen_imgbtn_4, Part: LV_PART_MAIN, State: LV_STATE_CHECKED.
    lv_obj_set_style_img_recolor_opa(ui->vocabScreen_imgbtn_4, 0, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_img_opa(ui->vocabScreen_imgbtn_4, 255, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_text_color(ui->vocabScreen_imgbtn_4, lv_color_hex(0xFF33FF), LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_text_font(ui->vocabScreen_imgbtn_4, &lv_font_montserratMedium_12, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_text_opa(ui->vocabScreen_imgbtn_4, 255, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_shadow_width(ui->vocabScreen_imgbtn_4, 0, LV_PART_MAIN|LV_STATE_CHECKED);

    //Write style for vocabScreen_imgbtn_4, Part: LV_PART_MAIN, State: LV_IMGBTN_STATE_RELEASED.
    lv_obj_set_style_img_recolor_opa(ui->vocabScreen_imgbtn_4, 0, LV_PART_MAIN|LV_IMGBTN_STATE_RELEASED);
    lv_obj_set_style_img_opa(ui->vocabScreen_imgbtn_4, 255, LV_PART_MAIN|LV_IMGBTN_STATE_RELEASED);

    //The custom code of vocabScreen.


    //Update current screen layout.
    lv_obj_update_layout(ui->vocabScreen);

    //Init events for screen.
    events_init_vocabScreen(ui);
}
