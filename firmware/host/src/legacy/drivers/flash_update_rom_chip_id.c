/* Medius v3.6.2 host | flash_update_rom_chip_id
 * Native entry: 0x42020380. Function-byte SHA-256:
 * 554ee56ce070f383cf88988dff75592780ab0faeda0e6d9e693ed36e114e7ba3
 * Reviewed source: v3.4.7 host/drivers/flash.c, 0x42011a14.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x42011a14.
 *
 * Snapshots the ROM legacy descriptor pointer, reads the JEDEC ID through the bootloader command
 * helper and writes its normalized 24-bit result into chip.device_id. Does not change the
 * configured chip size or other geometry fields. Behavioral name; the original symbol is not
 * assumed.
 *
 * Calls: bootloader_read_flash_id.
 *
 * Called by: firmware_entry.
 *
 * Original function-byte SHA-256:
 * d8535bfe57839d75505b70e03f25908bc00e829101d6e1277d4a0bb9fcbb20ba.
 */

/* Reference: ESP-IDF v5.4.4 startup JEDEC-ID path and
   components/bootloader_support/bootloader_flash/src/bootloader_flash.c. */

/*
 * Returns: Nothing.
 * Requirements/effects: Requires the ROM legacy flash descriptor to be live. Reads/normalizes
 *   JEDEC ID and updates only chip.device_id; leaves geometry unchanged.
 */

void flash_update_rom_chip_id(void)
{
    RomFlashLegacy *legacy = ROM_FLASH_LEGACY;
    unsigned int device_id = bootloader_read_flash_id();
    ((volatile RomFlashLegacy *)legacy)->chip.device_id = device_id;
}
