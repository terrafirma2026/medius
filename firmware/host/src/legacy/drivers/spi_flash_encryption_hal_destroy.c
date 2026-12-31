/* Medius v3.6.2 host | spi_flash_encryption_hal_destroy
 * Native entry: 0x40384530. Function-byte SHA-256:
 * ee6aa0299cb57fec4072e8fcc0f0a2f71b3998bcd9b5fd4a71a303903b7c75e8
 * Reviewed source: v3.4.7 host/drivers/flash_encryption.c, 0x4038491c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Inline reconstruction utilities retain native MMIO barriers; no additional
 * firmware function entry is represented by this helper. */
static __inline__ __attribute__((always_inline)) void flash_encryption_barrier(void)
{
    __asm__ volatile ("memw" ::: "memory");
}

/* Original function-byte SHA-256:
 * a2ce8c589418eebabc4fdb20a1e7e11461f9f7dec658fa290b4f064e6c4da4a5. */
/* MEMW/write XTS destroy1 to request ciphertext destruction. No polling,
 * plaintext overwrite, disable, locking or returned completion status. */
void spi_flash_encryption_hal_destroy(void)
{
    flash_encryption_barrier();
    XTS_AES_REGISTERS->destroy = 1;
}
