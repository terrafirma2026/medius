/* Medius v3.6.2 device | spi_flash_hal_gpspi_poll_cmd_done
 * Native entry: 0x40393660. Function-byte SHA-256:
 * e595bad14bb408da79037841b3323d2785eda654e9c07daf12c36f2e58e60ddf
 * Reviewed source: v3.4.7 device/drivers/flash_host_device.c, 0x4038a07c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Inline reconstruction utilities preserve each native MEMW separately.
 * This helper does not represent an additional firmware entry. */
static __inline__ __attribute__((always_inline)) void gpspi_flash_barrier(void)
{
    __asm__ volatile ("memw" ::: "memory");
}

/* Original function-byte SHA-256:
 * e595bad14bb408da79037841b3323d2785eda654e9c07daf12c36f2e58e60ddf. */
/* Cache host->spi once, then MEMW/read CMD until USR bit 24 clears. Unlimited
 * busy wait without timeout, yield, error bits, own lock or returned status. */
void spi_flash_hal_gpspi_poll_cmd_done(FlashHostView *host)
{
    volatile GpspiFlashRegisters *regs =
        (volatile GpspiFlashRegisters *)((const volatile FlashHostView *)host)->spi;
    unsigned int command;
    do {
        gpspi_flash_barrier();
        command = regs->cmd;
    } while ((command & 0x1000000U) != 0);
}
