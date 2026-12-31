/* Medius v3.6.2 host | spi_flash_hal_gpspi_poll_cmd_done
 * Native entry: 0x40384cc0. Function-byte SHA-256:
 * e595bad14bb408da79037841b3323d2785eda654e9c07daf12c36f2e58e60ddf
 * Reviewed source: v3.4.7 host/drivers/flash_host_device.c, 0x40384ffc.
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
    volatile GpspiFlashRegisters *registers =
        (volatile GpspiFlashRegisters *)((const volatile FlashHostView *)host)->spi;
    unsigned int command_register_value;
    do {
        gpspi_flash_barrier();
        command_register_value = registers->cmd;
    } while ((command_register_value & 0x1000000U) != 0);
}
