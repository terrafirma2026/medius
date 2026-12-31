/* Medius v3.6.2 device | spi_flash_encryption_hal_done
 * Native entry: 0x40392f38. Function-byte SHA-256:
 * 29e7b79de2c43ae1787e9e035307087d3ecffbcd380c85bce7c62d67e9491b16
 * Reviewed source: v3.4.7 device/drivers/flash_encryption.c, 0x40389978.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Inline reconstruction utilities retain native MMIO barriers; no additional
 * firmware function entry is represented by this helper. */
static __inline__ __attribute__((always_inline)) void flash_encryption_barrier(void)
{
    __asm__ volatile ("memw" ::: "memory");
}

/* Original function-byte SHA-256:
 * 64f06239288625820c1f393349119aa95f0c0fcf59af973a8682b2808e692532. */
/* MEMW/read state repeatedly while it equals1(calculating), then MEMW/write
 * release1 and MEMW/read repeatedly until state3(result accessible to SPI).
 * Exact WORD comparisons, no masks, timeout, yield, error/status or lock.
 * An initial state other than1 immediately proceeds to the release write. */
void spi_flash_encryption_hal_done(void)
{
    unsigned int state;
    do {
        flash_encryption_barrier();
        state = XTS_AES_REGISTERS->state;
    } while (state == 1);
    flash_encryption_barrier();
    XTS_AES_REGISTERS->release = 1;
    do {
        flash_encryption_barrier();
        state = XTS_AES_REGISTERS->state;
    } while (state != 3);
}
