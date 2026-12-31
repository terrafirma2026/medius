/* Medius v3.6.2 host | heap_caps_alloc_failed
 * Native entry: 0x4037611c. Function-byte SHA-256:
 * 747da73b0590e441538f6c931dbc18dec874f06799ac826bb3b2fd7ea83d1502
 * Reviewed source: v3.4.7 host/memory/heap.c, 0x40376144.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 9aac8b5da850e7de20da396a310149053da639719257854e87f2d3aa2db3ae38. */
/*
 * size: Requested allocation bytes reported to the failure hook.
 * caps: Requested capability mask reported to the hook.
 * function_name: Allocator name pointer passed unchanged to the hook.
 * Returns: Nothing.
 * Requirements/effects: Snapshots the hook once and calls it synchronously when present. This build does not
 *   abort here, validate the callback/name or provide recovery. Hook runs in the caller allocation
 *   context.
 */
void heap_caps_alloc_failed(unsigned int size, unsigned int caps, const char *function_name)

{
    HeapAllocationFailureCallback callback = HEAP_ALLOCATION_FAILURE_CALLBACK;
    if (callback != NULL)
        callback(size, caps, function_name);
}
