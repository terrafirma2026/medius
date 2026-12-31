/* Medius v3.6.2 device. Reconstructed C, grouped by compiler options. */
#include "leaf_types.h"

/* 0x420325ac, 128 bytes. */
void leaf_420325ac_dma_strategy(const LeafDma *bank, u32 index, u32 direction, bool a, bool b, bool c)
{
    if (direction == 1) {
        bank->device->channel[index].rx.config1.bit12 = a;
    } else {
        bank->device->channel[index].tx.config1.bit12 = a;
        bank->device->channel[index].tx.config0.bit2 = b;
        bank->device->channel[index].tx.config0.bit3 = c;
    }
}
