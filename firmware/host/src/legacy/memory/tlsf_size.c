/* Medius v3.6.2 host | tlsf_size
 * Native entry: 0x4038bffc. Function-byte SHA-256:
 * 9b31e209aedbc40f9974e01397ad9631dc00a58af91e1b786748f1767d645ee4
 * Reviewed source: v3.4.7 host/memory/tlsf.c, 0x40386ed0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x40386ed0.
 *
 * Returns zero for NULL control, otherwise the metadata_size word at offset 20. The value
 * includes fixed control, second-level bitmaps and free-list heads; it is not the total pool
 * capacity or current usage.
 *
 * Called by: multi_heap_register, multi_heap_get_info.
 *
 * Original function-byte SHA-256:
 * 9b31e209aedbc40f9974e01397ad9631dc00a58af91e1b786748f1767d645ee4.
 */

/* Reference: TLSF 2867f6883a12920b1969ff9624c0ab0e4185c2ce tlsf.c. */

/*
 * control: Readable TLSF control; may be NULL.
 * Returns: 0 for NULL; otherwise metadata_size at byte20.
 * Requirements/effects: Reports allocator metadata bytes, not total region capacity or current
 *   used bytes. Does not validate the stored value.
 */

unsigned int tlsf_size(TlsfControl *control)
{
    if (control == NULL)
        return 0;
    return ((const volatile TlsfControl *)control)->metadata_size;
}
