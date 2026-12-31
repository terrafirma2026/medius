/* Map incoming reports to input masks and schedule the resulting changes. */
#include <stdint.h>
#include <string.h>
#define GUARD (*(volatile uint32_t *)0x3fcc68c8)
#define HALF(base, offset) (*(uint16_t *)((base) + (offset)))
#define BITS(base, offset) (*(uint64_t *)((base) + (offset)))
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern unsigned sub_420286a0(const void *, unsigned);
extern uint64_t sub_4200fdb4(void *, const void *, void *);
extern void native_420286d8(void *);
extern unsigned sub_42013834(void *, unsigned);
extern int sub_420139e4(void *, unsigned, unsigned, unsigned, void *, unsigned);
extern void input_state_lock(void);
extern void input_state_unlock(void);
extern void sub_4037cd5c(void);
extern void sub_4204a134(void *, unsigned, unsigned);
extern void sub_4203e700(unsigned);
extern int64_t esp_timer_get_time(void);
extern unsigned sub_4037e3cc(int64_t, unsigned);
extern unsigned sub_40379210(void);
extern void sub_4037a110(void);
extern int xQueueSemaphoreTake(void *, unsigned);
extern void sub_42011a48(unsigned, unsigned, unsigned);
extern void sub_42011ba8(unsigned, unsigned, unsigned, unsigned);
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern unsigned sub_4038802c(void *, unsigned);
extern void sub_4204389c(unsigned, unsigned, unsigned, unsigned);

struct input_change {
    uint32_t value;
    uint16_t extra, length;
    uint8_t id, type, grouped, reserved;
};

/* 0x42010488. Prepare a change record and check its affected bits. */
int sub_42010488(uint8_t *state, unsigned id, unsigned type, unsigned length, unsigned value,
                 unsigned extra, struct input_change *change)
{
    struct { unsigned data[3]; volatile uint32_t cookie; } frame;
    frame.cookie = GUARD;
    id = (uint8_t)id;
    type = (uint8_t)type;
    length = (uint16_t)length;
    unsigned grouped = 0;
    if (!type) {
        unsigned mask = sub_420286a0(state, id);
        if (mask)
            grouped = state[4 * __builtin_ctz(mask) + 3] != 0;
    }
    *change = (struct input_change){value, extra, length, id, type, grouped, 0};
    int result = !length || !grouped;
    if (result)
        result = sub_4200fdb4(state, change, frame.data) != 0;
    if (frame.cookie != GUARD)
        __stack_chk_fail();
    return result;
}

/* 0x42010534. Replace affected input bits and return the changed bitset. */
uint64_t sub_42010534(uint8_t *state, const struct input_change *change)
{
    struct { unsigned data[3]; volatile uint32_t cookie; } frame;
    frame.cookie = GUARD;
    uint64_t affected = sub_4200fdb4(state, change, frame.data);
    uint64_t old = BITS(state, 0x160);
    unsigned groups = sub_420286a0(state, change->id);
    if (change->grouped)
        HALF(state, 0x1d8) |= groups;
    else
        HALF(state, 0x1d8) &= ~groups;
    uint64_t next = (old & ~affected) | frame.data[0] | ((uint64_t)frame.data[1] << 32);
    BITS(state, 0x168) |= affected;
    BITS(state, 0x170) &= next;
    BITS(state, 0x160) = next;
    native_420286d8(state);
    if (frame.cookie != GUARD)
        __stack_chk_fail();
    return old ^ next;
}

/* 0x42010d14. Consume a single slot or all matching slots for a grouped report. */
int sub_42010d14(uint8_t *state, unsigned slot, unsigned mask, unsigned value,
                 uint8_t *type, uint8_t *data, unsigned length)
{
    slot = (uint8_t)slot;
    length = (uint16_t)length;
    if (slot >= state[0x130] || slot >= 12 || !length)
        return 0;
    unsigned id = state[4 * slot + 2];
    state[0x1dc] = slot;
    unsigned pending = HALF(state, 0x1da);
    if (HALF(state, 0x1d8) & (1u << slot)) {
        HALF(state, 0x1da) = pending & ~sub_420286a0(state, id);
        *type = 0;
        *data = ((sub_42013834(state, id) & mask) >> 1) & 31;
        return 1;
    }
    HALF(state, 0x1da) = pending & ~(1u << slot);
    *type = state[4 * slot + 3];
    return sub_420139e4(state, slot, mask, value, data, length);
}

/* 0x4204a69c. Notify after leaving the input lock, including unchanged reports. */
void sub_4204a69c(const uint8_t *report, unsigned length, unsigned value,
                  unsigned extra, unsigned option)
{
    struct { struct input_change change; volatile uint32_t cookie; } frame;
    frame.cookie = GUARD;
    input_state_lock();
    sub_4037cd5c();
    if (sub_42010488((void *)0x3fccc478, report[4], report[2], length, value, extra,
                      &frame.change)) {
        sub_4204a134(&frame.change, (unsigned)esp_timer_get_time(), option);
        sub_4203e700(2);
    }
    unsigned wake = sub_4037e3cc(esp_timer_get_time(), 0);
    wake |= sub_40379210();
    input_state_unlock();
    if ((uint8_t)wake)
        sub_4037a110();
    if (frame.cookie != GUARD)
        __stack_chk_fail();
}

/* 0x42043834. Defer input if the optional semaphore is occupied. */
void sub_42043834(unsigned index, unsigned data, unsigned size, unsigned tag)
{
    if (!(*(volatile uint16_t *)0x3fcb854c & (1u << (index & 15))) || !size)
        return;
    void *semaphore = *(void **)0x3fccff34;
    if (semaphore && xQueueSemaphoreTake(semaphore, 0) != 1) {
        sub_42011a48(data, size, tag);
        return;
    }
    sub_4037cd5c();
    sub_42011ba8(index, data, size, tag);
    input_state_unlock();
}

/* 0x42043a34. Snapshot the interface type before calling the unlocked dispatcher. */
void sub_42043a34(unsigned unused, unsigned id, unsigned value)
{
    (void)unused;
    void *lock = (void *)0x3fcb8490;
    uint8_t *table = (uint8_t *)0x3fcd0040;
    xPortEnterCriticalTimeout(lock, UINT32_MAX);
    id = (uint8_t)id;
    unsigned slot = sub_4038802c(table, id);
    int valid = !(0x2001u & (1u << ((slot + 1) & 31)));
    unsigned type = valid ? table[10 * slot + 1] : 0;
    vPortExitCritical(lock);
    if (valid)
        sub_4204389c(id, value, type, type == 2 ? 7 : 6);
}
