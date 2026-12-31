/* Medius v3.6.2 host | esp_cache_sync_ops_exit_critical_section
 * Native entry: 0x403872a4. Function-byte SHA-256:
 * 87aee8c017d45e9842b2b6dcf29ace03be7703a0afb1ae867d4e6d0ec9f80deb
 * Reviewed source: v3.4.7 host/memory/cache.c, 0x40380c18.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 5b7c869e725107e245e210bec89bf6ab7fd9984cbdf03408c8923c3e4a8844ba. */
/* Probe ISR context (discard result), then release the cache-sync mux. Requires
 * matching ownership/entry. No cache flush, status or interrupt enable here. */
void esp_cache_sync_ops_exit_critical_section(void)
{
    (void)xPortInIsrContext();
    vPortExitCritical(CACHE_SYNC_LOCK);
}
