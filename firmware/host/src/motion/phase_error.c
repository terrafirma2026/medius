#include <stdint.h>
extern void __stack_chk_fail(void) __attribute__((noreturn));
#define GUARD (*(volatile uint32_t *)0x3fcb3174)

static unsigned align_period(unsigned value, unsigned target)
{
    if (value + 500 < target)
        value += (target + 499 - value) / 1000 * 1000;
    return value;
}

static unsigned phase_delay(unsigned start, unsigned end, unsigned duration)
{
    unsigned delta = 4 * end;
    if (delta < 4 * start)
        delta += 1000;
    return align_period(delta - 4 * start, duration);
}

/* 0x4200f0ec. Estimate median timing error from the nearest phases on
 * either side of each sample in a 1 ms period. The caller supplies 2..64. */
unsigned sub_4200f0ec(const uint8_t *start, const uint16_t *duration,
                       unsigned count, unsigned minimum)
{
    volatile uint32_t saved = GUARD;
    uint8_t end[64];
    unsigned errors[64];
    for (unsigned i = 0; i < count; ++i)
        end[i] = ((4 * start[i] + duration[i] + 2) % 1000) / 4;
    for (unsigned i = 0; i < count; ++i) {
        unsigned prev = !i, next = !i, back = UINT32_MAX, ahead = UINT32_MAX;
        for (unsigned j = 0; j < count; ++j) {
            if (i == j)
                continue;
            unsigned before = (1000u + 4 * (start[i] - start[j])) % 1000;
            unsigned after = (1000u + 4 * (start[j] - start[i])) % 1000;
            if (before < back) {
                back = before;
                prev = j;
            }
            if (after < ahead) {
                ahead = after;
                next = j;
            }
        }
        unsigned target = phase_delay(start[prev], end[prev], duration[prev]) - back;
        if ((int32_t)target < (int32_t)minimum) {
            target += (minimum - target + 999) / 1000 * 1000;
            unsigned upper = phase_delay(start[next], end[next], duration[next]) + ahead;
            if (target > upper)
                target = upper;
        }
        unsigned sum = 0, matches = 0;
        for (unsigned j = 0; j < count; ++j) {
            if (i == j)
                continue;
            unsigned value = phase_delay(start[i], end[j], target);
            if (value < minimum)
                value += (minimum + 999 - value) / 1000 * 1000;
            if ((value > target ? value - target : target - value) <= 40) {
                sum += value > duration[i] ? value - duration[i] : duration[i] - value;
                ++matches;
            }
        }
        unsigned error = matches ? sum / matches : UINT32_MAX;
        unsigned pos = i;
        while (pos && errors[pos - 1] > error) {
            errors[pos] = errors[pos - 1];
            --pos;
        }
        errors[pos] = error;
    }
    unsigned lower = errors[(count - 1) / 2], upper = errors[count / 2];
    unsigned total = lower + upper;
    if (saved != GUARD)
        __stack_chk_fail();
    return total < upper ? INT32_MAX : total / 2;
}
