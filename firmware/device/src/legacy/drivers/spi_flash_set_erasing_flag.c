/* Medius v3.6.2 device | spi_flash_set_erasing_flag
 * Native entry: 0x4039f04c. Function-byte SHA-256:
 * fce5857fd6a108f0bd9240c935ad3231dd3977fca116a0f535cddc6395a623e6
 * Reviewed source: v3.4.7 device/drivers/flash.c, 0x4038fdec.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x4038fdec.
 *
 * Stores the one-byte flash-erasing state used by the brownout-reset predicate. No lock, flash
 * operation or hardware status read is supplied.
 *
 * Called by: main_flash_op_status.
 *
 * Original function-byte SHA-256:
 * 69cd1ccdbd1de958debe39a8bff4170730d3e3d67ef15cdcfeaca2690f6d5dec.
 */

/* Reference: ESP-IDF v5.4.4 components/spi_flash/flash_brownout_hook.c. */

/*
 * erasing: Boolean software erase-state value used by the brownout reset predicate.
 * Returns: Nothing.
 * Requirements/effects: Stores one software flag. Does not issue flash operations, sample hardware
 *   status or acquire a lock.
 */

void spi_flash_set_erasing_flag(bool erasing)

{
  flash_erasing = erasing;
  return;
}
