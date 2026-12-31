/* Medius v3.6.2 host | spi_flash_chip_generic_detect_size
 * Native entry: 0x403938a4. Function-byte SHA-256:
 * 276e9baed28855b7fb9bae74ea509b0d2dfca8e154d99ebbbadf0a38cb4cf65d
 * Reviewed source: v3.4.7 host/drivers/flash_chip_identification.c, 0x4038bf9c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 88f9bd0c567d1ae68910c6ca6efae540a79b10fba5a32c031dc5c42629d19a84. */
/* Read the chip ID once. Low product halfword 0/0xffff writes *size=0 and
 * returns 0x6005. Otherwise use the density byte, subtract 6 when >0x19, and
 * write 1<<(exponent&31), returning 0. The mask preserves native Xtensa shift
 * behavior for malformed/large densities. No manufacturer, size, pointer or
 * exponent validation; this reports an ID-derived size without querying flash. */
int spi_flash_chip_generic_detect_size(EspFlash *chip,unsigned int *out_size_bytes)
{
    unsigned int chip_id = ((const volatile EspFlash *)chip)->chip_id;
    unsigned int product_id = chip_id & 0xffffU;
    if (product_id == 0 || product_id == 0xffffU) {
        *out_size_bytes = 0;
        return 0x6005;
    }
    unsigned int density_exponent = chip_id & 0xffU;
    if (density_exponent > 0x19U)
        density_exponent -= 6U;
    *out_size_bytes = 1U << (density_exponent & 31U);
    return 0;
}
