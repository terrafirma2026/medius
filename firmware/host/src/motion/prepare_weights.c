/* Pad the model rows for S3 dot products and test against the scalar definition. */
#include <stdint.h>
#include <string.h>
#define ACCEL (*(int *)0x3fca614c)
#define INPUT ((int8_t *)0x3fcd2da0)
#define RECURRENT ((int8_t *)0x3fcce2a0)
#define OUTPUT ((int8_t *)0x3fccbcd0)
#define AUX ((int8_t *)0x3fccbc80)
#define INPUT_SUM ((uint32_t *)0x3fccb8b8)
#define RECURRENT_SUM ((uint32_t *)0x3fccb4f8)
#define OUTPUT_SUM ((uint32_t *)0x3fccb314)
#define AUX_SUM ((uint32_t *)0x3fccb310)
#define PTR(s,n,T) (*(T **)((uint8_t *)(s) + (n)))
extern void sub_40381d68(const int8_t *, const int8_t *, uint32_t *, uint32_t);
extern void sub_40381d28(const int8_t *, const int8_t *, uint32_t *, uint32_t);
extern void sub_40381de0(const int8_t *, const int8_t *, uint32_t *, uint32_t, const uint32_t *);
extern void sub_40381d94(const int8_t *, const int8_t *, uint32_t *, uint32_t, const uint32_t *);
#define GUARD (*(volatile unsigned *)0x3fcb3174)
extern void __stack_chk_fail(void) __attribute__((noreturn));

typedef struct {
    int8_t *rows;
    uint32_t *sum;
    unsigned count, width, stride;
} Matrix;

static void prepare(Matrix m, const int8_t *data)
{
    for (unsigned row = 0; row < m.count; ++row) {
        int8_t *out = m.rows + row * m.stride;
        memset(out, 0, m.stride);
        memcpy(out, data + row * m.width, m.width);
    }
    for (unsigned row = 0; row < m.count; ++row) {
        int sum = 0;
        for (unsigned i = 0; i < m.width; ++i) sum += *data++;
        m.sum[row] = sum * 128;
    }
}

static int verify(Matrix m, const int8_t *bytes, const int16_t *words)
{
    uint32_t *products = (uint32_t *)0x3fccaf50;
    int8_t *high = (int8_t *)0x3fccae60, *low = (int8_t *)0x3fccae10;
    if (words) {
        memset(high, 0, m.stride);
        memset(low, 0, m.stride);
        for (unsigned i = 0; i < m.width; ++i) {
            high[i] = words[i] >> 8;
            low[i] = words[i] - 128;
        }
        bytes = high;
    }
    if (m.stride == 32) {
        sub_40381d68(m.rows, bytes, products, m.count);
        if (words) sub_40381de0(m.rows, low, products, m.count, m.sum);
    } else {
        sub_40381d28(m.rows, bytes, products, m.count);
        if (words) sub_40381d94(m.rows, low, products, m.count, m.sum);
    }
    for (unsigned row = 0; row < m.count; ++row) {
        int sum = 0;
        for (unsigned i = 0; i < (words ? m.width : m.stride); ++i)
            sum += m.rows[row * m.stride + i] * (words ? words[i] : bytes[i]);
        if ((uint32_t)sum != products[row]) return 0;
    }
    return 1;
}

/* 0x4201af50. Stop at the first failed product and select scalar evaluation. */
void sub_4201af50(const void *model)
{
    unsigned guard = GUARD;
    const int8_t *weights = PTR(model, 8, int8_t);
    Matrix input = {INPUT, INPUT_SUM, 240, 20, 32};
    Matrix recurrent = {RECURRENT, RECURRENT_SUM, 240, 80, 80};
    Matrix output = {OUTPUT, OUTPUT_SUM, 121, 80, 80};
    Matrix aux = {AUX, AUX_SUM, 1, 80, 80};
    prepare(input, weights);
    prepare(recurrent, weights + 0x12c0);
    prepare(output, weights + 0x5e10);
    prepare(aux, weights + 0x5dc0);
    int ok = 0;
    int8_t test[80] __attribute__((aligned(16)));
    for (unsigned i = 0; i < 80; ++i) test[i] = 17 + 53*i;
    test[0] = test[79] = 127;
    test[1] = test[40] = -128;
    if (!verify(input, test, 0) || !verify(aux, test, 0) || !verify(output, test, 0)) goto done;
    for (unsigned i = 0; i < 80; ++i) test[i] = i - 128;
    if (!verify(input, test, 0) || !verify(recurrent, test, 0)) goto done;
    int16_t *words = (int16_t *)0x3fccaeb0;
    memcpy(words, (const void *)0x3c046f54, 20);
    for (unsigned i = 10; i < 80; ++i) words[i] = 0x44d6 + (i - 10) * 0x13af;
    ok = verify(input, 0, words) && verify(recurrent, 0, words) &&
         verify(output, 0, words) && verify(aux, 0, words);
done:
    ACCEL = ok;
    if (guard != GUARD) __stack_chk_fail();
}
