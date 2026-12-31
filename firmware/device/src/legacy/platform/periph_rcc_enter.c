/* Medius v3.6.2 device | periph_rcc_enter
 * Native entry: 0x40394af0. Function-byte SHA-256:
 * 25b977638bb6dc94af8b54732ef0b5b4b881e683a427b6b06a9630389a948fa6
 * Reviewed source: v3.4.7 device/platform/clock.c, 0x40376b88.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 85f03b1aeca27b8e9c3c18432503b7ea58a10469562a7352594b953fb3fa0d0a. */
/*
 * Queries ISR context, discards that result, then calls the common port
 * critical-section entry with the peripheral clock/reset mux and -1 timeout.
 * The acquisition result is discarded and the lock is left held on return.
 * No local ISR branch, clock write or reset is performed; pair with exit.
 */
void periph_rcc_enter(void)
{
    (void)xPortInIsrContext();
    (void)xPortEnterCriticalTimeout(PERIPHERAL_RCC_LOCK, -1);
}
