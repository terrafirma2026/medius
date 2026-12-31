/* Medius v3.6.2 host | gdma_ahb_hal_get_eof_desc_addr
 * Native entry: 0x403841b4. Function-byte SHA-256:
 * 54db4e752f12403dbec7e1739c0bed6468e2c20b61795331590e7c50f84b08d5
 * Reviewed source: v3.4.7 host/drivers/gdma_hal.c, 0x403843b4.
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
 * Medius v3.4.7 — host application; 0x403843b4.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * 54db4e752f12403dbec7e1739c0bed6468e2c20b61795331590e7c50f84b08d5.
 */

/* Return one MEMW/read snapshot of the EOF descriptor-address register.
 * RX chooses success (+0x28) for nonzero LOW BYTE of success, error (+0x2c)
 * for zero. TX always reads its success register and ignores success.
 * No descriptor dereference, flag clear or address masking. */
unsigned int gdma_ahb_hal_get_eof_desc_addr(GdmaHal *hal,int channel_id,
    int direction,unsigned char success)
{
    GdmaChannelRegisters *channel = gdma_ahb_channel(hal,channel_id);
    if (direction == GDMA_DIRECTION_RECEIVE) {
        memw();
        return success ? channel->rx.eof_descriptor : channel->rx.error_or_previous_eof_descriptor;
    }
    memw();
    return channel->tx.eof_descriptor;
}
