/* Medius v3.6.2 host | spi_flash_hal_set_write_protect
 * Native entry: 0x40385504. Function-byte SHA-256:
 * 46d04342907ea51ad9e33054d612025799dede9b9d314bab411c589b0d503510
 * Reviewed source: v3.4.7 host/drivers/flash_mspi_commands.c, 0x40385784.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Inline reconstruction utilities retain explicit MEMW and wrapping native
 * register-address arithmetic. These helpers add no firmware entries. */
static __inline__ __attribute__((always_inline)) void mspi_command_barrier(void)
{
    __asm__ volatile ("memw" ::: "memory");
}

/* Original function-byte SHA-256:
 * 082b4966943d96f0360f8aa15a7f9f1902a7c96981333dbdf81f0b8f390ad64d. */
/* Read CMD once with MEMW. The low argument byte selects WRDI bit 29 when
 * nonzero, WREN bit 30 when zero; MEMW/write old CMD OR that bit. Reload and
 * call poll_cmd_done after the write, then always return 0. No status/protection
 * verification, block-protect register programming or auto-suspend skip. */
int spi_flash_hal_set_write_protect(FlashHostView *host,unsigned char write_protect_enabled)
{
    const volatile FlashHostView *host_context = host;
    volatile MspiRegisters *registers = (volatile MspiRegisters *)host_context->spi;
    mspi_command_barrier();
    unsigned int command_register_value = registers->cmd;
    unsigned int write_latch_command = write_protect_enabled != 0 ? 0x20000000U : 0x40000000U;
    mspi_command_barrier();
    registers->cmd = command_register_value | write_latch_command;
    host_context->driver->poll_cmd_done(host);
    return 0;
}
