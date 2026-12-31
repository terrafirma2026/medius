/* Fixed-point movement prediction. Inputs and residuals have 16 fractional bits. */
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
#define I32(s,n) (*(int32_t *)((s) + (n)))
#define U32(s,n) (*(uint32_t *)((s) + (n)))
#define U64(s,n) (*(uint64_t *)((s) + (n)))
#define U16(s,n) (*(uint16_t *)((s) + (n)))
#define I16(s,n) (*(int16_t *)((s) + (n)))
#define GUARD (*(volatile unsigned *)0x3fcb3174)
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern void sub_4037c744(int32_t, int32_t, int16_t *, uint32_t *);
extern int sub_4037ca6c(const uint8_t *, unsigned, uint64_t);
extern void sub_4037cb80(uint8_t *, const int16_t *);
extern void sub_4037f8cc(const int16_t *, int, unsigned, int8_t *, int8_t *);
extern uint64_t __udivdi3(uint64_t, uint64_t), __umoddi3(uint64_t, uint64_t);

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

static inline __attribute__((always_inline)) int limit(int value, int low, int high)
{
    return value < low ? low : value > high ? high : value;
}

static inline __attribute__((always_inline)) uint64_t absolute(int64_t value)
{
    return value < 0 ? 0ull - value : (uint64_t)value;
}

static inline __attribute__((always_inline)) unsigned ratio(uint64_t numerator, uint64_t divisor, unsigned bits)
{
    unsigned whole = __udivdi3(numerator, divisor);
    uint64_t rest = __umoddi3(numerator, divisor);
    for (unsigned i = 0; i < bits; ++i) {
        whole <<= 1;
        if (rest >= divisor - rest) {
            rest -= divisor - rest;
            ++whole;
        } else rest += rest;
    }
    return whole + (rest > divisor - rest || (rest == divisor - rest && (whole & 1)));
}

static inline __attribute__((always_inline)) void build_features(uint8_t *s, const uint8_t *model, int x, int y,
                           int64_t rx, int64_t ry, uint32_t magnitude, const int16_t *unit)
{
    uint8_t *history = s + 0x500;
    int16_t *features = (int16_t *)(s + 0x7d4);
    uint32_t previous = U32(history, 40);
    int64_t delta = (int64_t)magnitude - previous;
    int turn = 0;
    if (magnitude) {
        I16(history, 26) = unit[0];
        I16(history, 28) = unit[1];
        if (previous) {
            int64_t a = (int64_t)x * I32(history, 32);
            int64_t b = (int64_t)y * I32(history, 36);
            int64_t product = a > 0 && b > INT64_MAX - a ? INT64_MAX : (uint64_t)a + b;
            int cosine = ratio(absolute(product), (uint64_t)magnitude * previous, 15);
            if (product < 0) cosine = -cosine;
            turn = rounded(32768 - limit(cosine, -32768, 32768), 7);
        }
    }
    int dx = I16(history, 26), dy = I16(history, 28);
    int normal = (int16_t)-dy;
    unsigned count = s[257], idle = 0;
    for (unsigned i = 0; i < count; ++i) idle += !s[196+i];
    features[0] = limit(rounded(magnitude, 10), 0, 32767);
    features[1] = delta > 196608 ? 768 : delta < -196608 ? -768 : rounded(delta, 8);
    features[2] = turn;
    features[3] = rounded(dx, 7);
    features[4] = rounded(dy, 7);
    features[5] = limit(rounded(rx * dx + ry * dy, 23), -1024, 1024);
    features[6] = limit(rounded(rx * normal + ry * dx, 23), -1024, 1024);
    for (unsigned i = 0; i < 2; ++i) {
        int px = I16(s, 176 + 4*i), py = I16(s, 178 + 4*i);
        unsigned slot = i ? 13 : 7;
        features[slot] = limit(rounded((int64_t)px*dx + (int64_t)py*dy, 9), -1024, 1024);
        features[slot+1] = limit(rounded((int64_t)px*normal + (int64_t)py*dx, 9), -1024, 1024);
    }
    features[9] = s[192] << 8;
    features[10] = limit(U16(s, 194) * 4, 0, 256);
    features[11] = count ? ratio(idle * 256, count, 0) : 256;
    features[12] = rounded(sub_4037ca6c(model, 0, ((uint64_t)magnitude + 65536) << 4), 6);
    for (unsigned i = 0; i < 5; ++i) features[15+i] = I16(history, 16 + 2*i);
    I32(history, 32) = x;
    I32(history, 36) = y;
    U32(history, 40) = magnitude;
}

/* Two draws per step. The first gates motion and the second selects a cell. */
static inline __attribute__((always_inline)) unsigned draw(uint64_t seed, uint64_t index)
{
    /* Keep the draw number explicit. Folding the factor of two into the
     * stride produces a high word inside the flash address range. */
    volatile uint64_t draw_number = index;
    uint64_t z = seed + 0x9e3779b97f4a7c15ull * draw_number;
    z = (z ^ (z >> 30)) * 0xbf58476d1ce4e5b9ull;
    z = (z ^ (z >> 27)) * 0x94d049bb133111ebull;
    return (z ^ (z >> 31)) >> 41;
}

static inline __attribute__((always_inline)) unsigned weight(const uint32_t *exp_table, int difference)
{
    if (difference > 0) return exp_table[0];
    if (difference <= -262144) return exp_table[256];
    unsigned pos = -difference, index = pos >> 10;
    uint32_t start = exp_table[index];
    int32_t slope = exp_table[index+1] - start;
    return start + rounded((int32_t)((uint32_t)slope * (pos & 1023)), 10);
}

static inline __attribute__((always_inline)) unsigned select_cell(uint8_t *s, const uint8_t *model, int accelerated)
{
    const int16_t *hidden = (const int16_t *)(s + 8);
    const int8_t *rows = PTR(model, 8, int8_t) + 0x5e10;
    const int32_t *bias = PTR(model, 84, int32_t) + 481;
    const int32_t *scale = PTR(model, 88, int32_t) + 7;
    const uint32_t *exp_table = PTR(model, 100, uint32_t);
    int32_t *scores = (int32_t *)(s + 0x550);
    uint32_t *products = (uint32_t *)0x3fcc8da8;
    if (accelerated) {
        sub_40381d28(OUTPUT, (int8_t *)0x3fcc8fe0, products, 121);
        sub_40381d94(OUTPUT, (int8_t *)0x3fcc8f90, products, 121, OUTPUT_SUM);
    }
    for (unsigned i = 0; i < 121; ++i) {
        int32_t value = accelerated ? (int32_t)products[i] : dot(rows + 80*i, hidden, 80);
        scores[i] = (uint32_t)bias[i] + rounded((int64_t)value * scale[i], 31);
    }
    /* The model groups cells in concentric squares, in row-major order
     * within each perimeter. Generate that order without flash lookups. */
    for (unsigned group = 0; group < 6; ++group) {
        unsigned width = 2 * group + 1;
        unsigned start = 0, end = group ? 8 * group : 1;
        uint8_t indices[40];
        for (unsigned j = 0; j < end; ++j) {
            unsigned origin = 60 - 12 * group;
            if (j < width) indices[j] = origin + j;
            else if (j + width >= end) indices[j] = origin + 22 * group + j + width - end;
            else indices[j] = origin + 11 * (1 + (j - width) / 2) + ((j - width) & 1) * 2 * group;
        }
        int max = INT32_MIN;
        for (unsigned j = start; j < end; ++j)
            if (scores[indices[j]] > max) max = scores[indices[j]];
        uint64_t sum = 0;
        for (unsigned j = start; j < end; ++j)
            sum += weight(exp_table, (uint32_t)scores[indices[j]] - max);
        int center = (uint32_t)max + sub_4037ca6c(model, 0, sum);
        int base = rounded((int64_t)center * I32(model, 44), 16);
        for (unsigned j = start; j < end; ++j) {
            int32_t *item = scores + indices[j];
            int delta = (uint32_t)*item - center;
            *item = (uint32_t)base + rounded((int64_t)delta * I32(model, 48), 16);
        }
    }
    int max = INT32_MIN;
    for (int i = 0; i < 121; ++i) {
        int cross = (i % 11 - 5) * I16(s, 0x51a) + (i / 11 - 5) * (int16_t)-I16(s, 0x51c);
        int distance = absolute(cross) - U32(model, 76);
        if (distance > 0)
            scores[i] = (uint32_t)scores[i] - rounded((int64_t)distance * I32(model, 72), 17);
        if (scores[i] > max) max = scores[i];
    }
    uint64_t total = 0;
    for (unsigned i = 0; i < 121; ++i) {
        unsigned value = weight(exp_table, (uint32_t)scores[i] - max);
        scores[i] = value;
        total += value;
    }
    unsigned sample = draw(U64(s, 0x530), 2 * (U64(s, 0x538) + 1));
    U32(s, 0x54c) = sample;
    uint64_t threshold = total * (2 * sample + 1);
    uint64_t cumulative = 0;
    for (unsigned i = 0; i < 121; ++i) {
        cumulative += (uint32_t)scores[i];
        if ((cumulative << 24) >= threshold) return i;
    }
    return 120;
}

/* 0x4037d898. Preserve the quantization remainder across reports. */
int sub_4037d898(uint8_t *s, int x, int y, const int32_t *low, const int32_t *high, int16_t *out)
{
    unsigned guard = GUARD;
    int result = -1;
    if (!s || !out || !PTR(s, 0, uint8_t)) goto done;
    result = -5;
    if (U32(s, 4) != 2) goto done;
    const uint8_t *model = PTR(s, 0, uint8_t);
    int64_t residual[2] = {(int64_t)I32(s, 168) + x, (int64_t)I32(s, 172) + y};
    int16_t unit[2];
    uint32_t magnitude;
    sub_4037c744(x, y, unit, &magnitude);
    build_features(s, model, x, y, residual[0], residual[1], magnitude, unit);
    sub_4037cb80(s, (int16_t *)(s + 0x7d4));
    const int16_t *hidden = (const int16_t *)(s + 8);
    int accelerated = ACCEL;
    int32_t product;
    if (accelerated) {
        int8_t *hi = (int8_t *)0x3fcc8fe0, *lo = (int8_t *)0x3fcc8f90;
        sub_4037f8cc(hidden, 80, 80, hi, lo);
        uint32_t value;
        sub_40381d28(AUX, hi, &value, 1);
        sub_40381d94(AUX, lo, &value, 1, AUX_SUM);
        product = value;
    } else product = dot(PTR(model, 8, int8_t) + 0x5dc0, hidden, 80);
    int strength = rounded((int64_t)product * PTR(model, 88, int32_t)[6], 31);
    strength = (uint32_t)strength + PTR(model, 84, int32_t)[480] + U32(model, 36);
    int probability = lookup(PTR(model, 92, uint16_t),
                             rounded((int64_t)strength * I32(model, 40), 16), 0);
    unsigned sample = draw(U64(s, 0x530), 2 * U64(s, 0x538) + 1);
    U32(s, 0x548) = sample;
    uint64_t ax = absolute(residual[0]), ay = absolute(residual[1]);
    int move = ax >= U32(model, 56) || ay >= U32(model, 56);
    if (!move && (absolute(x) > U32(model, 64) || absolute(y) > U32(model, 64) ||
                  ax >= U32(model, 68) || ay >= U32(model, 68)))
        move = ((uint64_t)(2 * sample + 1) << 15) < ((uint64_t)probability << 24);
    unsigned cell = move ? select_cell(s, model, accelerated) : 120;
    int16_t pair[2] = {0, 0};
    for (unsigned j = 0; j < 2; ++j) {
        int v = rounded(residual[j], 16);
        int last = I16(s, 184 + j*2);
        if (last && v && ((last < 0) != (v < 0)) && absolute(residual[j]) < U32(model, 52)) v = 0;
        if (move) v += (int)(j ? cell % 11 : cell / 11) - 5;
        int bound = I16(s, 188 + j*2);
        v = limit(v, -bound, bound);
        if (low && high) v = limit(v, low[j], high[j]);
        if (move) {
            residual[j] -= (int64_t)v * 65536;
            pair[j] = v;
        }
    }
    result = -7;
    if (residual[0] < INT32_MIN || residual[0] > INT32_MAX ||
        residual[1] < INT32_MIN || residual[1] > INT32_MAX) goto done;
    int active = pair[0] || pair[1];
    unsigned run = U16(s, 194);
    if (!run || s[192] != active) run = 1;
    else if (run < 65535) ++run;
    U16(s, 194) = run;
    s[192] = active;
    for (unsigned i = 0; i < 2; ++i) {
        I32(s, 168 + 4*i) = residual[i];
        I16(s, 176 + 2*i) = pair[i];
        if (active) I16(s, 180 + 2*i) = pair[i];
        if (pair[i]) I16(s, 184 + 2*i) = pair[i];
    }
    s[196 + s[256]] = active;
    s[256] = (s[256] + 1) % 60;
    if (s[257] < 60) ++s[257];
    ++U64(s, 0x538);
    U32(s, 0x540) = probability;
    U16(s, 0x544) = cell;
    out[0] = pair[0];
    out[1] = pair[1];
    result = 0;
done:
    if (guard != GUARD) __stack_chk_fail();
    return result;
}
