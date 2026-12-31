/* Medius v3.6.2 device. Reconstructed C, grouped by compiler options. */
#include "leaf_types.h"

/* 0x42028924, 39 bytes. */
bool leaf_42028924_test_field(const u8 *const *state, const u8 *field)
{
    if (field[0] != 16 || field[1] > 11)
        return false;
    return (HALF(*state, 20) >> field[1]) & 1;
}
