/* Medius v3.6.2 host | gdma_ahb_hal_clear_intr
 * Native entry: 0x40384194. Function-byte SHA-256:
 * 82c97c51f0331edf9b8668db23ffcc4fd723d78bfd254cd26716f00a7bbab6e9
 * Reviewed source: v3.4.7 host/drivers/gdma_hal.c, 0x40384394.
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

/*
 * Medius v3.4.7 — host application; 0x40384394.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * 82c97c51f0331edf9b8668db23ffcc4fd723d78bfd254cd26716f00a7bbab6e9.
 */

/* Write the complete event mask directly to the selected interrupt-clear
 * register after MEMW. This is W1C, not an RMW; no read or mask filtering.
 * Return no status. Unchecked channel/direction rules apply. */
void gdma_ahb_hal_clear_intr(GdmaHal *hal,int channel_id,int direction,unsigned int events)
{
    GdmaChannelRegisters *channel = gdma_ahb_channel(hal,channel_id);
    memw();
    if (direction == GDMA_DIRECTION_RECEIVE)
        channel->rx.interrupt_clear = events;
    else
        channel->tx.interrupt_clear = events;
}
