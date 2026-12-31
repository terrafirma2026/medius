/* Medius v3.6.2 host | gdma_ahb_hal_set_strategy
 * Native entry: 0x4202af10. Function-byte SHA-256:
 * b544e6785ab1783b2ef0eb2bee42cc1aa2949b0effa32b8dba6cdf07ad008b5d
 * Reviewed source: v3.4.7 host/drivers/gdma_hal.c, 0x42023abc.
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
 * Medius v3.4.7 — host application; 0x42023abc.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * 176b667c5bee993b29230b93a2c4f6b93e8aebacf2c751db96f35d067a60fc18.
 */

/* Program owner checking from the LOWEST BIT of its byte in CONF1 bit 12.
 * RX ignores descriptor_writeback/eof_till_popped (writeback is inherent).
 * TX then uses separate fresh CONF0 RMWs for descriptor-writeback bit 2 and
 * EOF-mode bit 3, each from its argument's LOWEST BIT, not general truth.
 * No validation, descriptor operation, locking or returned status. */
void gdma_ahb_hal_set_strategy(GdmaHal *hal,int channel_id,int direction,
    unsigned char owner_check,unsigned char descriptor_writeback,unsigned char eof_till_popped)
{
    GdmaChannelRegisters *channel = gdma_ahb_channel(hal,channel_id);
    if (direction == GDMA_DIRECTION_RECEIVE) {
        gdma_ahb_replace_bits(&channel->rx.configuration1,0x1000U,(owner_check & 1U) << 12);
    } else {
        gdma_ahb_replace_bits(&channel->tx.configuration1,0x1000U,(owner_check & 1U) << 12);
        gdma_ahb_replace_bits(&channel->tx.configuration0,4,(descriptor_writeback & 1U) << 2);
        gdma_ahb_replace_bits(&channel->tx.configuration0,8,(eof_till_popped & 1U) << 3);
    }
}
