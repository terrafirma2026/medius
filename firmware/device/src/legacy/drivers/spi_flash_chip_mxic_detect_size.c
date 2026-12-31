/* Medius v3.6.2 device | spi_flash_chip_mxic_detect_size
 * Native entry: 0x403a0330. Function-byte SHA-256:
 * 1bc8c4438886170b2fb4c3df243db62378d511d7e8da0d228017e31de8130ffb
 * Reviewed source: v3.4.7 device/drivers/flash_chip_identification.c, 0x40390cd4.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * f2f39835c71dc6117f5a4c9d50980add3d8196f1d122ad21d25413492056ec1c. */
/* Reject low product halfword 0/0xffff with *size=0 and 0x6005. Otherwise take
 * the density byte, subtract 0x20 only when >0x30, and write 1<<(exponent&31).
 * Return 0. No bounds/manufacturer validation; native shift wrapping remains. */
int spi_flash_chip_mxic_detect_size(EspFlash *chip,unsigned int *size)
{
    unsigned int id = ((const volatile EspFlash *)chip)->chip_id;
    unsigned int product = id & 0xffffU;
    if (product == 0 || product == 0xffffU) {
        *size = 0;
        return 0x6005;
    }
    unsigned int exponent = id & 0xffU;
    if (exponent > 0x30U)
        exponent -= 0x20U;
    *size = 1U << (exponent & 31U);
    return 0;
}
