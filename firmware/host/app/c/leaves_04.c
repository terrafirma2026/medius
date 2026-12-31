/* Medius v3.6.2 host. Reconstructed C, grouped by compiler options. */
#include "leaf_types.h"

/* 0x420261d8, 21 bytes. */
int leaf_420261d8_read_flag16(const LeafReg *const *context)
{
    return context && *context ? (int)(*context)->flag16 : -1;
}
