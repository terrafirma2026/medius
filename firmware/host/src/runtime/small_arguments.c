/* Binary32 functions with split ln(2) and the release polynomial coefficients. */
#include <stdint.h>
typedef union { float number; uint32_t bits; } Binary32;
extern float __math_oflowf(unsigned);
extern float __math_divzerof(unsigned);
extern float __math_invalidf(float);

static inline __attribute__((always_inline)) float binary32(uint32_t bits)
{
    return (Binary32){ .bits = bits }.number;
}

/* Round the product before the next sum. Xtensa can otherwise fuse them. */
static inline __attribute__((always_inline)) float product(float x, float y)
{
    volatile float value = x * y;
    return value;
}

/* 0x42025904. Reduce x to k ln(2) + r and recover 2^k without
 * subtracting two nearly equal numbers when k is small. */
float expm1f(float x)
{
    volatile float r = x;
    Binary32 input = { .number = x };
    uint32_t magnitude = input.bits & 0x7fffffff;
    int negative = input.bits >> 31;
    int k = 0;
    float residue = 0;
    if (magnitude > 0x4195b843) {
        if (magnitude > 0x7f800000)
            return x + x;
        if (magnitude == 0x7f800000)
            return negative ? -1.0f : x;
        if (!negative && magnitude > 0x42b17217)
            return __math_oflowf(0);
        if (negative && r + binary32(0x0da24260) < 0)
            return binary32(0x0da24260) - 1.0f;
    }
    if (magnitude > 0x3eb17218) {
        float high, low;
        if (magnitude <= 0x3f851591) {
            k = negative ? -1 : 1;
            high = negative ? r + binary32(0x3f317180) : r - binary32(0x3f317180);
            low = binary32(negative ? 0xb717f7d1 : 0x3717f7d1);
        } else {
            k = (int)(product(r, binary32(0x3fb8aa3b)) + (negative ? -0.5f : 0.5f));
            high = r - product((float)k, binary32(0x3f317180));
            low = product((float)k, binary32(0x3717f7d1));
        }
        r = high - low;
        residue = (high - r) - low;
    } else if (magnitude <= 0x32ffffff) {
        volatile float huge = r + binary32(0x7149f2ca);
        return r - (huge - huge);
    }

    float half = r * 0.5f;
    float z = r * half;
    float p = product(z, binary32(0xb457edbb)) + binary32(0x36867e54);
    p = product(p, z) - binary32(0x38a670cd);
    p = product(p, z) + binary32(0x3ad00d01);
    p = product(p, z) - binary32(0x3d088889);
    p = product(p, z) + 1.0f;
    float t = 3.0f - product(half, p);
    float error = product(z, (p - t) / (6.0f - product(r, t)));
    if (!k)
        return r - (product(r, error) - z);
    error = (product(error - residue, r) - residue) - z;
    if (k == -1)
        return product(r - error, 0.5f) - 0.5f;
    if (k == 1) {
        if (r < -0.25f)
            return -2.0f * (error - (r + 0.5f));
        float delta = r - error;
        return (delta + delta) + 1.0f;
    }

    Binary32 scale;
    uint32_t power = (uint32_t)k << 23;
    if ((uint32_t)(k + 1) > 57) {
        scale.number = 1.0f - (error - r);
        return binary32(scale.bits + power) - 1.0f;
    }
    if (k <= 22)
        scale.number = binary32(0x3f800000u - (0x1000000u >> k)) - (error - r);
    else
        scale.number = (r - (error + binary32((uint32_t)(127 - k) << 23))) + 1.0f;
    return binary32(scale.bits + power);
}

/* 0x42025bc4. Normalize 1+x near unity, keeping the low order bits
 * lost in the addition. For small arguments work directly with x. */
float log1pf(float x)
{
    Binary32 raw = { .number = x };
    uint32_t magnitude = raw.bits & 0x7fffffff;
    int exponent = 0;
    float low = 0.0f;
    uint32_t fraction = 1;
    if ((int32_t)raw.bits > 0x7f7fffff)
        return x + x;
    if ((int32_t)raw.bits <= 0x3ed413d6) {
        if (magnitude >= 0x3f800000) {
            if (x == -1.0f)
                return __math_divzerof(1);
            return __math_invalidf(x);
        }
        if (magnitude <= 0x30ffffff) {
            volatile float large = x + binary32(0x4c000000);
            if (large > 0 && magnitude <= 0x247fffff)
                return x;
            return x - product(product(x, x), 0.5f);
        }
    }
    if ((int32_t)raw.bits > 0x3ed413d6 || raw.bits + 0x416a09e0u <= 0x416a09e0u) {
        Binary32 u = { .number = raw.bits <= 0x59ffffff || (int32_t)raw.bits < 0 ? 1.0f + x : x };
        exponent = (int)(u.bits >> 23) - 127;
        if ((int32_t)raw.bits <= 0x59ffffff)
            low = (exponent >= 1 ? 1.0f - (u.number - x) : x - (u.number - 1.0f)) / u.number;
        fraction = u.bits & 0x007fffff;
        if (fraction <= 0x3504f6) {
            u.bits = fraction | 0x3f800000;
        } else {
            u.bits = fraction | 0x3f000000;
            fraction = (0x800000 - fraction) >> 2;
            ++exponent;
        }
        x = u.number - 1.0f;
    }
    float half_square = product(product(x, 0.5f), x);
    float high = product((float)exponent, binary32(0x3f317180));
    float correction = product((float)exponent, binary32(0x3717f7d1)) + low;
    if (!fraction) {
        if (x == 0.0f)
            return exponent ? correction + high : 0.0f;
        float approx = product(1.0f - product(binary32(0x3f2aaaab), x), half_square);
        return exponent ? high - ((approx - correction) - x) : x - approx;
    }

    float s = x / (x + 2.0f);
    float z = s * s;
    float p = product(z, binary32(0x3e178897)) + binary32(0x3e1cd04f);
    p = product(p, z) + binary32(0x3e3a3325);
    p = product(p, z) + binary32(0x3e638e29);
    p = product(p, z) + binary32(0x3e924925);
    p = product(p, z) + binary32(0x3ecccccd);
    p = product(p, z) + binary32(0x3f2aaaab);
    float tail = product(product(p, z) + half_square, s);
    if (!exponent)
        return x - (half_square - tail);
    return high - ((half_square - (correction + tail)) - x);
}
