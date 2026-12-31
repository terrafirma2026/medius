/* Medius v3.6.2 host | multi_heap_register
 * Native entry: 0x4202cb80. Function-byte SHA-256:
 * 6779181cd8dec5679e754da03ebc95855acb1206006a368418be99fa55341d19
 * Reviewed source: v3.4.7 host/memory/heap.c, 0x42023ed0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * c99ac31a703a17ab1a47c21d91aad7394395e76bd806748ada1b8606df694966. */
/*
 * start: Writable supplied region beginning with an in-place20-byte heap descriptor; NULL asserts.
 * bytes: Total supplied region bytes including descriptor; values below20 returnNULL.
 * Returns: Heap descriptor at start on successful TLSF creation; otherwiseNULL.
 * Requirements/effects: Caller owns live writable storage. Reserves descriptor and in-place TLSF;
 *   a failed attempt can still write heap_data/constructor metadata. Does not install a spinlock
 *   or allocate a separate descriptor.
 */
MultiHeap * multi_heap_register(void *start,uint bytes)

{
  TlsfControl *control;
  uint metadata_size;
  volatile MultiHeap *heap = (MultiHeap *)start;
  uint pool_bytes;

  if (start == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_func((char *)0x0,0,(char *)0x0,(char *)0x0);
  }
  if (0x13 < bytes) {
    pool_bytes = bytes - 0x14;
    control = tlsf_create_with_pool((void *)((unsigned char *)start + 20U),pool_bytes,0);
    heap->heap_data = control;
    if (control != (TlsfControl *)0x0) {
      heap->lock = (void *)0;
      metadata_size = tlsf_size(control);
      heap->free_bytes = pool_bytes - metadata_size;
      heap->pool_size = pool_bytes;
      heap->minimum_free_bytes = pool_bytes - metadata_size;
      return (MultiHeap *)heap;
    }
  }
  return (MultiHeap *)0x0;
}
