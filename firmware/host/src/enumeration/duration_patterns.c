#include <stdint.h>
#include <stdbool.h>

extern void __stack_chk_fail(void) __attribute__((noreturn));

typedef struct {
    uint16_t time;
    uint8_t phase, position;
} Sample;

static unsigned difference(unsigned a, unsigned b)
{
    return a > b ? a - b : b - a;
}

static uint16_t expand(uint8_t code)
{
    if (code < 128)
        return code;
    uint64_t value = 0x800000;
    for (unsigned i = 128; i < code; i++)
        value = (value * 0x112b9) >> 16;
    return value >> 16;
}

static unsigned twice_median(const Sample *sample, unsigned count)
{
    uint16_t values[32];
    for (unsigned i = 0; i < count; i++) {
        unsigned j = i;
        while (j && values[j-1] > sample[i].time) {
            values[j] = values[j-1];
            j--;
        }
        values[j] = sample[i].time;
    }
    return values[(count-1)/2] + values[count/2];
}

/* Doubled Mann-Whitney rank statistic with ties worth one point.
 * Both the rank test and median separation must be significant. */
static bool distinct(const Sample *a, unsigned n, const Sample *b, unsigned m)
{
    unsigned score = 0;
    for (unsigned i = 0; i < n; i++)
        for (unsigned j = 0; j < m; j++)
            score += a[i].time > b[j].time ? 2 : a[i].time == b[j].time;
    unsigned pairs = n*m, delta = difference(score, pairs);
    return 3*delta*delta >= 11*(n+m+1)*pairs &&
           difference(twice_median(a, n), twice_median(b, m)) >= 8;
}

static bool differs_by_position(const Sample *samples, unsigned n)
{
    if (n < 12)
        return false;
    Sample sorted[64];
    for (unsigned i = 0; i < n; i++) {
        unsigned j = i;
        while (j && sorted[j-1].position > samples[i].position) {
            sorted[j] = sorted[j-1];
            j--;
        }
        sorted[j] = samples[i];
    }
    unsigned third = n / 3;
    return sorted[third-1].position < sorted[n-third].position &&
           distinct(sorted, third, sorted+n-third, third);
}

/* Compare each sample with the three closest phases on a 250-unit cycle.
 * The insertion order resolves equal phase distances. */
static bool follows_phase(const Sample *reference, unsigned n,
                          const Sample *query, unsigned m)
{
    unsigned all = 0, near = 0;
    for (unsigned i = 0; i < m; i++) {
        int distance[3] = {0x100000, 0x100000, 0x100000};
        unsigned nearest[3] = {0};
        for (unsigned j = 0; j < n; j++) {
            all += difference(query[i].time, reference[j].time);
            int gap = difference(query[i].phase, reference[j].phase);
            if (gap > 125) gap = 250 - gap;
            for (unsigned k = 0; k < 3; k++) {
                if (gap >= distance[k]) continue;
                for (unsigned h = 2; h > k; h--) {
                    distance[h] = distance[h-1];
                    nearest[h] = nearest[h-1];
                }
                nearest[k] = j;
                distance[k] = gap;
                break;
            }
        }
        for (unsigned k = 0; k < 3; k++)
            near += difference(query[i].time, reference[nearest[k]].time);
    }
    return all >= 4*n*m && 3*all >= 2*n*near;
}

/* 0x4200f794. Classify timing differences between capture phases (16),
 * position thirds (32) and nearby cycle positions (8). */
uint32_t sub_4200f794(const void *records, uint32_t limit,
                      uint32_t request, uint8_t *counts)
{
    volatile uint32_t *guard = (volatile uint32_t *)0x3fcb3174;
    volatile uint32_t saved = *guard;
    unsigned result = 0;
    Sample samples[64];
    if (limit <= 32 && counts[0] <= limit && counts[1] <= limit) {
        unsigned n = 0;
        for (unsigned group = 0; group < 2; group++) {
            const uint8_t *p = (const uint8_t *)records + (request*2 + group)*limit*7;
            for (unsigned i = 0; i < counts[group]; i++, p += 7)
                samples[n++] = (Sample){expand(p[2]), p[0], p[1]};
        }
        bool split = counts[0] >= 8 && counts[1] >= 8 &&
                     distinct(samples, counts[0], samples + counts[0], counts[1]);
        if (split) result = 16;
        bool periodic = true;
        const Sample *start = samples;
        for (unsigned group = 0; group < (split ? 2u : 1u); group++) {
            unsigned count = split ? counts[group] : n;
            if (differs_by_position(start, count))
                result |= 32;
            unsigned mid = count/2;
            if (count < 8 || !follows_phase(start, mid, start+mid, count-mid) ||
                !follows_phase(start+mid, count-mid, start, mid))
                periodic = false;
            start += count;
        }
        if (periodic) result |= 8;
    }
    if (saved != *guard)
        __stack_chk_fail();
    return result;
}
