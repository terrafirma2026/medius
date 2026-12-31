/* Medius v3.6.2 host | mmu_unmap_region_with_cache
 * Native entry: 0x4038154c. Function-byte SHA-256:
 * 4511a83ecf61b5a0c9d86f7338a618ba5127b8ea1a890bf89f7179c330f4670f
 * Reviewed source: v3.4.7 host/memory/mmu_hardware.c, 0x4037c364.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 8919fa14ba9797569f3a7dd689ede7f1c97aa7e3a012d439354b6d6dadea6f0f. */
/* Freeze caches/interrupts, invalidate MMU0 entries for virtual address/size,
 * then unfreeze. No result, separate cache-range invalidate or rollback; an
 * abort in the HAL prevents the final unfreeze call. */
void mmu_unmap_region_with_cache(unsigned int virtual_address,unsigned int size)
{
    mmu_freeze_cache();
    mmu_hal_unmap_region(0,virtual_address,size);
    mmu_unfreeze_cache();
}
