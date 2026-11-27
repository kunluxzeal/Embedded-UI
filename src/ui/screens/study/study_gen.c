/**
 * @file study_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "study_gen.h"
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

lv_obj_t * study_create(void)
{
    LV_TRACE_OBJ_CREATE("begin");


    lv_obj_t * the_root = NULL;

    #if LVGL_UI_TEST2_CHECK_COMPILE_TARGET(LVGL_UI_TEST2_TARGET_ALL)
    if (lvgl_ui_test2_check_target(LVGL_UI_TEST2_TARGET_ALL)) {
        lv_obj_t * lv_obj_0 = lv_obj_create(NULL);
        lv_obj_set_name_static(lv_obj_0, "study_#");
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
        lv_obj_set_style_text_color(lv_label_2, lv_color_hex(0x00FF47), 0);
        lv_obj_set_style_text_font(lv_label_2, bui_14, 0);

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
        lv_label_set_text(lv_label_6, "Desk Lighting");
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
        lv_obj_set_align(lv_label_7, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_7, lv_color_hex(0x000000), 0);
        lv_obj_set_style_text_font(lv_label_7, bui_12, 0);

        lv_obj_t * lv_label_8 = lv_label_create(lv_obj_10);
        lv_label_set_text(lv_label_8, "Desk Lamp");
        lv_obj_set_x(lv_label_8, 16);
        lv_obj_set_y(lv_label_8, 46);
        lv_obj_set_style_text_color(lv_label_8, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_8, bui_12, 0);

        lv_obj_t * lv_label_9 = lv_label_create(lv_obj_10);
        lv_label_bind_text(lv_label_9, study_light, "%d°");
        lv_obj_set_x(lv_label_9, -16);
        lv_obj_set_y(lv_label_9, 48);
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
        lv_slider_set_value(lv_slider_0, 70, false);
        lv_slider_set_mode(lv_slider_0, LV_SLIDER_MODE_NORMAL);
        lv_slider_set_orientation(lv_slider_0, LV_SLIDER_ORIENTATION_HORIZONTAL);
        lv_slider_bind_value(lv_slider_0, study_light);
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
        lv_label_set_text(lv_label_10, "Ceiling Light");
        lv_obj_set_x(lv_label_10, 16);
        lv_obj_set_y(lv_label_10, 102);
        lv_obj_set_style_text_color(lv_label_10, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_10, bui_12, 0);

        lv_obj_t * lv_label_11 = lv_label_create(lv_obj_10);
        lv_label_bind_text(lv_label_11, study_c_light, "%d°");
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
        lv_slider_set_value(lv_slider_1, 55, false);
        lv_slider_set_mode(lv_slider_1, LV_SLIDER_MODE_NORMAL);
        lv_slider_set_orientation(lv_slider_1, LV_SLIDER_ORIENTATION_HORIZONTAL);
        lv_slider_bind_value(lv_slider_1, study_c_light);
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
        lv_label_set_text(lv_label_12, "Monitor Light");
        lv_obj_set_x(lv_label_12, 16);
        lv_obj_set_y(lv_label_12, 158);
        lv_obj_set_style_text_color(lv_label_12, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_12, bui_12, 0);

        lv_obj_t * lv_label_13 = lv_label_create(lv_obj_10);
        lv_label_bind_text(lv_label_13, study_m_light, "%d°");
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
        lv_slider_set_value(lv_slider_2, 40, false);
        lv_slider_set_mode(lv_slider_2, LV_SLIDER_MODE_NORMAL);
        lv_slider_set_orientation(lv_slider_2, LV_SLIDER_ORIENTATION_HORIZONTAL);
        lv_slider_bind_value(lv_slider_2, study_m_light);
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
        lv_label_set_text(lv_label_14, "Focus Timer");
        lv_obj_set_x(lv_label_14, 16);
        lv_obj_set_y(lv_label_14, 10);
        lv_obj_set_style_text_color(lv_label_14, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_14, bui_16, 0);

        lv_obj_t * lv_obj_13 = lv_obj_create(lv_obj_12);
        lv_obj_set_x(lv_obj_13, 12);
        lv_obj_set_y(lv_obj_13, 42);
        lv_obj_set_width(lv_obj_13, 156);
        lv_obj_set_height(lv_obj_13, 76);
        lv_obj_set_style_bg_color(lv_obj_13, lv_color_hex(0x000000), 0);
        lv_obj_set_style_bg_opa(lv_obj_13, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_13, 0, 0);
        lv_obj_set_style_border_width(lv_obj_13, 1, 0);
        lv_obj_set_style_border_color(lv_obj_13, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_13, 16, 0);
        lv_obj_t * lv_label_15 = lv_label_create(lv_obj_13);
        lv_label_set_text(lv_label_15, "25:00");
        lv_obj_set_x(lv_label_15, 0);
        lv_obj_set_y(lv_label_15, 10);
        lv_obj_set_align(lv_label_15, LV_ALIGN_TOP_MID);
        lv_obj_set_style_text_color(lv_label_15, lv_color_hex(0x00FF47), 0);
        lv_obj_set_style_text_font(lv_label_15, bui_32, 0);

        lv_obj_t * lv_label_16 = lv_label_create(lv_obj_13);
        lv_label_set_text(lv_label_16, "Session 2 of 4");
        lv_obj_set_x(lv_label_16, 0);
        lv_obj_set_y(lv_label_16, 54);
        lv_obj_set_align(lv_label_16, LV_ALIGN_TOP_MID);
        lv_obj_set_style_text_color(lv_label_16, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_16, mui_12, 0);

        lv_obj_t * lv_bar_0 = lv_bar_create(lv_obj_12);
        lv_obj_set_x(lv_bar_0, 12);
        lv_obj_set_y(lv_bar_0, 132);
        lv_obj_set_width(lv_bar_0, 156);
        lv_obj_set_height(lv_bar_0, 6);
        lv_bar_set_min_value(lv_bar_0, 0);
        lv_bar_set_max_value(lv_bar_0, 100);
        lv_bar_set_value(lv_bar_0, 50, false);
        lv_obj_set_style_bg_color(lv_bar_0, lv_color_hex(0x3C3C3C), LV_PART_MAIN);
        lv_obj_set_style_bg_opa(lv_bar_0, 255, LV_PART_MAIN);
        lv_obj_set_style_radius(lv_bar_0, 3, LV_PART_MAIN);
        lv_obj_set_style_bg_color(lv_bar_0, lv_color_hex(0x00FF47), LV_PART_INDICATOR);
        lv_obj_set_style_bg_opa(lv_bar_0, 255, LV_PART_INDICATOR);
        lv_obj_set_style_radius(lv_bar_0, 3, LV_PART_INDICATOR);

        lv_obj_t * lv_obj_14 = lv_obj_create(lv_obj_12);
        lv_obj_set_x(lv_obj_14, 12);
        lv_obj_set_y(lv_obj_14, 156);
        lv_obj_set_width(lv_obj_14, 74);
        lv_obj_set_height(lv_obj_14, 32);
        lv_obj_set_style_bg_color(lv_obj_14, lv_color_hex(0x00FF47), 0);
        lv_obj_set_style_bg_color(lv_obj_14, lv_color_hex(0x00B336), LV_STATE_PRESSED);
        lv_obj_set_style_bg_opa(lv_obj_14, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_14, 0, 0);
        lv_obj_set_style_border_width(lv_obj_14, 0, 0);
        lv_obj_set_style_radius(lv_obj_14, 16, 0);
        lv_obj_t * lv_label_17 = lv_label_create(lv_obj_14);
        lv_label_set_text(lv_label_17, "Start");
        lv_obj_set_align(lv_label_17, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_17, lv_color_hex(0x000000), 0);
        lv_obj_set_style_text_font(lv_label_17, bui_12, 0);

        lv_obj_t * lv_obj_15 = lv_obj_create(lv_obj_12);
        lv_obj_set_x(lv_obj_15, 94);
        lv_obj_set_y(lv_obj_15, 156);
        lv_obj_set_width(lv_obj_15, 74);
        lv_obj_set_height(lv_obj_15, 32);
        lv_obj_set_style_bg_color(lv_obj_15, lv_color_hex(0x1A1A1A), 0);
        lv_obj_set_style_bg_color(lv_obj_15, lv_color_hex(0x3A3A3A), LV_STATE_PRESSED);
        lv_obj_set_style_bg_opa(lv_obj_15, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_15, 0, 0);
        lv_obj_set_style_border_width(lv_obj_15, 1, 0);
        lv_obj_set_style_border_color(lv_obj_15, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_15, 16, 0);
        lv_obj_t * lv_label_18 = lv_label_create(lv_obj_15);
        lv_label_set_text(lv_label_18, "Reset");
        lv_obj_set_align(lv_label_18, LV_ALIGN_CENTER);
        lv_obj_set_style_text_color(lv_label_18, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_18, bui_12, 0);

        lv_obj_t * lv_obj_16 = lv_obj_create(lv_obj_0);
        lv_obj_set_x(lv_obj_16, 624);
        lv_obj_set_y(lv_obj_16, 48);
        lv_obj_set_width(lv_obj_16, 164);
        lv_obj_set_height(lv_obj_16, 214);
        lv_obj_set_style_bg_color(lv_obj_16, lv_color_hex(0x262626), 0);
        lv_obj_set_style_bg_opa(lv_obj_16, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_16, 0, 0);
        lv_obj_set_style_border_width(lv_obj_16, 1, 0);
        lv_obj_set_style_border_color(lv_obj_16, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_16, 24, 0);
        lv_obj_t * lv_label_19 = lv_label_create(lv_obj_16);
        lv_label_set_text(lv_label_19, "Study Tasks");
        lv_obj_set_x(lv_label_19, 16);
        lv_obj_set_y(lv_label_19, 10);
        lv_obj_set_style_text_color(lv_label_19, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_19, bui_16, 0);

        lv_obj_t * lv_label_20 = lv_label_create(lv_obj_16);
        lv_label_set_text(lv_label_20, "Read chapter 5");
        lv_obj_set_x(lv_label_20, 16);
        lv_obj_set_y(lv_label_20, 48);
        lv_obj_set_style_text_color(lv_label_20, lv_color_hex(0xD0D0D0), 0);
        lv_obj_set_style_text_font(lv_label_20, bui_12, 0);

        lv_obj_t * lv_obj_17 = lv_obj_create(lv_obj_16);
        lv_obj_set_x(lv_obj_17, 134);
        lv_obj_set_y(lv_obj_17, 48);
        lv_obj_set_width(lv_obj_17, 14);
        lv_obj_set_height(lv_obj_17, 14);
        lv_obj_set_style_bg_color(lv_obj_17, lv_color_hex(0x00FF47), 0);
        lv_obj_set_style_bg_opa(lv_obj_17, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_17, 0, 0);
        lv_obj_set_style_border_width(lv_obj_17, 0, 0);
        lv_obj_set_style_radius(lv_obj_17, 7, 0);

        lv_obj_t * lv_label_21 = lv_label_create(lv_obj_16);
        lv_label_set_text(lv_label_21, "Finish report");
        lv_obj_set_x(lv_label_21, 16);
        lv_obj_set_y(lv_label_21, 80);
        lv_obj_set_style_text_color(lv_label_21, lv_color_hex(0xD0D0D0), 0);
        lv_obj_set_style_text_font(lv_label_21, bui_12, 0);

        lv_obj_t * lv_obj_18 = lv_obj_create(lv_obj_16);
        lv_obj_set_x(lv_obj_18, 134);
        lv_obj_set_y(lv_obj_18, 80);
        lv_obj_set_width(lv_obj_18, 14);
        lv_obj_set_height(lv_obj_18, 14);
        lv_obj_set_style_bg_color(lv_obj_18, lv_color_hex(0x00FF47), 0);
        lv_obj_set_style_bg_opa(lv_obj_18, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_18, 0, 0);
        lv_obj_set_style_border_width(lv_obj_18, 0, 0);
        lv_obj_set_style_radius(lv_obj_18, 7, 0);

        lv_obj_t * lv_label_22 = lv_label_create(lv_obj_16);
        lv_label_set_text(lv_label_22, "Revise notes");
        lv_obj_set_x(lv_label_22, 16);
        lv_obj_set_y(lv_label_22, 112);
        lv_obj_set_style_text_color(lv_label_22, lv_color_hex(0xD0D0D0), 0);
        lv_obj_set_style_text_font(lv_label_22, bui_12, 0);

        lv_obj_t * lv_obj_19 = lv_obj_create(lv_obj_16);
        lv_obj_set_x(lv_obj_19, 134);
        lv_obj_set_y(lv_obj_19, 112);
        lv_obj_set_width(lv_obj_19, 14);
        lv_obj_set_height(lv_obj_19, 14);
        lv_obj_set_style_bg_color(lv_obj_19, lv_color_hex(0x555555), 0);
        lv_obj_set_style_bg_opa(lv_obj_19, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_19, 0, 0);
        lv_obj_set_style_border_width(lv_obj_19, 0, 0);
        lv_obj_set_style_radius(lv_obj_19, 7, 0);

        lv_obj_t * lv_label_23 = lv_label_create(lv_obj_16);
        lv_label_set_text(lv_label_23, "Email tutor");
        lv_obj_set_x(lv_label_23, 16);
        lv_obj_set_y(lv_label_23, 144);
        lv_obj_set_style_text_color(lv_label_23, lv_color_hex(0xD0D0D0), 0);
        lv_obj_set_style_text_font(lv_label_23, bui_12, 0);

        lv_obj_t * lv_obj_20 = lv_obj_create(lv_obj_16);
        lv_obj_set_x(lv_obj_20, 134);
        lv_obj_set_y(lv_obj_20, 144);
        lv_obj_set_width(lv_obj_20, 14);
        lv_obj_set_height(lv_obj_20, 14);
        lv_obj_set_style_bg_color(lv_obj_20, lv_color_hex(0x555555), 0);
        lv_obj_set_style_bg_opa(lv_obj_20, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_20, 0, 0);
        lv_obj_set_style_border_width(lv_obj_20, 0, 0);
        lv_obj_set_style_radius(lv_obj_20, 7, 0);

        lv_obj_t * lv_bar_1 = lv_bar_create(lv_obj_16);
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

        lv_obj_t * lv_label_24 = lv_label_create(lv_obj_16);
        lv_label_set_text(lv_label_24, "2 of 4 done");
        lv_obj_set_x(lv_label_24, 0);
        lv_obj_set_y(lv_label_24, 190);
        lv_obj_set_align(lv_label_24, LV_ALIGN_TOP_MID);
        lv_obj_set_style_text_color(lv_label_24, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_24, mui_12, 0);

        lv_obj_t * lv_obj_21 = lv_obj_create(lv_obj_0);
        lv_obj_set_x(lv_obj_21, 80);
        lv_obj_set_y(lv_obj_21, 274);
        lv_obj_set_width(lv_obj_21, 340);
        lv_obj_set_height(lv_obj_21, 194);
        lv_obj_set_style_bg_color(lv_obj_21, lv_color_hex(0x262626), 0);
        lv_obj_set_style_bg_opa(lv_obj_21, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_21, 0, 0);
        lv_obj_set_style_border_width(lv_obj_21, 1, 0);
        lv_obj_set_style_border_color(lv_obj_21, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_21, 24, 0);
        lv_obj_t * lv_label_25 = lv_label_create(lv_obj_21);
        lv_label_set_text(lv_label_25, "Connected Devices");
        lv_obj_set_x(lv_label_25, 16);
        lv_obj_set_y(lv_label_25, 10);
        lv_obj_set_style_text_color(lv_label_25, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_25, bui_16, 0);

        lv_obj_t * lv_obj_22 = lv_obj_create(lv_obj_21);
        lv_obj_set_x(lv_obj_22, 12);
        lv_obj_set_y(lv_obj_22, 40);
        lv_obj_set_width(lv_obj_22, 102);
        lv_obj_set_height(lv_obj_22, 70);
        lv_obj_set_style_bg_color(lv_obj_22, lv_color_hex(0x000000), 0);
        lv_obj_set_style_bg_opa(lv_obj_22, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_22, 0, 0);
        lv_obj_set_style_border_width(lv_obj_22, 1, 0);
        lv_obj_set_style_border_color(lv_obj_22, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_22, 16, 0);
        lv_obj_t * lv_image_8 = lv_image_create(lv_obj_22);
        lv_image_set_src(lv_image_8, icon_wifi);
        lv_obj_set_x(lv_image_8, 10);
        lv_obj_set_y(lv_image_8, 6);

        lv_obj_t * lv_label_26 = lv_label_create(lv_obj_22);
        lv_label_set_text(lv_label_26, "Wi-Fi");
        lv_obj_set_x(lv_label_26, 10);
        lv_obj_set_y(lv_label_26, 32);
        lv_obj_set_style_text_color(lv_label_26, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_26, bui_12, 0);

        lv_obj_t * lv_label_27 = lv_label_create(lv_obj_22);
        lv_label_set_text(lv_label_27, "Connected");
        lv_obj_set_x(lv_label_27, 10);
        lv_obj_set_y(lv_label_27, 50);
        lv_obj_set_style_text_color(lv_label_27, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_27, mui_12, 0);

        lv_obj_t * lv_obj_23 = lv_obj_create(lv_obj_21);
        lv_obj_set_x(lv_obj_23, 119);
        lv_obj_set_y(lv_obj_23, 40);
        lv_obj_set_width(lv_obj_23, 102);
        lv_obj_set_height(lv_obj_23, 70);
        lv_obj_set_style_bg_color(lv_obj_23, lv_color_hex(0x000000), 0);
        lv_obj_set_style_bg_opa(lv_obj_23, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_23, 0, 0);
        lv_obj_set_style_border_width(lv_obj_23, 1, 0);
        lv_obj_set_style_border_color(lv_obj_23, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_23, 16, 0);
        lv_obj_t * lv_image_9 = lv_image_create(lv_obj_23);
        lv_image_set_src(lv_image_9, icon_tv);
        lv_obj_set_x(lv_image_9, 10);
        lv_obj_set_y(lv_image_9, 6);

        lv_obj_t * lv_label_28 = lv_label_create(lv_obj_23);
        lv_label_set_text(lv_label_28, "Monitor");
        lv_obj_set_x(lv_label_28, 10);
        lv_obj_set_y(lv_label_28, 32);
        lv_obj_set_style_text_color(lv_label_28, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_28, bui_12, 0);

        lv_obj_t * lv_label_29 = lv_label_create(lv_obj_23);
        lv_label_set_text(lv_label_29, "On");
        lv_obj_set_x(lv_label_29, 10);
        lv_obj_set_y(lv_label_29, 50);
        lv_obj_set_style_text_color(lv_label_29, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_29, mui_12, 0);

        lv_obj_t * lv_obj_24 = lv_obj_create(lv_obj_21);
        lv_obj_set_x(lv_obj_24, 226);
        lv_obj_set_y(lv_obj_24, 40);
        lv_obj_set_width(lv_obj_24, 102);
        lv_obj_set_height(lv_obj_24, 70);
        lv_obj_set_style_bg_color(lv_obj_24, lv_color_hex(0x000000), 0);
        lv_obj_set_style_bg_opa(lv_obj_24, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_24, 0, 0);
        lv_obj_set_style_border_width(lv_obj_24, 1, 0);
        lv_obj_set_style_border_color(lv_obj_24, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_24, 16, 0);
        lv_obj_t * lv_image_10 = lv_image_create(lv_obj_24);
        lv_image_set_src(lv_image_10, icon_lamp);
        lv_obj_set_x(lv_image_10, 10);
        lv_obj_set_y(lv_image_10, 6);

        lv_obj_t * lv_label_30 = lv_label_create(lv_obj_24);
        lv_label_set_text(lv_label_30, "Desk Lamp");
        lv_obj_set_x(lv_label_30, 10);
        lv_obj_set_y(lv_label_30, 32);
        lv_obj_set_style_text_color(lv_label_30, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_30, bui_12, 0);

        lv_obj_t * lv_label_31 = lv_label_create(lv_obj_24);
        lv_label_set_text(lv_label_31, "On - 70%");
        lv_obj_set_x(lv_label_31, 10);
        lv_obj_set_y(lv_label_31, 50);
        lv_obj_set_style_text_color(lv_label_31, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_31, mui_12, 0);

        lv_obj_t * lv_obj_25 = lv_obj_create(lv_obj_21);
        lv_obj_set_x(lv_obj_25, 12);
        lv_obj_set_y(lv_obj_25, 114);
        lv_obj_set_width(lv_obj_25, 102);
        lv_obj_set_height(lv_obj_25, 70);
        lv_obj_set_style_bg_color(lv_obj_25, lv_color_hex(0x000000), 0);
        lv_obj_set_style_bg_opa(lv_obj_25, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_25, 0, 0);
        lv_obj_set_style_border_width(lv_obj_25, 1, 0);
        lv_obj_set_style_border_color(lv_obj_25, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_25, 16, 0);
        lv_obj_t * lv_image_11 = lv_image_create(lv_obj_25);
        lv_image_set_src(lv_image_11, icon_thermostat);
        lv_obj_set_x(lv_image_11, 10);
        lv_obj_set_y(lv_image_11, 6);

        lv_obj_t * lv_label_32 = lv_label_create(lv_obj_25);
        lv_label_set_text(lv_label_32, "Thermostat");
        lv_obj_set_x(lv_label_32, 10);
        lv_obj_set_y(lv_label_32, 32);
        lv_obj_set_style_text_color(lv_label_32, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_32, bui_12, 0);

        lv_obj_t * lv_label_33 = lv_label_create(lv_obj_25);
        lv_label_set_text(lv_label_33, "Cooling 23.8");
        lv_obj_set_x(lv_label_33, 10);
        lv_obj_set_y(lv_label_33, 50);
        lv_obj_set_style_text_color(lv_label_33, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_33, bui_12, 0);

        lv_obj_t * lv_obj_26 = lv_obj_create(lv_obj_21);
        lv_obj_set_x(lv_obj_26, 119);
        lv_obj_set_y(lv_obj_26, 114);
        lv_obj_set_width(lv_obj_26, 102);
        lv_obj_set_height(lv_obj_26, 70);
        lv_obj_set_style_bg_color(lv_obj_26, lv_color_hex(0x000000), 0);
        lv_obj_set_style_bg_opa(lv_obj_26, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_26, 0, 0);
        lv_obj_set_style_border_width(lv_obj_26, 1, 0);
        lv_obj_set_style_border_color(lv_obj_26, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_26, 16, 0);
        lv_obj_t * lv_image_12 = lv_image_create(lv_obj_26);
        lv_image_set_src(lv_image_12, icon_purifier);
        lv_obj_set_x(lv_image_12, 10);
        lv_obj_set_y(lv_image_12, 6);

        lv_obj_t * lv_label_34 = lv_label_create(lv_obj_26);
        lv_label_set_text(lv_label_34, "Air Purifier");
        lv_obj_set_x(lv_label_34, 10);
        lv_obj_set_y(lv_label_34, 32);
        lv_obj_set_style_text_color(lv_label_34, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_34, bui_12, 0);

        lv_obj_t * lv_label_35 = lv_label_create(lv_obj_26);
        lv_label_set_text(lv_label_35, "Off");
        lv_obj_set_x(lv_label_35, 10);
        lv_obj_set_y(lv_label_35, 50);
        lv_obj_set_style_text_color(lv_label_35, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_35, bui_12, 0);

        lv_obj_t * lv_obj_27 = lv_obj_create(lv_obj_21);
        lv_obj_set_x(lv_obj_27, 226);
        lv_obj_set_y(lv_obj_27, 114);
        lv_obj_set_width(lv_obj_27, 102);
        lv_obj_set_height(lv_obj_27, 70);
        lv_obj_set_style_bg_color(lv_obj_27, lv_color_hex(0x000000), 0);
        lv_obj_set_style_bg_color(lv_obj_27, lv_color_hex(0x1A1A1A), LV_STATE_PRESSED);
        lv_obj_set_style_bg_opa(lv_obj_27, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_27, 0, 0);
        lv_obj_set_style_border_width(lv_obj_27, 1, 0);
        lv_obj_set_style_border_color(lv_obj_27, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_27, 16, 0);
        lv_obj_t * lv_label_36 = lv_label_create(lv_obj_27);
        lv_label_set_text(lv_label_36, "+");
        lv_obj_set_x(lv_label_36, 0);
        lv_obj_set_y(lv_label_36, 4);
        lv_obj_set_align(lv_label_36, LV_ALIGN_TOP_MID);
        lv_obj_set_style_text_color(lv_label_36, lv_color_hex(0x00FF47), 0);
        lv_obj_set_style_text_font(lv_label_36, bui_20, 0);

        lv_obj_t * lv_label_37 = lv_label_create(lv_obj_27);
        lv_label_set_text(lv_label_37, "Add More");
        lv_obj_set_x(lv_label_37, 0);
        lv_obj_set_y(lv_label_37, 32);
        lv_obj_set_align(lv_label_37, LV_ALIGN_TOP_MID);
        lv_obj_set_style_text_color(lv_label_37, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_37, bui_12, 0);

        lv_obj_t * lv_label_38 = lv_label_create(lv_obj_27);
        lv_label_set_text(lv_label_38, "Devices");
        lv_obj_set_x(lv_label_38, 0);
        lv_obj_set_y(lv_label_38, 50);
        lv_obj_set_align(lv_label_38, LV_ALIGN_TOP_MID);
        lv_obj_set_style_text_color(lv_label_38, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_38, bui_12, 0);

        lv_obj_t * lv_obj_28 = lv_obj_create(lv_obj_0);
        lv_obj_set_x(lv_obj_28, 432);
        lv_obj_set_y(lv_obj_28, 274);
        lv_obj_set_width(lv_obj_28, 356);
        lv_obj_set_height(lv_obj_28, 194);
        lv_obj_set_style_bg_color(lv_obj_28, lv_color_hex(0x262626), 0);
        lv_obj_set_style_bg_opa(lv_obj_28, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_28, 0, 0);
        lv_obj_set_style_border_width(lv_obj_28, 1, 0);
        lv_obj_set_style_border_color(lv_obj_28, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_28, 24, 0);
        lv_obj_t * lv_label_39 = lv_label_create(lv_obj_28);
        lv_label_set_text(lv_label_39, "Room Climate");
        lv_obj_set_x(lv_label_39, 16);
        lv_obj_set_y(lv_label_39, 12);
        lv_obj_set_style_text_color(lv_label_39, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_39, bui_16, 0);

        lv_obj_t * lv_obj_29 = lv_obj_create(lv_obj_28);
        lv_obj_set_x(lv_obj_29, 16);
        lv_obj_set_y(lv_obj_29, 46);
        lv_obj_set_width(lv_obj_29, 160);
        lv_obj_set_height(lv_obj_29, 64);
        lv_obj_set_style_bg_color(lv_obj_29, lv_color_hex(0x000000), 0);
        lv_obj_set_style_bg_opa(lv_obj_29, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_29, 0, 0);
        lv_obj_set_style_border_width(lv_obj_29, 1, 0);
        lv_obj_set_style_border_color(lv_obj_29, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_29, 16, 0);
        lv_obj_t * lv_label_40 = lv_label_create(lv_obj_29);
        lv_label_set_text(lv_label_40, "TEMPERATURE");
        lv_obj_set_x(lv_label_40, 12);
        lv_obj_set_y(lv_label_40, 10);
        lv_obj_set_style_text_color(lv_label_40, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_40, mui_12, 0);

        lv_obj_t * lv_label_41 = lv_label_create(lv_obj_29);
        lv_label_set_text(lv_label_41, "23.8°C");
        lv_obj_set_x(lv_label_41, 12);
        lv_obj_set_y(lv_label_41, 30);
        lv_obj_set_style_text_color(lv_label_41, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_41, bui_20, 0);

        lv_obj_t * lv_obj_30 = lv_obj_create(lv_obj_28);
        lv_obj_set_x(lv_obj_30, 180);
        lv_obj_set_y(lv_obj_30, 46);
        lv_obj_set_width(lv_obj_30, 160);
        lv_obj_set_height(lv_obj_30, 64);
        lv_obj_set_style_bg_color(lv_obj_30, lv_color_hex(0x000000), 0);
        lv_obj_set_style_bg_opa(lv_obj_30, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_30, 0, 0);
        lv_obj_set_style_border_width(lv_obj_30, 1, 0);
        lv_obj_set_style_border_color(lv_obj_30, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_30, 16, 0);
        lv_obj_t * lv_label_42 = lv_label_create(lv_obj_30);
        lv_label_set_text(lv_label_42, "HUMIDITY");
        lv_obj_set_x(lv_label_42, 12);
        lv_obj_set_y(lv_label_42, 10);
        lv_obj_set_style_text_color(lv_label_42, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_42, mui_12, 0);

        lv_obj_t * lv_label_43 = lv_label_create(lv_obj_30);
        lv_label_set_text(lv_label_43, "45 %");
        lv_obj_set_x(lv_label_43, 12);
        lv_obj_set_y(lv_label_43, 30);
        lv_obj_set_style_text_color(lv_label_43, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_43, bui_20, 0);

        lv_obj_t * lv_obj_31 = lv_obj_create(lv_obj_28);
        lv_obj_set_x(lv_obj_31, 16);
        lv_obj_set_y(lv_obj_31, 118);
        lv_obj_set_width(lv_obj_31, 160);
        lv_obj_set_height(lv_obj_31, 64);
        lv_obj_set_style_bg_color(lv_obj_31, lv_color_hex(0x000000), 0);
        lv_obj_set_style_bg_opa(lv_obj_31, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_31, 0, 0);
        lv_obj_set_style_border_width(lv_obj_31, 1, 0);
        lv_obj_set_style_border_color(lv_obj_31, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_31, 16, 0);
        lv_obj_t * lv_label_44 = lv_label_create(lv_obj_31);
        lv_label_set_text(lv_label_44, "CO2");
        lv_obj_set_x(lv_label_44, 12);
        lv_obj_set_y(lv_label_44, 10);
        lv_obj_set_style_text_color(lv_label_44, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_44, mui_12, 0);

        lv_obj_t * lv_label_45 = lv_label_create(lv_obj_31);
        lv_label_set_text(lv_label_45, "540 ppm");
        lv_obj_set_x(lv_label_45, 12);
        lv_obj_set_y(lv_label_45, 30);
        lv_obj_set_style_text_color(lv_label_45, lv_color_hex(0x00FF47), 0);
        lv_obj_set_style_text_font(lv_label_45, bui_20, 0);

        lv_obj_t * lv_obj_32 = lv_obj_create(lv_obj_28);
        lv_obj_set_x(lv_obj_32, 180);
        lv_obj_set_y(lv_obj_32, 118);
        lv_obj_set_width(lv_obj_32, 160);
        lv_obj_set_height(lv_obj_32, 64);
        lv_obj_set_style_bg_color(lv_obj_32, lv_color_hex(0x000000), 0);
        lv_obj_set_style_bg_opa(lv_obj_32, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_32, 0, 0);
        lv_obj_set_style_border_width(lv_obj_32, 1, 0);
        lv_obj_set_style_border_color(lv_obj_32, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_32, 16, 0);
        lv_obj_t * lv_label_46 = lv_label_create(lv_obj_32);
        lv_label_set_text(lv_label_46, "NOISE");
        lv_obj_set_x(lv_label_46, 12);
        lv_obj_set_y(lv_label_46, 10);
        lv_obj_set_style_text_color(lv_label_46, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_46, mui_12, 0);

        lv_obj_t * lv_label_47 = lv_label_create(lv_obj_32);
        lv_label_set_text(lv_label_47, "28 dB");
        lv_obj_set_x(lv_label_47, 12);
        lv_obj_set_y(lv_label_47, 30);
        lv_obj_set_style_text_color(lv_label_47, lv_color_hex(0x00FF47), 0);
        lv_obj_set_style_text_font(lv_label_47, bui_20, 0);

        the_root = lv_obj_0;
    }
    #endif

    LV_TRACE_OBJ_CREATE("finished");

    return the_root;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

