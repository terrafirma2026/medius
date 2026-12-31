/* Medius v3.6.2 device. Reconstructed C, grouped by compiler options. */
#include "leaf_types.h"

/* 0x420282e4, 41 bytes. */
int leaf_420282e4_get_pair(const u32 *map, u32 index, u32 *value)
{
    if (index > 125)
        return -1;
    *value = (map[index >> 4] >> (2 * (index & 15))) & 3u;
    return 0;
}

/* 0x4203262c, 25 bytes. */
u32 leaf_4203262c_dma_status_address(const LeafDma *bank, u32 index, u32 direction)
{
    if (direction == 1) {
        return (u32)&bank->device->channel[index].rx.status;
    } else {
        return (u32)&bank->device->channel[index].tx.status;
    }
}
