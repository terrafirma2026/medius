/* USB input queue scheduling. Hardware frame numbers wrap after 2048 frames. */
#include <stdint.h>
#include <string.h>

typedef struct {
    uint8_t data[64], size, kind, reserved[10], flags, padding;
    uint16_t frame;
    uint32_t token;
} Report;
_Static_assert(sizeof(Report) == 84, "queue entry size");

#define GUARD (*(volatile uint32_t *)0x3fcc68c8)
#define CURRENT_PERIOD (*(volatile uint32_t *)0x3fccad0c)
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern void sub_40377090(uint8_t *, unsigned);
extern uint64_t rom_unsigned_divide64(uint64_t, uint64_t);

/* 0x403770c8. Move one report toward the head, preserving intervening order. */
void sub_403770c8(Report *queue, unsigned from, unsigned to)
{
    struct { Report saved; volatile uint32_t cookie; } temp;
    temp.cookie = GUARD;
    memcpy(&temp.saved, queue + from, sizeof(Report));
    while (from > to) {
        memcpy(queue + from, queue + from - 1, sizeof(Report));
        --from;
    }
    memcpy(queue + to, &temp.saved, sizeof(Report));
    if (temp.cookie != GUARD)
        __stack_chk_fail();
}

/* 0x403771fc. Resolve an IN endpoint using the override or default table. */
int sub_403771fc(unsigned endpoint)
{
    if (!(endpoint & 0x80))
        return -1;
    unsigned ep = endpoint & 15;
    unsigned mask = *(const uint16_t *)0x3fcd1c8c;
    const int8_t *map = mask & (1U << ep) ? (const int8_t *)0x3fcd1c7c : (const int8_t *)0x3fcb84e8;
    unsigned slot = map[ep];
    if (slot >= 6)
        return -1;
    const uint8_t *state = (const uint8_t *)0x3fcd1c90 + slot * 1056;
    return state[60] && !state[66] ? (int)slot : -1;
}

/* 0x40388228. Stop at the first packet waiting for its USB frame. */
int sub_40388228(const uint8_t *state)
{
    const Report *queue = (const Report *)state;
    for (unsigned i = 0; i < state[0x2a0]; ++i) {
        unsigned frame = queue[i].frame;
        if (frame != 0xffff) {
            if (!state[0x349])
                return 0;
            unsigned current = *(const uint16_t *)(state + 0x346);
            if ((current - frame) & 0x400)
                return 0;
        }
        if (queue[i].kind)
            return 1;
    }
    return 0;
}

/* 0x4037ab2c. Earliest outstanding deadline for eligible reports. */
int64_t sub_4037ab2c(const uint8_t *state, int64_t now)
{
    if (!state[0x34a] || state[0x2a4] || !sub_40388228(state))
        return 0;
    int64_t first = *(const int64_t *)(state + 0x360);
    if (now < first)
        return first;
    if (state[0x378]) {
        int64_t second = *(const int64_t *)(state + 0x370);
        if (now < second)
            return second;
    }
    return 0;
}

/* 0x4037ab80. Reclaim an empty slot first, then prefer type 0 over type 2. */
int sub_4037ab80(uint8_t *state, uint8_t *result)
{
    unsigned count = state[0x2a0];
    if (count < 8)
        return -1;
    Report *queue = (Report *)state;
    for (unsigned i = 0; i < count; ++i) {
        if (!queue[i].size && !queue[i].kind && !queue[i].flags) {
            result[1] = result[2] = 1;
            *(uint32_t *)(result + 4) = 0;
            sub_40377090(state, i);
            return i;
        }
    }
    for (unsigned kind = 0; kind <= 2; kind += 2) {
        for (unsigned i = 0; i < count; ++i) {
            if (queue[i].kind != kind || (!queue[i].size && !kind))
                continue;
            result[1] = 1;
            *(uint32_t *)(result + 4) = queue[i].token;
            sub_40377090(state, i);
            return i;
        }
    }
    return -2;
}

/* 0x4037ac10. Search the active mapping for an exact or wildcard entry. */
int sub_4037ac10(unsigned id)
{
    uint32_t mask = *(volatile uint32_t *)0x3fcc9a78;
    if (id > 17 || !(mask & (1U << id)))
        return -1;
    unsigned bank = *(volatile uint8_t *)0x3fcc9abc;
    const uint8_t *map = (const uint8_t *)0x3fcc9ac0 + bank * 264;
    for (unsigned i = 0; i < map[260] && i < 32; ++i) {
        unsigned key = map[i * 6 + 2];
        if (key == 255 || key == id)
            return i;
    }
    return -1;
}

/* 0x4037ac84. Convert quarter-millisecond units and apply the configured percentage. */
unsigned sub_4037ac84(void)
{
    const uint8_t *samples = (const uint8_t *)0x3fccb6b8;
    if (*(const uint32_t *)(samples + 0x124) < 16)
        return 0;
    unsigned units = *(const uint16_t *)(samples + 0x128);
    unsigned scale = *(const uint16_t *)0x3fcb765e;
    if (units > 158 || !units || !scale)
        return 0;
    return rom_unsigned_divide64(units * 250U * scale, 100);
}

/* 0x4037b38c. Return the midpoint preceding a rounded period in microseconds. */
int64_t sub_4037b38c(uint32_t period)
{
    if (!period) {
        if (!CURRENT_PERIOD)
            return 900;
        period = CURRENT_PERIOD;
    }
    unsigned ms = (period + 500U) / 1000U;
    /* The rounded product fits in 32 bits (at most 4,294,967,000). */
    return (int64_t)((ms ? ms : 1) * 1000U) - 500;
}
