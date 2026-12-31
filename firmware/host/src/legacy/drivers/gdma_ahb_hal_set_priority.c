/* Medius v3.6.2 host | gdma_ahb_hal_set_priority
 * Native entry: 0x4202b07c. Function-byte SHA-256:
 * 2a0508c25b1cd74ed059491279c11f77b6ed91d417ba722107a136bfc6dd56f2
 * Reviewed source: v3.4.7 host/drivers/gdma_hal.c, 0x42023c1c.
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
 * Medius v3.4.7 — host application; 0x42023c1c.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * 2a0508c25b1cd74ed059491279c11f77b6ed91d417ba722107a136bfc6dd56f2.
 */

/* Replace selected channel priority bits 0..3 with priority & 15, preserving
 * the remaining word through one fresh RMW. Values above 15 are truncated,
 * not rejected. Unchecked channel/direction rules; no lock or status. */
void gdma_ahb_hal_set_priority(GdmaHal *hal,int channel_id,int direction,unsigned int priority)
{
    GdmaChannelRegisters *channel = gdma_ahb_channel(hal,channel_id);
    volatile unsigned int *priority_register = direction == GDMA_DIRECTION_RECEIVE ? &channel->rx.priority : &channel->tx.priority;
    gdma_ahb_replace_bits(priority_register,15,priority & 15U);
}
