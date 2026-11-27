/**
 * @file lv_psram_alloc.c
 *
 * Custom LVGL allocator for ESP32-S3 boards with PSRAM.
 *
 * Why: with LV_STDLIB_CLIB, small allocations (objects, styles, labels) land in internal RAM
 * until it is almost gone, which starves the drivers and the filesystem that need internal RAM.
 * This allocator keeps a reserve of internal RAM free and puts everything else in PSRAM.
 *
 * Enable with this in lv_conf.h:
 *     #define LV_USE_STDLIB_MALLOC LV_STDLIB_CUSTOM
 *
 * Put this file in src/ (PlatformIO compiles it automatically).
 */

#include "lvgl.h"

#if LV_USE_STDLIB_MALLOC == LV_STDLIB_CUSTOM

#include "esp_heap_caps.h"

/* Small allocations may use internal RAM (faster), but only while at least this much stays free. */
#ifndef LV_PSRAM_INTERNAL_RESERVE
#define LV_PSRAM_INTERNAL_RESERVE (96 * 1024)
#endif

/* Only allocations up to this size are considered for internal RAM. */
#ifndef LV_PSRAM_INTERNAL_MAX_ALLOC
#define LV_PSRAM_INTERNAL_MAX_ALLOC 1024
#endif

void lv_mem_init(void)
{
    /* nothing to initialise, the ESP-IDF heap is already running */
}

void lv_mem_deinit(void)
{
}

lv_mem_pool_t lv_mem_add_pool(void * mem, size_t bytes)
{
    LV_UNUSED(mem);
    LV_UNUSED(bytes);
    return NULL; /* not supported */
}

void lv_mem_remove_pool(lv_mem_pool_t pool)
{
    LV_UNUSED(pool);
}

void * lv_malloc_core(size_t size)
{
    void * p = NULL;

    if(size <= LV_PSRAM_INTERNAL_MAX_ALLOC &&
       heap_caps_get_free_size(MALLOC_CAP_INTERNAL) > (LV_PSRAM_INTERNAL_RESERVE + size)) {
        p = heap_caps_malloc(size, MALLOC_CAP_INTERNAL | MALLOC_CAP_8BIT);
    }
    if(p == NULL) p = heap_caps_malloc(size, MALLOC_CAP_SPIRAM | MALLOC_CAP_8BIT);
    if(p == NULL) p = heap_caps_malloc(size, MALLOC_CAP_8BIT); /* last resort: anywhere */
    return p;
}

void * lv_realloc_core(void * p, size_t new_size)
{
    /* On failure heap_caps_realloc() leaves the original block untouched, so retrying is safe. */
    void * n = heap_caps_realloc(p, new_size, MALLOC_CAP_SPIRAM | MALLOC_CAP_8BIT);
    if(n == NULL) n = heap_caps_realloc(p, new_size, MALLOC_CAP_8BIT);
    return n;
}

void lv_free_core(void * p)
{
    heap_caps_free(p); /* works for blocks from either region */
}

void lv_mem_monitor_core(lv_mem_monitor_t * mon_p)
{
    /* Reports the PSRAM heap, where almost everything LVGL allocates ends up. */
    size_t total = heap_caps_get_total_size(MALLOC_CAP_SPIRAM);
    size_t free_bytes = heap_caps_get_free_size(MALLOC_CAP_SPIRAM);
    size_t min_free = heap_caps_get_minimum_free_size(MALLOC_CAP_SPIRAM);

    lv_memzero(mon_p, sizeof(lv_mem_monitor_t));
    mon_p->total_size = total;
    mon_p->free_size = free_bytes;
    mon_p->free_biggest_size = heap_caps_get_largest_free_block(MALLOC_CAP_SPIRAM);
    mon_p->max_used = total - min_free;
    mon_p->used_pct = total ? (uint8_t)(100u - (uint8_t)((uint64_t)free_bytes * 100u / total)) : 0;
}

lv_result_t lv_mem_test_core(void)
{
    return LV_RESULT_OK;
}

#endif /*LV_USE_STDLIB_MALLOC == LV_STDLIB_CUSTOM*/