/* Medius v3.6.2 host | spi_flash_encryption_hal_disable
 * Native entry: 0x403844b4. Function-byte SHA-256:
 * 9e2cdfc70dd51fd6f453768a313e9c288ed8dd6cf663ec5ba109d802e250683f
 * Reviewed source: v3.4.7 host/drivers/flash_encryption.c, 0x403848a0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Inline reconstruction utilities retain native MMIO barriers; no additional
 * firmware function entry is represented by this helper. */
static __inline__ __attribute__((always_inline)) void flash_encryption_barrier(void)
{
    __asm__ volatile ("memw" ::: "memory");
}

/* Original function-byte SHA-256:
 * fe372edd236a1608c2ffda68bac69725e5d7831da0501733d2947e793468a83a. */
/* Clear only SYSTEM SPI manual-encryption bit0, retaining download bit3 and
 * all other control bits. Two MEMWs. Does not destroy the ciphertext or wait. */
void spi_flash_encryption_hal_disable(void)
{
    flash_encryption_barrier();
    unsigned int control = *SYSTEM_EXTERNAL_ENCRYPT_CONTROL;
    flash_encryption_barrier();
    *SYSTEM_EXTERNAL_ENCRYPT_CONTROL = control & ~1U;
}
