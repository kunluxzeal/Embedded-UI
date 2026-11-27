/**
 * @file lvgl_ui_test2_gen.c
 */

/*********************
 *      INCLUDES
 *********************/

#include "lvgl_ui_test2.h"

#if defined(LV_USE_XML) && LV_USE_XML
#endif /* LV_USE_XML */

/*********************
 *      DEFINES
 *********************/

/**********************
 *      TYPEDEFS
 **********************/

/**********************
 *  STATIC PROTOTYPES
 **********************/

static void check_font(lv_font_t ** font, const char * name);

/**********************
 *  STATIC VARIABLES
 **********************/

static uint32_t lvgl_ui_test2_target = LVGL_UI_TEST2_COMPILE_TARGET;

/*----------------
 * Translations
 *----------------*/

#ifndef LV_EDITOR_PREVIEW
    static const char * translation_languages[] = {"en", "de", NULL};
    static const char * translation_tags[] = {"dog", "cat", "house", NULL};
    static const char * translation_texts[] = {
        "This is a dog", "Das ist ein Hund", /* dog */
        "A curious little cat", "Eine neugierige kleine Katze", /* cat */
        "The house is cozy and warm", "Das Haus ist gemütlich und warm", /* house */
    };
#endif

/**********************
 *  GLOBAL VARIABLES
 **********************/

/*--------------------
 *  Permanent screens
 *-------------------*/

/*----------------
 * Fonts
 *----------------*/

lv_font_t * bui_12;
extern uint8_t Montserrat_Bold_ttf_data[];
extern size_t Montserrat_Bold_ttf_data_size;
lv_font_t * bui_14;
lv_font_t * bui_16;
lv_font_t * bui_20;
lv_font_t * bui_32;
lv_font_t * mui_12;
extern uint8_t Montserrat_Medium_ttf_data[];
extern size_t Montserrat_Medium_ttf_data_size;
lv_font_t * mui_14;
lv_font_t * mui_16;
lv_font_t * mui_20;
lv_font_t * mui_32;

/*----------------
 * Images
 *----------------*/

/* Targets: any */
const void * icon_home = NULL;
const void * icon_list = NULL;
const void * icon_bell = NULL;
const void * icon_charger = NULL;
const void * icon_bluetooth = NULL;
const void * icon_snowflake = NULL;
const void * icon_contact = NULL;
const void * icon_power = NULL;
const void * icon_wifi = NULL;
const void * icon_tv = NULL;
const void * icon_lamp = NULL;
const void * icon_thermostat = NULL;
const void * icon_purifier = NULL;
const void * icon_prev = NULL;
const void * icon_pause = NULL;
const void * icon_next = NULL;
const void * jimmy_o = NULL;
const void * jimmy_m = NULL;
const void * clean_room = NULL;

/*----------------
 * Global styles
 *----------------*/

/*----------------
 * Subjects
 *----------------*/

lv_subject_t * home_temp;
lv_subject_t * bedroom_temp;
lv_subject_t * ceiling_light;
lv_subject_t * bedside_lamp;
lv_subject_t * led_strip;
lv_subject_t * curtain_pos;
lv_subject_t * ac_mode;
lv_subject_t * study_light;
lv_subject_t * study_c_light;
lv_subject_t * study_m_light;
lv_subject_t * kitchen_temp;

/**********************
 *      MACROS
 **********************/

/**********************
 *   GLOBAL FUNCTIONS
 **********************/

void lvgl_ui_test2_init_gen(const char * asset_path)
{
    char buf[256];

    /* When running from the editor the theme set from the XML should overwrite this */
#if !defined(LV_EDITOR_PREVIEW)
#if LV_USE_THEME_SIMPLE
    lv_display_t * disp = lv_display_get_default();
    lv_theme_t * th = lv_theme_simple_init(disp);
    lv_display_set_theme(disp, th);
#else
    LV_LOG_WARN("Simple theme is selected in project.xml but LV_USE_THEME_SIMPLE is disabled");
#endif
#endif /*LV_EDITOR_PREVIEW*/


    /*----------------
     * Fonts
     *----------------*/

    /* Targets: any */

    #if LVGL_UI_TEST2_CHECK_COMPILE_TARGET(LVGL_UI_TEST2_TARGET_ALL)
    if (lvgl_ui_test2_check_target(LVGL_UI_TEST2_TARGET_ALL)) {
        if (!bui_12) {
            /* bui_12 */
            /* create tiny ttf font 'bui_12' from C array */
            bui_12 = lv_tiny_ttf_create_data(Montserrat_Bold_ttf_data, Montserrat_Bold_ttf_data_size, 12);

        }
        if (!bui_14) {
            /* bui_14 */
            /* create tiny ttf font 'bui_14' from C array */
            bui_14 = lv_tiny_ttf_create_data(Montserrat_Bold_ttf_data, Montserrat_Bold_ttf_data_size, 14);

        }
        if (!bui_16) {
            /* bui_16 */
            /* create tiny ttf font 'bui_16' from C array */
            bui_16 = lv_tiny_ttf_create_data(Montserrat_Bold_ttf_data, Montserrat_Bold_ttf_data_size, 16);

        }
        if (!bui_20) {
            /* bui_20 */
            /* create tiny ttf font 'bui_20' from C array */
            bui_20 = lv_tiny_ttf_create_data(Montserrat_Bold_ttf_data, Montserrat_Bold_ttf_data_size, 20);

        }
        if (!bui_32) {
            /* bui_32 */
            /* create tiny ttf font 'bui_32' from C array */
            bui_32 = lv_tiny_ttf_create_data(Montserrat_Bold_ttf_data, Montserrat_Bold_ttf_data_size, 32);

        }
        if (!mui_12) {
            /* mui_12 */
            /* create tiny ttf font 'mui_12' from C array */
            mui_12 = lv_tiny_ttf_create_data(Montserrat_Medium_ttf_data, Montserrat_Medium_ttf_data_size, 12);

        }
        if (!mui_14) {
            /* mui_14 */
            /* create tiny ttf font 'mui_14' from C array */
            mui_14 = lv_tiny_ttf_create_data(Montserrat_Medium_ttf_data, Montserrat_Medium_ttf_data_size, 14);

        }
        if (!mui_16) {
            /* mui_16 */
            /* create tiny ttf font 'mui_16' from C array */
            mui_16 = lv_tiny_ttf_create_data(Montserrat_Medium_ttf_data, Montserrat_Medium_ttf_data_size, 16);

        }
        if (!mui_20) {
            /* mui_20 */
            /* create tiny ttf font 'mui_20' from C array */
            mui_20 = lv_tiny_ttf_create_data(Montserrat_Medium_ttf_data, Montserrat_Medium_ttf_data_size, 20);

        }
        if (!mui_32) {
            /* mui_32 */
            /* create tiny ttf font 'mui_32' from C array */
            mui_32 = lv_tiny_ttf_create_data(Montserrat_Medium_ttf_data, Montserrat_Medium_ttf_data_size, 32);

        }
    }
    #endif

    /*----------------
     * Images
     *----------------*/

    /* Targets: any */
    #if LVGL_UI_TEST2_CHECK_COMPILE_TARGET(LVGL_UI_TEST2_TARGET_ALL)
    if (lvgl_ui_test2_check_target(LVGL_UI_TEST2_TARGET_ALL)) {
        /* icon_home */
        if (!icon_home) {
            lv_snprintf(buf, 256, "%s%s", asset_path, "images/icon_home.png");
            icon_home = lv_strdup(buf);
        }
        /* icon_list */
        if (!icon_list) {
            lv_snprintf(buf, 256, "%s%s", asset_path, "images/icon_list.png");
            icon_list = lv_strdup(buf);
        }
        /* icon_bell */
        if (!icon_bell) {
            lv_snprintf(buf, 256, "%s%s", asset_path, "images/icon_bell.png");
            icon_bell = lv_strdup(buf);
        }
        /* icon_charger */
        if (!icon_charger) {
            lv_snprintf(buf, 256, "%s%s", asset_path, "images/icon_charger.png");
            icon_charger = lv_strdup(buf);
        }
        /* icon_bluetooth */
        if (!icon_bluetooth) {
            lv_snprintf(buf, 256, "%s%s", asset_path, "images/icon_bluetooth.png");
            icon_bluetooth = lv_strdup(buf);
        }
        /* icon_snowflake */
        if (!icon_snowflake) {
            lv_snprintf(buf, 256, "%s%s", asset_path, "images/icon_snowflake.png");
            icon_snowflake = lv_strdup(buf);
        }
        /* icon_contact */
        if (!icon_contact) {
            lv_snprintf(buf, 256, "%s%s", asset_path, "images/icon_contact.png");
            icon_contact = lv_strdup(buf);
        }
        /* icon_power */
        if (!icon_power) {
            lv_snprintf(buf, 256, "%s%s", asset_path, "images/icon_power.png");
            icon_power = lv_strdup(buf);
        }
        /* icon_wifi */
        if (!icon_wifi) {
            lv_snprintf(buf, 256, "%s%s", asset_path, "images/icon_wifi.png");
            icon_wifi = lv_strdup(buf);
        }
        /* icon_tv */
        if (!icon_tv) {
            lv_snprintf(buf, 256, "%s%s", asset_path, "images/icon_tv.png");
            icon_tv = lv_strdup(buf);
        }
        /* icon_lamp */
        if (!icon_lamp) {
            lv_snprintf(buf, 256, "%s%s", asset_path, "images/icon_lamp.png");
            icon_lamp = lv_strdup(buf);
        }
        /* icon_thermostat */
        if (!icon_thermostat) {
            lv_snprintf(buf, 256, "%s%s", asset_path, "images/icon_thermostat.png");
            icon_thermostat = lv_strdup(buf);
        }
        /* icon_purifier */
        if (!icon_purifier) {
            lv_snprintf(buf, 256, "%s%s", asset_path, "images/icon_purifier.png");
            icon_purifier = lv_strdup(buf);
        }
        /* icon_prev */
        if (!icon_prev) {
            lv_snprintf(buf, 256, "%s%s", asset_path, "images/icon_prev.png");
            icon_prev = lv_strdup(buf);
        }
        /* icon_pause */
        if (!icon_pause) {
            lv_snprintf(buf, 256, "%s%s", asset_path, "images/icon_pause.png");
            icon_pause = lv_strdup(buf);
        }
        /* icon_next */
        if (!icon_next) {
            lv_snprintf(buf, 256, "%s%s", asset_path, "images/icon_next.png");
            icon_next = lv_strdup(buf);
        }
        /* jimmy_o */
        if (!jimmy_o) {
            lv_snprintf(buf, 256, "%s%s", asset_path, "images/jimmy_oval.png");
            jimmy_o = lv_strdup(buf);
        }
        /* jimmy_m */
        if (!jimmy_m) {
            lv_snprintf(buf, 256, "%s%s", asset_path, "images/jimmy_oval_m.png");
            jimmy_m = lv_strdup(buf);
        }
        /* clean_room */
        if (!clean_room) {
            lv_snprintf(buf, 256, "%s%s", asset_path, "images/clean_room.png");
            clean_room = lv_strdup(buf);
        }
    }
    #endif

    /*----------------
     * Global styles
     *----------------*/

    /*----------------
     * Subjects
     *----------------*/
    home_temp = lv_subject_create(LV_SUBJECT_TYPE_INT);
    lv_subject_set_int(home_temp, 30);
    bedroom_temp = lv_subject_create(LV_SUBJECT_TYPE_INT);
    lv_subject_set_int(bedroom_temp, 24);
    ceiling_light = lv_subject_create(LV_SUBJECT_TYPE_INT);
    lv_subject_set_int(ceiling_light, 80);
    bedside_lamp = lv_subject_create(LV_SUBJECT_TYPE_INT);
    lv_subject_set_int(bedside_lamp, 45);
    led_strip = lv_subject_create(LV_SUBJECT_TYPE_INT);
    lv_subject_set_int(led_strip, 100);
    curtain_pos = lv_subject_create(LV_SUBJECT_TYPE_INT);
    lv_subject_set_int(curtain_pos, 60);
    ac_mode = lv_subject_create(LV_SUBJECT_TYPE_INT);
    lv_subject_set_int(ac_mode, 0);
    study_light = lv_subject_create(LV_SUBJECT_TYPE_INT);
    lv_subject_set_int(study_light, 70);
    study_c_light = lv_subject_create(LV_SUBJECT_TYPE_INT);
    lv_subject_set_int(study_c_light, 55);
    study_m_light = lv_subject_create(LV_SUBJECT_TYPE_INT);
    lv_subject_set_int(study_m_light, 40);
    kitchen_temp = lv_subject_create(LV_SUBJECT_TYPE_INT);
    lv_subject_set_int(kitchen_temp, 30);

    /*----------------
     * Translations
     *----------------*/

    #ifndef LV_EDITOR_PREVIEW
        lv_translation_add_static(translation_languages, translation_tags, translation_texts);
        lv_translation_set_language(translation_languages[0]);
    #endif

#if defined(LV_USE_XML) && LV_USE_XML
    /* Register widgets */

    /* Check all fonts / default if needed. This prevents fonts that are used in one target but
       defined in another from causing assertion failures during rendering of the Preview. */
    check_font(&bui_12, "bui_12");
    check_font(&bui_14, "bui_14");
    check_font(&bui_16, "bui_16");
    check_font(&bui_20, "bui_20");
    check_font(&bui_32, "bui_32");
    check_font(&mui_12, "mui_12");
    check_font(&mui_14, "mui_14");
    check_font(&mui_16, "mui_16");
    check_font(&mui_20, "mui_20");
    check_font(&mui_32, "mui_32");

    /* Register fonts */
    lv_xml_register_font(NULL, "bui_12", bui_12);
    lv_xml_register_font(NULL, "bui_14", bui_14);
    lv_xml_register_font(NULL, "bui_16", bui_16);
    lv_xml_register_font(NULL, "bui_20", bui_20);
    lv_xml_register_font(NULL, "bui_32", bui_32);
    lv_xml_register_font(NULL, "mui_12", mui_12);
    lv_xml_register_font(NULL, "mui_14", mui_14);
    lv_xml_register_font(NULL, "mui_16", mui_16);
    lv_xml_register_font(NULL, "mui_20", mui_20);
    lv_xml_register_font(NULL, "mui_32", mui_32);

    /* Register subjects */
    lv_xml_register_subject(NULL, "home_temp", home_temp);
    lv_xml_register_subject(NULL, "bedroom_temp", bedroom_temp);
    lv_xml_register_subject(NULL, "ceiling_light", ceiling_light);
    lv_xml_register_subject(NULL, "bedside_lamp", bedside_lamp);
    lv_xml_register_subject(NULL, "led_strip", led_strip);
    lv_xml_register_subject(NULL, "curtain_pos", curtain_pos);
    lv_xml_register_subject(NULL, "ac_mode", ac_mode);
    lv_xml_register_subject(NULL, "study_light", study_light);
    lv_xml_register_subject(NULL, "study_c_light", study_c_light);
    lv_xml_register_subject(NULL, "study_m_light", study_m_light);
    lv_xml_register_subject(NULL, "kitchen_temp", kitchen_temp);

    /* Register callbacks */
    lv_xml_register_event_cb(NULL, "curtain_slider_cb", curtain_slider_cb);

    /* Register easing callbacks */
#endif

    /* Register all the global assets so that they won't be created again when globals.xml is parsed.
     * While running in the editor skip this step to update the preview when the XML changes */
#if defined(LV_USE_XML) && LV_USE_XML && !defined(LV_EDITOR_PREVIEW)
    /* Register images */
    lv_xml_register_image(NULL, "icon_home", icon_home);
    lv_xml_register_image(NULL, "icon_list", icon_list);
    lv_xml_register_image(NULL, "icon_bell", icon_bell);
    lv_xml_register_image(NULL, "icon_charger", icon_charger);
    lv_xml_register_image(NULL, "icon_bluetooth", icon_bluetooth);
    lv_xml_register_image(NULL, "icon_snowflake", icon_snowflake);
    lv_xml_register_image(NULL, "icon_contact", icon_contact);
    lv_xml_register_image(NULL, "icon_power", icon_power);
    lv_xml_register_image(NULL, "icon_wifi", icon_wifi);
    lv_xml_register_image(NULL, "icon_tv", icon_tv);
    lv_xml_register_image(NULL, "icon_lamp", icon_lamp);
    lv_xml_register_image(NULL, "icon_thermostat", icon_thermostat);
    lv_xml_register_image(NULL, "icon_purifier", icon_purifier);
    lv_xml_register_image(NULL, "icon_prev", icon_prev);
    lv_xml_register_image(NULL, "icon_pause", icon_pause);
    lv_xml_register_image(NULL, "icon_next", icon_next);
    lv_xml_register_image(NULL, "jimmy_o", jimmy_o);
    lv_xml_register_image(NULL, "jimmy_m", jimmy_m);
    lv_xml_register_image(NULL, "clean_room", clean_room);
#endif

#if !defined(LV_USE_XML) || LV_USE_XML == 0
    /*--------------------
     *  Permanent screens
     *-------------------*/
    /* If XML is enabled it's assumed that the permanent screens are created
     * manually from XML using lv_xml_create() */
#endif
}

void lvgl_ui_test2_set_target(uint32_t target)
{
    lvgl_ui_test2_target = target;
}

uint32_t lvgl_ui_test2_get_target(void)
{
    return lvgl_ui_test2_target;
}

bool lvgl_ui_test2_check_target(uint32_t target)
{
    return (lvgl_ui_test2_target & target) ? true : false;
}

/* Callbacks */
#if defined(LV_EDITOR_PREVIEW)
void __attribute__((weak)) curtain_slider_cb(lv_event_t * e)
{
    LV_UNUSED(e);
    LV_LOG("curtain_slider_cb was called\n");
}
#endif

/**********************
 *   STATIC FUNCTIONS
 **********************/

static void check_font(lv_font_t ** font, const char * name)
{
    if (!(*font)) {
        *font = (lv_font_t *)LV_FONT_DEFAULT;
        LV_LOG_WARN("font `%s` was not set. Using `LV_FONT_DEFAULT` instead", name);
    }
}