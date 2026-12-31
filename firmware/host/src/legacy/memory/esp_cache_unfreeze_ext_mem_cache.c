/* Medius v3.6.2 host | esp_cache_unfreeze_ext_mem_cache
 * Native entry: 0x40387320. Function-byte SHA-256:
 * dd5a3e369266537adcbe80a2324c6adf867b2c37ce1631355dd05a71669909b3
 * Reviewed source: v3.4.7 host/memory/cache.c, 0x40380c94.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 265972ff05f29e86c4d36ca24411795e22bff4c1e30fce57e5bb584c49b99aaf. */
/* Unfreeze level1 instruction then data cache. No mux, interrupt re-enable or
 * status; caller supplies pairing with freeze and accessible code/storage. */
void esp_cache_unfreeze_ext_mem_cache(void)
{
    cache_hal_unfreeze(1,CACHE_TYPE_ALL);
}
