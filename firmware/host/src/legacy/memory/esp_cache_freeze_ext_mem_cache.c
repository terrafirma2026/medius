/* Medius v3.6.2 host | esp_cache_freeze_ext_mem_cache
 * Native entry: 0x40387310. Function-byte SHA-256:
 * 6bf5b5fa9c4310192ed053ad4395b7f2b41970d67b1e8b38851123df54d96137
 * Reviewed source: v3.4.7 host/memory/cache.c, 0x40380c84.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 84c658b13ca66af01e2af16b72f64c1e333a0659a5bf24a1e95ace1eaf2afe81. */
/* Freeze both level1 external-memory caches, instruction before data, with
 * native busy-ack mode0 and idle polling supplied by patched ROM wrappers.
 * No mux, interrupt masking, writeback or explicit other-core stall here. */
void esp_cache_freeze_ext_mem_cache(void)
{
    cache_hal_freeze(1,CACHE_TYPE_ALL);
}
