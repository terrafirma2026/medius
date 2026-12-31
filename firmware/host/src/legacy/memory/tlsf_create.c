/* Medius v3.6.2 host | tlsf_create
 * Native entry: 0x4202ce8c. Function-byte SHA-256:
 * 8cde19ce57738bcfc9bfc0511b17d338ca8b18a5c8cf15c3593d5210a311e27b
 * Reviewed source: v3.4.7 host/memory/tlsf.c, 0x420241c4.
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
 * Medius v3.4.7 — host application; 0x420241c4.
 *
 * Rejects NULL or unaligned memory (printing the alignment error), and fewer than 36 bytes.
 * Inlined control construction chooses 8/16/32 subdivisions at 16KiB/256KiB thresholds, packs the
 * FL/SL configuration while preserving padding bit 31, and computes metadata space. Configuration
 * and size are written before the metadata-plus 12-byte capacity rejection. On success
 * initializes the null free-list links, bitmap pointers, zero bitmaps and every list head. It
 * leaves unused null-block fields untouched and returns the supplied memory. No external
 * allocation or lock occurs.
 *
 * Calls: __assert_func, newlib_printf.
 *
 * Called by: tlsf_create_with_pool.
 *
 * Original function-byte SHA-256:
 * 6adfbd10fa595156af4fee72136293066e405e81f8d6049a326a23f65be706f3.
 */

/* Reference: TLSF 2867f6883a12920b1969ff9624c0ab0e4185c2ce tlsf.c tlsf_create/control_construct.
   Typed rendering follows original native field stores, list/bitmap operations and assertion
   order. */

/*
 * memory: Word-aligned writable region holding control, bitmaps and list heads; NULL returnsNULL.
 * max_bytes: Region/capacity bound used to choose size classes and check metadata+minimum payload.
 * Returns: Control at memory on success, otherwiseNULL.
 * Requirements/effects: Rejects unaligned or fewer than36 bytes. Writes
 *   configuration/metadata_size before the later capacity failure; preserves padding bit31 and
 *   leaves unused null-block words untouched. No allocation or lock.
 */

TlsfControl *tlsf_create(void *memory, unsigned int max_bytes)
{
    if (memory == NULL)
        return NULL;
    unsigned int memory_address = (unsigned int)memory;
    if ((memory_address & 3U) != 0) {
        newlib_printf(REVIEWED_STRING(0x3c0411bcU, "tlsf_create: Memory must be aligned to %u bytes.\n"), 4U);
        return NULL;
    }
    if (max_bytes < 36U)
        return NULL;

    unsigned int first_level_max = 32U - (unsigned int)xtensa_count_leading_zeros(max_bytes);
    unsigned int second_level_log2 = max_bytes <= 16384U ? 3U : max_bytes <= 262144U ? 4U : 5U;
    unsigned int first_level_shift = second_level_log2 + 2U;
    unsigned int second_level_count = 1U << second_level_log2;
    unsigned int small_block_size = 1U << first_level_shift;
    unsigned int first_level_count = (first_level_max + 1U - first_level_shift) & 0xffU;
    unsigned int metadata_size = 4U * (9U + first_level_count + first_level_count * second_level_count);
    TlsfControl *control = memory;
    volatile TlsfControl *state = control;
    unsigned int padding_bit = state->configuration & 0x80000000U;
    unsigned int configuration = first_level_count | (first_level_shift << 5) |
        (first_level_max << 8) | (second_level_count << 14) |
        (second_level_log2 << 20) | (small_block_size << 23) | padding_bit;
    /* Both writes precede the final capacity check; failure leaves them committed. */
    state->metadata_size = metadata_size;
    state->configuration = configuration;
    if (max_bytes < metadata_size + 12U)
        return NULL;

    unsigned int bitmap_address = (memory_address + 39U) & 0xfffffffcU;
    unsigned int lists_address = (bitmap_address + first_level_count * 4U + 3U) & 0xfffffffcU;
    unsigned int *bitmaps = (unsigned int *)bitmap_address;
    TlsfBlock **lists = (TlsfBlock **)lists_address;
    int subdivision_size = xtensa_signed_divide((int)small_block_size, (int)second_level_count);
    state->null_block.next_free = (TlsfBlock *)control;
    state->null_block.previous_free = (TlsfBlock *)control;
    state->first_level_bitmap = 0;
    state->second_level_bitmaps = bitmaps;
    state->free_lists = lists;
    if (subdivision_size != 4)
        __assert_func(NULL, 0, NULL, NULL);

    /* The first row uses the calculated count; later rows use reloaded configuration. */
    unsigned int row = 0;
    if (first_level_count != 0) {
        do {
            *(volatile unsigned int *)bitmap_address = 0;
            configuration = state->configuration;
            unsigned int column = 0;
            unsigned int columns = (configuration >> 14) & 0x3fU;
            while (column < columns) {
                unsigned int index = (row * columns + column) & 0xffffU;
                *(TlsfBlock *volatile *)(lists_address + index * 4U) = (TlsfBlock *)control;
                configuration = state->configuration;
                ++column;
                columns = (configuration >> 14) & 0x3fU;
            }
            ++row;
            bitmap_address += 4U;
            if (row >= (configuration & 0x1fU))
                break;
        } while (true);
    }
    return control;
}
