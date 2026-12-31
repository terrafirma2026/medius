/* Medius v3.6.2 host. Reconstructed C, grouped by compiler options. */
#include "leaf_types.h"

/* 0x403936e0, 55 bytes. */
u32 leaf_403936e0_align_page(const u32 *chip, u32 start, u32 length, u32 *out, u32 page_size)
{
    if (chip[9] & 1) {
        if (start & 1) {
            --start;
            if (length & 1)
                ++length;
            else
                length += 2;
        } else {
            length += length & 1;
        }
    }
    *out = start;
    if (length > 64)
        length = 64;
    u32 available = page_size - start % page_size;
    return available < length ? available : length;
}

/* 0x42026820, 36 bytes. */
void leaf_42026820_force_rounding(void)
{
    volatile float x = 1.0f + 0x1p-126f;
    (void)x;
}
