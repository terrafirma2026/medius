/* Medius v3.6.2 host | __retarget_lock_init
 * Native entry: 0x40376e6c. Function-byte SHA-256:
 * 15d3effcb4b91363ac148c900181791d92cf111e3d921195f56f8cad7b30faff
 * Reviewed source: v3.4.7 host/runtime/locks.c, 0x40376b30.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * ad3ee048fe149c525dd181800075033c405e489e3d5ef3f7a740d5013f9d9bbc. */
/* Clear the caller's slot BEFORE entering the initialization spinlock; recheck
 * it under that lock, create if still zero, and publish the handle. Native
 * supplies constructor type 1; that specialized callee ignores the input.
 * Allocation failure aborts with the spinlock held. There is no startup bypass
 * or release of an earlier handle overwritten by the initial clear. This is
 * also the matching legacy _lock_init behavior. No explicit MEMW. */
void __retarget_lock_init(NewlibLock *lock)
{
    volatile NewlibLock *slot = lock;
    *slot = 0;
    (void)xPortEnterCriticalTimeout(NEWLIB_INIT_LOCK,-1);
    if (*slot == 0) {
        RtosQueue *created = xQueueCreateMutex();
        if (created == 0)
            abort();
        *slot = (NewlibLock)created;
    }
    vPortExitCritical(NEWLIB_INIT_LOCK);
}
