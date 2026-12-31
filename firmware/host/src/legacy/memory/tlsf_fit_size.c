/* Medius v3.6.2 host | tlsf_fit_size
 * Native entry: 0x4202cd00. Function-byte SHA-256:
 * 865e78cff6a1f7e3a6b64b42dfbf7c0a39774c8f6d74d260d986773dd9b06ea0
 * Reviewed source: v3.4.7 host/memory/tlsf.c, 0x42024034.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* reconstruction utilities: NSAU also defines the zero-input result (32). */
static __inline__ __attribute__((always_inline)) int xtensa_count_leading_zeros(unsigned int value)
{
  int count;
  __asm__ ("nsau %0,%1" : "=a"(count) : "a"(value));
  return count;
}

/* Keep signed class division as QUOS, including processor exceptions for
 * malformed configuration words; a C divide would introduce undefined behavior. */
static __inline__ __attribute__((always_inline)) int
xtensa_signed_divide(int numerator, int denominator)
{
    int quotient;
    __asm__ volatile ("quos %0, %1, %2" : "=a"(quotient)
        : "a"(numerator), "a"(denominator) : "memory");
    return quotient;
}

/*
 * Medius v3.4.7 — host application; 0x42024034.
 *
 * Returns zero for NULL control or zero size. Below the packed small-block threshold, rounds to
 * four bytes, rejects values at or beyond the compiled maximum-block bound and enforces a 12-byte
 * minimum. Otherwise masks the size down to a second-level GoodFit interval. The native large-
 * size path uses signed QUOS; the rendering preserves it rather than substituting unsigned
 * division. Requires a valid initialized control with nonzero subdivision count; no configuration
 * validation or heap reservation occurs.
 *
 * Called by: multi_heap_get_info.
 *
 * Original function-byte SHA-256:
 * 182a11eee32ef2c5bc585b3fb52437f1c01f9cd04487a4cabc0e09f5844e2887.
 */

/* Reference: TLSF 2867f6883a12920b1969ff9624c0ab0e4185c2ce tlsf.c tlsf_fit_size and
   tlsf_control_functions.h. Body rendered from the original instructions with explicit recovered
   structure/ABI semantics. */

/*
 * control: Initialized TLSF control with a valid nonzero subdivision count; NULL returns0.
 * size: Requested candidate payload size in bytes;0 returns0.
 * Returns: Allocable size-class boundary, or0 on the documented NULL/zero/maximum rejection paths.
 * Requirements/effects: Small requests align to4 with minimum12. Large mapping preserves native
 *   signed QUOS and uint32 negation; this computes a fit without reserving a block or validating
 *   configuration.
 */

unsigned int tlsf_fit_size(TlsfControl *control, unsigned int size)
{
    if (size == 0 || control == NULL)
        return 0;
    volatile TlsfControl *state = control;
    unsigned int configuration = state->configuration;
    unsigned int small_block_size = (configuration >> 23) & 0xffU;
    if (size < small_block_size) {
        unsigned int aligned_size = (size + 3U) & 0xfffffffcU;
        unsigned int maximum_size = 1U << ((configuration >> 8) & 31U);
        if (aligned_size >= maximum_size)
            return 0;
        return aligned_size < 12U ? 12U : aligned_size;
    }
    unsigned int second_level_count = (configuration >> 14) & 0x3fU;
    unsigned int leading_zeros = (unsigned int)xtensa_count_leading_zeros(size);
    unsigned int highest_size_bit = 0x80000000U >> (leading_zeros & 31U);
    /* QUOS remains a native instruction, including its exceptional inputs. */
    int signed_interval = xtensa_signed_divide((int)highest_size_bit, (int)second_level_count);
    return size & (0U - (unsigned int)signed_interval);
}
