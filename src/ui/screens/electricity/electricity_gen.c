/**
 * @file electricity_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "electricity_gen.h"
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

lv_obj_t * electricity_create(void)
{
    LV_TRACE_OBJ_CREATE("begin");


    lv_obj_t * the_root = NULL;

    #if LVGL_UI_TEST2_CHECK_COMPILE_TARGET(LVGL_UI_TEST2_TARGET_ALL)
    if (lvgl_ui_test2_check_target(LVGL_UI_TEST2_TARGET_ALL)) {
        lv_obj_t * lv_obj_0 = lv_obj_create(NULL);
        lv_obj_set_name_static(lv_obj_0, "electricity_#");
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
        lv_obj_set_style_text_color(lv_label_4, lv_color_hex(0x00FF47), 0);
        lv_obj_set_style_text_font(lv_label_4, bui_14, 0);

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
        lv_obj_set_width(lv_obj_10, 230);
        lv_obj_set_height(lv_obj_10, 130);
        lv_obj_set_style_bg_color(lv_obj_10, lv_color_hex(0x262626), 0);
        lv_obj_set_style_bg_opa(lv_obj_10, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_10, 0, 0);
        lv_obj_set_style_border_width(lv_obj_10, 1, 0);
        lv_obj_set_style_border_color(lv_obj_10, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_10, 24, 0);
        lv_obj_t * lv_label_6 = lv_label_create(lv_obj_10);
        lv_label_set_text(lv_label_6, "Power Now");
        lv_obj_set_x(lv_label_6, 16);
        lv_obj_set_y(lv_label_6, 10);
        lv_obj_set_style_text_color(lv_label_6, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_6, bui_16, 0);

        lv_obj_t * lv_label_7 = lv_label_create(lv_obj_10);
        lv_label_set_text(lv_label_7, "2.4 kW");
        lv_obj_set_x(lv_label_7, 16);
        lv_obj_set_y(lv_label_7, 38);
        lv_obj_set_style_text_color(lv_label_7, lv_color_hex(0x00FF47), 0);
        lv_obj_set_style_text_font(lv_label_7, bui_32, 0);

        lv_obj_t * lv_bar_0 = lv_bar_create(lv_obj_10);
        lv_obj_set_x(lv_bar_0, 16);
        lv_obj_set_y(lv_bar_0, 88);
        lv_obj_set_width(lv_bar_0, 196);
        lv_obj_set_height(lv_bar_0, 8);
        lv_bar_set_min_value(lv_bar_0, 0);
        lv_bar_set_max_value(lv_bar_0, 100);
        lv_bar_set_value(lv_bar_0, 48, false);
        lv_obj_set_style_bg_color(lv_bar_0, lv_color_hex(0x3C3C3C), LV_PART_MAIN);
        lv_obj_set_style_bg_opa(lv_bar_0, 255, LV_PART_MAIN);
        lv_obj_set_style_radius(lv_bar_0, 4, LV_PART_MAIN);
        lv_obj_set_style_bg_color(lv_bar_0, lv_color_hex(0x00FF47), LV_PART_INDICATOR);
        lv_obj_set_style_bg_opa(lv_bar_0, 255, LV_PART_INDICATOR);
        lv_obj_set_style_radius(lv_bar_0, 4, LV_PART_INDICATOR);

        lv_obj_t * lv_label_8 = lv_label_create(lv_obj_10);
        lv_label_set_text(lv_label_8, "48% of 5 kW limit");
        lv_obj_set_x(lv_label_8, 16);
        lv_obj_set_y(lv_label_8, 104);
        lv_obj_set_style_text_color(lv_label_8, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_8, mui_12, 0);

        lv_obj_t * lv_obj_11 = lv_obj_create(lv_obj_0);
        lv_obj_set_x(lv_obj_11, 322);
        lv_obj_set_y(lv_obj_11, 48);
        lv_obj_set_width(lv_obj_11, 230);
        lv_obj_set_height(lv_obj_11, 130);
        lv_obj_set_style_bg_color(lv_obj_11, lv_color_hex(0x262626), 0);
        lv_obj_set_style_bg_opa(lv_obj_11, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_11, 0, 0);
        lv_obj_set_style_border_width(lv_obj_11, 1, 0);
        lv_obj_set_style_border_color(lv_obj_11, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_11, 24, 0);
        lv_obj_t * lv_label_9 = lv_label_create(lv_obj_11);
        lv_label_set_text(lv_label_9, "Today");
        lv_obj_set_x(lv_label_9, 16);
        lv_obj_set_y(lv_label_9, 10);
        lv_obj_set_style_text_color(lv_label_9, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_9, bui_16, 0);

        lv_obj_t * lv_label_10 = lv_label_create(lv_obj_11);
        lv_label_set_text(lv_label_10, "8.6 kWh");
        lv_obj_set_x(lv_label_10, 16);
        lv_obj_set_y(lv_label_10, 38);
        lv_obj_set_style_text_color(lv_label_10, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_10, bui_32, 0);

        lv_obj_t * lv_label_11 = lv_label_create(lv_obj_11);
        lv_label_set_text(lv_label_11, "Est. cost: 1,240 NGN");
        lv_obj_set_x(lv_label_11, 16);
        lv_obj_set_y(lv_label_11, 88);
        lv_obj_set_style_text_color(lv_label_11, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_11, bui_12, 0);

        lv_obj_t * lv_label_12 = lv_label_create(lv_obj_11);
        lv_label_set_text(lv_label_12, "Peak 3.1 kW at 7:00 PM");
        lv_obj_set_x(lv_label_12, 16);
        lv_obj_set_y(lv_label_12, 106);
        lv_obj_set_style_text_color(lv_label_12, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_12, mui_12, 0);

        lv_obj_t * lv_obj_12 = lv_obj_create(lv_obj_0);
        lv_obj_set_x(lv_obj_12, 564);
        lv_obj_set_y(lv_obj_12, 48);
        lv_obj_set_width(lv_obj_12, 224);
        lv_obj_set_height(lv_obj_12, 130);
        lv_obj_set_style_bg_color(lv_obj_12, lv_color_hex(0x262626), 0);
        lv_obj_set_style_bg_opa(lv_obj_12, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_12, 0, 0);
        lv_obj_set_style_border_width(lv_obj_12, 1, 0);
        lv_obj_set_style_border_color(lv_obj_12, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_12, 24, 0);
        lv_obj_t * lv_label_13 = lv_label_create(lv_obj_12);
        lv_label_set_text(lv_label_13, "This Month");
        lv_obj_set_x(lv_label_13, 16);
        lv_obj_set_y(lv_label_13, 10);
        lv_obj_set_style_text_color(lv_label_13, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_13, bui_16, 0);

        lv_obj_t * lv_label_14 = lv_label_create(lv_obj_12);
        lv_label_set_text(lv_label_14, "120 kWh");
        lv_obj_set_x(lv_label_14, 16);
        lv_obj_set_y(lv_label_14, 38);
        lv_obj_set_style_text_color(lv_label_14, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_14, bui_32, 0);

        lv_obj_t * lv_label_15 = lv_label_create(lv_obj_12);
        lv_label_set_text(lv_label_15, "+8% vs last month");
        lv_obj_set_x(lv_label_15, 16);
        lv_obj_set_y(lv_label_15, 88);
        lv_obj_set_style_text_color(lv_label_15, lv_color_hex(0x00FF47), 0);
        lv_obj_set_style_text_font(lv_label_15, bui_12, 0);

        lv_obj_t * lv_label_16 = lv_label_create(lv_obj_12);
        lv_label_set_text(lv_label_16, "Goal: 450 kWh");
        lv_obj_set_x(lv_label_16, 16);
        lv_obj_set_y(lv_label_16, 106);
        lv_obj_set_style_text_color(lv_label_16, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_16, mui_12, 0);

        lv_obj_t * lv_obj_13 = lv_obj_create(lv_obj_0);
        lv_obj_set_x(lv_obj_13, 80);
        lv_obj_set_y(lv_obj_13, 190);
        lv_obj_set_width(lv_obj_13, 430);
        lv_obj_set_height(lv_obj_13, 278);
        lv_obj_set_style_bg_color(lv_obj_13, lv_color_hex(0x262626), 0);
        lv_obj_set_style_bg_opa(lv_obj_13, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_13, 0, 0);
        lv_obj_set_style_border_width(lv_obj_13, 1, 0);
        lv_obj_set_style_border_color(lv_obj_13, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_13, 24, 0);
        lv_obj_t * lv_label_17 = lv_label_create(lv_obj_13);
        lv_label_set_text(lv_label_17, "Electricity Consumed");
        lv_obj_set_x(lv_label_17, 16);
        lv_obj_set_y(lv_label_17, 12);
        lv_obj_set_style_text_color(lv_label_17, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_17, bui_16, 0);

        lv_obj_t * lv_obj_14 = lv_obj_create(lv_obj_13);
        lv_obj_set_x(lv_obj_14, 350);
        lv_obj_set_y(lv_obj_14, 10);
        lv_obj_set_width(lv_obj_14, 64);
        lv_obj_set_height(lv_obj_14, 24);
        lv_obj_set_style_bg_color(lv_obj_14, lv_color_hex(0x1A1A1A), 0);
        lv_obj_set_style_bg_opa(lv_obj_14, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_14, 0, 0);
        lv_obj_set_style_border_width(lv_obj_14, 1, 0);
        lv_obj_set_style_border_color(lv_obj_14, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_14, 12, 0);
        lv_obj_t * lv_label_18 = lv_label_create(lv_obj_14);
        lv_label_set_text(lv_label_18, "Week");
        lv_obj_set_align(lv_label_18, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_18, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_18, bui_12, 0);

        lv_obj_t * lv_obj_15 = lv_obj_create(lv_obj_13);
        lv_obj_set_x(lv_obj_15, 14);
        lv_obj_set_y(lv_obj_15, 44);
        lv_obj_set_width(lv_obj_15, 402);
        lv_obj_set_height(lv_obj_15, 222);
        lv_obj_set_style_bg_color(lv_obj_15, lv_color_hex(0x1C1C1C), 0);
        lv_obj_set_style_bg_opa(lv_obj_15, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_15, 0, 0);
        lv_obj_set_style_border_width(lv_obj_15, 0, 0);
        lv_obj_set_style_radius(lv_obj_15, 10, 0);

        lv_obj_t * lv_obj_16 = lv_obj_create(lv_obj_13);
        lv_obj_set_x(lv_obj_16, 52);
        lv_obj_set_y(lv_obj_16, 60);
        lv_obj_set_width(lv_obj_16, 350);
        lv_obj_set_height(lv_obj_16, 1);
        lv_obj_set_style_bg_color(lv_obj_16, lv_color_hex(0x3C3C3C), 0);
        lv_obj_set_style_bg_opa(lv_obj_16, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_16, 0, 0);
        lv_obj_set_style_border_width(lv_obj_16, 0, 0);
        lv_obj_set_style_radius(lv_obj_16, 0, 0);

        lv_obj_t * lv_label_19 = lv_label_create(lv_obj_13);
        lv_label_set_text(lv_label_19, "100");
        lv_obj_set_x(lv_label_19, 22);
        lv_obj_set_y(lv_label_19, 53);
        lv_obj_set_style_text_color(lv_label_19, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_19, bui_12, 0);

        lv_obj_t * lv_obj_17 = lv_obj_create(lv_obj_13);
        lv_obj_set_x(lv_obj_17, 52);
        lv_obj_set_y(lv_obj_17, 100);
        lv_obj_set_width(lv_obj_17, 350);
        lv_obj_set_height(lv_obj_17, 1);
        lv_obj_set_style_bg_color(lv_obj_17, lv_color_hex(0x3C3C3C), 0);
        lv_obj_set_style_bg_opa(lv_obj_17, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_17, 0, 0);
        lv_obj_set_style_border_width(lv_obj_17, 0, 0);
        lv_obj_set_style_radius(lv_obj_17, 0, 0);

        lv_obj_t * lv_label_20 = lv_label_create(lv_obj_13);
        lv_label_set_text(lv_label_20, "75");
        lv_obj_set_x(lv_label_20, 22);
        lv_obj_set_y(lv_label_20, 93);
        lv_obj_set_style_text_color(lv_label_20, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_20, bui_12, 0);

        lv_obj_t * lv_obj_18 = lv_obj_create(lv_obj_13);
        lv_obj_set_x(lv_obj_18, 52);
        lv_obj_set_y(lv_obj_18, 140);
        lv_obj_set_width(lv_obj_18, 350);
        lv_obj_set_height(lv_obj_18, 1);
        lv_obj_set_style_bg_color(lv_obj_18, lv_color_hex(0x3C3C3C), 0);
        lv_obj_set_style_bg_opa(lv_obj_18, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_18, 0, 0);
        lv_obj_set_style_border_width(lv_obj_18, 0, 0);
        lv_obj_set_style_radius(lv_obj_18, 0, 0);

        lv_obj_t * lv_label_21 = lv_label_create(lv_obj_13);
        lv_label_set_text(lv_label_21, "50");
        lv_obj_set_x(lv_label_21, 22);
        lv_obj_set_y(lv_label_21, 133);
        lv_obj_set_style_text_color(lv_label_21, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_21, bui_12, 0);

        lv_obj_t * lv_obj_19 = lv_obj_create(lv_obj_13);
        lv_obj_set_x(lv_obj_19, 52);
        lv_obj_set_y(lv_obj_19, 180);
        lv_obj_set_width(lv_obj_19, 350);
        lv_obj_set_height(lv_obj_19, 1);
        lv_obj_set_style_bg_color(lv_obj_19, lv_color_hex(0x3C3C3C), 0);
        lv_obj_set_style_bg_opa(lv_obj_19, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_19, 0, 0);
        lv_obj_set_style_border_width(lv_obj_19, 0, 0);
        lv_obj_set_style_radius(lv_obj_19, 0, 0);

        lv_obj_t * lv_label_22 = lv_label_create(lv_obj_13);
        lv_label_set_text(lv_label_22, "25");
        lv_obj_set_x(lv_label_22, 22);
        lv_obj_set_y(lv_label_22, 173);
        lv_obj_set_style_text_color(lv_label_22, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_22, bui_12, 0);

        lv_obj_t * lv_obj_20 = lv_obj_create(lv_obj_13);
        lv_obj_set_x(lv_obj_20, 52);
        lv_obj_set_y(lv_obj_20, 220);
        lv_obj_set_width(lv_obj_20, 350);
        lv_obj_set_height(lv_obj_20, 1);
        lv_obj_set_style_bg_color(lv_obj_20, lv_color_hex(0x3C3C3C), 0);
        lv_obj_set_style_bg_opa(lv_obj_20, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_20, 0, 0);
        lv_obj_set_style_border_width(lv_obj_20, 0, 0);
        lv_obj_set_style_radius(lv_obj_20, 0, 0);

        lv_obj_t * lv_label_23 = lv_label_create(lv_obj_13);
        lv_label_set_text(lv_label_23, "0");
        lv_obj_set_x(lv_label_23, 22);
        lv_obj_set_y(lv_label_23, 213);
        lv_obj_set_style_text_color(lv_label_23, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_23, bui_12, 0);

        lv_obj_t * lv_label_24 = lv_label_create(lv_obj_13);
        lv_label_set_text(lv_label_24, "Mon");
        lv_obj_set_x(lv_label_24, 40);
        lv_obj_set_y(lv_label_24, 232);
        lv_obj_set_style_text_color(lv_label_24, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_24, bui_12, 0);

        lv_obj_t * lv_label_25 = lv_label_create(lv_obj_13);
        lv_label_set_text(lv_label_25, "Tue");
        lv_obj_set_x(lv_label_25, 98);
        lv_obj_set_y(lv_label_25, 232);
        lv_obj_set_style_text_color(lv_label_25, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_25, bui_12, 0);

        lv_obj_t * lv_label_26 = lv_label_create(lv_obj_13);
        lv_label_set_text(lv_label_26, "Wed");
        lv_obj_set_x(lv_label_26, 156);
        lv_obj_set_y(lv_label_26, 232);
        lv_obj_set_style_text_color(lv_label_26, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_26, bui_12, 0);

        lv_obj_t * lv_label_27 = lv_label_create(lv_obj_13);
        lv_label_set_text(lv_label_27, "Thu");
        lv_obj_set_x(lv_label_27, 215);
        lv_obj_set_y(lv_label_27, 232);
        lv_obj_set_style_text_color(lv_label_27, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_27, bui_12, 0);

        lv_obj_t * lv_label_28 = lv_label_create(lv_obj_13);
        lv_label_set_text(lv_label_28, "Fri");
        lv_obj_set_x(lv_label_28, 273);
        lv_obj_set_y(lv_label_28, 232);
        lv_obj_set_style_text_color(lv_label_28, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_28, bui_12, 0);

        lv_obj_t * lv_label_29 = lv_label_create(lv_obj_13);
        lv_label_set_text(lv_label_29, "Sat");
        lv_obj_set_x(lv_label_29, 331);
        lv_obj_set_y(lv_label_29, 232);
        lv_obj_set_style_text_color(lv_label_29, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_29, bui_12, 0);

        lv_obj_t * lv_label_30 = lv_label_create(lv_obj_13);
        lv_label_set_text(lv_label_30, "Sun");
        lv_obj_set_x(lv_label_30, 390);
        lv_obj_set_y(lv_label_30, 232);
        lv_obj_set_style_text_color(lv_label_30, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_30, bui_12, 0);

        lv_obj_t * lv_chart_0 = lv_chart_create(lv_obj_13);
        lv_obj_set_x(lv_chart_0, 52);
        lv_obj_set_y(lv_chart_0, 60);
        lv_obj_set_width(lv_chart_0, 350);
        lv_obj_set_height(lv_chart_0, 160);
        lv_chart_set_type(lv_chart_0, LV_CHART_TYPE_LINE);
        lv_chart_set_point_count(lv_chart_0, 7);
        lv_chart_set_hor_div_line_count(lv_chart_0, 0);
        lv_chart_set_ver_div_line_count(lv_chart_0, 0);
        lv_obj_set_style_bg_opa(lv_chart_0, 0, 0);
        lv_obj_set_style_border_width(lv_chart_0, 0, 0);
        lv_obj_set_style_pad_all(lv_chart_0, 0, 0);
        lv_obj_set_style_line_width(lv_chart_0, 2, LV_PART_ITEMS);
        lv_obj_set_style_width(lv_chart_0, 6, LV_PART_INDICATOR);
        lv_obj_set_style_height(lv_chart_0, 6, LV_PART_INDICATOR);
        lv_chart_series_t * lv_chart_series_0 = lv_chart_add_series(lv_chart_0, lv_color_hex(0x00FF47), LV_CHART_AXIS_PRIMARY_Y);
        static const int32_t lv_chart_0_values_0[] = {42, 55, 48, 62, 58, 80, 66};
        lv_chart_set_series_values(lv_chart_0, lv_chart_series_0, lv_chart_0_values_0, 7);

        lv_obj_t * lv_obj_21 = lv_obj_create(lv_obj_0);
        lv_obj_set_x(lv_obj_21, 522);
        lv_obj_set_y(lv_obj_21, 190);
        lv_obj_set_width(lv_obj_21, 266);
        lv_obj_set_height(lv_obj_21, 278);
        lv_obj_set_style_bg_color(lv_obj_21, lv_color_hex(0x262626), 0);
        lv_obj_set_style_bg_opa(lv_obj_21, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_21, 0, 0);
        lv_obj_set_style_border_width(lv_obj_21, 1, 0);
        lv_obj_set_style_border_color(lv_obj_21, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_21, 24, 0);
        lv_obj_t * lv_label_31 = lv_label_create(lv_obj_21);
        lv_label_set_text(lv_label_31, "Usage by Device");
        lv_obj_set_x(lv_label_31, 16);
        lv_obj_set_y(lv_label_31, 12);
        lv_obj_set_style_text_color(lv_label_31, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_31, bui_16, 0);

        lv_obj_t * lv_label_32 = lv_label_create(lv_obj_21);
        lv_label_set_text(lv_label_32, "Air Conditioner");
        lv_obj_set_x(lv_label_32, 16);
        lv_obj_set_y(lv_label_32, 52);
        lv_obj_set_style_text_color(lv_label_32, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_32, bui_12, 0);

        lv_obj_t * lv_label_33 = lv_label_create(lv_obj_21);
        lv_label_set_text(lv_label_33, "48%");
        lv_obj_set_x(lv_label_33, -16);
        lv_obj_set_y(lv_label_33, 52);
        lv_obj_set_align(lv_label_33, LV_ALIGN_TOP_RIGHT);
        lv_obj_set_style_text_color(lv_label_33, lv_color_hex(0x00FF47), 0);
        lv_obj_set_style_text_font(lv_label_33, bui_12, 0);

        lv_obj_t * lv_bar_1 = lv_bar_create(lv_obj_21);
        lv_obj_set_x(lv_bar_1, 16);
        lv_obj_set_y(lv_bar_1, 76);
        lv_obj_set_width(lv_bar_1, 234);
        lv_obj_set_height(lv_bar_1, 8);
        lv_bar_set_min_value(lv_bar_1, 0);
        lv_bar_set_max_value(lv_bar_1, 100);
        lv_bar_set_value(lv_bar_1, 48, false);
        lv_obj_set_style_bg_color(lv_bar_1, lv_color_hex(0x3C3C3C), LV_PART_MAIN);
        lv_obj_set_style_bg_opa(lv_bar_1, 255, LV_PART_MAIN);
        lv_obj_set_style_radius(lv_bar_1, 4, LV_PART_MAIN);
        lv_obj_set_style_bg_color(lv_bar_1, lv_color_hex(0x00FF47), LV_PART_INDICATOR);
        lv_obj_set_style_bg_opa(lv_bar_1, 255, LV_PART_INDICATOR);
        lv_obj_set_style_radius(lv_bar_1, 4, LV_PART_INDICATOR);

        lv_obj_t * lv_label_34 = lv_label_create(lv_obj_21);
        lv_label_set_text(lv_label_34, "Lighting");
        lv_obj_set_x(lv_label_34, 16);
        lv_obj_set_y(lv_label_34, 110);
        lv_obj_set_style_text_color(lv_label_34, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_34, bui_12, 0);

        lv_obj_t * lv_label_35 = lv_label_create(lv_obj_21);
        lv_label_set_text(lv_label_35, "22%");
        lv_obj_set_x(lv_label_35, -16);
        lv_obj_set_y(lv_label_35, 110);
        lv_obj_set_align(lv_label_35, LV_ALIGN_TOP_RIGHT);
        lv_obj_set_style_text_color(lv_label_35, lv_color_hex(0x00FF47), 0);
        lv_obj_set_style_text_font(lv_label_35, bui_12, 0);

        lv_obj_t * lv_bar_2 = lv_bar_create(lv_obj_21);
        lv_obj_set_x(lv_bar_2, 16);
        lv_obj_set_y(lv_bar_2, 134);
        lv_obj_set_width(lv_bar_2, 234);
        lv_obj_set_height(lv_bar_2, 8);
        lv_bar_set_min_value(lv_bar_2, 0);
        lv_bar_set_max_value(lv_bar_2, 100);
        lv_bar_set_value(lv_bar_2, 22, false);
        lv_obj_set_style_bg_color(lv_bar_2, lv_color_hex(0x3C3C3C), LV_PART_MAIN);
        lv_obj_set_style_bg_opa(lv_bar_2, 255, LV_PART_MAIN);
        lv_obj_set_style_radius(lv_bar_2, 4, LV_PART_MAIN);
        lv_obj_set_style_bg_color(lv_bar_2, lv_color_hex(0x00C238), LV_PART_INDICATOR);
        lv_obj_set_style_bg_opa(lv_bar_2, 255, LV_PART_INDICATOR);
        lv_obj_set_style_radius(lv_bar_2, 4, LV_PART_INDICATOR);

        lv_obj_t * lv_label_36 = lv_label_create(lv_obj_21);
        lv_label_set_text(lv_label_36, "Smart TV");
        lv_obj_set_x(lv_label_36, 16);
        lv_obj_set_y(lv_label_36, 168);
        lv_obj_set_style_text_color(lv_label_36, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_36, bui_12, 0);

        lv_obj_t * lv_label_37 = lv_label_create(lv_obj_21);
        lv_label_set_text(lv_label_37, "17%");
        lv_obj_set_x(lv_label_37, -16);
        lv_obj_set_y(lv_label_37, 168);
        lv_obj_set_align(lv_label_37, LV_ALIGN_TOP_RIGHT);
        lv_obj_set_style_text_color(lv_label_37, lv_color_hex(0x00FF47), 0);
        lv_obj_set_style_text_font(lv_label_37, bui_12, 0);

        lv_obj_t * lv_bar_3 = lv_bar_create(lv_obj_21);
        lv_obj_set_x(lv_bar_3, 16);
        lv_obj_set_y(lv_bar_3, 192);
        lv_obj_set_width(lv_bar_3, 234);
        lv_obj_set_height(lv_bar_3, 8);
        lv_bar_set_min_value(lv_bar_3, 0);
        lv_bar_set_max_value(lv_bar_3, 100);
        lv_bar_set_value(lv_bar_3, 17, false);
        lv_obj_set_style_bg_color(lv_bar_3, lv_color_hex(0x3C3C3C), LV_PART_MAIN);
        lv_obj_set_style_bg_opa(lv_bar_3, 255, LV_PART_MAIN);
        lv_obj_set_style_radius(lv_bar_3, 4, LV_PART_MAIN);
        lv_obj_set_style_bg_color(lv_bar_3, lv_color_hex(0x008F29), LV_PART_INDICATOR);
        lv_obj_set_style_bg_opa(lv_bar_3, 255, LV_PART_INDICATOR);
        lv_obj_set_style_radius(lv_bar_3, 4, LV_PART_INDICATOR);

        lv_obj_t * lv_label_38 = lv_label_create(lv_obj_21);
        lv_label_set_text(lv_label_38, "Others");
        lv_obj_set_x(lv_label_38, 16);
        lv_obj_set_y(lv_label_38, 226);
        lv_obj_set_style_text_color(lv_label_38, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_38, bui_12, 0);

        lv_obj_t * lv_label_39 = lv_label_create(lv_obj_21);
        lv_label_set_text(lv_label_39, "13%");
        lv_obj_set_x(lv_label_39, -16);
        lv_obj_set_y(lv_label_39, 226);
        lv_obj_set_align(lv_label_39, LV_ALIGN_TOP_RIGHT);
        lv_obj_set_style_text_color(lv_label_39, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_39, bui_12, 0);

        lv_obj_t * lv_bar_4 = lv_bar_create(lv_obj_21);
        lv_obj_set_x(lv_bar_4, 16);
        lv_obj_set_y(lv_bar_4, 250);
        lv_obj_set_width(lv_bar_4, 234);
        lv_obj_set_height(lv_bar_4, 8);
        lv_bar_set_min_value(lv_bar_4, 0);
        lv_bar_set_max_value(lv_bar_4, 100);
        lv_bar_set_value(lv_bar_4, 13, false);
        lv_obj_set_style_bg_color(lv_bar_4, lv_color_hex(0x3C3C3C), LV_PART_MAIN);
        lv_obj_set_style_bg_opa(lv_bar_4, 255, LV_PART_MAIN);
        lv_obj_set_style_radius(lv_bar_4, 4, LV_PART_MAIN);
        lv_obj_set_style_bg_color(lv_bar_4, lv_color_hex(0x7A7A7A), LV_PART_INDICATOR);
        lv_obj_set_style_bg_opa(lv_bar_4, 255, LV_PART_INDICATOR);
        lv_obj_set_style_radius(lv_bar_4, 4, LV_PART_INDICATOR);

        the_root = lv_obj_0;
    }
    #endif

    LV_TRACE_OBJ_CREATE("finished");

    return the_root;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

