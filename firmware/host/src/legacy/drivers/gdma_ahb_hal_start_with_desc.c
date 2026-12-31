/* Medius v3.6.2 host | gdma_ahb_hal_start_with_desc
 * Native entry: 0x4038427c. Function-byte SHA-256:
 * d4f58af7dd7d1e3d2a557e122cb79921dfe160bfb6683d4762eab72ba3d217c2
 * Reviewed source: v3.4.7 host/drivers/gdma_hal.c, 0x40384474.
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
 * Medius v3.4.7 — host application; 0x40384474.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * 4e262198c5b8776a4faca166ccda431810cc814587beaacddea0bd3cc96651fb.
 */

/* Replace only link bits 0..19 with the descriptor address's LOW 20 BITS,
 * then take a fresh link read and set START (RX bit 22, TX bit 21). Preserve
 * all upper link bits on the address write. No alignment/range validation,
 * descriptor dereference, memory ownership check, stop/wait or status. */
void gdma_ahb_hal_start_with_desc(GdmaHal *hal,int channel_id,int direction,
    unsigned int descriptor_address)
{
    GdmaChannelRegisters *channel = gdma_ahb_channel(hal,channel_id);
    if (direction == GDMA_DIRECTION_RECEIVE) {
        gdma_ahb_replace_bits(&channel->rx.link,0xfffffU,descriptor_address & 0xfffffU);
        gdma_ahb_replace_bits(&channel->rx.link,0,1U << 22);
    } else {
        gdma_ahb_replace_bits(&channel->tx.link,0xfffffU,descriptor_address & 0xfffffU);
        gdma_ahb_replace_bits(&channel->tx.link,0,1U << 21);
    }
}
