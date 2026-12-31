/* Medius v3.6.2 device | esp_cache_sync_ops_exit_critical_section
 * Native entry: 0x40395f20. Function-byte SHA-256:
 * 09857271c99f97593188589424207751ebf742b0690c92e6ade728cd14ac82e2
 * Reviewed source: v3.4.7 device/memory/cache.c, 0x403854ec.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x403854ec.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * 30dc053c0f813270742d661e94e983058c7fec4884786bf5e070db575cb658f4.
 */

/* Probe ISR context (discard result), then release the cache-sync mux. Requires
 * matching ownership/entry. No cache flush, status or interrupt enable here. */
void esp_cache_sync_ops_exit_critical_section(void)
{
    (void)xPortInIsrContext();
    vPortExitCritical(CACHE_SYNC_LOCK);
}
