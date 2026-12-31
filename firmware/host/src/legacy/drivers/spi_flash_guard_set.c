/* Medius v3.6.2 host | spi_flash_guard_set
 * Native entry: 0x40375764. Function-byte SHA-256:
 * c54969ce559e5700780dd6916d6ab21ee1355af5b36b549a3cc96aa42d3bcd35
 * Reviewed source: v3.4.7 host/drivers/flash_support.c, 0x4037c668.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 54640dca4463a46bb168b675aeca7a3434b5062c0de53e591caf23d9cbbe0450. */
/* Replace guard-table pointer at0x3fccbb70 with one WORD store. Accept NULL;
 * no table copy, callback call, ownership, explicit barrier or synchronization. */
void spi_flash_guard_set(const FlashGuardFunctions *guard_functions)
{
    FLASH_GUARD = guard_functions;
}
