/* Medius v3.6.2 host | gdma_ahb_hal_enable_intr
 * Native entry: 0x4202b25c. Function-byte SHA-256:
 * bb29d0e4e8df71fa88a87c614770e316436fb1349da5b083631797fc6277e181
 * Reviewed source: v3.4.7 host/drivers/gdma_hal.c, 0x42023d4c.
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
 * Medius v3.4.7 — host application; 0x42023d4c.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * bb29d0e4e8df71fa88a87c614770e316436fb1349da5b083631797fc6277e181.
 */

/* Take one MEMW/read of interrupt-enable, then OR events for nonzero LOW
 * BYTE of enabled, or clear events for zero; MEMW/write follows. Preserve
 * other bits without filtering the event mask. No W1C acknowledgement, lock,
 * status return or CPU interrupt allocation/enable in this operation. */
void gdma_ahb_hal_enable_intr(GdmaHal *hal,int channel_id,int direction,
    unsigned int events,unsigned char enabled)
{
    GdmaChannelRegisters *channel = gdma_ahb_channel(hal,channel_id);
    volatile unsigned int *interrupt_enable_register = direction == GDMA_DIRECTION_RECEIVE ? &channel->rx.interrupt_enable : &channel->tx.interrupt_enable;
    memw();
    unsigned int previous_enable_mask = *interrupt_enable_register;
    memw();
    *interrupt_enable_register = enabled ? previous_enable_mask | events : previous_enable_mask & ~events;
}
