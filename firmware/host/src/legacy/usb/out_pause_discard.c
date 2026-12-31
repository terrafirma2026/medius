/* Medius v3.6.2 host | out_pause_discard
 * Native entry: 0x4200dc74. Function-byte SHA-256:
 * 7260adcfe95d6989aef85d21334422bd8aea1b4d7bc106bba70ca5e1f00deda8
 * Reviewed source: v3.4.7 host/usb/outbound.c, 0x4200c150.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * b39f93bbdeeeff3c538ffe9c8f202b6c08f850b6244b51d63fa36d01cfed53e9. */
/* If the sampled OUT mutex is nonnull, delegate pause/reconcile with full32
 * argument1. Null mutex returns without changing pause, queues or notifications.
 * The delegated implementation is a separate native entry. */
void out_pause_discard(void)
{
    if (OUT_MUTEX != 0)
        out_pause_and_reconcile(1);
}
