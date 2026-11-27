/**
 * @file bedroom_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "bedroom_gen.h"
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

lv_obj_t * bedroom_create(void)
{
    LV_TRACE_OBJ_CREATE("begin");


    lv_obj_t * the_root = NULL;

    #if LVGL_UI_TEST2_CHECK_COMPILE_TARGET(LVGL_UI_TEST2_TARGET_ALL)
    if (lvgl_ui_test2_check_target(LVGL_UI_TEST2_TARGET_ALL)) {
        lv_obj_t * lv_obj_0 = lv_obj_create(NULL);
        lv_obj_set_name_static(lv_obj_0, "bedroom_#");
        lv_obj_set_width(lv_obj_0, 800);
        lv_obj_set_height(lv_obj_0, 480);
        lv_obj_set_style_bg_color(lv_obj_0, lv_color_hex(0x000000), 0);
        lv_obj_set_style_bg_opa(lv_obj_0, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_0, 0, 0);
        lv_obj_set_style_border_width(lv_obj_0, 0, 0);
        lv_obj_set_style_radius(lv_obj_0, 0, 0);

        lv_obj_t * lv_obj_1 = lv_obj_create(lv_obj_0);
        lv_obj_set_x(lv_obj_1, 88);
        lv_obj_set_y(lv_obj_1, 0);
        lv_obj_set_width(lv_obj_1, 112);
        lv_obj_set_height(lv_obj_1, 40);
        lv_obj_set_style_bg_opa(lv_obj_1, 0, 0);
        lv_obj_set_style_border_width(lv_obj_1, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_1, 0, 0);
        lv_obj_t * lv_label_0 = lv_label_create(lv_obj_1);
        lv_label_set_text(lv_label_0, "Living Room");
        lv_obj_set_x(lv_label_0, 8);
        lv_obj_set_y(lv_label_0, 12);
        lv_obj_set_style_text_color(lv_label_0, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_0, bui_14, 0);

        lv_obj_add_screen_create_event(lv_obj_1, LV_EVENT_CLICKED, home_create, LV_SCREEN_LOAD_ANIM_NONE, 0, 0);

        lv_obj_t * lv_obj_2 = lv_obj_create(lv_obj_0);
        lv_obj_set_x(lv_obj_2, 216);
        lv_obj_set_y(lv_obj_2, 0);
        lv_obj_set_width(lv_obj_2, 90);
        lv_obj_set_height(lv_obj_2, 40);
        lv_obj_set_style_bg_opa(lv_obj_2, 0, 0);
        lv_obj_set_style_border_width(lv_obj_2, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_2, 0, 0);
        lv_obj_t * lv_label_1 = lv_label_create(lv_obj_2);
        lv_label_set_text(lv_label_1, "Bed Room");
        lv_obj_set_x(lv_label_1, 8);
        lv_obj_set_y(lv_label_1, 12);
        lv_obj_set_style_text_color(lv_label_1, lv_color_hex(0x00FF47), 0);
        lv_obj_set_style_text_font(lv_label_1, bui_14, 0);

        lv_obj_t * lv_obj_3 = lv_obj_create(lv_obj_0);
        lv_obj_set_x(lv_obj_3, 318);
        lv_obj_set_y(lv_obj_3, 0);
        lv_obj_set_width(lv_obj_3, 108);
        lv_obj_set_height(lv_obj_3, 40);
        lv_obj_set_style_bg_opa(lv_obj_3, 0, 0);
        lv_obj_set_style_border_width(lv_obj_3, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_3, 0, 0);
        lv_obj_t * lv_label_2 = lv_label_create(lv_obj_3);
        lv_label_set_text(lv_label_2, "Study Room");
        lv_obj_set_x(lv_label_2, 8);
        lv_obj_set_y(lv_label_2, 12);
        lv_obj_set_style_text_color(lv_label_2, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_2, bui_14, 0);

        lv_obj_add_screen_create_event(lv_obj_3, LV_EVENT_CLICKED, study_create, LV_SCREEN_LOAD_ANIM_NONE, 0, 0);

        lv_obj_t * lv_obj_4 = lv_obj_create(lv_obj_0);
        lv_obj_set_x(lv_obj_4, 438);
        lv_obj_set_y(lv_obj_4, 0);
        lv_obj_set_width(lv_obj_4, 80);
        lv_obj_set_height(lv_obj_4, 40);
        lv_obj_set_style_bg_opa(lv_obj_4, 0, 0);
        lv_obj_set_style_border_width(lv_obj_4, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_4, 0, 0);
        lv_obj_t * lv_label_3 = lv_label_create(lv_obj_4);
        lv_label_set_text(lv_label_3, "Kitchen");
        lv_obj_set_x(lv_label_3, 8);
        lv_obj_set_y(lv_label_3, 12);
        lv_obj_set_style_text_color(lv_label_3, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_3, bui_14, 0);

        lv_obj_add_screen_create_event(lv_obj_4, LV_EVENT_CLICKED, kitchen_create, LV_SCREEN_LOAD_ANIM_NONE, 0, 0);

        lv_obj_t * lv_obj_5 = lv_obj_create(lv_obj_0);
        lv_obj_set_x(lv_obj_5, 533);
        lv_obj_set_y(lv_obj_5, 0);
        lv_obj_set_width(lv_obj_5, 100);
        lv_obj_set_height(lv_obj_5, 40);
        lv_obj_set_style_bg_opa(lv_obj_5, 0, 0);
        lv_obj_set_style_border_width(lv_obj_5, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_5, 0, 0);
        lv_obj_t * lv_label_4 = lv_label_create(lv_obj_5);
        lv_label_set_text(lv_label_4, "Electricity");
        lv_obj_set_x(lv_label_4, 8);
        lv_obj_set_y(lv_label_4, 12);
        lv_obj_set_style_text_color(lv_label_4, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_4, bui_14, 0);

        lv_obj_add_screen_create_event(lv_obj_5, LV_EVENT_CLICKED, electricity_create, LV_SCREEN_LOAD_ANIM_NONE, 0, 0);

        lv_obj_t * lv_obj_6 = lv_obj_create(lv_obj_0);
        lv_obj_set_x(lv_obj_6, 680);
        lv_obj_set_y(lv_obj_6, 0);
        lv_obj_set_width(lv_obj_6, 36);
        lv_obj_set_height(lv_obj_6, 40);
        lv_obj_set_style_bg_opa(lv_obj_6, 0, 0);
        lv_obj_set_style_border_width(lv_obj_6, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_6, 0, 0);
        lv_obj_t * lv_label_5 = lv_label_create(lv_obj_6);
        lv_label_set_text(lv_label_5, "+");
        lv_obj_set_x(lv_label_5, 8);
        lv_obj_set_y(lv_label_5, 12);
        lv_obj_set_style_text_color(lv_label_5, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_5, bui_16, 0);

        lv_obj_t * lv_obj_7 = lv_obj_create(lv_obj_0);
        lv_obj_set_x(lv_obj_7, 12);
        lv_obj_set_y(lv_obj_7, 48);
        lv_obj_set_width(lv_obj_7, 56);
        lv_obj_set_height(lv_obj_7, 420);
        lv_obj_set_style_bg_color(lv_obj_7, lv_color_hex(0x1A1A1A), 0);
        lv_obj_set_style_bg_opa(lv_obj_7, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_7, 0, 0);
        lv_obj_set_style_border_width(lv_obj_7, 1, 0);
        lv_obj_set_style_border_color(lv_obj_7, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_7, 20, 0);
        lv_obj_t * lv_obj_8 = lv_obj_create(lv_obj_7);
        lv_obj_set_x(lv_obj_8, 0);
        lv_obj_set_y(lv_obj_8, 12);
        lv_obj_set_width(lv_obj_8, 54);
        lv_obj_set_height(lv_obj_8, 40);
        lv_obj_set_style_bg_opa(lv_obj_8, 0, 0);
        lv_obj_set_style_border_width(lv_obj_8, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_8, 0, 0);
        lv_obj_t * lv_image_0 = lv_image_create(lv_obj_8);
        lv_image_set_src(lv_image_0, icon_home);
        lv_obj_set_x(lv_image_0, 17);
        lv_obj_set_y(lv_image_0, 12);

        lv_obj_add_screen_create_event(lv_obj_8, LV_EVENT_CLICKED, home_create, LV_SCREEN_LOAD_ANIM_NONE, 0, 0);

        lv_obj_t * lv_image_1 = lv_image_create(lv_obj_7);
        lv_image_set_src(lv_image_1, icon_list);
        lv_obj_set_x(lv_image_1, 17);
        lv_obj_set_y(lv_image_1, 68);

        lv_obj_t * lv_image_2 = lv_image_create(lv_obj_7);
        lv_image_set_src(lv_image_2, icon_bell);
        lv_obj_set_x(lv_image_2, 17);
        lv_obj_set_y(lv_image_2, 112);

        lv_obj_t * lv_image_3 = lv_image_create(lv_obj_7);
        lv_image_set_src(lv_image_3, icon_charger);
        lv_obj_set_x(lv_image_3, 17);
        lv_obj_set_y(lv_image_3, 156);

        lv_obj_t * lv_image_4 = lv_image_create(lv_obj_7);
        lv_image_set_src(lv_image_4, icon_bluetooth);
        lv_obj_set_x(lv_image_4, 17);
        lv_obj_set_y(lv_image_4, 200);

        lv_obj_t * lv_image_5 = lv_image_create(lv_obj_7);
        lv_image_set_src(lv_image_5, icon_snowflake);
        lv_obj_set_x(lv_image_5, 17);
        lv_obj_set_y(lv_image_5, 244);

        lv_obj_t * lv_image_6 = lv_image_create(lv_obj_7);
        lv_image_set_src(lv_image_6, icon_power);
        lv_obj_set_x(lv_image_6, 17);
        lv_obj_set_y(lv_image_6, 378);

        lv_obj_t * lv_obj_9 = lv_obj_create(lv_obj_7);
        lv_obj_set_x(lv_obj_9, 0);
        lv_obj_set_y(lv_obj_9, 276);
        lv_obj_set_width(lv_obj_9, 54);
        lv_obj_set_height(lv_obj_9, 40);
        lv_obj_set_style_bg_color(lv_obj_9, lv_color_hex(0x000000), 0);
        lv_obj_set_style_bg_opa(lv_obj_9, 0, 0);
        lv_obj_set_style_border_width(lv_obj_9, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_9, 0, 0);
        lv_obj_t * lv_image_7 = lv_image_create(lv_obj_9);
        lv_image_set_src(lv_image_7, icon_contact);
        lv_obj_set_x(lv_image_7, 17);
        lv_obj_set_y(lv_image_7, 12);

        lv_obj_add_screen_create_event(lv_obj_9, LV_EVENT_CLICKED, user_create, LV_SCREEN_LOAD_ANIM_NONE, 0, 0);

        lv_obj_t * lv_obj_10 = lv_obj_create(lv_obj_0);
        lv_obj_set_x(lv_obj_10, 80);
        lv_obj_set_y(lv_obj_10, 48);
        lv_obj_set_width(lv_obj_10, 340);
        lv_obj_set_height(lv_obj_10, 214);
        lv_obj_set_style_bg_color(lv_obj_10, lv_color_hex(0x262626), 0);
        lv_obj_set_style_bg_opa(lv_obj_10, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_10, 0, 0);
        lv_obj_set_style_border_width(lv_obj_10, 1, 0);
        lv_obj_set_style_border_color(lv_obj_10, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_10, 24, 0);
        lv_obj_t * lv_label_6 = lv_label_create(lv_obj_10);
        lv_label_set_text(lv_label_6, "Lights");
        lv_obj_set_x(lv_label_6, 16);
        lv_obj_set_y(lv_label_6, 10);
        lv_obj_set_style_text_color(lv_label_6, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_6, bui_16, 0);

        lv_obj_t * lv_obj_11 = lv_obj_create(lv_obj_10);
        lv_obj_set_x(lv_obj_11, 252);
        lv_obj_set_y(lv_obj_11, 8);
        lv_obj_set_width(lv_obj_11, 72);
        lv_obj_set_height(lv_obj_11, 24);
        lv_obj_set_style_bg_color(lv_obj_11, lv_color_hex(0x00FF47), 0);
        lv_obj_set_style_bg_opa(lv_obj_11, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_11, 0, 0);
        lv_obj_set_style_border_width(lv_obj_11, 0, 0);
        lv_obj_set_style_radius(lv_obj_11, 12, 0);
        lv_obj_t * lv_label_7 = lv_label_create(lv_obj_11);
        lv_label_set_text(lv_label_7, "ALL ON");
        lv_obj_set_x(lv_label_7, 0);
        lv_obj_set_y(lv_label_7, 0);
        lv_obj_set_align(lv_label_7, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_7, lv_color_hex(0x000000), 0);
        lv_obj_set_style_text_font(lv_label_7, bui_12, 0);

        lv_obj_t * lv_label_8 = lv_label_create(lv_obj_10);
        lv_label_set_text(lv_label_8, "Ceiling Light");
        lv_obj_set_x(lv_label_8, 16);
        lv_obj_set_y(lv_label_8, 46);
        lv_obj_set_style_text_color(lv_label_8, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_8, bui_12, 0);

        lv_obj_t * lv_label_9 = lv_label_create(lv_obj_10);
        lv_label_bind_text(lv_label_9, ceiling_light, "%d°");
        lv_obj_set_x(lv_label_9, -16);
        lv_obj_set_y(lv_label_9, 46);
        lv_obj_set_align(lv_label_9, LV_ALIGN_TOP_RIGHT);
        lv_obj_set_style_text_color(lv_label_9, lv_color_hex(0x00FF47), 0);
        lv_obj_set_style_text_font(lv_label_9, bui_12, 0);

        lv_obj_t * lv_slider_0 = lv_slider_create(lv_obj_10);
        lv_obj_set_x(lv_slider_0, 16);
        lv_obj_set_y(lv_slider_0, 72);
        lv_obj_set_width(lv_slider_0, 308);
        lv_obj_set_height(lv_slider_0, 4);
        lv_slider_set_min_value(lv_slider_0, 0);
        lv_slider_set_max_value(lv_slider_0, 100);
        lv_slider_set_value(lv_slider_0, 80, false);
        lv_slider_set_mode(lv_slider_0, LV_SLIDER_MODE_NORMAL);
        lv_slider_bind_value(lv_slider_0, ceiling_light);
        lv_slider_set_orientation(lv_slider_0, LV_SLIDER_ORIENTATION_HORIZONTAL);
        lv_obj_set_style_bg_color(lv_slider_0, lv_color_hex(0xFFFFFF), LV_PART_MAIN);
        lv_obj_set_style_bg_opa(lv_slider_0, 255, LV_PART_MAIN);
        lv_obj_set_style_radius(lv_slider_0, 2, LV_PART_MAIN);
        lv_obj_set_style_bg_color(lv_slider_0, lv_color_hex(0x00FF47), LV_PART_INDICATOR);
        lv_obj_set_style_bg_opa(lv_slider_0, 255, LV_PART_INDICATOR);
        lv_obj_set_style_radius(lv_slider_0, 2, LV_PART_INDICATOR);
        lv_obj_set_style_bg_color(lv_slider_0, lv_color_hex(0x00FF47), LV_PART_KNOB);
        lv_obj_set_style_bg_opa(lv_slider_0, 255, LV_PART_KNOB);
        lv_obj_set_style_radius(lv_slider_0, 7, LV_PART_KNOB);
        lv_obj_set_style_pad_all(lv_slider_0, 5, LV_PART_KNOB);

        lv_obj_t * lv_label_10 = lv_label_create(lv_obj_10);
        lv_label_set_text(lv_label_10, "Bedside Lamp");
        lv_obj_set_x(lv_label_10, 16);
        lv_obj_set_y(lv_label_10, 102);
        lv_obj_set_style_text_color(lv_label_10, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_10, bui_12, 0);

        lv_obj_t * lv_label_11 = lv_label_create(lv_obj_10);
        lv_label_bind_text(lv_label_11, bedside_lamp, "%d°");
        lv_obj_set_x(lv_label_11, -16);
        lv_obj_set_y(lv_label_11, 102);
        lv_obj_set_align(lv_label_11, LV_ALIGN_TOP_RIGHT);
        lv_obj_set_style_text_color(lv_label_11, lv_color_hex(0x00FF47), 0);
        lv_obj_set_style_text_font(lv_label_11, bui_12, 0);

        lv_obj_t * lv_slider_1 = lv_slider_create(lv_obj_10);
        lv_obj_set_x(lv_slider_1, 16);
        lv_obj_set_y(lv_slider_1, 128);
        lv_obj_set_width(lv_slider_1, 308);
        lv_obj_set_height(lv_slider_1, 4);
        lv_slider_set_min_value(lv_slider_1, 0);
        lv_slider_set_max_value(lv_slider_1, 100);
        lv_slider_set_value(lv_slider_1, 45, false);
        lv_slider_bind_value(lv_slider_1, bedside_lamp);
        lv_slider_set_mode(lv_slider_1, LV_SLIDER_MODE_NORMAL);
        lv_slider_set_orientation(lv_slider_1, LV_SLIDER_ORIENTATION_HORIZONTAL);
        lv_obj_set_style_bg_color(lv_slider_1, lv_color_hex(0xFFFFFF), LV_PART_MAIN);
        lv_obj_set_style_bg_opa(lv_slider_1, 255, LV_PART_MAIN);
        lv_obj_set_style_radius(lv_slider_1, 2, LV_PART_MAIN);
        lv_obj_set_style_bg_color(lv_slider_1, lv_color_hex(0x00FF47), LV_PART_INDICATOR);
        lv_obj_set_style_bg_opa(lv_slider_1, 255, LV_PART_INDICATOR);
        lv_obj_set_style_radius(lv_slider_1, 2, LV_PART_INDICATOR);
        lv_obj_set_style_bg_color(lv_slider_1, lv_color_hex(0x00FF47), LV_PART_KNOB);
        lv_obj_set_style_bg_opa(lv_slider_1, 255, LV_PART_KNOB);
        lv_obj_set_style_radius(lv_slider_1, 7, LV_PART_KNOB);
        lv_obj_set_style_pad_all(lv_slider_1, 5, LV_PART_KNOB);

        lv_obj_t * lv_label_12 = lv_label_create(lv_obj_10);
        lv_label_set_text(lv_label_12, "LED Strip");
        lv_obj_set_x(lv_label_12, 16);
        lv_obj_set_y(lv_label_12, 158);
        lv_obj_set_style_text_color(lv_label_12, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_12, bui_12, 0);

        lv_obj_t * lv_label_13 = lv_label_create(lv_obj_10);
        lv_label_bind_text(lv_label_13, led_strip, "%d°");
        lv_obj_set_x(lv_label_13, -16);
        lv_obj_set_y(lv_label_13, 158);
        lv_obj_set_align(lv_label_13, LV_ALIGN_TOP_RIGHT);
        lv_obj_set_style_text_color(lv_label_13, lv_color_hex(0x00FF47), 0);
        lv_obj_set_style_text_font(lv_label_13, bui_12, 0);

        lv_obj_t * lv_slider_2 = lv_slider_create(lv_obj_10);
        lv_obj_set_x(lv_slider_2, 16);
        lv_obj_set_y(lv_slider_2, 184);
        lv_obj_set_width(lv_slider_2, 308);
        lv_obj_set_height(lv_slider_2, 4);
        lv_slider_set_min_value(lv_slider_2, 0);
        lv_slider_set_max_value(lv_slider_2, 100);
        lv_slider_set_value(lv_slider_2, 100, false);
        lv_slider_set_mode(lv_slider_2, LV_SLIDER_MODE_NORMAL);
        lv_slider_bind_value(lv_slider_2, led_strip);
        lv_slider_set_orientation(lv_slider_2, LV_SLIDER_ORIENTATION_HORIZONTAL);
        lv_obj_set_style_bg_color(lv_slider_2, lv_color_hex(0xFFFFFF), LV_PART_MAIN);
        lv_obj_set_style_bg_opa(lv_slider_2, 255, LV_PART_MAIN);
        lv_obj_set_style_radius(lv_slider_2, 2, LV_PART_MAIN);
        lv_obj_set_style_bg_color(lv_slider_2, lv_color_hex(0x00FF47), LV_PART_INDICATOR);
        lv_obj_set_style_bg_opa(lv_slider_2, 255, LV_PART_INDICATOR);
        lv_obj_set_style_radius(lv_slider_2, 2, LV_PART_INDICATOR);
        lv_obj_set_style_bg_color(lv_slider_2, lv_color_hex(0x00FF47), LV_PART_KNOB);
        lv_obj_set_style_bg_opa(lv_slider_2, 255, LV_PART_KNOB);
        lv_obj_set_style_radius(lv_slider_2, 7, LV_PART_KNOB);
        lv_obj_set_style_pad_all(lv_slider_2, 5, LV_PART_KNOB);

        lv_obj_t * lv_obj_12 = lv_obj_create(lv_obj_0);
        lv_obj_set_x(lv_obj_12, 432);
        lv_obj_set_y(lv_obj_12, 48);
        lv_obj_set_width(lv_obj_12, 180);
        lv_obj_set_height(lv_obj_12, 214);
        lv_obj_set_style_bg_color(lv_obj_12, lv_color_hex(0x262626), 0);
        lv_obj_set_style_bg_opa(lv_obj_12, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_12, 0, 0);
        lv_obj_set_style_border_width(lv_obj_12, 1, 0);
        lv_obj_set_style_border_color(lv_obj_12, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_12, 24, 0);
        lv_obj_t * lv_label_14 = lv_label_create(lv_obj_12);
        lv_label_set_text(lv_label_14, "Curtains");
        lv_obj_set_x(lv_label_14, 16);
        lv_obj_set_y(lv_label_14, 8);
        lv_obj_set_style_text_color(lv_label_14, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_14, bui_16, 0);

        lv_obj_t * lv_obj_13 = lv_obj_create(lv_obj_12);
        lv_obj_set_x(lv_obj_13, 12);
        lv_obj_set_y(lv_obj_13, 40);
        lv_obj_set_width(lv_obj_13, 156);
        lv_obj_set_height(lv_obj_13, 96);
        lv_obj_set_style_bg_color(lv_obj_13, lv_color_hex(0xD9D9D9), 0);
        lv_obj_set_style_bg_opa(lv_obj_13, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_13, 0, 0);
        lv_obj_set_style_border_width(lv_obj_13, 0, 0);
        lv_obj_set_style_radius(lv_obj_13, 14, 0);
        lv_obj_t * lv_obj_14 = lv_obj_create(lv_obj_13);
        lv_obj_set_x(lv_obj_14, 2);
        lv_obj_set_y(lv_obj_14, 2);
        lv_obj_set_width(lv_obj_14, 152);
        lv_obj_set_height(lv_obj_14, 3);
        lv_obj_set_style_bg_color(lv_obj_14, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_bg_opa(lv_obj_14, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_14, 0, 0);
        lv_obj_set_style_border_width(lv_obj_14, 0, 0);
        lv_obj_set_style_radius(lv_obj_14, 1, 0);

        lv_obj_t * lv_obj_15 = lv_obj_create(lv_obj_13);
        lv_obj_set_x(lv_obj_15, 6);
        lv_obj_set_y(lv_obj_15, 8);
        lv_obj_set_width(lv_obj_15, 44);
        lv_obj_set_height(lv_obj_15, 82);
        lv_obj_set_style_bg_color(lv_obj_15, lv_color_hex(0x0B6B2A), 0);
        lv_obj_set_style_bg_opa(lv_obj_15, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_15, 0, 0);
        lv_obj_set_style_border_width(lv_obj_15, 0, 0);
        lv_obj_set_style_radius(lv_obj_15, 6, 0);

        lv_obj_t * lv_obj_16 = lv_obj_create(lv_obj_13);
        lv_obj_set_x(lv_obj_16, 106);
        lv_obj_set_y(lv_obj_16, 8);
        lv_obj_set_width(lv_obj_16, 44);
        lv_obj_set_height(lv_obj_16, 82);
        lv_obj_set_style_bg_color(lv_obj_16, lv_color_hex(0x0B6B2A), 0);
        lv_obj_set_style_bg_opa(lv_obj_16, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_16, 0, 0);
        lv_obj_set_style_border_width(lv_obj_16, 0, 0);
        lv_obj_set_style_radius(lv_obj_16, 6, 0);

        lv_obj_t * lv_label_15 = lv_label_create(lv_obj_12);
        lv_label_bind_text(lv_label_15, curtain_pos, "%d%% open");
        lv_obj_set_x(lv_label_15, 0);
        lv_obj_set_y(lv_label_15, 146);
        lv_obj_set_align(lv_label_15, LV_ALIGN_TOP_MID);
        lv_obj_set_style_text_color(lv_label_15, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_15, bui_16, 0);

        lv_obj_t * lv_slider_3 = lv_slider_create(lv_obj_12);
        lv_obj_set_x(lv_slider_3, 12);
        lv_obj_set_y(lv_slider_3, 178);
        lv_obj_set_width(lv_slider_3, 156);
        lv_obj_set_height(lv_slider_3, 4);
        lv_slider_set_min_value(lv_slider_3, 0);
        lv_slider_set_max_value(lv_slider_3, 100);
        lv_slider_bind_value(lv_slider_3, curtain_pos);
        lv_slider_set_mode(lv_slider_3, LV_SLIDER_MODE_NORMAL);
        lv_slider_set_orientation(lv_slider_3, LV_SLIDER_ORIENTATION_HORIZONTAL);
        lv_obj_set_style_bg_color(lv_slider_3, lv_color_hex(0xFFFFFF), LV_PART_MAIN);
        lv_obj_set_style_bg_opa(lv_slider_3, 255, LV_PART_MAIN);
        lv_obj_set_style_radius(lv_slider_3, 2, LV_PART_MAIN);
        lv_obj_set_style_bg_color(lv_slider_3, lv_color_hex(0x00FF47), LV_PART_INDICATOR);
        lv_obj_set_style_bg_opa(lv_slider_3, 255, LV_PART_INDICATOR);
        lv_obj_set_style_radius(lv_slider_3, 2, LV_PART_INDICATOR);
        lv_obj_set_style_bg_color(lv_slider_3, lv_color_hex(0x00FF47), LV_PART_KNOB);
        lv_obj_set_style_bg_opa(lv_slider_3, 255, LV_PART_KNOB);
        lv_obj_set_style_radius(lv_slider_3, 7, LV_PART_KNOB);
        lv_obj_set_style_pad_all(lv_slider_3, 5, LV_PART_KNOB);
        lv_obj_add_event_cb(lv_slider_3, curtain_slider_cb, LV_EVENT_VALUE_CHANGED, NULL);

        lv_obj_t * lv_label_16 = lv_label_create(lv_obj_12);
        lv_label_set_text(lv_label_16, "Closed");
        lv_obj_set_x(lv_label_16, 12);
        lv_obj_set_y(lv_label_16, 188);
        lv_obj_set_style_text_color(lv_label_16, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_16, mui_12, 0);

        lv_obj_t * lv_label_17 = lv_label_create(lv_obj_12);
        lv_label_set_text(lv_label_17, "Open");
        lv_obj_set_x(lv_label_17, -12);
        lv_obj_set_y(lv_label_17, 188);
        lv_obj_set_align(lv_label_17, LV_ALIGN_TOP_RIGHT);
        lv_obj_set_style_text_color(lv_label_17, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_17, mui_12, 0);

        lv_obj_t * lv_obj_17 = lv_obj_create(lv_obj_0);
        lv_obj_set_x(lv_obj_17, 624);
        lv_obj_set_y(lv_obj_17, 48);
        lv_obj_set_width(lv_obj_17, 164);
        lv_obj_set_height(lv_obj_17, 214);
        lv_obj_set_style_bg_color(lv_obj_17, lv_color_hex(0x262626), 0);
        lv_obj_set_style_bg_opa(lv_obj_17, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_17, 0, 0);
        lv_obj_set_style_border_width(lv_obj_17, 1, 0);
        lv_obj_set_style_border_color(lv_obj_17, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_17, 24, 0);
        lv_obj_t * lv_label_18 = lv_label_create(lv_obj_17);
        lv_label_set_text(lv_label_18, "Scenes");
        lv_obj_set_x(lv_label_18, 16);
        lv_obj_set_y(lv_label_18, 10);
        lv_obj_set_style_text_color(lv_label_18, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_18, bui_16, 0);

        lv_obj_t * lv_obj_18 = lv_obj_create(lv_obj_17);
        lv_obj_set_x(lv_obj_18, 12);
        lv_obj_set_y(lv_obj_18, 40);
        lv_obj_set_width(lv_obj_18, 140);
        lv_obj_set_height(lv_obj_18, 32);
        lv_obj_set_style_bg_color(lv_obj_18, lv_color_hex(0x00FF47), 0);
        lv_obj_set_style_bg_opa(lv_obj_18, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_18, 0, 0);
        lv_obj_set_style_border_width(lv_obj_18, 0, 0);
        lv_obj_set_style_radius(lv_obj_18, 16, 0);
        lv_obj_t * lv_label_19 = lv_label_create(lv_obj_18);
        lv_label_set_text(lv_label_19, "Sleep");
        lv_obj_set_x(lv_label_19, 0);
        lv_obj_set_y(lv_label_19, 0);
        lv_obj_set_align(lv_label_19, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_19, lv_color_hex(0x000000), 0);
        lv_obj_set_style_text_font(lv_label_19, bui_12, 0);

        lv_obj_t * lv_obj_19 = lv_obj_create(lv_obj_17);
        lv_obj_set_x(lv_obj_19, 12);
        lv_obj_set_y(lv_obj_19, 78);
        lv_obj_set_width(lv_obj_19, 140);
        lv_obj_set_height(lv_obj_19, 32);
        lv_obj_set_style_bg_color(lv_obj_19, lv_color_hex(0x1A1A1A), 0);
        lv_obj_set_style_bg_opa(lv_obj_19, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_19, 0, 0);
        lv_obj_set_style_border_width(lv_obj_19, 1, 0);
        lv_obj_set_style_border_color(lv_obj_19, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_19, 16, 0);
        lv_obj_t * lv_label_20 = lv_label_create(lv_obj_19);
        lv_label_set_text(lv_label_20, "Reading");
        lv_obj_set_x(lv_label_20, 0);
        lv_obj_set_y(lv_label_20, 0);
        lv_obj_set_align(lv_label_20, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_20, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_20, bui_12, 0);

        lv_obj_t * lv_obj_20 = lv_obj_create(lv_obj_17);
        lv_obj_set_x(lv_obj_20, 12);
        lv_obj_set_y(lv_obj_20, 116);
        lv_obj_set_width(lv_obj_20, 140);
        lv_obj_set_height(lv_obj_20, 32);
        lv_obj_set_style_bg_color(lv_obj_20, lv_color_hex(0x1A1A1A), 0);
        lv_obj_set_style_bg_opa(lv_obj_20, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_20, 0, 0);
        lv_obj_set_style_border_width(lv_obj_20, 1, 0);
        lv_obj_set_style_border_color(lv_obj_20, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_20, 16, 0);
        lv_obj_t * lv_label_21 = lv_label_create(lv_obj_20);
        lv_label_set_text(lv_label_21, "Wake Up");
        lv_obj_set_x(lv_label_21, 0);
        lv_obj_set_y(lv_label_21, 0);
        lv_obj_set_align(lv_label_21, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_21, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_21, bui_12, 0);

        lv_obj_t * lv_obj_21 = lv_obj_create(lv_obj_17);
        lv_obj_set_x(lv_obj_21, 12);
        lv_obj_set_y(lv_obj_21, 154);
        lv_obj_set_width(lv_obj_21, 140);
        lv_obj_set_height(lv_obj_21, 32);
        lv_obj_set_style_bg_color(lv_obj_21, lv_color_hex(0x1A1A1A), 0);
        lv_obj_set_style_bg_opa(lv_obj_21, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_21, 0, 0);
        lv_obj_set_style_border_width(lv_obj_21, 1, 0);
        lv_obj_set_style_border_color(lv_obj_21, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_21, 16, 0);
        lv_obj_t * lv_label_22 = lv_label_create(lv_obj_21);
        lv_label_set_text(lv_label_22, "Away");
        lv_obj_set_x(lv_label_22, 0);
        lv_obj_set_y(lv_label_22, 0);
        lv_obj_set_align(lv_label_22, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_22, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_22, bui_12, 0);

        lv_obj_t * lv_label_23 = lv_label_create(lv_obj_17);
        lv_label_set_text(lv_label_23, "Active: Sleep");
        lv_obj_set_x(lv_label_23, 0);
        lv_obj_set_y(lv_label_23, 192);
        lv_obj_set_align(lv_label_23, LV_ALIGN_TOP_MID);
        lv_obj_set_style_text_color(lv_label_23, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_23, mui_12, 0);

        lv_obj_t * lv_obj_22 = lv_obj_create(lv_obj_0);
        lv_obj_set_x(lv_obj_22, 80);
        lv_obj_set_y(lv_obj_22, 274);
        lv_obj_set_width(lv_obj_22, 340);
        lv_obj_set_height(lv_obj_22, 194);
        lv_obj_set_style_bg_color(lv_obj_22, lv_color_hex(0x262626), 0);
        lv_obj_set_style_bg_opa(lv_obj_22, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_22, 0, 0);
        lv_obj_set_style_border_width(lv_obj_22, 1, 0);
        lv_obj_set_style_border_color(lv_obj_22, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_22, 24, 0);
        lv_obj_t * lv_label_24 = lv_label_create(lv_obj_22);
        lv_label_set_text(lv_label_24, "Air Conditioner");
        lv_obj_set_x(lv_label_24, 16);
        lv_obj_set_y(lv_label_24, 12);
        lv_obj_set_style_text_color(lv_label_24, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_24, bui_16, 0);

        lv_obj_t * lv_obj_23 = lv_obj_create(lv_obj_22);
        lv_obj_set_x(lv_obj_23, 266);
        lv_obj_set_y(lv_obj_23, 10);
        lv_obj_set_width(lv_obj_23, 58);
        lv_obj_set_height(lv_obj_23, 26);
        lv_obj_set_style_bg_color(lv_obj_23, lv_color_hex(0x00FF47), 0);
        lv_obj_set_style_bg_opa(lv_obj_23, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_23, 0, 0);
        lv_obj_set_style_border_width(lv_obj_23, 0, 0);
        lv_obj_set_style_radius(lv_obj_23, 13, 0);
        lv_obj_t * lv_label_25 = lv_label_create(lv_obj_23);
        lv_label_set_text(lv_label_25, "ON");
        lv_obj_set_x(lv_label_25, 0);
        lv_obj_set_y(lv_label_25, 0);
        lv_obj_set_align(lv_label_25, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_25, lv_color_hex(0x000000), 0);
        lv_obj_set_style_text_font(lv_label_25, bui_12, 0);

        lv_obj_t * lv_obj_24 = lv_obj_create(lv_obj_22);
        lv_obj_set_x(lv_obj_24, 14);
        lv_obj_set_y(lv_obj_24, 38);
        lv_obj_set_width(lv_obj_24, 312);
        lv_obj_set_height(lv_obj_24, 144);
        lv_obj_set_style_bg_color(lv_obj_24, lv_color_hex(0x1C1C1C), 0);
        lv_obj_set_style_bg_opa(lv_obj_24, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_24, 0, 0);
        lv_obj_set_style_border_width(lv_obj_24, 0, 0);
        lv_obj_set_style_radius(lv_obj_24, 10, 0);

        lv_obj_t * lv_obj_25 = lv_obj_create(lv_obj_22);
        lv_obj_set_x(lv_obj_25, 24);
        lv_obj_set_y(lv_obj_25, 48);
        lv_obj_set_width(lv_obj_25, 124);
        lv_obj_set_height(lv_obj_25, 124);
        lv_obj_set_style_bg_color(lv_obj_25, lv_color_hex(0x000000), 0);
        lv_obj_set_style_bg_opa(lv_obj_25, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_25, 0, 0);
        lv_obj_set_style_border_width(lv_obj_25, 0, 0);
        lv_obj_set_style_radius(lv_obj_25, 0, 0);
        lv_obj_t * lv_arc_0 = lv_arc_create(lv_obj_25);
        lv_obj_set_x(lv_arc_0, 0);
        lv_obj_set_y(lv_arc_0, 0);
        lv_obj_set_width(lv_arc_0, 124);
        lv_obj_set_height(lv_arc_0, 124);
        lv_arc_set_bg_start_angle(lv_arc_0, 135);
        lv_arc_set_bg_end_angle(lv_arc_0, 45);
        lv_arc_set_min_value(lv_arc_0, 0);
        lv_arc_set_max_value(lv_arc_0, 100);
        lv_arc_bind_value(lv_arc_0, bedroom_temp);
        lv_arc_set_mode(lv_arc_0, LV_ARC_MODE_NORMAL);
        lv_obj_set_style_arc_color(lv_arc_0, lv_color_hex(0x303030), LV_PART_MAIN);
        lv_obj_set_style_arc_width(lv_arc_0, 7, LV_PART_MAIN);
        lv_obj_set_style_arc_rounded(lv_arc_0, true, LV_PART_MAIN);
        lv_obj_set_style_arc_color(lv_arc_0, lv_color_hex(0x00FF47), LV_PART_INDICATOR);
        lv_obj_set_style_arc_width(lv_arc_0, 7, LV_PART_INDICATOR);
        lv_obj_set_style_arc_rounded(lv_arc_0, true, LV_PART_INDICATOR);
        lv_obj_set_style_bg_opa(lv_arc_0, 0, LV_PART_KNOB);
        lv_obj_set_style_border_width(lv_arc_0, 0, 0);

        lv_obj_t * lv_obj_26 = lv_obj_create(lv_obj_25);
        lv_obj_set_x(lv_obj_26, 14);
        lv_obj_set_y(lv_obj_26, 14);
        lv_obj_set_width(lv_obj_26, 96);
        lv_obj_set_height(lv_obj_26, 96);
        lv_obj_set_style_bg_color(lv_obj_26, lv_color_hex(0x000000), 0);
        lv_obj_set_style_bg_opa(lv_obj_26, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_26, 0, 0);
        lv_obj_set_style_border_width(lv_obj_26, 0, 0);
        lv_obj_set_style_radius(lv_obj_26, 48, 0);
        lv_obj_t * lv_label_26 = lv_label_create(lv_obj_26);
        lv_label_bind_text(lv_label_26, bedroom_temp, "%d°");
        lv_obj_set_x(lv_label_26, 0);
        lv_obj_set_y(lv_label_26, -12);
        lv_obj_set_align(lv_label_26, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_26, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_26, bui_32, 0);

        lv_obj_t * lv_label_27 = lv_label_create(lv_obj_26);
        lv_label_set_text(lv_label_27, "Cooling");
        lv_obj_set_x(lv_label_27, 0);
        lv_obj_set_y(lv_label_27, 22);
        lv_obj_set_align(lv_label_27, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_27, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_27, mui_12, 0);

        lv_obj_t * lv_label_28 = lv_label_create(lv_obj_22);
        lv_label_set_text(lv_label_28, "MODE");
        lv_obj_set_x(lv_label_28, 160);
        lv_obj_set_y(lv_label_28, 50);
        lv_obj_set_style_text_color(lv_label_28, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_28, mui_12, 0);

        lv_obj_t * lv_obj_27 = lv_obj_create(lv_obj_22);
        lv_obj_set_x(lv_obj_27, 160);
        lv_obj_set_y(lv_obj_27, 68);
        lv_obj_set_width(lv_obj_27, 70);
        lv_obj_set_height(lv_obj_27, 28);
        lv_obj_set_style_bg_color(lv_obj_27, lv_color_hex(0x1A1A1A), 0);
        lv_obj_set_style_bg_color(lv_obj_27, lv_color_hex(0x00FF47), LV_STATE_CHECKED);
        lv_obj_set_style_bg_color(lv_obj_27, lv_color_hex(0x3A3A3A), LV_STATE_PRESSED);
        lv_obj_set_style_bg_opa(lv_obj_27, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_27, 0, 0);
        lv_obj_set_style_border_width(lv_obj_27, 1, 0);
        lv_obj_set_style_border_width(lv_obj_27, 0, LV_STATE_CHECKED);
        lv_obj_set_style_border_color(lv_obj_27, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_27, 14, 0);
        lv_obj_bind_state_if_eq(lv_obj_27, ac_mode, LV_STATE_CHECKED, 0);
        lv_obj_add_subject_set_int_event(lv_obj_27, ac_mode, LV_EVENT_CLICKED, 0);
        lv_obj_t * lv_label_29 = lv_label_create(lv_obj_27);
        lv_label_set_text(lv_label_29, "Cool");
        lv_obj_set_x(lv_label_29, 0);
        lv_obj_set_y(lv_label_29, 0);
        lv_obj_set_align(lv_label_29, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_29, lv_color_hex(0x000000), 0);
        lv_obj_set_style_text_font(lv_label_29, bui_12, 0);
        lv_obj_bind_state_if_eq(lv_label_29, ac_mode, LV_STATE_CHECKED, 0);

        lv_obj_t * lv_obj_28 = lv_obj_create(lv_obj_22);
        lv_obj_set_x(lv_obj_28, 236);
        lv_obj_set_y(lv_obj_28, 68);
        lv_obj_set_width(lv_obj_28, 70);
        lv_obj_set_height(lv_obj_28, 28);
        lv_obj_set_style_bg_color(lv_obj_28, lv_color_hex(0x1A1A1A), 0);
        lv_obj_set_style_bg_color(lv_obj_28, lv_color_hex(0x00FF47), LV_STATE_CHECKED);
        lv_obj_set_style_bg_color(lv_obj_28, lv_color_hex(0x3A3A3A), LV_STATE_PRESSED);
        lv_obj_set_style_bg_opa(lv_obj_28, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_28, 0, 0);
        lv_obj_set_style_border_width(lv_obj_28, 1, 0);
        lv_obj_set_style_border_width(lv_obj_28, 0, LV_STATE_CHECKED);
        lv_obj_set_style_border_color(lv_obj_28, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_28, 14, 0);
        lv_obj_bind_state_if_eq(lv_obj_28, ac_mode, LV_STATE_CHECKED, 1);
        lv_obj_add_subject_set_int_event(lv_obj_28, ac_mode, LV_EVENT_CLICKED, 1);
        lv_obj_t * lv_label_30 = lv_label_create(lv_obj_28);
        lv_label_set_text(lv_label_30, "Heat");
        lv_obj_set_align(lv_label_30, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_30, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_color(lv_label_30, lv_color_hex(0x000000), LV_STATE_CHECKED);
        lv_obj_set_style_text_font(lv_label_30, bui_12, 0);
        lv_obj_bind_state_if_eq(lv_label_30, ac_mode, LV_STATE_CHECKED, 1);

        lv_obj_t * lv_obj_29 = lv_obj_create(lv_obj_22);
        lv_obj_set_x(lv_obj_29, 160);
        lv_obj_set_y(lv_obj_29, 100);
        lv_obj_set_width(lv_obj_29, 70);
        lv_obj_set_height(lv_obj_29, 28);
        lv_obj_set_style_bg_color(lv_obj_29, lv_color_hex(0x1A1A1A), 0);
        lv_obj_set_style_bg_color(lv_obj_29, lv_color_hex(0x00FF47), LV_STATE_CHECKED);
        lv_obj_set_style_bg_color(lv_obj_29, lv_color_hex(0x3A3A3A), LV_STATE_PRESSED);
        lv_obj_set_style_bg_opa(lv_obj_29, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_29, 0, 0);
        lv_obj_set_style_border_width(lv_obj_29, 1, 0);
        lv_obj_set_style_border_width(lv_obj_29, 0, LV_STATE_CHECKED);
        lv_obj_set_style_border_color(lv_obj_29, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_29, 14, 0);
        lv_obj_bind_state_if_eq(lv_obj_29, ac_mode, LV_STATE_CHECKED, 2);
        lv_obj_add_subject_set_int_event(lv_obj_29, ac_mode, LV_EVENT_CLICKED, 2);
        lv_obj_t * lv_label_31 = lv_label_create(lv_obj_29);
        lv_label_set_text(lv_label_31, "Fan");
        lv_obj_set_align(lv_label_31, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_31, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_color(lv_label_31, lv_color_hex(0x000000), LV_STATE_CHECKED);
        lv_obj_set_style_text_font(lv_label_31, bui_12, 0);
        lv_obj_bind_state_if_eq(lv_label_31, ac_mode, LV_STATE_CHECKED, 2);

        lv_obj_t * lv_obj_30 = lv_obj_create(lv_obj_22);
        lv_obj_set_x(lv_obj_30, 236);
        lv_obj_set_y(lv_obj_30, 100);
        lv_obj_set_width(lv_obj_30, 70);
        lv_obj_set_height(lv_obj_30, 28);
        lv_obj_set_style_bg_color(lv_obj_30, lv_color_hex(0x1A1A1A), 0);
        lv_obj_set_style_bg_color(lv_obj_30, lv_color_hex(0x00FF47), LV_STATE_CHECKED);
        lv_obj_set_style_bg_color(lv_obj_30, lv_color_hex(0x3A3A3A), LV_STATE_PRESSED);
        lv_obj_set_style_bg_opa(lv_obj_30, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_30, 0, 0);
        lv_obj_set_style_border_width(lv_obj_30, 1, 0);
        lv_obj_set_style_border_width(lv_obj_30, 0, LV_STATE_CHECKED);
        lv_obj_set_style_border_color(lv_obj_30, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_30, 14, 0);
        lv_obj_bind_state_if_eq(lv_obj_30, ac_mode, LV_STATE_CHECKED, 3);
        lv_obj_add_subject_set_int_event(lv_obj_30, ac_mode, LV_EVENT_CLICKED, 3);
        lv_obj_t * lv_label_32 = lv_label_create(lv_obj_30);
        lv_label_set_text(lv_label_32, "Auto");
        lv_obj_set_align(lv_label_32, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_32, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_color(lv_label_32, lv_color_hex(0x000000), LV_STATE_CHECKED);
        lv_obj_set_style_text_font(lv_label_32, bui_12, 0);
        lv_obj_bind_state_if_eq(lv_label_32, ac_mode, LV_STATE_CHECKED, 3);

        lv_obj_t * lv_label_33 = lv_label_create(lv_obj_22);
        lv_label_set_text(lv_label_33, "FAN SPEED");
        lv_obj_set_x(lv_label_33, 160);
        lv_obj_set_y(lv_label_33, 138);
        lv_obj_set_style_text_color(lv_label_33, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_33, mui_12, 0);

        lv_obj_t * lv_label_34 = lv_label_create(lv_obj_22);
        lv_label_set_text(lv_label_34, "Medium");
        lv_obj_set_x(lv_label_34, 160);
        lv_obj_set_y(lv_label_34, 152);
        lv_obj_set_style_text_color(lv_label_34, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_34, bui_16, 0);

        lv_obj_t * lv_obj_31 = lv_obj_create(lv_obj_0);
        lv_obj_set_x(lv_obj_31, 432);
        lv_obj_set_y(lv_obj_31, 274);
        lv_obj_set_width(lv_obj_31, 356);
        lv_obj_set_height(lv_obj_31, 194);
        lv_obj_set_style_bg_color(lv_obj_31, lv_color_hex(0x262626), 0);
        lv_obj_set_style_bg_opa(lv_obj_31, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_31, 0, 0);
        lv_obj_set_style_border_width(lv_obj_31, 1, 0);
        lv_obj_set_style_border_color(lv_obj_31, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_31, 24, 0);
        lv_obj_t * lv_label_35 = lv_label_create(lv_obj_31);
        lv_label_set_text(lv_label_35, "Room Climate");
        lv_obj_set_x(lv_label_35, 16);
        lv_obj_set_y(lv_label_35, 12);
        lv_obj_set_style_text_color(lv_label_35, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_35, bui_16, 0);

        lv_obj_t * lv_obj_32 = lv_obj_create(lv_obj_31);
        lv_obj_set_x(lv_obj_32, 16);
        lv_obj_set_y(lv_obj_32, 46);
        lv_obj_set_width(lv_obj_32, 160);
        lv_obj_set_height(lv_obj_32, 64);
        lv_obj_set_style_bg_color(lv_obj_32, lv_color_hex(0x000000), 0);
        lv_obj_set_style_bg_opa(lv_obj_32, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_32, 0, 0);
        lv_obj_set_style_border_width(lv_obj_32, 1, 0);
        lv_obj_set_style_border_color(lv_obj_32, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_32, 16, 0);
        lv_obj_t * lv_label_36 = lv_label_create(lv_obj_32);
        lv_label_set_text(lv_label_36, "TEMPERATURE");
        lv_obj_set_x(lv_label_36, 12);
        lv_obj_set_y(lv_label_36, 10);
        lv_obj_set_style_text_color(lv_label_36, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_36, mui_12, 0);

        lv_obj_t * lv_label_37 = lv_label_create(lv_obj_32);
        lv_label_set_text(lv_label_37, "24.5°C");
        lv_obj_set_x(lv_label_37, 12);
        lv_obj_set_y(lv_label_37, 30);
        lv_obj_set_style_text_color(lv_label_37, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_37, bui_20, 0);

        lv_obj_t * lv_obj_33 = lv_obj_create(lv_obj_31);
        lv_obj_set_x(lv_obj_33, 180);
        lv_obj_set_y(lv_obj_33, 46);
        lv_obj_set_width(lv_obj_33, 160);
        lv_obj_set_height(lv_obj_33, 64);
        lv_obj_set_style_bg_color(lv_obj_33, lv_color_hex(0x000000), 0);
        lv_obj_set_style_bg_opa(lv_obj_33, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_33, 0, 0);
        lv_obj_set_style_border_width(lv_obj_33, 1, 0);
        lv_obj_set_style_border_color(lv_obj_33, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_33, 16, 0);
        lv_obj_t * lv_label_38 = lv_label_create(lv_obj_33);
        lv_label_set_text(lv_label_38, "HUMIDITY");
        lv_obj_set_x(lv_label_38, 12);
        lv_obj_set_y(lv_label_38, 10);
        lv_obj_set_style_text_color(lv_label_38, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_38, mui_12, 0);

        lv_obj_t * lv_label_39 = lv_label_create(lv_obj_33);
        lv_label_set_text(lv_label_39, "48 %");
        lv_obj_set_x(lv_label_39, 12);
        lv_obj_set_y(lv_label_39, 30);
        lv_obj_set_style_text_color(lv_label_39, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_39, bui_20, 0);

        lv_obj_t * lv_obj_34 = lv_obj_create(lv_obj_31);
        lv_obj_set_x(lv_obj_34, 16);
        lv_obj_set_y(lv_obj_34, 118);
        lv_obj_set_width(lv_obj_34, 160);
        lv_obj_set_height(lv_obj_34, 64);
        lv_obj_set_style_bg_color(lv_obj_34, lv_color_hex(0x000000), 0);
        lv_obj_set_style_bg_opa(lv_obj_34, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_34, 0, 0);
        lv_obj_set_style_border_width(lv_obj_34, 1, 0);
        lv_obj_set_style_border_color(lv_obj_34, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_34, 16, 0);
        lv_obj_t * lv_label_40 = lv_label_create(lv_obj_34);
        lv_label_set_text(lv_label_40, "CO2");
        lv_obj_set_x(lv_label_40, 12);
        lv_obj_set_y(lv_label_40, 10);
        lv_obj_set_style_text_color(lv_label_40, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_40, mui_12, 0);

        lv_obj_t * lv_label_41 = lv_label_create(lv_obj_34);
        lv_label_set_text(lv_label_41, "620 ppm");
        lv_obj_set_x(lv_label_41, 12);
        lv_obj_set_y(lv_label_41, 30);
        lv_obj_set_style_text_color(lv_label_41, lv_color_hex(0x00FF47), 0);
        lv_obj_set_style_text_font(lv_label_41, bui_20, 0);

        lv_obj_t * lv_obj_35 = lv_obj_create(lv_obj_31);
        lv_obj_set_x(lv_obj_35, 180);
        lv_obj_set_y(lv_obj_35, 118);
        lv_obj_set_width(lv_obj_35, 160);
        lv_obj_set_height(lv_obj_35, 64);
        lv_obj_set_style_bg_color(lv_obj_35, lv_color_hex(0x000000), 0);
        lv_obj_set_style_bg_opa(lv_obj_35, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_35, 0, 0);
        lv_obj_set_style_border_width(lv_obj_35, 1, 0);
        lv_obj_set_style_border_color(lv_obj_35, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_35, 16, 0);
        lv_obj_t * lv_label_42 = lv_label_create(lv_obj_35);
        lv_label_set_text(lv_label_42, "NOISE");
        lv_obj_set_x(lv_label_42, 12);
        lv_obj_set_y(lv_label_42, 10);
        lv_obj_set_style_text_color(lv_label_42, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_42, mui_12, 0);

        lv_obj_t * lv_label_43 = lv_label_create(lv_obj_35);
        lv_label_set_text(lv_label_43, "32 dB");
        lv_obj_set_x(lv_label_43, 12);
        lv_obj_set_y(lv_label_43, 30);
        lv_obj_set_style_text_color(lv_label_43, lv_color_hex(0x00FF47), 0);
        lv_obj_set_style_text_font(lv_label_43, bui_20, 0);

        the_root = lv_obj_0;
    }
    #endif

    LV_TRACE_OBJ_CREATE("finished");

    return the_root;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

