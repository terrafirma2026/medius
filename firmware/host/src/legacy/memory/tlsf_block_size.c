/* Medius v3.6.2 host | tlsf_block_size
 * Native entry: 0x4038b1c4. Function-byte SHA-256:
 * 65dcaad9a0940865489bf069c96bbe106909a3329c01f614dd09bcb9f89b0b55
 * Reviewed source: v3.4.7 host/memory/tlsf.c, 0x403860c0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x403860c0.
 *
 * Returns zero for NULL; otherwise reads the size word four bytes before payload and clears its
 * two low status bits. This is allocator payload capacity, not the original requested byte count.
 * It does not validate the address, block status or ownership.
 *
 * Called by: multi_heap_aligned_alloc_offs, multi_heap_free, multi_heap_get_allocated_size, multi_heap_malloc, multi_heap_realloc.
 *
 * Original function-byte SHA-256:
 * 65dcaad9a0940865489bf069c96bbe106909a3329c01f614dd09bcb9f89b0b55.
 */

/* Reference: TLSF 2867f6883a12920b1969ff9624c0ab0e4185c2ce tlsf.c. */

/*
 * payload: TLSF payload pointer or NULL.
 * Returns: 0 for NULL; otherwise the size word at payload-4 with low two status bits cleared.
 * Requirements/effects: Returns usable block capacity, not the original requested size. Performs
 *   no lock, ownership, bounds or allocation-state validation.
 */

unsigned int tlsf_block_size(const void *payload)
{
    if (payload == NULL)
        return 0;
    const volatile unsigned int *size_word =
        (const volatile unsigned int *)((unsigned int)payload - 4U);
    return *size_word & 0xfffffffcU;
}
