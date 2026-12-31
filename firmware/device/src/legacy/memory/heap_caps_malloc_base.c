/* Medius v3.6.2 device | heap_caps_malloc_base
 * Native entry: 0x4200508c. Function-byte SHA-256:
 * fbdbdb3d0312bb5418eb0c74709655c0b8f8a20f2bd359f8a41ef5076dea94b8
 * Reviewed source: v3.4.7 device/memory/heap.c, 0x403767ec.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x403767ec.
 *
 * Calls the capability aligned allocator with four-byte alignment; does not itself call the allocation-failure hook.
 *
 * Calls: heap_caps_aligned_alloc_base.
 *
 * Called by: heap_caps_malloc, heap_caps_malloc_default, heap_caps_calloc_base.
 *
 * Original function-byte SHA-256:
 * 75b683b35a7bf2d9d02fc09188ad9f9f638e949646421af40acba2d6b0fd60ea.
 */

/* Calls the capability aligned allocator with four-byte alignment; does not itself call the allocation-failure hook.
   SDK match: ESP-IDF v5.4.4 components/heap/heap_caps_base.c. */

/*
 * size: Requested payload bytes.
 * caps: Required capability mask.
 * Returns: Allocation pointer or NULL.
 * Requirements/effects: Forwards to the capability allocator with alignment4. Does not invoke the
 *   allocation-failure hook itself.
 */

void *heap_caps_malloc_base(unsigned int size, unsigned int caps)
{
    return heap_caps_aligned_alloc_base(4, size, caps);
}
