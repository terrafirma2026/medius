/* Medius v3.6.2 device | spi_flash_chip_boya_probe
 * Native entry: 0x4039f428. Function-byte SHA-256:
 * 0d286ad40be0797fb9977961072bb81d71aafb01234f8fb3a7626a1c6b4da1aa
 * Reviewed source: v3.4.7 device/drivers/flash_chip_identification.c, 0x403900cc.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 208309edacf5298113893fc51c12ae366032fc7f37e5bcec22544650ff29a46d. */
/* Ignore chip. Require upper ID halfword 0x0068 and product byte 0x40.
 * Density is ignored. Return 0 for a match, 0x105 otherwise; no I/O. */
int spi_flash_chip_boya_probe(EspFlash *unused_chip,unsigned int flash_id)
{
    (void)unused_chip;
    return (flash_id >> 16) == 0x68U && (flash_id & 0xff00U) == 0x4000U ? 0 : 0x105;
}
