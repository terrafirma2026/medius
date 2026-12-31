/* Medius v3.6.2 host | multi_heap_get_allocated_size
 * Native entry: 0x4038b0b8. Function-byte SHA-256:
 * e85dce883ea6a194d5748d0aa1fbebfb93c44400f329324793f6337d6c3faf96
 * Reviewed source: v3.4.7 host/memory/heap.c, 0x40385fc4.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 26e2bbfe92c8140036e467671a787a0f088d880cd83e22ba731bc6b22318ae70. */
/*
 * unused_heap: Unused by this linked wrapper.
 * buffer: Valid TLSF allocation payload pointer; no NULL guard is supplied here.
 * Returns: TLSF usable payload block size.
 * Requirements/effects: Reads metadata through tlsf_block_size without locking or validating
 *   ownership. The actual allocation must remain live.
 */
uint multi_heap_get_allocated_size(MultiHeap *unused_heap, void *buffer)
{
    (void)unused_heap;
    return tlsf_block_size(buffer);
}
