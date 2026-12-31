/* Medius v3.6.2 host | Cache_Suspend_ICache
 * Native entry: 0x40387388. Function-byte SHA-256:
 * e1c1078a0679c5769b286968c4855cea0a12014d23854e6e6b132b2ba728f309
 * Reviewed source: v3.4.7 host/memory/cache.c, 0x40381064.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 1464ae79fadf9cabc803ad1d5a5f56c3dcc42c9df1c474bb4854102e5305462d. */
/*
 * Returns: The unchanged 32-bit state value returned by the ROM instruction-cache suspend routine.
 * Requirements/effects: Busy-polls EXTMEM bits 11:0 for idle state 1 after the ROM call; no
 *   timeout or yield. Caller supplies exclusion.
 */
uint Cache_Suspend_ICache(void)
{
    unsigned int rom_result = rom_Cache_Suspend_ICache();
    unsigned int cache_state;
    do {
        memw();
        cache_state = EXTMEM_CACHE_STATE;
    } while ((cache_state & 0xfffU) != 1U);
    return rom_result;
}
