/* Medius v3.6.2 device | multi_heap_set_lock
 * Native entry: 0x42027f10. Function-byte SHA-256:
 * 0e2fb49cf19e9d0c1c68073ed33e6f7fffd8a13b658d4f8f2365198da39991b3
 * Reviewed source: v3.4.7 device/memory/heap.c, 0x4038b128.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x4038b128.
 *
 * Stores the supplied lock pointer in the heap descriptor. It neither creates nor initializes the
 * lock, takes it, validates either pointer, or frees a previous lock. The multi-heap callers use
 * this as an optional portMUX spinlock, not a recursive RTOS mutex.
 *
 * Called by: heap_caps_enable_nonos_stack_heaps, heap_caps_init, heap_caps_add_region_with_caps.
 *
 * Original function-byte SHA-256:
 * 0e2fb49cf19e9d0c1c68073ed33e6f7fffd8a13b658d4f8f2365198da39991b3.
 */

/* Reference: ESP-IDF v5.4.4 components/heap/multi_heap.c. */

/*
 * heap: Writable initialized heap descriptor.
 * lock: Optional initialized portMUX spinlock pointer, or NULL to disable wrapper locking.
 * Returns: Nothing.
 * Requirements/effects: Stores the pointer only. Does not create, initialize, acquire or free a
 *   lock, validate either pointer or synchronize replacement with active heap operations.
 */

void multi_heap_set_lock(MultiHeap *heap, void *lock)
{
    ((volatile MultiHeap *)heap)->lock = lock;
}
