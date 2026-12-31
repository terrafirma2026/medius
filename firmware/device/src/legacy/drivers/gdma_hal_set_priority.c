/* Medius v3.6.2 device | gdma_hal_set_priority
 * Native entry: 0x420326ac. Function-byte SHA-256:
 * bcd1f47ae1460e04f1fab95dc46a948aa1add256449190602b78ef1d3711440b
 * Reviewed source: v3.4.7 device/drivers/gdma_hal.c, 0x42024784.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x42024784.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * bcd1f47ae1460e04f1fab95dc46a948aa1add256449190602b78ef1d3711440b.
 */

/* Dispatch set_priority from offset 0x18, forwarding priority unchanged.
 * The AHB callback truncates to four bits; this wrapper does not. No NULL
 * check, validation, MMIO, lock, wait or returned status. */
void gdma_hal_set_priority(GdmaHal *hal,int channel_id,int direction,unsigned int priority)
{
    hal->set_priority(hal,channel_id,direction,priority);
}
