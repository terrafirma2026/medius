/* Medius v3.6.2 host. Reconstructed C, grouped by compiler options. */
#include "leaf_types.h"

/* 0x4038b1c4, 22 bytes. */
u32 leaf_4038b1c4_payload_size(const LeafBlock *payload)
{
    return payload ? payload[-1].size_flags & ~3u : 0;
}

/* 0x420267dc, 67 bytes. */
u64 leaf_420267dc_multiply_words(u64 x, u64 y, u64 *high)
{
    u32 xl = x, xh = x >> 32;
    u32 yl = y, yh = y >> 32;
    u64 p = (u64)xl * yl;
    u64 q = (p >> 32) + (u64)xh * yl;
    u64 r = (u64)yh * xl + (u32)q;
    *high = (q >> 32) + (u64)xh * yh + (r >> 32);
    return (r << 32) | (u32)p;
}
