/* Medius v3.6.2 host | spi_flash_set_erasing_flag
 * Native entry: 0x40393370. Function-byte SHA-256:
 * fca59c45d52656c45fa4e8b2070af159ac49075b7b39cd0ab4a7b5e6edb94a11
 * Reviewed source: v3.4.7 host/drivers/flash.c, 0x4038bbb4.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x4038bbb4.
 *
 * Stores the one-byte flash-erasing state used by the brownout-reset predicate. No lock, flash
 * operation or hardware status read is supplied.
 *
 * Called by: main_flash_op_status.
 *
 * Original function-byte SHA-256:
 * 201e0392df3318e7bfdf8b33be506b31b3f522a36018dec2f83ebbf0748f15ab.
 */

/* Reference: ESP-IDF v5.4.4 components/spi_flash/flash_brownout_hook.c. */

/*
 * erasing_state: Raw low8 software erase-state byte, stored unchanged without Boolean normalization.
 * Returns: Nothing.
 * Requirements/effects: Stores one software flag. Does not issue flash operations, sample hardware
 *   status or acquire a lock.
 */

void spi_flash_set_erasing_flag(unsigned char erasing_state)
{
    FLASH_ERASE_IN_PROGRESS = erasing_state;
}
