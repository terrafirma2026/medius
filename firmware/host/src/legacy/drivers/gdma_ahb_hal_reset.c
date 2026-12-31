/* Medius v3.6.2 host | gdma_ahb_hal_reset
 * Native entry: 0x40384228. Function-byte SHA-256:
 * 484a63fec2fc1bb91f253d28bcf9715b90e8c76d3d89529be58b6e19d295733a
 * Reviewed source: v3.4.7 host/drivers/gdma_hal.c, 0x40384420.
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
 * Medius v3.4.7 — host application; 0x40384420.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * 484a63fec2fc1bb91f253d28bcf9715b90e8c76d3d89529be58b6e19d295733a.
 */

/* Pulse the selected channel CONF0 reset bit: set bit 0, then clear it
 * using a SECOND fresh read. Native RX/TX FSM/FIFO reset request, with no
 * delay, completion poll, descriptor rewrite or returned status. */
void gdma_ahb_hal_reset(GdmaHal *hal,int channel_id,int direction)
{
    GdmaChannelRegisters *channel = gdma_ahb_channel(hal,channel_id);
    volatile unsigned int *configuration = direction == GDMA_DIRECTION_RECEIVE ? &channel->rx.configuration0 : &channel->tx.configuration0;
    gdma_ahb_replace_bits(configuration,0,1);
    gdma_ahb_replace_bits(configuration,1,0);
}
