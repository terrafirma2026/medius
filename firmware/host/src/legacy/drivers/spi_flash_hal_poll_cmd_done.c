/* Medius v3.6.2 host | spi_flash_hal_poll_cmd_done
 * Native entry: 0x403858d8. Function-byte SHA-256:
 * 8ccacccbf4d679bc9dd40b79604a5764e2dbb1f64d913ed25631b6c8c2a71477
 * Reviewed source: v3.4.7 host/drivers/flash_host_commands.c, 0x40385b4c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Inline reconstruction utilities retain native barriers and the unguarded
 * unsigned remainder instruction. Neither helper adds a firmware entry. */
static __inline__ __attribute__((always_inline)) void flash_command_barrier(void)
{
    __asm__ volatile ("memw" ::: "memory");
}

/* Original function-byte SHA-256:
 * 8ccacccbf4d679bc9dd40b79604a5764e2dbb1f64d913ed25631b6c8c2a71477. */
/* Cache the peripheral once and MEMW/read the entire CMD word until zero.
 * Other command bits also keep this loop busy. No timeout, yield or lock. */
void spi_flash_hal_poll_cmd_done(FlashHostView *host)
{
    volatile MspiRegisters *registers =
        (volatile MspiRegisters *)((const volatile FlashHostView *)host)->spi;
    unsigned int command_register_value;
    do {
        flash_command_barrier();
        command_register_value = registers->cmd;
    } while (command_register_value != 0);
}
