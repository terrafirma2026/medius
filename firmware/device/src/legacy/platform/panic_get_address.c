/* Medius v3.6.2 device | panic_get_address
 * Native entry: 0x42027e68. Function-byte SHA-256:
 * 601dd368d57d584745de4090efbd6889a15782a91f3ca0aa0465305c2e71e408
 * Reviewed source: v3.4.7 device/platform/panic.c, 0x42020c54.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 601dd368d57d584745de4090efbd6889a15782a91f3ca0aa0465305c2e71e408. */
/* Read the saved exception-frame PC WORD at +4 and return all its bits.
 * No PC normalization, executable-address check, MEMW or NULL validation. */
unsigned int panic_get_address(const void *frame)
{
    return ((const volatile XtensaExceptionFrame *)frame)->pc;
}
