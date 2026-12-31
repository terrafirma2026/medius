/* Medius v3.6.2 device | heap_caps_alloc_failed
 * Native entry: 0x42003a0c. Function-byte SHA-256:
 * 98d33fd192bacf7650cc98150051f82bdfed02bf23e5beebcc0844be5ef519ad
 * Reviewed source: v3.4.7 device/memory/heap.c, 0x40376548.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x40376548.
 *
 * Invokes the registered allocation-failure callback with the failed size, capability mask and allocator name. This build does not abort here.
 *
 * Called by: heap_caps_malloc, heap_caps_malloc_default, heap_caps_realloc_default, heap_caps_calloc.
 *
 * Indirect call: the registered allocation-failure callback.
 *
 * Original function-byte SHA-256:
 * eb353e80cc10d538fe609087046e8f3610cf7a09102d6e2bfcc5a3aa72860f57.
 */

/* Invokes the registered allocation-failure callback with the failed size, capability mask and allocator name. This build does not abort here.
   SDK match: ESP-IDF v5.4.4 components/heap/heap_caps.c. */

/*
 * size: Requested allocation bytes reported to the failure hook.
 * caps: Requested capability mask reported to the hook.
 * function_name: Allocator name pointer passed unchanged to the hook.
 * Returns: Nothing.
 * Requirements/effects: Snapshots the callback once, then calls it synchronously when present. This build does not
 *   abort here, validate the callback/name or provide recovery. Hook runs in the caller allocation
 *   context.
 */

void heap_caps_alloc_failed(unsigned int size, unsigned int caps, const char *function_name)
{
    HeapAllocationFailureCallback callback = HEAP_ALLOCATION_FAILURE_CALLBACK;
    if (callback != NULL)
        callback(size, caps, function_name);
}
