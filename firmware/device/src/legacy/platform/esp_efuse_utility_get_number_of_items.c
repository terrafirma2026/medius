/* Medius v3.6.2 device | esp_efuse_utility_get_number_of_items
 * Native entry: 0x42027de0. Function-byte SHA-256:
 * 0176b30d2325054f2fb655484cf7ef2406f0fab3e69ba0c65386bd4fc29e9e0b
 * Reviewed source: v3.4.7 device/platform/efuse.c, 0x42020c08.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 0176b30d2325054f2fb655484cf7ef2406f0fab3e69ba0c65386bd4fc29e9e0b. */
/* Compute signed bits/item_bits, adding1 only for a POSITIVE remainder.
 * For nonnegative bits and positive item_bits this is ceiling division; it
 * does not round negative values away from zero. Preserve native REMS before
 * QUOS so exceptional operands retain the processor's behavior instead of
 * C undefined division. Add with WORD wrap and return the resulting signed
 * WORD. No size validation or saturation; read_blob_retry supplies item_bits8.
 */
int esp_efuse_utility_get_number_of_items(int bits,int item_bits)
{
    int remainder;
    int quotient;
    __asm__ volatile ("rems %0, %1, %2" : "=a"(remainder)
        : "a"(bits),"a"(item_bits) : "memory");
    __asm__ volatile ("quos %0, %1, %2" : "=a"(quotient)
        : "a"(bits),"a"(item_bits) : "memory");
    return (int)((unsigned int)quotient + (remainder > 0 ? 1U : 0U));
}
