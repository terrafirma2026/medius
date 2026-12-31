/* Medius v3.6.2 device | spi_flash_chip_gd_detect_size
 * Native entry: 0x4039f520. Function-byte SHA-256:
 * fd9e1cec4c135608625592b814caa92b5663f798d0b47dc4aad04d0bdf739094
 * Reviewed source: v3.4.7 device/drivers/flash_chip_identification.c, 0x403900f4.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 3c2ef6e1278d94bba3342817eabd2fccb702413fbbcc363a29b8aeade9d685ca. */
/* Reject product halfword 0/0xffff with size zero and 0x6005. Otherwise store
 * 1<<(chip_id&31) and return 0. This uses the unadjusted density's low five
 * bits; values >=32 wrap the shift. One chip-ID load, no flash or bounds check. */
int spi_flash_chip_gd_detect_size(EspFlash *chip,unsigned int *size)
{
    unsigned int id = ((const volatile EspFlash *)chip)->chip_id;
    unsigned int product = id & 0xffffU;
    if (product == 0 || product == 0xffffU) {
        *size = 0;
        return 0x6005;
    }
    *size = 1U << (id & 31U);
    return 0;
}
