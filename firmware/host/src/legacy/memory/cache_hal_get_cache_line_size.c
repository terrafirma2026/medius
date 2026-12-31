/* Medius v3.6.2 host | cache_hal_get_cache_line_size
 * Native entry: 0x4038ad8c. Function-byte SHA-256:
 * 830d8d17953ad34d71b8db9fe691addd578a75fd46a7568e8c96700ae4fc5d55
 * Reviewed source: v3.4.7 host/memory/cache.c, 0x40384324.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 49c9e45691e06029d88777b6f8f3731ace56ce7791a6337c1494c9e5bda27991. */
/* Unsigned level>1 aborts; internal level0 returns0 WITHOUT checking type.
 * External level1 queries ROM DATA0 or INSTRUCTION1 line size and forwards it;
 * other type (including ALL2) aborts. No lock, conversion or cached result. */
unsigned int cache_hal_get_cache_line_size(unsigned int level,CacheType type)
{
    if (level > 1U)
        abort();
    if (level == 0)
        return 0;
    if (type == CACHE_TYPE_DATA)
        return Cache_Get_DCache_Line_Size();
    if (type == CACHE_TYPE_INSTRUCTION)
        return Cache_Get_ICache_Line_Size();
    abort();
}
