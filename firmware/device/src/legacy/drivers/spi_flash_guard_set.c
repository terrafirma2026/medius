/* Medius v3.6.2 device | spi_flash_guard_set
 * Native entry: 0x40375c5c. Function-byte SHA-256:
 * 0b43c5df253a0cb7b889a85eae934b28fac629f1b8a66e9c1dd5ecbfb6f93c1c
 * Reviewed source: v3.4.7 device/drivers/flash_support.c, 0x4037df00.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * ac77edd48a304ab01ab6174d4d761a8740e34dc1c194f80977424fbcfa62b236. */
/* Replace guard-table pointer at0x3fcd8660 with one WORD store. Accept NULL;
 * no table copy, callback call, ownership, explicit barrier or synchronization. */
void spi_flash_guard_set(const FlashGuardFunctions *functions)
{
    FLASH_GUARD = functions;
}
