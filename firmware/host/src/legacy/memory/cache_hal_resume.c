/* Medius v3.6.2 host | cache_hal_resume
 * Native entry: 0x4038ac80. Function-byte SHA-256:
 * a482dea3047b69f2113bcd06317d05122fda45aff838ca1d8bb8da28a78ccffe
 * Reviewed source: v3.4.7 host/memory/cache.c, 0x40384228.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 47d85d8d5a0f6b43d69ac475764eb16190d096b2555a33d815d59ef9fb918726. */
/*
 * cache_level: Hardware cache level; this ESP32-S3 build requires exactly 1 and aborts otherwise.
 * type: DATA selects data only, INSTRUCTION selects instruction only; every other value selects
 *   instruction then data.
 * Returns: Nothing. Invalid cache_level aborts without returning.
 * Requirements/effects: Reads the initialized DATA byte first, even for an instruction-only
 *   request. Reads INSTRUCTION next only when requested; DATA retains its original snapshot
 *   across the ROM instruction-cache call. Passes raw bytes shifted left by two, without Boolean
 *   normalization. Suspend does not save these bytes. Caller supplies synchronization.
 */
void cache_hal_resume(unsigned int cache_level, CacheType type)
{
    if (cache_level != 1U)
        abort();
    volatile CacheHalRawAutoloadState *state = &CACHE_AUTOLOAD_STATE;
    unsigned int data_autoload = state->data_autoload_enabled;
    if (type != CACHE_TYPE_DATA) {
        unsigned int instruction_autoload = state->instruction_autoload_enabled;
        Cache_Resume_ICache(instruction_autoload << 2);
        if (type == CACHE_TYPE_INSTRUCTION)
            return;
    }
    Cache_Resume_DCache(data_autoload << 2);
}
