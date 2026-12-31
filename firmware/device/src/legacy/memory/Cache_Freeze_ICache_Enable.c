/* Medius v3.6.2 device | Cache_Freeze_ICache_Enable
 * Native entry: 0x40396704. Function-byte SHA-256:
 * 7d8021902eaae2e54d6b84bdce1f9b42b9b2ae23b93bdbb7c3ca40f107feb83f
 * Reviewed source: v3.4.7 device/memory/cache.c, 0x40385d68.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x40385d68.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * 488993e5aecd414fa4beeba05cefa6421a67946c6850cde6b01c245c6e17f606.
 */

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
