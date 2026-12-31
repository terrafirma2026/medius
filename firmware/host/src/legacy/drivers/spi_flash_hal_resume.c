/* Medius v3.6.2 host | spi_flash_hal_resume
 * Native entry: 0x40385908. Function-byte SHA-256:
 * 384e8f93016f91a338af236cc4f4e37a105efdf50c5a4460456253f8d7999c6a
 * Reviewed source: v3.4.7 host/drivers/flash_host_commands.c, 0x40385b7c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Inline reconstruction utilities retain native barriers and the unguarded
 * unsigned remainder instruction. Neither helper adds a firmware entry. */
static __inline__ __attribute__((always_inline)) void flash_command_barrier(void)
{
    __asm__ volatile ("memw" ::: "memory");
}

/* Original function-byte SHA-256:
 * 384e8f93016f91a338af236cc4f4e37a105efdf50c5a4460456253f8d7999c6a. */
/* MEMW/read +0x9c and MEMW/write its old value OR bit 0 (MSPI FLASH_PER).
 * Then reload host->driver and call poll_cmd_done at +0x40 with this host.
 * This uses the MSPI offset unconditionally, even when reached through the
 * GPSPI driver table. No peripheral-type check, timeout, lock or status. */
void spi_flash_hal_resume(FlashHostView *host)
{
    const volatile FlashHostView *host_context = host;
    volatile MspiRegisters *registers = (volatile MspiRegisters *)host_context->spi;
    flash_command_barrier();
    unsigned int suspend_command_value = registers->flash_suspend_command;
    flash_command_barrier();
    registers->flash_suspend_command = suspend_command_value | 1U;
    host_context->driver->poll_cmd_done(host);
}
