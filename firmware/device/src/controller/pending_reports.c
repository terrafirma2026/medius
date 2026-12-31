/* Controller event publication and deferred changes. */
#include <stdint.h>
#include <stddef.h>
#include <string.h>

typedef struct {
    uint8_t type, value;
    uint16_t key;
} Change;
typedef struct {
    Change active[16];
    Change *waiting;
    uint8_t capacity;
} EventStorage;
typedef struct {
    uint8_t data[0x370];
    uint8_t changed, reserved[3];
    EventStorage *storage;
    uint8_t pending, pending_flags, published, published_flags;
    volatile uint8_t released;
    uint8_t fresh, count, head;
} Controller;
_Static_assert(offsetof(Controller, head) == 0x37f, "controller event layout");

extern void sub_42035ac4(Controller *, unsigned, unsigned, unsigned);

/* 0x42037094. Reject duplicate changes and avoid overwriting an active report. */
unsigned sub_42037094(Controller *state, unsigned type, unsigned key)
{
    if (state->pending_flags)
        return state->pending_flags;
    if (state->pending >= 16)
        return 1;
    for (unsigned i = 0; i < state->pending; ++i) {
        const Change *item = &state->storage->active[i];
        if (item->type == type && item->key == key)
            return 1;
    }
    if (state->released)
        return 0;
    return state->published_flags ? state->published_flags : (state->published != 0);
}

/* 0x4039c54c. Leave the first blocked change in the ring. */
void sub_4039c54c(Controller *state)
{
    unsigned consumed = 0;
    while (consumed < state->count) {
        EventStorage *events = state->storage;
        unsigned next = state->head + consumed;
        if (next >= events->capacity)
            next -= events->capacity;
        const Change *item = &events->waiting[next];
        unsigned type = item->type, key = item->key;
        if (sub_42037094(state, type, key))
            break;
        sub_42035ac4(state, type, key, item->value);
        ++consumed;
    }
    if (consumed) {
        unsigned head = state->head + consumed;
        if (head >= state->storage->capacity)
            head -= state->storage->capacity;
        *(uint16_t *)&state->count = (uint8_t)(state->count - consumed) | (head << 8);
    }
}

/* 0x40399fe4. Consume the change flag and publish at most one pending group. */
unsigned sub_40399fe4(Controller *state)
{
    unsigned released = state->released;
    unsigned changed = state->changed;
    state->changed = 0;
    if ((released || (!state->published_flags && !state->published)) &&
        (state->pending || state->pending_flags)) {
        state->published = state->pending;
        state->released = 0;
        state->fresh = 1;
        state->published_flags = state->pending_flags;
        *(uint16_t *)&state->pending = 0;
    } else {
        state->fresh = 0;
    }
    sub_4039c54c(state);
    return changed;
}

/* 0x4203724c. True when new controller input can be accepted immediately. */
int sub_4203724c(const Controller *state)
{
    if (state->count || state->pending || state->pending_flags)
        return 0;
    unsigned released = state->released;
    return released ? (int)released : (!state->published_flags && !state->published);
}

/* 0x40399a08. Compare just the described bit field, ignoring missing bytes. */
int sub_40399a08(const uint8_t *layout, const uint8_t *a, const uint8_t *b, unsigned length)
{
    uint16_t bit = *(const uint16_t *)(layout + 200);
    for (unsigned n = layout[202]; n; --n, ++bit) {
        unsigned pos = bit >> 3;
        if (pos < (uint16_t)length && ((a[pos] ^ b[pos]) & (1U << (bit & 7))))
            return 0;
    }
    return 1;
}

/* 0x4039a538. Detect rollover (usage 1) in a byte-aligned key array. */
int sub_4039a538(const uint8_t *layout, const uint8_t *data, unsigned length)
{
    unsigned start = *(const uint16_t *)(layout + 8);
    if (!layout[10] || layout[11] != 8 || (start & 7))
        return 0;
    for (unsigned i = 0; i < layout[10]; ++i) {
        unsigned pos = start / 8 + i;
        if (pos >= (uint16_t)length)
            break;
        if (data[pos] == 1)
            return 1;
    }
    return 0;
}

/* 0x4039a590. Search both eight-entry usage lists. */
int sub_4039a590(const uint8_t *state, unsigned usage)
{
    if (state[0x336])
        return 1;
    const uint16_t *ids = (const uint16_t *)(state + 0x306);
    for (unsigned i = 0; i < 16; ++i)
        if (ids[i] == (uint16_t)usage)
            return 1;
    return 0;
}

/* 0x4039c324. Test the modifier word and both pending key sets. */
int sub_4039c324(const uint8_t *state)
{
    if (*(const uint16_t *)(state + 0x33e))
        return 1;
    for (unsigned i = 0x340; i < 0x360; i += 4)
        if (*(const uint32_t *)(state + i))
            return 1;
    for (unsigned i = 0x360; i < 0x370; i += 2)
        if (*(const uint16_t *)(state + i))
            return 1;
    return 0;
}

/* 0x420371a4. Include both the active and the pending key sets. */
int sub_420371a4(const uint8_t *state)
{
    for (unsigned i = 0; i < 8; ++i) {
        if (((const uint32_t *)(state + 208))[i] ||
            ((const uint16_t *)(state + 0x110))[i] ||
            ((const uint32_t *)(state + 0x340))[i] ||
            ((const uint16_t *)(state + 0x360))[i])
            return 1;
    }
    return 0;
}

/* 0x4039cbcc. Append nonzero secondary usages until the primary list is full. */
void sub_4039cbcc(uint8_t *state, const uint16_t *keys, unsigned length)
{
    uint16_t *dest = (uint16_t *)(state + 0x65c);
    const uint16_t *extra = (const uint16_t *)(state + 0x66c);
    state[0x602] = 1;
    memset(dest, 0, 16);
    unsigned used = 0;
    while (used < (uint8_t)length && used < 8) {
        dest[used] = keys[used];
        ++used;
    }
    for (unsigned i = 0; i < 8 && used < 8; ++i)
        if (extra[i])
            dest[used++] = extra[i];
}

/* 0x4039cc54. Replace the secondary usage list. */
void sub_4039cc54(uint8_t *state, const uint16_t *keys, unsigned length)
{
    uint16_t *dest = (uint16_t *)(state + 0x66c);
    memset(dest, 0, 16);
    for (unsigned i = 0; i < (uint8_t)length && i < 8; ++i)
        dest[i] = keys[i];
}

/* 0x4039cfd8. A change in sample period invalidates the recorded history. */
void sub_4039cfd8(uint8_t *state, unsigned interval)
{
    uint32_t *timing = (uint32_t *)(state + 0x790);
    unsigned period = interval >= 4004 ? interval / 4 : 1000;
    if (timing[0] != period) {
        timing[0] = period;
        timing[2] = UINT32_MAX - 8;
        timing[3] = UINT32_MAX;
        /* Reset the history immediately before the timing words. */
        memset(state + 0x700, 0, 144);
    }
}
