#include "include/types.h"

/* Native bootloader entry: 0x403cc1d8 | bootloader_mmap
 * Original-byte SHA-256: d91ffe56e9ecd029dc6d0bbdde871f9ff47968db7afbe1c02d99790c01ff27b4
 */
/* Reserves this loader's single flash mapping at virtual 0x3c000000. Rejects
 * an active mapping, requested length above 32 MiB, or aligned span outside
 * 1..32 MiB. Aligns the physical source down to 64 KiB, adds its low offset to
 * length, disables external-memory caches, maps flash target 1 with MMU 0 and
 * re-enables caches. Ignores actual_length beyond passing writable storage.
 * Returns base+source_offset and sets the in-use byte, or NULL on precheck
 * failure. A zero-length unaligned request can pass. No flash-capacity check,
 * lock, MMU error result or automatic release is added. */
const void *bootloader_mmap(uint32_t source, uint32_t length)
{
    if (bootloader_mapping_in_use || length>0x02000000U) return NULL;
    uint32_t offset=source&0xffffU;
    uint32_t aligned_length=offset+length;
    if (aligned_length-1U>=0x02000000U) return NULL;
    cache_hal_disable(1,2);
    uint32_t actual_length=0;
    mmu_hal_map_region(0,1,0x3c000000U,source&0xffff0000U,aligned_length,&actual_length);
    cache_hal_enable(1,2);
    bootloader_mapping_in_use=1;
    return (const void *)(uintptr_t)(0x3c000000U+offset);
}

/* Native bootloader entry: 0x403cc238 | bootloader_munmap
 * Original-byte SHA-256: 8b771430823791bd44cfead82a2e6e6aed7c2f7b82d4ae4d1d934446548bceff
 */
/* Ignores mapping's value. When a mapping is active, disables external-memory
 * caches, invalidates all native MMU passes, clears the in-use byte and resets
 * the separate read-page cache to 0xffffffff. Does not re-enable caches here.
 * An inactive call changes nothing. No result, pointer validation or lock. */
void bootloader_munmap(const void *mapping)
{
    (void)mapping;
    if (bootloader_mapping_in_use) {
        cache_hal_disable(1,2);
        mmu_hal_unmap_all();
        bootloader_mapping_in_use=0;
        bootloader_current_read_mapping=0xffffffffU;
    }
}

/* Native bootloader entry: 0x403cc3bc | bootloader_mmap_get_free_pages
 * Original-byte SHA-256: d88b671510561e43f449f1fe64c0281f85ce1fa93894b8b212709f83182aca31
 */
/* Returns this build's fixed 512-page mapping capacity. No arguments, live
 * allocator/mapping-state query, reservation subtraction or side effects. */
uint32_t bootloader_mmap_get_free_pages(void)
{
    return 512;
}
