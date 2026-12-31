/* Drain the previous alternate settings before reopening each changed interface. */
#include <stdint.h>
#include <string.h>
#define LOCK ((void *)0x3fcb8490)
#define BYTE(p) (*(volatile uint8_t *)(p))
#define WORD(p) (*(volatile unsigned *)(p))
#define SELECTED ((uint8_t *)0x3fcd00e6)
#define ORIGINAL ((uint8_t *)0x3fcc7edc)
#define ADDRESS(i) (((uint8_t *)0x3fcd0cba)[i])
#define INTERFACE(i) (((uint8_t *)0x3fcd0cc0)[i])
#define COUNT (*(int *)0x3fcd0ce4)
#define GUARD WORD(0x3fcc68c8)
#define PENDING (*(uint16_t *)0x3fcc9538)
#define CHANNELS ((uint8_t *)0x3fcc953a)
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern void sub_40377f68(void), sub_403a122c(unsigned), sub_403a128c(void), sub_403a2cf0(void);
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern int64_t esp_timer_get_time(void);
extern int leaf_40388164_bit_in_set(const uint32_t *, unsigned);
extern int sub_403778b8(const uint8_t *, unsigned);
extern uint8_t *report_slot_context(unsigned);
extern unsigned sub_403a1970(unsigned), endpoint_enabled(uint8_t);
extern void invoke_403787ac(unsigned);
extern int sub_403a19d0(uint8_t, void *, uint8_t *, uint8_t *);
extern void sub_4037ce4c(uint8_t, uint16_t, uint8_t, unsigned, unsigned, unsigned,
                          const void *, uint16_t);
extern void sub_403a2668(unsigned, unsigned, unsigned), sub_4203f588(unsigned);
extern void device_configure_control_relay(const uint32_t *);
extern void sub_420427cc(unsigned, unsigned), sub_42012b40(void), sub_4203d350(int);
extern void status_signal_change(void), sub_4203c618(void), link_kick_fast_tx(void);
extern void sub_4037c630(int, uint8_t *, int64_t, int64_t);

static inline __attribute__((always_inline)) unsigned input_mask(const uint32_t *changed)
{
    const uint8_t *config = *(const uint8_t **)0x3fcb84cc;
    unsigned available = *(uint16_t *)0x3fcd1966, mask = 0;
    for (unsigned i = 0; i < 256; ++i) {
        if (!leaf_40388164_bit_in_set(changed, i)) continue;
        unsigned alternate = ORIGINAL[i];
        int length = sub_403778b8(config, available), selected = 0;
        for (int pos = 0; pos + 1 < length; ) {
            const uint8_t *p = config + pos;
            int n = *p;
            if (n < 2 || pos + n > length) break;
            if (p[1] == 4 && n >= 9)
                selected = p[2] == i && p[3] == alternate;
            else if (p[1] == 5 && n >= 7 && selected && (p[2] & 128) &&
                     (p[3] & 3) && (p[2] & 15))
                mask |= 1u << (p[2] & 15);
            pos = (uint16_t)(pos + n);
        }
    }
    return mask;
}

static inline __attribute__((always_inline)) int propagate(unsigned from, unsigned to)
{
    from &= 15;
    to &= 15;
    if (!from || !to || from == to || !(PENDING & (1u << from))) return 0;
    CHANNELS[to] = CHANNELS[from];
    PENDING |= 1u << to;
    return 1;
}

/* 0x403a2778. */
void sub_403a2778(const uint32_t *changed, const uint8_t *next)
{
    struct { uint8_t padding[2], prior[6]; volatile unsigned cookie; } frame;
    frame.cookie = GUARD;
    BYTE(0x3fcd00e5) = 1;
    sub_40377f68();
    memcpy(ORIGINAL, SELECTED, 256);
    unsigned mask = input_mask(changed), closed = 0;
    memset(frame.prior, 0, 6);
    xPortEnterCriticalTimeout(LOCK, -1);
    int affected = 0;
    for (int i = 0; i < COUNT && i < 6; ++i) {
        if (!leaf_40388164_bit_in_set(changed, INTERFACE(i))) continue;
        affected = 1;
        frame.prior[i] = ADDRESS(i);
        uint8_t *s = report_slot_context(i);
        if (!s) continue;
        unsigned ep = s[60];
        BYTE(s + 79) = 0;
        if (sub_403a1970(ep)) {
            invoke_403787ac(ep & 15);
            closed |= 1u << (ep & 15);
        }
    }
    for (unsigned ep = 1; ep < 16; ++ep) {
        if (((mask & ~closed) & (1u << ep)) && sub_403a1970(128 | ep)) {
            invoke_403787ac(ep);
            closed |= 1u << ep;
        }
    }
    vPortExitCritical(LOCK);
    sub_403a122c(closed);
    unsigned stamp = esp_timer_get_time();

    uint8_t *items = (uint8_t *)0x3fcc7bb8;
    unsigned used = 0;
    xPortEnterCriticalTimeout(LOCK, -1);
    for (int i = 0; i < COUNT && i < 6; ++i) {
        if (!leaf_40388164_bit_in_set(changed, INTERFACE(i))) continue;
        uint8_t *s = report_slot_context(i), *p = items + 67 * used;
        if (s && sub_403a19d0(s[60], p + 3, p + 2, p + 1)) {
            *p = ADDRESS(i);
            ++used;
        }
    }
    for (unsigned ep = 1; ep < 16 && used < 12; ++ep) {
        uint8_t *p = items + 67 * used;
        if ((mask & (1u << ep)) && sub_403a19d0(ep | 128, p + 3, p + 2, p + 1)) {
            *p = ep | 128;
            ++used;
        }
    }
    vPortExitCritical(LOCK);
    if (WORD(0x3fcc9a78) & 512) {
        for (unsigned i = 0; i < used; ++i) {
            const uint8_t *p = items + i * 67;
            sub_4037ce4c(9, p[0] & 15, 1, p[1] | (!p[2] ? 2 : 0), stamp, 1, p + 3, p[2]);
        }
    }

    for (unsigned i = 0; i < 256; ++i) {
        if (!leaf_40388164_bit_in_set(changed, i)) continue;
        SELECTED[i] = next[i];
        sub_403a2668(i, ORIGINAL[i], 0);
    }
    for (unsigned action = 0; action < 2; ++action)
        for (unsigned i = 0; i < 256; ++i)
            if (leaf_40388164_bit_in_set(changed, i)) sub_403a2668(i, next[i], action);
    sub_4203f588(0);
    device_configure_control_relay(changed);
    if (affected) {
        int presence = 0, moved = 0;
        int count = COUNT;
        for (int i = 0; i < count && i < 6; ++i) {
            if (!leaf_40388164_bit_in_set(changed, INTERFACE(i))) continue;
            presence |= !frame.prior[i] != !ADDRESS(i);
            moved |= frame.prior[i] != ADDRESS(i);
        }
        if (presence) sub_420427cc(0, 1);
        else {
            if (moved) sub_42012b40();
            sub_4203d350(*(int *)0x3fcb7668);
        }
        if (moved) {
            status_signal_change();
            sub_4203c618();
        }
    }
    for (unsigned i = 0; i < 256; ++i)
        if (leaf_40388164_bit_in_set(changed, i)) sub_403a2668(i, next[i], 2);

    int64_t now = esp_timer_get_time();
    int kick = 0;
    xPortEnterCriticalTimeout(LOCK, -1);
    for (int i = 0; i < COUNT && i < 6; ++i) {
        if (!leaf_40388164_bit_in_set(changed, INTERFACE(i))) continue;
        kick |= propagate(frame.prior[i], ADDRESS(i));
        uint8_t *s = report_slot_context(i);
        if (!s) continue;
        BYTE(s + 78) = 0;
        BYTE(s + 79) = 0;
        BYTE(s + 80) = endpoint_enabled(s[60]);
        if (!BYTE(0x3fcc9a61) && !s[0x2fc] && s[0x2f8]) sub_4037c630(i, s, now, now);
    }
    for (unsigned i = 0; i < 6; ++i) {
        const uint8_t *s = (uint8_t *)0x3fcd1c90 + 1056 * i;
        if (!s[66]) kick |= propagate(s[65], s[60]);
    }
    sub_403a128c();
    vPortExitCritical(LOCK);
    if (kick) {
        BYTE(0x3fcc93b1) = 1;
        link_kick_fast_tx();
    }
    sub_403a2cf0();
    BYTE(0x3fcd00e5) = 0;
    if (frame.cookie != GUARD) __stack_chk_fail();
}
