/* Medius v3.6.2 host | bootloader_common_ota_select_crc
 * Native entry: 0x42020078. Function-byte SHA-256:
 * ec22712dad9ea887184aa4558262c746246d0f1448694f315e1ffad4480b796e
 * Reviewed source: v3.4.7 host/platform/boot_metadata.c, 0x420116b4.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 7ccd8e7f243d46e1bb801452456c9845dd1b0da9b640b0e08420ec4b7b3d064c. */
/* Compute ROM CRC32-LE with initial value0xffffffff over exactly4 bytes
 * at entry.sequence. Label/state/stored CRC are excluded. Return ROM result
 * unchanged; no validity/NULL check or metadata modification. ROM0x40001c98
 * is crc32_le; Ghidra's overlapping Bluetooth-symbol alias was misleading.
 */
unsigned int bootloader_common_ota_select_crc(const OtaSelectEntry *entry)
{
    return esp_rom_crc32_le(0xffffffffU,entry,4U);
}
