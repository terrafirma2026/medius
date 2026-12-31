/* Medius v3.6.2 host | efuse_hal_get_minor_chip_version
 * Native entry: 0x403760e0. Function-byte SHA-256:
 * 2f5c710778d3173c6d99d8ca22580a8fa24d280e893c699a096b0931292a1fc6
 * Reviewed source: v3.4.7 host/platform/efuse.c, 0x40376108.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * e07b5f5941065633aef6fdeabed4e66aa6bde0863f201e8b342be38f246055b4. */
/*
 * MEMW/reads SYS5 then SYS3, combining first bit23 as minor bit3 and second
 * bits18..20 as minor bits0..2. Only low minor bits gate the early-chip
 * workaround: when zero, fresh MEMW/block-major and MEMW/block-minor reads
 * both equal to1 force result0, even if cached minor bit3 was set.
 * Otherwise returns the cached four-bit result. No snapshot/lock, disable-
 * fuse check, hardware write or unsupported-version error.
 */
unsigned int efuse_hal_get_minor_chip_version(void)
{
    memw();
    unsigned int high_word = EFUSE_READ_REGISTERS->rd_mac_spi_sys_5;
    memw();
    unsigned int low_word = EFUSE_READ_REGISTERS->rd_mac_spi_sys_3;
    unsigned int low_minor = (low_word >> 18) & 7U;
    unsigned int minor = (((high_word >> 23) & 1U) << 3) | low_minor;
    if (low_minor == 0) {
        memw();
        unsigned int block_major = EFUSE_READ_REGISTERS->rd_sys_part1_data4 & 3U;
        if (block_major == 1) {
            memw();
            unsigned int block_minor = (EFUSE_READ_REGISTERS->rd_mac_spi_sys_3 >> 24) & 7U;
            if (block_minor == 1) return 0;
        }
    }
    return minor;
}
