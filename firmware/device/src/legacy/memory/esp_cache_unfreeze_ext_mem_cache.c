/* Medius v3.6.2 device | esp_cache_unfreeze_ext_mem_cache
 * Native entry: 0x4039615c. Function-byte SHA-256:
 * b743b07161f5e6551554161a6425b886c7210baacdd2c8147456b6dd2daceeb9
 * Reviewed source: v3.4.7 device/memory/cache.c, 0x40385740.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x40385740.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * af35bce751b852630e85f8ce7cf8e4441131218255b5a5b9924dbb83ef8af7a6.
 */

/* Unfreeze level1 instruction then data cache. No mux, interrupt re-enable or
 * status; caller supplies pairing with freeze and accessible code/storage. */
void esp_cache_unfreeze_ext_mem_cache(void)
{
    cache_hal_unfreeze(1,CACHE_TYPE_ALL);
}
