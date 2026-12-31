/* Medius v3.6.2 device | Cache_Freeze_DCache_Enable
 * Native entry: 0x40396720. Function-byte SHA-256:
 * 4bda1099778da9475cf4aac1c0adcbfaf0268d774767b76946d102d165719710
 * Reviewed source: v3.4.7 device/memory/cache.c, 0x40385d84.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x40385d84.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * 11eff202781d07e8a6f131bf1db2c30ddbac8fab3b5ca9709f54cbd1db72cd9f.
 */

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
