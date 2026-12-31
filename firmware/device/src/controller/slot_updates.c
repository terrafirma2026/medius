/* Maintain enabled fields, dirty groups and per-slot hold deadlines. */
#include <stdint.h>
#define WORDS(p, n) (*(uint64_t *)((p) + (n)))
#define HALF(p, n) (*(uint16_t *)((p) + (n)))
#define GUARD (*(volatile unsigned *)0x3fcc68c8)
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern uint64_t sub_42013800(uint8_t *);
extern uint64_t sub_420137bc(uint8_t *, unsigned);

/* 0x42010298. Remove disabled bits from all fifteen masks. */
void sub_42010298(uint8_t *state)
{
    volatile unsigned cookie = GUARD;
    uint64_t enabled = sub_42013800(state);
    WORDS(state, 0x158) = enabled;
    for (unsigned i = 0; i < 15; ++i)
        WORDS(state, 0x160 + i * 8) &= enabled;
    if (cookie != GUARD)
        __stack_chk_fail();
}

/* 0x42010c48. Mark groups that contain any changed or newly tracked bits. */
int sub_42010c48(uint8_t *state, unsigned reserved, uint64_t sample)
{
    (void)reserved;
    uint64_t *prior = (uint64_t *)(state + 0x1c8);
    uint64_t *tracked = prior + 1;
    uint64_t interest = WORDS(state, 0x1a0) | WORDS(state, 0x1a8);
    uint64_t mask = ((*prior ^ sample) | (interest & ~*tracked)) & WORDS(state, 0x158);
    if (mask) {
        for (unsigned i = 0; i < 12 && i < state[0x130]; ++i)
            if (sub_420137bc(state, i) & mask)
                HALF(state, 0x1da) |= 1u << i;
        *prior ^= (*prior ^ sample) & mask;
        *tracked |= mask;
        state[0x1dd] = 0;
    }
    return HALF(state, 0x1da) != 0;
}

/* 0x42010dd8. The all-ones interval holds the selected values indefinitely. */
void sub_42010dd8(const uint16_t *values, unsigned mask, unsigned interval,
                   unsigned hold, unsigned requested, uint64_t now)
{
    uint8_t *ctx = *(uint8_t **)0x3fcd3bcc;
    uint64_t until = interval == 0xffff ? INT64_MAX : now + 1000u * interval;
    for (unsigned i = 0; i < 4; ++i) {
        if (mask & (1u << i)) {
            HALF(ctx, 0x9be + i * 2) = values[i + 1];
            WORDS(ctx, 0xa08 + i * 8) = until;
        }
    }
    if (hold)
        ctx[0xa42] |= mask;
    else
        ctx[0xa42] &= ~mask;
    ctx[0xa41] = (ctx[0xa41] & ~mask) | (hold ? 0 : (mask & ctx[0xa40]));
    unsigned duration = HALF(*(uint8_t **)ctx, 2);
    WORDS(ctx, 0xa28) = now;
    if (!requested) {
        WORDS(ctx, 0xa30) = 0;
    } else if (requested & mask) {
        if (duration > interval)
            duration = interval;
        WORDS(ctx, 0xa30) = duration ? now + 1000u * duration : 0;
    }
}
