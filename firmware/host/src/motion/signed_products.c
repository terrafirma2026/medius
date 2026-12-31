#include <stdint.h>

/* Both vector lengths fit the signed 32-bit accumulator. The original S3
 * code consumes 16 aligned signed bytes at a time and reuses the weights
 * for every row. Load a private copy before writing any destination row. */
/* 0x40381d28. */
void compute_products_80(const int8_t *rows, const int8_t *weights, uint32_t *out,
                          uint32_t count)
{
    int8_t kernel[80];
    for (unsigned i = 0; i < 80; ++i)
        kernel[i] = weights[i];
    for (uint32_t row = 0; row < count; ++row) {
        int32_t sum = 0;
        for (unsigned i = 0; i < 80; ++i)
            sum += *rows++ * kernel[i];
        out[row] = (uint32_t)sum;
    }
}

/* 0x40381d68. */
void compute_products_32(const int8_t *rows, const int8_t *weights, uint32_t *out,
                          uint32_t count)
{
    int8_t kernel[32];
    for (unsigned i = 0; i < 32; ++i)
        kernel[i] = weights[i];
    for (uint32_t row = 0; row < count; ++row) {
        int32_t sum = 0;
        for (unsigned i = 0; i < 32; ++i)
            sum += *rows++ * kernel[i];
        out[row] = (uint32_t)sum;
    }
}

/* 0x40381d94. */
void accumulate_products_80(const int8_t *rows, const int8_t *weights, uint32_t *out,
                          uint32_t count, const uint32_t *bias)
{
    int8_t kernel[80];
    for (unsigned i = 0; i < 80; ++i)
        kernel[i] = weights[i];
    for (uint32_t row = 0; row < count; ++row) {
        int32_t sum = 0;
        for (unsigned i = 0; i < 80; ++i)
            sum += *rows++ * kernel[i];
        out[row] = (out[row] << 8) + bias[row] + (uint32_t)sum;
    }
}

/* 0x40381de0. */
void accumulate_products_32(const int8_t *rows, const int8_t *weights, uint32_t *out,
                          uint32_t count, const uint32_t *bias)
{
    int8_t kernel[32];
    for (unsigned i = 0; i < 32; ++i)
        kernel[i] = weights[i];
    for (uint32_t row = 0; row < count; ++row) {
        int32_t sum = 0;
        for (unsigned i = 0; i < 32; ++i)
            sum += *rows++ * kernel[i];
        out[row] = (out[row] << 8) + bias[row] + (uint32_t)sum;
    }
}
