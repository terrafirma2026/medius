/* Medius v3.6.2 host | esp_cache_sync_ops_enter_critical_section
 * Native entry: 0x40387290. Function-byte SHA-256:
 * 77d5fb1ed4d3d8bec7ec9cbdd0331a6884f5010347e5838ba3c43b435693b0fb
 * Reviewed source: v3.4.7 host/memory/cache.c, 0x40380c04.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * d2842302a896b31caa3f6120411375a4c07637ba62d3f843d9050978949a305b. */
/* Enter the cache-sync operations mux indefinitely after the ISR-context probe.
 * Both probe and lock status are discarded as native. Caller must pair exit;
 * this entry performs no cache operation, allocation or other-core handshake. */
void esp_cache_sync_ops_enter_critical_section(void)
{
    (void)xPortInIsrContext();
    (void)xPortEnterCriticalTimeout(CACHE_SYNC_LOCK,-1);
}
