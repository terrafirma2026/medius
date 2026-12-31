/* Medius v3.6.2 host | spi_flash_chip_mxic_probe
 * Native entry: 0x4039480c. Function-byte SHA-256:
 * 494ef102cb8e0dd454f46f64073c8ade410a54100382c200e4a699955b1f2e4d
 * Reviewed source: v3.4.7 host/drivers/flash_chip_identification.c, 0x4038cadc.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 494ef102cb8e0dd454f46f64073c8ade410a54100382c200e4a699955b1f2e4d. */
/* First require upper ID halfword 0x00c2; only then read chip->read_mode.
 * Accept unsigned modes <=15, reject others. Return 0/0x105 without I/O,
 * product/density checks or normalization of unsupported mode values 6..15. */
int spi_flash_chip_mxic_probe(EspFlash *chip,unsigned int flash_id)
{
    if ((flash_id >> 16) != 0xc2U)
        return 0x105;
    return ((const volatile EspFlash *)chip)->read_mode <= 15U ? 0 : 0x105;
}
