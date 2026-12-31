/* Medius v3.6.2 host | gdma_ahb_hal_stop
 * Native entry: 0x403842e8. Function-byte SHA-256:
 * 7a7d4057f1d8ec618de5d6b718b8e2163a7a4fdf520d653bc06322e88a330995
 * Reviewed source: v3.4.7 host/drivers/gdma_hal.c, 0x403844e0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* reconstruction utilities: retain native 32-bit wrapping channel addresses
 * and fresh MEMW/read/MEMW/write pairs. These helpers always inline, adding no
 * firmware calls. All native operations below require a readable HAL context;
 * channel IDs are unchecked, and only direction 1 means RX. Every other
 * direction means TX. No operation supplies a lock or transfer-completion wait. */
static __inline__ __attribute__((always_inline)) GdmaChannelRegisters *
gdma_ahb_channel(GdmaHal *hal,int channel_id)
{
    GdmaDeviceRegisters *device = ((const volatile GdmaHal *)hal)->device;
    unsigned int channel_address = (unsigned int)(uintptr_t)device + (unsigned int)channel_id * 0xc0U;
    return (GdmaChannelRegisters *)(uintptr_t)channel_address;
}

static __inline__ __attribute__((always_inline)) void gdma_ahb_replace_bits(
    volatile unsigned int *register_address,unsigned int clear_mask,unsigned int set_bits)
{
    memw();
    unsigned int previous_register_value = *register_address;
    memw();
    *register_address = (previous_register_value & ~clear_mask) | set_bits;
}

/*
 * Medius v3.4.7 — host application; 0x403844e0.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * 93fb62d9488c6fc18cc41464c3dc7af6d3eaf55671581cb29d6156df1f1b2a42.
 */

/* Request STOP through one fresh link RMW (RX bit 21, TX bit 20).
 * Preserve other bits; do not wait for idle, clear START/restart, free a
 * descriptor or report completion. Unchecked channel/direction rules apply. */
void gdma_ahb_hal_stop(GdmaHal *hal,int channel_id,int direction)
{
    GdmaChannelRegisters *channel = gdma_ahb_channel(hal,channel_id);
    if (direction == GDMA_DIRECTION_RECEIVE)
        gdma_ahb_replace_bits(&channel->rx.link,0,1U << 21);
    else
        gdma_ahb_replace_bits(&channel->tx.link,0,1U << 20);
}
