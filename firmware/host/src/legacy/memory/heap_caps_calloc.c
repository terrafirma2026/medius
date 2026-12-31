/* Medius v3.6.2 host | heap_caps_calloc
 * Native entry: 0x40376260. Function-byte SHA-256:
 * d13646debf50aac40fbd6977563d459ac07d104632d93ccf54fb3cc0576de2c3
 * Reviewed source: v3.4.7 host/memory/heap.c, 0x40376280.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * d883350b82591bdc7f87f0e08f6a31602a9ed2a58274fe1a7aadc5d7f23b5133. */
/*
 * count: Number of elements.
 * size: Bytes per element.
 * caps: Required allocation capabilities.
 * Returns: Zero-filled allocation pointer or NULL.
 * Requirements/effects: Base helper rejects32-bit multiplication overflow. This wrapper reports
 *   failure when element size is nonzero, even if count is0; hook size is the low32-bit product on
 *   overflow.
 */
void * heap_caps_calloc(uint count,uint size,uint caps)

{
  void *allocation;

  allocation = heap_caps_calloc_base(count,size,caps);
  if ((allocation == (void *)0x0) && (size != 0)) {
    heap_caps_alloc_failed(count * size,caps,REVIEWED_STRING(0x3c046438U, "heap_caps_calloc"));
  }
  return allocation;
}
