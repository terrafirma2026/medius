/* Clip input filters, event collection and playback transitions. */
#include <stdint.h>
#include <stddef.h>
#include <stdbool.h>

#define CELL(type, a) (*(volatile type *)(uintptr_t)(a))
#define MODE CELL(uint8_t, 0x3fccac68)
#define ACTIVE CELL(uint8_t, 0x3fccac69)
#define INPUTS CELL(int, 0x3fccdc9c)
#define TRIGGERS ((TriggerTable *)0x3fcca840)
#define RING ((void *)0x3fccac6c)

typedef struct {
    uint8_t *bytes;
    uint32_t reserved, capacity, read, checkpoint, write;
} ClipRing;

typedef struct {
    uint32_t flags;
    uint16_t index;
    uint8_t kind, mode, action, reserved[3];
} Trigger;

typedef struct {
    Trigger entries[32];
    uint8_t count, reserved[3];
    uint32_t kinds, masks[3];
} TriggerTable;

_Static_assert(offsetof(TriggerTable, kinds) == 0x184, "trigger table layout");

extern void *rom_memcpy(void *, const void *, size_t);
extern void *rom_memset(void *, int, size_t);
extern void leaf_420284b8_set_bit(uint32_t *, unsigned, unsigned);
extern int leaf_42028650_collect_matches(TriggerTable *, unsigned, uint8_t *);
extern int sub_42028560(TriggerTable *, uint8_t, uint16_t, uint8_t, uint8_t *);
extern unsigned sub_4200fbc0(TriggerTable *, uint8_t, uint16_t, uint32_t, uint8_t *, uint32_t *);
extern void sub_42040c38(unsigned);
extern void sub_4203d804(void);
extern void sub_4203e638(void);
extern void clip_ring_rewind(void *);
extern void clip_ring_clear(void *);
extern void status_signal_change(void);
extern void clear_active_state(void);
extern void sub_40379d24(void);
extern void sub_42036f94(void *, const void *, uint16_t);
extern void leaf_4039dd18_publish_pair(void *, uint64_t);
extern uint8_t leaf_4204da3c_map_kind(unsigned);
extern void sub_42012ac0(void);
extern void sub_42010a10(void *);
extern void sub_4203e4fc(void);

/* 0x4200f6e8. A write is all or nothing. The cursor wraps as an unsigned counter. */
unsigned sub_4200f6e8(void *block, const void *source, unsigned length)
{
    ClipRing *ring = block;
    unsigned free_bytes = ring->capacity + ring->read - ring->write;
    if (!length || length > free_bytes || length > ring->capacity)
        return 0;
    unsigned offset = ring->write & (ring->capacity - 1);
    unsigned first = ring->capacity - offset;
    if (first > length)
        first = length;
    rom_memcpy(ring->bytes + offset, source, first);
    if (first < length)
        rom_memcpy(ring->bytes, (const uint8_t *)source + first, length - first);
    ring->write += length;
    return length;
}

/* 0x4200f7b8. Kind 255 selects the release's wildcard set. */
void sub_4200f7b8(TriggerTable *table)
{
    table->kinds = 0;
    for (unsigned i = 0; i < table->count && i < 32; ++i) {
        unsigned kind = table->entries[i].kind;
        table->kinds |= kind == 255 ? 0x29007U : 1U << (kind & 31);
    }
}

/* 0x4200fd60. */
void sub_4200fd60(TriggerTable *table, uint32_t kinds)
{
    for (unsigned i = 0; i < table->count && i < 32; ++i) {
        unsigned kind = table->entries[i].kind;
        if (kind < 32 && (kinds & (1U << kind)))
            for (unsigned field = 0; field < 3; ++field)
                leaf_420284b8_set_bit(&table->masks[field], i, 0);
    }
}

/* 0x420283c4. Payload width in bytes, or -1 for an unsupported selector. */
int sub_420283c4(unsigned kind, unsigned field)
{
    if (kind == 17)
        return (uint16_t)(field - 1) <= 62 ? 1 : -1;
    if (kind != 16)
        return -1;
    if (field < 4)
        return 2;
    if ((uint16_t)(field - 6) < 2)
        return 5;
    if (field == 8)
        return 3;
    return (uint16_t)(field - 9) < 3 ? 1 : -1;
}

/* 0x42028604. */
int sub_42028604(const TriggerTable *table, uint8_t kind, uint16_t index)
{
    uint32_t active = table->masks[2];
    if (!active)
        return 0;
    for (unsigned i = 0; i < table->count && i < 32; ++i)
        if ((active & (1U << i)) && table->entries[i].kind == kind &&
            table->entries[i].index == index)
            return 1;
    return 0;
}

/* 0x42037674. Changes to the four primary gains reset their accumulators. */
void sub_42037674(uint8_t *state, uint8_t group, uint8_t axis, int16_t value)
{
    if (group >= 20 || axis >= 4)
        return;
    unsigned offset = group < 4 ? 0x194 + group * 8 : 0x220 + (group - 4) * 8;
    int16_t *gain = (int16_t *)(state + offset + axis * 2);
    if (*gain == value)
        return;
    *gain = value;
    if (group < 4) {
        uint32_t *pair = (uint32_t *)(state + 0x1b4 + group * 8);
        pair[1] = pair[0] = 0;
        if (group < 2) {
            *(uint32_t *)(state + 0x1d8) = 0;
            *(uint32_t *)(state + 0x1d4) = 0;
        }
    }
}

static int set_filter(uint8_t *state, unsigned offset, unsigned bytes,
                      uint8_t selector, uint8_t enabled)
{
    if (selector > 2)
        return 0;
    uint8_t mask = selector ? selector : 3;
    uint8_t old = state[offset];
    state[offset] = enabled ? old | mask : old & ~mask;
    if (enabled && (mask & 1))
        rom_memset(state + offset - bytes, 0, bytes);
    return old != state[offset];
}

/* 0x42036a7c. */
int sub_42036a7c(uint8_t *state, uint8_t selector, uint8_t enabled)
{
    return set_filter(state, 0x304, 32, selector, enabled);
}

/* 0x42036c28. */
int sub_42036c28(uint8_t *state, uint8_t selector, uint8_t enabled)
{
    return set_filter(state, 0x336, 16, selector, enabled);
}

/* 0x4203c880. Refresh the three built-in reports and up to six extra inputs. */
void sub_4203c880(void)
{
    uint8_t *slot = (uint8_t *)0x3fcb7668;
    for (int i = 0; i < 3; ++i, slot += 0x470)
        if (slot[4] && CELL(uint8_t, slot + 0x3c8))
            sub_42036f94(slot + 8, slot + 0x388, *(uint16_t *)(slot + 6));
    slot = (uint8_t *)0x3fccdca0;
    for (int i = 0; i < INPUTS && i < 6; ++i, slot += 0x410)
        if (slot[0x408])
            sub_42036f94(slot + 8, slot + 0x3c8, *(uint16_t *)(slot + 4));
    leaf_4039dd18_publish_pair((void *)0x3fccc660, CELL(uint64_t, 0x3fccc600));
}

/* 0x4203e51c. Release filters owned by playback. */
void sub_4203e51c(void)
{
    if (!CELL(uint8_t, 0x3fcca9da))
        return;
    status_signal_change();
    uint8_t *axes = (uint8_t *)0x3fcca9dd;
    bool changed = false;
    for (unsigned group = 0; group < 20; ++group) {
        for (unsigned axis = 0; axis < 4; ++axis) {
            if (!(axes[group] & (1U << axis)))
                continue;
            sub_42037674((void *)0x3fcb7670, group, axis, 100);
            uint8_t *extra = (uint8_t *)0x3fccdca8;
            for (int i = 0; i < INPUTS && i < 6; ++i, extra += 0x410) {
                sub_42037674(extra, group, axis, 100);
                extra[0x370] = 1;
            }
            changed = true;
        }
    }
    if (changed)
        CELL(uint8_t, 0x3fcb79e0) = 1;
    rom_memset(axes, 0, 20);
    if (CELL(uint8_t, 0x3fcca9dc)) {
        for (unsigned mask = 1; mask <= 2; mask <<= 1)
            if (CELL(uint8_t, 0x3fcca9dc) & mask)
                sub_42036a7c((void *)0x3fcb7ae0, mask, 0);
        CELL(uint8_t, 0x3fcb7e50) = 1;
        CELL(uint8_t, 0x3fcca9dc) = 0;
    }
    if (CELL(uint8_t, 0x3fcca9db)) {
        for (unsigned i = 0; i < 2; ++i)
            if (CELL(uint8_t, 0x3fcca9db) & (1U << i))
                sub_42036c28((void *)0x3fcb7f50, leaf_4204da3c_map_kind(i), 0);
        CELL(uint8_t, 0x3fcb82c0) = 1;
        CELL(uint8_t, 0x3fcca9db) = 0;
    }
    sub_42012ac0();
    sub_42010a10((void *)0x3fccc478);
    sub_4203e4fc();
    if (CELL(uint8_t, 0x3fcccc60))
        sub_4203c880();
    CELL(uint8_t, 0x3fcca9da) = 0;
}

/* 0x4203e6ac. */
void sub_4203e6ac(unsigned discard)
{
    if (MODE == 3)
        return;
    if (discard) {
        CELL(uint32_t, 0x3fccaa24) = CELL(uint32_t, 0x3fccaa20);
        CELL(uint16_t, 0x3fccaa28) = 0;
    }
    MODE = 0;
    ACTIVE = 0;
    CELL(uint32_t, 0x3fccac58) = 0;
    CELL(uint8_t, 0x3fcc90a0) = 0;
    if (CELL(uint8_t, 0x3fcca9d5))
        clip_ring_rewind(RING);
    else
        clip_ring_clear(RING);
    sub_4203e51c();
    sub_4203e638();
}

/* 0x4203e734. */
void sub_4203e734(void)
{
    uint8_t matches[4];
    unsigned mask = 0;
    for (unsigned i = 0; i < 10; ++i)
        if (leaf_42028650_collect_matches(TRIGGERS, i, matches))
            mask |= 1U << i;
    CELL(uint32_t, 0x3fcca838) = mask;
    status_signal_change();
    clear_active_state();
    sub_40379d24();
}

/* 0x42040e70. Return the rising edge of the playback flag. */
unsigned sub_42040e70(unsigned action)
{
    uint8_t was_active = ACTIVE;
    if (action == 1 || (action == 5 && MODE == 1))
        sub_4203e6ac(1);
    else if (action == 2) {
        if (MODE == 1) {
            ACTIVE = 0;
            MODE = 2;
        }
    } else if (action == 3 || (action == 5 && MODE == 2))
        sub_4203d804();
    else if (action == 4)
        sub_42040c38(1);
    else if (action <= 5)
        sub_42040c38(0);
    return was_active ? 0 : ACTIVE;
}

/* 0x4204a0dc. */
unsigned sub_4204a0dc(uint8_t kind, uint16_t field, uint8_t event)
{
    uint8_t result;
    int action = sub_42028560(TRIGGERS, kind, field, event, &result);
    if (action < 0)
        return 0;
    sub_42040e70((uint8_t)action);
    CELL(uint8_t, 0x3fcca83c) = 1;
    return result;
}

/* 0x4204b614. */
uint32_t sub_4204b614(uint8_t kind, uint16_t field, uint32_t event)
{
    uint8_t actions[4];
    uint32_t result;
    unsigned count = sub_4200fbc0(TRIGGERS, kind, field, event, actions, &result);
    for (unsigned i = 0; i < count && i < 4; ++i) {
        sub_42040e70(actions[i]);
        CELL(uint8_t, 0x3fcca83c) = 1;
    }
    return result;
}
