/* Medius v3.6.2 host | mxic_disable_dtr_byte_swaps
 * Native entry: 0x403953f4. Function-byte SHA-256:
 * 807fa978e5f1396338595a17104d1476ed40d7f59b1bd868da5e89514e8c53ea
 * Reviewed source: v3.4.7 host/drivers/flash_octal_startup.c, 0x4038d388.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 91da9326d5f8cf76585f4f0629d48dfa80a4c442b01f721061de19e992138e21. */
/* Ignore chip ID and disable both write/read DTR byte swaps through ROM on
 * SPI0, then SPI1. The linked STR path never requests a swap. Returns void;
 * no local register poll, synchronization or error handling occurs here. */
void mxic_disable_dtr_byte_swaps(unsigned int unused_chip_id)
{
    (void)unused_chip_id;
    esp_rom_spi_set_dtr_swap_mode(0,false,false);
    esp_rom_spi_set_dtr_swap_mode(1,false,false);
}
