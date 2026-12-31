/* Medius v3.6.2 device | atomic_compare_exchange_u32_s32c1i
 * Native entry: 0x40395e80. Function-byte SHA-256:
 * 68cefa24f6c412c09963ec1e1e5d8112d9c93cef7c3d843d786b9750733df375
 * Reviewed source: v3.4.7 device/runtime/atomics.c, 0x4038fd80.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Recovered byte/WORD atomics with the ESP32-S3 external-RAM workaround. */

/* Original function-byte SHA-256:
 * 68cefa24f6c412c09963ec1e1e5d8112d9c93cef7c3d843d786b9750733df375. */
/*
 * Loads expected WORD, writes SCOMPARE1, then performs ONE S32C1I attempt.
 * Success leaves expected unchanged; failure writes the returned observed
 * WORD there. Returns0/1 for equality. No explicit MEMW, retry, mux or ordinary
 * object read; memory clobber is only a compiler barrier. Requires aligned
 * supported memory. weak and both order arguments have no effect.

 * address/expected are live word-aligned WORD objects; no alias rejection.
 * Compare the one returned observed WORD with the cached expected sample,
 * without a second comparison or changed expected input. desired/result are
 * unsigned WORDs; result is 0/1. weak BYTE and order WORDs are not read.
*/
unsigned int atomic_compare_exchange_u32_s32c1i(volatile unsigned int *address,unsigned int *expected,
    unsigned int desired,unsigned char ignored_weak,int ignored_success_order,int ignored_failure_order)
{
    (void)ignored_weak; (void)ignored_success_order; (void)ignored_failure_order;
    unsigned int expected_value = *(volatile unsigned int *)expected;
    unsigned int observed = xtensa_compare_store_u32(address,expected_value,desired);
    if (observed != expected_value) *(volatile unsigned int *)expected = observed;
    return observed == expected_value;
}
