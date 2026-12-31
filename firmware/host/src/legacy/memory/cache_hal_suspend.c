/* Medius v3.6.2 host | cache_hal_suspend
 * Native entry: 0x4038ac60. Function-byte SHA-256:
 * 3f5070c9be3d2e41f9ddae133d64e2ab1a616ceff1118d8524b27a31b40e2e83
 * Reviewed source: v3.4.7 host/memory/cache.c, 0x40384208.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * f3b00ca4cbf5715a183d8e7ac1f6984a6d5433546152c069844112ce8c7e58f4. */
/*
 * cache_level: Hardware cache level; this ESP32-S3 build requires exactly 1 and aborts otherwise.
 * type: DATA selects data only, INSTRUCTION selects instruction only; every other value selects
 *   instruction then data.
 * Returns: Nothing. Invalid cache_level aborts without returning.
 * Requirements/effects: Stores no autoload state in this body; dispatches the patched suspend
 *   helpers and inherits their unbounded idle polling. Caller supplies synchronization.
 */
void cache_hal_suspend(uint cache_level, CacheType type)
{
    if (cache_level != 1U)
        abort();
    if (type != CACHE_TYPE_DATA) {
        (void)Cache_Suspend_ICache();
        if (type == CACHE_TYPE_INSTRUCTION)
            return;
    }
    (void)Cache_Suspend_DCache();
}
