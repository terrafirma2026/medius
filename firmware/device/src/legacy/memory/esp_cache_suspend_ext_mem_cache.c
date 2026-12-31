/* Medius v3.6.2 device | esp_cache_suspend_ext_mem_cache
 * Native entry: 0x4039612c. Function-byte SHA-256:
 * 590ba6407dd50d53ecb07e3a711a2d2850aa014e1d375f55893002385ecf7022
 * Reviewed source: v3.4.7 device/memory/cache.c, 0x40385710.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x40385710.
 *
 * Suspends the external-memory cache by requesting level 1 and ALL (2), which visits the
 * instruction cache before the data cache. This S3 body performs no extra internal-cache
 * writeback and does not acquire a flash mutex or mask interrupts itself.
 *
 * Calls: cache_hal_suspend.
 *
 * Called by: spi_flash_disable_cache, flash_suspend_cache.
 *
 * Original function-byte SHA-256:
 * 5864bdd33f97434834c5f455594e09c58b32e36fd2eb0cd56880b931204f3bd4.
 */

/* Reference: ESP-IDF v5.4.4 components/esp_mm/esp_cache_utils.c. */

/*
 * Returns: Nothing; requests the level-1 instruction/data cache suspend sequence.
 * Requirements/effects: The caller must already arrange flash-operation exclusion and
 *   interrupt/scheduler safety. This wrapper takes no lock.
 */

void esp_cache_suspend_ext_mem_cache(void)
{
    cache_hal_suspend(1,CACHE_TYPE_ALL);
}
