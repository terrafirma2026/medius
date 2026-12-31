/* Medius v3.6.2 device | spi_flash_chip_generic_probe
 * Native entry: 0x403a01ec. Function-byte SHA-256:
 * 92c9598ac7519d458b9e367d0d7b28064c9bff38bae50b088825d1dda27f16a4
 * Reviewed source: v3.4.7 device/drivers/flash_chip_identification.c, 0x403906e0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 92c9598ac7519d458b9e367d0d7b28064c9bff38bae50b088825d1dda27f16a4. */
/* Catch-all probe: return 0 without reading either argument or hardware. */
int spi_flash_chip_generic_probe(EspFlash *unused_chip,unsigned int unused_id)
{
    (void)unused_chip;
    (void)unused_id;
    return 0;
}
