#include "include/types.h"

/* Native bootloader entry: 0x403c8b24 | bootloader_init_mem
 * Original-byte SHA-256: 9fa119e0642794f78923bcd4f7db4ada3b7c7925c82b9650c07d78ac4f01acbf
 */
/* Applies CPU region protection through the shared CPU helper. No arguments,
 * result or additional stack/RAM initialization occurs in this wrapper. */
void bootloader_init_mem(void)
{
    esp_cpu_configure_region_protection();
}

/* Native bootloader entry: 0x403c8f6c | esp_cpu_configure_region_protection
 * Original-byte SHA-256: 9d2aa1654d88137b5674312a0fdf272a00f1718bb029cb6e89bbf16261c2a27f
 */
/* Marks 512-MiB regions 0,4,5,6,7 illegal and region 1 read/write.
 * Regions 2 and 3 retain their existing mappings. Copies the five region IDs to
 * stack storage before iterating, as the original does. No parameters/result. */
void esp_cpu_configure_region_protection(void)
{
    int regions[5];
    memcpy(regions, bootloader_illegal_regions, sizeof(regions));
    for (unsigned int index = 0; index < 5; ++index) {
        mpu_hal_set_region_access(regions[index], MPU_REGION_ILLEGAL);
    }
    mpu_hal_set_region_access(1, MPU_REGION_RW);
}

/* Native bootloader entry: 0x403c90dc | mpu_hal_set_region_access
 * Original-byte SHA-256: 798dea67a7e566657a48c67d8c451f3c25cd610b1e3a0948be7e023f3ecb5d3c
 */
/* Updates one 512-MiB CPU region's instruction/data translation attributes.
 * region_id is shifted left 29 bits without range checking; high bits are lost.
 * ILLEGAL writes ITLB=15 then DTLB=15; RW changes only DTLB to 0; X changes only
 * ITLB to 3; RWX changes only DTLB to 2. Instruction writes use ISYNC and data
 * writes use DSYNC. Other access values leave both translation tables intact.
 * No return value. These attributes are CPU mappings, not flash-MMU entries. */
void mpu_hal_set_region_access(int region_id, MpuAccess access)
{
    uint32_t region_address = (uint32_t)region_id << 29;
    uint32_t attributes;
    if (access == MPU_REGION_X) {
        attributes = 3;
        __asm__ volatile ("witlb %0, %1\n\tisync"
                          : : "a" (attributes), "a" (region_address) : "memory");
        return;
    }
    if ((uint32_t)access < 3U) {
        attributes = 0;
        if (access == MPU_REGION_ILLEGAL) {
            attributes = 15;
            __asm__ volatile ("witlb %0, %1\n\tisync"
                              : : "a" (attributes), "a" (region_address) : "memory");
        }
    } else {
        if (access != MPU_REGION_RWX) {
            return;
        }
        attributes = 2;
    }
    __asm__ volatile ("wdtlb %0, %1\n\tdsync"
                      : : "a" (attributes), "a" (region_address) : "memory");
}

/* Native bootloader entry: 0x403c8e20 | bootloader_clear_bss_section
 * Original-byte SHA-256: 272d4198c597e250158e95e6d9d3c56ab4cba9c06fae2838197cc2af885c0ac1
 */
/* Zeroes the complete linker-defined BSS interval through ROM memset.
 * No bounds check here: startup checks BSS/data ordering before this call.
 * No arguments or return. Original span: 0x3fce2700..0x3fce2818 (280 bytes). */
void bootloader_clear_bss_section(void)
{
    size_t length = (uintptr_t)bootloader_bss_end - (uintptr_t)bootloader_bss_start;
    memset(bootloader_bss_start, 0, length);
}
