/* Medius v3.6.2 host | cache_hal_enable
 * Native entry: 0x4038ac28. Function-byte SHA-256:
 * 6ea4d1a2beb5edc3c3c83995ec3e88bb32e073bb42f8ab291f507561c4c6e3d5
 * Reviewed source: v3.4.7 host/memory/cache.c, 0x403841d0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * d18860352277fa7229fe22e76bf2fd2f519c56060b600a1e22f6cd4757e07f7d. */
/*
 * cache_level: Must equal 1; any other raw value calls abort before reading saved state.
 * cache_type: DATA (0), INSTRUCTION (1), or both caches for every other raw value.
 * Returns: No value; invalid cache levels abort.
 * Requirements/effects: Reads the saved DATA autoload byte first, including the instruction-only
 *   path. If requested, reads INSTRUCTION next and calls its ROM enable routine. DATA uses the
 *   original snapshot after that call. Each raw byte is shifted left by two without boolean
 *   normalization. No local lock or saved-state update is supplied.
 */
void cache_hal_enable(uint cache_level, CacheType cache_type)
{
    if (cache_level != 1)
        abort();

    volatile CacheHalRawAutoloadState *state =
        &CACHE_AUTOLOAD_STATE;
    /* DATA is read first even for an instruction-only request. Its snapshot
       survives the instruction-cache ROM call. Preserve raw bytes, not bool
       normalization: the native operations shift each loaded byte by two. */
    uint data_autoload = state->data_autoload_enabled;
    if (cache_type != CACHE_TYPE_DATA) {
        uint instruction_autoload = state->instruction_autoload_enabled;
        Cache_Enable_ICache(instruction_autoload << 2);
        if (cache_type == CACHE_TYPE_INSTRUCTION)
            return;
    }
    Cache_Enable_DCache(data_autoload << 2);
}
