/* Medius v3.6.2 device. Reconstructed C, grouped by compiler options. */
#include "leaf_types.h"

/* 0x420370f8, 73 bytes. */
bool leaf_420370f8_equal_sets(const u16 *a, const u16 *b)
{
    for (u32 i = 0; i < 8; ++i) {
        if (a[i]) {
            u32 j = 0;
            while (j < 8 && b[j] != a[i])
                ++j;
            if (j == 8)
                return false;
        }
        if (b[i]) {
            u32 j = 0;
            while (j < 8 && a[j] != b[i])
                ++j;
            if (j == 8)
                return false;
        }
    }
    return true;
}
