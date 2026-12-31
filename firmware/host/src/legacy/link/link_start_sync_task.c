/* Medius v3.6.2 host | link_start_sync_task
 * Native entry: 0x42029230. Function-byte SHA-256:
 * ae835719447cf5b4e698d0c08c52b53bfe1f745d9b3018ae1e3dea772b7a51cd
 * Reviewed source: v3.4.7 host/link/clock.c, 0x42021630.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * c913ec912981c9ee83b3e392e3a592ff2af96e73e4a49705caf363352de62c93. */
/* Clear 624 bytes of private filter/history storage and start link_sync.
 * Create a four-item queue of 16-byte records, then publish its handle even
 * when creation returned null. Create the task with a 3072-byte stack,
 * priority 10, no affinity and the low byte of startup_role as its argument.
 * Ignore task creation status; a failed queue still reaches task creation.
 * The shared estimate and period remain unchanged. Repeated calls have no
 * guard, cleanup, prior-task shutdown or rollback.
 */
void link_start_sync_task(unsigned int startup_role)
{
    memset(LINK_SYNC_FILTER_SCRATCH,0,624);
    RtosQueue *sync_queue = xQueueGenericCreate(4,16);
    LINK_SYNC_QUEUE = sync_queue;
    xTaskCreatePinnedToCore(link_sync_task,REVIEWED_STRING(0x3c043918U, "link_sync"),3072,
        (void *)(startup_role & 255U),10,NULL,0x7fffffff);
}
