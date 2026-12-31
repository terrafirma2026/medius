/* Medius v3.6.2 device | mxic_disable_dtr_byte_swaps
 * Native entry: 0x403a0f20. Function-byte SHA-256:
 * f637f527f40dda78e2200edf7dcda3dcc8d5e710e57e452dc785ff43569375f1
 * Reviewed source: v3.4.7 device/drivers/flash_octal_startup.c, 0x403915c0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 52fa2248efcc2304cdc8e03e81c23ce551f7a003ae45ecb9887e5742378945e9. */
/* Ignore chip ID and disable both write/read DTR byte swaps through ROM on
 * SPI0, then SPI1. The linked STR path never requests a swap. Returns void;
 * no local register poll, synchronization or error handling occurs here. */
void mxic_disable_dtr_byte_swaps(unsigned int unused_chip_id)
{
    (void)unused_chip_id;
    esp_rom_spi_set_dtr_swap_mode(0,false,false);
    esp_rom_spi_set_dtr_swap_mode(1,false,false);
}
