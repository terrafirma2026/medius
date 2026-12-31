/* Medius v3.6.2 host | cache_hal_disable
 * Native entry: 0x4038ac00. Function-byte SHA-256:
 * 46517a217447400d6a94fdc0cbca04b20a9c8a02cd98b44ac4c4c9b84b5993c5
 * Reviewed source: v3.4.7 host/memory/cache.c, 0x403841a8.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 72c597f4ff40cc22edf7d5f36ee3f8c1242bed40462cc2b4fda5ef221efbd26a. */
/*
 * cache_level: Must equal 1; any other raw value calls abort before cache operations.
 * cache_type: DATA (0) disables D-cache; INSTRUCTION (1) disables I-cache; every other raw value
 *   disables I-cache then D-cache.
 * Returns: No value; invalid cache levels abort.
 * Requirements/effects: Calls the ESP32-S3 ROM disable entry points and ignores their returned
 *   autoload state. Supplies no lock, writeback, register restoration or timeout. Keep executing
 *   code and data accessible while the selected caches are disabled.
 */
void cache_hal_disable(uint cache_level, CacheType cache_type)
{
    if (cache_level != 1)
        abort();

    /* Native default includes every raw value except DATA and INSTRUCTION. */
    if (cache_type != CACHE_TYPE_DATA) {
        Cache_Disable_ICache();
        if (cache_type == CACHE_TYPE_INSTRUCTION)
            return;
    }
    Cache_Disable_DCache();
}
