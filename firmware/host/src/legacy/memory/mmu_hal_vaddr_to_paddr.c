/* Medius v3.6.2 host | mmu_hal_vaddr_to_paddr
 * Native entry: 0x4038aec4. Function-byte SHA-256:
 * f52e5819b0fdedfda08eee1af0affc20dbaca097af2e0d443b10daa1a6e719a4
 * Reviewed source: v3.4.7 host/memory/mmu_hardware.c, 0x40384784.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

static __inline__ __attribute__((always_inline)) volatile unsigned int *
mmu_table_entry(unsigned int virtual_address)
{
    unsigned int index = (virtual_address >> 16) & 0x1ffU;
    return (volatile unsigned int *)(0x600c5000U + index * 4U);
}

/* Original function-byte SHA-256:
 * 6912071311188137b707686767bc37e75f3e0610bba97f45000cceb1ed510e7c. */
/* Translate through one raw MMU table WORD. Ignore mmu ID and abort unless the
 * address lies in IROM[0x42000000,0x44000000) or DROM[0x3c000000,0x3e000000).
 * Bit14 set returns false with outputs untouched. Otherwise target bit15 selects
 * PSRAM2 or FLASH1; store target first, then physical=(entry.low14<<16)|offset16,
 * return true. Aliased outputs therefore finish with the physical value. No
 * output NULL checks, lock, cache work, MEMW or second table read. */
bool mmu_hal_vaddr_to_paddr(unsigned int mmu,unsigned int address,
    unsigned int *physical_address,unsigned int *target)
{
    (void)mmu;
    if (address - 0x42000000U >= 0x2000000U && address - 0x3c000000U >= 0x2000000U)
        abort();
    unsigned int entry = *mmu_table_entry(address);
    if ((entry & 0x4000U) != 0)
        return false;
    unsigned int memory_target = (entry & 0x8000U) != 0 ? 2U : 1U;
    *(volatile unsigned int *)target = memory_target;
    unsigned int physical = ((entry & 0x3fffU) << 16) | (address & 0xffffU);
    *(volatile unsigned int *)physical_address = physical;
    return true;
}
