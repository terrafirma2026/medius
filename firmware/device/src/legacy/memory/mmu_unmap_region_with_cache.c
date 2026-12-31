/* Medius v3.6.2 device | mmu_unmap_region_with_cache
 * Native entry: 0x403878b4. Function-byte SHA-256:
 * 7d138b01bbab4d9bb8ae1a40287e066cc0bd84f7ffe4d4459f802aa530cf9608
 * Reviewed source: v3.4.7 device/memory/mmu_hardware.c, 0x4037dbfc.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 771a51ef3b5ba24dbd1385775d75563e22eee90bec2c1c570d1cc595dd0098d2. */
/* Freeze caches/interrupts, invalidate MMU0 entries for virtual address/size,
 * then unfreeze. No result, separate cache-range invalidate or rollback; an
 * abort in the HAL prevents the final unfreeze call. */
void mmu_unmap_region_with_cache(unsigned int virtual_address,unsigned int size)
{
    mmu_freeze_cache();
    mmu_hal_unmap_region(0,virtual_address,size);
    mmu_unfreeze_cache();
}
