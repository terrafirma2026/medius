/* Medius v3.6.2 host | multi_heap_assert_valid_block
 * Native entry: 0x4038afbc. Function-byte SHA-256:
 * 0f62c74150822e2b2278e7a35f70b1742c300db41f0e4baf6958bc9c2f5a029e
 * Reviewed source: v3.4.7 host/memory/heap.c, 0x40385ed8.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * aa40e8abd579f79ad52a128fa2755fd6ee2e6ee038b3bb187e5c63beac3085bc. */
/*
 * heap: Live heap descriptor and allocator metadata used to construct the coarse address interval.
 * block: Candidate header view; only payload address=block+8 is checked.
 * Returns: Nothing on admission; aborts outside the computed interval.
 * Requirements/effects: Upper bound uses pool_start+pool_size and can extend metadata_size beyond
 *   registered end. Does not establish allocation ownership, header integrity, alignment or whole-
 *   block bounds.
 */
void multi_heap_assert_valid_block(const MultiHeap *heap,const TlsfBlock *block)

{
  uint pool_start;
  uint payload;

  pool_start = (uint)tlsf_get_pool(heap->heap_data);
  payload = (uint)block + 8U;
  /* pool_start skips metadata, but pool_size still includes those bytes. */
  if ((payload < pool_start) || (pool_start + heap->pool_size <= payload)) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return;
}
