/* Medius v3.6.2 device | spi_flash_chip_boya_get_caps
 * Native entry: 0x4039f444. Function-byte SHA-256:
 * cebc5d75741ee728f371bf15e6f834d1cacd50ce35b264385313c30b542ee7b7
 * Reviewed source: v3.4.7 device/drivers/flash_chip_identification.c, 0x403900ec.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * cebc5d75741ee728f371bf15e6f834d1cacd50ce35b264385313c30b542ee7b7. */
/* Return fixed UNIQUE_ID capability, without reading chip. */
unsigned int spi_flash_chip_boya_get_caps(EspFlash *unused_chip)
{
    (void)unused_chip;
    return FLASH_CAP_UNIQUE_ID;
}
