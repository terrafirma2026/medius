/* Decimal conversion scales. The firmware keeps every 26th normalized power and
 * two correction bits per exponent in read-only data. */
#include <stdint.h>
extern uint64_t __umul128(uint64_t, uint64_t, uint64_t *);
extern unsigned __pow5bits(unsigned);
extern uint64_t __shiftright128(uint64_t, uint64_t, unsigned);

static void decimal_power(unsigned exponent, uint64_t *out, unsigned inverse)
{
    const uint64_t *powers = (const uint64_t *)0x3c052f78;
    const uint64_t *anchors = inverse ? (const uint64_t *)0x3c0531c8 : (const uint64_t *)0x3c0530a0;
    const uint32_t *bias = inverse ? (const uint32_t *)0x3c053170 : (const uint32_t *)0x3c053048;
    unsigned block = (exponent + (inverse ? 25 : 0)) / 26;
    unsigned base = block * 26;
    unsigned offset = inverse ? base - exponent : exponent - base;
    const uint64_t *entry = anchors + block * 2;
    if (!offset) {
        out[0] = entry[0];
        out[1] = entry[1];
        return;
    }
    uint64_t high, carry;
    uint64_t middle = __umul128(powers[offset], entry[1], &high);
    uint64_t low = __umul128(powers[offset], entry[0] - inverse, &carry);
    middle += carry;
    high += middle < carry;
    unsigned shift = inverse ? __pow5bits(base) - __pow5bits(exponent) :
                               __pow5bits(exponent) - __pow5bits(base);
    unsigned correction = (bias[exponent / 16] >> (2 * (exponent % 16))) & 3;
    out[0] = __shiftright128(low, middle, shift) + correction + inverse;
    out[1] = __shiftright128(middle, high, shift);
}

/* 0x420255f4. Expand the preceding anchor. */
void __double_computePow5(unsigned exponent, uint64_t *out)
{
    decimal_power(exponent, out, 0);
}

/* 0x420256e4. Expand the following reciprocal anchor. */
void __double_computeInvPow5(unsigned exponent, uint64_t *out)
{
    decimal_power(exponent, out, 1);
}
