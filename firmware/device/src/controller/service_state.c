/* Service pending controller reports, timers and axis updates. */
#include <stdint.h>
#include <string.h>
#define CURRENT (*(uint8_t *volatile *)0x3fcd3bcc)
#define READY (*(volatile uint8_t *)0x3fcd3bc9)
#define FIELD(base, off, type) (*(type *)((base) + (off)))
extern int64_t esp_timer_get_time(void);
extern void sub_40389224(void *, void *, void *, unsigned);
extern void sub_40388958(int64_t);
extern int sub_40388d0c(int64_t);
extern void unlock_40388e64(void);
extern int sub_42046a84(void);
extern int sub_4037e8f4(unsigned);
extern void sub_40389c90(void);
extern void sub_4038a594(int64_t);
extern void sub_42011038(unsigned, unsigned);
extern void sub_4038c864(void *, void *, int64_t, void *);
extern void sub_40388804(int64_t, void *, void *, void *);
extern void __stack_chk_fail(void) __attribute__((noreturn));

/* 0x4038a514. Consume an outstanding update before publishing readiness. */
void sub_4038a514(void)
{
    if (!CURRENT)
        return;
    int64_t now = esp_timer_get_time();
    uint8_t *state = CURRENT;
    if (state[0xc8c]) {
        unsigned param = FIELD(state, 0xc88, unsigned);
        state[0xc8c] = 0;
        sub_40389224(state + 0xc40, state + 0xa58, state + 0xc30, param);
        sub_40388958(now);
    }
    READY = sub_40388d0c(now);
    unlock_40388e64();
}

/* 0x4038ab14. Permit the fast path to keep ownership when work is already ready. */
int sub_4038ab14(int active)
{
    if (!active) {
        unlock_40388e64();
        return 0;
    }
    if (sub_42046a84()) {
        int pending = sub_4037e8f4(CURRENT[4]);
        if (pending) {
            READY = 1;
            return pending;
        }
    }
    int64_t now = esp_timer_get_time();
    sub_40389c90();
    if (sub_42046a84())
        sub_4038a594(now);
    else {
        READY = sub_40388d0c(now);
        unlock_40388e64();
    }
    return READY;
}

/* 0x4038aeb0. Clamp the signed accumulator to the field's numeric range. */
int sub_4038aeb0(unsigned field, int64_t value)
{
    int minimum = 0, maximum = field > 19 ? UINT8_MAX : UINT16_MAX;
    if (field <= 3 || field - 12 < 4) {
        minimum = INT16_MIN;
        maximum = INT16_MAX;
    } else if (field - 6 < 6) {
        minimum = INT32_MIN;
        maximum = INT32_MAX;
    }
    if (value < minimum)
        return minimum;
    return value > maximum ? maximum : (int)value;
}

/* 0x4038af24. Commit each pending triplet when its inhibit bit clears. */
void sub_4038af24(uint8_t *state)
{
    unsigned pending = state[0x448];
    for (unsigned i = 0; i < 2; ++i) {
        if (!(pending & (1u << i)))
            continue;
        unsigned blocked = FIELD(state, 0x298, unsigned) & ~FIELD(state, 0x3d0, unsigned);
        if (blocked & (1u << (26 + i)))
            continue;
        for (unsigned j = 0; j < 6; j += 2) {
            unsigned offset = 6 * i + j;
            FIELD(state, 0x392 + offset, uint16_t) = FIELD(state, 0x410 + offset, uint16_t);
        }
        state[0x114] &= ~(64u << i);
        pending &= ~(1u << i);
        state[0x448] = pending;
    }
}

/* 0x403887b4. Release expired outputs, reloading state after each callback. */
void sub_403887b4(int64_t now)
{
    for (unsigned i = 0; i < 4; ++i) {
        uint8_t *state = CURRENT;
        uint16_t *active = (uint16_t *)(state + 0x992 + 2 * i);
        if (*active && now >= FIELD(state, 0x9e8 + 8 * i, int64_t)) {
            *active = 0;
            sub_42011038(i, 0);
        }
    }
}

/* 0x403884bc. Promote the staged report and record completion in the active mask. */
void sub_403884bc(void)
{
    uint8_t *state = CURRENT;
    unsigned mask = 1u << (state[0xc03] & 31);
    memcpy(state + 0xaa0, state + 0xae8, 72);
    FIELD(state, 0xb30, uint64_t) = FIELD(state, 0xb38, uint64_t);
    if (!state[0xc04])
        state[0xc07] |= mask;
    else if (state[0xc05])
        state[0xc08] |= mask;
    state[0xc03] = 255;
}

/* 0x403888d8. Recheck the pending mask after polling the report producer. */
void sub_403888d8(int64_t now)
{
    struct {
        uint8_t spare[7], status;
        unsigned first[11], second[11], output[19];
        volatile uint32_t cookie;
    } frame;
    frame.cookie = *(volatile uint32_t *)0x3fcc68c8;
    uint8_t *state = CURRENT;
    if (state[0x378]) {
        sub_4038c864(state + 0x370, state + 0xa58, now, frame.output);
        state = CURRENT;
    }
    if (FIELD(state, 0x37a, uint16_t))
        sub_40388804(now, frame.first, frame.second, &frame.status);
    if (frame.cookie != *(volatile uint32_t *)0x3fcc68c8)
        __stack_chk_fail();
}
