/* Medius v3.6.2 host | esp_cache_resume_ext_mem_cache
 * Native entry: 0x40387300. Function-byte SHA-256:
 * f1ab064bad150c69035d582c34f239158078bb5fd848e806d500d3720de69d7c
 * Reviewed source: v3.4.7 host/memory/cache.c, 0x40380c74.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 7c0fac901ad761b71de592e5cac56bdca182635e54d92e09064635fe4cee37c7. */
/*
 * Returns: Nothing; resumes both level-1 caches using initialized raw autoload bytes.
 * Requirements/effects: Requires the initialized HAL context; suspend does not save these bytes. Does
 *   not restore interrupt masks or scheduling.
 */
void esp_cache_resume_ext_mem_cache(void)

{
  cache_hal_resume(1,CACHE_TYPE_ALL);
  return;
}
