#include <stdint.h>
#include <stddef.h>

extern void __stack_chk_fail(void) __attribute__((noreturn));
extern uint32_t sub_4200eb30(const uint8_t *, uint32_t, uint32_t, uint16_t *, uint8_t *);

typedef struct {
    uint8_t *requests;
    uint8_t reserved, stride;
    uint8_t *records;
} Capture;
typedef struct {
    uint8_t begin, end, weight;
} Block;

static uint16_t expand(uint8_t byte)
{
    if (byte < 128) return byte;
    uint64_t scaled = 0x800000;
    for (unsigned i = 128; i < byte; i++)
        scaled = scaled * 0x112b9 >> 16;
    return scaled >> 16;
}

static uint8_t compress(unsigned duration)
{
    if (duration < 128) return duration;
    uint64_t scaled = 0x800000;
    unsigned lower = 128;
    for (unsigned code = 129; code <= 255; code++) {
        scaled = scaled * 0x112b9 >> 16;
        unsigned upper = scaled >> 16;
        if (duration < upper)
            return 2 * (duration - lower) < upper - lower ? code - 1 : code;
        lower = upper;
    }
    return 255;
}

static void rank_values(const uint16_t *values, uint8_t *order, unsigned count)
{
    for (unsigned i = 0; i < count; i++) {
        unsigned j = i;
        while (j && values[i] < values[order[j-1]]) {
            order[j] = order[j-1];
            j--;
        }
        order[j] = i;
    }
}

/* Pool adjacent blocks until the share of near-minimum samples no longer
 * decreases. On the final pass merge short tails as well. */
static unsigned pool(Block *blocks, unsigned count, unsigned minimum)
{
    while (count > 1) {
        Block *a = &blocks[count-2], *b = a+1;
        unsigned left = a->end - a->begin, right = b->end - b->begin;
        if (right >= minimum && left * b->weight >= right * a->weight)
            break;
        a->weight += b->weight;
        a->end = b->end;
        count--;
    }
    return count;
}

static void fit(const uint8_t *statistics, unsigned request, unsigned phase,
                unsigned field, unsigned adjustment)
{
    if (!*(const uint16_t *)(statistics + 24)) return;
    const Capture *capture = (const Capture *)0x3fcc36c4;
    uint8_t *channel = capture->requests + request * 16 + phase;
    unsigned length = channel[11];
    if (!length || length > capture->stride) return;
    uint16_t samples[24], durations[32];
    uint8_t flags[24], ranked[24], order[32];
    unsigned count = sub_4200eb30(statistics, request, 24, samples, flags);
    if (count < 4) return;
    unsigned slot = (uint16_t)(2 * (uint16_t)request + phase);
    uint8_t *records = capture->records + 7 * (slot * capture->stride) + field;
    for (unsigned i = 0; i < length; i++)
        durations[i] = expand(records[7*i]);
    rank_values(samples, ranked, count);
    Block blocks[24];
    unsigned used = 0, any = 0;
    for (unsigned i = 0; i < count; i++) {
        unsigned weight = flags[ranked[i]];
        any |= weight;
        blocks[used++] = (Block){i, i+1, weight};
        used = pool(blocks, used, 0);
    }
    if (!any) return;
    used = pool(blocks, used, count / 4);
    rank_values(durations, order, length);
    for (unsigned rank = 0; rank < length; rank++) {
        for (unsigned j = 0; j < used; j++) {
            unsigned begin = blocks[j].begin, width = blocks[j].end - begin;
            if (blocks[j].weight * 2u * length < width * (2 * rank + 1))
                continue;
            unsigned value = samples[ranked[begin]];
            if (begin)
                value = (value + samples[ranked[begin-1]]) >> 1;
            durations[order[rank]] = value + adjustment;
            break;
        }
    }
    for (unsigned i = 0; i < length; i++)
        records[7*i] = compress(durations[i]);
}

/* 0x4200ec00. Fit one timing field to a 24-bin capture histogram.
 * Each phase has at most 32 entries in the capture format. */
void sub_4200ec00(void *statistics, uint32_t request, int phase,
                  uint32_t field, uint32_t adjustment)
{
    volatile uint32_t *guard = (volatile uint32_t *)0x3fcb3174;
    volatile uint32_t saved = *guard;
    fit(statistics, request, phase, field, adjustment);
    if (saved != *guard)
        __stack_chk_fail();
}
