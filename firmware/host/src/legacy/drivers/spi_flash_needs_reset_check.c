/* Medius v3.6.2 host | spi_flash_needs_reset_check
 * Native entry: 0x40393358. Function-byte SHA-256:
 * b72fbfdde8c33c5e8b41660d5d1169294adb1fb41c10d7f31fc432e2ad5e9a00
 * Reviewed source: v3.4.7 host/drivers/flash.c, 0x4038bb9c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x4038bb9c.
 *
 * Reads the JEDEC vendor field from the ROM legacy flash descriptor and sets the brownout-reset
 * flag when its upper16 bits equal0x20 (XMC). A nonmatching ID leaves the previous flag
 * unchanged; this routine does not reset the flash.
 *
 * Called by: __esp_system_init_fn_init_flash.
 *
 * Original function-byte SHA-256:
 * bee145254bd5d09d136a8ea25dc0c0ab4e859820887450633921a1e1f53d8c36.
 */

/* Reference: ESP-IDF v5.4.4 components/spi_flash/flash_brownout_hook.c. */

/*
 * Returns: Nothing.
 * Requirements/effects: Requires a live ROM legacy descriptor. Sets the software brownout-reset
 *   flag for vendor field0x20, read as exactly the HALFWORD at descriptor+2. Nonmatching IDs
 *   leave its existing value unchanged; no full device-ID WORD read or MEMW occurs.
 */

void spi_flash_needs_reset_check(void)
{
    RomFlashLegacy *legacy = ROM_FLASH_LEGACY;
    const volatile unsigned short *device_id_high =
        (const volatile unsigned short *)((unsigned int)&legacy->chip.device_id + 2U);
    unsigned short vendor_field = *device_id_high;
    if (vendor_field == 0x20U)
        FLASH_BROWNOUT_RESET_NEEDED = 1;
}
