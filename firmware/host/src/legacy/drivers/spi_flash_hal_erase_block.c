/* Medius v3.6.2 host | spi_flash_hal_erase_block
 * Native entry: 0x403853bc. Function-byte SHA-256:
 * 797862e98ef811266dab0cb62dc696fbdf9588becbef098a7b0764d2807d1943
 * Reviewed source: v3.4.7 host/drivers/flash_mspi_commands.c, 0x4038566c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Inline reconstruction utilities retain explicit MEMW and wrapping native
 * register-address arithmetic. These helpers add no firmware entries. */
static __inline__ __attribute__((always_inline)) void mspi_command_barrier(void)
{
    __asm__ volatile ("memw" ::: "memory");
}

/* Original function-byte SHA-256:
 * e3be3ea8abce97d102ba1f13011bb7ed8f24d0fa6d3a15a248f1e49baff3d267. */
/* Same three ordered 24-bit-addressing RMWs as sector erase, then write the
 * masked address and set CMD block-erase bit 23. This path does not clear CTRL.
 * Live host flags bit 0 suppresses polling; otherwise reload the poll callback.
 * No block alignment, range, readiness, write-enable or pointer checks here. */
void spi_flash_hal_erase_block(FlashHostView *host,unsigned int flash_address)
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
    register_value = registers->cmd;
    mspi_command_barrier();
    registers->cmd = register_value | 0x00800000U;
    if ((host_context->flags & 1U) == 0)
        host_context->driver->poll_cmd_done(host);
}
