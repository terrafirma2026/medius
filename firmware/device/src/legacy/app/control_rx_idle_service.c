/* Medius v3.6.2 device | control_rx_idle_service
 * Native entry: 0x4037e3f8. Function-byte SHA-256:
 * 05e3806c4d1ef76ca21669704f4fd491f0f522c75ab96dc1ee591bf3207ddfa8
 * Reviewed source: v3.4.7 device/app/input_runtime.c, 0x42033bc0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Device output caches, endpoint priorities and input service. */

/* Original function-byte SHA-256:
 * d145ab78ea0fccc187423ab868f217d6ca954bcd05465600f55d7159000e82a4. */
/* Flush pending input first. MEMW/read the rearm-coalescing BYTE; if nonzero,
 * MEMW/clear it BEFORE calling the separately reviewed ensure-timer-armed
 * wrapper. Clear is not rolled back on failure. This RX idle hook can also run
 * after an empty-ring notification timeout; it is not a dedicated timer or
 * exclusively a nonempty-to-empty transition. No local lock or result. */
void control_rx_idle_service(void)
{
    input_flush_pending();
    memw();
    if (INPUT_REARM_COALESCED != 0) {
        memw();
        INPUT_REARM_COALESCED = 0;
        input_ensure_timer_armed();
    }
}
