/* Medius v3.6.2 device | main_flash_op_status
 * Native entry: 0x403a117c. Function-byte SHA-256:
 * c63cfe4377e0945e561fcc0022394e456398203347cfafe92cc6023e9e58e200
 * Reviewed source: v3.4.7 device/drivers/flash.c, 0x4037eaa4.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x4037eaa4.
 *
 * Extracts operation flag bit 0 and forwards it as the one-byte flash-erasing state used by the
 * brownout-reset predicate. It performs no erase itself and returns no status.
 *
 * Calls: spi_flash_set_erasing_flag.
 *
 * Original function-byte SHA-256:
 * 7c1599f62d45cd851a27efb7ec41190662c9eb88a23d44dd57e9bb9603271ae0.
 */

/* Reference: ESP-IDF v5.4.4 components/spi_flash/spi_flash_os_func_app.c. */

/*
 * flags: Operation flags; only bit0 is forwarded as the flash-erasing state.
 * Returns: Nothing.
 * Requirements/effects: Updates brownout-related erase-state tracking through
 *   spi_flash_set_erasing_flag; performs no flash erase itself.
 */

void main_flash_op_status(uint flags)

{
  spi_flash_set_erasing_flag((bool)((byte)flags & 1));
  return;
}
