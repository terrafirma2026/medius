/* Medius v3.6.2 device | spi_flash_needs_reset_check
 * Native entry: 0x4039f034. Function-byte SHA-256:
 * e792ade2abc17676b95ff65b1acb7f3726dcf0881a9a99b388f64a189b65259c
 * Reviewed source: v3.4.7 device/drivers/flash.c, 0x4038fdd4.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x4038fdd4.
 *
 * Reads the JEDEC vendor field from the ROM legacy flash descriptor and sets the brownout-reset
 * flag when its upper16 bits equal0x20 (XMC). A nonmatching ID leaves the previous flag
 * unchanged; this routine does not reset the flash.
 *
 * Called by: __esp_system_init_fn_init_flash.
 *
 * Original function-byte SHA-256:
 * f7e24dad10671feb1c552592806dda3e0ec43b54a7a4280201639c2f5cff0128.
 */

/* Reference: ESP-IDF v5.4.4 components/spi_flash/flash_brownout_hook.c. */

/*
 * Returns: Nothing.
 * Requirements/effects: Requires a live ROM legacy descriptor. Sets the software brownout-reset
 *   flag for vendor field0x20; nonmatching IDs leave its existing value unchanged.
 */

void spi_flash_needs_reset_check(void)
{
  /* The native code reads only the upper halfword of device_id. */
  RomFlashLegacy *legacy = rom_spiflash_legacy_data;
  unsigned short vendor_field = *(const volatile unsigned short *)
      ((const unsigned char *)&legacy->chip.device_id + 2);
  if (vendor_field == 0x20U) {
    flash_brownout_needs_reset = true;
  }
}
