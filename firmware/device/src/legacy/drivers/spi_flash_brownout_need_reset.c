/* Medius v3.6.2 device | spi_flash_brownout_need_reset
 * Native entry: 0x4039f058. Function-byte SHA-256:
 * fac4f9e2eeae2c32acc38533ccf0b835426726d9b8f41cb9f3796d8a00ebd92a
 * Reviewed source: v3.4.7 device/drivers/flash.c, 0x4038fdf8.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x4038fdf8.
 *
 * Returns true only when the startup-selected flash-brownout-reset flag and the current flash-
 * erasing flag are both true. It reads software state, not flash status, and does not acknowledge
 * or clear either flag.
 *
 * Called by: rtc_brownout_isr_handler.
 *
 * Original function-byte SHA-256:
 * 898a2feea233c749d5329bc06019ff5d2f1138246de90b92fa4364817c8c4123.
 */

/* Reference: ESP-IDF v5.4.4 components/spi_flash/flash_brownout_hook.c. */

/*
 * Returns: true only when both startup-selected reset-needed and current erasing flags are true.
 * Requirements/effects: Reads software flags without clearing them or changing hardware. A true
 *   result requests the caller reset path, not proof that flash has already reset.
 */

bool spi_flash_brownout_need_reset(void)

{
  FlashStateFlag reset_required;

  reset_required = false;
  if (flash_brownout_needs_reset) {
    reset_required = flash_erasing;
  }
  return reset_required;
}
