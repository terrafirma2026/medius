/* Medius v3.6.2 device | tlsf_alloc_overhead
 * Native entry: 0x42027fac. Function-byte SHA-256:
 * cebc5d75741ee728f371bf15e6f834d1cacd50ce35b264385313c30b542ee7b7
 * Reviewed source: v3.4.7 device/memory/tlsf.c, 0x4038b130.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x4038b130.
 *
 * Returns four bytes, the allocated-block size-word overhead on this 32-bit TLSF build. This
 * excludes free-list links and the previous-physical pointer, which overlap free payload or the
 * previous block.
 *
 * Called by: multi_heap_aligned_alloc_offs, multi_heap_free, multi_heap_malloc, multi_heap_get_info.
 *
 * Original function-byte SHA-256:
 * cebc5d75741ee728f371bf15e6f834d1cacd50ce35b264385313c30b542ee7b7.
 */

/* Reference: TLSF 2867f6883a12920b1969ff9624c0ab0e4185c2ce tlsf.c and tlsf_block_functions.h. */

/*
 * Returns: 4 bytes of allocated-block size-word overhead.
 * Requirements/effects: Constant query. Does not include free-list links or previous-physical
 *   storage that overlap free payload/neighbor space.
 */

uint tlsf_alloc_overhead(void)

{
  return 4;
}
