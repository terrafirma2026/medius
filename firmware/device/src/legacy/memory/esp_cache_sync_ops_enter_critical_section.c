/* Medius v3.6.2 device | esp_cache_sync_ops_enter_critical_section
 * Native entry: 0x40395f0c. Function-byte SHA-256:
 * d65c3949be5e879c54d497c94d9aaebae462bf2281a0a7fdc858244eb2624818
 * Reviewed source: v3.4.7 device/memory/cache.c, 0x403854d8.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x403854d8.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * 25e4c4833c3849a4fe02d5f2bbb5bd99a6ca1af54e4ba54e39afc5ffdb68d90f.
 */

/* Enter the cache-sync operations mux indefinitely after the ISR-context probe.
 * Both probe and lock status are discarded as native. Caller must pair exit;
 * this entry performs no cache operation, allocation or other-core handshake. */
void esp_cache_sync_ops_enter_critical_section(void)
{
    (void)xPortInIsrContext();
    (void)xPortEnterCriticalTimeout(CACHE_SYNC_LOCK,-1);
}
