/* Medius v3.6.2 host | periph_rcc_enter
 * Native entry: 0x403860c4. Function-byte SHA-256:
 * e13e8dfb9d594e410e794caea866db54844bd112702919f36dbfc7ff6c041a0d
 * Reviewed source: v3.4.7 host/platform/clock.c, 0x403767d8.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 1ed3c1302f21036de66c601f28a3c5239e7ab62c4c4d27d7f81fae77302aef76. */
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
