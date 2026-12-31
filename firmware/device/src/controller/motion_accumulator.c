/* Integrate four signed 16.16 rates over intervals measured in microseconds. */
#include <stdint.h>
#include <string.h>

#define GUARD (*(volatile uint32_t *)0x3fcc68c8)
#define MICROS_PER_SECOND 1000000
#define LIMIT (INT64_C(1) << 61)
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern int64_t __divdi3(int64_t, int64_t);

/* 0x4039a9b8. Sum absolute displacement across eight axes and up to eight pairs. */
uint64_t sub_4039a9b8(const uint8_t *report)
{
    const int32_t *axes = (const int32_t *)(report + 4);
    uint64_t total = 0;
    for (unsigned i = 0; i < 8; ++i) {
        uint32_t value = axes[i];
        total += axes[i] < 0 ? 0U - value : value;
    }
    for (unsigned i = 0; i < report[184] && i < 8; ++i) {
        const int16_t *pair = (const int16_t *)(report + 56 + 16 * i);
        int x = pair[0], y = pair[1];
        total += (x < 0 ? -x : x) + (y < 0 ? -y : y);
    }
    return total;
}

/* 0x4039cb30. Skip unstarted timers, record backwards ticks, cap stalls at a second. */
void sub_4039cb30(uint8_t *state, int64_t now)
{
    int64_t *previous = (int64_t *)(state + 0x7a0);
    if (!*previous)
        return;
    int64_t elapsed = (int64_t)((uint64_t)now - *previous);
    *previous = now;
    if (elapsed <= 0)
        return;
    if (elapsed > 1000000)
        elapsed = 1000000;

    const uint64_t *rates = (const uint64_t *)(state + 0x7a8);
    int64_t *position = (int64_t *)(state + 0x7c8);
    for (unsigned i = 0; i < 4; ++i) {
        /* The IRAM build cannot call a flash multiplication helper. Form
         * the low 64 product bits from 16-bit limbs, including the carries. */
        uint32_t low = rates[i], high = rates[i] >> 32;
        uint32_t ticks = elapsed, lo = ticks & 0xffffU, hi = ticks >> 16;
        uint32_t a = low & 0xffffU, b = low >> 16;
        uint64_t advance = a * lo;
        advance += (uint64_t)(b * lo) << 16;
        advance += (uint64_t)(a * hi) << 16;
        advance += (uint64_t)(b * hi + high * ticks) << 32;
        int64_t value = (int64_t)(position[i] + advance);
        position[i] = value < -LIMIT ? -LIMIT : value > LIMIT ? LIMIT : value;
    }
}

/* 0x4039d548. Publish all four axes together once any contains a full unit. */
int sub_4039d548(uint8_t *state, int64_t now, int32_t *delta)
{
    memset(delta, 0, 16);
    sub_4039cb30(state, now);
    int64_t *position = (int64_t *)(state + 0x7c8);
    unsigned axis = 0;
    while (axis < 4) {
        uint64_t magnitude = position[axis] < 0 ? 0ULL - (uint64_t)position[axis] : (uint64_t)position[axis];
        if ((magnitude >> 16) >= MICROS_PER_SECOND)
            break;
        ++axis;
    }
    if (axis == 4)
        return 0;
    for (unsigned i = 0; i < 4; ++i) {
        /* Discard the fractional bits toward zero before dividing. */
        int64_t whole = __divdi3(position[i] / INT64_C(65536), MICROS_PER_SECOND);
        delta[i] = (int32_t)whole;
        /* One unit is 15625 times 2^22. The quotient fits in a signed word. */
        uint32_t magnitude = whole < 0 ? (uint32_t)-whole : (uint32_t)whole;
        uint64_t scaled = (uint64_t)((magnitude & 65535U) * 15625U) << 22;
        scaled += (uint64_t)((magnitude >> 16) * 15625U) << 38;
        position[i] = (int64_t)((uint64_t)position[i] + (whole < 0 ? scaled : -scaled));
    }
    return 1;
}

/* 0x4039d5dc. Advance the accumulator while discarding whole units. */
void sub_4039d5dc(uint8_t *state, int64_t now)
{
    struct { int32_t discard[4]; volatile uint32_t cookie; } frame;
    frame.cookie = GUARD;
    sub_4039d548(state, now, frame.discard);
    if (frame.cookie != GUARD)
        __stack_chk_fail();
}
