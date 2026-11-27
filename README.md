# Smart Home HMI (LVGL + ESP32-S3)

A touch dashboard for an 800×480 RGB display. The UI is designed in **LVGL Pro Editor**, exported as C code, and run on an **ESP32-S3** with **LVGL 9.6** using **PlatformIO / pioarduino** in VS Code.

**Screens**

| Screen | Contents |
|---|---|
| Splash | Shown for 3 seconds at boot |
| Home (Living Room) | Accessories, theatre player, to-do list, temperature dial, electricity chart |
| Bed Room | Lights, curtains, scenes, air conditioner, room climate |

Tabs at the top switch between rooms.

**Tested on**

- Elecrow CrowPanel 7.0" (DIS08070H)
- Sunton ESP32-8048S070 (7")

---

## Requirements

- VS Code with the **PlatformIO** extension (pioarduino platform, Arduino-ESP32 3.x)
- **LVGL Pro Editor**, using the same LVGL version as the firmware (**9.6.0**)
- A USB cable and a board from the table above

Libraries (installed automatically from `platformio.ini`):

- `lvgl/lvgl` 9.6.0
- `GFX Library for Arduino` 1.6.9 (drives the RGB panel)

---

## Project layout

```
.
├── platformio.ini          # two environments, one per board
├── include/
│   ├── display.h           # panel, touch, LittleFS and LVGL glue: display_init()
│   └── lv_conf.h           # LVGL configuration
├── src/
│   ├── main.cpp            # splash, startup order, custom callbacks
│   └── ui/                 # exported from LVGL Pro Editor (do not edit *_gen files)
│       ├── lvgl_ui_test2.c/.h
│       ├── lvgl_ui_test2_gen.c/.h
│       └── screens/        # home, bedroom, splash
└── data/
    └── images/             # PNG assets, uploaded to the board's LittleFS
```

`display.h` is header-only. Include it from exactly one `.cpp` file (`main.cpp`).

---

## Build and upload

Pick the environment that matches your board:

| Board | Environment |
|---|---|
| Elecrow CrowPanel 7.0" | `elecrow_crowpanel_7` (default) |
| Sunton ESP32-8048S070 | `sunton_8048s070` |

**1. Upload the firmware**

```
pio run -e elecrow_crowpanel_7 -t upload
```

**2. Upload the images (required once per board, and whenever a PNG changes)**

```
pio run -e elecrow_crowpanel_7 -t uploadfs
```

The firmware and the images are separate parts of the flash. **Upload** only writes the firmware. Without the filesystem upload the screens appear but every image is blank.

**3. Open the monitor** (115200 baud). Use PlatformIO's own monitor so crash backtraces are decoded.

> If `pio` is not recognised in a terminal, use the PlatformIO sidebar (Project Tasks → environment → General / Platform → *Upload*, *Upload Filesystem Image*), VS Code's **PlatformIO CLI** terminal, or the full path `%USERPROFILE%\.platformio\penv\Scripts\platformio.exe`.

### Expected startup output

```
Board: Elecrow CrowPanel 7.0 (DIS08070H)
GT911 found at 0x14
LittleFS mounted: ... bytes used
LittleFS: N image files found
```

---

## Updating the UI

1. Edit the screens in LVGL Pro Editor.
2. **Export the C code.**
3. Replace `src/ui/` with the new export. The `*_gen.c/.h` files are overwritten on every export, so never edit them.
4. Put new or changed PNGs in `data/images/` and run **Upload Filesystem Image**.
5. Rebuild and upload.

**Fonts** are embedded in the firmware (`tiny_ttf` with `as_file="false"` in `globals.xml`). A new font size needs a re-export and a rebuild. **Images** are loaded at runtime from LittleFS as `S:/images/<name>.png`, so the file name must match the image name used in the editor.

### Custom code

Custom code lives in `src/main.cpp`, so it survives re-exports:

- `curtain_slider_cb`: moves the curtains on the Bed Room screen.
- Splash overlay: the splash is drawn on top of the home screen while the home screen is built underneath.

Tab switching is done by the editor with `screen_create_event` and needs no extra code.

---

## LVGL configuration (`include/lv_conf.h`)

The project relies on these settings. Start from LVGL's `lv_conf_template.h`, change `#if 0` to `#if 1`, and set:

| Setting | Value | Why |
|---|---|---|
| `LV_COLOR_FORMAT_DEFAULT` | `LV_COLOR_FORMAT_RGB565` | 16-bit panel |
| `LV_USE_STDLIB_MALLOC` | `LV_STDLIB_CLIB` | **Required.** The default 64 KB internal pool runs out and the board crashes on the first redraw. This lets LVGL use the heap and PSRAM |
| `LV_USE_STDLIB_STRING`, `LV_USE_STDLIB_SPRINTF` | `LV_STDLIB_CLIB` | Matches the above |
| `LV_USE_OBJ_NAME` | `1` | The exported code calls `lv_obj_set_name_static` |
| `LV_USE_TRANSLATION` | `1` | The exported code calls `lv_translation_*` |
| `LV_USE_TINY_TTF` | `1` | Fonts defined in `globals.xml` |
| `LV_USE_LODEPNG` | `1` | Decode the PNG assets |
| `LV_USE_FS_ARDUINO_ESP_LITTLEFS` | `1` | Read assets from LittleFS |
| `LV_FS_ARDUINO_ESP_LITTLEFS_LETTER` | `'S'` | Matches the `"S:/"` path in `main.cpp` |
| `LV_CACHE_DEF_SIZE` | `256 * 1024` | Decode each image once. Without it, every redraw re-reads the PNGs and the screen can wobble |
| `LV_IMAGE_HEADER_CACHE_DEF_CNT` | `32` | Same reason |

For debugging, enable `LV_USE_LOG` with `LV_LOG_PRINTF 1` so LVGL reports allocation and image errors.

---

## Hardware notes

| | Elecrow CrowPanel 7.0" | Sunton 8048S070 |
|---|---|---|
| Pixel clock pin | GPIO 0 | GPIO 42 |
| Backlight | GPIO 2 | GPIO 2 |
| Touch (GT911) | SDA 19, SCL 20, address 0x14 | SDA 19, SCL 20, RST 38, address 0x5D |
| Flash | 4 MB | 16 MB |
| PSRAM | 8 MB OPI | 8 MB OPI |

The RGB data pins are the same on both boards. The board-specific values live at the top of `display.h` and are chosen by the `-DBOARD_...` flag in each environment.

Useful overrides (add to `build_flags`):

| Flag | Purpose |
|---|---|
| `-DDISPLAY_ROTATION=2` | Rotate the screen and touch by 180° |
| `-DRGB_BOUNCE_PX=0` | Disable the RGB bounce buffer (default: 10 lines) |

`display_set_brightness(0..255)` controls the backlight.

---

## Troubleshooting

| Symptom | Likely cause and fix |
|---|---|
| Nothing in the serial monitor | `Serial` is on the UART (`ARDUINO_USB_CDC_ON_BOOT=0`). Use the board's UART COM port |
| Crash loop (`LoadProhibited`, address `0x8`) on the first redraw | LVGL is on its small built-in memory pool. Set `LV_USE_STDLIB_MALLOC` to `LV_STDLIB_CLIB` |
| Build error: `lv_obj_set_name_static` or `lv_translation_*` undeclared | Enable `LV_USE_OBJ_NAME` and `LV_USE_TRANSLATION` |
| Build error: `BLACK` not declared | Newer Arduino_GFX removed the macro. `display.h` uses `0x0000` |
| Screen works but all images are blank | LittleFS is empty or not mounted. Run **Upload Filesystem Image** and check the monitor for `LittleFS mounted` |
| `Corrupted dir pair` on mount | The flash holds data that is not a LittleFS image. Run **Upload Filesystem Image** |
| Images still blank after upload | `LV_USE_LODEPNG` or the LittleFS driver is off, or a PNG name does not match |
| Screen wobbles or shifts when touching | Enable the image cache (see the table above). If it persists, lower `PCLK_HZ` in `display.h` (try 10 MHz) |
| Image shifted, noisy or dim | RGB timing or pixel clock in `display.h` |
| Touch not detected | The monitor prints the GT911 address it found. Check the SDA and SCL pins |
| Upside-down screen | Add `-DDISPLAY_ROTATION=2` |
| Program too large (Elecrow, 4 MB flash) | Remove unused font definitions from `globals.xml` and unused PNGs from `data/` |

**Decoding a crash.** Use PlatformIO's serial monitor, which runs the exception decoder configured in `platformio.ini`. If you use another monitor, decode the backtrace addresses with `xtensa-esp32s3-elf-addr2line` from `%USERPROFILE%\.platformio\packages\toolchain-xtensa-esp-elf\bin` against `.pio\build\<env>\firmware.elf`.

---

## Notes

- The LVGL version in the editor and in `platformio.ini` must match (9.6.0). Exported code is tied to that version.
- Keep `data/images/` to the files the UI uses. The filesystem partition is under 1 MB.
- Unused fonts cost flash. Remove the ones you do not use from `globals.xml`.

## License

Add your license here.