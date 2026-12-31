/* Medius v3.6.2 host | efuse_hal_blk_version
 * Native entry: 0x4037602c. Function-byte SHA-256:
 * 1cca40dc01706b1e774840340869385251bb70687d972868d0268060f77ec134
 * Reviewed source: v3.4.7 host/platform/efuse.c, 0x40376054.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 665278db496f7fa6b78abdc79bfd5a602d523943f252c50df775bccd27589d42. */
/*
 * MEMW/reads SYS_PART1_DATA4, then MEMW/reads MAC_SPI_SYS3, returning
 * (first WORD bits0..1)*100 + (second WORD bits24..26). No repeated snapshot,
 * disable-version flag test, hardware programming or validation is supplied.
 */
unsigned int efuse_hal_blk_version(void)
{
    memw();
    unsigned int major_word = EFUSE_READ_REGISTERS->rd_sys_part1_data4;
    memw();
    unsigned int minor_word = EFUSE_READ_REGISTERS->rd_mac_spi_sys_3;
    return (major_word & 3U) * 100U + ((minor_word >> 24) & 7U);
}
