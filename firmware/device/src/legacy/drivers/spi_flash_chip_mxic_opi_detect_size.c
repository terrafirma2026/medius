/* Medius v3.6.2 device | spi_flash_chip_mxic_opi_detect_size
 * Native entry: 0x403a0a2c. Function-byte SHA-256:
 * fd9e1cec4c135608625592b814caa92b5663f798d0b47dc4aad04d0bdf739094
 * Reviewed source: v3.4.7 device/drivers/flash_chip_identification.c, 0x40390d3c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 0c1a3d0fe5db86bbff315d4616c30ba4b2326b556a00c081d23e4e79a31bc794. */
/* Same unadjusted density calculation as GD: reject product 0/0xffff with
 * output zero/0x6005, otherwise store 1<<(chip_id&31) and return 0. No octal
 * mode, manufacturer, capacity-range or pointer validation is performed here. */
int spi_flash_chip_mxic_opi_detect_size(EspFlash *chip,unsigned int *size)
{
    unsigned int id = ((const volatile EspFlash *)chip)->chip_id;
    unsigned int product = id & 0xffffU;
    if (product == 0 || product == 0xffffU) {
        *size = 0;
        return 0x6005;
    }
    *size = 1U << (id & 31U);
    return 0;
}
