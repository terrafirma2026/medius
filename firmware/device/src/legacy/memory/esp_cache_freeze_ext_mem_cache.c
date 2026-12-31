/* Medius v3.6.2 device | esp_cache_freeze_ext_mem_cache
 * Native entry: 0x4039614c. Function-byte SHA-256:
 * c6c7444d64696ebefd3c40d67ef4ef844dde1c0d0f4878350eb76d379f4ee4e3
 * Reviewed source: v3.4.7 device/memory/cache.c, 0x40385730.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x40385730.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * 01d27c7251dbe88697b6594bea8e306525f12fc645bc005cad2fd176e8d7548e.
 */

/* Freeze both level1 external-memory caches, instruction before data, with
 * native busy-ack mode0 and idle polling supplied by patched ROM wrappers.
 * No mux, interrupt masking, writeback or explicit other-core stall here. */
void esp_cache_freeze_ext_mem_cache(void)
{
    cache_hal_freeze(1,CACHE_TYPE_ALL);
}
