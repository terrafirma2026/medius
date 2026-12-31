/* Medius v3.6.2 host | multi_heap_set_lock
 * Native entry: 0x4038b1b4. Function-byte SHA-256:
 * 0e2fb49cf19e9d0c1c68073ed33e6f7fffd8a13b658d4f8f2365198da39991b3
 * Reviewed source: v3.4.7 host/memory/heap.c, 0x403860b0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 0e2fb49cf19e9d0c1c68073ed33e6f7fffd8a13b658d4f8f2365198da39991b3. */
/*
 * heap: Writable initialized heap descriptor.
 * lock: Optional initialized portMUX spinlock pointer, or NULL to disable wrapper locking.
 * Returns: Nothing.
 * Requirements/effects: Stores the pointer only. Does not create, initialize, acquire or free a
 *   lock, validate either pointer or synchronize replacement with active heap operations.
 */
void multi_heap_set_lock(MultiHeap *heap,void *lock)

{
  heap->lock = lock;
  return;
}
