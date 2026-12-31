/* Medius v3.6.2 host | spi_flash_chip_generic_erase_chip
 * Native entry: 0x403946b0. Function-byte SHA-256:
 * ea296cfe3b9a132b39ab913233b50b89fe3aa21f2da6cfa15eac41ca8fdafad0
 * Reviewed source: v3.4.7 host/drivers/flash_chip_generic_operations.c, 0x4038c50c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Inline reconstruction utilities retain the native optional OS status hook.
 * The helper adds no firmware entry and reloads the table at each call site. */
static __inline__ __attribute__((always_inline)) void
flash_chip_erase_status(EspFlash *chip,unsigned int flags)
{
    const volatile EspFlash *context = chip;
    void (*set_status)(unsigned int) = context->os_functions->set_flash_op_status;
    if (set_status != 0)
        set_status(flags);
}

/* Original function-byte SHA-256:
 * ea296cfe3b9a132b39ab913233b50b89fe3aa21f2da6cfa15eac41ca8fdafad0. */
/* Request write-enable, then wait with idle_timeout only if that succeeded.
 * Both success and 0x106 permit erasure; other preparation errors return.
 * Call optional OS status hook with 1, reload host and invoke erase_chip, then
 * OR busy bit 0 into chip flags. Capture the chip driver before that flag store
 * and use its chip_erase_timeout/wait callback. Afterwards reload optional OS
 * hook and call it with 0. A final wait result 0x106 is replaced by the result
 * of a fresh set_write_protect(true) call; all other results pass through.
 * No local bounds/timeout/lock, command result or unconditional restoration. */
int spi_flash_chip_generic_erase_chip(EspFlash *chip)
{
    volatile EspFlash *context = chip;
    int result = context->chip_driver->set_chip_write_protect(chip,0);
    if (result == 0) {
        const volatile FlashChipDriverView *driver = context->chip_driver;
        const volatile FlashTimeouts *timeouts = driver->timeout;
        int (*wait_idle)(EspFlash *,unsigned int) = driver->wait_idle;
        result = wait_idle(chip,timeouts->idle_timeout);
    }
    if (result != 0 && result != 0x106)
        return result;
    flash_chip_erase_status(chip,1);
    FlashHostView *host = context->host;
    ((const volatile FlashHostView *)host)->driver->erase_chip(host);
    unsigned int flags = context->flags;
    const volatile FlashChipDriverView *driver = context->chip_driver;
    context->flags = flags | 1U;
    const volatile FlashTimeouts *timeouts = driver->timeout;
    int (*wait_idle)(EspFlash *,unsigned int) = driver->wait_idle;
    result = wait_idle(chip,timeouts->chip_erase_timeout);
    flash_chip_erase_status(chip,0);
    if (result == 0x106)
        result = context->chip_driver->set_chip_write_protect(chip,1);
    return result;
}
