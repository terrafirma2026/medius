/* Medius v3.6.2 device | efuse_hal_blk_version
 * Native entry: 0x403764a4. Function-byte SHA-256:
 * 23d82992bacb6bd60f80809087572a912debe82b95bb2a9d5e043ea1e0d2309f
 * Reviewed source: v3.4.7 device/platform/efuse.c, 0x40376458.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 26558ff60e9e917b19e5ef31601a1b7701375267c491396410727de885912ba6. */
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
