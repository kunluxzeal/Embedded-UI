/**
 * @file kitchen_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "kitchen_gen.h"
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

lv_obj_t * kitchen_create(void)
{
    LV_TRACE_OBJ_CREATE("begin");


    lv_obj_t * the_root = NULL;

    #if LVGL_UI_TEST2_CHECK_COMPILE_TARGET(LVGL_UI_TEST2_TARGET_ALL)
    if (lvgl_ui_test2_check_target(LVGL_UI_TEST2_TARGET_ALL)) {
        lv_obj_t * lv_obj_0 = lv_obj_create(NULL);
        lv_obj_set_name_static(lv_obj_0, "kitchen_#");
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
        lv_obj_set_style_text_color(lv_label_1, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_1, bui_14, 0);

        lv_obj_add_screen_create_event(lv_obj_2, LV_EVENT_CLICKED, bedroom_create, LV_SCREEN_LOAD_ANIM_NONE, 0, 0);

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
        lv_obj_set_style_text_color(lv_label_3, lv_color_hex(0x00FF47), 0);
        lv_obj_set_style_text_font(lv_label_3, bui_14, 0);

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
        lv_label_set_text(lv_label_6, "Appliances");
        lv_obj_set_x(lv_label_6, 16);
        lv_obj_set_y(lv_label_6, 10);
        lv_obj_set_style_text_color(lv_label_6, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_6, bui_16, 0);

        lv_obj_t * lv_obj_11 = lv_obj_create(lv_obj_10);
        lv_obj_set_x(lv_obj_11, 12);
        lv_obj_set_y(lv_obj_11, 44);
        lv_obj_set_width(lv_obj_11, 102);
        lv_obj_set_height(lv_obj_11, 78);
        lv_obj_set_style_bg_color(lv_obj_11, lv_color_hex(0x000000), 0);
        lv_obj_set_style_bg_opa(lv_obj_11, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_11, 0, 0);
        lv_obj_set_style_border_width(lv_obj_11, 1, 0);
        lv_obj_set_style_border_color(lv_obj_11, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_11, 16, 0);
        lv_obj_t * lv_image_8 = lv_image_create(lv_obj_11);
        lv_image_set_src(lv_image_8, icon_snowflake);
        lv_obj_set_x(lv_image_8, 10);
        lv_obj_set_y(lv_image_8, 8);

        lv_obj_t * lv_label_7 = lv_label_create(lv_obj_11);
        lv_label_set_text(lv_label_7, "Fridge");
        lv_obj_set_x(lv_label_7, 10);
        lv_obj_set_y(lv_label_7, 34);
        lv_obj_set_style_text_color(lv_label_7, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_7, bui_12, 0);

        lv_obj_t * lv_label_8 = lv_label_create(lv_obj_11);
        lv_label_set_text(lv_label_8, "4° - Normal");
        lv_obj_set_x(lv_label_8, 10);
        lv_obj_set_y(lv_label_8, 52);
        lv_obj_set_style_text_color(lv_label_8, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_8, bui_12, 0);

        lv_obj_t * lv_obj_12 = lv_obj_create(lv_obj_10);
        lv_obj_set_x(lv_obj_12, 119);
        lv_obj_set_y(lv_obj_12, 44);
        lv_obj_set_width(lv_obj_12, 102);
        lv_obj_set_height(lv_obj_12, 78);
        lv_obj_set_style_bg_color(lv_obj_12, lv_color_hex(0x000000), 0);
        lv_obj_set_style_bg_opa(lv_obj_12, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_12, 0, 0);
        lv_obj_set_style_border_width(lv_obj_12, 1, 0);
        lv_obj_set_style_border_color(lv_obj_12, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_12, 16, 0);
        lv_obj_t * lv_image_9 = lv_image_create(lv_obj_12);
        lv_image_set_src(lv_image_9, icon_thermostat);
        lv_obj_set_x(lv_image_9, 10);
        lv_obj_set_y(lv_image_9, 8);

        lv_obj_t * lv_label_9 = lv_label_create(lv_obj_12);
        lv_label_set_text(lv_label_9, "Oven");
        lv_obj_set_x(lv_label_9, 10);
        lv_obj_set_y(lv_label_9, 34);
        lv_obj_set_style_text_color(lv_label_9, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_9, bui_12, 0);

        lv_obj_t * lv_label_10 = lv_label_create(lv_obj_12);
        lv_label_set_text(lv_label_10, "Baking 180°");
        lv_obj_set_x(lv_label_10, 10);
        lv_obj_set_y(lv_label_10, 52);
        lv_obj_set_style_text_color(lv_label_10, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_10, bui_12, 0);

        lv_obj_t * lv_obj_13 = lv_obj_create(lv_obj_10);
        lv_obj_set_x(lv_obj_13, 226);
        lv_obj_set_y(lv_obj_13, 44);
        lv_obj_set_width(lv_obj_13, 102);
        lv_obj_set_height(lv_obj_13, 78);
        lv_obj_set_style_bg_color(lv_obj_13, lv_color_hex(0x000000), 0);
        lv_obj_set_style_bg_opa(lv_obj_13, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_13, 0, 0);
        lv_obj_set_style_border_width(lv_obj_13, 1, 0);
        lv_obj_set_style_border_color(lv_obj_13, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_13, 16, 0);
        lv_obj_t * lv_image_10 = lv_image_create(lv_obj_13);
        lv_image_set_src(lv_image_10, icon_purifier);
        lv_obj_set_x(lv_image_10, 10);
        lv_obj_set_y(lv_image_10, 8);

        lv_obj_t * lv_label_11 = lv_label_create(lv_obj_13);
        lv_label_set_text(lv_label_11, "Range Hood");
        lv_obj_set_x(lv_label_11, 10);
        lv_obj_set_y(lv_label_11, 34);
        lv_obj_set_style_text_color(lv_label_11, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_11, bui_12, 0);

        lv_obj_t * lv_label_12 = lv_label_create(lv_obj_13);
        lv_label_set_text(lv_label_12, "Low speed");
        lv_obj_set_x(lv_label_12, 10);
        lv_obj_set_y(lv_label_12, 52);
        lv_obj_set_style_text_color(lv_label_12, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_12, mui_12, 0);

        lv_obj_t * lv_obj_14 = lv_obj_create(lv_obj_10);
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
        lv_obj_t * lv_image_11 = lv_image_create(lv_obj_14);
        lv_image_set_src(lv_image_11, icon_lamp);
        lv_obj_set_x(lv_image_11, 10);
        lv_obj_set_y(lv_image_11, 8);

        lv_obj_t * lv_label_13 = lv_label_create(lv_obj_14);
        lv_label_set_text(lv_label_13, "Lights");
        lv_obj_set_x(lv_label_13, 10);
        lv_obj_set_y(lv_label_13, 34);
        lv_obj_set_style_text_color(lv_label_13, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_13, bui_12, 0);

        lv_obj_t * lv_label_14 = lv_label_create(lv_obj_14);
        lv_label_set_text(lv_label_14, "On - 80%");
        lv_obj_set_x(lv_label_14, 10);
        lv_obj_set_y(lv_label_14, 52);
        lv_obj_set_style_text_color(lv_label_14, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_14, mui_12, 0);

        lv_obj_t * lv_obj_15 = lv_obj_create(lv_obj_10);
        lv_obj_set_x(lv_obj_15, 119);
        lv_obj_set_y(lv_obj_15, 128);
        lv_obj_set_width(lv_obj_15, 102);
        lv_obj_set_height(lv_obj_15, 78);
        lv_obj_set_style_bg_color(lv_obj_15, lv_color_hex(0x000000), 0);
        lv_obj_set_style_bg_opa(lv_obj_15, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_15, 0, 0);
        lv_obj_set_style_border_width(lv_obj_15, 1, 0);
        lv_obj_set_style_border_color(lv_obj_15, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_15, 16, 0);
        lv_obj_t * lv_image_12 = lv_image_create(lv_obj_15);
        lv_image_set_src(lv_image_12, icon_tv);
        lv_obj_set_x(lv_image_12, 10);
        lv_obj_set_y(lv_image_12, 8);

        lv_obj_t * lv_label_15 = lv_label_create(lv_obj_15);
        lv_label_set_text(lv_label_15, "Display");
        lv_obj_set_x(lv_label_15, 10);
        lv_obj_set_y(lv_label_15, 34);
        lv_obj_set_style_text_color(lv_label_15, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_15, bui_12, 0);

        lv_obj_t * lv_label_16 = lv_label_create(lv_obj_15);
        lv_label_set_text(lv_label_16, "Standby");
        lv_obj_set_x(lv_label_16, 10);
        lv_obj_set_y(lv_label_16, 52);
        lv_obj_set_style_text_color(lv_label_16, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_16, mui_12, 0);

        lv_obj_t * lv_obj_16 = lv_obj_create(lv_obj_10);
        lv_obj_set_x(lv_obj_16, 226);
        lv_obj_set_y(lv_obj_16, 128);
        lv_obj_set_width(lv_obj_16, 102);
        lv_obj_set_height(lv_obj_16, 78);
        lv_obj_set_style_bg_color(lv_obj_16, lv_color_hex(0x000000), 0);
        lv_obj_set_style_bg_color(lv_obj_16, lv_color_hex(0x1A1A1A), LV_STATE_PRESSED);
        lv_obj_set_style_bg_opa(lv_obj_16, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_16, 0, 0);
        lv_obj_set_style_border_width(lv_obj_16, 1, 0);
        lv_obj_set_style_border_color(lv_obj_16, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_16, 16, 0);
        lv_obj_t * lv_label_17 = lv_label_create(lv_obj_16);
        lv_label_set_text(lv_label_17, "+");
        lv_obj_set_x(lv_label_17, 0);
        lv_obj_set_y(lv_label_17, 8);
        lv_obj_set_align(lv_label_17, LV_ALIGN_TOP_MID);
        lv_obj_set_style_text_color(lv_label_17, lv_color_hex(0x00FF47), 0);
        lv_obj_set_style_text_font(lv_label_17, bui_20, 0);

        lv_obj_t * lv_label_18 = lv_label_create(lv_obj_16);
        lv_label_set_text(lv_label_18, "Add More");
        lv_obj_set_x(lv_label_18, 0);
        lv_obj_set_y(lv_label_18, 34);
        lv_obj_set_align(lv_label_18, LV_ALIGN_TOP_MID);
        lv_obj_set_style_text_color(lv_label_18, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_18, bui_12, 0);

        lv_obj_t * lv_label_19 = lv_label_create(lv_obj_16);
        lv_label_set_text(lv_label_19, "Appliances");
        lv_obj_set_x(lv_label_19, 0);
        lv_obj_set_y(lv_label_19, 52);
        lv_obj_set_align(lv_label_19, LV_ALIGN_TOP_MID);
        lv_obj_set_style_text_color(lv_label_19, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_19, bui_12, 0);

        lv_obj_t * lv_obj_17 = lv_obj_create(lv_obj_0);
        lv_obj_set_x(lv_obj_17, 432);
        lv_obj_set_y(lv_obj_17, 48);
        lv_obj_set_width(lv_obj_17, 180);
        lv_obj_set_height(lv_obj_17, 214);
        lv_obj_set_style_bg_color(lv_obj_17, lv_color_hex(0x262626), 0);
        lv_obj_set_style_bg_opa(lv_obj_17, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_17, 0, 0);
        lv_obj_set_style_border_width(lv_obj_17, 1, 0);
        lv_obj_set_style_border_color(lv_obj_17, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_17, 24, 0);
        lv_obj_t * lv_label_20 = lv_label_create(lv_obj_17);
        lv_label_set_text(lv_label_20, "Cooking Timer");
        lv_obj_set_x(lv_label_20, 16);
        lv_obj_set_y(lv_label_20, 10);
        lv_obj_set_style_text_color(lv_label_20, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_20, bui_16, 0);

        lv_obj_t * lv_obj_18 = lv_obj_create(lv_obj_17);
        lv_obj_set_x(lv_obj_18, 12);
        lv_obj_set_y(lv_obj_18, 42);
        lv_obj_set_width(lv_obj_18, 156);
        lv_obj_set_height(lv_obj_18, 76);
        lv_obj_set_style_bg_color(lv_obj_18, lv_color_hex(0x000000), 0);
        lv_obj_set_style_bg_opa(lv_obj_18, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_18, 0, 0);
        lv_obj_set_style_border_width(lv_obj_18, 1, 0);
        lv_obj_set_style_border_color(lv_obj_18, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_18, 16, 0);
        lv_obj_t * lv_label_21 = lv_label_create(lv_obj_18);
        lv_label_set_text(lv_label_21, "12:30");
        lv_obj_set_x(lv_label_21, 0);
        lv_obj_set_y(lv_label_21, 10);
        lv_obj_set_align(lv_label_21, LV_ALIGN_TOP_MID);
        lv_obj_set_style_text_color(lv_label_21, lv_color_hex(0x00FF47), 0);
        lv_obj_set_style_text_font(lv_label_21, bui_32, 0);

        lv_obj_t * lv_label_22 = lv_label_create(lv_obj_18);
        lv_label_set_text(lv_label_22, "Pasta - boiling");
        lv_obj_set_x(lv_label_22, 0);
        lv_obj_set_y(lv_label_22, 54);
        lv_obj_set_align(lv_label_22, LV_ALIGN_TOP_MID);
        lv_obj_set_style_text_color(lv_label_22, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_22, mui_12, 0);

        lv_obj_t * lv_bar_0 = lv_bar_create(lv_obj_17);
        lv_obj_set_x(lv_bar_0, 12);
        lv_obj_set_y(lv_bar_0, 132);
        lv_obj_set_width(lv_bar_0, 156);
        lv_obj_set_height(lv_bar_0, 6);
        lv_bar_set_min_value(lv_bar_0, 0);
        lv_bar_set_max_value(lv_bar_0, 100);
        lv_bar_set_value(lv_bar_0, 40, false);
        lv_obj_set_style_bg_color(lv_bar_0, lv_color_hex(0x3C3C3C), LV_PART_MAIN);
        lv_obj_set_style_bg_opa(lv_bar_0, 255, LV_PART_MAIN);
        lv_obj_set_style_radius(lv_bar_0, 3, LV_PART_MAIN);
        lv_obj_set_style_bg_color(lv_bar_0, lv_color_hex(0x00FF47), LV_PART_INDICATOR);
        lv_obj_set_style_bg_opa(lv_bar_0, 255, LV_PART_INDICATOR);
        lv_obj_set_style_radius(lv_bar_0, 3, LV_PART_INDICATOR);

        lv_obj_t * lv_obj_19 = lv_obj_create(lv_obj_17);
        lv_obj_set_x(lv_obj_19, 12);
        lv_obj_set_y(lv_obj_19, 156);
        lv_obj_set_width(lv_obj_19, 74);
        lv_obj_set_height(lv_obj_19, 32);
        lv_obj_set_style_bg_color(lv_obj_19, lv_color_hex(0x00FF47), 0);
        lv_obj_set_style_bg_color(lv_obj_19, lv_color_hex(0x00B336), LV_STATE_PRESSED);
        lv_obj_set_style_bg_opa(lv_obj_19, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_19, 0, 0);
        lv_obj_set_style_border_width(lv_obj_19, 0, 0);
        lv_obj_set_style_radius(lv_obj_19, 16, 0);
        lv_obj_t * lv_label_23 = lv_label_create(lv_obj_19);
        lv_label_set_text(lv_label_23, "Start");
        lv_obj_set_align(lv_label_23, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_23, lv_color_hex(0x000000), 0);
        lv_obj_set_style_text_font(lv_label_23, bui_12, 0);

        lv_obj_t * lv_obj_20 = lv_obj_create(lv_obj_17);
        lv_obj_set_x(lv_obj_20, 94);
        lv_obj_set_y(lv_obj_20, 156);
        lv_obj_set_width(lv_obj_20, 74);
        lv_obj_set_height(lv_obj_20, 32);
        lv_obj_set_style_bg_color(lv_obj_20, lv_color_hex(0x1A1A1A), 0);
        lv_obj_set_style_bg_color(lv_obj_20, lv_color_hex(0x3A3A3A), LV_STATE_PRESSED);
        lv_obj_set_style_bg_opa(lv_obj_20, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_20, 0, 0);
        lv_obj_set_style_border_width(lv_obj_20, 1, 0);
        lv_obj_set_style_border_color(lv_obj_20, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_20, 16, 0);
        lv_obj_t * lv_label_24 = lv_label_create(lv_obj_20);
        lv_label_set_text(lv_label_24, "Reset");
        lv_obj_set_align(lv_label_24, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_24, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_24, bui_12, 0);

        lv_obj_t * lv_obj_21 = lv_obj_create(lv_obj_0);
        lv_obj_set_x(lv_obj_21, 624);
        lv_obj_set_y(lv_obj_21, 48);
        lv_obj_set_width(lv_obj_21, 164);
        lv_obj_set_height(lv_obj_21, 214);
        lv_obj_set_style_bg_color(lv_obj_21, lv_color_hex(0x262626), 0);
        lv_obj_set_style_bg_opa(lv_obj_21, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_21, 0, 0);
        lv_obj_set_style_border_width(lv_obj_21, 1, 0);
        lv_obj_set_style_border_color(lv_obj_21, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_21, 24, 0);
        lv_obj_t * lv_label_25 = lv_label_create(lv_obj_21);
        lv_label_set_text(lv_label_25, "Shopping List");
        lv_obj_set_x(lv_label_25, 16);
        lv_obj_set_y(lv_label_25, 10);
        lv_obj_set_style_text_color(lv_label_25, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_25, bui_16, 0);

        lv_obj_t * lv_label_26 = lv_label_create(lv_obj_21);
        lv_label_set_text(lv_label_26, "Milk");
        lv_obj_set_x(lv_label_26, 16);
        lv_obj_set_y(lv_label_26, 48);
        lv_obj_set_style_text_color(lv_label_26, lv_color_hex(0xD0D0D0), 0);
        lv_obj_set_style_text_font(lv_label_26, bui_12, 0);

        lv_obj_t * lv_obj_22 = lv_obj_create(lv_obj_21);
        lv_obj_set_x(lv_obj_22, 134);
        lv_obj_set_y(lv_obj_22, 48);
        lv_obj_set_width(lv_obj_22, 14);
        lv_obj_set_height(lv_obj_22, 14);
        lv_obj_set_style_bg_color(lv_obj_22, lv_color_hex(0x00FF47), 0);
        lv_obj_set_style_bg_opa(lv_obj_22, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_22, 0, 0);
        lv_obj_set_style_border_width(lv_obj_22, 0, 0);
        lv_obj_set_style_radius(lv_obj_22, 7, 0);

        lv_obj_t * lv_label_27 = lv_label_create(lv_obj_21);
        lv_label_set_text(lv_label_27, "Eggs");
        lv_obj_set_x(lv_label_27, 16);
        lv_obj_set_y(lv_label_27, 80);
        lv_obj_set_style_text_color(lv_label_27, lv_color_hex(0xD0D0D0), 0);
        lv_obj_set_style_text_font(lv_label_27, bui_12, 0);

        lv_obj_t * lv_obj_23 = lv_obj_create(lv_obj_21);
        lv_obj_set_x(lv_obj_23, 134);
        lv_obj_set_y(lv_obj_23, 80);
        lv_obj_set_width(lv_obj_23, 14);
        lv_obj_set_height(lv_obj_23, 14);
        lv_obj_set_style_bg_color(lv_obj_23, lv_color_hex(0x00FF47), 0);
        lv_obj_set_style_bg_opa(lv_obj_23, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_23, 0, 0);
        lv_obj_set_style_border_width(lv_obj_23, 0, 0);
        lv_obj_set_style_radius(lv_obj_23, 7, 0);

        lv_obj_t * lv_label_28 = lv_label_create(lv_obj_21);
        lv_label_set_text(lv_label_28, "Rice");
        lv_obj_set_x(lv_label_28, 16);
        lv_obj_set_y(lv_label_28, 112);
        lv_obj_set_style_text_color(lv_label_28, lv_color_hex(0xD0D0D0), 0);
        lv_obj_set_style_text_font(lv_label_28, bui_12, 0);

        lv_obj_t * lv_obj_24 = lv_obj_create(lv_obj_21);
        lv_obj_set_x(lv_obj_24, 134);
        lv_obj_set_y(lv_obj_24, 112);
        lv_obj_set_width(lv_obj_24, 14);
        lv_obj_set_height(lv_obj_24, 14);
        lv_obj_set_style_bg_color(lv_obj_24, lv_color_hex(0x555555), 0);
        lv_obj_set_style_bg_opa(lv_obj_24, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_24, 0, 0);
        lv_obj_set_style_border_width(lv_obj_24, 0, 0);
        lv_obj_set_style_radius(lv_obj_24, 7, 0);

        lv_obj_t * lv_label_29 = lv_label_create(lv_obj_21);
        lv_label_set_text(lv_label_29, "Tomatoes");
        lv_obj_set_x(lv_label_29, 16);
        lv_obj_set_y(lv_label_29, 144);
        lv_obj_set_style_text_color(lv_label_29, lv_color_hex(0xD0D0D0), 0);
        lv_obj_set_style_text_font(lv_label_29, bui_12, 0);

        lv_obj_t * lv_obj_25 = lv_obj_create(lv_obj_21);
        lv_obj_set_x(lv_obj_25, 134);
        lv_obj_set_y(lv_obj_25, 144);
        lv_obj_set_width(lv_obj_25, 14);
        lv_obj_set_height(lv_obj_25, 14);
        lv_obj_set_style_bg_color(lv_obj_25, lv_color_hex(0x555555), 0);
        lv_obj_set_style_bg_opa(lv_obj_25, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_25, 0, 0);
        lv_obj_set_style_border_width(lv_obj_25, 0, 0);
        lv_obj_set_style_radius(lv_obj_25, 7, 0);

        lv_obj_t * lv_bar_1 = lv_bar_create(lv_obj_21);
        lv_obj_set_x(lv_bar_1, 16);
        lv_obj_set_y(lv_bar_1, 178);
        lv_obj_set_width(lv_bar_1, 132);
        lv_obj_set_height(lv_bar_1, 6);
        lv_bar_set_min_value(lv_bar_1, 0);
        lv_bar_set_max_value(lv_bar_1, 100);
        lv_bar_set_value(lv_bar_1, 50, false);
        lv_obj_set_style_bg_color(lv_bar_1, lv_color_hex(0x3C3C3C), LV_PART_MAIN);
        lv_obj_set_style_bg_opa(lv_bar_1, 255, LV_PART_MAIN);
        lv_obj_set_style_radius(lv_bar_1, 3, LV_PART_MAIN);
        lv_obj_set_style_bg_color(lv_bar_1, lv_color_hex(0x00FF47), LV_PART_INDICATOR);
        lv_obj_set_style_bg_opa(lv_bar_1, 255, LV_PART_INDICATOR);
        lv_obj_set_style_radius(lv_bar_1, 3, LV_PART_INDICATOR);

        lv_obj_t * lv_label_30 = lv_label_create(lv_obj_21);
        lv_label_set_text(lv_label_30, "2 of 4 bought");
        lv_obj_set_x(lv_label_30, 0);
        lv_obj_set_y(lv_label_30, 190);
        lv_obj_set_align(lv_label_30, LV_ALIGN_TOP_MID);
        lv_obj_set_style_text_color(lv_label_30, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_30, mui_12, 0);

        lv_obj_t * lv_obj_26 = lv_obj_create(lv_obj_0);
        lv_obj_set_x(lv_obj_26, 80);
        lv_obj_set_y(lv_obj_26, 274);
        lv_obj_set_width(lv_obj_26, 340);
        lv_obj_set_height(lv_obj_26, 194);
        lv_obj_set_style_bg_color(lv_obj_26, lv_color_hex(0x262626), 0);
        lv_obj_set_style_bg_opa(lv_obj_26, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_26, 0, 0);
        lv_obj_set_style_border_width(lv_obj_26, 1, 0);
        lv_obj_set_style_border_color(lv_obj_26, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_26, 24, 0);
        lv_obj_t * lv_label_31 = lv_label_create(lv_obj_26);
        lv_label_set_text(lv_label_31, "Oven");
        lv_obj_set_x(lv_label_31, 16);
        lv_obj_set_y(lv_label_31, 12);
        lv_obj_set_style_text_color(lv_label_31, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_31, bui_16, 0);

        lv_obj_t * lv_obj_27 = lv_obj_create(lv_obj_26);
        lv_obj_set_x(lv_obj_27, 266);
        lv_obj_set_y(lv_obj_27, 10);
        lv_obj_set_width(lv_obj_27, 58);
        lv_obj_set_height(lv_obj_27, 26);
        lv_obj_set_style_bg_color(lv_obj_27, lv_color_hex(0x00FF47), 0);
        lv_obj_set_style_bg_opa(lv_obj_27, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_27, 0, 0);
        lv_obj_set_style_border_width(lv_obj_27, 0, 0);
        lv_obj_set_style_radius(lv_obj_27, 13, 0);
        lv_obj_t * lv_label_32 = lv_label_create(lv_obj_27);
        lv_label_set_text(lv_label_32, "ON");
        lv_obj_set_align(lv_label_32, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_32, lv_color_hex(0x000000), 0);
        lv_obj_set_style_text_font(lv_label_32, bui_12, 0);

        lv_obj_t * lv_obj_28 = lv_obj_create(lv_obj_26);
        lv_obj_set_x(lv_obj_28, 14);
        lv_obj_set_y(lv_obj_28, 38);
        lv_obj_set_width(lv_obj_28, 312);
        lv_obj_set_height(lv_obj_28, 144);
        lv_obj_set_style_bg_color(lv_obj_28, lv_color_hex(0x1C1C1C), 0);
        lv_obj_set_style_bg_opa(lv_obj_28, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_28, 0, 0);
        lv_obj_set_style_border_width(lv_obj_28, 0, 0);
        lv_obj_set_style_radius(lv_obj_28, 10, 0);

        lv_obj_t * lv_obj_29 = lv_obj_create(lv_obj_26);
        lv_obj_set_x(lv_obj_29, 24);
        lv_obj_set_y(lv_obj_29, 48);
        lv_obj_set_width(lv_obj_29, 124);
        lv_obj_set_height(lv_obj_29, 124);
        lv_obj_set_style_bg_opa(lv_obj_29, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_29, 0, 0);
        lv_obj_set_style_border_width(lv_obj_29, 0, 0);
        lv_obj_t * lv_arc_0 = lv_arc_create(lv_obj_29);
        lv_obj_set_x(lv_arc_0, 0);
        lv_obj_set_y(lv_arc_0, 0);
        lv_obj_set_width(lv_arc_0, 124);
        lv_obj_set_height(lv_arc_0, 124);
        lv_arc_set_bg_start_angle(lv_arc_0, 135);
        lv_arc_set_bg_end_angle(lv_arc_0, 45);
        lv_arc_set_min_value(lv_arc_0, 5);
        lv_arc_set_max_value(lv_arc_0, 200);
        lv_arc_set_value(lv_arc_0, 180);
        lv_arc_bind_value(lv_arc_0, kitchen_temp);
        lv_arc_set_mode(lv_arc_0, LV_ARC_MODE_NORMAL);
        lv_obj_set_style_arc_color(lv_arc_0, lv_color_hex(0x303030), LV_PART_MAIN);
        lv_obj_set_style_arc_width(lv_arc_0, 7, LV_PART_MAIN);
        lv_obj_set_style_arc_rounded(lv_arc_0, true, LV_PART_MAIN);
        lv_obj_set_style_arc_color(lv_arc_0, lv_color_hex(0x00FF47), LV_PART_INDICATOR);
        lv_obj_set_style_arc_width(lv_arc_0, 7, LV_PART_INDICATOR);
        lv_obj_set_style_arc_rounded(lv_arc_0, true, LV_PART_INDICATOR);
        lv_obj_set_style_bg_opa(lv_arc_0, 0, LV_PART_KNOB);
        lv_obj_set_style_border_width(lv_arc_0, 0, 0);

        lv_obj_t * lv_obj_30 = lv_obj_create(lv_obj_29);
        lv_obj_set_x(lv_obj_30, 14);
        lv_obj_set_y(lv_obj_30, 14);
        lv_obj_set_width(lv_obj_30, 96);
        lv_obj_set_height(lv_obj_30, 96);
        lv_obj_set_style_bg_color(lv_obj_30, lv_color_hex(0x000000), 0);
        lv_obj_set_style_bg_opa(lv_obj_30, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_30, 0, 0);
        lv_obj_set_style_border_width(lv_obj_30, 0, 0);
        lv_obj_set_style_radius(lv_obj_30, 48, 0);
        lv_obj_t * lv_label_33 = lv_label_create(lv_obj_30);
        lv_label_bind_text(lv_label_33, kitchen_temp, "%d°");
        lv_obj_set_x(lv_label_33, 0);
        lv_obj_set_y(lv_label_33, -12);
        lv_obj_set_align(lv_label_33, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_33, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_33, bui_32, 0);

        lv_obj_t * lv_label_34 = lv_label_create(lv_obj_30);
        lv_label_set_text(lv_label_34, "Baking");
        lv_obj_set_x(lv_label_34, 0);
        lv_obj_set_y(lv_label_34, 22);
        lv_obj_set_align(lv_label_34, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_34, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_34, mui_12, 0);

        lv_obj_t * lv_label_35 = lv_label_create(lv_obj_26);
        lv_label_set_text(lv_label_35, "MODE");
        lv_obj_set_x(lv_label_35, 160);
        lv_obj_set_y(lv_label_35, 50);
        lv_obj_set_style_text_color(lv_label_35, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_35, mui_12, 0);

        lv_obj_t * lv_obj_31 = lv_obj_create(lv_obj_26);
        lv_obj_set_x(lv_obj_31, 160);
        lv_obj_set_y(lv_obj_31, 68);
        lv_obj_set_width(lv_obj_31, 70);
        lv_obj_set_height(lv_obj_31, 28);
        lv_obj_set_style_bg_color(lv_obj_31, lv_color_hex(0x00FF47), 0);
        lv_obj_set_style_bg_opa(lv_obj_31, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_31, 0, 0);
        lv_obj_set_style_border_width(lv_obj_31, 0, 0);
        lv_obj_set_style_radius(lv_obj_31, 14, 0);
        lv_obj_t * lv_label_36 = lv_label_create(lv_obj_31);
        lv_label_set_text(lv_label_36, "Bake");
        lv_obj_set_align(lv_label_36, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_36, lv_color_hex(0x000000), 0);
        lv_obj_set_style_text_font(lv_label_36, bui_12, 0);

        lv_obj_t * lv_obj_32 = lv_obj_create(lv_obj_26);
        lv_obj_set_x(lv_obj_32, 236);
        lv_obj_set_y(lv_obj_32, 68);
        lv_obj_set_width(lv_obj_32, 70);
        lv_obj_set_height(lv_obj_32, 28);
        lv_obj_set_style_bg_color(lv_obj_32, lv_color_hex(0x1A1A1A), 0);
        lv_obj_set_style_bg_color(lv_obj_32, lv_color_hex(0x3A3A3A), LV_STATE_PRESSED);
        lv_obj_set_style_bg_opa(lv_obj_32, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_32, 0, 0);
        lv_obj_set_style_border_width(lv_obj_32, 1, 0);
        lv_obj_set_style_border_color(lv_obj_32, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_32, 14, 0);
        lv_obj_t * lv_label_37 = lv_label_create(lv_obj_32);
        lv_label_set_text(lv_label_37, "Grill");
        lv_obj_set_align(lv_label_37, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_37, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_37, bui_12, 0);

        lv_obj_t * lv_obj_33 = lv_obj_create(lv_obj_26);
        lv_obj_set_x(lv_obj_33, 160);
        lv_obj_set_y(lv_obj_33, 100);
        lv_obj_set_width(lv_obj_33, 70);
        lv_obj_set_height(lv_obj_33, 28);
        lv_obj_set_style_bg_color(lv_obj_33, lv_color_hex(0x1A1A1A), 0);
        lv_obj_set_style_bg_color(lv_obj_33, lv_color_hex(0x3A3A3A), LV_STATE_PRESSED);
        lv_obj_set_style_bg_opa(lv_obj_33, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_33, 0, 0);
        lv_obj_set_style_border_width(lv_obj_33, 1, 0);
        lv_obj_set_style_border_color(lv_obj_33, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_33, 14, 0);
        lv_obj_t * lv_label_38 = lv_label_create(lv_obj_33);
        lv_label_set_text(lv_label_38, "Fan");
        lv_obj_set_align(lv_label_38, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_38, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_38, bui_12, 0);

        lv_obj_t * lv_obj_34 = lv_obj_create(lv_obj_26);
        lv_obj_set_x(lv_obj_34, 236);
        lv_obj_set_y(lv_obj_34, 100);
        lv_obj_set_width(lv_obj_34, 70);
        lv_obj_set_height(lv_obj_34, 28);
        lv_obj_set_style_bg_color(lv_obj_34, lv_color_hex(0x1A1A1A), 0);
        lv_obj_set_style_bg_color(lv_obj_34, lv_color_hex(0x3A3A3A), LV_STATE_PRESSED);
        lv_obj_set_style_bg_opa(lv_obj_34, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_34, 0, 0);
        lv_obj_set_style_border_width(lv_obj_34, 1, 0);
        lv_obj_set_style_border_color(lv_obj_34, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_34, 14, 0);
        lv_obj_t * lv_label_39 = lv_label_create(lv_obj_34);
        lv_label_set_text(lv_label_39, "Off");
        lv_obj_set_align(lv_label_39, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_39, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_39, bui_12, 0);

        lv_obj_t * lv_label_40 = lv_label_create(lv_obj_26);
        lv_label_set_text(lv_label_40, "TIME LEFT");
        lv_obj_set_x(lv_label_40, 160);
        lv_obj_set_y(lv_label_40, 138);
        lv_obj_set_style_text_color(lv_label_40, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_40, mui_12, 0);

        lv_obj_t * lv_label_41 = lv_label_create(lv_obj_26);
        lv_label_set_text(lv_label_41, "35 min");
        lv_obj_set_x(lv_label_41, 160);
        lv_obj_set_y(lv_label_41, 152);
        lv_obj_set_style_text_color(lv_label_41, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_41, bui_16, 0);

        lv_obj_t * lv_obj_35 = lv_obj_create(lv_obj_0);
        lv_obj_set_x(lv_obj_35, 432);
        lv_obj_set_y(lv_obj_35, 274);
        lv_obj_set_width(lv_obj_35, 356);
        lv_obj_set_height(lv_obj_35, 194);
        lv_obj_set_style_bg_color(lv_obj_35, lv_color_hex(0x262626), 0);
        lv_obj_set_style_bg_opa(lv_obj_35, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_35, 0, 0);
        lv_obj_set_style_border_width(lv_obj_35, 1, 0);
        lv_obj_set_style_border_color(lv_obj_35, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_35, 24, 0);
        lv_obj_t * lv_label_42 = lv_label_create(lv_obj_35);
        lv_label_set_text(lv_label_42, "Kitchen Climate");
        lv_obj_set_x(lv_label_42, 16);
        lv_obj_set_y(lv_label_42, 12);
        lv_obj_set_style_text_color(lv_label_42, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_42, bui_16, 0);

        lv_obj_t * lv_obj_36 = lv_obj_create(lv_obj_35);
        lv_obj_set_x(lv_obj_36, 16);
        lv_obj_set_y(lv_obj_36, 46);
        lv_obj_set_width(lv_obj_36, 160);
        lv_obj_set_height(lv_obj_36, 64);
        lv_obj_set_style_bg_color(lv_obj_36, lv_color_hex(0x000000), 0);
        lv_obj_set_style_bg_opa(lv_obj_36, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_36, 0, 0);
        lv_obj_set_style_border_width(lv_obj_36, 1, 0);
        lv_obj_set_style_border_color(lv_obj_36, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_36, 16, 0);
        lv_obj_t * lv_label_43 = lv_label_create(lv_obj_36);
        lv_label_set_text(lv_label_43, "TEMPERATURE");
        lv_obj_set_x(lv_label_43, 12);
        lv_obj_set_y(lv_label_43, 10);
        lv_obj_set_style_text_color(lv_label_43, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_43, mui_12, 0);

        lv_obj_t * lv_label_44 = lv_label_create(lv_obj_36);
        lv_label_set_text(lv_label_44, "26.1°C");
        lv_obj_set_x(lv_label_44, 12);
        lv_obj_set_y(lv_label_44, 30);
        lv_obj_set_style_text_color(lv_label_44, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_44, bui_20, 0);

        lv_obj_t * lv_obj_37 = lv_obj_create(lv_obj_35);
        lv_obj_set_x(lv_obj_37, 180);
        lv_obj_set_y(lv_obj_37, 46);
        lv_obj_set_width(lv_obj_37, 160);
        lv_obj_set_height(lv_obj_37, 64);
        lv_obj_set_style_bg_color(lv_obj_37, lv_color_hex(0x000000), 0);
        lv_obj_set_style_bg_opa(lv_obj_37, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_37, 0, 0);
        lv_obj_set_style_border_width(lv_obj_37, 1, 0);
        lv_obj_set_style_border_color(lv_obj_37, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_37, 16, 0);
        lv_obj_t * lv_label_45 = lv_label_create(lv_obj_37);
        lv_label_set_text(lv_label_45, "HUMIDITY");
        lv_obj_set_x(lv_label_45, 12);
        lv_obj_set_y(lv_label_45, 10);
        lv_obj_set_style_text_color(lv_label_45, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_45, mui_12, 0);

        lv_obj_t * lv_label_46 = lv_label_create(lv_obj_37);
        lv_label_set_text(lv_label_46, "58 %");
        lv_obj_set_x(lv_label_46, 12);
        lv_obj_set_y(lv_label_46, 30);
        lv_obj_set_style_text_color(lv_label_46, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_46, bui_20, 0);

        lv_obj_t * lv_obj_38 = lv_obj_create(lv_obj_35);
        lv_obj_set_x(lv_obj_38, 16);
        lv_obj_set_y(lv_obj_38, 118);
        lv_obj_set_width(lv_obj_38, 160);
        lv_obj_set_height(lv_obj_38, 64);
        lv_obj_set_style_bg_color(lv_obj_38, lv_color_hex(0x000000), 0);
        lv_obj_set_style_bg_opa(lv_obj_38, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_38, 0, 0);
        lv_obj_set_style_border_width(lv_obj_38, 1, 0);
        lv_obj_set_style_border_color(lv_obj_38, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_38, 16, 0);
        lv_obj_t * lv_label_47 = lv_label_create(lv_obj_38);
        lv_label_set_text(lv_label_47, "GAS LEVEL");
        lv_obj_set_x(lv_label_47, 12);
        lv_obj_set_y(lv_label_47, 10);
        lv_obj_set_style_text_color(lv_label_47, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_47, mui_12, 0);

        lv_obj_t * lv_label_48 = lv_label_create(lv_obj_38);
        lv_label_set_text(lv_label_48, "Safe");
        lv_obj_set_x(lv_label_48, 12);
        lv_obj_set_y(lv_label_48, 30);
        lv_obj_set_style_text_color(lv_label_48, lv_color_hex(0x00FF47), 0);
        lv_obj_set_style_text_font(lv_label_48, bui_20, 0);

        lv_obj_t * lv_obj_39 = lv_obj_create(lv_obj_35);
        lv_obj_set_x(lv_obj_39, 180);
        lv_obj_set_y(lv_obj_39, 118);
        lv_obj_set_width(lv_obj_39, 160);
        lv_obj_set_height(lv_obj_39, 64);
        lv_obj_set_style_bg_color(lv_obj_39, lv_color_hex(0x000000), 0);
        lv_obj_set_style_bg_opa(lv_obj_39, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_39, 0, 0);
        lv_obj_set_style_border_width(lv_obj_39, 1, 0);
        lv_obj_set_style_border_color(lv_obj_39, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_39, 16, 0);
        lv_obj_t * lv_label_49 = lv_label_create(lv_obj_39);
        lv_label_set_text(lv_label_49, "FRIDGE");
        lv_obj_set_x(lv_label_49, 12);
        lv_obj_set_y(lv_label_49, 10);
        lv_obj_set_style_text_color(lv_label_49, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_49, mui_12, 0);

        lv_obj_t * lv_label_50 = lv_label_create(lv_obj_39);
        lv_label_set_text(lv_label_50, "4.0°C");
        lv_obj_set_x(lv_label_50, 12);
        lv_obj_set_y(lv_label_50, 30);
        lv_obj_set_style_text_color(lv_label_50, lv_color_hex(0x00FF47), 0);
        lv_obj_set_style_text_font(lv_label_50, bui_20, 0);

        the_root = lv_obj_0;
    }
    #endif

    LV_TRACE_OBJ_CREATE("finished");

    return the_root;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

