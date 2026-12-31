/* Medius v3.6.2 host | mmu_hal_paddr_to_vaddr
 * Native entry: 0x4038af14. Function-byte SHA-256:
 * 62efe4eab8122b30852f3199f84324d182c9f7818ae5e9ee642a4062391e7ed3
 * Reviewed source: v3.4.7 host/memory/mmu_hardware.c, 0x403847d4.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 58bb298762258ee51b0e59c9c0ca277b154448d023cd73e1b0484692c4c2eaed. */
/* Ignore mmu selector. Abort if physical_address exceeds0x3fffffff, then scan
 * all512 table WORDs in ascending index at0x600c5000. Skip bit14-invalid slots,
 * require target1 for bit15 clear or target2 for set, and compare14-bit page.
 * On the first match OR index<<16, physical low16 and DATA base0x3c000000 when
 * type==1, otherwise INST base0x42000000. Store output and returntrue; a miss
 * returnsfalse without touching output. NULL output is unchecked and faults
 * only on a match. No lock, explicit MEMW, bus-enable or region-range check;
 * the selected virtual alias is returned even when its cache bus is disabled. */
bool mmu_hal_paddr_to_vaddr(unsigned int mmu,unsigned int physical_address,
    unsigned int target,unsigned int type,unsigned int *virtual_address)
{
    (void)mmu;
    if (physical_address > 0x3fffffffU)
        abort();
    const volatile unsigned int *table = (const volatile unsigned int *)0x600c5000U;
    unsigned int page = physical_address >> 16;
    for (unsigned int index = 0; index < 512; ++index) {
        unsigned int entry = table[index];
        if ((entry & 0x4000U) != 0)
            continue;
        unsigned int entry_target = (entry & 0x8000U) == 0 ? 1U : 2U;
        if (target != entry_target || page != (entry & 0x3fffU))
            continue;
        unsigned int base = type == 1 ? 0x3c000000U : 0x42000000U;
        *(volatile unsigned int *)virtual_address = (physical_address & 0xffffU) | (index << 16) | base;
        return true;
    }
    return false;
}
