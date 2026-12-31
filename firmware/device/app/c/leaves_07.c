/* Medius v3.6.2 device. Reconstructed C, grouped by compiler options. */
#include "leaf_types.h"

/* 0x420288c8, 92 bytes. */
bool leaf_420288c8_read_indexed_flag(const u8 *const *state, u32 index)
{
    if (index < 6)
        return ((*state)[16] >> index) & 1;
    if (index < 12)
        return ((*state)[17] >> (index - 6)) & 1;
    if (index < 16)
        return ((*state)[18] >> ((index - 12) / 2)) & 1;
    return (HALF(*state, 20) >> (index - 16)) & 1;
}
