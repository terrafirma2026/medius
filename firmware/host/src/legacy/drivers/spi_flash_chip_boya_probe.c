/* Medius v3.6.2 host | spi_flash_chip_boya_probe
 * Native entry: 0x40393748. Function-byte SHA-256:
 * 285ecbdb112597c8d94f59f65f71806639d065923b285d92ea577a0d7e86a5de
 * Reviewed source: v3.4.7 host/drivers/flash_chip_identification.c, 0x4038be94.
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
