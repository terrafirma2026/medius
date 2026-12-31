/* Medius v3.6.2 host | spi_flash_encryption_hal_enable
 * Native entry: 0x40384490. Function-byte SHA-256:
 * 541ca1a6f59663d08bc5b1961d06b19a52fb556f57fca734fcfb2f3c806c83bf
 * Reviewed source: v3.4.7 host/drivers/flash_encryption.c, 0x4038487c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Inline reconstruction utilities retain native MMIO barriers; no additional
 * firmware function entry is represented by this helper. */
static __inline__ __attribute__((always_inline)) void flash_encryption_barrier(void)
{
    __asm__ volatile ("memw" ::: "memory");
}

/* Original function-byte SHA-256:
 * 9a79d68891859e5752ad384fd1fde1c626d3298d3ead4019e1e309889e425234. */
/* Set SYSTEM manual encryption enable bits0(SPI) and3(download), then select
 * FLASH destination0 at XTS_AES+0x44. Preserve other SYSTEM bits. Three MEMWs;
 * no lock, key loading, current-state check or status result. */
void spi_flash_encryption_hal_enable(void)
{
    flash_encryption_barrier();
    unsigned int control = *SYSTEM_EXTERNAL_ENCRYPT_CONTROL;
    flash_encryption_barrier();
    *SYSTEM_EXTERNAL_ENCRYPT_CONTROL = control | 9U;
    flash_encryption_barrier();
    XTS_AES_REGISTERS->destination = 0;
}
