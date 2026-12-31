/* Medius v3.6.2 host | gdma_ahb_hal_disconnect_peri
 * Native entry: 0x4202b170. Function-byte SHA-256:
 * c6daa32d6380b91fea05fc1f54b080fd759401856cfd6c7d8450b4185f0354ee
 * Reviewed source: v3.4.7 host/drivers/gdma_hal.c, 0x42023c60.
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
 * Medius v3.4.7 — host application; 0x42023c60.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * 31b9e9ac0ae7d949f0753d0230d298da439b9a25231e031bd66f229a3a701c84.
 */

/* Set all six peripheral-selector bits to 63. RX additionally clears the
 * memory-to-memory bit 4 in CONF0 using a fresh RMW AFTER selector update.
 * TX has no second write. No reset, STOP, idle wait, lock or status. */
void gdma_ahb_hal_disconnect_peri(GdmaHal *hal,int channel_id,int direction)
{
    GdmaChannelRegisters *channel = gdma_ahb_channel(hal,channel_id);
    if (direction == GDMA_DIRECTION_RECEIVE) {
        gdma_ahb_replace_bits(&channel->rx.peripheral,0,63);
        gdma_ahb_replace_bits(&channel->rx.configuration0,16,0);
    } else {
        gdma_ahb_replace_bits(&channel->tx.peripheral,0,63);
    }
}
