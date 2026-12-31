/* Medius v3.6.2 host | tlsf_get_pool
 * Native entry: 0x4038b4d4. Function-byte SHA-256:
 * ff615a5863296fda2a6714b2e6730d3bbaa4b31953681faf3faed96f05b83ba4
 * Reviewed source: v3.4.7 host/memory/tlsf.c, 0x403863c8.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x403863c8.
 *
 * Returns NULL for NULL control; otherwise adds metadata_size at control+20 to the control
 * address. This compiled specialization includes the inlined NULL-aware tlsf_size calculation. It
 * locates the original pool; it does not allocate, validate metadata or enumerate added pools.
 *
 * Called by: multi_heap_assert_valid_block, multi_heap_get_info.
 *
 * Original function-byte SHA-256:
 * ff615a5863296fda2a6714b2e6730d3bbaa4b31953681faf3faed96f05b83ba4.
 */

/* Reference: TLSF 2867f6883a12920b1969ff9624c0ab0e4185c2ce tlsf.c. */

/*
 * control: TLSF control whose metadata_size locates the initial pool; may be NULL.
 * Returns: NULL for NULL control; otherwise control address plus metadata_size.
 * Requirements/effects: Does not validate metadata, allocate memory or enumerate subsequently
 *   added pools. Non-NULL control must be readable.
 */

void *tlsf_get_pool(TlsfControl *control)
{
    if (control == NULL)
        return NULL;
    unsigned int metadata_size = ((const volatile TlsfControl *)control)->metadata_size;
    return (void *)((unsigned int)control + metadata_size);
}
