#pragma once
#include "capture_native.h"
#include <string.h>
#define OBJECT (*(uint8_t **)0x3fcc3a08)
#define LOCK ((void *)0x3fca6138)
#define GUARD (*(volatile unsigned *)0x3fcb3174)
#define HALF(p,n) (*(uint16_t *)((p)+(n)))
#define SIGNED(p,n) (*(int16_t *)((p)+(n)))
#define RECORD(i) ((uint8_t *)0x3fcc3848+112*(i))
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern void sub_42014d30(const uint8_t *, unsigned);
extern int link_send_wait100(uint8_t, uint8_t, const void *, uint16_t);
typedef struct {
    uint8_t begin, end, weight;
} Block;

static inline uint16_t expand(uint8_t byte)
{
    if (byte < 128) return byte;
    uint64_t scaled = 0x800000;
    for (unsigned i = 128; i < byte; i++)
        scaled = scaled * 0x112b9 >> 16;
    return scaled >> 16;
}

static inline uint8_t compress(unsigned duration)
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

static inline void rank_values(const uint16_t *values, uint8_t *order, unsigned count)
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
static inline unsigned pool(Block *blocks, unsigned count, unsigned minimum)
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


static inline unsigned split_times(uint8_t *entry, unsigned axis, uint8_t *labels, unsigned count)
{
    uint16_t *times = (void *)(entry+134+32*axis);
    uint8_t order[16];
    memset(labels, 0, 16);
    rank_values(times, order, count);
    unsigned total = 0, sum = 0, split = 0;
    uint64_t best = 0;
    for (unsigned i=0; i<count; i++) total += times[i];
    for (unsigned i=1; i<count; i++) {
        sum += times[order[i-1]];
        unsigned right = count-i;
        if (i<2 || right<2 || times[order[i-1]]+4>=times[order[i]]) continue;
        unsigned gap = (total-sum)*i-sum*right;
        if (gap<10*i*right) continue;
        uint64_t score = (uint64_t)gap*gap/(i*right);
        if (score>best) {
            split = i;
            best = score;
        }
    }
    if (!split) return 1;
    for (unsigned j=split; j<count; j++) labels[order[j]] = 1;
    return 2;
}

