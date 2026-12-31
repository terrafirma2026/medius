/* Medius v3.6.2 host | main_flash_op_status
 * Native entry: 0x40395654. Function-byte SHA-256:
 * 95f4dfeb3317ef6321e2ab3f622b6d25948598fb2004f8b84cd46323848635d0
 * Reviewed source: v3.4.7 host/drivers/flash.c, 0x4037d20c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x4037d20c.
 *
 * Extracts operation flag bit 0 and forwards it as the one-byte flash-erasing state used by the
 * brownout-reset predicate. It performs no erase itself and returns no status.
 *
 * Calls: spi_flash_set_erasing_flag.
 *
 * Original function-byte SHA-256:
 * ed26145519030c78f6360fb1ad8643a01f5a2bddb240a2bf2aa322c26155b26a.
 */

/* Reference: ESP-IDF v5.4.4 components/spi_flash/spi_flash_os_func_app.c. */

/*
 * flags: Operation flags; only bit0 is forwarded as the flash-erasing state.
 * Returns: Nothing.
 * Requirements/effects: Updates brownout-related erase-state tracking through
 *   spi_flash_set_erasing_flag; performs no flash erase itself.
 */

void main_flash_op_status(unsigned int flags)
{
    spi_flash_set_erasing_flag((unsigned char)(flags & 1U));
}
