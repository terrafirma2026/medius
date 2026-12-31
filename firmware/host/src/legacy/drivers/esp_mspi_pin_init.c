/* Medius v3.6.2 host | esp_mspi_pin_init
 * Native entry: 0x40375770. Function-byte SHA-256:
 * afb63a92accb783e0a2437c857f045ee0a72e3dff998939fddc51b4533aafcd9
 * Reviewed source: v3.4.7 host/drivers/flash_support.c, 0x4037c674.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 01f030ac7411b4834970e29cf46e220930f7a7b99a64a7f2c2b0476aae1f33f0. */
/* Read octal eFuse flag once. If set call ROM pin configuration0x40000894,
 * then set MSPI pad drive strength3. Quad mode does nothing. No result,
 * chip probe, pin reservation or call-site error handling is supplied. */
void esp_mspi_pin_init(void)
{
    if (bootloader_flash_is_octal_mode_enabled()) {
        esp_rom_opiflash_pin_config();
        mspi_set_all_pin_drive_3();
    }
}
