/* Medius v3.6.2 device | periph_rcc_exit
 * Native entry: 0x40394b04. Function-byte SHA-256:
 * 1aea1142e15be1c2ad329c7c6a69748488bb1d466cbf3ef099b2e3b0a9b23906
 * Reviewed source: v3.4.7 device/platform/clock.c, 0x40376b9c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 3b2f949e017dc927f26d07a5d52e603d40ea21dc6f6dd44d0648c10c9a437902. */
/*
 * Queries ISR context and discards its result, then calls the common port
 * critical-section exit for the peripheral clock/reset mux. The caller must
 * hold this mux on the current CPU. No local ISR dispatch or register write.
 */
void periph_rcc_exit(void)
{
    (void)xPortInIsrContext();
    vPortExitCritical(PERIPHERAL_RCC_LOCK);
}
