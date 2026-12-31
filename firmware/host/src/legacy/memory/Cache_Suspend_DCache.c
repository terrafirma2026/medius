/* Medius v3.6.2 host | Cache_Suspend_DCache
 * Native entry: 0x403873a4. Function-byte SHA-256:
 * 8e9f2e14efadce541bb4899e48ac528b579633449626f6f85b8037ca84df83a2
 * Reviewed source: v3.4.7 host/memory/cache.c, 0x40381080.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * ebeea70b35277a4f9ea562c0b023a270dd6b650e674f8aea88ee3992705055f8. */
/*
 * Returns: The unchanged 32-bit state value returned by the ROM data-cache suspend routine.
 * Requirements/effects: Busy-polls EXTMEM bits 23:12 for idle state 1 after the ROM call; no
 *   timeout or yield. Caller supplies exclusion.
 */
uint Cache_Suspend_DCache(void)
{
    unsigned int rom_result = rom_Cache_Suspend_DCache();
    unsigned int cache_state;
    do {
        memw();
        cache_state = EXTMEM_CACHE_STATE;
    } while ((cache_state & 0x00fff000U) != 0x1000U);
    return rom_result;
}
