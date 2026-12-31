/* Medius v3.6.2 host | periph_rcc_exit
 * Native entry: 0x403860d8. Function-byte SHA-256:
 * dc7e352e793ee8a25d6ca5c2054cc127a54e8ce8bf61aafddb8158662e8cb9cc
 * Reviewed source: v3.4.7 host/platform/clock.c, 0x403767ec.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * b13797c4db57a6f47ffa41e5dd9851c124d84234c7eda80602b4f28d2a44a64f. */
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
