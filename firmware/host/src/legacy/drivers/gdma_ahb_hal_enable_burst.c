/* Medius v3.6.2 host | gdma_ahb_hal_enable_burst
 * Native entry: 0x4202b1bc. Function-byte SHA-256:
 * d4a2a8712029a30603a947aa108ad12ba8e2d16b095c7cbf33722b9d3d34f39f
 * Reviewed source: v3.4.7 host/drivers/gdma_hal.c, 0x42023cac.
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
 * Medius v3.4.7 — host application; 0x42023cac.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * d4a2a8712029a30603a947aa108ad12ba8e2d16b095c7cbf33722b9d3d34f39f.
 */

/* Set data-burst then descriptor-burst from the LOWEST BIT of each byte.
 * RX uses CONF0 bits 3/2; TX uses bits 5/4. Keep two separate fresh RMWs;
 * preserve unrelated bits. Does not set burst length or start a transfer.
 * No lock, memory-access validation or returned status. */
void gdma_ahb_hal_enable_burst(GdmaHal *hal,int channel_id,int direction,
    unsigned char data_burst,unsigned char descriptor_burst)
{
    GdmaChannelRegisters *channel = gdma_ahb_channel(hal,channel_id);
    if (direction == GDMA_DIRECTION_RECEIVE) {
        gdma_ahb_replace_bits(&channel->rx.configuration0,8,(data_burst & 1U) << 3);
        gdma_ahb_replace_bits(&channel->rx.configuration0,4,(descriptor_burst & 1U) << 2);
    } else {
        gdma_ahb_replace_bits(&channel->tx.configuration0,32,(data_burst & 1U) << 5);
        gdma_ahb_replace_bits(&channel->tx.configuration0,16,(descriptor_burst & 1U) << 4);
    }
}
