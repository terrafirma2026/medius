/* Medius v3.6.2 device. Reconstructed C, grouped by compiler options. */
#include "leaf_types.h"

/* 0x4039f554, 59 bytes. */
u32 leaf_4039f554_test_id(const void *part, u32 id)
{
    return (id >> 16) == 200 && ((id & 0xdf00) == 0x4000 || (((id & 0xff00) - 0x4300) & ~0x4000) == 0) ? 0 : 0x105;
}
