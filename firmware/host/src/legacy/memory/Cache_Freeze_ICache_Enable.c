/* Medius v3.6.2 host | Cache_Freeze_ICache_Enable
 * Native entry: 0x403873c8. Function-byte SHA-256:
 * a0b3111f3fbb5c2c6af09c1df5da95faee75180a678ab8f2a8a126e561de7811
 * Reviewed source: v3.4.7 host/memory/cache.c, 0x403810a4.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 3c27fda371ff4175323029dd9c5045944ef00d5b0e5c025e39fec615c21708ac. */
/* Forward mode unchanged to ROM I-cache freeze, then repeatedly MEMW/read
 * EXTMEM CACHE_STATE bits0..11 until exactly1 (idle). ESP-IDF ROM wait-idle
 * workaround. No timeout, scheduler delay, argument validation or mux here. */
void Cache_Freeze_ICache_Enable(unsigned int mode)
{
    rom_Cache_Freeze_ICache_Enable(mode);
    unsigned int state;
    do {
        memw();
        state = EXTMEM_CACHE_STATE;
    } while ((state & 0xfffU) != 1U);
}
