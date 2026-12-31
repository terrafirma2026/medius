/* Medius v3.6.2 device | rewrite_lock
 * Native entry: 0x4200df48. Function-byte SHA-256:
 * b03c5fa0f42c4691a362e44d8aaa5fcaf11c7a4e6cde277472055ae5364e2b5e
 * Reviewed source: v3.4.7 device/app/rewrite.c, 0x4202848c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 551933ff41a8f7bd3ca652d8693fff9667af559176c5718241b932c56a41434a. */
/* Snapshot shared rewrite/report mutex once. Non-NULL takes that exact
 * handle with infinite tick wait; ignore the result. NULL is a no-op. No
 * recursive-owner check, allocation, bounded wait or success return. */
void rewrite_lock(void)
{
    RtosQueue *mutex = REWRITE_MUTEX;
    if (mutex != NULL)
        xQueueSemaphoreTake(mutex,0xffffffffU);
}
