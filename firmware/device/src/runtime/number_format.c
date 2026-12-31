#include <stdint.h>

extern uint64_t __umul128(uint64_t, uint64_t, uint64_t *);
extern uint64_t __shiftright128(uint64_t, uint64_t, unsigned);

/* 0x4202732c. Compute the value and both decimal rounding boundaries
 * from a single three-limb product. Carries wrap within each limb. */
uint64_t mulShiftAll64(uint64_t significand, const uint64_t factor[2], unsigned shift,
                       uint64_t *upper, uint64_t *lower, unsigned equal_spacing)
{
    uint64_t carry, hi;
    uint64_t lo = __umul128(2 * significand, factor[0], &carry);
    uint64_t mid = __umul128(2 * significand, factor[1], &hi) + carry;
    hi += mid < carry;

    uint64_t above = mid + factor[1] + (lo + factor[0] < lo);
    *upper = __shiftright128(above, hi + (above < mid), shift - 65);

    uint64_t below;
    if (equal_spacing == 1) {
        below = mid - factor[1] - (lo < factor[0]);
        *lower = __shiftright128(below, hi - (below > mid), shift - 65);
    } else {
        uint64_t doubled = mid * 2 + (lo * 2 < lo);
        uint64_t top = hi * 2 + (doubled < mid);
        below = doubled - factor[1] - (lo * 2 < factor[0]);
        *lower = __shiftright128(below, top - (below > doubled), shift - 64);
    }
    return __shiftright128(mid, hi, shift - 65);
}

typedef struct {
    int exponent;
    uint8_t flags;
    uint8_t digits[14];
} HexNumber;

/* 0x42027c78. Format a binary64 value for the hexadecimal printf conversion.
 * Flags carry the sign, infinity and NaN bits. Digits begin at the leading nibble. */
int __dtox_engine(double value, HexNumber *out, int precision, int uppercase)
{
    union { double value; uint64_t bits; } input = {value};
    uint64_t fraction = input.bits & ((UINT64_C(1) << 52) - 1);
    int exponent = (input.bits >> 52) & 0x7ff;
    out->flags = input.bits >> 63;
    if (exponent == 0x7ff) {
        out->flags |= fraction ? 8 : 4;
        return 0;
    }
    if (exponent) {
        fraction |= UINT64_C(1) << 52;
        exponent -= 1023;
    } else if (fraction) {
        exponent = -1022;
    }
    out->exponent = exponent;
    if (precision < 0) {
        precision = 0;
    } else if (precision > 12) {
        precision = 13;
    } else {
        unsigned shift = 4 * (13 - precision);
        uint64_t half = UINT64_C(1) << (shift - 1);
        uint64_t mask = half * 2 - 1;
        uint64_t discarded = fraction & mask;
        if (discarded > half || (discarded == half && ((fraction >> shift) & 1)))
            fraction += half;
        fraction &= ~mask;
    }
    for (int pos = 13; pos >= 0; --pos) {
        unsigned nibble = fraction & 15;
        fraction >>= 4;
        if (!nibble && pos > precision)
            continue;
        out->digits[pos] = '0' + nibble + (nibble > 9 ? 39 - uppercase : 0);
        if (precision < pos)
            precision = pos;
    }
    return precision;
}
