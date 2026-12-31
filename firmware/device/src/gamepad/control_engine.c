/* Controller control block at offset 0x370 from the active device.
 * The queue head and count are byte-sized, including on wraparound. */
#include "gamepad.h"

typedef struct {
    uint8_t first, count;
} ControlGroup;

extern void sub_4038b9d8(void *);
extern int leaf_420287fc_bit_index(void *, unsigned, unsigned);
extern int sub_420167dc(void *, unsigned, const int32_t *, unsigned, uint64_t, uint64_t, unsigned);
extern int sub_4038bc84(void *);
extern uint64_t sub_4038b1c0(void *, void *);
extern int sub_420169f4(void *, uint8_t, uint16_t, uint8_t, int16_t);

static void reset_mask(uint8_t *state, unsigned offset)
{
    *(uint32_t *)(state + offset) = 0;
    *(uint32_t *)(state + offset + 4) = 0;
}

static void reset_slots(uint8_t *state)
{
    rom_memset(state + 0x310, 0, 128);
    *(uint16_t *)(state + 0x390) = 0;
}

/* 0x42016dc0. Restore the per-control percentages to unity. */
void sub_42016dc0(void *block)
{
    uint8_t *state = block;
    reset_mask(state, 0x308);
    reset_mask(state, 0x2f8);
    reset_mask(state, 0x2f0);
    reset_mask(state, 0x2c8);
    reset_mask(state, 0x2c0);
    reset_slots(state);
    *(uint32_t *)(state + 0x288) = 0;
    reset_mask(state, 0x300);
    uint16_t *percent = (uint16_t *)(state + 0x1a8);
    for (unsigned i = 0; i < 112; ++i)
        percent[i] = 100;
}

/* 0x42016e1c. Both copies of the two three-axis groups start with the
 * same sentinel values. */
void sub_42016e1c(void *block, gamepad_capabilities *caps)
{
    uint8_t *state = block;
    rom_memset(state, 0, 0x5f0);
    *(gamepad_capabilities **)state = caps;
    sub_42016dc0(state);
    uint16_t *current = (uint16_t *)(state + 0x410);
    uint16_t *previous = (uint16_t *)(state + 0x392);
    for (unsigned i = 0; i < 6; ++i)
        previous[i] = current[i] = i % 3 == 0 ? 0 : 0x8000;
}

/* 0x42016e7c. Make room before appending a transition to a full queue. */
void sub_42016e7c(void *block, uint16_t index, uint8_t pressed)
{
    if (index >= 64)
        return;
    uint8_t *state = block;
    uint8_t *head = state + 0x4ad;
    uint8_t *count = state + 0x4ae;
    uint8_t *serial = state + 0x4af;
    uint16_t *events = (uint16_t *)(state + 0x4b0);
    if (*count == 160)
        sub_4038b9d8(state);
    unsigned tail = (*head + *count) % 160;
    events[tail] = index | (pressed ? 0x240 : 0x200);
    uint16_t next = (uint8_t)(*count + 1) | ((uint16_t)(*serial + 1) << 8);
    *(uint16_t *)(state + 0x4ae) = next;
}

static bool enabled(const gamepad_capabilities *caps, unsigned index)
{
    if (index < 6)
        return (caps->axes >> index) & 1;
    if (index < 12)
        return (caps->extra[0] >> (index - 6)) & 1;
    if (index < 16)
        return (caps->extra[1] >> ((index - 12) / 2)) & 1;
    uint16_t fields = *(const uint16_t *)((const uint8_t *)caps + 20);
    return (fields >> ((index - 16) & 31)) & 1;
}

/* 0x42016ee8. */
int sub_42016ee8(void *block, uint8_t group)
{
    if (group < 3 || group > 10)
        return 0;
    if (group >= 9)
        return leaf_420287fc_bit_index(block, 15, group - 9) != -1;
    const ControlGroup *groups = (const ControlGroup *)0x3c05715c;
    ControlGroup range = groups[group - 3];
    for (unsigned j = 0; j < range.count; ++j)
        if (enabled(*(gamepad_capabilities **)block, range.first + j))
            return 1;
    return 0;
}

/* 0x42016f84. Apply a group of values and remember the time of a return to zero. */
int sub_42016f84(void *block, uint8_t group, const int32_t *values, uint64_t now)
{
    if (group < 3 || group > 10)
        return 0;
    if (group >= 9)
        return sub_420167dc(block, group - 9, values, 0, now, now, 1);
    uint8_t *state = block;
    state[0x114] &= ~(1U << (group - 3));
    *(uint64_t *)(state + 152 + group * 8) = now;
    *(uint32_t *)(state + (group + 57) * 4) = 0;
    const ControlGroup *groups = (const ControlGroup *)0x3c05715c;
    ControlGroup range = groups[group - 3];
    int changed = 0;
    for (unsigned j = 0; j < range.count; ++j) {
        unsigned i = range.first + j;
        if (!enabled(*(gamepad_capabilities **)state, i))
            continue;
        int32_t value = values[j];
        if (i < 6) {
            if (value > 65535) value = 65535;
            if (value < -65535) value = -65535;
        }
        int32_t *pair = (int32_t *)(state + 64 + i * 8);
        if (value)
            *(int32_t *)(state + 0x118 + i * 4) = value;
        else if (pair[1])
            *(uint64_t *)(state + 0x148 + i * 8) = now;
        pair[0] = value;
        pair[1] = value;
        *(int32_t *)(state + 16 + i * 4) = value;
        changed = 1;
    }
    return changed;
}

/* 0x42017074. Update selected fields and the corresponding override bits. */
void sub_42017074(uint8_t *dst, const uint8_t *src, uint16_t mask)
{
    const uint8_t (*fields)[2] = (const uint8_t (*)[2])0x3c057144;
    for (unsigned i = 0; i < 12; ++i) {
        if (mask & (1U << i)) {
            unsigned offset = fields[i][0];
            rom_memcpy(dst + offset, src + offset, fields[i][1]);
        }
    }
    uint16_t *flags = (uint16_t *)(dst + 40);
    *flags = (*flags & ~mask) | (*(const uint16_t *)(src + 40) & mask);
}

/* 0x42017648. Index 0xffff broadcasts the request to every button. */
int sub_42017648(void *block, uint8_t kind, uint16_t index, uint8_t mode,
                  int16_t value, void *report)
{
    uint8_t *state = block;
    if (!sub_4038bc84(block)) {
        sub_4038b1c0(block, report);
        rom_memcpy(state + 0x44a, (uint8_t *)report + 56, 12);
        state[0x457] = 0;
    }
    if (index != 0xffff)
        return sub_420169f4(block, kind, index, mode, value);
    uint8_t changed = 0;
    for (unsigned button = 0; button < 64; ++button)
        changed |= sub_420169f4(block, kind, button, mode, value);
    return changed;
}

/* 0x42018650. Clear the output masks and saved axes. */
void sub_42018650(uint8_t *state)
{
    reset_mask(state, 0x308);
    reset_mask(state, 0x2e8);
    reset_mask(state, 0x2e0);
    reset_mask(state, 0x2d8);
    reset_mask(state, 0x2d0);
    reset_slots(state);
    *(uint16_t *)(state + 0x456) = 0;
    rom_memset(state + 0x44a, 0, 12);
}
