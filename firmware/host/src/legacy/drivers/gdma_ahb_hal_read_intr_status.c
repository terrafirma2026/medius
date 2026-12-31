/* Medius v3.6.2 host | gdma_ahb_hal_read_intr_status
 * Native entry: 0x403841f0. Function-byte SHA-256:
 * fc3fc42299146692ef067225ac1cf38506c624c75328e76277d8def9c69c8f46
 * Reviewed source: v3.4.7 host/drivers/gdma_hal.c, 0x403843e8.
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
 * Medius v3.4.7 — host application; 0x403843e8.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * fc3fc42299146692ef067225ac1cf38506c624c75328e76277d8def9c69c8f46.
 */

/* Read raw interrupt status when the LOW BYTE of raw is nonzero, otherwise
 * masked status. Exactly one MEMW/read of the selected RX/TX register; return
 * the complete word without filtering, clearing flags or acknowledging events. */
unsigned int gdma_ahb_hal_read_intr_status(GdmaHal *hal,int channel_id,
    int direction,unsigned char raw)
{
    GdmaChannelRegisters *channel = gdma_ahb_channel(hal,channel_id);
    GdmaDirectionRegisters *direction_registers = direction == GDMA_DIRECTION_RECEIVE ? &channel->rx : &channel->tx;
    memw();
    return raw ? direction_registers->interrupt_raw : direction_registers->interrupt_status;
}
