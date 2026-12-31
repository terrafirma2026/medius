#include <stdint.h>

typedef struct {
    uint32_t tick, unused;
    uint8_t pending, event;
    uint16_t sequence;
} Trace;
#define LOG ((const Trace *)0x3fcaf540)

static int fast_increment(unsigned start, unsigned end, const uint8_t *cfg)
{
    unsigned limit = cfg[22] ? 1000 : 300;
    unsigned divisor = *(const uint32_t *)(cfg + 12);
    for (unsigned i = start + 1; i <= end; ++i) {
        if (LOG[i].sequence > LOG[i - 1].sequence &&
            (LOG[i].tick - LOG[i - 1].tick) / divisor < limit)
            return 1;
    }
    return 0;
}

/* 0x42010018. Inspect the first two and last pairs of type-2 markers,
 * plus the tail through the last type-4/5 marker. */
int sub_42010018(unsigned count, const uint8_t *cfg)
{
    unsigned first = 0, second = 0, prior = 0, last = 0, tail = 0;
    for (unsigned i = 1; i < count; ++i) {
        if (LOG[i].pending)
            continue;
        if (LOG[i].event == 2) {
            if (!first)
                first = i;
            else if (!second)
                second = i;
            prior = last;
            last = i;
        } else if (LOG[i].event == 4 || LOG[i].event == 5) {
            tail = i;
        }
    }
    if (!last) {
        if (!count)
            return 0;
        if (!tail)
            tail = count - 1;
        /* The original end pointer uses a byte-sized (tail - 1). */
        return fast_increment(0, 1u + (uint8_t)(tail - 1), cfg);
    }
    return fast_increment(0, first, cfg) ||
           (second && fast_increment(first, second, cfg)) ||
           (prior && fast_increment(prior, last, cfg)) ||
           (tail > last && fast_increment(last, tail, cfg));
}
