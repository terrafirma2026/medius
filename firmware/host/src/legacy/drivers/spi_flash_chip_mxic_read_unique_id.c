/* Medius v3.6.2 host | spi_flash_chip_mxic_read_unique_id
 * Native entry: 0x4039474c. Function-byte SHA-256:
 * 47f4a5a620aba814440cfaf6a1ad1852ea9a3dc52d642e04d909ce5361a9ecef
 * Reviewed source: v3.4.7 host/drivers/flash_chip_io_mode.c, 0x4038c8e8.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 47f4a5a620aba814440cfaf6a1ad1852ea9a3dc52d642e04d909ce5361a9ecef. */
/* Return 0x106 (unsupported), without reading chip or modifying unique_id. */
int spi_flash_chip_mxic_read_unique_id(EspFlash *unused_chip,unsigned long long *unused_unique_id)
{
    (void)unused_chip;
    (void)unused_unique_id;
    return 0x106;
}
