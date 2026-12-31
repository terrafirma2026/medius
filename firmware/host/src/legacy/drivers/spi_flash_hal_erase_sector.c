/* Medius v3.6.2 host | spi_flash_hal_erase_sector
 * Native entry: 0x4038534c. Function-byte SHA-256:
 * 7e061aa0f092e1358b35c9f7fe5b9f661f5fa307df0a9a91f408d28d1ed72043
 * Reviewed source: v3.4.7 host/drivers/flash_mspi_commands.c, 0x403855fc.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Inline reconstruction utilities retain explicit MEMW and wrapping native
 * register-address arithmetic. These helpers add no firmware entries. */
static __inline__ __attribute__((always_inline)) void mspi_command_barrier(void)
{
    __asm__ volatile ("memw" ::: "memory");
}

/* Original function-byte SHA-256:
 * eb7a4ea66b6dba2c081ea29377558bf147b3b683f361b20c5dc0a0b0a49d8e75. */
/* Set 24-bit addressing by clearing CACHE_FCTRL bit 1, replacing USER1's
 * high six bits with 23, and setting USER ADDR bit 30. Write address&0xffffff,
 * then clear the whole CTRL word. Set CMD sector-erase bit 24. All accesses
 * retain their separate MEMW; unrelated RMW bits remain unchanged. Read host
 * flags after starting: bit 0 skips polling, otherwise use the live callback.
 * No alignment, flash-size, pointer, write-enable or status validation. */
void spi_flash_hal_erase_sector(FlashHostView *host,unsigned int flash_address)
{
    const volatile FlashHostView *host_context = host;
    volatile MspiRegisters *registers = (volatile MspiRegisters *)host_context->spi;
    mspi_command_barrier();
    unsigned int register_value = registers->cache_fctrl;
    mspi_command_barrier();
    registers->cache_fctrl = register_value & ~2U;
    mspi_command_barrier();
    register_value = registers->user1;
    mspi_command_barrier();
    registers->user1 = (register_value & 0x03ffffffU) | 0x5c000000U;
    mspi_command_barrier();
    register_value = registers->user;
    mspi_command_barrier();
    registers->user = register_value | 0x40000000U;
    mspi_command_barrier();
    registers->addr = flash_address & 0x00ffffffU;
    mspi_command_barrier();
    registers->ctrl = 0;
    mspi_command_barrier();
    register_value = registers->cmd;
    mspi_command_barrier();
    registers->cmd = register_value | 0x01000000U;
    if ((host_context->flags & 1U) == 0)
        host_context->driver->poll_cmd_done(host);
}
