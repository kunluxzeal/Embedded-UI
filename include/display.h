// // Header-only: include this from exactly ONE .cpp file (main.cpp) and call display_init().
// #pragma once

// #include <Arduino.h>
// #include <Wire.h>
// #include <lvgl.h>
// #include <Arduino_GFX_Library.h>

// // ---------------- board config ----------------
// #define SCREEN_W        800
// #define SCREEN_H        480
// #define PIN_BL          2
// #define PIN_TOUCH_SDA   19
// #define PIN_TOUCH_SCL   20
// #define PIN_TOUCH_RST   38   // GT911 reset (INT is not wired on most revisions)
// #define LVGL_BUF_LINES  40   // partial render buffer height (two buffers)

// // ---------------- RGB panel (Arduino_GFX) ----------------
// static Arduino_ESP32RGBPanel *rgbpanel = new Arduino_ESP32RGBPanel(
//     41 /* DE */, 40 /* VSYNC */, 39 /* HSYNC */, 42 /* PCLK */,
//     14 /* R0 */, 21 /* R1 */, 47 /* R2 */, 48 /* R3 */, 45 /* R4 */,
//     9 /* G0 */, 46 /* G1 */, 3 /* G2 */, 8 /* G3 */, 16 /* G4 */, 1 /* G5 */,
//     15 /* B0 */, 7 /* B1 */, 6 /* B2 */, 5 /* B3 */, 4 /* B4 */,
//     0 /* hsync_pol */, 180 /* hsync_fp */, 30 /* hsync_pw */, 16 /* hsync_bp */,
//     0 /* vsync_pol */, 12 /* vsync_fp */, 13 /* vsync_pw */, 10 /* vsync_bp */,
//     1 /* pclk_active_neg */, 12000000 /* pclk speed: try 14-16 MHz if dim/shifted */,
//     false /* big endian */, 0 /* de_idle_high */, 0 /* pclk_idle_high */,
//     SCREEN_W * 10 /* bounce buffer px */);
//     // false /* big endian */, 0 /* de_idle_high */, 0 /* pclk_idle_high */,
//     // 0 /* bounce buffer px: if the image shimmers try SCREEN_W * 10 */);
   

// static Arduino_RGB_Display *gfx = new Arduino_RGB_Display(SCREEN_W, SCREEN_H, rgbpanel, 0, true);

// // ---------------- GT911 touch (minimal I2C driver) ----------------
// static uint8_t gt_addr = 0x5D;

// static bool gt_read(uint16_t reg, uint8_t *buf, uint8_t len) {
//     Wire.beginTransmission(gt_addr);
//     Wire.write(reg >> 8);
//     Wire.write(reg & 0xFF);
//     if (Wire.endTransmission(false) != 0) return false;
//     if (Wire.requestFrom((int)gt_addr, (int)len) != len) return false;
//     for (uint8_t i = 0; i < len; i++) buf[i] = Wire.read();
//     return true;
// }

// static void gt_clear_status() {
//     Wire.beginTransmission(gt_addr);
//     Wire.write(0x81);
//     Wire.write(0x4E);
//     Wire.write(0x00);
//     Wire.endTransmission();
// }

// static void touch_init() {
//     // reset pulse (address then depends on board revision; both are probed below)
//     pinMode(PIN_TOUCH_RST, OUTPUT);
//     digitalWrite(PIN_TOUCH_RST, LOW);  delay(10);
//     digitalWrite(PIN_TOUCH_RST, HIGH); delay(60);

//     Wire.begin(PIN_TOUCH_SDA, PIN_TOUCH_SCL);
//     Wire.setClock(400000);
//     for (uint8_t a : {(uint8_t)0x5D, (uint8_t)0x14}) {
//         Wire.beginTransmission(a);
//         if (Wire.endTransmission() == 0) { gt_addr = a; break; }
//     }
//     Serial.printf("GT911 address: 0x%02X\n", gt_addr);
// }

// // ---------------- LVGL callbacks ----------------
// static void display_flush_cb(lv_display_t *disp, const lv_area_t *area, uint8_t *px_map) {
//     uint32_t w = lv_area_get_width(area);
//     uint32_t h = lv_area_get_height(area);
//     gfx->draw16bitRGBBitmap(area->x1, area->y1, (uint16_t *)px_map, w, h);
//     lv_display_flush_ready(disp);
// }

// static void display_touch_cb(lv_indev_t *indev, lv_indev_data_t *data) {
//     static int32_t last_x = 0, last_y = 0;
//     static lv_indev_state_t last_state = LV_INDEV_STATE_RELEASED;
//     uint8_t status;
//     if (gt_read(0x814E, &status, 1) && (status & 0x80)) {
//         if (status & 0x0F) {
//             uint8_t p[4];
//             if (gt_read(0x8150, p, 4)) {
//                 last_x = p[0] | (p[1] << 8);
//                 last_y = p[2] | (p[3] << 8);
//                 last_state = LV_INDEV_STATE_PRESSED;
//             }
//         } else {
//             last_state = LV_INDEV_STATE_RELEASED;
//         }
//         gt_clear_status();
//     }
//     data->point.x = last_x;
//     data->point.y = last_y;
//     data->state = last_state;
// }

// static uint32_t display_tick_cb() { return millis(); }

// // ---------------- public entry point ----------------
// // Call once from setup(), before creating any UI.
// static inline void display_init() {

//       Serial.println("[DISPLAY] Starting...");
//     pinMode(PIN_BL, OUTPUT);
//     digitalWrite(PIN_BL, HIGH);

//     Serial.println("[DISPLAY] Starting RGB panel...");

//     if (!gfx->begin()) Serial.println("gfx->begin() failed");

//     gfx->fillScreen(0x0000);
//       Serial.println("[DISPLAY] Initializing touch...");

//     touch_init();


//     Serial.println("[DISPLAY] Touch initialized.");

//     Serial.println("[DISPLAY] Initializing LVGL...");

//     lv_init();
//     lv_tick_set_cb(display_tick_cb);

//      Serial.println("[DISPLAY] LVGL initialized.");

//     // Partial render buffers in internal RAM (fast)
//     const size_t buf_px = SCREEN_W * LVGL_BUF_LINES;
//     uint8_t *buf1 = (uint8_t *)heap_caps_malloc(buf_px * 2, MALLOC_CAP_INTERNAL | MALLOC_CAP_8BIT);
//     uint8_t *buf2 = (uint8_t *)heap_caps_malloc(buf_px * 2, MALLOC_CAP_INTERNAL | MALLOC_CAP_8BIT);
//     if (!buf1 || !buf2) Serial.println("LVGL buffer allocation failed");

//     lv_display_t *disp = lv_display_create(SCREEN_W, SCREEN_H);
//     lv_display_set_flush_cb(disp, display_flush_cb);
//     lv_display_set_buffers(disp, buf1, buf2, buf_px * 2, LV_DISPLAY_RENDER_MODE_PARTIAL);

//     lv_indev_t *indev = lv_indev_create();
//     lv_indev_set_type(indev, LV_INDEV_TYPE_POINTER);
//     lv_indev_set_read_cb(indev, display_touch_cb);
// }


// display.h - RGB panel + GT911 touch + LVGL 9 glue for two 800x480 ESP32-S3 boards:
//   * Elecrow CrowPanel 7.0" (DIS08070H)   -> build with -DBOARD_ELECROW_CROWPANEL_7
//   * Sunton ESP32-8048S070 (7")           -> build with -DBOARD_SUNTON_8048S070
// Header-only: include from exactly ONE .cpp file (main.cpp) and call display_init().
#pragma once

#include <Arduino.h>
#include <Wire.h>
#include <LittleFS.h>
#include <lvgl.h>
#include <Arduino_GFX_Library.h>

// =====================================================================
//  Per-board settings
// =====================================================================
#if defined(BOARD_ELECROW_CROWPANEL_7)
    #define BOARD_NAME        "Elecrow CrowPanel 7.0 (DIS08070H)"
    #define PIN_PCLK          0       // GPIO0 on the Elecrow board
    #define PIN_BL            2
    #define PIN_TOUCH_RST     -1      // not used on this board
    #define TOUCH_ADDR_A      0x14    // address reported by a validated community project
    #define TOUCH_ADDR_B      0x5D
    // RGB timing (from Elecrow's LovyanGFX demo values - tune if the image is shifted)
    #define HS_POL 0
    #define HS_FP  40
    #define HS_PW  48
    #define HS_BP  40
    #define VS_POL 0
    #define VS_FP  1
    #define VS_PW  31
    #define VS_BP  13
    #define PCLK_NEG 1
    #define PCLK_HZ  12000000   // 15 MHz is the demo value; 12 MHz is steadier (try 10 if it still wobbles)
#elif defined(BOARD_SUNTON_8048S070)
    #define BOARD_NAME        "Sunton ESP32-8048S070"
    #define PIN_PCLK          42
    #define PIN_BL            2
    #define PIN_TOUCH_RST     38
    #define TOUCH_ADDR_A      0x5D
    #define TOUCH_ADDR_B      0x14
    #define HS_POL 0
    #define HS_FP  180
    #define HS_PW  30
    #define HS_BP  16
    #define VS_POL 0
    #define VS_FP  12
    #define VS_PW  13
    #define VS_BP  10
    #define PCLK_NEG 1
    #define PCLK_HZ  12000000
#else
    #error "Define BOARD_ELECROW_CROWPANEL_7 or BOARD_SUNTON_8048S070 in platformio.ini build_flags"
#endif

// ---- common to both boards ----
#define SCREEN_W         800
#define SCREEN_H         480
#define PIN_TOUCH_SDA    19
#define PIN_TOUCH_SCL    20
#define LVGL_BUF_LINES   30      // partial render buffer height (two buffers, internal RAM)
#ifndef RGB_BOUNCE_PX
#define RGB_BOUNCE_PX    (SCREEN_W * 10)   // RGB bounce buffer: keeps the picture stable while the CPU
                                           // is busy with flash/PSRAM. Set 0 to disable.
#endif
#ifndef DISPLAY_ROTATION
#define DISPLAY_ROTATION 0       // 0 or 2 (180 degrees). If the UI is upside down, use 2.
#endif

// =====================================================================
//  RGB panel (Arduino_GFX)
// =====================================================================
static Arduino_ESP32RGBPanel *rgbpanel = new Arduino_ESP32RGBPanel(
    41 /* DE */, 40 /* VSYNC */, 39 /* HSYNC */, PIN_PCLK /* PCLK */,
    14 /* R0 */, 21 /* R1 */, 47 /* R2 */, 48 /* R3 */, 45 /* R4 */,
    9 /* G0 */, 46 /* G1 */, 3 /* G2 */, 8 /* G3 */, 16 /* G4 */, 1 /* G5 */,
    15 /* B0 */, 7 /* B1 */, 6 /* B2 */, 5 /* B3 */, 4 /* B4 */,
    HS_POL, HS_FP, HS_PW, HS_BP,
    VS_POL, VS_FP, VS_PW, VS_BP,
    PCLK_NEG, PCLK_HZ,
    false /* big endian */, 0 /* de_idle_high */, 0 /* pclk_idle_high */,
    RGB_BOUNCE_PX /* bounce buffer, pixels */);

static Arduino_RGB_Display *gfx =
    new Arduino_RGB_Display(SCREEN_W, SCREEN_H, rgbpanel, DISPLAY_ROTATION, true);

// =====================================================================
//  Backlight
// =====================================================================
static bool bl_pwm_ok = false;

// level 0..255
static inline void display_set_brightness(uint8_t level) {
    if (bl_pwm_ok) ledcWrite(PIN_BL, level);
    else digitalWrite(PIN_BL, level ? HIGH : LOW);
}

static void backlight_init() {
    pinMode(PIN_BL, OUTPUT);
    bl_pwm_ok = ledcAttach(PIN_BL, 5000, 8);   // Arduino-ESP32 3.x API
    display_set_brightness(255);
}

// =====================================================================
//  GT911 touch (minimal I2C driver)
// =====================================================================
static uint8_t gt_addr = TOUCH_ADDR_A;

static bool gt_read(uint16_t reg, uint8_t *buf, uint8_t len) {
    Wire.beginTransmission(gt_addr);
    Wire.write(reg >> 8);
    Wire.write(reg & 0xFF);
    if (Wire.endTransmission(false) != 0) return false;
    if (Wire.requestFrom((int)gt_addr, (int)len) != len) return false;
    for (uint8_t i = 0; i < len; i++) buf[i] = Wire.read();
    return true;
}

static void gt_clear_status() {
    Wire.beginTransmission(gt_addr);
    Wire.write(0x81);
    Wire.write(0x4E);
    Wire.write(0x00);
    Wire.endTransmission();
}

static void touch_init() {
#if PIN_TOUCH_RST >= 0
    pinMode(PIN_TOUCH_RST, OUTPUT);
    digitalWrite(PIN_TOUCH_RST, LOW);  delay(10);
    digitalWrite(PIN_TOUCH_RST, HIGH); delay(60);
#endif
    Wire.begin(PIN_TOUCH_SDA, PIN_TOUCH_SCL);
    Wire.setClock(400000);

    bool found = false;
    for (uint8_t a : {(uint8_t)TOUCH_ADDR_A, (uint8_t)TOUCH_ADDR_B}) {
        Wire.beginTransmission(a);
        if (Wire.endTransmission() == 0) { gt_addr = a; found = true; break; }
    }
    Serial.printf("GT911 %s at 0x%02X\n", found ? "found" : "NOT found, using default", gt_addr);
}

// =====================================================================
//  LittleFS (the PNG assets live in /images on the flash filesystem)
//  LVGL reads them through the "S:" drive: needs, in lv_conf.h,
//    LV_USE_FS_ARDUINO_ESP_LITTLEFS 1   LV_FS_ARDUINO_ESP_LITTLEFS_LETTER 'S'
//    LV_USE_LODEPNG 1
// =====================================================================
static void fs_init() {
    if (!LittleFS.begin(false)) {
        Serial.println("LittleFS mount FAILED - upload the data folder with:  pio run -t uploadfs");
        return;
    }
    Serial.printf("LittleFS mounted: %u of %u bytes used\n",
                  (unsigned)LittleFS.usedBytes(), (unsigned)LittleFS.totalBytes());
    File dir = LittleFS.open("/images");
    if (!dir || !dir.isDirectory()) {
        Serial.println("LittleFS: /images folder is MISSING (upload data/images with uploadfs)");
        return;
    }
    int n = 0;
    for (File f = dir.openNextFile(); f; f = dir.openNextFile()) {
        Serial.printf("  fs: /images/%s (%u bytes)\n", f.name(), (unsigned)f.size());
        n++;
    }
    Serial.printf("LittleFS: %d image files found\n", n);
}

// =====================================================================
//  LVGL callbacks
// =====================================================================
static void display_flush_cb(lv_display_t *disp, const lv_area_t *area, uint8_t *px_map) {
    uint32_t w = lv_area_get_width(area);
    uint32_t h = lv_area_get_height(area);
    gfx->draw16bitRGBBitmap(area->x1, area->y1, (uint16_t *)px_map, w, h);
    lv_display_flush_ready(disp);
}

static void display_touch_cb(lv_indev_t *indev, lv_indev_data_t *data) {
    static int32_t last_x = 0, last_y = 0;
    static lv_indev_state_t last_state = LV_INDEV_STATE_RELEASED;
    uint8_t status;
    if (gt_read(0x814E, &status, 1) && (status & 0x80)) {
        if (status & 0x0F) {
            uint8_t p[4];
            if (gt_read(0x8150, p, 4)) {
                int32_t x = p[0] | (p[1] << 8);
                int32_t y = p[2] | (p[3] << 8);
#if DISPLAY_ROTATION == 2
                x = (SCREEN_W - 1) - x;
                y = (SCREEN_H - 1) - y;
#endif
                last_x = x;
                last_y = y;
                last_state = LV_INDEV_STATE_PRESSED;
            }
        } else {
            last_state = LV_INDEV_STATE_RELEASED;
        }
        gt_clear_status();
    }
    data->point.x = last_x;
    data->point.y = last_y;
    data->state = last_state;
}

static uint32_t display_tick_cb() { return millis(); }

// =====================================================================
//  Public entry point - call once from setup(), before creating any UI
// =====================================================================
static inline void display_init() {
    Serial.printf("Board: %s\n", BOARD_NAME);

    backlight_init();

    if (!gfx->begin()) Serial.println("gfx->begin() failed");
    gfx->fillScreen(0x0000);   // black (RGB565)

    touch_init();
    fs_init();                 // mount LittleFS BEFORE the UI loads any PNG

    lv_init();
    lv_tick_set_cb(display_tick_cb);

    // Partial render buffers in internal RAM (fast)
    const size_t buf_px = SCREEN_W * LVGL_BUF_LINES;
    uint8_t *buf1 = (uint8_t *)heap_caps_malloc(buf_px * 2, MALLOC_CAP_INTERNAL | MALLOC_CAP_8BIT);
    uint8_t *buf2 = (uint8_t *)heap_caps_malloc(buf_px * 2, MALLOC_CAP_INTERNAL | MALLOC_CAP_8BIT);
    if (!buf1 || !buf2) Serial.println("LVGL buffer allocation failed");

    lv_display_t *disp = lv_display_create(SCREEN_W, SCREEN_H);
    lv_display_set_flush_cb(disp, display_flush_cb);
    lv_display_set_buffers(disp, buf1, buf2, buf_px * 2, LV_DISPLAY_RENDER_MODE_PARTIAL);

    lv_indev_t *indev = lv_indev_create();
    lv_indev_set_type(indev, LV_INDEV_TYPE_POINTER);
    lv_indev_set_read_cb(indev, display_touch_cb);
}