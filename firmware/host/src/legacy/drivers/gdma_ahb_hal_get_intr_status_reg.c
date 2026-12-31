/* Medius v3.6.2 host | gdma_ahb_hal_get_intr_status_reg
 * Native entry: 0x4202b23c. Function-byte SHA-256:
 * ce9be90843c97d25708298c05db645a4aad6381fddd1960539d50a0284065d68
 * Reviewed source: v3.4.7 host/drivers/gdma_hal.c, 0x42023d2c.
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
 * Medius v3.4.7 — host application; 0x42023d2c.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * ce9be90843c97d25708298c05db645a4aad6381fddd1960539d50a0284065d68.
 */

/* Return the 32-bit ADDRESS of the selected masked interrupt-status
 * register (RX +0x0c, TX +0x6c), not its contents. Read HAL device once;
 * channel arithmetic wraps at 32 bits. No MMIO read, MEMW, validation or lock. */
unsigned int gdma_ahb_hal_get_intr_status_reg(GdmaHal *hal,int channel_id,int direction)
{
    GdmaChannelRegisters *channel = gdma_ahb_channel(hal,channel_id);
    unsigned int channel_address = (unsigned int)(uintptr_t)channel;
    return channel_address + (direction == GDMA_DIRECTION_RECEIVE ? 0x0cU : 0x6cU);
}
