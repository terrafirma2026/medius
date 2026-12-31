/* Medius v3.6.2 host | efuse_hal_flash_encryption_enabled
 * Native entry: 0x40376078. Function-byte SHA-256:
 * dcb9ae05e97ec29134eb127101e61b7f92de85a3ad326253fbd5572770c5aac6
 * Reviewed source: v3.4.7 host/platform/efuse.c, 0x403760a0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 6a2ab2d03099743700271bcc7771bb648c93ced5e98aaeb904d5245dd75b80f6. */
/*
 * MEMW/reads REPEAT_DATA1 once, extracts SPI_BOOT_CRYPT_CNT bits18..20 and
 * XORs its individual low bits while shifting that cached value right.
 * Returns true for odd set-bit parity, false for even parity including zero.
 * No further MMIO reads, eFuse writes or image/flash integrity test occurs.
 */
bool efuse_hal_flash_encryption_enabled(void)
{
    memw();
    unsigned int count = (EFUSE_READ_REGISTERS->rd_repeat_data1 >> 18) & 7U;
    unsigned int parity = 0;
    while (count != 0) {
        parity ^= count & 1U;
        count >>= 1;
    }
    return parity != 0;
}
