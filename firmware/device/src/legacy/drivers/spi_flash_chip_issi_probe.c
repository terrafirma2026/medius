/* Medius v3.6.2 device | spi_flash_chip_issi_probe
 * Native entry: 0x403a02f0. Function-byte SHA-256:
 * aad9d624d19cb7c54cc2ac43afdc0ea3b2937ef4cfeceeaa6f9b8e1a9d7ee097
 * Reviewed source: v3.4.7 device/drivers/flash_chip_identification.c, 0x40390c7c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * a0462430fe607c8eb625bcfe85f110cfc43207ab93178cebce930c6c6dee1200. */
/* Ignore chip. Accept only flash_id>>16==0x009d and masked product bits
 * (flash_id&0xcf00)==0x4000. Return 0 for a match, 0x105 otherwise. The complete
 * upper halfword is compared; density and product bits outside the mask are
 * ignored. No I/O or chip-pointer read occurs. */
int spi_flash_chip_issi_probe(EspFlash *unused_chip,unsigned int flash_id)
{
    (void)unused_chip;
    return (flash_id >> 16) == 0x9dU && (flash_id & 0xcf00U) == 0x4000U ? 0 : 0x105;
}
