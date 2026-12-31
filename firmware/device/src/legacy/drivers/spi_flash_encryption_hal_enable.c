/* Medius v3.6.2 device | spi_flash_encryption_hal_enable
 * Native entry: 0x40392eb8. Function-byte SHA-256:
 * 2f8a419fb2ba9ef5350820ac15afa36fdae718564bd4c32c4561d85941f56ee1
 * Reviewed source: v3.4.7 device/drivers/flash_encryption.c, 0x403898fc.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Inline reconstruction utilities retain native MMIO barriers; no additional
 * firmware function entry is represented by this helper. */
static __inline__ __attribute__((always_inline)) void flash_encryption_barrier(void)
{
    __asm__ volatile ("memw" ::: "memory");
}

/* Original function-byte SHA-256:
 * 0563c3c8c6c294b2dddac97d20a948e6b267c32387e2ace35e9038874061e176. */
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
