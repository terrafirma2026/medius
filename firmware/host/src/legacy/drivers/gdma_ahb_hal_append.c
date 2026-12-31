/* Medius v3.6.2 host | gdma_ahb_hal_append
 * Native entry: 0x40384158. Function-byte SHA-256:
 * caa36f4840c3ddaaf6b3a7edf34d0bb8d523cd2b8e5807de173fb4dc7de7a6eb
 * Reviewed source: v3.4.7 host/drivers/gdma_hal.c, 0x40384358.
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
 * Medius v3.4.7 — host application; 0x40384358.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * ae3ddebce079cb52bccf760988087e7704b098eb31ff48f3b77cb10aa59799cf.
 */

/* Request descriptor-chain restart: RX link bit 23, TX link bit 22.
 * One fresh link RMW preserves other bits. No descriptor update, idle check,
 * acknowledgement or status; the common unchecked channel/direction rules apply. */
void gdma_ahb_hal_append(GdmaHal *hal,int channel_id,int direction)
{
    GdmaChannelRegisters *channel = gdma_ahb_channel(hal,channel_id);
    if (direction == GDMA_DIRECTION_RECEIVE)
        gdma_ahb_replace_bits(&channel->rx.link,0,1U << 23);
    else
        gdma_ahb_replace_bits(&channel->tx.link,0,1U << 22);
}
