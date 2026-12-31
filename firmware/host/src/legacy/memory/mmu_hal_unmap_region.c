/* Medius v3.6.2 host | mmu_hal_unmap_region
 * Native entry: 0x4038ae5c. Function-byte SHA-256:
 * 574cad026ef95e7562dafc5660c18be7bd62a512cc69085cfbb7ae960eb6caa0
 * Reviewed source: v3.4.7 host/memory/mmu_hardware.c, 0x4038471c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Inline reconstruction utilities for native inlined MMU operations.
 * No additional firmware entry points are represented here. */
static __inline__ __attribute__((always_inline)) bool
mmu_external_range(unsigned int address,unsigned int length,unsigned int type)
{
    unsigned int last = address + length - 1U;
    if ((type & 2U) != 0 && address - 0x42000000U < 0x2000000U)
        return last - 0x42000000U < 0x2000000U;
    if ((type & 1U) != 0 && address - 0x3c000000U < 0x2000000U)
        return last - 0x3c000000U < 0x2000000U;
    return false;
}
static __inline__ __attribute__((always_inline)) volatile unsigned int *
mmu_table_entry(unsigned int virtual_address)
{
    unsigned int index = (virtual_address >> 16) & 0x1ffU;
    return (volatile unsigned int *)(0x600c5000U + index * 4U);
}

/* Original function-byte SHA-256:
 * 67a0a2984f0464ba4da252df2caf48964641e8035574c1f5f2ca668adbb940cf. */
/* Invalidate64KiB MMU pages by storing0x4000 per table entry. Ignore mmu ID;
 * abort for unaligned virtual start or invalid requested IROM/DROM endpoints.
 * Round count using wrapping(length+0xffff)>>16; zero count performs no writes.
 * The table index uses only9 page bits. No explicit barriers, cache coordination,
 * previous target/value check, returned count or write verification is supplied. */
void mmu_hal_unmap_region(unsigned int mmu,unsigned int virtual_address,unsigned int length)
{
    (void)mmu;
    if ((virtual_address & 0xffffU) != 0)
        abort();
    if (!mmu_external_range(virtual_address,length,3))
        abort();
    unsigned int count = (length + 0xffffU) >> 16;
    while (count != 0) {
        *mmu_table_entry(virtual_address) = 0x4000;
        virtual_address += 0x10000U;
        --count;
    }
}
