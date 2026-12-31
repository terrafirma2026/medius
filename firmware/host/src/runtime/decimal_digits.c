#include <stdint.h>
typedef struct {
    int32_t exponent;
    uint8_t flags;
    char digits[];
} DecimalDigits;
extern unsigned __log10Pow2(unsigned);
extern unsigned __log10Pow5(unsigned);
extern unsigned __pow5bits(unsigned);
extern unsigned __pow5Factor(uint64_t);
extern void __double_computeInvPow5(unsigned, uint64_t *);
extern void __double_computePow5(unsigned, uint64_t *);
extern uint64_t mulShiftAll64(uint64_t, const uint64_t *, unsigned,
                              uint64_t *, uint64_t *, unsigned);
extern uint64_t div10(uint64_t);

static int digit_count(uint64_t value)
{
    int count = 1;
    for (uint64_t threshold = 10; value >= threshold; threshold *= 10)
        ++count;
    return count;
}

static int bounded_digits(int desired, int minimum, int maximum)
{
    if (desired < minimum)
        desired = minimum;
    return desired < maximum ? desired : maximum;
}

/* 0x42025090. Generate binary64 decimal digits and a signed
 * exponent. The returned count excludes the sign and decimal point.
 * The output is length-delimited and has no terminating zero. */
int __dtoa_engine(double value, DecimalDigits *out, int maximum,
                  unsigned fixed, int places)
{
    union { double number; uint64_t bits; } input = { .number = value };
    unsigned negative = input.bits >> 63;
    unsigned exponent = (input.bits >> 52) & 2047;
    uint64_t fraction = input.bits & ((UINT64_C(1) << 52) - 1);
    if (!exponent && !fraction) {
        out->flags = negative | 2;
        out->exponent = 0;
        out->digits[0] = '0';
        return 1;
    }
    if (exponent == 2047) {
        out->flags = negative | (fraction ? 8 : 4);
        return 0;
    }

    /* Work in quarter units to keep both neighboring midpoints integral.
     * The lower neighbor is closer at normal powers of two. */
    uint64_t significand = fraction;
    if (exponent)
        significand |= UINT64_C(1) << 52;
    int binary_power = exponent ? (int)exponent - 1077 : -1076;
    unsigned symmetric = fraction != 0 || exponent <= 1;
    unsigned odd = significand & 1;
    uint64_t scaled = significand * 4;
    uint64_t factor[2], upper, lower, center;
    int decimal_power;
    unsigned center_exact = 0, lower_exact = 0;
    if (binary_power >= 0) {
        unsigned q = __log10Pow2(binary_power) - (binary_power > 3);
        decimal_power = q;
        unsigned shift = __pow5bits(q) + 124 + q - (unsigned)binary_power;
        __double_computeInvPow5(q, factor);
        center = mulShiftAll64(significand, factor, shift, &upper, &lower, symmetric);
        if (q <= 21) {
            if (scaled % 5 == 0)
                center_exact = __pow5Factor(scaled) >= q;
            else if (!odd)
                lower_exact = __pow5Factor(scaled - 1 - symmetric) >= q;
            else if (__pow5Factor(scaled + 2) >= q)
                --upper;
        }
    } else {
        unsigned q = __log10Pow5(-binary_power) - (binary_power != -1);
        unsigned power = (unsigned)-binary_power - q;
        decimal_power = binary_power + (int)q;
        unsigned shift = q + 125 - __pow5bits(power);
        __double_computePow5(power, factor);
        center = mulShiftAll64(significand, factor, shift, &upper, &lower, symmetric);
        if (q <= 1) {
            center_exact = 1;
            if (!odd)
                lower_exact = symmetric;
            else
                --upper;
        } else if (q <= 62) {
            center_exact = (scaled & ((UINT64_C(1) << q) - 1)) == 0;
        }
    }

    int limit = maximum;
    if ((uint8_t)fixed)
        limit = bounded_digits(places + decimal_power + digit_count(center), places < 0, maximum);
    unsigned discarded = 0, forced = 0;
    for (;;) {
        uint64_t hi = div10(upper), lo = div10(lower);
        if (hi <= lo) {
            if (limit >= digit_count(center) || (!center && !limit))
                break;
            forced = 1;
        }
        uint64_t next = div10(center);
        lower_exact &= lo * 10 == lower;
        center_exact &= discarded == 0;
        discarded = center - next * 10;
        center = next;
        lower = lo;
        upper = hi;
        ++decimal_power;
    }
    /* A closed lower boundary can still lose trailing zeros. */
    while (lower_exact && lower && div10(lower) * 10 == lower) {
        lower = div10(lower);
        uint64_t next = div10(center);
        center_exact &= discarded == 0;
        discarded = center - next * 10;
        center = next;
        ++decimal_power;
    }
    if (discarded == 5 && center_exact)
        discarded = 4 + (center & 1);
    unsigned round_up = (!forced && center == lower && (!lower_exact || odd)) || discarded >= 5;
    center += round_up;
    int digits = digit_count(center);
    if (digits > limit && round_up) {
        if ((uint8_t)fixed)
            limit = bounded_digits(places + decimal_power + digits, 1, maximum);
        if (limit < digits) {
            center = (center + 5) / 10;
            ++decimal_power;
            --digits;
        }
    }
    if (digits > limit)
        digits = limit;
    digits = (int16_t)digits;
    for (int i = digits; i > 0; --i) {
        out->digits[i - 1] = '0' + center % 10;
        center /= 10;
    }
    out->exponent = (int16_t)decimal_power + digits - 1;
    out->flags = negative;
    return digits;
}
