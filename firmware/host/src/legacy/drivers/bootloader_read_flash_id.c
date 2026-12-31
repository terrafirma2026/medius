/* Medius v3.6.2 host | bootloader_read_flash_id
 * Native entry: 0x4038182c. Function-byte SHA-256:
 * 7569d78ebc0a3cc04e4bce373a4652521c958fd5df40eb7dd7cc9e048bc3c801
 * Reviewed source: v3.4.7 host/drivers/flash.c, 0x4037c1a0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x4037c1a0.
 *
 * Issues JEDEC read-ID command0x9f with24 receive bits and no address/transmit payload, then
 * swaps response bytes0 and2 into vendor/type/capacity order. Returns only24 bits and no separate
 * transport status.
 *
 * Calls: bootloader_flash_execute_command_common.
 *
 * Called by: flash_update_rom_chip_id.
 *
 * Original function-byte SHA-256:
 * abe17a50c59e042ddded46ac2e53911615f870f20dc029512aed294f3dd7d4da.
 */

/* Reference: ESP-IDF v5.4.4
   components/bootloader_support/bootloader_flash/src/bootloader_flash.c. */

/*
 * Returns: Normalized24-bit JEDEC identifier with vendor/type/capacity byte order.
 * Requirements/effects: Issues command0x9f with24 receive bits through the shared command helper.
 *   Caller supplies exclusion; this wrapper exposes no independent status.
 */

unsigned int bootloader_read_flash_id(void)
{
  unsigned int response = bootloader_flash_execute_command_common(0x9f, 0, 0, 0, 0, 0, 24);
  return ((response & 0xffU) << 16) | (response & 0xff00U) | ((response >> 16) & 0xffU);
}
