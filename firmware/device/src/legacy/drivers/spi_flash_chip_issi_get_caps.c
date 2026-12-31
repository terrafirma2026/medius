/* Medius v3.6.2 device | spi_flash_chip_issi_get_caps
 * Native entry: 0x403a030c. Function-byte SHA-256:
 * cebc5d75741ee728f371bf15e6f834d1cacd50ce35b264385313c30b542ee7b7
 * Reviewed source: v3.4.7 device/drivers/flash_chip_identification.c, 0x40390ccc.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * cebc5d75741ee728f371bf15e6f834d1cacd50ce35b264385313c30b542ee7b7. */
/* Return the fixed unique-ID capability bit. No chip or hardware access. */
unsigned int spi_flash_chip_issi_get_caps(EspFlash *unused_chip)
{
    (void)unused_chip;
    return FLASH_CAP_UNIQUE_ID;
}
