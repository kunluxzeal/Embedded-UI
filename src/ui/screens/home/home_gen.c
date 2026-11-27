/**
 * @file home_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "home_gen.h"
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

lv_obj_t * home_create(void)
{
    LV_TRACE_OBJ_CREATE("begin");


    lv_obj_t * the_root = NULL;

    #if LVGL_UI_TEST2_CHECK_COMPILE_TARGET(LVGL_UI_TEST2_TARGET_ALL)
    if (lvgl_ui_test2_check_target(LVGL_UI_TEST2_TARGET_ALL)) {
        lv_obj_t * lv_obj_0 = lv_obj_create(NULL);
        lv_obj_set_name_static(lv_obj_0, "home_#");
        lv_obj_set_width(lv_obj_0, 800);
        lv_obj_set_height(lv_obj_0, 480);
        lv_obj_set_style_bg_color(lv_obj_0, lv_color_hex(0x000000), 0);
        lv_obj_set_style_bg_opa(lv_obj_0, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_0, 0, 0);
        lv_obj_set_style_border_width(lv_obj_0, 0, 0);
        lv_obj_set_style_radius(lv_obj_0, 0, 0);

        lv_obj_t * lv_label_0 = lv_label_create(lv_obj_0);
        lv_label_set_text(lv_label_0, "Living Room");
        lv_obj_set_x(lv_label_0, 96);
        lv_obj_set_y(lv_label_0, 12);
        lv_obj_set_style_text_color(lv_label_0, lv_color_hex(0x00FF47), 0);
        lv_obj_set_style_text_font(lv_label_0, bui_14, 0);

        lv_obj_t * lv_obj_1 = lv_obj_create(lv_obj_0);
        lv_obj_set_x(lv_obj_1, 210);
        lv_obj_set_y(lv_obj_1, 0);
        lv_obj_set_width(lv_obj_1, 112);
        lv_obj_set_height(lv_obj_1, 40);
        lv_obj_set_style_bg_opa(lv_obj_1, 0, 0);
        lv_obj_set_style_border_width(lv_obj_1, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_1, 0, 0);
        lv_obj_t * lv_label_1 = lv_label_create(lv_obj_1);
        lv_label_set_text(lv_label_1, "Bed Room");
        lv_obj_set_x(lv_label_1, 10);
        lv_obj_set_y(lv_label_1, 12);
        lv_obj_set_style_text_color(lv_label_1, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_1, bui_14, 0);

        lv_obj_add_screen_create_event(lv_obj_1, LV_EVENT_CLICKED, bedroom_create, LV_SCREEN_LOAD_ANIM_NONE, 0, 0);

        lv_obj_t * lv_obj_2 = lv_obj_create(lv_obj_0);
        lv_obj_set_x(lv_obj_2, 318);
        lv_obj_set_y(lv_obj_2, 0);
        lv_obj_set_width(lv_obj_2, 108);
        lv_obj_set_height(lv_obj_2, 40);
        lv_obj_set_style_bg_opa(lv_obj_2, 0, 0);
        lv_obj_set_style_border_width(lv_obj_2, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_2, 0, 0);
        lv_obj_t * lv_label_2 = lv_label_create(lv_obj_2);
        lv_label_set_text(lv_label_2, "Study Room");
        lv_obj_set_x(lv_label_2, 8);
        lv_obj_set_y(lv_label_2, 12);
        lv_obj_set_style_text_color(lv_label_2, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_2, bui_14, 0);

        lv_obj_add_screen_create_event(lv_obj_2, LV_EVENT_CLICKED, study_create, LV_SCREEN_LOAD_ANIM_NONE, 0, 0);

        lv_obj_t * lv_obj_3 = lv_obj_create(lv_obj_0);
        lv_obj_set_x(lv_obj_3, 438);
        lv_obj_set_y(lv_obj_3, 0);
        lv_obj_set_width(lv_obj_3, 80);
        lv_obj_set_height(lv_obj_3, 40);
        lv_obj_set_style_bg_opa(lv_obj_3, 0, 0);
        lv_obj_set_style_border_width(lv_obj_3, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_3, 0, 0);
        lv_obj_t * lv_label_3 = lv_label_create(lv_obj_3);
        lv_label_set_text(lv_label_3, "Kitchen");
        lv_obj_set_x(lv_label_3, 8);
        lv_obj_set_y(lv_label_3, 12);
        lv_obj_set_style_text_color(lv_label_3, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_3, bui_14, 0);

        lv_obj_add_screen_create_event(lv_obj_3, LV_EVENT_CLICKED, kitchen_create, LV_SCREEN_LOAD_ANIM_NONE, 0, 0);

        lv_obj_t * lv_obj_4 = lv_obj_create(lv_obj_0);
        lv_obj_set_x(lv_obj_4, 533);
        lv_obj_set_y(lv_obj_4, 0);
        lv_obj_set_width(lv_obj_4, 100);
        lv_obj_set_height(lv_obj_4, 40);
        lv_obj_set_style_bg_opa(lv_obj_4, 0, 0);
        lv_obj_set_style_border_width(lv_obj_4, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_4, 0, 0);
        lv_obj_t * lv_label_4 = lv_label_create(lv_obj_4);
        lv_label_set_text(lv_label_4, "Electricity");
        lv_obj_set_x(lv_label_4, 8);
        lv_obj_set_y(lv_label_4, 12);
        lv_obj_set_style_text_color(lv_label_4, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_4, bui_14, 0);

        lv_obj_add_screen_create_event(lv_obj_4, LV_EVENT_CLICKED, electricity_create, LV_SCREEN_LOAD_ANIM_NONE, 0, 0);

        lv_obj_t * lv_label_5 = lv_label_create(lv_obj_0);
        lv_label_set_text(lv_label_5, "+");
        lv_obj_set_x(lv_label_5, 690);
        lv_obj_set_y(lv_label_5, 12);
        lv_obj_set_style_text_color(lv_label_5, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_5, bui_16, 0);

        lv_obj_t * lv_obj_5 = lv_obj_create(lv_obj_0);
        lv_obj_set_x(lv_obj_5, 12);
        lv_obj_set_y(lv_obj_5, 48);
        lv_obj_set_width(lv_obj_5, 56);
        lv_obj_set_height(lv_obj_5, 420);
        lv_obj_set_style_bg_color(lv_obj_5, lv_color_hex(0x1A1A1A), 0);
        lv_obj_set_style_bg_opa(lv_obj_5, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_5, 0, 0);
        lv_obj_set_style_border_width(lv_obj_5, 1, 0);
        lv_obj_set_style_border_color(lv_obj_5, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_5, 20, 0);
        lv_obj_t * lv_image_0 = lv_image_create(lv_obj_5);
        lv_image_set_src(lv_image_0, icon_home);
        lv_obj_set_x(lv_image_0, 17);
        lv_obj_set_y(lv_image_0, 24);

        lv_obj_t * lv_image_1 = lv_image_create(lv_obj_5);
        lv_image_set_src(lv_image_1, icon_list);
        lv_obj_set_x(lv_image_1, 17);
        lv_obj_set_y(lv_image_1, 68);

        lv_obj_t * lv_image_2 = lv_image_create(lv_obj_5);
        lv_image_set_src(lv_image_2, icon_bell);
        lv_obj_set_x(lv_image_2, 17);
        lv_obj_set_y(lv_image_2, 112);

        lv_obj_t * lv_image_3 = lv_image_create(lv_obj_5);
        lv_image_set_src(lv_image_3, icon_charger);
        lv_obj_set_x(lv_image_3, 17);
        lv_obj_set_y(lv_image_3, 156);

        lv_obj_t * lv_image_4 = lv_image_create(lv_obj_5);
        lv_image_set_src(lv_image_4, icon_bluetooth);
        lv_obj_set_x(lv_image_4, 17);
        lv_obj_set_y(lv_image_4, 200);

        lv_obj_t * lv_image_5 = lv_image_create(lv_obj_5);
        lv_image_set_src(lv_image_5, icon_snowflake);
        lv_obj_set_x(lv_image_5, 17);
        lv_obj_set_y(lv_image_5, 244);

        lv_obj_t * lv_image_6 = lv_image_create(lv_obj_5);
        lv_image_set_src(lv_image_6, icon_power);
        lv_obj_set_x(lv_image_6, 17);
        lv_obj_set_y(lv_image_6, 378);

        lv_obj_t * lv_obj_6 = lv_obj_create(lv_obj_5);
        lv_obj_set_x(lv_obj_6, 0);
        lv_obj_set_y(lv_obj_6, 276);
        lv_obj_set_width(lv_obj_6, 54);
        lv_obj_set_height(lv_obj_6, 40);
        lv_obj_set_style_bg_opa(lv_obj_6, 0, 0);
        lv_obj_set_style_border_width(lv_obj_6, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_6, 0, 0);
        lv_obj_t * lv_image_7 = lv_image_create(lv_obj_6);
        lv_image_set_src(lv_image_7, icon_contact);
        lv_obj_set_x(lv_image_7, 17);
        lv_obj_set_y(lv_image_7, 12);

        lv_obj_add_screen_create_event(lv_obj_6, LV_EVENT_CLICKED, user_create, LV_SCREEN_LOAD_ANIM_NONE, 0, 0);

        lv_obj_t * lv_obj_7 = lv_obj_create(lv_obj_0);
        lv_obj_set_x(lv_obj_7, 80);
        lv_obj_set_y(lv_obj_7, 48);
        lv_obj_set_width(lv_obj_7, 340);
        lv_obj_set_height(lv_obj_7, 214);
        lv_obj_set_style_bg_color(lv_obj_7, lv_color_hex(0x262626), 0);
        lv_obj_set_style_bg_opa(lv_obj_7, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_7, 0, 0);
        lv_obj_set_style_border_width(lv_obj_7, 1, 0);
        lv_obj_set_style_border_color(lv_obj_7, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_7, 24, 0);
        lv_obj_t * lv_label_6 = lv_label_create(lv_obj_7);
        lv_label_set_text(lv_label_6, "Accessories");
        lv_obj_set_x(lv_label_6, 16);
        lv_obj_set_y(lv_label_6, 10);
        lv_obj_set_style_text_color(lv_label_6, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_6, bui_16, 0);

        lv_obj_t * lv_obj_8 = lv_obj_create(lv_obj_7);
        lv_obj_set_x(lv_obj_8, 12);
        lv_obj_set_y(lv_obj_8, 44);
        lv_obj_set_width(lv_obj_8, 102);
        lv_obj_set_height(lv_obj_8, 78);
        lv_obj_set_style_bg_color(lv_obj_8, lv_color_hex(0x000000), 0);
        lv_obj_set_style_bg_opa(lv_obj_8, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_8, 0, 0);
        lv_obj_set_style_border_width(lv_obj_8, 1, 0);
        lv_obj_set_style_border_color(lv_obj_8, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_8, 16, 0);
        lv_obj_t * lv_obj_9 = lv_obj_create(lv_obj_8);
        lv_obj_set_x(lv_obj_9, 80);
        lv_obj_set_y(lv_obj_9, 8);
        lv_obj_set_width(lv_obj_9, 16);
        lv_obj_set_height(lv_obj_9, 16);
        lv_obj_set_style_bg_color(lv_obj_9, lv_color_hex(0x5A5A5A), 0);
        lv_obj_set_style_bg_opa(lv_obj_9, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_9, 0, 0);
        lv_obj_set_style_border_width(lv_obj_9, 0, 0);
        lv_obj_set_style_radius(lv_obj_9, 8, 0);
        lv_obj_t * lv_label_7 = lv_label_create(lv_obj_9);
        lv_label_set_text(lv_label_7, "!");
        lv_obj_set_x(lv_label_7, 6);
        lv_obj_set_y(lv_label_7, 0);
        lv_obj_set_style_text_color(lv_label_7, lv_color_hex(0x000000), 0);
        lv_obj_set_style_text_font(lv_label_7, bui_12, 0);

        lv_obj_t * lv_image_8 = lv_image_create(lv_obj_8);
        lv_image_set_src(lv_image_8, icon_wifi);
        lv_obj_set_x(lv_image_8, 10);
        lv_obj_set_y(lv_image_8, 8);

        lv_obj_t * lv_label_8 = lv_label_create(lv_obj_8);
        lv_label_set_text(lv_label_8, "Wi-Fi");
        lv_obj_set_x(lv_label_8, 10);
        lv_obj_set_y(lv_label_8, 34);
        lv_obj_set_style_text_color(lv_label_8, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_8, bui_12, 0);

        lv_obj_t * lv_label_9 = lv_label_create(lv_obj_8);
        lv_label_set_text(lv_label_9, "Connected");
        lv_obj_set_x(lv_label_9, 10);
        lv_obj_set_y(lv_label_9, 52);
        lv_obj_set_style_text_color(lv_label_9, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_9, mui_12, 0);

        lv_obj_t * lv_obj_10 = lv_obj_create(lv_obj_7);
        lv_obj_set_x(lv_obj_10, 119);
        lv_obj_set_y(lv_obj_10, 44);
        lv_obj_set_width(lv_obj_10, 102);
        lv_obj_set_height(lv_obj_10, 78);
        lv_obj_set_style_bg_color(lv_obj_10, lv_color_hex(0x000000), 0);
        lv_obj_set_style_bg_opa(lv_obj_10, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_10, 0, 0);
        lv_obj_set_style_border_width(lv_obj_10, 1, 0);
        lv_obj_set_style_border_color(lv_obj_10, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_10, 16, 0);
        lv_obj_t * lv_obj_11 = lv_obj_create(lv_obj_10);
        lv_obj_set_x(lv_obj_11, 80);
        lv_obj_set_y(lv_obj_11, 8);
        lv_obj_set_width(lv_obj_11, 16);
        lv_obj_set_height(lv_obj_11, 16);
        lv_obj_set_style_bg_color(lv_obj_11, lv_color_hex(0x5A5A5A), 0);
        lv_obj_set_style_bg_opa(lv_obj_11, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_11, 0, 0);
        lv_obj_set_style_border_width(lv_obj_11, 0, 0);
        lv_obj_set_style_radius(lv_obj_11, 8, 0);
        lv_obj_t * lv_label_10 = lv_label_create(lv_obj_11);
        lv_label_set_text(lv_label_10, "!");
        lv_obj_set_x(lv_label_10, 6);
        lv_obj_set_y(lv_label_10, 0);
        lv_obj_set_style_text_color(lv_label_10, lv_color_hex(0x000000), 0);
        lv_obj_set_style_text_font(lv_label_10, bui_12, 0);

        lv_obj_t * lv_image_9 = lv_image_create(lv_obj_10);
        lv_image_set_src(lv_image_9, icon_tv);
        lv_obj_set_x(lv_image_9, 10);
        lv_obj_set_y(lv_image_9, 8);

        lv_obj_t * lv_label_11 = lv_label_create(lv_obj_10);
        lv_label_set_text(lv_label_11, "Smart TV");
        lv_obj_set_x(lv_label_11, 10);
        lv_obj_set_y(lv_label_11, 34);
        lv_obj_set_style_text_color(lv_label_11, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_11, bui_12, 0);

        lv_obj_t * lv_label_12 = lv_label_create(lv_obj_10);
        lv_label_set_text(lv_label_12, "On - Standby");
        lv_obj_set_x(lv_label_12, 10);
        lv_obj_set_y(lv_label_12, 52);
        lv_obj_set_style_text_color(lv_label_12, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_12, mui_12, 0);

        lv_obj_t * lv_obj_12 = lv_obj_create(lv_obj_7);
        lv_obj_set_x(lv_obj_12, 226);
        lv_obj_set_y(lv_obj_12, 44);
        lv_obj_set_width(lv_obj_12, 102);
        lv_obj_set_height(lv_obj_12, 78);
        lv_obj_set_style_bg_color(lv_obj_12, lv_color_hex(0x000000), 0);
        lv_obj_set_style_bg_opa(lv_obj_12, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_12, 0, 0);
        lv_obj_set_style_border_width(lv_obj_12, 1, 0);
        lv_obj_set_style_border_color(lv_obj_12, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_12, 16, 0);
        lv_obj_t * lv_obj_13 = lv_obj_create(lv_obj_12);
        lv_obj_set_x(lv_obj_13, 80);
        lv_obj_set_y(lv_obj_13, 8);
        lv_obj_set_width(lv_obj_13, 16);
        lv_obj_set_height(lv_obj_13, 16);
        lv_obj_set_style_bg_color(lv_obj_13, lv_color_hex(0x5A5A5A), 0);
        lv_obj_set_style_bg_opa(lv_obj_13, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_13, 0, 0);
        lv_obj_set_style_border_width(lv_obj_13, 0, 0);
        lv_obj_set_style_radius(lv_obj_13, 8, 0);
        lv_obj_t * lv_label_13 = lv_label_create(lv_obj_13);
        lv_label_set_text(lv_label_13, "!");
        lv_obj_set_x(lv_label_13, 6);
        lv_obj_set_y(lv_label_13, 0);
        lv_obj_set_style_text_color(lv_label_13, lv_color_hex(0x000000), 0);
        lv_obj_set_style_text_font(lv_label_13, bui_12, 0);

        lv_obj_t * lv_image_10 = lv_image_create(lv_obj_12);
        lv_image_set_src(lv_image_10, icon_lamp);
        lv_obj_set_x(lv_image_10, 10);
        lv_obj_set_y(lv_image_10, 8);

        lv_obj_t * lv_label_14 = lv_label_create(lv_obj_12);
        lv_label_set_text(lv_label_14, "Lamps");
        lv_obj_set_x(lv_label_14, 10);
        lv_obj_set_y(lv_label_14, 34);
        lv_obj_set_style_text_color(lv_label_14, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_14, bui_12, 0);

        lv_obj_t * lv_label_15 = lv_label_create(lv_obj_12);
        lv_label_set_text(lv_label_15, "On - Standby");
        lv_obj_set_x(lv_label_15, 10);
        lv_obj_set_y(lv_label_15, 52);
        lv_obj_set_style_text_color(lv_label_15, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_15, mui_12, 0);

        lv_obj_t * lv_obj_14 = lv_obj_create(lv_obj_7);
        lv_obj_set_x(lv_obj_14, 12);
        lv_obj_set_y(lv_obj_14, 128);
        lv_obj_set_width(lv_obj_14, 102);
        lv_obj_set_height(lv_obj_14, 78);
        lv_obj_set_style_bg_color(lv_obj_14, lv_color_hex(0x000000), 0);
        lv_obj_set_style_bg_opa(lv_obj_14, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_14, 0, 0);
        lv_obj_set_style_border_width(lv_obj_14, 1, 0);
        lv_obj_set_style_border_color(lv_obj_14, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_14, 16, 0);
        lv_obj_t * lv_obj_15 = lv_obj_create(lv_obj_14);
        lv_obj_set_x(lv_obj_15, 80);
        lv_obj_set_y(lv_obj_15, 8);
        lv_obj_set_width(lv_obj_15, 16);
        lv_obj_set_height(lv_obj_15, 16);
        lv_obj_set_style_bg_color(lv_obj_15, lv_color_hex(0x5A5A5A), 0);
        lv_obj_set_style_bg_opa(lv_obj_15, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_15, 0, 0);
        lv_obj_set_style_border_width(lv_obj_15, 0, 0);
        lv_obj_set_style_radius(lv_obj_15, 8, 0);
        lv_obj_t * lv_label_16 = lv_label_create(lv_obj_15);
        lv_label_set_text(lv_label_16, "!");
        lv_obj_set_x(lv_label_16, 5);
        lv_obj_set_y(lv_label_16, 0);
        lv_obj_set_style_text_color(lv_label_16, lv_color_hex(0x000000), 0);
        lv_obj_set_style_text_font(lv_label_16, bui_12, 0);

        lv_obj_t * lv_image_11 = lv_image_create(lv_obj_14);
        lv_image_set_src(lv_image_11, icon_thermostat);
        lv_obj_set_x(lv_image_11, 10);
        lv_obj_set_y(lv_image_11, 8);

        lv_obj_t * lv_label_17 = lv_label_create(lv_obj_14);
        lv_label_set_text(lv_label_17, "Thermostat");
        lv_obj_set_x(lv_label_17, 10);
        lv_obj_set_y(lv_label_17, 34);
        lv_obj_set_style_text_color(lv_label_17, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_17, bui_12, 0);

        lv_obj_t * lv_label_18 = lv_label_create(lv_obj_14);
        lv_label_set_text(lv_label_18, "Cooling 22.8°");
        lv_obj_set_x(lv_label_18, 10);
        lv_obj_set_y(lv_label_18, 52);
        lv_obj_set_style_text_color(lv_label_18, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_18, bui_12, 0);

        lv_obj_t * lv_obj_16 = lv_obj_create(lv_obj_7);
        lv_obj_set_x(lv_obj_16, 119);
        lv_obj_set_y(lv_obj_16, 128);
        lv_obj_set_width(lv_obj_16, 102);
        lv_obj_set_height(lv_obj_16, 78);
        lv_obj_set_style_bg_color(lv_obj_16, lv_color_hex(0x000000), 0);
        lv_obj_set_style_bg_opa(lv_obj_16, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_16, 0, 0);
        lv_obj_set_style_border_width(lv_obj_16, 1, 0);
        lv_obj_set_style_border_color(lv_obj_16, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_16, 16, 0);
        lv_obj_t * lv_obj_17 = lv_obj_create(lv_obj_16);
        lv_obj_set_x(lv_obj_17, 80);
        lv_obj_set_y(lv_obj_17, 8);
        lv_obj_set_width(lv_obj_17, 16);
        lv_obj_set_height(lv_obj_17, 16);
        lv_obj_set_style_bg_color(lv_obj_17, lv_color_hex(0x5A5A5A), 0);
        lv_obj_set_style_bg_opa(lv_obj_17, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_17, 0, 0);
        lv_obj_set_style_border_width(lv_obj_17, 0, 0);
        lv_obj_set_style_radius(lv_obj_17, 8, 0);
        lv_obj_t * lv_label_19 = lv_label_create(lv_obj_17);
        lv_label_set_text(lv_label_19, "!");
        lv_obj_set_x(lv_label_19, 6);
        lv_obj_set_y(lv_label_19, 0);
        lv_obj_set_style_text_color(lv_label_19, lv_color_hex(0x000000), 0);
        lv_obj_set_style_text_font(lv_label_19, bui_12, 0);

        lv_obj_t * lv_image_12 = lv_image_create(lv_obj_16);
        lv_image_set_src(lv_image_12, icon_purifier);
        lv_obj_set_x(lv_image_12, 10);
        lv_obj_set_y(lv_image_12, 8);

        lv_obj_t * lv_label_20 = lv_label_create(lv_obj_16);
        lv_label_set_text(lv_label_20, "Air Purifier");
        lv_obj_set_x(lv_label_20, 10);
        lv_obj_set_y(lv_label_20, 34);
        lv_obj_set_style_text_color(lv_label_20, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_20, bui_12, 0);

        lv_obj_t * lv_label_21 = lv_label_create(lv_obj_16);
        lv_label_set_text(lv_label_21, "Off");
        lv_obj_set_x(lv_label_21, 10);
        lv_obj_set_y(lv_label_21, 52);
        lv_obj_set_style_text_color(lv_label_21, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_21, bui_12, 0);

        lv_obj_t * lv_obj_18 = lv_obj_create(lv_obj_7);
        lv_obj_set_x(lv_obj_18, 226);
        lv_obj_set_y(lv_obj_18, 128);
        lv_obj_set_width(lv_obj_18, 102);
        lv_obj_set_height(lv_obj_18, 78);
        lv_obj_set_style_bg_color(lv_obj_18, lv_color_hex(0x000000), 0);
        lv_obj_set_style_bg_opa(lv_obj_18, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_18, 0, 0);
        lv_obj_set_style_border_width(lv_obj_18, 1, 0);
        lv_obj_set_style_border_color(lv_obj_18, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_18, 16, 0);
        lv_obj_t * lv_obj_19 = lv_obj_create(lv_obj_18);
        lv_obj_set_x(lv_obj_19, 80);
        lv_obj_set_y(lv_obj_19, 8);
        lv_obj_set_width(lv_obj_19, 16);
        lv_obj_set_height(lv_obj_19, 16);
        lv_obj_set_style_bg_color(lv_obj_19, lv_color_hex(0x5A5A5A), 0);
        lv_obj_set_style_bg_opa(lv_obj_19, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_19, 0, 0);
        lv_obj_set_style_border_width(lv_obj_19, 0, 0);
        lv_obj_set_style_radius(lv_obj_19, 8, 0);
        lv_obj_t * lv_label_22 = lv_label_create(lv_obj_19);
        lv_label_set_text(lv_label_22, "!");
        lv_obj_set_x(lv_label_22, 6);
        lv_obj_set_y(lv_label_22, 0);
        lv_obj_set_style_text_color(lv_label_22, lv_color_hex(0x000000), 0);
        lv_obj_set_style_text_font(lv_label_22, bui_12, 0);

        lv_obj_t * lv_label_23 = lv_label_create(lv_obj_18);
        lv_label_set_text(lv_label_23, "+");
        lv_obj_set_x(lv_label_23, 0);
        lv_obj_set_y(lv_label_23, 8);
        lv_obj_set_align(lv_label_23, LV_ALIGN_TOP_MID);
        lv_obj_set_style_text_color(lv_label_23, lv_color_hex(0x00FF47), 0);
        lv_obj_set_style_text_font(lv_label_23, bui_20, 0);

        lv_obj_t * lv_label_24 = lv_label_create(lv_obj_18);
        lv_label_set_text(lv_label_24, "Add More");
        lv_obj_set_x(lv_label_24, 0);
        lv_obj_set_y(lv_label_24, 34);
        lv_obj_set_align(lv_label_24, LV_ALIGN_TOP_MID);
        lv_obj_set_style_text_color(lv_label_24, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_24, bui_12, 0);

        lv_obj_t * lv_label_25 = lv_label_create(lv_obj_18);
        lv_label_set_text(lv_label_25, "Accessories");
        lv_obj_set_x(lv_label_25, 0);
        lv_obj_set_y(lv_label_25, 52);
        lv_obj_set_align(lv_label_25, LV_ALIGN_TOP_MID);
        lv_obj_set_style_text_color(lv_label_25, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_25, bui_12, 0);

        lv_obj_t * lv_obj_20 = lv_obj_create(lv_obj_0);
        lv_obj_set_x(lv_obj_20, 432);
        lv_obj_set_y(lv_obj_20, 48);
        lv_obj_set_width(lv_obj_20, 180);
        lv_obj_set_height(lv_obj_20, 214);
        lv_obj_set_style_bg_color(lv_obj_20, lv_color_hex(0x262626), 0);
        lv_obj_set_style_bg_opa(lv_obj_20, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_20, 0, 0);
        lv_obj_set_style_border_width(lv_obj_20, 1, 0);
        lv_obj_set_style_border_color(lv_obj_20, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_20, 24, 0);
        lv_obj_t * lv_label_26 = lv_label_create(lv_obj_20);
        lv_label_set_text(lv_label_26, "Theatre");
        lv_obj_set_x(lv_label_26, 16);
        lv_obj_set_y(lv_label_26, 8);
        lv_obj_set_style_text_color(lv_label_26, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_26, bui_16, 0);

        lv_obj_t * lv_obj_21 = lv_obj_create(lv_obj_20);
        lv_obj_set_x(lv_obj_21, 12);
        lv_obj_set_y(lv_obj_21, 40);
        lv_obj_set_width(lv_obj_21, 156);
        lv_obj_set_height(lv_obj_21, 100);
        lv_obj_set_style_bg_color(lv_obj_21, lv_color_hex(0xD9D9D9), 0);
        lv_obj_set_style_bg_opa(lv_obj_21, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_21, 0, 0);
        lv_obj_set_style_border_width(lv_obj_21, 0, 0);
        lv_obj_set_style_radius(lv_obj_21, 14, 0);
        lv_obj_t * lv_label_27 = lv_label_create(lv_obj_21);
        lv_label_set_text(lv_label_27, "Living Room");
        lv_obj_set_x(lv_label_27, 0);
        lv_obj_set_y(lv_label_27, 6);
        lv_obj_set_align(lv_label_27, LV_ALIGN_TOP_MID);
        lv_obj_set_style_text_color(lv_label_27, lv_color_hex(0x000000), 0);
        lv_obj_set_style_text_font(lv_label_27, bui_12, 0);

        lv_obj_t * lv_image_13 = lv_image_create(lv_obj_21);
        lv_image_set_src(lv_image_13, clean_room);
        lv_obj_set_x(lv_image_13, 0);
        lv_obj_set_y(lv_image_13, 25);
        lv_obj_set_align(lv_image_13, LV_ALIGN_TOP_MID);

        lv_obj_t * lv_label_28 = lv_label_create(lv_obj_20);
        lv_label_set_text(lv_label_28, "Not Playing");
        lv_obj_set_x(lv_label_28, 0);
        lv_obj_set_y(lv_label_28, 148);
        lv_obj_set_align(lv_label_28, LV_ALIGN_TOP_MID);
        lv_obj_set_style_text_color(lv_label_28, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_28, mui_12, 0);

        lv_obj_t * lv_slider_0 = lv_slider_create(lv_obj_20);
        lv_obj_set_x(lv_slider_0, 12);
        lv_obj_set_y(lv_slider_0, 170);
        lv_obj_set_width(lv_slider_0, 156);
        lv_obj_set_height(lv_slider_0, 3);
        lv_slider_set_min_value(lv_slider_0, 0);
        lv_slider_set_max_value(lv_slider_0, 100);
        lv_slider_set_value(lv_slider_0, 10, false);
        lv_slider_set_mode(lv_slider_0, LV_SLIDER_MODE_NORMAL);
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

        lv_obj_t * lv_obj_22 = lv_obj_create(lv_obj_20);
        lv_obj_set_x(lv_obj_22, 46);
        lv_obj_set_y(lv_obj_22, 180);
        lv_obj_set_width(lv_obj_22, 22);
        lv_obj_set_height(lv_obj_22, 22);
        lv_obj_set_style_bg_color(lv_obj_22, lv_color_hex(0x00FF47), 0);
        lv_obj_set_style_bg_opa(lv_obj_22, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_22, 0, 0);
        lv_obj_set_style_border_width(lv_obj_22, 0, 0);
        lv_obj_set_style_radius(lv_obj_22, 9, 0);
        lv_obj_t * lv_image_14 = lv_image_create(lv_obj_22);
        lv_image_set_src(lv_image_14, icon_prev);
        lv_obj_set_x(lv_image_14, 0);
        lv_obj_set_y(lv_image_14, 0);
        lv_obj_set_align(lv_image_14, LV_ALIGN_CENTER);

        lv_obj_t * lv_obj_23 = lv_obj_create(lv_obj_20);
        lv_obj_set_x(lv_obj_23, 81);
        lv_obj_set_y(lv_obj_23, 180);
        lv_obj_set_width(lv_obj_23, 22);
        lv_obj_set_height(lv_obj_23, 22);
        lv_obj_set_style_bg_color(lv_obj_23, lv_color_hex(0x00FF47), 0);
        lv_obj_set_style_bg_opa(lv_obj_23, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_23, 0, 0);
        lv_obj_set_style_border_width(lv_obj_23, 0, 0);
        lv_obj_set_style_radius(lv_obj_23, 9, 0);
        lv_obj_t * lv_image_15 = lv_image_create(lv_obj_23);
        lv_image_set_src(lv_image_15, icon_pause);
        lv_obj_set_x(lv_image_15, 0);
        lv_obj_set_y(lv_image_15, 0);
        lv_obj_set_align(lv_image_15, LV_ALIGN_CENTER);

        lv_obj_t * lv_obj_24 = lv_obj_create(lv_obj_20);
        lv_obj_set_x(lv_obj_24, 116);
        lv_obj_set_y(lv_obj_24, 180);
        lv_obj_set_width(lv_obj_24, 22);
        lv_obj_set_height(lv_obj_24, 22);
        lv_obj_set_style_bg_color(lv_obj_24, lv_color_hex(0x00FF47), 0);
        lv_obj_set_style_bg_opa(lv_obj_24, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_24, 0, 0);
        lv_obj_set_style_border_width(lv_obj_24, 0, 0);
        lv_obj_set_style_radius(lv_obj_24, 9, 0);
        lv_obj_t * lv_image_16 = lv_image_create(lv_obj_24);
        lv_image_set_src(lv_image_16, icon_next);
        lv_obj_set_x(lv_image_16, 0);
        lv_obj_set_y(lv_image_16, 0);
        lv_obj_set_align(lv_image_16, LV_ALIGN_CENTER);

        lv_obj_t * lv_obj_25 = lv_obj_create(lv_obj_0);
        lv_obj_set_x(lv_obj_25, 624);
        lv_obj_set_y(lv_obj_25, 48);
        lv_obj_set_width(lv_obj_25, 164);
        lv_obj_set_height(lv_obj_25, 214);
        lv_obj_set_style_bg_color(lv_obj_25, lv_color_hex(0x262626), 0);
        lv_obj_set_style_bg_opa(lv_obj_25, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_25, 0, 0);
        lv_obj_set_style_border_width(lv_obj_25, 1, 0);
        lv_obj_set_style_border_color(lv_obj_25, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_25, 24, 0);
        lv_obj_t * lv_obj_26 = lv_obj_create(lv_obj_25);
        lv_obj_set_x(lv_obj_26, 35);
        lv_obj_set_y(lv_obj_26, 10);
        lv_obj_set_width(lv_obj_26, 95);
        lv_obj_set_height(lv_obj_26, 90);
        lv_obj_set_style_bg_color(lv_obj_26, lv_color_hex(0x7A7A7A), 0);
        lv_obj_set_style_bg_opa(lv_obj_26, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_26, 0, 0);
        lv_obj_set_style_border_width(lv_obj_26, 0, 0);
        lv_obj_set_style_radius(lv_obj_26, 90, 0);
        lv_obj_t * lv_image_17 = lv_image_create(lv_obj_26);
        lv_image_set_src(lv_image_17, jimmy_m);
        lv_obj_set_x(lv_image_17, 0);
        lv_obj_set_y(lv_image_17, 0);
        lv_obj_set_align(lv_image_17, LV_ALIGN_CENTER);

        lv_obj_t * lv_label_29 = lv_label_create(lv_obj_25);
        lv_label_set_text(lv_label_29, "To Do List");
        lv_obj_set_x(lv_label_29, 14);
        lv_obj_set_y(lv_label_29, 104);
        lv_obj_set_style_text_color(lv_label_29, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_29, bui_16, 0);

        lv_obj_t * lv_label_30 = lv_label_create(lv_obj_25);
        lv_label_set_text(lv_label_30, "+");
        lv_obj_set_x(lv_label_30, -14);
        lv_obj_set_y(lv_label_30, 102);
        lv_obj_set_align(lv_label_30, LV_ALIGN_TOP_RIGHT);
        lv_obj_set_style_text_color(lv_label_30, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_30, bui_20, 0);

        lv_obj_t * lv_label_31 = lv_label_create(lv_obj_25);
        lv_label_set_text(lv_label_31, "Exercise");
        lv_obj_set_x(lv_label_31, 20);
        lv_obj_set_y(lv_label_31, 134);
        lv_obj_set_style_text_color(lv_label_31, lv_color_hex(0xD0D0D0), 0);
        lv_obj_set_style_text_font(lv_label_31, bui_12, 0);

        lv_obj_t * lv_obj_27 = lv_obj_create(lv_obj_25);
        lv_obj_set_x(lv_obj_27, 134);
        lv_obj_set_y(lv_obj_27, 134);
        lv_obj_set_width(lv_obj_27, 14);
        lv_obj_set_height(lv_obj_27, 14);
        lv_obj_set_style_bg_color(lv_obj_27, lv_color_hex(0x555555), 0);
        lv_obj_set_style_bg_opa(lv_obj_27, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_27, 0, 0);
        lv_obj_set_style_border_width(lv_obj_27, 0, 0);
        lv_obj_set_style_radius(lv_obj_27, 7, 0);

        lv_obj_t * lv_label_32 = lv_label_create(lv_obj_25);
        lv_label_set_text(lv_label_32, "Laundry");
        lv_obj_set_x(lv_label_32, 20);
        lv_obj_set_y(lv_label_32, 154);
        lv_obj_set_style_text_color(lv_label_32, lv_color_hex(0xD0D0D0), 0);
        lv_obj_set_style_text_font(lv_label_32, bui_12, 0);

        lv_obj_t * lv_obj_28 = lv_obj_create(lv_obj_25);
        lv_obj_set_x(lv_obj_28, 134);
        lv_obj_set_y(lv_obj_28, 154);
        lv_obj_set_width(lv_obj_28, 14);
        lv_obj_set_height(lv_obj_28, 14);
        lv_obj_set_style_bg_color(lv_obj_28, lv_color_hex(0x00FF47), 0);
        lv_obj_set_style_bg_opa(lv_obj_28, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_28, 0, 0);
        lv_obj_set_style_border_width(lv_obj_28, 0, 0);
        lv_obj_set_style_radius(lv_obj_28, 7, 0);

        lv_obj_t * lv_label_33 = lv_label_create(lv_obj_25);
        lv_label_set_text(lv_label_33, "Shopping");
        lv_obj_set_x(lv_label_33, 20);
        lv_obj_set_y(lv_label_33, 174);
        lv_obj_set_style_text_color(lv_label_33, lv_color_hex(0xD0D0D0), 0);
        lv_obj_set_style_text_font(lv_label_33, bui_12, 0);

        lv_obj_t * lv_obj_29 = lv_obj_create(lv_obj_25);
        lv_obj_set_x(lv_obj_29, 134);
        lv_obj_set_y(lv_obj_29, 174);
        lv_obj_set_width(lv_obj_29, 14);
        lv_obj_set_height(lv_obj_29, 14);
        lv_obj_set_style_bg_color(lv_obj_29, lv_color_hex(0x555555), 0);
        lv_obj_set_style_bg_opa(lv_obj_29, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_29, 0, 0);
        lv_obj_set_style_border_width(lv_obj_29, 0, 0);
        lv_obj_set_style_radius(lv_obj_29, 7, 0);

        lv_obj_t * lv_label_34 = lv_label_create(lv_obj_25);
        lv_label_set_text(lv_label_34, "Study");
        lv_obj_set_x(lv_label_34, 20);
        lv_obj_set_y(lv_label_34, 194);
        lv_obj_set_style_text_color(lv_label_34, lv_color_hex(0xD0D0D0), 0);
        lv_obj_set_style_text_font(lv_label_34, bui_12, 0);

        lv_obj_t * lv_obj_30 = lv_obj_create(lv_obj_25);
        lv_obj_set_x(lv_obj_30, 134);
        lv_obj_set_y(lv_obj_30, 194);
        lv_obj_set_width(lv_obj_30, 14);
        lv_obj_set_height(lv_obj_30, 14);
        lv_obj_set_style_bg_color(lv_obj_30, lv_color_hex(0x00FF47), 0);
        lv_obj_set_style_bg_opa(lv_obj_30, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_30, 0, 0);
        lv_obj_set_style_border_width(lv_obj_30, 0, 0);
        lv_obj_set_style_radius(lv_obj_30, 7, 0);

        lv_obj_t * lv_obj_31 = lv_obj_create(lv_obj_0);
        lv_obj_set_x(lv_obj_31, 80);
        lv_obj_set_y(lv_obj_31, 274);
        lv_obj_set_width(lv_obj_31, 340);
        lv_obj_set_height(lv_obj_31, 194);
        lv_obj_set_style_bg_color(lv_obj_31, lv_color_hex(0x262626), 0);
        lv_obj_set_style_bg_opa(lv_obj_31, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_31, 0, 0);
        lv_obj_set_style_border_width(lv_obj_31, 1, 0);
        lv_obj_set_style_border_color(lv_obj_31, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_31, 24, 0);
        lv_obj_t * lv_label_35 = lv_label_create(lv_obj_31);
        lv_label_set_text(lv_label_35, "Current Temperature");
        lv_obj_set_x(lv_label_35, 16);
        lv_obj_set_y(lv_label_35, 12);
        lv_obj_set_style_text_color(lv_label_35, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_35, bui_16, 0);

        lv_obj_t * lv_obj_32 = lv_obj_create(lv_obj_31);
        lv_obj_set_x(lv_obj_32, 266);
        lv_obj_set_y(lv_obj_32, 10);
        lv_obj_set_width(lv_obj_32, 58);
        lv_obj_set_height(lv_obj_32, 26);
        lv_obj_set_style_bg_color(lv_obj_32, lv_color_hex(0x1A1A1A), 0);
        lv_obj_set_style_bg_opa(lv_obj_32, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_32, 0, 0);
        lv_obj_set_style_border_width(lv_obj_32, 1, 0);
        lv_obj_set_style_border_color(lv_obj_32, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_32, 13, 0);
        lv_obj_t * lv_obj_33 = lv_obj_create(lv_obj_32);
        lv_obj_set_x(lv_obj_33, 10);
        lv_obj_set_y(lv_obj_33, 6);
        lv_obj_set_width(lv_obj_33, 14);
        lv_obj_set_height(lv_obj_33, 14);
        lv_obj_set_style_bg_color(lv_obj_33, lv_color_hex(0x00FF47), 0);
        lv_obj_set_style_bg_opa(lv_obj_33, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_33, 0, 0);
        lv_obj_set_style_border_width(lv_obj_33, 0, 0);
        lv_obj_set_style_radius(lv_obj_33, 7, 0);

        lv_obj_t * lv_obj_34 = lv_obj_create(lv_obj_32);
        lv_obj_set_x(lv_obj_34, 34);
        lv_obj_set_y(lv_obj_34, 6);
        lv_obj_set_width(lv_obj_34, 14);
        lv_obj_set_height(lv_obj_34, 14);
        lv_obj_set_style_bg_color(lv_obj_34, lv_color_hex(0x00FF47), 0);
        lv_obj_set_style_bg_opa(lv_obj_34, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_34, 0, 0);
        lv_obj_set_style_border_width(lv_obj_34, 0, 0);
        lv_obj_set_style_radius(lv_obj_34, 7, 0);

        lv_obj_t * lv_obj_35 = lv_obj_create(lv_obj_31);
        lv_obj_set_x(lv_obj_35, 14);
        lv_obj_set_y(lv_obj_35, 38);
        lv_obj_set_width(lv_obj_35, 312);
        lv_obj_set_height(lv_obj_35, 144);
        lv_obj_set_style_bg_color(lv_obj_35, lv_color_hex(0x1C1C1C), 0);
        lv_obj_set_style_bg_opa(lv_obj_35, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_35, 0, 0);
        lv_obj_set_style_border_width(lv_obj_35, 0, 0);
        lv_obj_set_style_radius(lv_obj_35, 10, 0);

        lv_obj_t * lv_obj_36 = lv_obj_create(lv_obj_31);
        lv_obj_set_x(lv_obj_36, 24);
        lv_obj_set_y(lv_obj_36, 48);
        lv_obj_set_width(lv_obj_36, 124);
        lv_obj_set_height(lv_obj_36, 124);
        lv_obj_set_style_bg_opa(lv_obj_36, 0, 0);
        lv_obj_set_style_border_width(lv_obj_36, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_36, 0, 0);
        lv_obj_t * lv_arc_0 = lv_arc_create(lv_obj_36);
        lv_obj_set_x(lv_arc_0, 0);
        lv_obj_set_y(lv_arc_0, 0);
        lv_obj_set_width(lv_arc_0, 124);
        lv_obj_set_height(lv_arc_0, 124);
        lv_arc_set_bg_start_angle(lv_arc_0, 135);
        lv_arc_set_bg_end_angle(lv_arc_0, 45);
        lv_arc_set_min_value(lv_arc_0, 0);
        lv_arc_set_max_value(lv_arc_0, 100);
        lv_arc_bind_value(lv_arc_0, home_temp);
        lv_arc_set_mode(lv_arc_0, LV_ARC_MODE_NORMAL);
        lv_obj_set_style_arc_color(lv_arc_0, lv_color_hex(0x303030), LV_PART_MAIN);
        lv_obj_set_style_arc_width(lv_arc_0, 7, LV_PART_MAIN);
        lv_obj_set_style_arc_rounded(lv_arc_0, true, LV_PART_MAIN);
        lv_obj_set_style_arc_color(lv_arc_0, lv_color_hex(0x00FF47), LV_PART_INDICATOR);
        lv_obj_set_style_arc_width(lv_arc_0, 7, LV_PART_INDICATOR);
        lv_obj_set_style_arc_rounded(lv_arc_0, true, LV_PART_INDICATOR);
        lv_obj_set_style_bg_opa(lv_arc_0, 0, LV_PART_KNOB);
        lv_obj_set_style_border_width(lv_arc_0, 0, 0);

        lv_obj_t * lv_obj_37 = lv_obj_create(lv_obj_36);
        lv_obj_set_x(lv_obj_37, 14);
        lv_obj_set_y(lv_obj_37, 14);
        lv_obj_set_width(lv_obj_37, 96);
        lv_obj_set_height(lv_obj_37, 96);
        lv_obj_set_style_bg_color(lv_obj_37, lv_color_hex(0x000000), 0);
        lv_obj_set_style_bg_opa(lv_obj_37, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_37, 0, 0);
        lv_obj_set_style_border_width(lv_obj_37, 0, 0);
        lv_obj_set_style_radius(lv_obj_37, 48, 0);
        lv_obj_t * lv_label_36 = lv_label_create(lv_obj_37);
        lv_label_bind_text(lv_label_36, home_temp, "%d°");
        lv_obj_set_x(lv_label_36, 0);
        lv_obj_set_y(lv_label_36, -12);
        lv_obj_set_align(lv_label_36, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_36, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_36, bui_32, 0);

        lv_obj_t * lv_label_37 = lv_label_create(lv_obj_37);
        lv_label_set_text(lv_label_37, "Temperature");
        lv_obj_set_x(lv_label_37, 0);
        lv_obj_set_y(lv_label_37, 22);
        lv_obj_set_align(lv_label_37, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_37, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_37, mui_12, 0);

        lv_obj_t * lv_label_38 = lv_label_create(lv_obj_31);
        lv_label_set_text(lv_label_38, "70m");
        lv_obj_set_x(lv_label_38, 156);
        lv_obj_set_y(lv_label_38, 62);
        lv_obj_set_style_text_color(lv_label_38, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_38, bui_16, 0);

        lv_obj_t * lv_label_39 = lv_label_create(lv_obj_31);
        lv_label_set_text(lv_label_39, "First Floor");
        lv_obj_set_x(lv_label_39, 156);
        lv_obj_set_y(lv_label_39, 82);
        lv_obj_set_style_text_color(lv_label_39, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_39, bui_12, 0);

        lv_obj_t * lv_label_40 = lv_label_create(lv_obj_31);
        lv_label_set_text(lv_label_40, "50m");
        lv_obj_set_x(lv_label_40, 244);
        lv_obj_set_y(lv_label_40, 62);
        lv_obj_set_style_text_color(lv_label_40, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_40, bui_16, 0);

        lv_obj_t * lv_label_41 = lv_label_create(lv_obj_31);
        lv_label_set_text(lv_label_41, "time");
        lv_obj_set_x(lv_label_41, 244);
        lv_obj_set_y(lv_label_41, 82);
        lv_obj_set_style_text_color(lv_label_41, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_41, bui_12, 0);

        lv_obj_t * lv_label_42 = lv_label_create(lv_obj_31);
        lv_label_set_text(lv_label_42, "From");
        lv_obj_set_x(lv_label_42, 156);
        lv_obj_set_y(lv_label_42, 118);
        lv_obj_set_style_text_color(lv_label_42, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_42, bui_12, 0);

        lv_obj_t * lv_label_43 = lv_label_create(lv_obj_31);
        lv_label_set_text(lv_label_43, "12:30 PM");
        lv_obj_set_x(lv_label_43, 156);
        lv_obj_set_y(lv_label_43, 134);
        lv_obj_set_style_text_color(lv_label_43, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_43, bui_16, 0);

        lv_obj_t * lv_label_44 = lv_label_create(lv_obj_31);
        lv_label_set_text(lv_label_44, "To");
        lv_obj_set_x(lv_label_44, 244);
        lv_obj_set_y(lv_label_44, 118);
        lv_obj_set_style_text_color(lv_label_44, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_44, bui_12, 0);

        lv_obj_t * lv_label_45 = lv_label_create(lv_obj_31);
        lv_label_set_text(lv_label_45, "2:02 AM");
        lv_obj_set_x(lv_label_45, 244);
        lv_obj_set_y(lv_label_45, 134);
        lv_obj_set_style_text_color(lv_label_45, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_45, bui_16, 0);

        lv_obj_t * lv_obj_38 = lv_obj_create(lv_obj_0);
        lv_obj_set_x(lv_obj_38, 432);
        lv_obj_set_y(lv_obj_38, 274);
        lv_obj_set_width(lv_obj_38, 356);
        lv_obj_set_height(lv_obj_38, 194);
        lv_obj_set_style_bg_color(lv_obj_38, lv_color_hex(0x262626), 0);
        lv_obj_set_style_bg_opa(lv_obj_38, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_38, 0, 0);
        lv_obj_set_style_border_width(lv_obj_38, 1, 0);
        lv_obj_set_style_border_color(lv_obj_38, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_38, 24, 0);
        lv_obj_t * lv_label_46 = lv_label_create(lv_obj_38);
        lv_label_set_text(lv_label_46, "Electricity Consumed");
        lv_obj_set_x(lv_label_46, 16);
        lv_obj_set_y(lv_label_46, 12);
        lv_obj_set_style_text_color(lv_label_46, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_46, bui_16, 0);

        lv_obj_t * lv_obj_39 = lv_obj_create(lv_obj_38);
        lv_obj_set_x(lv_obj_39, 276);
        lv_obj_set_y(lv_obj_39, 10);
        lv_obj_set_width(lv_obj_39, 64);
        lv_obj_set_height(lv_obj_39, 24);
        lv_obj_set_style_bg_color(lv_obj_39, lv_color_hex(0x1A1A1A), 0);
        lv_obj_set_style_bg_opa(lv_obj_39, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_39, 0, 0);
        lv_obj_set_style_border_width(lv_obj_39, 1, 0);
        lv_obj_set_style_border_color(lv_obj_39, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_39, 12, 0);
        lv_obj_t * lv_label_47 = lv_label_create(lv_obj_39);
        lv_label_set_text(lv_label_47, "Month");
        lv_obj_set_x(lv_label_47, 0);
        lv_obj_set_y(lv_label_47, 0);
        lv_obj_set_align(lv_label_47, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_47, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_47, bui_12, 0);

        lv_obj_t * lv_obj_40 = lv_obj_create(lv_obj_38);
        lv_obj_set_x(lv_obj_40, 14);
        lv_obj_set_y(lv_obj_40, 44);
        lv_obj_set_width(lv_obj_40, 328);
        lv_obj_set_height(lv_obj_40, 142);
        lv_obj_set_style_bg_color(lv_obj_40, lv_color_hex(0x1C1C1C), 0);
        lv_obj_set_style_bg_opa(lv_obj_40, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_40, 0, 0);
        lv_obj_set_style_border_width(lv_obj_40, 0, 0);
        lv_obj_set_style_radius(lv_obj_40, 10, 0);

        lv_obj_t * lv_obj_41 = lv_obj_create(lv_obj_38);
        lv_obj_set_x(lv_obj_41, 48);
        lv_obj_set_y(lv_obj_41, 152);
        lv_obj_set_width(lv_obj_41, 286);
        lv_obj_set_height(lv_obj_41, 1);
        lv_obj_set_style_bg_color(lv_obj_41, lv_color_hex(0x3C3C3C), 0);
        lv_obj_set_style_bg_opa(lv_obj_41, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_41, 0, 0);
        lv_obj_set_style_border_width(lv_obj_41, 0, 0);
        lv_obj_set_style_radius(lv_obj_41, 0, 0);

        lv_obj_t * lv_label_48 = lv_label_create(lv_obj_38);
        lv_label_set_text(lv_label_48, "0");
        lv_obj_set_x(lv_label_48, 22);
        lv_obj_set_y(lv_label_48, 145);
        lv_obj_set_style_text_color(lv_label_48, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_48, bui_12, 0);

        lv_obj_t * lv_obj_42 = lv_obj_create(lv_obj_38);
        lv_obj_set_x(lv_obj_42, 48);
        lv_obj_set_y(lv_obj_42, 136);
        lv_obj_set_width(lv_obj_42, 286);
        lv_obj_set_height(lv_obj_42, 1);
        lv_obj_set_style_bg_color(lv_obj_42, lv_color_hex(0x3C3C3C), 0);
        lv_obj_set_style_bg_opa(lv_obj_42, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_42, 0, 0);
        lv_obj_set_style_border_width(lv_obj_42, 0, 0);
        lv_obj_set_style_radius(lv_obj_42, 0, 0);

        lv_obj_t * lv_label_49 = lv_label_create(lv_obj_38);
        lv_label_set_text(lv_label_49, "10");
        lv_obj_set_x(lv_label_49, 22);
        lv_obj_set_y(lv_label_49, 129);
        lv_obj_set_style_text_color(lv_label_49, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_49, bui_12, 0);

        lv_obj_t * lv_obj_43 = lv_obj_create(lv_obj_38);
        lv_obj_set_x(lv_obj_43, 48);
        lv_obj_set_y(lv_obj_43, 120);
        lv_obj_set_width(lv_obj_43, 286);
        lv_obj_set_height(lv_obj_43, 1);
        lv_obj_set_style_bg_color(lv_obj_43, lv_color_hex(0x3C3C3C), 0);
        lv_obj_set_style_bg_opa(lv_obj_43, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_43, 0, 0);
        lv_obj_set_style_border_width(lv_obj_43, 0, 0);
        lv_obj_set_style_radius(lv_obj_43, 0, 0);

        lv_obj_t * lv_label_50 = lv_label_create(lv_obj_38);
        lv_label_set_text(lv_label_50, "20");
        lv_obj_set_x(lv_label_50, 22);
        lv_obj_set_y(lv_label_50, 113);
        lv_obj_set_style_text_color(lv_label_50, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_50, bui_12, 0);

        lv_obj_t * lv_obj_44 = lv_obj_create(lv_obj_38);
        lv_obj_set_x(lv_obj_44, 48);
        lv_obj_set_y(lv_obj_44, 104);
        lv_obj_set_width(lv_obj_44, 286);
        lv_obj_set_height(lv_obj_44, 1);
        lv_obj_set_style_bg_color(lv_obj_44, lv_color_hex(0x3C3C3C), 0);
        lv_obj_set_style_bg_opa(lv_obj_44, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_44, 0, 0);
        lv_obj_set_style_border_width(lv_obj_44, 0, 0);
        lv_obj_set_style_radius(lv_obj_44, 0, 0);

        lv_obj_t * lv_label_51 = lv_label_create(lv_obj_38);
        lv_label_set_text(lv_label_51, "30");
        lv_obj_set_x(lv_label_51, 22);
        lv_obj_set_y(lv_label_51, 97);
        lv_obj_set_style_text_color(lv_label_51, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_51, bui_12, 0);

        lv_obj_t * lv_obj_45 = lv_obj_create(lv_obj_38);
        lv_obj_set_x(lv_obj_45, 48);
        lv_obj_set_y(lv_obj_45, 88);
        lv_obj_set_width(lv_obj_45, 286);
        lv_obj_set_height(lv_obj_45, 1);
        lv_obj_set_style_bg_color(lv_obj_45, lv_color_hex(0x3C3C3C), 0);
        lv_obj_set_style_bg_opa(lv_obj_45, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_45, 0, 0);
        lv_obj_set_style_border_width(lv_obj_45, 0, 0);
        lv_obj_set_style_radius(lv_obj_45, 0, 0);

        lv_obj_t * lv_label_52 = lv_label_create(lv_obj_38);
        lv_label_set_text(lv_label_52, "40");
        lv_obj_set_x(lv_label_52, 22);
        lv_obj_set_y(lv_label_52, 81);
        lv_obj_set_style_text_color(lv_label_52, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_52, bui_12, 0);

        lv_obj_t * lv_obj_46 = lv_obj_create(lv_obj_38);
        lv_obj_set_x(lv_obj_46, 56);
        lv_obj_set_y(lv_obj_46, 73);
        lv_obj_set_width(lv_obj_46, 286);
        lv_obj_set_height(lv_obj_46, 1);
        lv_obj_set_style_bg_color(lv_obj_46, lv_color_hex(0x3C3C3C), 0);
        lv_obj_set_style_bg_opa(lv_obj_46, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_46, 0, 0);
        lv_obj_set_style_border_width(lv_obj_46, 0, 0);
        lv_obj_set_style_radius(lv_obj_46, 0, 0);

        lv_obj_t * lv_label_53 = lv_label_create(lv_obj_38);
        lv_label_set_text(lv_label_53, "50");
        lv_obj_set_x(lv_label_53, 22);
        lv_obj_set_y(lv_label_53, 65);
        lv_obj_set_style_text_color(lv_label_53, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_53, bui_12, 0);

        lv_obj_t * lv_obj_47 = lv_obj_create(lv_obj_38);
        lv_obj_set_x(lv_obj_47, 48);
        lv_obj_set_y(lv_obj_47, 56);
        lv_obj_set_width(lv_obj_47, 286);
        lv_obj_set_height(lv_obj_47, 1);
        lv_obj_set_style_bg_color(lv_obj_47, lv_color_hex(0x3C3C3C), 0);
        lv_obj_set_style_bg_opa(lv_obj_47, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_47, 0, 0);
        lv_obj_set_style_border_width(lv_obj_47, 0, 0);
        lv_obj_set_style_radius(lv_obj_47, 0, 0);

        lv_obj_t * lv_label_54 = lv_label_create(lv_obj_38);
        lv_label_set_text(lv_label_54, "60");
        lv_obj_set_x(lv_label_54, 22);
        lv_obj_set_y(lv_label_54, 49);
        lv_obj_set_style_text_color(lv_label_54, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_54, bui_12, 0);

        lv_obj_t * lv_label_55 = lv_label_create(lv_obj_38);
        lv_label_set_text(lv_label_55, "Jan");
        lv_obj_set_x(lv_label_55, 37);
        lv_obj_set_y(lv_label_55, 160);
        lv_obj_set_style_text_color(lv_label_55, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_55, bui_12, 0);

        lv_obj_t * lv_label_56 = lv_label_create(lv_obj_38);
        lv_label_set_text(lv_label_56, "Feb");
        lv_obj_set_x(lv_label_56, 63);
        lv_obj_set_y(lv_label_56, 160);
        lv_obj_set_style_text_color(lv_label_56, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_56, bui_12, 0);

        lv_obj_t * lv_label_57 = lv_label_create(lv_obj_38);
        lv_label_set_text(lv_label_57, "Mar");
        lv_obj_set_x(lv_label_57, 89);
        lv_obj_set_y(lv_label_57, 160);
        lv_obj_set_style_text_color(lv_label_57, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_57, bui_12, 0);

        lv_obj_t * lv_label_58 = lv_label_create(lv_obj_38);
        lv_label_set_text(lv_label_58, "Apr");
        lv_obj_set_x(lv_label_58, 115);
        lv_obj_set_y(lv_label_58, 160);
        lv_obj_set_style_text_color(lv_label_58, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_58, bui_12, 0);

        lv_obj_t * lv_label_59 = lv_label_create(lv_obj_38);
        lv_label_set_text(lv_label_59, "May");
        lv_obj_set_x(lv_label_59, 141);
        lv_obj_set_y(lv_label_59, 160);
        lv_obj_set_style_text_color(lv_label_59, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_59, bui_12, 0);

        lv_obj_t * lv_label_60 = lv_label_create(lv_obj_38);
        lv_label_set_text(lv_label_60, "Jun");
        lv_obj_set_x(lv_label_60, 167);
        lv_obj_set_y(lv_label_60, 160);
        lv_obj_set_style_text_color(lv_label_60, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_60, bui_12, 0);

        lv_obj_t * lv_label_61 = lv_label_create(lv_obj_38);
        lv_label_set_text(lv_label_61, "Jul");
        lv_obj_set_x(lv_label_61, 193);
        lv_obj_set_y(lv_label_61, 160);
        lv_obj_set_style_text_color(lv_label_61, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_61, bui_12, 0);

        lv_obj_t * lv_label_62 = lv_label_create(lv_obj_38);
        lv_label_set_text(lv_label_62, "Aug");
        lv_obj_set_x(lv_label_62, 219);
        lv_obj_set_y(lv_label_62, 160);
        lv_obj_set_style_text_color(lv_label_62, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_62, bui_12, 0);

        lv_obj_t * lv_label_63 = lv_label_create(lv_obj_38);
        lv_label_set_text(lv_label_63, "Sep");
        lv_obj_set_x(lv_label_63, 245);
        lv_obj_set_y(lv_label_63, 160);
        lv_obj_set_style_text_color(lv_label_63, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_63, bui_12, 0);

        lv_obj_t * lv_label_64 = lv_label_create(lv_obj_38);
        lv_label_set_text(lv_label_64, "Oct");
        lv_obj_set_x(lv_label_64, 271);
        lv_obj_set_y(lv_label_64, 160);
        lv_obj_set_style_text_color(lv_label_64, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_64, bui_12, 0);

        lv_obj_t * lv_label_65 = lv_label_create(lv_obj_38);
        lv_label_set_text(lv_label_65, "Nov");
        lv_obj_set_x(lv_label_65, 297);
        lv_obj_set_y(lv_label_65, 160);
        lv_obj_set_style_text_color(lv_label_65, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_65, bui_12, 0);

        lv_obj_t * lv_label_66 = lv_label_create(lv_obj_38);
        lv_label_set_text(lv_label_66, "Dec");
        lv_obj_set_x(lv_label_66, 323);
        lv_obj_set_y(lv_label_66, 160);
        lv_obj_set_style_text_color(lv_label_66, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_66, bui_12, 0);

        lv_obj_t * lv_chart_0 = lv_chart_create(lv_obj_38);
        lv_obj_set_x(lv_chart_0, 48);
        lv_obj_set_y(lv_chart_0, 56);
        lv_obj_set_width(lv_chart_0, 286);
        lv_obj_set_height(lv_chart_0, 96);
        lv_chart_set_type(lv_chart_0, LV_CHART_TYPE_LINE);
        lv_chart_set_point_count(lv_chart_0, 12);
        lv_chart_set_hor_div_line_count(lv_chart_0, 0);
        lv_chart_set_ver_div_line_count(lv_chart_0, 0);
        lv_obj_set_style_bg_opa(lv_chart_0, 0, 0);
        lv_obj_set_style_border_width(lv_chart_0, 0, 0);
        lv_obj_set_style_pad_all(lv_chart_0, 0, 0);
        lv_obj_set_style_line_width(lv_chart_0, 2, LV_PART_ITEMS);
        lv_obj_set_style_width(lv_chart_0, 6, LV_PART_INDICATOR);
        lv_obj_set_style_height(lv_chart_0, 6, LV_PART_INDICATOR);
        lv_chart_series_t * lv_chart_series_0 = lv_chart_add_series(lv_chart_0, lv_color_hex(0x00FF47), LV_CHART_AXIS_PRIMARY_Y);
        static const int32_t lv_chart_0_values_0[] = {17, 25, 42, 33, 53, 55, 57, 68, 50, 85, 83, 87};
        lv_chart_set_series_values(lv_chart_0, lv_chart_series_0, lv_chart_0_values_0, 12);

        the_root = lv_obj_0;
    }
    #endif

    LV_TRACE_OBJ_CREATE("finished");

    return the_root;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

