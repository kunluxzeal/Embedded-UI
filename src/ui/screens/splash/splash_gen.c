/**
 * @file splash_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "splash_gen.h"
#include "../../lvgl_ui_test2.h"

/*********************
 *      DEFINES
 *********************/

/**********************
 *      TYPEDEFS
 **********************/

/***********************
 *  STATIC VARIABLES
 **********************/

/***********************
 *  STATIC PROTOTYPES
 **********************/

/**********************
 *   GLOBAL FUNCTIONS
 **********************/

lv_obj_t * splash_create(void)
{
    LV_TRACE_OBJ_CREATE("begin");


    lv_obj_t * the_root = NULL;

    #if LVGL_UI_TEST2_CHECK_COMPILE_TARGET(LVGL_UI_TEST2_TARGET_ALL)
    if (lvgl_ui_test2_check_target(LVGL_UI_TEST2_TARGET_ALL)) {
        lv_obj_t * lv_obj_0 = lv_obj_create(NULL);
        lv_obj_set_name_static(lv_obj_0, "splash_#");
        lv_obj_set_width(lv_obj_0, 800);
        lv_obj_set_height(lv_obj_0, 480);
        lv_obj_set_style_bg_color(lv_obj_0, lv_color_hex(0x000000), 0);
        lv_obj_set_style_bg_opa(lv_obj_0, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_0, 0, 0);
        lv_obj_set_style_border_width(lv_obj_0, 0, 0);
        lv_obj_set_style_radius(lv_obj_0, 0, 0);

        lv_obj_t * lv_obj_1 = lv_obj_create(lv_obj_0);
        lv_obj_set_x(lv_obj_1, 0);
        lv_obj_set_y(lv_obj_1, 90);
        lv_obj_set_width(lv_obj_1, 96);
        lv_obj_set_height(lv_obj_1, 96);
        lv_obj_set_align(lv_obj_1, LV_ALIGN_TOP_MID);
        lv_obj_set_style_bg_color(lv_obj_1, lv_color_hex(0x1A1A1A), 0);
        lv_obj_set_style_bg_opa(lv_obj_1, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_1, 0, 0);
        lv_obj_set_style_border_width(lv_obj_1, 2, 0);
        lv_obj_set_style_border_color(lv_obj_1, lv_color_hex(0x00FF47), 0);
        lv_obj_set_style_radius(lv_obj_1, 48, 0);
        lv_obj_t * lv_label_0 = lv_label_create(lv_obj_1);
        lv_label_set_text(lv_label_0, "SH");
        lv_obj_set_align(lv_label_0, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_0, lv_color_hex(0x00FF47), 0);
        lv_obj_set_style_text_font(lv_label_0, bui_32, 0);

        lv_obj_t * lv_label_1 = lv_label_create(lv_obj_0);
        lv_label_set_text(lv_label_1, "Smart Home");
        lv_obj_set_x(lv_label_1, 0);
        lv_obj_set_y(lv_label_1, 206);
        lv_obj_set_align(lv_label_1, LV_ALIGN_TOP_MID);
        lv_obj_set_style_text_color(lv_label_1, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_1, bui_32, 0);

        lv_obj_t * lv_label_2 = lv_label_create(lv_obj_0);
        lv_label_set_text(lv_label_2, "Control your space");
        lv_obj_set_x(lv_label_2, 0);
        lv_obj_set_y(lv_label_2, 252);
        lv_obj_set_align(lv_label_2, LV_ALIGN_TOP_MID);
        lv_obj_set_style_text_color(lv_label_2, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_2, mui_14, 0);

        lv_obj_t * lv_spinner_0 = lv_spinner_create(lv_obj_0);
        lv_obj_set_x(lv_spinner_0, 0);
        lv_obj_set_y(lv_spinner_0, 304);
        lv_obj_set_width(lv_spinner_0, 44);
        lv_obj_set_height(lv_spinner_0, 44);
        lv_obj_set_align(lv_spinner_0, LV_ALIGN_TOP_MID);
        lv_spinner_set_anim_duration(lv_spinner_0, 1000);
        lv_spinner_set_arc_sweep(lv_spinner_0, 90);
        lv_obj_set_style_arc_color(lv_spinner_0, lv_color_hex(0x303030), LV_PART_MAIN);
        lv_obj_set_style_arc_width(lv_spinner_0, 5, LV_PART_MAIN);
        lv_obj_set_style_arc_color(lv_spinner_0, lv_color_hex(0x00FF47), LV_PART_INDICATOR);
        lv_obj_set_style_arc_width(lv_spinner_0, 5, LV_PART_INDICATOR);

        lv_obj_t * lv_label_3 = lv_label_create(lv_obj_0);
        lv_label_set_text(lv_label_3, "Loading...");
        lv_obj_set_x(lv_label_3, 0);
        lv_obj_set_y(lv_label_3, 360);
        lv_obj_set_align(lv_label_3, LV_ALIGN_TOP_MID);
        lv_obj_set_style_text_color(lv_label_3, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_3, mui_12, 0);

        lv_obj_t * lv_label_4 = lv_label_create(lv_obj_0);
        lv_label_set_text(lv_label_4, "v1.0");
        lv_obj_set_x(lv_label_4, 0);
        lv_obj_set_y(lv_label_4, -16);
        lv_obj_set_align(lv_label_4, LV_ALIGN_BOTTOM_MID);
        lv_obj_set_style_text_color(lv_label_4, lv_color_hex(0x555555), 0);
        lv_obj_set_style_text_font(lv_label_4, mui_12, 0);

        the_root = lv_obj_0;
    }
    #endif

    LV_TRACE_OBJ_CREATE("finished");

    return the_root;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

