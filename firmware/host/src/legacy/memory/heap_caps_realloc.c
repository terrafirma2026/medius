/* Medius v3.6.2 host | heap_caps_realloc
 * Native entry: 0x40376240. Function-byte SHA-256:
 * c3cedc4efce4c461f6e2f1f783249354f9c3b8421928bacadd3f38fcfa2a0e4d
 * Reviewed source: v3.4.7 host/memory/heap.c, 0x40376260.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 23dc3b22bab843d4ccda3855ebc890d516c5f77c5d2c063bbb2ddd2e783cc8c2. */
/*
 * buffer: Owned allocation or NULL.
 * size: New payload bytes; zero-size release returns NULL.
 * caps: Required capabilities for the replacement.
 * Returns: Replacement pointer or NULL.
 * Requirements/effects: Invokes the base realloc and reports NULL only when size is nonzero.
 *   Nonzero-size failure preserves the old allocation.
 */
void * heap_caps_realloc(void *buffer,uint size,uint caps)

{
  void *replacement;

  replacement = heap_caps_realloc_base(buffer,size,caps);
  if ((replacement == (void *)0x0) && (size != 0)) {
    heap_caps_alloc_failed(size,caps,REVIEWED_STRING(0x3c04644cU, "heap_caps_realloc"));
  }
  return replacement;
}
