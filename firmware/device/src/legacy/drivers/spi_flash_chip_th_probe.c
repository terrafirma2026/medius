/* Medius v3.6.2 device | spi_flash_chip_th_probe
 * Native entry: 0x403a0aa8. Function-byte SHA-256:
 * 3285b3faad07164659a9ecc18cd404a5cfc44c30267cea8a44d5b58304cf3aae
 * Reviewed source: v3.4.7 device/drivers/flash_chip_identification.c, 0x403912d8.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 83c41dbdc353236a66672b2c52551baebe91834594250468f9c07a1986772b31. */
/* Ignore chip. Require upper ID halfword 0x00cd and product byte 0x60.
 * Return 0/0x105; density, pointer validity and hardware are not examined. */
int spi_flash_chip_th_probe(EspFlash *unused_chip,unsigned int flash_id)
{
    (void)unused_chip;
    return (flash_id >> 16) == 0xcdU && (flash_id & 0xff00U) == 0x6000U ? 0 : 0x105;
}
