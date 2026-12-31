/* Medius v3.6.2 device | spi_flash_chip_generic_detect_size
 * Native entry: 0x403a01a8. Function-byte SHA-256:
 * 0ca5dcb966e8121be5fc824c0f9db988fc6f2d7dad789f6b99f28f31c66f5ee7
 * Reviewed source: v3.4.7 device/drivers/flash_chip_identification.c, 0x403901d4.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * baff1c8880c4efac0bee9f7a7044f87cc683c092b976b120ebf15cb144f103a0. */
/* Read the chip ID once. Low product halfword 0/0xffff writes *size=0 and
 * returns 0x6005. Otherwise use the density byte, subtract 6 when >0x19, and
 * write 1<<(exponent&31), returning 0. The mask preserves native Xtensa shift
 * behavior for malformed/large densities. No manufacturer, size, pointer or
 * exponent validation; this reports an ID-derived size without querying flash. */
int spi_flash_chip_generic_detect_size(EspFlash *chip,unsigned int *size)
{
    unsigned int id = ((const volatile EspFlash *)chip)->chip_id;
    unsigned int product = id & 0xffffU;
    if (product == 0 || product == 0xffffU) {
        *size = 0;
        return 0x6005;
    }
    unsigned int exponent = id & 0xffU;
    if (exponent > 0x19U)
        exponent -= 6U;
    *size = 1U << (exponent & 31U);
    return 0;
}
