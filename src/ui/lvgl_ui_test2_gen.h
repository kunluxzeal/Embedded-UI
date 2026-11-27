/**
 * @file lvgl_ui_test2_gen.h
 */

#ifndef LVGL_PRO_LVGL_UI_TEST2_GEN_H
#define LVGL_PRO_LVGL_UI_TEST2_GEN_H

#ifndef UI_SUBJECT_STRING_LENGTH
#define UI_SUBJECT_STRING_LENGTH 256
#endif

#ifdef __cplusplus
extern "C" {
#endif

/*********************
 *      INCLUDES
 *********************/

#ifdef LV_LVGL_H_INCLUDE_SIMPLE
    #include "lvgl.h"
#else
    #include "lvgl/lvgl.h"
#endif

#if defined(LV_USE_XML) && LV_USE_XML
    #include "lv_xml/lv_xml.h"
#endif



/* Prototypes for target functions, needed by responsive const definitions */

void lvgl_ui_test2_set_target(uint32_t target);
uint32_t lvgl_ui_test2_get_target(void);
bool lvgl_ui_test2_check_target(uint32_t target);

/*********************
 *      DEFINES
 *********************/

#define LVGL_UI_TEST2_TARGET_UNDEFINED  (0 << 1)
#define LVGL_UI_TEST2_TARGET_TARGET1    (1 << 1)
#define LVGL_UI_TEST2_TARGET_ALL        0x0FFFFFFF

/* By default compile for all targets, allowing to switch to any targets at runtime */
#ifndef LVGL_UI_TEST2_COMPILE_TARGET
#define LVGL_UI_TEST2_COMPILE_TARGET LVGL_UI_TEST2_TARGET_ALL
#endif

#define LVGL_UI_TEST2_CHECK_COMPILE_TARGET(target) (LVGL_UI_TEST2_COMPILE_TARGET & (target) ? 1 : 0)

#ifndef LV_XML_EVAL_STRING_BUF_SIZE
    #define LV_XML_EVAL_STRING_BUF_SIZE 256
#endif

/**
 * Animation path of a style transition with a `bezier(…)` easing. The control
 * points come from the transition descriptor's `user_data`, as a transition
 * descriptor cannot store animation parameters itself.
 */
static inline int32_t lvgl_ui_test2_style_transition_bezier_path_helper(const lv_anim_t * a)
{
    const lv_anim_bezier3_para_t * para = (const lv_anim_bezier3_para_t *)lv_anim_get_user_data(a);
    if(para == NULL) return lv_anim_path_linear(a);

    lv_anim_t a_tmp = *a;
    lv_anim_set_bezier3_param(&a_tmp, para->x1, para->y1, para->x2, para->y2);
    return lv_anim_path_custom_bezier3(&a_tmp);
}

/**********************
 *      TYPEDEFS
 **********************/

/**********************
 * GLOBAL VARIABLES
 **********************/

/*-------------------
 * Permanent screens
 *------------------*/

/*----------------
 * Global styles
 *----------------*/

/*----------------
 * Fonts
 *----------------*/

/* Targets: any */
extern lv_font_t * bui_12;
extern lv_font_t * bui_14;
extern lv_font_t * bui_16;
extern lv_font_t * bui_20;
extern lv_font_t * bui_32;
extern lv_font_t * mui_12;
extern lv_font_t * mui_14;
extern lv_font_t * mui_16;
extern lv_font_t * mui_20;
extern lv_font_t * mui_32;


/*----------------
 * Images
 *----------------*/

/* Targets: any */
extern const void * icon_home;
extern const void * icon_list;
extern const void * icon_bell;
extern const void * icon_charger;
extern const void * icon_bluetooth;
extern const void * icon_snowflake;
extern const void * icon_contact;
extern const void * icon_power;
extern const void * icon_wifi;
extern const void * icon_tv;
extern const void * icon_lamp;
extern const void * icon_thermostat;
extern const void * icon_purifier;
extern const void * icon_prev;
extern const void * icon_pause;
extern const void * icon_next;
extern const void * jimmy_o;
extern const void * jimmy_m;
extern const void * clean_room;

/*----------------
 * Subjects
 *----------------*/

extern lv_subject_t * home_temp;
extern lv_subject_t * bedroom_temp;
extern lv_subject_t * ceiling_light;
extern lv_subject_t * bedside_lamp;
extern lv_subject_t * led_strip;
extern lv_subject_t * curtain_pos;
extern lv_subject_t * ac_mode;
extern lv_subject_t * study_light;
extern lv_subject_t * study_c_light;
extern lv_subject_t * study_m_light;
extern lv_subject_t * kitchen_temp;

/**********************
 * GLOBAL PROTOTYPES
 **********************/

/*----------------
 * Event Callbacks
 *----------------*/

void curtain_slider_cb(lv_event_t * e);

/*----------------
 * Easing Callbacks
 *----------------*/

/**
 * Initialize the component library
 */

void lvgl_ui_test2_init_gen(const char * asset_path);

/**********************
 *      MACROS
 **********************/

/**********************
 *   POST INCLUDES
 **********************/

/*Include all the widgets, components and screens of this library*/
#include "screens/bedroom/bedroom_gen.h"
#include "screens/electricity/electricity_gen.h"
#include "screens/home/home_gen.h"
#include "screens/kitchen/kitchen_gen.h"
#include "screens/splash/splash_gen.h"
#include "screens/study/study_gen.h"
#include "screens/user/user_gen.h"

#ifdef __cplusplus
} /*extern "C"*/
#endif

#endif /*LVGL_PRO_LVGL_UI_TEST2_GEN_H*/