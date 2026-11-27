/**
 * @file user_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "user_gen.h"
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

lv_obj_t * user_create(void)
{
    LV_TRACE_OBJ_CREATE("begin");


    lv_obj_t * the_root = NULL;

    #if LVGL_UI_TEST2_CHECK_COMPILE_TARGET(LVGL_UI_TEST2_TARGET_ALL)
    if (lvgl_ui_test2_check_target(LVGL_UI_TEST2_TARGET_ALL)) {
        lv_obj_t * lv_obj_0 = lv_obj_create(NULL);
        lv_obj_set_name_static(lv_obj_0, "user_#");
        lv_obj_set_width(lv_obj_0, 800);
        lv_obj_set_height(lv_obj_0, 480);
        lv_obj_set_style_bg_color(lv_obj_0, lv_color_hex(0x000000), 0);
        lv_obj_set_style_bg_opa(lv_obj_0, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_0, 0, 0);
        lv_obj_set_style_border_width(lv_obj_0, 0, 0);
        lv_obj_set_style_radius(lv_obj_0, 0, 0);

        lv_obj_t * lv_label_0 = lv_label_create(lv_obj_0);
        lv_label_set_text(lv_label_0, "Profile");
        lv_obj_set_x(lv_label_0, 96);
        lv_obj_set_y(lv_label_0, 12);
        lv_obj_set_style_text_color(lv_label_0, lv_color_hex(0x00FF47), 0);
        lv_obj_set_style_text_font(lv_label_0, bui_14, 0);

        lv_obj_t * lv_obj_1 = lv_obj_create(lv_obj_0);
        lv_obj_set_x(lv_obj_1, 12);
        lv_obj_set_y(lv_obj_1, 48);
        lv_obj_set_width(lv_obj_1, 56);
        lv_obj_set_height(lv_obj_1, 420);
        lv_obj_set_style_bg_color(lv_obj_1, lv_color_hex(0x1A1A1A), 0);
        lv_obj_set_style_bg_opa(lv_obj_1, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_1, 0, 0);
        lv_obj_set_style_border_width(lv_obj_1, 1, 0);
        lv_obj_set_style_border_color(lv_obj_1, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_1, 20, 0);
        lv_obj_t * lv_obj_2 = lv_obj_create(lv_obj_1);
        lv_obj_set_x(lv_obj_2, 0);
        lv_obj_set_y(lv_obj_2, 12);
        lv_obj_set_width(lv_obj_2, 54);
        lv_obj_set_height(lv_obj_2, 40);
        lv_obj_set_style_bg_opa(lv_obj_2, 0, 0);
        lv_obj_set_style_border_width(lv_obj_2, 0, 0);
        lv_obj_set_style_pad_all(lv_obj_2, 0, 0);
        lv_obj_t * lv_image_0 = lv_image_create(lv_obj_2);
        lv_image_set_src(lv_image_0, icon_home);
        lv_obj_set_x(lv_image_0, 17);
        lv_obj_set_y(lv_image_0, 12);

        lv_obj_add_screen_create_event(lv_obj_2, LV_EVENT_CLICKED, home_create, LV_SCREEN_LOAD_ANIM_NONE, 0, 0);

        lv_obj_t * lv_image_1 = lv_image_create(lv_obj_1);
        lv_image_set_src(lv_image_1, icon_list);
        lv_obj_set_x(lv_image_1, 17);
        lv_obj_set_y(lv_image_1, 68);

        lv_obj_t * lv_image_2 = lv_image_create(lv_obj_1);
        lv_image_set_src(lv_image_2, icon_bell);
        lv_obj_set_x(lv_image_2, 17);
        lv_obj_set_y(lv_image_2, 112);

        lv_obj_t * lv_image_3 = lv_image_create(lv_obj_1);
        lv_image_set_src(lv_image_3, icon_charger);
        lv_obj_set_x(lv_image_3, 17);
        lv_obj_set_y(lv_image_3, 156);

        lv_obj_t * lv_image_4 = lv_image_create(lv_obj_1);
        lv_image_set_src(lv_image_4, icon_bluetooth);
        lv_obj_set_x(lv_image_4, 17);
        lv_obj_set_y(lv_image_4, 200);

        lv_obj_t * lv_image_5 = lv_image_create(lv_obj_1);
        lv_image_set_src(lv_image_5, icon_snowflake);
        lv_obj_set_x(lv_image_5, 17);
        lv_obj_set_y(lv_image_5, 244);

        lv_obj_t * lv_image_6 = lv_image_create(lv_obj_1);
        lv_image_set_src(lv_image_6, icon_contact);
        lv_obj_set_x(lv_image_6, 17);
        lv_obj_set_y(lv_image_6, 288);

        lv_obj_t * lv_image_7 = lv_image_create(lv_obj_1);
        lv_image_set_src(lv_image_7, icon_power);
        lv_obj_set_x(lv_image_7, 17);
        lv_obj_set_y(lv_image_7, 378);

        lv_obj_t * lv_obj_3 = lv_obj_create(lv_obj_0);
        lv_obj_set_x(lv_obj_3, 80);
        lv_obj_set_y(lv_obj_3, 48);
        lv_obj_set_width(lv_obj_3, 256);
        lv_obj_set_height(lv_obj_3, 420);
        lv_obj_set_style_bg_color(lv_obj_3, lv_color_hex(0x262626), 0);
        lv_obj_set_style_bg_opa(lv_obj_3, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_3, 0, 0);
        lv_obj_set_style_border_width(lv_obj_3, 1, 0);
        lv_obj_set_style_border_color(lv_obj_3, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_3, 24, 0);
        lv_obj_t * lv_obj_4 = lv_obj_create(lv_obj_3);
        lv_obj_set_x(lv_obj_4, 0);
        lv_obj_set_y(lv_obj_4, 13);
        lv_obj_set_width(lv_obj_4, 245);
        lv_obj_set_height(lv_obj_4, 240);
        lv_obj_set_align(lv_obj_4, LV_ALIGN_TOP_MID);
        lv_obj_set_style_bg_color(lv_obj_4, lv_color_hex(0x7A7A7A), 0);
        lv_obj_set_style_bg_opa(lv_obj_4, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_4, 0, 0);
        lv_obj_set_style_border_width(lv_obj_4, 1, 0);
        lv_obj_set_style_border_color(lv_obj_4, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_radius(lv_obj_4, 120, 0);
        lv_obj_t * lv_image_8 = lv_image_create(lv_obj_4);
        lv_image_set_src(lv_image_8, jimmy_o);
        lv_obj_set_x(lv_image_8, 0);
        lv_obj_set_y(lv_image_8, 0);
        lv_obj_set_align(lv_image_8, LV_ALIGN_CENTER);

        lv_obj_t * lv_label_1 = lv_label_create(lv_obj_3);
        lv_label_set_text(lv_label_1, "Kunle Olujimi");
        lv_obj_set_x(lv_label_1, 0);
        lv_obj_set_y(lv_label_1, 290);
        lv_obj_set_align(lv_label_1, LV_ALIGN_TOP_MID);
        lv_obj_set_style_text_color(lv_label_1, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_1, bui_20, 0);

        lv_obj_t * lv_label_2 = lv_label_create(lv_obj_3);
        lv_label_set_text(lv_label_2, "Home Owner");
        lv_obj_set_x(lv_label_2, 0);
        lv_obj_set_y(lv_label_2, 330);
        lv_obj_set_align(lv_label_2, LV_ALIGN_TOP_MID);
        lv_obj_set_style_text_color(lv_label_2, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_2, mui_12, 0);

        lv_obj_t * lv_obj_5 = lv_obj_create(lv_obj_3);
        lv_obj_set_x(lv_obj_5, 0);
        lv_obj_set_y(lv_obj_5, 360);
        lv_obj_set_width(lv_obj_5, 90);
        lv_obj_set_height(lv_obj_5, 26);
        lv_obj_set_align(lv_obj_5, LV_ALIGN_TOP_MID);
        lv_obj_set_style_bg_color(lv_obj_5, lv_color_hex(0x1A1A1A), 0);
        lv_obj_set_style_bg_opa(lv_obj_5, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_5, 0, 0);
        lv_obj_set_style_border_width(lv_obj_5, 1, 0);
        lv_obj_set_style_border_color(lv_obj_5, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_5, 13, 0);
        lv_obj_t * lv_obj_6 = lv_obj_create(lv_obj_5);
        lv_obj_set_x(lv_obj_6, 12);
        lv_obj_set_y(lv_obj_6, 6);
        lv_obj_set_width(lv_obj_6, 14);
        lv_obj_set_height(lv_obj_6, 14);
        lv_obj_set_style_bg_color(lv_obj_6, lv_color_hex(0x00FF47), 0);
        lv_obj_set_style_bg_opa(lv_obj_6, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_6, 0, 0);
        lv_obj_set_style_border_width(lv_obj_6, 0, 0);
        lv_obj_set_style_radius(lv_obj_6, 7, 0);

        lv_obj_t * lv_label_3 = lv_label_create(lv_obj_5);
        lv_label_set_text(lv_label_3, "Online");
        lv_obj_set_x(lv_label_3, 32);
        lv_obj_set_y(lv_label_3, 5);
        lv_obj_set_style_text_color(lv_label_3, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_3, bui_12, 0);

        lv_obj_t * lv_obj_7 = lv_obj_create(lv_obj_0);
        lv_obj_set_x(lv_obj_7, 344);
        lv_obj_set_y(lv_obj_7, 48);
        lv_obj_set_width(lv_obj_7, 444);
        lv_obj_set_height(lv_obj_7, 300);
        lv_obj_set_style_bg_color(lv_obj_7, lv_color_hex(0x262626), 0);
        lv_obj_set_style_bg_opa(lv_obj_7, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_7, 0, 0);
        lv_obj_set_style_border_width(lv_obj_7, 1, 0);
        lv_obj_set_style_border_color(lv_obj_7, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_7, 24, 0);
        lv_obj_t * lv_label_4 = lv_label_create(lv_obj_7);
        lv_label_set_text(lv_label_4, "Contact Information");
        lv_obj_set_x(lv_label_4, 20);
        lv_obj_set_y(lv_label_4, 14);
        lv_obj_set_style_text_color(lv_label_4, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_4, bui_16, 0);

        lv_obj_t * lv_obj_8 = lv_obj_create(lv_obj_7);
        lv_obj_set_x(lv_obj_8, 20);
        lv_obj_set_y(lv_obj_8, 60);
        lv_obj_set_width(lv_obj_8, 10);
        lv_obj_set_height(lv_obj_8, 10);
        lv_obj_set_style_bg_color(lv_obj_8, lv_color_hex(0x00FF47), 0);
        lv_obj_set_style_bg_opa(lv_obj_8, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_8, 0, 0);
        lv_obj_set_style_border_width(lv_obj_8, 0, 0);
        lv_obj_set_style_radius(lv_obj_8, 5, 0);

        lv_obj_t * lv_label_5 = lv_label_create(lv_obj_7);
        lv_label_set_text(lv_label_5, "Phone");
        lv_obj_set_x(lv_label_5, 44);
        lv_obj_set_y(lv_label_5, 50);
        lv_obj_set_style_text_color(lv_label_5, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_5, bui_12, 0);

        lv_obj_t * lv_label_6 = lv_label_create(lv_obj_7);
        lv_label_set_text(lv_label_6, "+234 813 862 1959");
        lv_obj_set_x(lv_label_6, 44);
        lv_obj_set_y(lv_label_6, 68);
        lv_obj_set_style_text_color(lv_label_6, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_6, bui_16, 0);

        lv_obj_t * lv_obj_9 = lv_obj_create(lv_obj_7);
        lv_obj_set_x(lv_obj_9, 20);
        lv_obj_set_y(lv_obj_9, 98);
        lv_obj_set_width(lv_obj_9, 404);
        lv_obj_set_height(lv_obj_9, 1);
        lv_obj_set_style_bg_color(lv_obj_9, lv_color_hex(0x3C3C3C), 0);
        lv_obj_set_style_bg_opa(lv_obj_9, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_9, 0, 0);
        lv_obj_set_style_border_width(lv_obj_9, 0, 0);
        lv_obj_set_style_radius(lv_obj_9, 0, 0);

        lv_obj_t * lv_obj_10 = lv_obj_create(lv_obj_7);
        lv_obj_set_x(lv_obj_10, 20);
        lv_obj_set_y(lv_obj_10, 120);
        lv_obj_set_width(lv_obj_10, 10);
        lv_obj_set_height(lv_obj_10, 10);
        lv_obj_set_style_bg_color(lv_obj_10, lv_color_hex(0x00FF47), 0);
        lv_obj_set_style_bg_opa(lv_obj_10, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_10, 0, 0);
        lv_obj_set_style_border_width(lv_obj_10, 0, 0);
        lv_obj_set_style_radius(lv_obj_10, 5, 0);

        lv_obj_t * lv_label_7 = lv_label_create(lv_obj_7);
        lv_label_set_text(lv_label_7, "Email");
        lv_obj_set_x(lv_label_7, 44);
        lv_obj_set_y(lv_label_7, 110);
        lv_obj_set_style_text_color(lv_label_7, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_7, bui_12, 0);

        lv_obj_t * lv_label_8 = lv_label_create(lv_obj_7);
        lv_label_set_text(lv_label_8, "jimmy@gmail.com");
        lv_obj_set_x(lv_label_8, 44);
        lv_obj_set_y(lv_label_8, 128);
        lv_obj_set_style_text_color(lv_label_8, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_8, bui_16, 0);

        lv_obj_t * lv_obj_11 = lv_obj_create(lv_obj_7);
        lv_obj_set_x(lv_obj_11, 20);
        lv_obj_set_y(lv_obj_11, 158);
        lv_obj_set_width(lv_obj_11, 404);
        lv_obj_set_height(lv_obj_11, 1);
        lv_obj_set_style_bg_color(lv_obj_11, lv_color_hex(0x3C3C3C), 0);
        lv_obj_set_style_bg_opa(lv_obj_11, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_11, 0, 0);
        lv_obj_set_style_border_width(lv_obj_11, 0, 0);
        lv_obj_set_style_radius(lv_obj_11, 0, 0);

        lv_obj_t * lv_obj_12 = lv_obj_create(lv_obj_7);
        lv_obj_set_x(lv_obj_12, 20);
        lv_obj_set_y(lv_obj_12, 180);
        lv_obj_set_width(lv_obj_12, 10);
        lv_obj_set_height(lv_obj_12, 10);
        lv_obj_set_style_bg_color(lv_obj_12, lv_color_hex(0x00FF47), 0);
        lv_obj_set_style_bg_opa(lv_obj_12, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_12, 0, 0);
        lv_obj_set_style_border_width(lv_obj_12, 0, 0);
        lv_obj_set_style_radius(lv_obj_12, 5, 0);

        lv_obj_t * lv_label_9 = lv_label_create(lv_obj_7);
        lv_label_set_text(lv_label_9, "Address");
        lv_obj_set_x(lv_label_9, 44);
        lv_obj_set_y(lv_label_9, 170);
        lv_obj_set_style_text_color(lv_label_9, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_9, bui_12, 0);

        lv_obj_t * lv_label_10 = lv_label_create(lv_obj_7);
        lv_label_set_text(lv_label_10, "12 Jone Street, FCT Abuja");
        lv_obj_set_x(lv_label_10, 44);
        lv_obj_set_y(lv_label_10, 188);
        lv_obj_set_style_text_color(lv_label_10, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_10, bui_16, 0);

        lv_obj_t * lv_obj_13 = lv_obj_create(lv_obj_7);
        lv_obj_set_x(lv_obj_13, 20);
        lv_obj_set_y(lv_obj_13, 218);
        lv_obj_set_width(lv_obj_13, 404);
        lv_obj_set_height(lv_obj_13, 1);
        lv_obj_set_style_bg_color(lv_obj_13, lv_color_hex(0x3C3C3C), 0);
        lv_obj_set_style_bg_opa(lv_obj_13, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_13, 0, 0);
        lv_obj_set_style_border_width(lv_obj_13, 0, 0);
        lv_obj_set_style_radius(lv_obj_13, 0, 0);

        lv_obj_t * lv_obj_14 = lv_obj_create(lv_obj_7);
        lv_obj_set_x(lv_obj_14, 20);
        lv_obj_set_y(lv_obj_14, 240);
        lv_obj_set_width(lv_obj_14, 10);
        lv_obj_set_height(lv_obj_14, 10);
        lv_obj_set_style_bg_color(lv_obj_14, lv_color_hex(0x00FF47), 0);
        lv_obj_set_style_bg_opa(lv_obj_14, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_14, 0, 0);
        lv_obj_set_style_border_width(lv_obj_14, 0, 0);
        lv_obj_set_style_radius(lv_obj_14, 5, 0);

        lv_obj_t * lv_label_11 = lv_label_create(lv_obj_7);
        lv_label_set_text(lv_label_11, "Member since");
        lv_obj_set_x(lv_label_11, 44);
        lv_obj_set_y(lv_label_11, 230);
        lv_obj_set_style_text_color(lv_label_11, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_11, bui_12, 0);

        lv_obj_t * lv_label_12 = lv_label_create(lv_obj_7);
        lv_label_set_text(lv_label_12, "December 2026");
        lv_obj_set_x(lv_label_12, 44);
        lv_obj_set_y(lv_label_12, 248);
        lv_obj_set_style_text_color(lv_label_12, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_12, bui_16, 0);

        lv_obj_t * lv_obj_15 = lv_obj_create(lv_obj_0);
        lv_obj_set_x(lv_obj_15, 344);
        lv_obj_set_y(lv_obj_15, 360);
        lv_obj_set_width(lv_obj_15, 444);
        lv_obj_set_height(lv_obj_15, 108);
        lv_obj_set_style_bg_color(lv_obj_15, lv_color_hex(0x262626), 0);
        lv_obj_set_style_bg_opa(lv_obj_15, 255, 0);
        lv_obj_set_style_pad_all(lv_obj_15, 0, 0);
        lv_obj_set_style_border_width(lv_obj_15, 1, 0);
        lv_obj_set_style_border_color(lv_obj_15, lv_color_hex(0x3F3F3F), 0);
        lv_obj_set_style_radius(lv_obj_15, 24, 0);
        lv_obj_t * lv_label_13 = lv_label_create(lv_obj_15);
        lv_label_set_text(lv_label_13, "Emergency Contact");
        lv_obj_set_x(lv_label_13, 20);
        lv_obj_set_y(lv_label_13, 14);
        lv_obj_set_style_text_color(lv_label_13, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_13, bui_16, 0);

        lv_obj_t * lv_label_14 = lv_label_create(lv_obj_15);
        lv_label_set_text(lv_label_14, "Name");
        lv_obj_set_x(lv_label_14, 20);
        lv_obj_set_y(lv_label_14, 48);
        lv_obj_set_style_text_color(lv_label_14, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_14, bui_12, 0);

        lv_obj_t * lv_label_15 = lv_label_create(lv_obj_15);
        lv_label_set_text(lv_label_15, "Khara");
        lv_obj_set_x(lv_label_15, 20);
        lv_obj_set_y(lv_label_15, 66);
        lv_obj_set_style_text_color(lv_label_15, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_15, bui_16, 0);

        lv_obj_t * lv_label_16 = lv_label_create(lv_obj_15);
        lv_label_set_text(lv_label_16, "Phone");
        lv_obj_set_x(lv_label_16, 240);
        lv_obj_set_y(lv_label_16, 48);
        lv_obj_set_style_text_color(lv_label_16, lv_color_hex(0xB5B5B5), 0);
        lv_obj_set_style_text_font(lv_label_16, bui_12, 0);

        lv_obj_t * lv_label_17 = lv_label_create(lv_obj_15);
        lv_label_set_text(lv_label_17, "+234 813 862 1000");
        lv_obj_set_x(lv_label_17, 240);
        lv_obj_set_y(lv_label_17, 66);
        lv_obj_set_style_text_color(lv_label_17, lv_color_hex(0xFFFFFF), 0);
        lv_obj_set_style_text_font(lv_label_17, bui_16, 0);

        the_root = lv_obj_0;
    }
    #endif

    LV_TRACE_OBJ_CREATE("finished");

    return the_root;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

