#include "include/types.h"

/* Native bootloader entry: 0x403cc4c8 | try_load_partition
 * Original-byte SHA-256: e3e851b046f5cbaf155f6f239dbaeec1b79cb4512aa1f9069435c7c8bb11baef
 */
/* Returns false immediately for a zero-size partition. Otherwise calls the
 * image verifier/loader and returns true only for status 0. partition must be
 * readable and metadata writable. No offset check, extra validation, cleanup
 * or retries; the image loader owns verification and RAM segment loading. */
bool try_load_partition(const BootPartitionPosition *partition, BootImageMetadata *metadata)
{
    if (((const volatile BootPartitionPosition *)partition)->size==0) return false;
    return bootloader_load_image(partition,metadata)==0;
}

/* Native bootloader entry: 0x403cc4e0 | cache_ll_l1_get_bus
 * Original-byte SHA-256: ce2505ee2b4f5b04c51e0670bc3b3d4e6c78b9fbe11f38bbddcd5a50069cbff3
 */
/* Classifies a virtual span: returns instruction-bus mask 1 when start is at
 * least 0x42000000 and wrapping(start+length-1) is at most 0x43ffffff; otherwise
 * returns data-bus mask 8 for start at least 0x3c000000 and end at most
 * 0x3dffffff. Other spans abort. cache_id is unused in this compiled body.
 * No nonzero-length, overflow or independent start-upper-bound check is added;
 * callers supply validated mapped-image spans. No register writes. */
uint32_t cache_ll_l1_get_bus(uint32_t cache_id, uint32_t virtual_address, uint32_t length)
{
    (void)cache_id;
    uint32_t end=virtual_address+length-1U;
    if (virtual_address>=0x42000000U && end<=0x43ffffffU) return 1;
    if (virtual_address>=0x3c000000U && end<=0x3dffffffU) return 8;
    abort();
}

/* Native bootloader entry: 0x403cc520 | cache_ll_l1_enable_bus
 * Original-byte SHA-256: 99c8daec9d886215b019ae5f9051b37350ceab95d2c0de9c2a525978378a26e7
 */
/* Clears cache bus-shut bits with fresh MEMW/read/write operations. For
 * instruction mask bit 0, clears ICACHE_CTRL1 bit 0 for cache_id 0 or bit 1 for
 * any other ID. For data control, clears the full shifted mask (mask>>3 for ID
 * 1, otherwise mask>>2). Native assertions are absent: unexpected IDs/mask
 * bits retain these exact operations. No result, lock or readback verification. */
void cache_ll_l1_enable_bus(uint32_t cache_id, uint32_t mask)
{
    uint32_t instruction_bits=(mask&1U)<<1;
    if (cache_id==0) instruction_bits=mask&1U;
    uint32_t value=boot_reg_read(0x600c4064U);
    boot_reg_write(0x600c4064U,value&~instruction_bits);
    uint32_t data_bits=mask>>2;
    if (cache_id==1) data_bits=mask>>3;
    value=boot_reg_read(0x600c4004U);
    boot_reg_write(0x600c4004U,value&~data_bits);
}

/* Native bootloader entry: 0x403cc560 | load_image
 * Original-byte SHA-256: b5f1ac6b80a9e351920518a5844b3946b0e02fba61e97a606471736653e520af
 */
/* Finalizes a successfully loaded image and starts its non-returning entry.
 * Disables the ADC entropy setup and analog glitch reset, then scans the
 * metadata segment count. Retains the LAST segment in each DROM/IROM window;
 * duplicate/absent mappings are not independently rejected here. metadata must
 * be the aligned output of successful image validation (at most 16 segments).
 * Captures entry/page size, disables caches and clears all MMU mappings. Uses
 * unsigned -page_size as the alignment mask and maps aligned DROM, a reserved
 * final DROM page, then aligned IROM, preserving wrapping span calculations.
 * Enables both cores' buses via the native helpers, re-enables caches, runs
 * this image's console cleanup and calls the entry on the existing stack.
 * No key/eFuse provisioning code is present in this native body. No result.
 * Entry MUST NOT RETURN: the original callback has the same noreturn contract
 * and no supported return continuation. No invented reset/hang is substituted. */
void load_image(const BootImageMetadata *metadata)
{
    bootloader_random_disable();
    bootloader_ana_clock_glitch_reset_config(0);
    const volatile BootImageMetadata *image=metadata;
    uint32_t count=image->image.segment_count;
    uint32_t drom_virtual=0,drom_length=0,drom_physical=0;
    uint32_t irom_virtual=0,irom_length=0,irom_physical=0;
    for (uint32_t index=0;index<count;++index) {
        uint32_t address=image->segments[index].load_address;
        if (address-0x3c000000U<=0x01ffffffU) {
            drom_physical=image->segment_data[index];
            drom_length=image->segments[index].length;
            drom_virtual=address;
        } else if (address-0x42000000U<=0x01ffffffU) {
            irom_length=image->segments[index].length;
            irom_physical=image->segment_data[index];
            irom_virtual=address;
        }
    }
    uint32_t entry_address=image->image.entry_address;
    uint32_t page_size=image->mmu_page_size;
    cache_hal_disable(1,2);
    mmu_hal_unmap_all();
    uint32_t mask=0U-page_size;
    uint32_t aligned_drom=drom_virtual&mask;
    uint32_t drom_span=drom_virtual+drom_length-aligned_drom;
    uint32_t aligned_drom_flash=drom_physical&mask;
    uint32_t actual_length=0;
    mmu_hal_map_region(0,1,aligned_drom,aligned_drom_flash,drom_span,&actual_length);
    mmu_hal_map_region(0,1,0x3e000000U-page_size,aligned_drom_flash,page_size,&actual_length);
    uint32_t aligned_irom=irom_virtual&mask;
    uint32_t irom_span=irom_virtual+irom_length-aligned_irom;
    uint32_t aligned_irom_flash=irom_physical&mask;
    mmu_hal_map_region(0,1,aligned_irom,aligned_irom_flash,irom_span,&actual_length);
    uint32_t bus=cache_ll_l1_get_bus(0,aligned_drom,drom_span);
    cache_ll_l1_enable_bus(0,bus);
    bus=cache_ll_l1_get_bus(0,aligned_irom,irom_span);
    cache_ll_l1_enable_bus(0,bus);
    bus=cache_ll_l1_get_bus(1,aligned_drom,drom_span);
    cache_ll_l1_enable_bus(1,bus);
    bus=cache_ll_l1_get_bus(1,aligned_irom,irom_span);
    cache_ll_l1_enable_bus(1,bus);
    cache_hal_enable(1,2);
    bootloader_console_deinit();
    BootApplicationEntry entry=(BootApplicationEntry)(uintptr_t)entry_address;
    entry();
}

/* Native bootloader entry: 0x403cc8b8 | bootloader_utility_load_boot_image
 * Original-byte SHA-256: 2204a025b54d8f305e577846a9ad3f498fe1e73b6fc44c404ea9047650a64c4c
 */
/* Clears a complete 264-byte metadata object, then searches for a bootable
 * image. Special start index -2 tries only test and resets immediately on
 * failure. Otherwise scans downward from start_index through factory (-1),
 * then upward from wrapping(start_index+1) while below SIGNED app_count, and
 * finally tries test. Zero-size positions are skipped in the main scans.
 * A successful main-scan image updates initial OTA sequence when applicable
 * and hands off; successful test handoff does not update OTA sequence. If all
 * candidates fail, wipes metadata and resets. state must be readable. No
 * return; loaded application entries obey the original noreturn contract. */
void bootloader_utility_load_boot_image(const BootloaderState *state, int start_index)
{
    BootImageMetadata metadata;
    memset(&metadata,0,sizeof(metadata));
    if (start_index==-2) {
        if (try_load_partition(&state->test,&metadata)) load_image(&metadata);
        bootloader_reset();
    }
    for (int index=start_index;index>=-1;index=(int32_t)((uint32_t)index-1U)) {
        BootPartitionPosition partition=index_to_partition(state,index);
        if (partition.size!=0 && try_load_partition(&partition,&metadata)) {
            set_actual_ota_seq(state,index);
            load_image(&metadata);
        }
    }
    for (int index=(int32_t)((uint32_t)start_index+1U);
         index<(int32_t)((const volatile BootloaderState *)state)->app_count;
         index=(int32_t)((uint32_t)index+1U)) {
        BootPartitionPosition partition=index_to_partition(state,index);
        if (partition.size!=0 && try_load_partition(&partition,&metadata)) {
            set_actual_ota_seq(state,index);
            load_image(&metadata);
        }
    }
    if (try_load_partition(&state->test,&metadata)) load_image(&metadata);
    bzero(&metadata,sizeof(metadata));
    bootloader_reset();
}

/* Native bootloader entry: 0x403cd174 | bootloader_load_image
 * Original-byte SHA-256: cbe1a5beb4324d144e50e6c5aa75c78453d135227a3d25224c129a3521504acc
 */
/* Invokes the shared image loader with mode 2: verify image contents, fill
 * metadata and copy loadable RAM segments. Passes both pointers unchanged and
 * propagates the exact status. No local validation, cleanup or fallback. */
int bootloader_load_image(const BootPartitionPosition *partition, BootImageMetadata *metadata)
{
    return image_load(BOOT_IMAGE_LOAD,partition,metadata);
}
