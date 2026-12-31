#include "host_polling.h"

/* Native entry: 0x4038f760. Native body 110 bytes; SHA-256 eeec24725a866aa112390b855a90ea63934c0383812aebf95a9122349d4d03cd.
 * Ranges: 0x4038f760-0x4038f7cd. Extract and sign-extend an enabled little-endian
 * HID bit field. The native width predicate and 16-bit bit-address wrap are
 * retained. Normal descriptor callers supply widths from one through 32;
 * values outside that contract retain the native modulo-256 loop behavior. */
uint32_t sub_4038f760(const uint8_t *report, uint32_t length, int32_t bit_offset,
                      uint32_t width, int enabled)
{
    if ((uint8_t)(width - 1u) >= 32 || enabled != 1) return 0;
    uint32_t result = 0;
    uint32_t position = 0;
    do {
        uint32_t bit = (uint32_t)bit_offset + position;
        uint32_t index = (bit >> 3) & 0x1fffu;
        if (index >= length) return 0;
        if ((report[index] >> (bit & 7u)) & 1u) result |= 1u << (position & 31u);
        ++position;
    } while ((uint8_t)position < width);
    if (width != 32 && (result & (1u << ((width - 1u) & 31u))))
        result |= -(1u << (width & 31u));
    return result;
}
