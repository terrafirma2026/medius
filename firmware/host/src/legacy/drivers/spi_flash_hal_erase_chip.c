/* Medius v3.6.2 host | spi_flash_hal_erase_chip
 * Native entry: 0x40385324. Function-byte SHA-256:
 * 969ea4bb01a4da490f7590db00e3ad7ffb30a2b1357f8d5a8a8e02ae4f8fe3c3
 * Reviewed source: v3.4.7 host/drivers/flash_mspi_commands.c, 0x403855d4.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Inline reconstruction utilities retain explicit MEMW and wrapping native
 * register-address arithmetic. These helpers add no firmware entries. */
static __inline__ __attribute__((always_inline)) void mspi_command_barrier(void)
{
    __asm__ volatile ("memw" ::: "memory");
}

/* Original function-byte SHA-256:
 * 65ae566bfeed756104f9eb8785fbd55b75128173df7a0997a967f81df3581065. */
/* MEMW/read CMD then MEMW/write old CMD OR chip-erase bit 22. Afterwards read
 * live host flags: bit 0 set skips polling; otherwise reload driver +0x40 and
 * call poll_cmd_done(host). No write-enable, ready-status or bounds checks.
 * Peripheral command completion is distinct from flash erase completion. */
void spi_flash_hal_erase_chip(FlashHostView *host)
{
    const volatile FlashHostView *host_context = host;
    volatile MspiRegisters *registers = (volatile MspiRegisters *)host_context->spi;
    mspi_command_barrier();
    unsigned int command_register_value = registers->cmd;
    mspi_command_barrier();
    registers->cmd = command_register_value | 0x00400000U;
    if ((host_context->flags & 1U) == 0)
        host_context->driver->poll_cmd_done(host);
}
