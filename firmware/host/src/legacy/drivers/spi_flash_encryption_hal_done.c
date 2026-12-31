/* Medius v3.6.2 host | spi_flash_encryption_hal_done
 * Native entry: 0x4038450c. Function-byte SHA-256:
 * 5f3b29a8a55153341a6f51d01163c3fc4407bd79f4810d4319d886df2a0b8f36
 * Reviewed source: v3.4.7 host/drivers/flash_encryption.c, 0x403848f8.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Inline reconstruction utilities retain native MMIO barriers; no additional
 * firmware function entry is represented by this helper. */
static __inline__ __attribute__((always_inline)) void flash_encryption_barrier(void)
{
    __asm__ volatile ("memw" ::: "memory");
}

/* Original function-byte SHA-256:
 * b3e10cb3b00920e4619c7c388a7a9ac96955d311ba0cc2da504bbcbc9827e64b. */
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
