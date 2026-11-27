
// // #include <Arduino.h>
// // #include "display.h"

// // #include <LittleFS.h>   

// // #include "ui/lvgl_ui_test2.h"
// // #include "ui/screens/home/home_gen.h"




// // #include "esp_system.h"
// // #include "esp_heap_caps.h"

// // SET_LOOP_TASK_STACK_SIZE(16 * 1024);

// // extern "C" void curtain_slider_cb(lv_event_t * e)
// // {
// //     lv_obj_t * slider = lv_event_get_target_obj(e);
// //     lv_obj_t * card   = lv_obj_get_parent(slider);
// //     lv_obj_t * window = lv_obj_get_child(card, 1);
// //     if (!window) return;
// //     lv_obj_t * left   = lv_obj_get_child(window, 1);
// //     lv_obj_t * right  = lv_obj_get_child(window, 2);
// //     if (!left || !right) return;

// //     int32_t pos = lv_slider_get_value(slider);
// //     int32_t w = 72 - (46 * pos) / 100;

// //     lv_obj_set_width(left, w);
// //     lv_obj_set_x(left, 6);
// //     lv_obj_set_width(right, w);
// //     lv_obj_set_x(right, 150 - w);
// // }

// // static void splash_done_cb(lv_timer_t * t)
// // {
// //     lv_timer_delete(t);                       // run only once
// //     lv_obj_t * home = home_create();
// //     lv_screen_load_anim(home, LV_SCREEN_LOAD_ANIM_NONE, 0, 0, true);  // true = delete the splash
// // }

// // void setup() {
// //      Serial.begin(115200);
// //     delay(2000);

// //     Serial.println("\n========== BOOT DIAGNOSTICS ==========");

// //     Serial.printf("Reset reason: %d\n", (int)esp_reset_reason());

// //     Serial.printf("Free heap: %u\n",
// //         (unsigned)ESP.getFreeHeap());

// //     Serial.printf("Free internal heap: %u\n",
// //         (unsigned)heap_caps_get_free_size(MALLOC_CAP_INTERNAL));

// //     Serial.printf("Largest internal block: %u\n",
// //         (unsigned)heap_caps_get_largest_free_block(MALLOC_CAP_INTERNAL));

// //     Serial.printf("Free PSRAM: %u\n",
// //         (unsigned)ESP.getFreePsram());

// //     Serial.println("======================================");

// //     Serial.println("\n==============================");
// //     Serial.println("LVGL SYSTEM STARTING");
// //     Serial.println("==============================");

// //     Serial.println("[1] Initializing display...");
// //     display_init();
// //     Serial.println("[1] Display initialization completed.");

// //     Serial.println("[2] Initializing generated UI...");
// //     // lvgl_ui_test2_init("");
// //     lvgl_ui_test2_init("S:/");

// //     File dir = LittleFS.open("/images");
// //     for (File f = dir.openNextFile(); f; f = dir.openNextFile()) {
// //         Serial.printf("fs: %s (%u bytes)\n", f.name(), (unsigned)f.size());
// //     }

// //     Serial.println("\n========== FONT TEST ==========");

// //     #define CHECK_FONT(f) \
// //         Serial.printf("%-10s : %s (%p)\n", \
// //             #f, (f) ? "LOADED" : "FAILED", (void *)(f))

// //     CHECK_FONT(bui_12);
// //     CHECK_FONT(bui_14);
// //     CHECK_FONT(bui_16);
// //     CHECK_FONT(bui_20);
// //     CHECK_FONT(bui_32);

// //     CHECK_FONT(mui_12);
// //     CHECK_FONT(mui_14);
// //     CHECK_FONT(mui_16);
// //     CHECK_FONT(mui_20);
// //     CHECK_FONT(mui_32);

// //     Serial.println("==============================");

// //     Serial.println("\n========== FONT DIAGNOSTICS ==========");

// //     Serial.printf("bui_12: %p\n", (void *)bui_12);
// //     Serial.printf("bui_14: %p\n", (void *)bui_14);
// //     Serial.printf("bui_16: %p\n", (void *)bui_16);
// //     Serial.printf("bui_20: %p\n", (void *)bui_20);
// //     Serial.printf("bui_32: %p\n", (void *)bui_32);

// //     Serial.printf("mui_12: %p\n", (void *)mui_12);
// //     Serial.printf("mui_14: %p\n", (void *)mui_14);
// //     Serial.printf("mui_16: %p\n", (void *)mui_16);
// //     Serial.printf("mui_20: %p\n", (void *)mui_20);
// //     Serial.printf("mui_32: %p\n", (void *)mui_32);

// //     Serial.println("======================================");
// //     Serial.println("[2] Generated UI initialization completed.");



// //     Serial.println("[3] Creating home screen...");
// //     lv_obj_t *home_screen = home_create();

// //         // =====================================
// //     // CUSTOM FONT RENDERING TEST
// //     // =====================================

// //     lv_obj_t *font_test = lv_label_create(home_screen);

// //     // Set initial font
// //     lv_obj_set_style_text_font(
// //         font_test,
// //         bui_32,
// //         LV_PART_MAIN
// //     );

// //     lv_obj_set_style_text_color(
// //         font_test,
// //         lv_color_hex(0xFF0000),
// //         LV_PART_MAIN
// //     );

// //     lv_obj_set_style_text_align(
// //         font_test,
// //         LV_TEXT_ALIGN_CENTER,
// //         LV_PART_MAIN
// //     );

// //     lv_obj_align(
// //         font_test,
// //         LV_ALIGN_CENTER,
// //         0,
// //         0
// //     );

// //     if (home_screen == nullptr) {
// //         Serial.println("[ERROR] home_create() returned NULL!");
// //         return;
// //     }

// //     Serial.println("[3] Home screen created.");

// //     lv_mem_monitor_t m; lv_mem_monitor(&m);
// //     Serial.printf("LVGL pool: total=%u free=%u biggest=%u used=%u%%\n",
// //         (unsigned)m.total_size, (unsigned)m.free_size,
// //         (unsigned)m.free_biggest_size, (unsigned)m.used_pct);

// //     Serial.println("[4] Loading home screen...");
// //     lv_screen_load(home_screen);

// //     Serial.println("[4] Home screen loaded.");

// //     Serial.println("==============================");
// //     Serial.println("LVGL SYSTEM INITIALIZED");
// //     Serial.println("==============================");
// // }



// // void loop() {
// //     static uint32_t t0 = 0;
// // if (millis() - t0 > 1000) {
// //     t0 = millis();
// //     Serial.printf("heap int=%u biggest=%u psram=%u\n",
// //         (unsigned)heap_caps_get_free_size(MALLOC_CAP_INTERNAL),
// //         (unsigned)heap_caps_get_largest_free_block(MALLOC_CAP_INTERNAL),
// //         (unsigned)ESP.getFreePsram());
// // }
// //     lv_timer_handler();
// //     delay(5);
// // }



// #include <Arduino.h>
// #include "display.h"

// #include "ui/lvgl_ui_test2.h"
// #include "ui/screens/home/home_gen.h"
// #include "ui/screens/splash/splash_gen.h"

// SET_LOOP_TASK_STACK_SIZE(16 * 1024);

// #define SPLASH_TIME_MS 3000

// // Called from the generated Bed Room screen (slider value_changed event).
// // The curtains are children 1 and 2 of the window object, which is child 1 of the card.
// extern "C" void curtain_slider_cb(lv_event_t * e)
// {
//     lv_obj_t * slider = lv_event_get_target_obj(e);
//     lv_obj_t * card   = lv_obj_get_parent(slider);
//     lv_obj_t * window = lv_obj_get_child(card, 1);
//     if (!window) return;
//     lv_obj_t * left   = lv_obj_get_child(window, 1);
//     lv_obj_t * right  = lv_obj_get_child(window, 2);
//     if (!left || !right) return;

//     int32_t pos = lv_slider_get_value(slider);   // 0 = closed, 100 = open
//     int32_t w = 72 - (46 * pos) / 100;           // 72 px (meet at centre) .. 26 px (open)

//     lv_obj_set_width(left, w);
//     lv_obj_set_x(left, 6);
//     lv_obj_set_width(right, w);
//     lv_obj_set_x(right, 150 - w);
// }

// // Runs once when the splash time is over: build the home screen and swap to it.
// static void splash_done_cb(lv_timer_t * t)
// {
//     lv_timer_delete(t);
//     lv_obj_t * home = home_create();
//     if (home == nullptr) {
//         Serial.println("[ERROR] home_create() returned NULL!");
//         return;
//     }
//     lv_screen_load_anim(home, LV_SCREEN_LOAD_ANIM_NONE, 0, 0, true);  // true = delete the splash
// }

// void setup() {
//     Serial.begin(115200);
//     delay(500);

//     Serial.println("[1] Initializing display...");
//     display_init();

//     Serial.println("[2] Initializing generated UI...");
//     lvgl_ui_test2_init("S:/");     // "S:/" = LittleFS drive letter for the PNG assets

//     Serial.println("[3] Showing splash screen...");
//     lv_obj_t * splash = splash_create();
//     if (splash == nullptr) {
//         Serial.println("[ERROR] splash_create() returned NULL!");
//         return;
//     }
//     lv_screen_load(splash);
//     lv_timer_create(splash_done_cb, SPLASH_TIME_MS, NULL);

//     Serial.println("[4] Splash loaded.");
// }

// void loop() {
//     lv_timer_handler();
//     delay(5);
// }


#include <Arduino.h>
#include "display.h"

#include "ui/lvgl_ui_test2.h"
#include "ui/screens/home/home_gen.h"
#include "ui/screens/splash/splash_gen.h"

SET_LOOP_TASK_STACK_SIZE(16 * 1024);

#define SPLASH_TIME_MS 3000   // total time the splash stays on screen

static lv_obj_t * g_overlay = nullptr;   // the splash, shown on top of the home screen
static uint32_t   g_splash_start = 0;

// Called from the generated Bed Room screen (slider value_changed event).
// The curtains are children 1 and 2 of the window object, which is child 1 of the card.
extern "C" void curtain_slider_cb(lv_event_t * e)
{
    lv_obj_t * slider = lv_event_get_target_obj(e);
    lv_obj_t * card   = lv_obj_get_parent(slider);
    lv_obj_t * window = lv_obj_get_child(card, 1);
    if (!window) return;
    lv_obj_t * left   = lv_obj_get_child(window, 1);
    lv_obj_t * right  = lv_obj_get_child(window, 2);
    if (!left || !right) return;

    int32_t pos = lv_slider_get_value(slider);   // 0 = closed, 100 = open
    int32_t w = 72 - (46 * pos) / 100;           // 72 px (meet at centre) .. 26 px (open)

    lv_obj_set_width(left, w);
    lv_obj_set_x(left, 6);
    lv_obj_set_width(right, w);
    lv_obj_set_x(right, 150 - w);
}

// Builds the XML splash screen, then moves its children onto LVGL's top layer
// over a black backdrop. The top layer stays above any screen that is loaded,
// so the home screen can be drawn underneath it while the splash is visible.
static void show_splash_overlay()
{
    lv_obj_t * scr = splash_create();            // XML screen, never loaded itself
    if (scr == nullptr) return;

    g_overlay = lv_obj_create(lv_layer_top());
    lv_obj_remove_style_all(g_overlay);
    lv_obj_set_size(g_overlay, SCREEN_W, SCREEN_H);
    lv_obj_set_style_bg_color(g_overlay, lv_color_black(), 0);
    lv_obj_set_style_bg_opa(g_overlay, LV_OPA_COVER, 0);

    while (lv_obj_get_child_count(scr) > 0) {
        lv_obj_set_parent(lv_obj_get_child(scr, 0), g_overlay);
    }
    lv_obj_delete(scr);
}

// Runs once when the splash time is over: the home screen is already drawn
// underneath, so removing the overlay is just one quick redraw.
static void splash_done_cb(lv_timer_t * t)
{
    lv_timer_delete(t);
    if (g_overlay) {
        lv_obj_delete(g_overlay);
        g_overlay = nullptr;
    }
}

void setup() {
    Serial.begin(115200);
    delay(500);

    Serial.println("[1] Initializing display...");
    display_init();

    Serial.println("[2] Initializing generated UI...");
    lvgl_ui_test2_init("S:/");     // "S:/" = LittleFS drive letter for the PNG assets

    Serial.println("[3] Showing splash...");
    g_splash_start = millis();
    show_splash_overlay();
    lv_refr_now(NULL);             // draw the splash now, before the heavy work

    Serial.println("[4] Building home screen under the splash...");
    uint32_t t0 = millis();
    lv_obj_t * home = home_create();
    Serial.printf("home_create took %u ms\n", (unsigned)(millis() - t0));
    if (home == nullptr) {
        Serial.println("[ERROR] home_create() returned NULL!");
        return;
    }

    t0 = millis();
    lv_screen_load(home);
    lv_refr_now(NULL);             // first draw of home (decodes the PNGs) while the splash covers it
    Serial.printf("first home draw took %u ms\n", (unsigned)(millis() - t0));

    // keep the splash up for SPLASH_TIME_MS in total, counting the work above
    uint32_t elapsed = millis() - g_splash_start;
    uint32_t wait_ms = (elapsed < SPLASH_TIME_MS) ? (SPLASH_TIME_MS - elapsed) : 1;
    lv_timer_create(splash_done_cb, wait_ms, NULL);

    Serial.println("[5] Splash running.");
}

void loop() {
    lv_timer_handler();
    delay(5);
}