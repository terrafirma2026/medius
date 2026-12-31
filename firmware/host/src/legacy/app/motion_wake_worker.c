/* Medius v3.6.2 host | motion_wake_worker
 * Native entry: 0x403926a4. Function-byte SHA-256:
 * 7fb2b577a5db505191023951812bd5e9fe480f297a14041825ad7e9897b3cd7c
 * Layout verified from the active fields at 0x3fcc4274. The old +0x24 gap is absent.
 * Reviewed source: v3.4.7 host/app/motion.c, 0x4038bb84.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 387d5919c57cf58ecbae0e9f1de297e15844bc7d6a5dca20dff2ca5b1d6f3c77. */
/*
 * Sample the motion worker's wake semaphore once. If nonNULL, give it using
 * xQueueGenericSend(handle,NULL,0,queueSEND_TO_BACK=0), with no wait. Ignore
 * the result, including a full semaphore. A NULL handle is a no-op. No MEMW,
 * lock, retry, task notification or motion-state update occurs in this helper.
 */
void motion_wake_worker(void)
{
    RtosQueue *wake_semaphore=MOTION_ENGINE->wake_semaphore;
    if(wake_semaphore)xQueueGenericSend(wake_semaphore,NULL,0,0);
}
