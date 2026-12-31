/* Medius v3.6.2 host | malloc
 * Native entry: 0x403871c0. Function-byte SHA-256:
 * 134c4cfd2060719a34ca1e7f0f6bbd867f1a06683fa61a33018d566e5836aaca
 * Reviewed source: v3.4.7 host/memory/allocation.c, 0x4038b1a0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 12337ff5c2b237f2cd6100b99843f359e158bb0bfdb946fcfb895ed5f3ce2f3e. */
/*
 * size: Requested payload bytes under the ESP default heap capability policy.
 * Returns: Allocation pointer or NULL.
 * Requirements/effects: Delegates to heap_caps_malloc_default. Does not zero memory or explicitly
 *   write errno in this wrapper.
 */
void *malloc(size_t size)
{
    return heap_caps_malloc_default(size);
}
