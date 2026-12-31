/* Medius v3.6.2 device | spi_flash_cache_enabled
 * Native entry: 0x40375b64. Function-byte SHA-256:
 * 4100d22fc0d35432a472df35830b599c8473a73c33be4e8ce8a7a1e10d1fb7b6
 * Reviewed source: v3.4.7 device/platform/cache.c, 0x4037de48.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 9160d44f908f604f328678efc48a284b252ddb9c86180a2eb871a9d60c128b8e. */

/*
 * No parameters. Returns the cache HAL result for external-memory level1 and
 * ALL(2), requiring data and instruction cache enabled. No local read/write,
 * lock or validation. Native six-instruction wrapper matches ESP-IDF's
 * spi_flash_cache_enabled; actual fences and register reads belong to its HAL.
 */
bool spi_flash_cache_enabled(void)
{
    return cache_hal_is_cache_enabled(1, CACHE_TYPE_ALL);
}
