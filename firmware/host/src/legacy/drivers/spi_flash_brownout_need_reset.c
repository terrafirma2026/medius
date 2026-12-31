/* Medius v3.6.2 host | spi_flash_brownout_need_reset
 * Native entry: 0x4039337c. Function-byte SHA-256:
 * e15bda63958c7d962f08565956573a15e03b867563a1cc7d4b7482eb64331bcf
 * Reviewed source: v3.4.7 host/drivers/flash.c, 0x4038bbc0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x4038bbc0.
 *
 * Returns zero when the startup-selected reset flag is zero; otherwise returns the raw erase-
 * state byte without Boolean normalization. It reads software state, not flash status, and does
 * not acknowledge or clear either flag.
 *
 * Called by: rtc_brownout_isr_handler.
 *
 * Original function-byte SHA-256:
 * 240396a213d46b8d4a10105141d7cfe39cfb2a9ffc48859606b35402c0d30c9a.
 */

/* Reference: ESP-IDF v5.4.4 components/spi_flash/flash_brownout_hook.c. */

/*
 * Returns: 0 when reset-needed is zero; otherwise returns the raw erasing byte unchanged.
 * Requirements/effects: Reads software flags without clearing them or changing hardware. A true
 *   result requests the caller reset path, not proof that flash has already reset.
 */

unsigned char spi_flash_brownout_need_reset(void)
{
    unsigned char reset_needed = FLASH_BROWNOUT_RESET_NEEDED;
    if (reset_needed != 0)
        return FLASH_ERASE_IN_PROGRESS;
    return reset_needed;
}
