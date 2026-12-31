#include "include/types.h"

/* Native bootloader entry: 0x403cc6d0 | bootloader_common_read_otadata
 * Original-byte SHA-256: 91d90af8fdaf3fd24f71ad2e8749614d00de5570a0bbab19e8948b7a8a8aa5c1
 */
/* Requires a readable partition and writable pair of OTA records. A zero
 * partition offset returns 0x105; size below two 4-KiB sectors returns -1.
 * Maps the full partition, copies 32 bytes from sector 0 then sector 1, unmaps
 * and returns 0. Mapping failure returns -1 without output copies. No null,
 * record-CRC/state check, fallback or additional decryption decision. */
int bootloader_common_read_otadata(const BootPartitionPosition *partition, BootOtaSelectEntry entries[2])
{
    const volatile BootPartitionPosition *position=partition;
    uint32_t offset=position->offset;
    if (offset==0) return 0x105;
    uint32_t size=position->size;
    if (size<0x2000U) return -1;
    const uint8_t *mapping=bootloader_mmap(offset,size);
    if (mapping==NULL) return -1;
    memcpy(&entries[0],mapping,32);
    memcpy(&entries[1],mapping+0x1000,32);
    bootloader_munmap(mapping);
    return 0;
}

/* Native bootloader entry: 0x403cc71c | bootloader_utility_load_partition_table
 * Original-byte SHA-256: 78cc7e698d1ba8078b1991e210aef424f333cba58f0e324a16a33eb74587fce5
 */
/* Maps 0xc00 bytes at flash 0x8000 and validates the partition table. On success
 * records factory/test/OTA positions and OTA-data position in state, then unmaps
 * and returns 1. Other partition types/subtypes are ignored. Each OTA subtype
 * 0x10..0x1f writes its low-nibble slot and increments app_count, including
 * duplicates; later positions replace earlier ones. Does not clear state here.
 * Mapping failure returns 0. Validation failure also returns 0 and intentionally
 * leaves the mapping active, as the native error path does. No state null check. */
uint8_t bootloader_utility_load_partition_table(BootloaderState *state)
{
    const BootPartitionInfo *table=bootloader_mmap(0x8000U,0xc00U);
    if (table==NULL) return 0;
    int count;
    if (esp_partition_table_verify(table,1,&count)!=0) return 0;
    volatile BootloaderState *output=state;
    for (int index=0;index<count;++index) {
        const volatile BootPartitionInfo *entry=&table[index];
        uint8_t type=entry->type;
        volatile BootPartitionPosition *destination=NULL;
        bool ota_slot=false;
        if (type==0) {
            uint8_t subtype=entry->subtype;
            if (subtype==0) destination=&output->factory;
            else if (subtype==0x20U) destination=&output->test;
            else if ((subtype>>4)==1U) {
                destination=&output->ota[subtype&15U];
                ota_slot=true;
            }
        } else if (type==1 && entry->subtype==0) destination=&output->ota_info;
        if (destination!=NULL) {
            uint32_t offset=entry->position.offset;
            uint32_t size=entry->position.size;
            destination->offset=offset;
            destination->size=size;
            if (ota_slot) output->app_count=output->app_count+1U;
        }
    }
    bootloader_munmap(table);
    return 1;
}

/* Native bootloader entry: 0x403cc958 | index_to_partition
 * Original-byte SHA-256: c34d6e26a81f34c0ed2ca50849565358f9e5b14c47b8396d383746d4cdf7788f
 */
/* Returns an eight-byte {offset,size} position by value in the native Xtensa
 * aggregate-return ABI. -1 selects factory and -2 selects test. Indices 0..15
 * select OTA only when below SIGNED app_count; all others return {0,0} without
 * reading state. Reads offset before size. No nonempty/range validation of the
 * selected flash position, writes or null check on paths that access state. */
BootPartitionPosition index_to_partition(const BootloaderState *state, int index)
{
    const volatile BootloaderState *configuration=state;
    const volatile BootPartitionPosition *position;
    if (index==-1) position=&configuration->factory;
    else if (index==-2) position=&configuration->test;
    else {
        if ((uint32_t)index>15U || index>=(int32_t)configuration->app_count) {
            BootPartitionPosition empty={0,0};
            return empty;
        }
        position=&configuration->ota[index];
    }
    uint32_t offset=position->offset;
    uint32_t size=position->size;
    BootPartitionPosition result={offset,size};
    return result;
}

/* Native bootloader entry: 0x403cd178 | esp_partition_table_verify
 * Original-byte SHA-256: 65c3e54151e8d89205abe3b178c2b084694d4de569b7833f7afce6d5929a7fad
 */
/* Checks at most 96 partition-table records against the ROM flash capacity.
 * Captures capacity before setting *count=0. Normal magic 0x50aa requires
 * offset<=capacity and wrapping uint32(offset+size)<=capacity. Preserves that
 * arithmetic; no extra overflow, overlap, alignment, type or flag check.
 * Allows one optional MD5 record (magic 0xebeb): hashes all preceding records
 * and compares its bytes 16..31 with the 16-byte digest. Does not require that
 * MD5 be the last nonterminal record. A first word of 0xffffffff terminates;
 * returns count=index-md5_seen and success 0. Other magic, duplicate/mismatched
 * MD5 or absence of a terminator returns 0x103; capacity failure returns 0x104.
 * log_errors is unused because logging is compiled out. Requires readable table
 * and writable count; errors leave count zero. No authenticated verification. */
int esp_partition_table_verify(const BootPartitionInfo *table, uint8_t log_errors, int *count)
{
    (void)log_errors;
    const volatile RomSpiFlashLegacyData *legacy=rom_spiflash_legacy_data;
    uint32_t capacity=legacy->chip.chip_size;
    *count=0;
    uint32_t md5_seen=0;
    for (uint32_t index=0;index<96U;++index) {
        const volatile BootPartitionInfo *record=&table[index];
        uint16_t magic=record->magic;
        if (magic==0x50aaU) {
            uint32_t offset=record->position.offset;
            if (offset>capacity) return 0x104;
            uint32_t size=record->position.size;
            if (offset+size>capacity) return 0x104;
        } else if (magic==0xebebU) {
            if (md5_seen) return 0x103;
            RomMd5Context context;
            uint8_t digest[16];
            esp_rom_md5_init(&context);
            esp_rom_md5_update(&context,table,(index&0xffffU)<<5);
            esp_rom_md5_final(digest,&context);
            const uint8_t *stored=(const uint8_t *)&table[index]+16;
            if (memcmp(stored,digest,16)!=0) return 0x103;
            md5_seen=1;
        } else {
            uint32_t first_word=*(const volatile uint32_t *)&table[index];
            if (first_word!=0xffffffffU) return 0x103;
            *count=(int)(index-md5_seen);
            return 0;
        }
    }
    return 0x103;
}
