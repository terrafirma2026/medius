/* Medius v3.6.2 host | bootloader_common_ota_select_valid
 * Native entry: 0x4202008c. Function-byte SHA-256:
 * a3cff33d8f9b0143487241064a7949abc6f0fe7bd5ffcf2e11b800be54a3c1d2
 * Reviewed source: v3.4.7 host/platform/boot_metadata.c, 0x420116c8.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Boot metadata reconstruction utilities: native-inlined operations only. */
static __attribute__((always_inline)) inline bool boot_ota_entry_valid_inline(const OtaSelectEntry *entry)
{
    if (entry->sequence == 0xffffffffU)
        return false;
    if (entry->state - 3U < 2U)
        return false;
    unsigned int expected_crc = entry->crc;
    return expected_crc == esp_rom_crc32_le(0xffffffffU,entry,4U);
}

/* Original function-byte SHA-256:
 * b0ed15e234b5df4b482aabc960f86b02ed5248fef310333a0db5c04ba3294647. */
/* Check an OTA record: sequence0xffffffff is invalid; state3(INVALID) or
 *4(ABORTED) is invalid. ALL other raw states, including0xffffffff, pass this
 * state gate. Cache stored CRC before asking ROM to hash the4-byte sequence.
 * No label/hash/signature validation, sequence lower bound or NULL check.
 */
bool bootloader_common_ota_select_valid(const OtaSelectEntry *entry)
{
    return boot_ota_entry_valid_inline(entry);
}
