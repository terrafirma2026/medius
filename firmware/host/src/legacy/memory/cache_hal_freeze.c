/* Medius v3.6.2 host | cache_hal_freeze
 * Native entry: 0x4038ad40. Function-byte SHA-256:
 * 74ac11229da6d6ff755d540f57d84eb5b63f73d0bf9948a8cd617135d831e586
 * Reviewed source: v3.4.7 host/memory/cache.c, 0x403842d8.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 45b41bde1dbf65153e67360c6a83238c3eacdef0002f50a20b5d715245765ed0. */
/* Require level1 or abort. DATA0 freezes only D; INSTRUCTION1 only I; EVERY
 * other type value freezes I then D (native accepts noncanonical values).
 * Pass busy-ack mode0 to patched freeze wrappers, which poll hardware idle
 * indefinitely. No mux, state bookkeeping, callback or IRQ masking here. */
void cache_hal_freeze(unsigned int level,CacheType type)
{
    if (level != 1U)
        abort();
    if (type != CACHE_TYPE_DATA)
        Cache_Freeze_ICache_Enable(0);
    if (type != CACHE_TYPE_INSTRUCTION)
        Cache_Freeze_DCache_Enable(0);
}
