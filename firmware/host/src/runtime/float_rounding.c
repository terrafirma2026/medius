/* Binary32 operations for the ESP32-S3 floating-point environment. */
#include <stdint.h>
typedef union { float value; uint32_t bits; } Binary32;
extern float expm1f(float);
extern float __math_inexactf(float);
extern int isnanf(float);

/* 0x4202581c. Use the negative exponential near zero to avoid cancellation. */
float tanhf(float x)
{
    Binary32 input = { .value = x };
    unsigned magnitude = input.bits & 0x7fffffff;
    unsigned negative = input.bits >> 31;
    if (magnitude > 0x7f7fffff)
        return negative ? 1.0f / x - 1.0f : 1.0f / x + 1.0f;
    if (magnitude < 0x24000000)
        return (x + 1.0f) * x;
    float absolute = __builtin_fabsf(x);
    float result;
    if (magnitude >= 0x41b00000) {
        result = __math_inexactf(1.0f);
    } else if (magnitude >= 0x3f800000) {
        float t = expm1f(absolute + absolute);
        result = 1.0f - 2.0f / (t + 2.0f);
    } else {
        float t = expm1f(absolute * -2.0f);
        result = -t / (t + 2.0f);
    }
    return negative ? -result : result;
}

/* 0x42026044. Reduce trailing fraction bits to a sticky bit before rounding with signed 2^23. */
float rintf(float x)
{
    Binary32 input = { .value = x };
    unsigned magnitude = input.bits & 0x7fffffff;
    int exponent = (int)(magnitude >> 23) - 127;
    if (exponent > 22) {
        if (magnitude > 0x7f7fffff) {
            volatile float special = x + x;
            return special;
        }
        return x;
    }
    if (!magnitude)
        return x;
    unsigned sign = input.bits >> 31;
    if (exponent < 0) {
        unsigned fraction = input.bits & 0x7fffff;
        input.bits = (input.bits & 0xfff00000) | (fraction ? 0x400000u : 0);
    } else {
        unsigned mask = 0x7fffff >> exponent;
        if (!(input.bits & mask))
            return x;
        mask >>= 1;
        if (input.bits & mask)
            input.bits = (input.bits & ~mask) | (0x200000u >> exponent);
    }
    float bias = ((const float *)0x3c0532b8)[sign];
    volatile float rounded = bias + input.value;
    Binary32 result = { .value = rounded - bias };
    if (exponent < 0)
        result.bits = (result.bits & 0x7fffffff) | (sign << 31);
    return result.value;
}

/* 0x42025e68. FSR and FCR are Xtensa user registers with disjoint status and control fields. */
float nearbyintf(float x)
{
    if (isnanf(x))
        return x + x;
    unsigned status, control;
    __asm__ volatile ("rur.fsr %0" : "=a"(status));
    __asm__ volatile ("rur.fcr %0" : "=a"(control));
    unsigned saved = status | control;
    volatile float rounded = rintf(x);
    __asm__ volatile ("wur.fsr %0\n\twur.fcr %0" :: "a"(saved) : "memory");
    return rounded;
}
