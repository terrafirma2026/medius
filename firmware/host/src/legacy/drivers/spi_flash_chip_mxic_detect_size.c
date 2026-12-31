/* Medius v3.6.2 host | spi_flash_chip_mxic_detect_size
 * Native entry: 0x403947cc. Function-byte SHA-256:
 * d58f2971d966e1dca04c103a5419ba1e8d9002882054575a288bb7513d144f8c
 * Reviewed source: v3.4.7 host/drivers/flash_chip_identification.c, 0x4038ca9c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 2622931cde1046c6986da7650a88304f028ae67e88c78d5816c66ee3adae394d. */
/* Reject low product halfword 0/0xffff with *size=0 and 0x6005. Otherwise take
 * the density byte, subtract 0x20 only when >0x30, and write 1<<(exponent&31).
 * Return 0. No bounds/manufacturer validation; native shift wrapping remains. */
int spi_flash_chip_mxic_detect_size(EspFlash *chip,unsigned int *out_size_bytes)
{
    unsigned int chip_id = ((const volatile EspFlash *)chip)->chip_id;
    unsigned int product_id = chip_id & 0xffffU;
    if (product_id == 0 || product_id == 0xffffU) {
        *out_size_bytes = 0;
        return 0x6005;
    }
    unsigned int density_exponent = chip_id & 0xffU;
    if (density_exponent > 0x30U)
        density_exponent -= 0x20U;
    *out_size_bytes = 1U << (density_exponent & 31U);
    return 0;
}
