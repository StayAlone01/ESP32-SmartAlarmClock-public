#ifndef SCREEN_H
#define SCREEN_H

#include "lv_conf.h"

#define TFT_HOR_RES   320
#define TFT_VER_RES   240
#define TFT_ROTATION  LV_DISP_ROTATION_90

#define DRAW_BUF_SIZE (TFT_HOR_RES * TFT_VER_RES / 10 * (LV_COLOR_DEPTH / 8))

/**
 * @brief Initialize the screen.
 */
void initScreen(void *pvParameters);

/**
 * @brief Print a message to the screen.
 * 
 * @param message The message to print.
 */
void screenPrint(const char*);

#endif