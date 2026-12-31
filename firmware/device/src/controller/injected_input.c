/* Dispatch state updates under the input lock and request service after releasing it. */
#include <stdint.h>
#include <string.h>
#define GUARD (*(volatile unsigned *)0x3fcc68c8)
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern void input_state_lock(void);
extern void input_state_unlock(void);
extern void sub_4037cd5c(void);
extern unsigned sub_42011fd4(unsigned, unsigned, unsigned);
extern void sub_4203ecd0(unsigned);
extern void limited_mode(void *, unsigned, unsigned, unsigned);
extern int64_t esp_timer_get_time(void);
extern int sub_403788e4(void);
extern unsigned leaf_4039aa1c_is_pending(void *);
extern int leaf_4039c2c8_pending_byte(void *);
extern int leaf_40399d68_is_ready(void *);
extern void sub_4037e3bc(unsigned);
extern void sub_4037de70(unsigned);
extern void sub_4037a110(void);
extern void sub_42011c2c(unsigned, void *, unsigned, unsigned, unsigned);
extern void sub_4203e700(unsigned);
extern unsigned sub_4037e3cc(int64_t, unsigned);
extern unsigned sub_40379210(void);
extern void rom_memset(void *, int, unsigned);
extern void rom_memcpy(void *, const void *, unsigned);

/* 0x403800e4. Route mapped axes separately from the three report channels. */
void input_inject(uint8_t type, uint16_t id, uint8_t value)
{
    if (type == 12 || type == 15) {
        input_state_lock();
        sub_4037cd5c();
        unsigned result = sub_42011fd4(type, id, value);
        input_state_unlock();
        sub_4203ecd0(result);
        return;
    }
    unsigned channel = type == 1 ? 1 : type == 2 ? 2 : 0;
    input_state_lock();
    uint8_t *slot = (uint8_t *)0x3fcb7668 + channel * 0x470;
    if (!slot[4]) {
        input_state_unlock();
        if (!channel)
            sub_4037de70(0);
        return;
    }
    void *ctx = slot + 8;
    limited_mode(ctx, type, id, value);
    *(volatile int64_t *)(slot + 0x3e8) = esp_timer_get_time();
    if (!channel) {
        unsigned pending = sub_403788e4() ? 1 : leaf_4039aa1c_is_pending(ctx);
        input_state_unlock();
        sub_4037de70(pending);
        return;
    }
    if (leaf_4039c2c8_pending_byte(ctx) && !leaf_40399d68_is_ready(ctx))
        sub_4037e3bc(channel);
    unsigned pending = leaf_4039aa1c_is_pending(ctx);
    input_state_unlock();
    volatile uint8_t *wake = (volatile uint8_t *)0x3fcc90a6;
    if (pending && !*wake) {
        *wake = 1;
        sub_4037a110();
    }
}

/* 0x420448fc. Reserve an implicit zero report ID where the map does not specify one. */
void sub_420448fc(const uint8_t *mapping, void *data, unsigned size, unsigned readonly)
{
    struct { uint8_t pad[3], report[65]; volatile unsigned cookie; } frame;
    frame.cookie = GUARD;
    rom_memset(frame.report, 0, 65);
    if (size <= 64) {
        unsigned prefix = !mapping[2];
        rom_memcpy(frame.report + prefix, data, size);
        input_state_lock();
        sub_4037cd5c();
        unsigned channel = mapping[4];
        sub_42011c2c(channel, frame.report, size + prefix, esp_timer_get_time(), readonly);
        sub_4203e700(1);
        unsigned changed = sub_4037e3cc(esp_timer_get_time(), 0);
        changed |= sub_40379210();
        input_state_unlock();
        if (!readonly)
            rom_memcpy(data, frame.report + prefix, size);
        if ((uint8_t)changed)
            sub_4037a110();
    }
    if (frame.cookie != GUARD)
        __stack_chk_fail();
}
