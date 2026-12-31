/* Medius v3.6.2 device | esp_cache_resume_ext_mem_cache
 * Native entry: 0x4039613c. Function-byte SHA-256:
 * 7354434fc396523adbea04a5d79d4a4740de59932c6d998b3fa0d25857620729
 * Reviewed source: v3.4.7 device/memory/cache.c, 0x40385720.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x40385720.
 *
 * Resumes level-1 instruction and data caches through cache_hal_resume(1, ALL). The HAL uses
 * previously initialized autoload bytes; this wrapper does not restore interrupt masks, release
 * a mutex or resume scheduling.
 *
 * Calls: cache_hal_resume.
 *
 * Called by: spi_flash_restore_cache, flash_resume_cache.
 *
 * Original function-byte SHA-256:
 * 9faf6d73c21fefb7394d1a4de83a180c62a913ee149457d68618ba5e1d8933cf.
 */

/* Reference: ESP-IDF v5.4.4 components/esp_mm/esp_cache_utils.c. */

/*
 * Returns: Nothing; resumes both level-1 caches using the HAL autoload bytes.
 * Requirements/effects: Requires initialized HAL autoload state. The suspend wrapper does not
 *   update that state. Does not restore interrupt masks or scheduling.
 */

void esp_cache_resume_ext_mem_cache(void)
{
    cache_hal_resume(1,CACHE_TYPE_ALL);
}
