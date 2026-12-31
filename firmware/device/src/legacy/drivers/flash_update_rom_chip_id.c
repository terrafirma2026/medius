/* Medius v3.6.2 device | flash_update_rom_chip_id
 * Native entry: 0x420217dc. Function-byte SHA-256:
 * a8cf7e7d446065dac856d8ecc040a406f491890adc31f735ee6badfa23786a61
 * Reviewed source: v3.4.7 device/drivers/flash.c, 0x4200f608.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x4200f608.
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
 * 6c0691b9a3ffe1c46a6adbf7a226ab8042d9506735dd572be95fa100b5a73603.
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
  RomFlashLegacyPointer rom_descriptor;
  uint device_id;

  rom_descriptor = rom_spiflash_legacy_data;
  device_id = bootloader_read_flash_id();
  (rom_descriptor->chip).device_id = device_id;
  return;
}
