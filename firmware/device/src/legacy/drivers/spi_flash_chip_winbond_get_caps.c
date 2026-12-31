/* Medius v3.6.2 device | spi_flash_chip_winbond_get_caps
 * Native entry: 0x403a0ebc. Function-byte SHA-256:
 * 9130864638c7389d11e9fc9898aec52a3d2b704358d6404f822ead60fe357266
 * Reviewed source: v3.4.7 device/drivers/flash_chip_identification.c, 0x40391560.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Inline reconstruction utilities preserve native byte/halfword load widths
 * within the little-endian chip ID. They add no firmware entries. */
static __inline__ __attribute__((always_inline)) unsigned int
flash_chip_density_byte(const EspFlash *chip)
{
    return *(const volatile unsigned char *)&chip->chip_id;
}

/* Original function-byte SHA-256:
 * 9130864638c7389d11e9fc9898aec52a3d2b704358d6404f822ead60fe357266. */
/* One density-byte load; return UNIQUE_ID plus 32MB_SUPPORT iff density>=0x19.
 * This build advertises no suspend bit and performs no hardware verification. */
unsigned int spi_flash_chip_winbond_get_caps(EspFlash *chip)
{
    unsigned int density = flash_chip_density_byte(chip);
    return FLASH_CAP_UNIQUE_ID |
        (density > 0x18U ? FLASH_CAP_32MB_SUPPORT : 0U);
}
