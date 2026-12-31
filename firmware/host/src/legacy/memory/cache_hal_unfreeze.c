/* Medius v3.6.2 host | cache_hal_unfreeze
 * Native entry: 0x4038ad64. Function-byte SHA-256:
 * 8a0d7c2f3511c756516d3598fff7f8eafa010f9fa982b1c8bd3360059b5b476b
 * Reviewed source: v3.4.7 host/memory/cache.c, 0x403842fc.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * c9d6d4884cfc3134b8b81d8f913323e5299319d4d4eefecf96c66263ff02a0e9. */
/* Require level1 or abort. DATA0 unfreezes D only; INSTRUCTION1 I only; all
 * other values unfreeze I then D. Delegate to fixed ROM disable-freeze entries.
 * No idle polling, mux, prior-state restoration or status is supplied here. */
void cache_hal_unfreeze(unsigned int level,CacheType type)
{
    if (level != 1U)
        abort();
    if (type != CACHE_TYPE_DATA)
        Cache_Freeze_ICache_Disable();
    if (type != CACHE_TYPE_INSTRUCTION)
        Cache_Freeze_DCache_Disable();
}
