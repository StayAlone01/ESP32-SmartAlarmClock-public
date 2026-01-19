#include <lvgl.h>
#include <TFT_eSPI.h>
#include "SPI.h"

#include "screen/screen.h"
#include "generated/gui_guider.h"
#include "custom/custom.h"
#include "generated/events_init.h"
#include "util.h"

TFT_eSPI tft = TFT_eSPI();
lv_ui guider_ui;

/*
    Note:
    LVGL 9.2.1 is such a mess, big changes are there and unknown the way for it to work.
    Also, the documentation is not complete, the examples are outdated at the time I coded these.
    So, we are going to use 8.3.10. :)
*/

/* lvgl 9.2.1 */
// uint32_t draw_buf[DRAW_BUF_SIZE / 4];

/* lvgl 8.3.10 */
static lv_disp_draw_buf_t draw_buf;

static lv_color_t buf1[TFT_HOR_RES * TFT_VER_RES / 8];

void disp_flush(lv_disp_drv_t *disp, const lv_area_t *area, lv_color_t *color_p){
    uint16_t c;
    tft.startWrite();
    tft.setAddrWindow(area->x1, area->y1, (area->x2 - area->x1 + 1), (area->y2 - area->y1 + 1));
    for (int y = area->y1; y <= area->y2; y++) {
        for (int x = area->x1; x <= area->x2; x++) {
            c = color_p->full;
            tft.pushColor(c);
            color_p++;
        }
    }
    tft.endWrite();
    lv_disp_flush_ready(disp);
}

void touch_read(lv_indev_drv_t *indev_driver, lv_indev_data_t *data){
    uint16_t x, y;
    bool touched = tft.getTouch(&x, &y);
    if (touched) {
        data->state = LV_INDEV_STATE_PR;
        data->point.x = x;
        data->point.y = TFT_VER_RES - y; // Flip the y-axis
    } else {
        data->state = LV_INDEV_STATE_REL;
    }
}

void initScreen(void *pvParameters){
    // Initialize TFT_eSPI
    tft.begin();
    tft.setRotation(1);
    tft.invertDisplay(1);

    lv_init();

    // lvgl 8.3.10
    lv_disp_draw_buf_init(&draw_buf, buf1, NULL, TFT_HOR_RES * TFT_VER_RES / 8);

    // Configure LVGL display driver
    static lv_disp_drv_t disp_drv;
    lv_disp_drv_init(&disp_drv);
    disp_drv.hor_res = TFT_HOR_RES;
    disp_drv.ver_res = TFT_VER_RES;
    disp_drv.flush_cb = disp_flush;
    disp_drv.draw_buf = &draw_buf;
    lv_disp_drv_register(&disp_drv);

    // Configure LVGL input driver for touch
    static lv_indev_drv_t indev_drv;
    lv_indev_drv_init(&indev_drv);
    indev_drv.type = LV_INDEV_TYPE_POINTER;
    indev_drv.read_cb = touch_read;
    lv_indev_drv_register(&indev_drv);

    /*
    // lvgl 9.2.1
    lv_display_t *disp;
    disp = lv_tft_espi_create(TFT_HOR_RES, TFT_VER_RES, draw_buf, sizeof(draw_buf));
    lv_display_set_buffers(disp, buf1, NULL, sizeof(buf1), LV_DISPLAY_RENDER_MODE_PARTIAL);
    lv_display_set_rotation(disp, TFT_ROTATION);

    lv_display_set_flush_cb(disp, disp_flush);

    lv_indev_t *indev = lv_indev_create();
    lv_indev_set_type(indev, LV_INDEV_TYPE_POINTER);
    lv_indev_set_read_cb(indev, touch_read);
    */
   
    printf("LVGL initialized!\n");

    setup_ui(&guider_ui);
    events_init(&guider_ui);
    custom_init(&guider_ui);

    setDeviceName(getDeviceName());

    printf("Screen initialized!\n");

    uint32_t lastTick = 0;

    while (1) {
        if (millis() - lastTick >= 5) {
            lv_tick_inc(5);
            lastTick = millis();
        }

        lv_timer_handler();
        vTaskDelay(5);
    }

    vTaskDelete(NULL);
}

void screenPrint(const char *text){
    // tft.println(text);
}