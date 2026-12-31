/* Medius v3.6.2 device | tlsf_create_with_pool
 * Native entry: 0x42004408. Function-byte SHA-256:
 * 6ff11c7c7dbd098bdbef76059dcf9e0199c9c42b31d4c4b017b177f6885f1761
 * Reviewed source: v3.4.7 device/memory/tlsf.c, 0x42024cbc.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x42024cbc.
 *
 * Creates control using max_bytes when nonzero or pool_bytes otherwise. If construction succeeds,
 * calls tlsf_add_pool at memory+metadata_size with pool_bytes-metadata_size. Returns the
 * constructed control and ignores add_pool failure; a non-NULL result alone does not prove pool
 * registration succeeded. Arithmetic is native 32-bit and has no independent subtraction-
 * underflow check.
 *
 * Calls: tlsf_add_pool, tlsf_create.
 *
 * Called by: multi_heap_register.
 *
 * Original function-byte SHA-256:
 * 631e865f23471f778ea3d1f25fefaee9cc043bef47f13b42f0d57f5207589093.
 */

/* Reference: TLSF 2867f6883a12920b1969ff9624c0ab0e4185c2ce tlsf.c. */

/*
 * memory: Writable storage for the control and initial pool.
 * pool_bytes: Total TLSF-region bytes, including metadata.
 * max_bytes: Constructor capacity bound;0 substitutes pool_bytes.
 * Returns: Constructed control, even if subsequent pool addition fails; NULL only when
 *   construction fails.
 * Requirements/effects: Calls add_pool at memory+metadata_size and ignores its return. Caller
 *   supplies consistent sizes; native32 subtraction has no independent underflow rejection.
 */

TlsfControl *tlsf_create_with_pool(void *memory, unsigned int pool_bytes, unsigned int max_bytes)
{
    unsigned int capacity_bound = max_bytes != 0 ? max_bytes : pool_bytes;
    TlsfControl *control = tlsf_create(memory, capacity_bound);
    if (control != NULL) {
        unsigned int metadata_size = ((volatile TlsfControl *)control)->metadata_size;
        void *pool = (void *)((unsigned int)memory + metadata_size);
        /* Native subtraction wraps; the add-pool result does not replace control. */
        tlsf_add_pool(control, pool, pool_bytes - metadata_size);
    }
    return control;
}
