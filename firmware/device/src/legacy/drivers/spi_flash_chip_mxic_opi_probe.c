/* Medius v3.6.2 device | spi_flash_chip_mxic_opi_probe
 * Native entry: 0x403a0a10. Function-byte SHA-256:
 * a325963414c31e71d977e49ecd32e4c289629fa31867c68e94bd81ad11abf3d0
 * Reviewed source: v3.4.7 device/drivers/flash_chip_identification.c, 0x403912ac.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * a325963414c31e71d977e49ecd32e4c289629fa31867c68e94bd81ad11abf3d0. */
/* Require upper ID halfword 0x00c2, then read unsigned read_mode and accept
 * any value >15. This does not restrict the mode to valid octal values 16/17.
 * Return 0/0x105; no chip access on manufacturer mismatch, no hardware I/O. */
int spi_flash_chip_mxic_opi_probe(EspFlash *chip,unsigned int flash_id)
{
    if ((flash_id >> 16) != 0xc2U)
        return 0x105;
    return ((const volatile EspFlash *)chip)->read_mode > 15U ? 0 : 0x105;
}
