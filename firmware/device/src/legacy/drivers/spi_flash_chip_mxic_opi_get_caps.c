/* Medius v3.6.2 device | spi_flash_chip_mxic_opi_get_caps
 * Native entry: 0x403a0a60. Function-byte SHA-256:
 * a0a4dc14817060d93ac40e7f5fcb491e942f8c8e0d79f35313475348f6f37b9d
 * Reviewed source: v3.4.7 device/drivers/flash_chip_identification.c, 0x403912c8.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * a0a4dc14817060d93ac40e7f5fcb491e942f8c8e0d79f35313475348f6f37b9d. */
/* Return fixed 32MB_SUPPORT only; no chip read or hardware capability probe. */
unsigned int spi_flash_chip_mxic_opi_get_caps(EspFlash *unused_chip)
{
    (void)unused_chip;
    return FLASH_CAP_32MB_SUPPORT;
}
