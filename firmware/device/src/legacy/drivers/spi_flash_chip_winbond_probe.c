/* Medius v3.6.2 device | spi_flash_chip_winbond_probe
 * Native entry: 0x403a0ea8. Function-byte SHA-256:
 * be43db6d6f8b55f72b211c309a906c982ab74ae599a0f13f88d26d66df18378d
 * Reviewed source: v3.4.7 device/drivers/flash_chip_identification.c, 0x40391548.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 824a4f36bfee72109ce19f494739bbc4d56f6fddb153953bc6ded9c02fab8518. */
/* Match only the complete upper ID halfword against 0x00ef. Ignore chip and
 * the lower halfword. Return 0/0x105 without any hardware access. */
int spi_flash_chip_winbond_probe(EspFlash *unused_chip,unsigned int flash_id)
{
    (void)unused_chip;
    return (flash_id >> 16) == 0xefU ? 0 : 0x105;
}
