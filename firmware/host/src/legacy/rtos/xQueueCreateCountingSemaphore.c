/* Medius v3.6.2 host | xQueueCreateCountingSemaphore
 * Native entry: 0x40387a18. Function-byte SHA-256:
 * 4e3cd009c369e87c72f0f56bd4da54e599aa16324a501bfc228dccdb4bebb6b6
 * Reviewed source: v3.4.7 host/rtos/queues.c, 0x4038145c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 0bedce85a31b986e6cf13fe300b01a452379486516ee7f9a247aa761ef7a9b9b. */
/* Create a counting semaphore with nonzero capacity and initial_count<=capacity.
 * Invalid arguments invoke the fatal assertion boundary with four zero WORDs;
 * no fabricated pointer return is supplied for that path. Call the generic
 * queue constructor with item_size0 and queue_type2 (the linked constructor
 * ignores that third argument). Return null on allocation failure. Otherwise
 * execute MEMW, store initial_count to the queue's messages_waiting WORD+0x38
 * and return the initialized queue. No payload allocation, token give loop,
 * independent lock or wakeup is performed here. Caller owns its lifetime. */
RtosQueue *xQueueCreateCountingSemaphore(unsigned int capacity,unsigned int initial_count)
{
    if (capacity==0U || capacity<initial_count) __assert_func(0,0,0,0);
    RtosQueue *queue=rtos_create_queue_type(capacity,0,2);
    if (queue) {
        memw();
        queue->messages_waiting=initial_count;
    }
    return queue;
}
