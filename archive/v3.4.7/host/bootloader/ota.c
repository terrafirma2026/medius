#include "include/types.h"

/* Native bootloader entry: 0x403cc068 | bootloader_common_ota_select_crc
 * Original-byte SHA-256: f6b220ff7ad71cd5af6ffbfc7b3d463ec3792d78c5670a476bf0e79f247afc3e
 */
/* Returns the ROM little-endian CRC32 of the four sequence bytes with initial
 * value 0xffffffff. Label and state bytes are outside this checksum. entry must
 * reference a readable OTA record; no null check, mutation or authentication. */
uint32_t bootloader_common_ota_select_crc(const BootOtaSelectEntry *entry)
{
    return esp_rom_crc32_le(0xffffffffU, (const uint8_t *)&entry->sequence, 4);
}

/* Native bootloader entry: 0x403cc170 | bootloader_common_ota_select_invalid
 * Original-byte SHA-256: 135fdbac3bb1bc1d6a5f9e91de0c1f337bd684d5a1db9152634e4387579373a1
 */
/* Returns true for erased sequence 0xffffffff without reading state; otherwise
 * returns true only for state INVALID=3 or ABORTED=4. Other states, including
 * unknown words, pass this test. entry must be readable; no CRC or null check. */
bool bootloader_common_ota_select_invalid(const BootOtaSelectEntry *entry)
{
    const volatile BootOtaSelectEntry *record=entry;
    if (record->sequence==0xffffffffU) return true;
    uint32_t state=record->state;
    return state==BOOT_OTA_INVALID || state==BOOT_OTA_ABORTED;
}

/* Native bootloader entry: 0x403cc07c | bootloader_common_ota_select_valid
 * Original-byte SHA-256: 169ce9b46a255a1770a53616baf9d3b37c5a09d7adde2c624c9db1a5cd186b0b
 */
/* Rejects erased/invalid/aborted records before reading the stored CRC or
 * computing it. For the remaining records, reads CRC first, calls the sequence
 * checksum helper and returns whether they match. No writes, null check or
 * authenticated integrity; the state/label bytes are not included in the CRC. */
bool bootloader_common_ota_select_valid(const BootOtaSelectEntry *entry)
{
    if (bootloader_common_ota_select_invalid(entry)) return false;
    uint32_t stored=((const volatile BootOtaSelectEntry *)entry)->crc;
    uint32_t computed=bootloader_common_ota_select_crc(entry);
    return stored==computed;
}

/* Native bootloader entry: 0x403cc148 | bootloader_common_get_active_otadata
 * Original-byte SHA-256: e096fe45bbad1559d94b05751f5b1bc9871ea24ce19de2092b030bc9d56c5b5a
 */
/* Returns -1 for a null two-record array. Otherwise checks record 0 then record
 * 1 and passes their validity bytes to the chooser with maximum selection.
 * Returns the selected record index 0/1, or -1 if neither is valid. No writes,
 * fallback-image choice, sequence renumbering or atomic pair snapshot. */
int bootloader_common_get_active_otadata(BootOtaSelectEntry entries[2])
{
    if (entries==NULL) return -1;
    uint8_t valid[2];
    valid[0]=bootloader_common_ota_select_valid(&entries[0]);
    valid[1]=bootloader_common_ota_select_valid(&entries[1]);
    return bootloader_common_select_otadata(entries,valid,1);
}

/* Native bootloader entry: 0x403cc190 | bootloader_common_select_otadata
 * Original-byte SHA-256: 616175d9ddce8379f9ce45d27c34e08c46a66b7c70b074ccf741b31734906754
 */
/* Chooses among two OTA records using caller-supplied validity bytes. Null
 * array or validity pointer returns -1. Reads valid[1] before valid[0], testing
 * each byte for nonzero. If both pass, reads sequence 1 before sequence 0 and
 * chooses the unsigned numeric maximum for nonzero select_maximum, otherwise
 * the minimum. Equal sequences select record 0. With one valid record, returns
 * its index; with neither, -1. No CRC recheck, wraparound ordering or mutation. */
int bootloader_common_select_otadata(const BootOtaSelectEntry entries[2],
                                    const uint8_t valid[2], uint8_t select_maximum)
{
    if (entries==NULL || valid==NULL) return -1;
    const volatile uint8_t *flags=valid;
    uint8_t second_valid=flags[1];
    uint8_t first_valid=flags[0];
    if (!first_valid) return second_valid ? 1 : -1;
    if (!second_valid) return 0;
    const volatile BootOtaSelectEntry *records=entries;
    uint32_t second=records[1].sequence;
    uint32_t first=records[0].sequence;
    uint32_t chosen=second<first ? second : first;
    if (select_maximum) chosen=second<first ? first : second;
    return chosen==first ? 0 : 1;
}

/* Native bootloader entry: 0x403cc67c | write_otadata
 * Original-byte SHA-256: 0bbb6ec72d89a1896948efea7c26863eb523c7bcb7da3f78bad0ee126812563b
 */
/* Erases destination's 4-KiB sector by index; only on erase success writes the
 * 32-byte OTA record at the original byte destination, using the encrypted
 * flag's low-byte truth value. Both operation errors are discarded. No result,
 * readback, retry, atomic two-copy transaction or alignment correction. */
void write_otadata(BootOtaSelectEntry *entry, uint32_t destination, uint8_t encrypted)
{
    if (bootloader_flash_erase_sector(destination>>12)==0) {
        (void)bootloader_flash_write(destination,entry,sizeof(*entry),encrypted);
    }
}

/* Native bootloader entry: 0x403cc698 | set_actual_ota_seq
 * Original-byte SHA-256: 0acf4bf8e32ea55c558b20d89b459a2a54b951722d023d763a600b39ba77fc6f
 */
/* If index is nonnegative and the initial-OTA-content flag is set, prepares
 * an erased 32-byte record, marks it VALID, stores wrapping uint32(index+1),
 * computes the sequence CRC and samples flash encryption. Writes copy 0 at the
 * state's OTA-data offset. Does not clear the flag, bound index by app_count,
 * update copy 1, report failure or retry. Other calls have no effects. */
void set_actual_ota_seq(const BootloaderState *state, int index)
{
    if (index<0 || !bootloader_ota_has_initial_contents) return;
    BootOtaSelectEntry entry;
    memset(&entry,255,sizeof(entry));
    entry.state=BOOT_OTA_VALID;
    entry.sequence=(uint32_t)index+1U;
    entry.crc=bootloader_common_ota_select_crc(&entry);
    uint8_t encrypted=esp_flash_encryption_enabled();
    uint32_t destination=((const volatile BootloaderState *)state)->ota_info.offset;
    write_otadata(&entry,destination,encrypted);
}

/* Native bootloader entry: 0x403cc7c0 | bootloader_utility_get_selected_boot_partition
 * Original-byte SHA-256: 4bb57b2a0511539a536b8ec0e769f4eb2dc9b95853c1caf765ad6bbabcd51b0f
 */
/* Chooses the initial image using rollback-enabled OTA metadata. Missing
 * OTA-data offset returns factory index -1; metadata read failure returns -99.
 * After a successful read, clears the initial-content flag and samples flash
 * encryption. Marks each PENDING_VERIFY record ABORTED and attempts its rewrite.
 * If at least one record is not invalid and app_count is nonzero,
 * selects the active CRC-valid record. No active record returns -1. A NEW
 * selected record becomes PENDING_VERIFY and is rewritten before returning
 * wrapping(sequence-1) REMU the captured app_count.
 * Otherwise chooses factory -1 when present, or OTA slot 0. In that slot-0
 * fallback, sets initial-content only if both sequence/CRC pairs fail; those
 * fallback CRC checks intentionally ignore state. Write errors are ignored.
 * state must be readable. No anti-rollback secure-version check is present in
 * this native path, and none is added. Returns a slot, -1, or -99. */
int bootloader_utility_get_selected_boot_partition(const BootloaderState *state)
{
    const volatile BootloaderState *configuration=state;
    if (configuration->ota_info.offset==0) return -1;
    BootOtaSelectEntry entries[2];
    if (bootloader_common_read_otadata(&state->ota_info,entries)!=0) return -99;
    bootloader_ota_has_initial_contents=0;
    uint8_t encrypted=esp_flash_encryption_enabled();
    if (entries[0].state==BOOT_OTA_PENDING_VERIFY) {
        uint32_t destination=configuration->ota_info.offset;
        entries[0].state=BOOT_OTA_ABORTED;
        write_otadata(&entries[0],destination,encrypted);
    }
    if (entries[1].state==BOOT_OTA_PENDING_VERIFY) {
        uint32_t destination=configuration->ota_info.offset+0x1000U;
        entries[1].state=BOOT_OTA_ABORTED;
        write_otadata(&entries[1],destination,encrypted);
    }
    bool both_invalid=bootloader_common_ota_select_invalid(&entries[0]);
    if (both_invalid) both_invalid=bootloader_common_ota_select_invalid(&entries[1]);
    if (!both_invalid && configuration->app_count!=0) {
        int active=bootloader_common_get_active_otadata(entries);
        if (active==-1) return -1;
        volatile BootOtaSelectEntry *selected=&entries[active];
        uint32_t image_state=selected->state;
        uint32_t sequence=selected->sequence;
        uint32_t count=configuration->app_count;
        if (image_state==BOOT_OTA_NEW) {
            selected->state=BOOT_OTA_PENDING_VERIFY;
            uint32_t destination=configuration->ota_info.offset+((uint32_t)active<<12);
            write_otadata(&entries[active],destination,encrypted);
        }
        return (int)boot_unsigned_remainder(sequence-1U,count);
    }
    if (configuration->factory.offset!=0) return -1;
    if (entries[0].sequence!=0xffffffffU) {
        uint32_t stored=entries[0].crc;
        if (stored==bootloader_common_ota_select_crc(&entries[0])) return 0;
    }
    if (entries[1].sequence!=0xffffffffU) {
        uint32_t stored=entries[1].crc;
        if (stored==bootloader_common_ota_select_crc(&entries[1])) return 0;
    }
    bootloader_ota_has_initial_contents=1;
    return 0;
}
