/* Medius v3.6.2 host | spi_flash_cache_enabled
 * Native entry: 0x40375664. Function-byte SHA-256:
 * 4672f1a85e52f1c03934dcb6f96346d07a1f398b1b2cea5991fb1c4a24fd8d25
 * Reviewed source: v3.4.7 host/memory/flash_mapping.c, 0x4037c5b0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 5146355fac270622e8e49c59210b79ea55279057c1a4870721d02c0260646eca. */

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
