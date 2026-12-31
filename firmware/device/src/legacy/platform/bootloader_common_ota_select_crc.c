/* Medius v3.6.2 device | bootloader_common_ota_select_crc
 * Native entry: 0x42021544. Function-byte SHA-256:
 * 9e9c20c30d841f9247b2bf5dc1320306ef9b6243ec07e616afc29374777fb333
 * Reviewed source: v3.4.7 device/platform/boot_metadata.c, 0x4200f2a8.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 68492d8c814363f3784df0ee6806266b0a391f5090b40bcf0f974c9bc487b43c. */
/* Compute ROM CRC32-LE with initial value0xffffffff over exactly4 bytes
 * at entry.sequence. Label/state/stored CRC are excluded. Return ROM result
 * unchanged; no validity/NULL check or metadata modification. ROM0x40001c98
 * is crc32_le; Ghidra's overlapping Bluetooth-symbol alias was misleading.
 */
unsigned int bootloader_common_ota_select_crc(const OtaSelectEntry *entry)
{
    return esp_rom_crc32_le(0xffffffffU,entry,4U);
}
