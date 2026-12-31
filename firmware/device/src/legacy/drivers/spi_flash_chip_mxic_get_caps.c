/* Medius v3.6.2 device | spi_flash_chip_mxic_get_caps
 * Native entry: 0x403a0374. Function-byte SHA-256:
 * 92c9598ac7519d458b9e367d0d7b28064c9bff38bae50b088825d1dda27f16a4
 * Reviewed source: v3.4.7 device/drivers/flash_chip_identification.c, 0x40390d34.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 92c9598ac7519d458b9e367d0d7b28064c9bff38bae50b088825d1dda27f16a4. */
/* Return zero capability flags, ignoring the chip pointer. */
unsigned int spi_flash_chip_mxic_get_caps(EspFlash *unused_chip)
{
    (void)unused_chip;
    return 0;
}
