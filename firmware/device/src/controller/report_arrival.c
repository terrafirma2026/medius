#include <stdint.h>
#include <string.h>
#include <stdbool.h>

typedef struct { uint32_t bits[4]; } Route;
typedef struct {
    void *reserved;
    unsigned (*parse)(uint8_t *, const void *, unsigned, void *);
    Route (*route)(uint8_t *, unsigned);
    void *unused[4];
    void *sent;
    void *other[3];
    unsigned (*stored_bytes)(const void *, unsigned);
} Driver;
typedef struct {
    unsigned slot;
    uint8_t first, unchanged, duplicate, shortened;
    Route selection;
    uint8_t previous[72];
} Arrival;
typedef struct {
    uint64_t last;
    uint32_t tick, period;
    uint8_t bins[17], total, run, candidate, confirmations, stable;
    uint8_t reserved, valid, tracking, held, learned;
} Cadence;

#define ACTIVE (*(uint8_t **)0x3fcd3bcc)
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern int sub_4038c9c0(const uint8_t *, const uint8_t *, const void *);


static inline __attribute__((always_inline)) void remember_run(Cadence *c)
{
    if (!c->confirmations || c->candidate != c->run) {
        c->candidate = c->run;
        c->confirmations = 1;
    } else {
        if (c->confirmations < 3)
            c->confirmations++;
        if (c->confirmations == 3)
            c->stable = c->candidate;
    }
}

static inline __attribute__((always_inline)) void learn_period(Cadence *c, unsigned elapsed)
{
    if (elapsed > 16999) return;
    unsigned bin = (elapsed + 500) / 1000;
    if (!bin || bin > 16) return;
    c->bins[bin]++;
    if (++c->total > 63) {
        c->total = 0;
        for (unsigned i = 1; i <= 16; i++)
            c->total += (c->bins[i] >>= 1);
    }
    if (c->total < 16) return;
    unsigned peak = 1;
    for (unsigned i = 2; i <= 16; i++)
        if (c->bins[i] > c->bins[peak])
            peak = i;
    /* Ignore longer multiples if a shorter interval has enough evidence. */
    for (unsigned i = 1; i+1 < peak; i++) {
        if (8u * c->bins[i] >= c->total) {
            peak = i;
            break;
        }
    }
    c->period = 1000 * peak;
    c->learned = 1;
}

static inline __attribute__((always_inline)) void update_period(Cadence *c, uint64_t now, uint32_t tick, bool same)
{
    if (!c->tracking && (int64_t)(now - c->last) >= 3LL * c->period) {
        c->tracking = 1;
        remember_run(c);
    }
    unsigned elapsed = tick - c->tick;
    if (c->valid)
        learn_period(c, elapsed);
    if (!same) {
        c->run = 0;
        c->tracking = 0;
    } else if (!c->valid || elapsed > 2u * c->period) {
        c->run = 0;
    } else {
        if (c->run != 255)
            c->run++;
        if (c->run >= 16)
            c->held = 1;
    }
    c->reserved = 0;
    c->valid = 1;
    c->last = now;
    c->tick = tick;
}

/* 0x403894e8. Parse into a private report, retain the previous axes,
 * and advance the endpoint cadence only for a recognized slot. */
int sub_403894e8(const void *input, unsigned bytes, uint64_t now,
                  unsigned tick, void *output)
{
    volatile uint32_t *guard = (volatile uint32_t *)0x3fcc68c8;
    volatile uint32_t saved = *guard;
    Arrival *arrival = output;
    uint32_t parsed[18];
    uint8_t *state = ACTIVE;
    const Driver *driver = *(const Driver **)state;
    memcpy(parsed, state + 0xa58, 72);
    if (bytes > 64) bytes = 64;
    unsigned slot = driver->parse(state, input, bytes, parsed);
    if (slot < 2) {
        arrival->slot = slot;
        arrival->selection = driver->route(ACTIVE, slot);
        state = ACTIVE;
        memcpy(arrival->previous, state + 0xa58, 72);
        unsigned saved_bytes = state[0xbc0 + slot];
        arrival->first = saved_bytes == 0;
        unsigned offset = 0xb40 + 64 * slot;
        bool same = saved_bytes && !sub_4038c9c0(state+0xa58, (uint8_t *)parsed, &arrival->selection);
        state = ACTIVE;
        arrival->unchanged = same;
        arrival->duplicate = same && (driver->sent ||
            (state[0xbc0 + slot] == bytes && !memcmp(state+offset, input, bytes)));
        update_period((Cadence *)(state + 0x960), now, tick, same);
        memcpy(state + 0xa58, parsed, 72);
        unsigned keep = bytes;
        if (driver->stored_bytes) {
            keep = driver->stored_bytes(input, bytes);
            state = ACTIVE;
        }
        arrival->shortened = keep < bytes;
        memcpy(state + offset, input, keep);
        state = ACTIVE;
        state[0xbc0 + slot] = keep;
        if (state[7] < keep)
            ((volatile uint16_t *)0x3fcb8552)[slot] = ((const uint8_t *)input)[state[7]];
        state[0xc0e] = 1;
    }
    if (saved != *guard)
        __stack_chk_fail();
    return slot < 2;
}
