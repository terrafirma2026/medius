#include <stdint.h>
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern int sub_4037e834(uint8_t, int64_t *, unsigned *);
extern int sub_40388c3c(uint32_t, uint32_t, uint8_t *);
extern unsigned leaf_4038c0e8_has_state(const void *);
#define ACTIVE (*(uint8_t **)0x3fcd3bcc)
#define STAMP(s, offset) (*(uint64_t *)((s) + (offset)))

/* 0x4038acf4. Keep the next report on the endpoint cadence when possible.
 * If delivery is held, wait eight periods before resuming timed updates. */
unsigned sub_4038acf4(uint64_t now)
{
    volatile unsigned saved = *(volatile unsigned *)0x3fcc68c8;
    unsigned result = 0;
    uint8_t *state = ACTIVE;
    if (!state)
        goto done;
    unsigned interval = *(unsigned *)(state + 0x96c);
    unsigned period = interval;
    int64_t last = 0;
    uint64_t next;
    if (!state[10] || !state[11]) {
        state[0xca1] = 0;
        goto timed;
    }
    if (**(uint8_t **)state || state[0x989]) {
        if (!state[0xca0])
            goto held;
        int busy = leaf_4038c0e8_has_state(state + 0x370);
        state = ACTIVE;
        if (busy)
            goto held;
    } else {
        int valid = sub_4037e834(state[4], &last, &period);
        state = ACTIVE;
        if (!valid || state[13])
            goto held;
        uint8_t fallback;
        int route = sub_40388c3c(now, now >> 32, &fallback);
        state = ACTIVE;
        if (route != -1 && fallback)
            goto held;
    }
    state[0xca1] = 0;
    if (state[14])
        last = (uint64_t)last - period;
    if (!state[0xca0])
        goto timed;
    next = (uint64_t)last + interval;
    if (**(uint8_t **)state || state[0x989])
        next = now + interval;
    goto publish;
held:
    if (!state[0xca1]) {
        if ((int64_t)(now - STAMP(state, 0xc90)) < (int64_t)interval * 8)
            goto done;
        state[0xca1] = 1;
    }
timed:
    next = STAMP(state, 0xc98) + interval;
    if ((int64_t)(now + period) < (int64_t)next)
        goto done;
publish:
    if ((int64_t)next < (int64_t)now)
        next = now + interval;
    STAMP(state, 0xc90) = now;
    STAMP(state, 0xc98) = next;
    state[0xca0] = 0;
    result = 1;
done:
    if (saved != *(volatile unsigned *)0x3fcc68c8)
        __stack_chk_fail();
    return result;
}
