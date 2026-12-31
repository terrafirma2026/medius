/* Medius v3.6.2 device | gdma_hal_start_with_desc
 * Native entry: 0x40392d5c. Function-byte SHA-256:
 * 23f852fdf74c6543159fb9d207336c60888062f013b60ef578fcefa613e090c8
 * Reviewed source: v3.4.7 device/drivers/gdma_hal.c, 0x403895b0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x403895b0.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * 23f852fdf74c6543159fb9d207336c60888062f013b60ef578fcefa613e090c8.
 */

/* Dispatch start_with_desc from offset 0x08, forwarding the full descriptor
 * address and other arguments unchanged. Address truncation belongs to the
 * AHB callback, not this wrapper. No NULL check, MMIO, wait or status. */
void gdma_hal_start_with_desc(GdmaHal *hal,int channel_id,int direction,
    unsigned int descriptor_address)
{
    hal->start_with_desc(hal,channel_id,direction,descriptor_address);
}
