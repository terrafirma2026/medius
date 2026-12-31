/* Medius v3.6.2 device | Cache_Suspend_ICache
 * Native entry: 0x403966c4. Function-byte SHA-256:
 * 5f266ce66c17cf71f21d96b8d9465ad61ae0faf0805679687baf3d45c6324184
 * Reviewed source: v3.4.7 device/memory/cache.c, 0x40385d28.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x40385d28.
 *
 * Calls the original ROM instruction-cache suspend at 0x4000189c, preserves its 32-bit return,
 * then polls volatile EXTMEM_CACHE_STATE bits 11:0 until they equal 1. This is the SDK workaround
 * for the ROM cache-suspend WAITI bug. The busy wait has no timeout and does not yield.
 *
 * Calls: rom_Cache_Suspend_ICache.
 *
 * Called by: cache_hal_suspend.
 *
 * Original function-byte SHA-256:
 * f348b79137ca6e1063737aa51ff0b3655358f70af60ebf2c400d361e752b4b2a.
 */

/* Reference: ESP-IDF v5.4.4 components/esp_rom/patches/esp_rom_cache_esp32s2_esp32s3.c. ROM
   symbol/address verified against esp32s3.rom.ld; ROM body is external to this application image. */

/*
 * Returns: The unchanged 32-bit state value returned by the ROM instruction-cache suspend routine.
 * Requirements/effects: Busy-polls EXTMEM bits 11:0 for idle state 1 after the ROM call; no
 *   timeout or yield. Caller supplies exclusion.
 */

unsigned int Cache_Suspend_ICache(void)
{
    unsigned int rom_result = rom_Cache_Suspend_ICache();
    unsigned int cache_state;
    do {
        memw();
        cache_state = EXTMEM_CACHE_STATE;
    } while ((cache_state & 0xfffU) != 1U);
    return rom_result;
}
