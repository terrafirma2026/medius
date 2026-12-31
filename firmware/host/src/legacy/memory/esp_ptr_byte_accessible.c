/* Medius v3.6.2 host | esp_ptr_byte_accessible
 * Native entry: 0x40385ec4. Function-byte SHA-256:
 * 374379b80d07817ec600914edb74de5cf57ec470e282d431bc8a88d05095b475
 * Reviewed source: v3.4.7 host/memory/mapping.c, 0x4037fa88.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * b4c0b8eeaf4aa4e2b3e767c467547f620026e9a09648dbe184188ccf2efe688c. */
/*
 * pointer: Address to classify without dereferencing.
 * Returns: True for either compiled internal byte-addressable range.
 * Requirements/effects: Checks [0x600fe000,0x60100000) and [0x3fc88000,0x3fd00000). No length,
 *   allocation ownership or lifetime validation.
 */
bool esp_ptr_byte_accessible(const void *pointer)
{
    unsigned int address = (unsigned int)pointer;
    return address - 0x600fe000U < 0x2000U ||
           address - 0x3fc88000U < 0x78000U;
}
