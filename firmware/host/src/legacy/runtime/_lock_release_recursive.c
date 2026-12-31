/* Medius v3.6.2 host | _lock_release_recursive
 * Native entry: 0x40376e44. Function-byte SHA-256:
 * c3c71828f6054ee8d0ae204b180e2bc82b9c8c4d2f33a3422f77e5e4b6360c25
 * Reviewed source: v3.4.7 host/runtime/locks.c, 0x40376b08.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 48ca7f9988b7c876c44c1d554de31274e234cd5721a855d57e42d107c6e113a8. */
/* Inlined recursive release path: startup returns before reading the slot;
 * later require a handle and PS.INTLEVEL==0, aborting otherwise. Give the
 * recursive mutex once and discard status. No slot mutation or explicit MEMW. */
void _lock_release_recursive(NewlibLock *lock)
{
    if (xTaskGetSchedulerState() == SCHEDULER_STATE_NOT_STARTED)
        return;
    RtosQueue *handle = (RtosQueue *)*(volatile NewlibLock *)lock;
    if (handle == 0)
        __assert_func(0,0,0,0);
    unsigned int processor_status;
    __asm__ volatile ("rsr.ps %0" : "=a"(processor_status) : : "memory");
    if ((processor_status & 15U) != 0)
        abort();
    (void)xQueueGiveMutexRecursive((RtosQueue *)handle);
}
