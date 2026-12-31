/* Medius v3.6.2 host | mmu_hal_check_valid_ext_vaddr_region
 * Native entry: 0x4038af74. Function-byte SHA-256:
 * 8b40e0b41cc60fe67f6523fc851c7314081cf83bc4c84f4ac1baf0953dda4baa
 * Reviewed source: v3.4.7 host/memory/mmu_hardware.c, 0x40384834.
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

/* Original function-byte SHA-256:
 * f88c548cde2540986b4d47eb4e75ca322a92d7f7fdc86cc54e9acf40a2fcc6c3. */
/* Test requested virtual endpoints only; ignore mmu ID. Type bit1 enables
 * IROM and bit0 DROM, with32MiB windows. Compute last=address+length-1 modulo32;
 * no length0/overflow rejection. An instruction-window start returns its end
 * test directly; otherwise try data. No table lookup, output, mapping ownership,
 * permission check, synchronization or hardware state read is performed. */
bool mmu_hal_check_valid_ext_vaddr_region(unsigned int mmu,unsigned int address,
    unsigned int length,unsigned int type_mask)
{
    (void)mmu;
    return mmu_external_range(address,length,type_mask);
}
