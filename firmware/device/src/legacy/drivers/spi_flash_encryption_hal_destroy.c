/* Medius v3.6.2 device | spi_flash_encryption_hal_destroy
 * Native entry: 0x40392f5c. Function-byte SHA-256:
 * c283faa0c81849577e6ede9fa7cbe25ab964497ac2575f47f15fb09cb3a78967
 * Reviewed source: v3.4.7 device/drivers/flash_encryption.c, 0x4038999c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Inline reconstruction utilities retain native MMIO barriers; no additional
 * firmware function entry is represented by this helper. */
static __inline__ __attribute__((always_inline)) void flash_encryption_barrier(void)
{
    __asm__ volatile ("memw" ::: "memory");
}

/* Original function-byte SHA-256:
 * fe93830ed341748aa7f56c6f57b16675482903a61f136f9f8cad2a3a5469e899. */
/* MEMW/write XTS destroy1 to request ciphertext destruction. No polling,
 * plaintext overwrite, disable, locking or returned completion status. */
void spi_flash_encryption_hal_destroy(void)
{
    flash_encryption_barrier();
    XTS_AES_REGISTERS->destroy = 1;
}
