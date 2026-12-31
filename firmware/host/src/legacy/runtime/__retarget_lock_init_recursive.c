/* Medius v3.6.2 host | __retarget_lock_init_recursive
 * Native entry: 0x40376e94. Function-byte SHA-256:
 * 5e8a7be14c232d46c566e5ebd943a7eaecc7d67ad773f8f2f49424a171069906
 * Reviewed source: v3.4.7 host/runtime/locks.c, 0x40376b58.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * a14de590f53eca820af8fa1f756055e0842bb1ee4528bf488ed01f15d295f1be. */
/* Clear the caller's slot BEFORE entering the initialization spinlock; recheck
 * it under that lock, create if still zero, and publish the handle. Native
 * supplies constructor type 4; that specialized callee ignores the input.
 * Allocation failure aborts with the spinlock held. There is no startup bypass
 * or release of an earlier handle overwritten by the initial clear. This is
 * also the matching legacy _lock_init_recursive behavior. No explicit MEMW. */
void __retarget_lock_init_recursive(NewlibLock *lock)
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
