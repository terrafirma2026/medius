#include "include/types.h"

/* Native bootloader entry: 0x403cc0dc | bootloader_common_check_chip_validity
 * Original-byte SHA-256: 7c775f8cdba374e534fa559d43c5a52cac127e5fd305bf24a590b4f543367ce2
 */
/* Requires image chip ID 9 (ESP32-S3), reading its high byte before its low.
 * On a match, samples the live chip revision even for image_type >= 2, which
 * then returns success without revision bounds. Types 0 (loader) and 1 (app)
 * enforce the full minimum revision. Only type 1 enforces a maximum: 0 and
 * 0xffff mean unset; otherwise a newer chip fails unless the wafer-version
 * bypass eFuse is set. A minimum failure remains a failure even with bypass.
 * Retains native read/call order, including maximum/bypass checks after a
 * minimum failure. image must point to a readable 24-byte header; no null,
 * magic, length or digest check. Returns 0 on acceptance, -1 on rejection. */
int bootloader_common_check_chip_validity(const BootImageHeader *image, unsigned int image_type)
{
    const volatile BootImageHeader *header = image;
    uint32_t high = header->chip_id.high;
    uint32_t low = header->chip_id.low;
    if (((high << 8) | low) != 9U) return -1;
    uint32_t revision = efuse_hal_chip_revision();
    if (image_type >= 2U) return 0;
    high = header->minimum_revision.high;
    low = header->minimum_revision.low;
    int status = revision < ((high << 8) | low) ? -1 : 0;
    if (image_type != 1U) return status;
    high = header->maximum_revision.high;
    low = header->maximum_revision.low;
    uint32_t maximum = (high << 8) | low;
    if ((uint16_t)(maximum - 1U) > 0xfffdU || revision <= maximum) return status;
    if (efuse_hal_get_disable_wafer_version_major()) return status;
    return -1;
}

/* Native bootloader entry: 0x403cc0a0 | bootloader_common_check_efuse_blk_validity
 * Original-byte SHA-256: 098e04823b46b0f3c7d7ae629f5ae521f31aef1b319b77ceb92dd0a89b141218
 */
/* Samples live eFuse block revision once. Rejects a revision below minimum
 * unless minimum is 0xffff. For a nonzero maximum other than 0xffff, rejects
 * a higher revision unless the block-major bypass eFuse is set. A minimum
 * failure stays a failure even when bypass is enabled. Arguments are full
 * unsigned words, not truncated to 16 bits. Returns 0 or -1; no eFuse writes,
 * logging in this build, authentication or parameter-pointer access. */
int bootloader_common_check_efuse_blk_validity(uint32_t minimum, uint32_t maximum)
{
    uint32_t revision=efuse_hal_blk_version();
    int status=(minimum!=0xffffU && revision<minimum) ? -1 : 0;
    if (maximum!=0xffffU && maximum!=0 && revision>maximum) {
        if (!efuse_hal_get_disable_blk_version_major()) status=-1;
    }
    return status;
}

/* Native bootloader entry: 0x403ccad8 | bootloader_util_regions_overlap
 * Original-byte SHA-256: 4b4c939b2fdd234f96e65480b89ad184c3a12175120f63626221a93270e66492
 */
/* Requires two nonempty ascending intervals using signed 32-bit comparison;
 * a failed precondition takes the silent fatal assertion. Returns the strict
 * half-open overlap test (second_start<first_end && first_start<second_end).
 * Touching endpoints do not overlap. No memory access or wrapping normalization. */
bool bootloader_util_regions_overlap(uint32_t first_start,uint32_t first_end,
                                     uint32_t second_start,uint32_t second_end)
{
    if ((int32_t)first_start>=(int32_t)first_end ||
        (int32_t)second_start>=(int32_t)second_end)
        __assert_func(NULL,0,NULL,NULL);
    return (int32_t)second_start<(int32_t)first_end &&
           (int32_t)first_start<(int32_t)second_end;
}

/* Native bootloader entry: 0x403ccb78 | verify_load_addresses
 * Original-byte SHA-256: af29ad25f8201692c84ea375498505006a6b910f53dd2f976f7dd26f403c1bb7
 */
/* Validates a half-open RAM load range. Empty succeeds; signed end<=start
 * otherwise asserts. DRAM must lie wholly in 0x3fc88000..0x3fd00000 and avoid
 * the live stack (SP-0x8000..ROM stack top 0x3fceb710) and linked loader DRAM.
 * IRAM must lie wholly in 0x40370000..0x403e0000 and avoid linked loader text.
 * With no_recurse==0, intersects shared D/IRAM and checks its opposite alias
 * once using offset 0x6f0000, clipping to the shared window and retaining the
 * native signed endpoint-order test. Whole RTC-fast 0x600fe000..0x60100000 and
 * RTC-slow 0x50000000..0x50002000 ranges also pass. Other ranges fail silently.
 * No load, alignment, permissions, flash validity or whole-operation lock. */
bool verify_load_addresses(uint32_t start,uint32_t end,uint32_t no_recurse)
{
    if (start==end) return true;
    if ((int32_t)start>=(int32_t)end) __assert_func(NULL,0,NULL,NULL);
    uint32_t last=end-1U;
    uint32_t alias_start,alias_end;
    if (start-0x3fc88000U<=0x77fffU) {
        if (last-0x3fc88000U>0x77fffU) return false;
        uint32_t stack_pointer;
        __asm__ volatile ("mov %0,a1" : "=a"(stack_pointer) : : "memory");
        if (bootloader_util_regions_overlap(stack_pointer-0x8000U,0x3fceb710U,start,end))
            return false;
        if (bootloader_util_regions_overlap((uint32_t)(uintptr_t)bootloader_dram_start,
                                             (uint32_t)(uintptr_t)bootloader_dram_end,start,end))
            return false;
        if (no_recurse!=0 || !bootloader_util_regions_overlap(0x3fc88000U,0x3fcf0000U,start,end))
            return true;
        alias_start=start-0x3fc88000U<=0x67fffU ? start+0x6f0000U : 0x40378000U;
        alias_end=last-0x3fc88000U<=0x67fffU ? end+0x6f0000U : 0x403e0000U;
    } else if (start-0x40370000U<=0x6ffffU) {
        if (last-0x40370000U>0x6ffffU) return false;
        if (bootloader_util_regions_overlap((uint32_t)(uintptr_t)bootloader_loader_text_start,
                                             (uint32_t)(uintptr_t)bootloader_loader_text_end,start,end))
            return false;
        if (no_recurse!=0 || !bootloader_util_regions_overlap(0x40378000U,0x403e0000U,start,end))
            return true;
        alias_start=start-0x40378000U<=0x67fffU ? start-0x6f0000U : 0x3fc88000U;
        alias_end=last-0x40378000U<=0x67fffU ? end-0x6f0000U : 0x3fcf0000U;
    } else if (start-0x600fe000U<=0x1fffU) {
        return last-0x600fe000U<=0x1fffU;
    } else {
        return start-0x50000000U<=0x1fffU && last-0x50000000U<=0x1fffU;
    }
    if ((int32_t)alias_end<(int32_t)alias_start)
        return verify_load_addresses(alias_end,alias_start,1);
    return verify_load_addresses(alias_start,alias_end,1);
}

/* Native bootloader entry: 0x403cccb8 | process_image_header
 * Original-byte SHA-256: 21e8b7f3ffb346a3636029c20c0df231583f88107bb5cf5d3934f1151c4d77f9
 */
/* Zeroes all 264 metadata bytes, records partition offset and reads the
 * 24-byte image header through the decrypting flash path. On do_verify!=0,
 * hash-appended plus nonnull handle-output starts SHA and hashes the header
 * before verifying magic 0xe9, chip/revision validity and segment count<=16.
 * A null SHA result returns 0x101; invalid magic/count returns 0x2002; other
 * errors propagate. Success sets image length24. Skipped verification accepts
 * raw header fields without those guards. No partition-size or entry check,
 * signature authentication, rollback-security-version check or failure cleanup
 * here: the caller owns any active SHA handle and metadata invalidation. */
int process_image_header(BootImageMetadata *metadata,uint32_t partition_offset,
                          void **sha_handle,uint32_t do_verify)
{
    bzero(metadata,sizeof(*metadata));
    volatile BootImageMetadata *output=metadata;
    output->flash_start=partition_offset;
    int status=bootloader_flash_read(partition_offset,&metadata->image,24,1);
    if (status!=0) return status;
    if (do_verify!=0) {
        if (output->image.hash_appended!=0 && sha_handle!=NULL) {
            void *handle=bootloader_sha256_start();
            *sha_handle=handle;
            if (handle==NULL) return 0x101;
            bootloader_sha256_data(handle,&metadata->image,24);
        }
        if (output->image.magic!=0xe9U) return 0x2002;
        status=bootloader_common_check_chip_validity(&metadata->image,1);
        if (status!=0) return status;
        if (output->image.segment_count>16U) return 0x2002;
    }
    output->image_length=24;
    return 0;
}

/* Native bootloader entry: 0x403ccd34 | should_load
 * Original-byte SHA-256: 3bd5d2386fdb715423f37cb28bcee9f2a9b58757989b74e6ce3f4d4f561ed201
 */
/* Always reads CPU0 reset reason first, even for addresses then rejected as
 * mapped/reserved. Returns false for IROM 0x42000000..0x44000000, DROM
 * 0x3c000000..0x3e000000 and all addresses below 0x10000000. On deep-sleep
 * reason5 also skips RTC-fast 0x600fe000..0x60100000 and RTC-slow
 * 0x50000000..0x50002000. Every other address returns true; this is a policy
 * predicate, not RAM-range validation. No memory writes, status or logging. */
bool should_load(uint32_t load_address)
{
    uint32_t reason=rtc_get_reset_reason(0);
    if (load_address-0x42000000U<0x02000000U ||
        load_address-0x3c000000U<0x02000000U || load_address<0x10000000U)
        return false;
    if (reason==5) {
        if (load_address-0x600fe000U<0x2000U) return false;
        return load_address-0x50000000U>=0x2000U;
    }
    return true;
}

/* Native bootloader entry: 0x403ccafc | process_checksum
 * Original-byte SHA-256: 1d38f6ca143f28492cd53dbc5a46f74b5627b0e808fed55c38a891f9729d2f5e
 */
/* Rounds image length plus one checksum byte to the next 16-byte boundary,
 * zeroes a 16-byte aligned local buffer and reads that padding if SHA is active
 * or skip_checksum!=1. XOR-folds the four checksum-word bytes and compares the
 * last padding byte; mismatch returns 0x2002 unless skip_checksum==1. Then hashes
 * padding if active and adds its length to the FRESH metadata length. Read errors
 * propagate before that update. All length/address arithmetic wraps at 32 bits.
 * No digest comparison, signature check or handle cleanup. Ordinary callers
 * supply skip0/1; the native XOR-with-1 truth test is kept for other word values. */
int process_checksum(void *sha_handle,uint32_t checksum_word,
                       BootImageMetadata *metadata,uint32_t skip_checksum)
{
    volatile BootImageMetadata *output=metadata;
    uint32_t unpadded=output->image_length;
    uint32_t padding=((unpadded+16U)&~15U)-unpadded;
    uint32_t buffer[4];
    memset(buffer,0,sizeof(buffer));
    if (sha_handle!=NULL || skip_checksum!=1U) {
        uint32_t start=output->flash_start;
        int status=bootloader_flash_read(start+unpadded,buffer,padding,1);
        if (status!=0) return status;
        uint8_t expected=(uint8_t)(checksum_word^(checksum_word>>8)^
                                    (checksum_word>>16)^(checksum_word>>24));
        uint8_t stored=((const uint8_t *)buffer)[padding-1U];
        if (expected!=stored && skip_checksum!=1U) return 0x2002;
        if (sha_handle!=NULL) bootloader_sha256_data(sha_handle,buffer,padding);
    }
    output->image_length=output->image_length+padding;
    return 0;
}

/* Native bootloader entry: 0x403ccda8 | process_segments
 * Original-byte SHA-256: 79a51bade14fed5e26504f7c8f957081ae7aa1cf940ffe9f961c139f69eb078c
 */
/* Walks the live header segment count, reads/hashes each eight-byte segment
 * header, requires word-sized length, sets MMU page size64K and checks mapped
 * IROM/DROM low-16-bit flash/virtual alignment. With do_load!=0, should_load
 * decides RAM loading; nonempty RAM ranges must pass overlap/alias validation.
 * This compiled body has no separate maximum-segment-length/count guard.
 * It chunks data to available mapping pages, subtracting one for an unaligned
 * flash start. With neither RAM loading nor checksum it skips data even if a
 * SHA handle was independently supplied. Mapping failure returns -1.
 * The copy-only path memcpy/unmaps. Otherwise ensures both persistent masking
 * words are nonzero (unbounded RNG retry), checks app eFuse-block bounds at
 * offsets176/178 for segment0/nonzero image start, XORs source words into the
 * checksum and conditionally stores alternating XOR-masked words to RAM.
 * SHA is fed at each 1024-byte chunk boundary. Every mapping is unmapped,
 * including block-version rejection. RAM destination stays at segment base
 * across mapping chunks, as in the native body; no invented destination advance.
 * Stores flash data offsets, rereads segment lengths and finally rejects a
 * wrapped final flash address before accumulating image length. No timeouts,
 * signature check, descriptor magic/length check, lock or caller cleanup. */
int process_segments(BootImageMetadata *metadata,uint32_t do_load,
                       void *sha_handle,uint32_t *checksum)
{
    volatile BootImageMetadata *output=metadata;
    uint32_t initial_start=output->flash_start+output->image_length;
    uint32_t next_address=initial_start;
    for (int index=0;index<output->image.segment_count;++index) {
        /* Integer-address iteration also retains skipped-validation behavior
         * for a malformed count beyond the normal sixteen metadata entries. */
        BootImageSegment *header=(BootImageSegment *)((uintptr_t)metadata+28U+(uint32_t)index*8U);
        volatile BootImageSegment *live=header;
        int status=bootloader_flash_read(next_address,header,8,1);
        if (status!=0) return status;
        if (sha_handle!=NULL) bootloader_sha256_data(sha_handle,header,8);
        uint32_t remaining=live->length;
        uint32_t data_start=next_address+8U;
        if (remaining&3U) return 0x2002;
        uint32_t destination=live->load_address;
        output->mmu_page_size=0x10000;
        bool mapped=destination-0x42000000U<0x02000000U || destination-0x3c000000U<0x02000000U;
        if (mapped && ((destination^data_start)&0xffffU)!=0) return 0x2002;
        bool load=false;
        if (do_load!=0) {
            load=should_load(destination);
            if (remaining!=0 && load && !verify_load_addresses(destination,destination+remaining,0))
                return 0x2002;
        }
        uint32_t free_pages=bootloader_mmap_get_free_pages();
        bool skip_data=checksum==NULL && !load;
        uint32_t data_address=data_start;
        while (remaining!=0) {
            uint32_t capacity=(free_pages-((data_address&0xffffU)!=0 ? 1U : 0U))<<16;
            uint32_t length=capacity<remaining ? capacity : remaining;
            if (!skip_data) {
                const void *mapping=bootloader_mmap(data_address,length);
                if (mapping==NULL) return -1;
                if (checksum==NULL && sha_handle==NULL) {
                    memcpy((void *)(uintptr_t)destination,mapping,length);
                } else {
                    while (bootloader_ram_obfuscation[0]==0 || bootloader_ram_obfuscation[1]==0)
                        bootloader_fill_random((void *)bootloader_ram_obfuscation,8);
                    if (index==0 && output->flash_start!=0) {
                        uint32_t maximum=*(const volatile uint16_t *)((uintptr_t)mapping+178U);
                        uint32_t minimum=*(const volatile uint16_t *)((uintptr_t)mapping+176U);
                        status=bootloader_common_check_efuse_blk_validity(minimum,maximum);
                        if (status!=0) {
                            bootloader_munmap(mapping);
                            return status;
                        }
                    }
                    for (uint32_t offset=0;offset<length;offset+=4U) {
                        uint32_t word=*(const volatile uint32_t *)((uintptr_t)mapping+offset);
                        if (checksum!=NULL) {
                            volatile uint32_t *accumulator=checksum;
                            *accumulator=*accumulator^word;
                        }
                        if (load) {
                            uint32_t mask=bootloader_ram_obfuscation[(offset&4U)!=0 ? 0 : 1];
                            *(volatile uint32_t *)(uintptr_t)(destination+offset)=word^mask;
                        }
                        if (sha_handle!=NULL && (offset&0x3ffU)==0) {
                            uint32_t hash_length=length-offset;
                            if (hash_length>1024) hash_length=1024;
                            bootloader_sha256_data(sha_handle,(const void *)((uintptr_t)mapping+offset),hash_length);
                        }
                    }
                }
                bootloader_munmap(mapping);
            }
            data_address+=length;
            remaining-=length;
        }
        *(volatile uint32_t *)((uintptr_t)metadata+156U+(uint32_t)index*4U)=data_start;
        next_address=data_start+live->length;
    }
    if (next_address<output->flash_start) return 0x2002;
    output->image_length=output->image_length-initial_start+next_address;
    return 0;
}

/* Native bootloader entry: 0x403ccfb8 | image_load
 * Original-byte SHA-256: 52b08e52cafa8c2ad23c663be2116325527a53b4bfde835cc487c75c7528e19f
 */
/* Coordinates image validation/loading for all unsigned mode words: 0/1
 * verify, 2 loads with validation, 3 loads without validation; values>3 also
 * skip validation but do not load RAM. Null partition/metadata returns 0x102
 * without touching either. Initializes XOR checksum0xef, verifies the header,
 * segments, padding checksum and optional appended SHA256. SHA applies only
 * to nonzero-offset images when validating; this non-secure-boot build performs
 * no signature authentication. Debugger bit0 at RER0x10200c skips checksum
 * comparison and, on a separate fresh read, skips SHA comparison. An active
 * SHA stream still receives padding when checksum comparison is bypassed.
 * Reads partition size before appended-digest access, accounts for 32 digest
 * bytes even when verification is skipped and rejects final length>partition.
 * Any post-header error finishes an active SHA handle with null digest, clears
 * all metadata and returns the original error. Hash mismatch returns0x2002.
 * Successful loading unmasks RAM only when both masking words are nonzero;
 * should_load is reevaluated per segment, lengths/count are read live and mask
 * words freshly sampled per word. No mask reset, physical-boot proof, capacity
 * precheck, authentication claim, rollback-security-version check or lock. */
int image_load(BootImageLoadMode mode,const BootPartitionPosition *partition,BootImageMetadata *metadata)
{
    uint32_t mode_word=(uint32_t)mode;
    uint32_t checksum_word=0xef;
    uint32_t *checksum=mode_word<3U ? &checksum_word : NULL;
    void *active_handle=NULL;
    if (metadata==NULL || partition==NULL) return 0x102;
    const volatile BootPartitionPosition *live_partition=partition;
    uint32_t partition_offset=live_partition->offset;
    bool do_verify=mode_word<=2U;
    bool verify_sha=do_verify && partition_offset!=0;
    int status=process_image_header(metadata,partition_offset,verify_sha ? &active_handle : NULL,do_verify);
    if (status!=0) goto error;
    void *handle=active_handle;
    bool do_load=mode_word-2U<=1U;
    status=process_segments(metadata,do_load,handle,checksum);
    if (status!=0) goto error;
    uint32_t skip_checksum=mode_word<3U ? boot_debugger_attached() : 1U;
    status=process_checksum(handle,checksum_word,metadata,skip_checksum);
    if (status!=0) goto error;
    volatile BootImageMetadata *output=metadata;
    uint8_t hash_appended=output->image.hash_appended;
    uint32_t partition_size=live_partition->size;
    if (hash_appended!=0) {
        if (mode_word<3U) {
            uint32_t start=output->flash_start;
            uint32_t length=output->image_length;
            status=bootloader_flash_read(start+length,metadata->image_digest,32,1);
            if (status!=0) goto error;
        }
        output->image_length=output->image_length+32U;
    }
    if (output->image_length>partition_size) { status=0x2002; goto error; }
    if (handle!=NULL) {
        if (verify_sha && boot_debugger_attached()==0) {
            uint32_t digest[8];
            memset(digest,0,sizeof(digest));
            bootloader_sha256_finish(handle,(uint8_t *)digest);
            bootloader_debug_buffer(digest,32,bootloader_calculated_hash_label);
            int comparison=memcmp(metadata->image_digest,digest,32);
            if (comparison!=0) {
                bootloader_debug_buffer(metadata->image_digest,32,bootloader_expected_hash_label);
                active_handle=NULL;
                status=0x2002;
                goto error;
            }
        } else bootloader_sha256_finish(handle,NULL);
        active_handle=NULL;
    }
    if (do_load && bootloader_ram_obfuscation[0]!=0 && bootloader_ram_obfuscation[1]!=0) {
        for (int index=0;index<output->image.segment_count;++index) {
            const volatile BootImageSegment *segment=(const volatile BootImageSegment *)
                ((uintptr_t)metadata+28U+(uint32_t)index*8U);
            uint32_t destination=segment->load_address;
            if (should_load(destination)) {
                for (uint32_t word_index=0;word_index<(segment->length>>2);++word_index) {
                    volatile uint32_t *word=(volatile uint32_t *)(uintptr_t)(destination+word_index*4U);
                    uint32_t value=*word;
                    uint32_t mask=bootloader_ram_obfuscation[(word_index&1U)!=0 ? 0 : 1];
                    *word=value^mask;
                }
            }
        }
    }
    return 0;
error:
    if (active_handle!=NULL) bootloader_sha256_finish(active_handle,NULL);
    bzero(metadata,sizeof(*metadata));
    return status;
}
