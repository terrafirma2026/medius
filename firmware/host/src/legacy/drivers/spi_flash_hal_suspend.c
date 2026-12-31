/* Medius v3.6.2 host | spi_flash_hal_suspend
 * Native entry: 0x4038592c. Function-byte SHA-256:
 * 4e79b128494dd4905c3c8d9770be10af132392573ce094d19685983668532b8b
 * Reviewed source: v3.4.7 host/drivers/flash_host_commands.c, 0x40385ba0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Inline reconstruction utilities retain native barriers and the unguarded
 * unsigned remainder instruction. Neither helper adds a firmware entry. */
static __inline__ __attribute__((always_inline)) void flash_command_barrier(void)
{
    __asm__ volatile ("memw" ::: "memory");
}

/* Original function-byte SHA-256:
 * 4e79b128494dd4905c3c8d9770be10af132392573ce094d19685983668532b8b. */
/* Set MSPI FLASH_PES bit 1 at +0x9c using separate MEMW/read and MEMW/write,
 * then reload driver->poll_cmd_done and call it. The peripheral and callback
 * are unchecked; no automatic-suspend setup, status result or timeout. */
void spi_flash_hal_suspend(FlashHostView *host)
{
    const volatile FlashHostView *host_context = host;
    volatile MspiRegisters *registers = (volatile MspiRegisters *)host_context->spi;
    flash_command_barrier();
    unsigned int suspend_command_value = registers->flash_suspend_command;
    flash_command_barrier();
    registers->flash_suspend_command = suspend_command_value | 2U;
    host_context->driver->poll_cmd_done(host);
}
