/* Medius v3.6.2 host | spi_flash_hal_gpspi_check_status
 * Native entry: 0x40384ce0. Function-byte SHA-256:
 * 79038558161d336195f94eedc6350e3a20875263e0ba768306f43a23fae732d7
 * Reviewed source: v3.4.7 host/drivers/flash_host_device.c, 0x4038501c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Inline reconstruction utilities preserve each native MEMW separately.
 * This helper does not represent an additional firmware entry. */
static __inline__ __attribute__((always_inline)) void gpspi_flash_barrier(void)
{
    __asm__ volatile ("memw" ::: "memory");
}

/* Original function-byte SHA-256:
 * 79038558161d336195f94eedc6350e3a20875263e0ba768306f43a23fae732d7. */
/* Cache host->spi, MEMW/read CMD and return 1 iff USR bit 24 is clear, else 0.
 * This specialization returns an idle predicate, not a complete status mask.
 * No other register, wait, error handling or lock; host pointer is unchecked. */
unsigned int spi_flash_hal_gpspi_check_status(FlashHostView *host)
{
    volatile GpspiFlashRegisters *registers =
        (volatile GpspiFlashRegisters *)((const volatile FlashHostView *)host)->spi;
    gpspi_flash_barrier();
    unsigned int command_register_value = registers->cmd;
    return ((command_register_value >> 24) & 1U) ^ 1U;
}
