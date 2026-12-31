/* Medius v3.6.2 host | out_pause_preserve
 * Native entry: 0x4200dc88. Function-byte SHA-256:
 * 85aabe45bab8b05d90e0d5741bedc6663be8c307dd4ad05a98c308df8ef95f87
 * Reviewed source: v3.4.7 host/usb/outbound.c, 0x4200c164.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 9a8ad874048a142025e7bc705c87099cc327c2ddc070cec45edb09f88b80f19e. */
/* If the sampled OUT mutex is nonnull, delegate pause/reconcile with argument0.
 * Null mutex returns without effects. The wrapper supplies no independent lock,
 * wait, queued-generation discard or wake. */
void out_pause_preserve(void)
{
    if (OUT_MUTEX != 0)
        out_pause_and_reconcile(0);
}
