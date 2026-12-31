/* Evaluate one 80-unit gated recurrent layer with round-to-nearest-even fixed point. */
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
extern void sub_4037f8cc(const int16_t *, int, unsigned, int8_t *, int8_t *);

static inline __attribute__((always_inline)) int32_t rounded(int64_t value, unsigned shift)
{
    uint64_t magnitude = value < 0 ? -value : value;
    uint32_t whole = magnitude >> shift;
    uint32_t half = 1u << (shift - 1);
    uint32_t fraction = (uint32_t)magnitude & (2 * half - 1);
    if (fraction > half || (fraction == half && (whole & 1))) ++whole;
    return value < 0 ? 0u - whole : whole;
}

static inline __attribute__((always_inline)) int32_t lookup(const uint16_t *table, int value, int is_signed)
{
    if (value > 131072) value = 131072;
    if (value < -131072) value = -131072;
    unsigned index = (value + 131072) >> 10;
    int start = is_signed ? (int16_t)table[index] : (int)table[index];
    if (index == 256) return start;
    int end = is_signed ? (int16_t)table[index+1] : (int)table[index+1];
    return start + rounded((end - start) * (value & 1023), 10);
}

static inline __attribute__((always_inline)) int dot(const int8_t *a, const int16_t *b, unsigned size)
{
    int sum = 0;
    for (unsigned i = 0; i < size; ++i) sum += a[i] * b[i];
    return sum;
}

/* 0x4037cb80. The accelerated and scalar paths share quantization and the gate lookup tables. */
void sub_4037cb80(uint8_t *state, const int16_t *input)
{
    uint8_t *model = PTR(state, 0, uint8_t);
    const int8_t *weights = PTR(model, 8, int8_t);
    const int32_t *bias = PTR(model, 84, int32_t);
    const int32_t *scale = PTR(model, 88, int32_t);
    const uint16_t *sigmoid = PTR(model, 92, uint16_t);
    const uint16_t *activation = PTR(model, 96, uint16_t);
    int16_t *hidden = (int16_t *)(state + 8);
    int16_t *next = (int16_t *)(state + 0x734);
    uint32_t *inputs = (uint32_t *)0x3fcc93f0, *history = (uint32_t *)0x3fcc9030;
    int accelerated = ACCEL;
    if (accelerated) {
        int8_t *hi = (int8_t *)0x3fcc9870, *lo = (int8_t *)0x3fcc9850;
        int8_t *hhi = (int8_t *)0x3fcc9800, *hlo = (int8_t *)0x3fcc97b0;
        sub_4037f8cc(input, 20, 32, hi, lo);
        sub_4037f8cc(hidden, 80, 80, hhi, hlo);
        sub_40381d68(INPUT, hi, inputs, 240);
        sub_40381de0(INPUT, lo, inputs, 240, INPUT_SUM);
        sub_40381d28(RECURRENT, hhi, history, 240);
        sub_40381d94(RECURRENT, hlo, history, 240, RECURRENT_SUM);
    }
    for (unsigned unit = 0; unit < 80; ++unit) {
        int32_t gates[6];
        for (unsigned j = 0; j < 3; ++j) {
            unsigned row = unit + j * 80;
            int32_t x = accelerated ? (int32_t)inputs[row] : dot(weights + 20 * row, input, 20);
            int32_t h = accelerated ? (int32_t)history[row] : dot(weights + 4800 + 80 * row, hidden, 80);
            gates[j] = (uint32_t)bias[row] + rounded((int64_t)scale[j] * x, 31);
            gates[j+3] = (uint32_t)bias[row+240] + rounded((int64_t)scale[j+3] * h, 31);
        }
        int reset = lookup(sigmoid, (uint32_t)gates[0] + gates[3], 0);
        int update = lookup(sigmoid, (uint32_t)gates[1] + gates[4], 0);
        int32_t proposal = (uint32_t)gates[2] + rounded((int64_t)reset * gates[5], 15);
        int candidate = lookup(activation, proposal, 1);
        int value = rounded((int64_t)update * hidden[unit] + (int64_t)(32768 - update) * candidate, 15);
        next[unit] = value < -32767 ? -32767 : value > 32767 ? 32767 : value;
    }
    memcpy(hidden, next, 160);
}
