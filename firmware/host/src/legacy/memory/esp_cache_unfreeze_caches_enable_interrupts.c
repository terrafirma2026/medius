/* Medius v3.6.2 host | esp_cache_unfreeze_caches_enable_interrupts
 * Native entry: 0x40387370. Function-byte SHA-256:
 * b3d80ce1e040a33c51c4104746e1078948f9db8b9de6b093d85b60aa6a624750
 * Reviewed source: v3.4.7 host/memory/cache.c, 0x40380ce4.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * d246e3d39d33612087108a6c3d377bfc67c637e8c1e1196a221cc93f630e57e3. */
/* Unfreeze level1 instruction then data cache, restore non-IRAM IRQs through
 * the interrupt helper, probe ISR context, then release freeze mux. Requires
 * paired freeze/disable ownership. Ordering permits enabled IRQs before mux
 * release, as native; no independent pairing check or output status. */
void esp_cache_unfreeze_caches_enable_interrupts(void)
{
    cache_hal_unfreeze(1,CACHE_TYPE_ALL);
    esp_intr_noniram_enable();
    (void)xPortInIsrContext();
    vPortExitCritical(CACHE_FREEZE_LOCK);
}
