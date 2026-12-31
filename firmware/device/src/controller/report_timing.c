/* Internal RAM input scheduling and queued report selection. */
#include <stdint.h>
#include <string.h>

typedef struct {
    uint8_t data[64];
    uint8_t size, kind, reserved66, attempts;
    uint8_t reserved68[8], flags, reserved77;
    uint16_t frame;
    uint8_t reserved80[4];
} TimedReport;
_Static_assert(sizeof(TimedReport) == 84, "timed report stride");

#define WORD(base, offset) (*(uint16_t *)((uint8_t *)(base) + (offset)))
#define TIME(base, offset) (*(int64_t *)((uint8_t *)(base) + (offset)))
#define PERIODS ((uint16_t *)0x3fcd0cae)

extern int sub_40388050(unsigned, unsigned, unsigned);
extern void sub_4037b3ec(void *, int64_t, int64_t, unsigned, int, unsigned);
extern int leaf_4039a500_any_group_1(const void *);
extern int sub_403788e4(void);

/* 0x40377090. Remove an entry without clearing the unused trailing bytes. */
void sub_40377090(uint8_t *state, unsigned index)
{
    unsigned count = state[0x2a0];
    if (index >= count)
        return;
    TimedReport *queue = (TimedReport *)state;
    for (unsigned i = index; i + 1 < count; ++i)
        memcpy(&queue[i], &queue[i + 1], sizeof(*queue));
    state[0x2a0] = count - 1;
}

/* 0x4038806c. The first matching nonempty history slot controls the decision. */
int sub_4038806c(uint8_t *state, unsigned key, int64_t now)
{
    for (unsigned i = 0; i < 4; ++i) {
        int64_t stamp = TIME(state, 0x310 + i * 8);
        if (!stamp || state[0x308 + i] != key)
            continue;
        unsigned window = 2500U * WORD(state, 0x340);
        int64_t elapsed = (int64_t)((uint64_t)now - stamp);
        uint32_t limit = *(uint32_t *)(state + 0x330 + 4 * i);
        return elapsed < window && limit < window;
    }
    return 0;
}

/* 0x40377140. */
unsigned sub_40377140(uint8_t *state, TimedReport *report, unsigned interval, int64_t now)
{
    if (sub_40388050(report->size, report->flags, interval))
        return 12;
    if (report->kind == 1) {
        unsigned key = state[0x2f8] && report->size ? report->data[0] : 0;
        if (sub_4038806c(state, key, now))
            return 255;
    }
    if (state[0x2f9] < 8)
        return 2;
    int64_t elapsed = (int64_t)((uint64_t)now - TIME(state, 0x2f0));
    if (elapsed >= 1500U * WORD(state, 0x340))
        return 2;
    return state[0x2fa] <= 1 ? 2 : 0;
}

/* 0x4037b244. Select an eligible report without passing an earlier
 * unprocessed packet with the same size and optional report id. */
int sub_4037b244(uint8_t *state, unsigned interval, int64_t now)
{
    TimedReport *queue = (TimedReport *)state;
    unsigned count = state[0x2a0];
    if (!count)
        return -1;
    if (!queue[0].size && !queue[0].kind && queue[0].flags)
        return 0;
    unsigned ready = 0;
    for (; ready < count; ++ready) {
        unsigned frame = queue[ready].frame;
        if (frame != 0xffff && (!state[0x349] || ((WORD(state, 0x346) - frame) & 0x400)))
            break;
    }
    for (unsigned i = 0; i < ready; ++i) {
        TimedReport *r = &queue[i];
        if (!r->kind || r->attempts < sub_40377140(state, r, interval, now))
            continue;
        if (r->kind != 1)
            return i;
        unsigned j = 0;
        for (; j < i; ++j) {
            if (queue[j].kind || queue[j].size != r->size)
                continue;
            if (!r->size || !state[0x2f8] || queue[j].data[0] == r->data[0])
                break;
        }
        if (j == i)
            return i;
    }
    return ready ? 0 : -1;
}

/* 0x4037b334. */
int sub_4037b334(uint8_t *state, unsigned interval, int64_t now)
{
    int index = sub_4037b244(state, interval, now);
    if (index == -1)
        return 0;
    TimedReport *r = (TimedReport *)state + index;
    return !r->kind || state[0x3c0] || r->attempts >= sub_40377140(state, r, interval, now);
}

/* 0x4037ba34. */
void sub_4037ba34(uint8_t *state, int recent, int64_t now, unsigned interval, int slot)
{
    if (state[0x2a4] || !state[0x2a0])
        return;
    if (!recent || sub_4037b334(state, interval, now))
        sub_4037b3ec(state, now, now, interval, slot, 0);
    else if (state[0x34a] && now >= TIME(state, 0x360) && now < TIME(state, 0x368))
        sub_4037b3ec(state, now, TIME(state, 0x358), interval, slot, now >= TIME(state, 0x370));
}

/* 0x40377444. */
int32_t sub_40377444(uint32_t low, int32_t high)
{
    volatile uint64_t *start = (volatile uint64_t *)0x3fcc9550;
    if (!*start)
        return 0;
    uint64_t now = ((uint64_t)(uint32_t)high << 32) | low;
    return (int64_t)(now - *start) < 3000 && *(uint8_t *)0x3fcc9571 <= 1;
}

/* 0x4037c5f0. */
void sub_4037c5f0(unsigned slot, uint8_t *state, int64_t now)
{
    int64_t deadline = TIME(state, 24);
    if (deadline && now >= deadline) {
        TIME(state, 24) = 0;
        int recent = sub_40377444(now, (uint64_t)now >> 32);
        sub_4037ba34(state + 88, recent, now, PERIODS[slot], slot);
    }
}

/* 0x4037c630. */
void sub_4037c630(int slot, uint8_t *state, int64_t now, int64_t due)
{
    if (slot < 6)
        sub_4037b3ec(state + 88, now, due, PERIODS[slot], slot, 0);
}

/* 0x40377660. */
int sub_40377660(unsigned slot, unsigned value)
{
    if (slot >= 6 || !value)
        return 0;
    unsigned step = PERIODS[slot];
    unsigned other = ((uint16_t *)0x3fcd0ca2)[slot];
    return (value < step || value < other) && step && value % step == 0;
}

/* 0x40378860. */
void sub_40378860(uint64_t now)
{
    volatile uint64_t *first = (volatile uint64_t *)0x3fcb7a58;
    if (!*(volatile uint32_t *)0x3fccbafc || !leaf_4039a500_any_group_1((void *)0x3fcb7670))
        *first = 0;
    else if (!*first)
        *first = now;
}

/* 0x4037890c. */
int sub_4037890c(uint64_t now)
{
    sub_40378860(now);
    int result = sub_403788e4();
    if (result || !*(volatile uint32_t *)0x3fccbafc)
        *(volatile uint64_t *)0x3fcb7a50 = now;
    return result ? result : *(uint8_t *)0x3fcb79e0;
}

/* 0x4037a2e8. Outside the 32 ms window the result is zero. */
unsigned sub_4037a2e8(unsigned index)
{
    const uint16_t *samples = (const uint16_t *)0x3fccb7e4;
    unsigned period = samples[0x308 / 2];
    unsigned offset = index * (period ? period * 250U : 1000U);
    return offset < 32000 ? samples[offset / 250] : 0;
}
