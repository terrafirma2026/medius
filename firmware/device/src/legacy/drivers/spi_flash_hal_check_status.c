/* Medius v3.6.2 device | spi_flash_hal_check_status
 * Native entry: 0x40394290. Function-byte SHA-256:
 * b85b9fe285059a1661c11f33744b0cfa2fbe1e27758593723f8ebc10185461ba
 * Reviewed source: v3.4.7 device/drivers/flash_host_commands.c, 0x4038abdc.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Inline reconstruction utilities retain native barriers and the unguarded
 * unsigned remainder instruction. Neither helper adds a firmware entry. */
static __inline__ __attribute__((always_inline)) void flash_command_barrier(void)
{
    __asm__ volatile ("memw" ::: "memory");
}

/* Original function-byte SHA-256:
 * b85b9fe285059a1661c11f33744b0cfa2fbe1e27758593723f8ebc10185461ba. */
/* Cache host->spi; MEMW/read the whole MSPI CMD word, then MEMW/read
 * SUS_STATUS at +0xa4. Return bit 0 iff CMD==0, plus bit 1 iff suspend-status
 * bit 0 is set. The samples are sequential, not atomic: 0..3 can be returned.
 * No USR-only test, waiting, clearing, pointer validation or lock occurs. */
unsigned int spi_flash_hal_check_status(FlashHostView *host)
{
    volatile MspiRegisters *regs =
        (volatile MspiRegisters *)((const volatile FlashHostView *)host)->spi;
    flash_command_barrier();
    unsigned int command = regs->cmd;
    flash_command_barrier();
    unsigned int suspended = regs->suspend_status;
    return (unsigned int)(command == 0) | ((suspended & 1U) << 1);
}
