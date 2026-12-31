/* Medius v3.6.2 device | atomic_fetch_sub_u32_s32c1i
 * Native entry: 0x40395eb8. Function-byte SHA-256:
 * ed84a1ee8565597c7efca1d23789172358a153246d221bd9b83e4314759c9163
 * Reviewed source: v3.4.7 device/runtime/atomics.c, 0x4038fdb8.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Recovered byte/WORD atomics with the ESP32-S3 external-RAM workaround. */

/* Original function-byte SHA-256:
 * ed84a1ee8565597c7efca1d23789172358a153246d221bd9b83e4314759c9163. */
/*
 * Requires an aligned readable/writable WORD supporting S32C1I. MEMW/reads
 * initial observed value once. Each retry computes observed - value modulo
 *2^32, writes observed to SCOMPARE1, and conditionally stores the result.
 * S32C1I returns the prior memory WORD; a mismatch adopts it and retries,
 * without an ordinary reload or another explicit MEMW. Returns the old WORD
 * replaced on success. No retry bound, lock, final MEMW or memory-order branch.

 * address stays live and aligned for the entire unbounded retry sequence.
 * value, expected and observed are unsigned WORDs; arithmetic wraps modulo
 * 2^32. The signed ordering WORD is unused. No pointer lifetime extension.
*/
unsigned int atomic_fetch_sub_u32_s32c1i(volatile unsigned int *address,unsigned int value,int ignored_memory_order)
{
    (void)ignored_memory_order;
    memw(); unsigned int observed = *address;
    unsigned int expected;
    do {
        expected = observed;
        observed = xtensa_compare_store_u32(address,expected,expected - value);
    } while (observed != expected);
    return expected;
}
