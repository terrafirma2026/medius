#include <stdint.h>
#include <string.h>

typedef uint8_t *State;
typedef struct { uint32_t words[4]; } Route;
typedef struct {
    void *reserved[2];
    Route (*route)(State, unsigned);
    void (*process)(State, unsigned, uint8_t *, unsigned, void *, uint32_t);
    void (*normalize)(State, void *);
    void (*inspect)(State, uint8_t *, unsigned, void (*)(const volatile uint32_t *, uint32_t), void *);
    unsigned (*read)(State, unsigned, uint8_t *, unsigned);
    void (*sent)(State, uint8_t *, unsigned, unsigned, uint32_t);
    void (*reset)(State);
    void *reserved2[3];
    unsigned (*fetch)(State, void *, unsigned);
} Operations;
typedef struct {
    void *context;
    uint32_t reserved, source, tick;
} InputEvent;

#define CURRENT_STATE (*(State *)0x3fcd3bcc)
#define OPS(state) (*(const Operations **)(state))
#define STACK_GUARD (*(volatile uint32_t *)0x3fcc68c8)
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern void sub_40388cf8(const volatile uint32_t *, uint32_t);
extern void sub_4037e6b4(State, void *, unsigned);
extern int sub_4037e7c4(State, void *, unsigned);
extern void sub_403884bc(void);
extern int sub_4038ca70(void *, const void *, const void *, const Route *);
extern void sub_4038c864(void *, void *, uint32_t, uint32_t, void *);
extern int sub_4038c114(void *, const Route *);
extern int sub_4038bc84(void *);
extern int sub_4038c9c0(void *, void *, const void *);
extern int sub_4038c43c(const uint8_t *, int64_t);
extern int sub_4037e524(uint8_t (*)[3], unsigned);
extern int leaf_4202ce94_set_item(State, unsigned, unsigned, unsigned);

void sub_4038851c(unsigned, uint8_t *, unsigned, void *, uint32_t, uint32_t, uint32_t, uint32_t);
int sub_40388bb0(const void *, const Route *);
int sub_40388c3c(uint32_t, uint32_t, uint8_t *);

/* 0x4038851c. Preserve the two stack arguments used for the event. */
void sub_4038851c(unsigned slot, uint8_t *bytes, unsigned length, void *record,
                  uint32_t flags, uint32_t unused, uint32_t source, uint32_t tick)
{
    volatile uint32_t saved = STACK_GUARD;
    State state = CURRENT_STATE;
    const Operations *ops = OPS(state);
    if (ops->inspect) {
        InputEvent event = {state + 0x370, 0, source, tick};
        ops->inspect(state, bytes, length, sub_40388cf8, &event);
        state = CURRENT_STATE;
    }
    ops->process(state, slot, bytes, length, record, flags);
    if (saved != STACK_GUARD)
        __stack_chk_fail();
}

/* 0x4038858c. A cached packet takes precedence over a fresh read. */
unsigned read_input_slot(unsigned slot, uint8_t *out, uint32_t flags,
                         uint32_t unused, uint32_t source, uint32_t tick)
{
    State state = CURRENT_STATE;
    const Operations *ops = OPS(state);
    unsigned size = state[0xbc0 + slot];
    if (size) {
        if (size > 64)
            size = 64;
        memcpy(out, state + (slot + 45) * 64, size);
    } else {
        if (!ops->read)
            return 0;
        size = ops->read(state, slot, out, 64);
        if (!size)
            return 0;
        if (size > 64)
            size = 64;
    }
    sub_4038851c(slot, out, size, CURRENT_STATE + 0xa58, flags, 0, source, tick);
    if (ops->sent)
        ops->sent(state, out, size, 1, source);
    return size;
}

/* 0x40388ab4. Look up a three-byte item only for the matching controller. */
int apply_slot_item(unsigned id)
{
    volatile uint32_t saved = STACK_GUARD;
    int result = 1;
    if (OPS(CURRENT_STATE) == (const Operations *)0x3c05759c) {
        uint8_t items[16][3];
        int count = sub_4037e524(items, 16);
        result = 0;
        for (int i = 0; i < count; ++i) {
            if (items[i][1] == id) {
                result = leaf_4202ce94_set_item(CURRENT_STATE, items[i][0], id, items[i][2]);
                break;
            }
        }
    }
    if (saved != STACK_GUARD)
        __stack_chk_fail();
    return result;
}

/* 0x40388b3c. Fetch a new packet or finish a deferred one. */
void service_saved_input(void)
{
    State state = CURRENT_STATE;
    unsigned length;
    if (state[13]) {
        length = (uint8_t)OPS(state)->fetch(state, state + 0xbc2, 64);
        state = CURRENT_STATE;
        state[0xc02] = length;
    } else {
        if (!state[0xc06])
            return;
        int ready = sub_4037e7c4(state, state + 0xbc2, state[0xc02]);
        state = CURRENT_STATE;
        length = ready ? state[0xc02] : 0;
    }
    state[0xc06] = 0;
    if (length)
        sub_4037e6b4(state, state + 0xbc2, length);
}

/* 0x40388bb0. Normalization must leave both caller-owned records intact. */
int sub_40388bb0(const void *current, const Route *route)
{
    volatile uint32_t saved = STACK_GUARD;
    uint32_t first[18], second[18];
    memcpy(first, current, sizeof first);
    State state = CURRENT_STATE;
    memcpy(second, state + 0xaa0, sizeof second);
    if (OPS(state)->normalize && (route->words[2] & 255)) {
        OPS(state)->normalize(state, first);
        state = CURRENT_STATE;
        OPS(state)->normalize(state, second);
        state = CURRENT_STATE;
    }
    int result = sub_4038ca70(state + 0x370, first, second, route);
    if (saved != STACK_GUARD)
        __stack_chk_fail();
    return result;
}

/* 0x40388c3c. Select a matching route before consulting the saved fallback. */
int sub_40388c3c(uint32_t input, uint32_t length, uint8_t *fallback)
{
    volatile uint32_t saved = STACK_GUARD;
    State state = CURRENT_STATE;
    const Operations *ops = OPS(state);
    uint32_t candidate[18];
    *fallback = 0;
    sub_4038c864(state + 0x370, state + 0xa58, input, length, candidate);
    int slot;
    for (slot = 0; slot < 2; ++slot) {
        Route route = ops->route(CURRENT_STATE, slot);
        state = CURRENT_STATE;
        if (((state[0xc07] | state[0xc08]) & (1u << slot)) ||
            sub_4038c114(state + 0x370, &route) || sub_40388bb0(candidate, &route))
            break;
    }
    if (slot == 2) {
        state = CURRENT_STATE;
        int prior = (int8_t)state[0xc0d];
        *fallback = prior >= 0 && state[0x986];
        slot = *fallback ? prior : -1;
    }
    if (saved != STACK_GUARD)
        __stack_chk_fail();
    return slot;
}

/* 0x40388d0c. Return an existing assignment or request a replacement. */
int match_input_route(uint32_t input, uint32_t length)
{
    volatile uint32_t saved = STACK_GUARD;
    State state = CURRENT_STATE;
    int result = 0;
    if (!*(const uint8_t *)OPS(state) && !state[0x989] && state[10] && state[11]) {
        int assigned = state[11];
        result = state[13];
        if (!result) {
            int ready = state[0xc07] || state[0xc08] || sub_4038bc84(state + 0x370);
            if (!ready) {
                state = CURRENT_STATE;
                ready = sub_4038c9c0(state + 0xaa0, state + 0xa58, (const void *)0x3c056fe0);
            }
            if (ready) {
                uint8_t fallback;
                result = sub_40388c3c(input, length, &fallback) != -1 ? assigned :
                         sub_4038c43c(CURRENT_STATE + 0x370, (int64_t)(((uint64_t)length << 32) | input));
            }
        }
    }
    if (saved != STACK_GUARD)
        __stack_chk_fail();
    return result;
}

/* 0x40389c90. Retire the pending row or reset the controller on a rejected packet. */
void retire_input_slot(void)
{
    State state = CURRENT_STATE;
    if ((int8_t)state[0xc03] < 0)
        return;
    if (sub_4037e7c4(state, state + 0xbc2, state[0xc02])) {
        state = CURRENT_STATE;
        if (OPS(state)->reset)
            OPS(state)->reset(state);
        sub_403884bc();
    } else {
        state = CURRENT_STATE;
        int slot = (int8_t)state[0xc03];
        if (slot >= 0) {
            uint8_t mask = 1u << (slot & 31);
            state[0xc0b] |= mask;
            state[0xc0c] &= ~mask;
        }
        state[0xc03] = 0xff;
    }
}

/* 0x4038bb24. Each table row describes one byte range of a saved record. */
unsigned compare_input_fields(const uint8_t *a, const uint8_t *b, uint16_t fields)
{
    const uint8_t (*ranges)[2] = (const uint8_t (*)[2])0x3c057144;
    unsigned changed = 0;
    for (unsigned i = 0; i < 12; ++i) {
        if (fields & (1u << i)) {
            unsigned offset = ranges[i][0];
            if (memcmp(a + offset, b + offset, ranges[i][1]))
                changed |= 1u << i;
        }
    }
    return changed;
}

extern void sub_4038c4f0(void *, const void *, int64_t, void *);
extern void sub_4038c188(void *, void *, const Route *, unsigned, unsigned);
extern void sub_4038cb30(uint8_t *, const uint8_t *, const uint8_t *);
extern int sub_4037e5cc(const uint8_t *, const void *, uint8_t);

/* 0x40389a30. Save the prior sample before publishing a routed input packet. */
int sub_40389a30(unsigned slot, uint64_t now, unsigned repeat)
{
    volatile uint32_t saved = STACK_GUARD;
    State channel = CURRENT_STATE;
    int sent = 0;
    if (!channel[0xbc0 + slot] && !OPS(channel)->read)
        goto empty;
    Route route = OPS(channel)->route(channel, slot);
    uint32_t sample[19];
    uint8_t packet[64];
    State state = CURRENT_STATE;
    if (!repeat) {
        sub_4038c188(state + 0x370, state + 0xa58, &route, !!state[0xc07], 1);
        state = CURRENT_STATE;
    }
    sub_4038c4f0(state + 0x370, state + 0xa58, now, sample);
    unsigned size = read_input_slot(slot, packet, (uintptr_t)sample, 0, now, now >> 32);
    if (!size)
        goto empty;
    memcpy(CURRENT_STATE + 0xbc2, packet, size);
    state = CURRENT_STATE;
    state[0xc05] = ((state[0xc08] | state[0xc09]) >> slot) & 1;
    state[0xc02] = size;
    state[0xc0d] = state[0xc03] = slot;
    state[0xc04] = repeat;
    memcpy(state + 0xae8, state + 0xaa0, 72);
    *(uint64_t *)(state + 0xb38) = *(uint64_t *)(state + 0xb30);
    sub_4038cb30(state + 0xaa0, (const uint8_t *)sample, (const uint8_t *)&route);
    state = CURRENT_STATE;
    if (route.words[2] & 0xffffff)
        *(uint64_t *)(state + 0xb30) = now;
    for (unsigned i = 0xc07; i <= 0xc0a; ++i)
        state[i] &= ~(1u << slot);
    *(uint16_t *)(state + 0xc0e) = 0;

    uint8_t *timing = state + 0x900;
    uint32_t period = *(uint32_t *)(timing + 108);
    if (!timing[136] && (int64_t)(now - *(uint64_t *)(timing + 96)) >=
                        (int64_t)period + (int64_t)(period * 2ULL)) {
        timing[136] = 1;
        if (!timing[132] || timing[131] != timing[130]) {
            timing[131] = timing[130];
            timing[132] = 1;
        } else {
            if (timing[132] < 3)
                ++timing[132];
            if (timing[132] == 3)
                timing[133] = timing[131];
        }
    }
    if (!repeat)
        timing[134] = timing[133];
    else if (timing[134])
        --timing[134];

    sent = sub_4037e5cc(channel, packet, size);
    state = CURRENT_STATE;
    if (sent) {
        state[0xca0] = 1;
    } else {
        if (OPS(state)->reset)
            OPS(state)->reset(state);
        sub_403884bc();
    }
    goto done;
empty:
    *(volatile uint8_t *)0x3fcd3bc9 = 0;
done:
    if (saved != STACK_GUARD)
        __stack_chk_fail();
    return sent;
}
