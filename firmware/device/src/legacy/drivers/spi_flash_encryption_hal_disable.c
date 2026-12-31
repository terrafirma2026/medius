/* Medius v3.6.2 device | spi_flash_encryption_hal_disable
 * Native entry: 0x40392edc. Function-byte SHA-256:
 * ff0646cfa252b44a71a9ab55b9d5b192c4677a3330674b0f610c993d63b7bb05
 * Reviewed source: v3.4.7 device/drivers/flash_encryption.c, 0x40389920.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Inline reconstruction utilities retain native MMIO barriers; no additional
 * firmware function entry is represented by this helper. */
static __inline__ __attribute__((always_inline)) void flash_encryption_barrier(void)
{
    __asm__ volatile ("memw" ::: "memory");
}

/* Original function-byte SHA-256:
 * cfdc3b20a8cbe657550474116ac2cef8fe6b730e55b46c0a53216f0d2ad02fcd. */
/* Clear only SYSTEM SPI manual-encryption bit0, retaining download bit3 and
 * all other control bits. Two MEMWs. Does not destroy the ciphertext or wait. */
void spi_flash_encryption_hal_disable(void)
{
    flash_encryption_barrier();
    unsigned int control = *SYSTEM_EXTERNAL_ENCRYPT_CONTROL;
    flash_encryption_barrier();
    *SYSTEM_EXTERNAL_ENCRYPT_CONTROL = control & ~1U;
}
