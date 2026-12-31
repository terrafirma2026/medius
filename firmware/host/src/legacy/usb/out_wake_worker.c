/* Medius v3.6.2 host | out_wake_worker
 * Native entry: 0x4200dfd4. Function-byte SHA-256:
 * 28aad30a866ae00daba7a58f7430ec041c8f1b085c6515fa19ff56a23605b92c
 * Reviewed source: v3.4.7 host/usb/outbound.c, 0x4200c3d0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * d458a5e585bcc678a67fe2042d586588b912ea1cc489a81f6666197a3eef5317. */
/* Load wake handle once. A nonnull handle receives NULL/wait0/back0; ignore
 * send result. No mutex, pause/state check, worker creation or retries. */
void out_wake_worker(void)
{
    RtosQueue *wake = OUT_WAKE;
    if (wake != 0)
        xQueueGenericSend(wake,(void *)0,0,0);
}
