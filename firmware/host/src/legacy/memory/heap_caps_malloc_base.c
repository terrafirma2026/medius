/* Medius v3.6.2 host | heap_caps_malloc_base
 * Native entry: 0x40376358. Function-byte SHA-256:
 * f467c75be162f2f4b3e7cd3296e1f8d8c5217a4387efcec518ec5595db5fe771
 * Reviewed source: v3.4.7 host/memory/heap.c, 0x40376408.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 75b683b35a7bf2d9d02fc09188ad9f9f638e949646421af40acba2d6b0fd60ea. */
/*
 * size: Requested payload bytes.
 * caps: Required capability mask.
 * Returns: Allocation pointer or NULL.
 * Requirements/effects: Forwards to the capability allocator with alignment4. Does not invoke the
 *   allocation-failure hook itself.
 */
void * heap_caps_malloc_base(uint size,uint caps)

{
  void *allocation;

  allocation = heap_caps_aligned_alloc_base(4,size,caps);
  return allocation;
}
