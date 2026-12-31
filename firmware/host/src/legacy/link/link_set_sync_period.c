/* Medius v3.6.2 host | link_set_sync_period
 * Native entry: 0x4202921c. Function-byte SHA-256:
 * 2a39207eaaedc848a6b2f199ceda11281cc5ecb514c8d5fd0cde0d28bb1461eb
 * Reviewed source: v3.4.7 host/link/clock.c, 0x4202161c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 23dda19f85843658a40e6be22a50f950a8b7bdcdcea9aa89ef803e3fe0dbfcb1. */
/* Publish the requested raw sync period, substituting 100 only for zero.
 * Execute MEMW before one 32-bit store. The worker converts the period to
 * microseconds separately; this setter does not notify it or guarantee cadence.
 */
void link_set_sync_period(unsigned int requested_period)
{
    unsigned int selected_period = requested_period == 0 ? 100U : requested_period;
    memw(); LINK_SYNC_PERIOD = selected_period;
}
