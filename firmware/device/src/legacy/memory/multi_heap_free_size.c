/* Medius v3.6.2 device | multi_heap_free_size
 * Native entry: 0x42027f18. Function-byte SHA-256:
 * ea8f47cf94d9d300c38a264092c0c108cece3bbd3d5b4958e669665424e03ed6
 * Reviewed source: v3.4.7 device/memory/free_size.c, 0x42024998.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * d4ec8696db008be11ed84331d696ba03ff8cd1c1ed47b2e582ed70c60c159205. */
/* NULL returns 0 without a dereference. Otherwise return the single cached
 * free-byte WORD at heap+4. No lock, MEMW, pool scan, metadata subtraction,
 * minimum-watermark read or accounting update. Caller owns handle validity. */
size_t multi_heap_free_size(const MultiHeap *heap)
{
    if (heap == NULL) return 0;
    return ((const volatile MultiHeap *)heap)->free_bytes;
}
