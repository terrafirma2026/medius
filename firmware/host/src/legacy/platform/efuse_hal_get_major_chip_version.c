/* Medius v3.6.2 host | efuse_hal_get_major_chip_version
 * Native entry: 0x403760a0. Function-byte SHA-256:
 * c38d9d945d7271c97c87a5c95c278705743751f95bbc8fe885e89cae36f596a9
 * Reviewed source: v3.4.7 host/platform/efuse.c, 0x403760c8.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 1e506164ac7f6e3abe19ebdc2b263c11fe16c877aa01bf96c7763e75a6570bfd. */
/*
 * Retains an initial MEMW/SYS5 WORD read even though that sample does not
 * affect the result. Then MEMW/reads SYS3 low-minor bits18..20. When zero,
 * tests fresh block-major low2 bits at+0x6c and block-minor bits24..26 at+0x50,
 * each after MEMW; block1.1 returns chip major0 (the early-chip workaround).
 * Other paths MEMW/REREAD SYS5 and return its major bits24..25. Short-circuit
 * read order is retained; no lock, disable-fuse test or coherent snapshot.
 */
unsigned int efuse_hal_get_major_chip_version(void)
{
    memw();
    unsigned int initial_wafer_word = EFUSE_READ_REGISTERS->rd_mac_spi_sys_5;
    (void)initial_wafer_word;
    memw();
    unsigned int low_minor = (EFUSE_READ_REGISTERS->rd_mac_spi_sys_3 >> 18) & 7U;
    if (low_minor == 0) {
        memw();
        unsigned int block_major = EFUSE_READ_REGISTERS->rd_sys_part1_data4 & 3U;
        if (block_major == 1) {
            memw();
            unsigned int block_minor = (EFUSE_READ_REGISTERS->rd_mac_spi_sys_3 >> 24) & 7U;
            if (block_minor == 1) return 0;
        }
    }
    memw();
    return (EFUSE_READ_REGISTERS->rd_mac_spi_sys_5 >> 24) & 3U;
}
