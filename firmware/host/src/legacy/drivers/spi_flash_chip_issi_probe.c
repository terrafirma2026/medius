/* Medius v3.6.2 host | spi_flash_chip_issi_probe
 * Native entry: 0x40394754. Function-byte SHA-256:
 * 78b91082120409fc5e2a991572d086de3c9c94ce36468b9a6d683a09aaf7d12a
 * Reviewed source: v3.4.7 host/drivers/flash_chip_identification.c, 0x4038ca44.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 335aec11699ad7fca033433c7cebb46a28e6c182e37b6e88de43dd0ff0b68fce. */
/* Ignore chip. Accept only flash_id>>16==0x009d and masked product bits
 * (flash_id&0xcf00)==0x4000. Return 0 for a match, 0x105 otherwise. The complete
 * upper halfword is compared; density and product bits outside the mask are
 * ignored. No I/O or chip-pointer read occurs. */
int spi_flash_chip_issi_probe(EspFlash *unused_chip,unsigned int flash_id)
{
    (void)unused_chip;
    return (flash_id >> 16) == 0x9dU && (flash_id & 0xcf00U) == 0x4000U ? 0 : 0x105;
}
