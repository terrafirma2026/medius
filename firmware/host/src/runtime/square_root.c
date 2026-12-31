/* Xtensa's single-precision square root uses a seed, two refinements,
 * exponent reconstruction and one final rounding operation. Preserve the
 * processor's normalization and floating-point exception behavior. GCC
 * can allocate all operands. A library sqrtf call here would recurse. */


static inline __attribute__((always_inline)) float root_seed(float x)
{
    float y;
    __asm__ volatile ("sqrt0.s %0, %1" : "=f"(y) : "f"(x));
    return y;
}

static inline __attribute__((always_inline)) float normalized(float x)
{
    float y;
    __asm__ volatile ("nexp01.s %0, %1" : "=f"(y) : "f"(x));
    return y;
}

static inline __attribute__((always_inline)) float root_adjustment(float x)
{
    float y;
    __asm__ volatile ("mksadj.s %0, %1" : "=f"(y) : "f"(x));
    return y;
}

static inline __attribute__((always_inline)) float set_exponent(float x, float e)
{
    __asm__ volatile ("addexp.s %0, %1" : "+f"(x) : "f"(e));
    return x;
}

static inline __attribute__((always_inline)) float adjust_mantissa(float x, float e)
{
    __asm__ volatile ("addexpm.s %0, %1" : "+f"(x) : "f"(e));
    return x;
}

static inline __attribute__((always_inline)) float refine(float acc, float x, float y)
{
    __asm__ volatile ("maddn.s %0, %1, %2" : "+f"(acc) : "f"(x), "f"(y));
    return acc;
}

static inline __attribute__((always_inline)) float finish_root(float estimate, float error, float scale)
{
    __asm__ volatile ("divn.s %0, %1, %2" : "+f"(estimate) : "f"(error), "f"(scale));
    return estimate;
}

/* 0x4038aac4. Keep intermediate precision and the order of the S3 steps. */
float __ieee754_sqrtf(float x)
{
    float inverse = root_seed(x);
    float square = refine(0.0f, inverse, inverse);
    float initial = normalized(x);
    float half;
    __asm__ volatile ("const.s %0, 3" : "=f"(half));
    float scaled = set_exponent(initial, half);
    float correction = refine(half, square, scaled);
    float mantissa = normalized(x);
    inverse = refine(inverse, correction, inverse);
    float estimate = refine(0.0f, -mantissa, inverse);
    float product = refine(0.0f, inverse, scaled);
    float slope = refine(0.0f, half, inverse);
    float error = refine(mantissa, estimate, estimate);
    correction = refine(half, product, inverse);
    estimate = refine(estimate, error, -slope);
    slope = refine(slope, correction, slope);
    float exponent = root_adjustment(x);
    error = refine(normalized(x), estimate, estimate);
    estimate = adjust_mantissa(estimate, exponent);
    return finish_root(estimate, error, set_exponent(-slope, exponent));
}
