/* Medius v3.6.2 host | panic_get_address
 * Native entry: 0x4202616c. Function-byte SHA-256:
 * 601dd368d57d584745de4090efbd6889a15782a91f3ca0aa0465305c2e71e408
 * Reviewed source: v3.4.7 host/platform/panic.c, 0x4201e768.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 601dd368d57d584745de4090efbd6889a15782a91f3ca0aa0465305c2e71e408. */
/* Read and return exactly the saved exception-frame PC word at +4.
 * No PC normalization, executable-address check, MEMW or null validation. */
unsigned int panic_get_address(const void *frame)
{
    return (unsigned int)((const volatile XtensaExceptionFrame *)frame)->pc;
}
