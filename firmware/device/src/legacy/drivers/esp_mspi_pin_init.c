/* Medius v3.6.2 device | esp_mspi_pin_init
 * Native entry: 0x40375c68. Function-byte SHA-256:
 * 76c24ddb6a24a09bdff9afa8c02e25cbf821074ae03dce2a0bb845d29fa37351
 * Reviewed source: v3.4.7 device/drivers/flash_support.c, 0x4037df0c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * efd77fbd022c76ced824a7d0fce1a3e9df632bc2cb1453fb6bdcc610e0ed73a1. */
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
