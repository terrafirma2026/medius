/* Medius v3.6.2 host | Cache_Freeze_DCache_Enable
 * Native entry: 0x403873e4. Function-byte SHA-256:
 * e9f91a942c4708b22bab79790c923c3d7329b4f6dd2d8f7f22c68bae77a203d4
 * Reviewed source: v3.4.7 host/memory/cache.c, 0x403810c0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 930dca4a08b767a6b2802d5690106d195cbf2bb08affa447be1335f2a5ee0cd5. */
/* Forward mode unchanged to ROM D-cache freeze, then repeatedly MEMW/read
 * EXTMEM CACHE_STATE bits12..23 until field==1 (masked word==0x1000).
 * ESP-IDF ROM wait-idle workaround; no timeout, yield, validation or mux. */
void Cache_Freeze_DCache_Enable(unsigned int mode)
{
    rom_Cache_Freeze_DCache_Enable(mode);
    unsigned int state;
    do {
        memw();
        state = EXTMEM_CACHE_STATE;
    } while ((state & 0x00fff000U) != 0x1000U);
}
