/* Medius v3.6.2 device | Cache_Suspend_DCache
 * Native entry: 0x403966e0. Function-byte SHA-256:
 * ac05e4b55322e4fdd1f0935b6b7cb898c0a86aa3fc2d59a6d62ae7dc079a9a5b
 * Reviewed source: v3.4.7 device/memory/cache.c, 0x40385d44.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x40385d44.
 *
 * Calls the original ROM data-cache suspend at 0x400018b4, preserves its 32-bit return, then
 * polls volatile EXTMEM_CACHE_STATE bits 23:12 until they equal 1. This is the SDK workaround for
 * the ROM cache-suspend WAITI bug. The busy wait has no timeout and does not yield.
 *
 * Calls: rom_Cache_Suspend_DCache.
 *
 * Called by: cache_hal_suspend, firmware_entry.
 *
 * Original function-byte SHA-256:
 * 71448a1486c9cfdf63cda1be1ee7d63d726bc310b8012b5e067fc812d13238ba.
 */

/* Reference: ESP-IDF v5.4.4 components/esp_rom/patches/esp_rom_cache_esp32s2_esp32s3.c. ROM
   symbol/address verified against esp32s3.rom.ld; ROM body is external to this application image. */

/*
 * Returns: The unchanged 32-bit state value returned by the ROM data-cache suspend routine.
 * Requirements/effects: Busy-polls EXTMEM bits 23:12 for idle state 1 after the ROM call; no
 *   timeout or yield. Caller supplies exclusion.
 */

unsigned int Cache_Suspend_DCache(void)
{
    unsigned int rom_result = rom_Cache_Suspend_DCache();
    unsigned int cache_state;
    do {
        memw();
        cache_state = EXTMEM_CACHE_STATE;
    } while ((cache_state & 0x00fff000U) != 0x1000U);
    return rom_result;
}
