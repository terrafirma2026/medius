/* Medius v3.6.2 host | out_resume
 * Native entry: 0x4200dc9c. Function-byte SHA-256:
 * b0b4fb552462d7190cb4ec0691be42444af4616f3501426a2d5ae9bb74918b49
 * Reviewed source: v3.4.7 host/usb/outbound.c, 0x4200c178.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 8f4f8476f216a32cf7cd8c5e72291ea62518799a6fa6181cea7ed212c19e60d1. */
/* Null OUT mutex returns. Otherwise sample wake handle BEFORE MEMW/store of
 * pause byte0, then send that saved handle a NULL item with wait0/back0, ignoring
 * result. No mutex take, record reset, handle resampling or creation. */
void out_resume(void)
{
    if (OUT_MUTEX == 0)
        return;
    RtosQueue *wake = OUT_WAKE;
    memw();
    OUT_PAUSE = 0;
    xQueueGenericSend(wake,(void *)0,0,0);
}
