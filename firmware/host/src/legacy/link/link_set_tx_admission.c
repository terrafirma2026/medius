/* Medius v3.6.2 host | link_set_tx_admission
 * Native entry: 0x42029394. Function-byte SHA-256:
 * c8e48bab271092227ef41873cd00389e85cfa8ce8345b4f2080e446ad33fc7b2
 * Reviewed source: v3.4.7 host/link/routing.c, 0x42021790.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Medius v3.4.7 host; original function-byte SHA-256:
 * ab85750f67b56bd3263bba1d0e55fd0dcd5760b964578a77e92a59a0e29f5806. */

/*
 * admission_handler: TX admission callback, NULL permits all selected queued frames.
 * admission_context: opaque 32-bit word forwarded to the callback, not owned here.
 * Returns: no value. Stores admission_handler first, then admission_context; no lock, barrier,
 * validation, notification or pending-state change. A concurrent worker can
 * observe a mixed admission_handler/admission_context pair; configure while externally serialized.
 * Queue 1 applies this callback only above 200 encoded bytes; queue 2 always
 * applies it when non-NULL. The worker is priority 13 and owns the call admission_context.
 */
void link_set_tx_admission(LinkTxAdmissionHandler admission_handler,
                                   unsigned int admission_context)
{
    LINK_TX_ADMISSION = admission_handler;
    LINK_TX_ADMISSION_CONTEXT = admission_context;
}
