#include <stdint.h>
#include <string.h>
#include <limits.h>

extern unsigned get_403801ec(void);
extern int sub_4037e524(uint8_t *, int);
extern int64_t esp_timer_get_time(void);
extern int sub_4038bc84(const uint8_t *);
extern unsigned get_4037e574(void);
extern unsigned sub_4038c090(const uint8_t *);
extern unsigned sub_40388804(int64_t, uint8_t *, uint8_t *, uint8_t *);
extern unsigned sub_403883dc(int64_t, const uint16_t *, unsigned);
extern unsigned sub_40388de8(int64_t, const uint8_t *, const uint8_t *);
extern int sub_4038c43c(const uint8_t *, int64_t);
extern int app_4037e58c_submit_default_request(unsigned, unsigned, unsigned);
extern void sub_42011084(void);
extern unsigned sub_4203aae0(void *);
extern void sub_4203aa88(unsigned, const int16_t *);
extern void __stack_chk_fail(void) __attribute__((noreturn));

#define CURRENT (*(uint8_t **)0x3fcd3bcc)
#define BITMAP (*(volatile uint16_t *)0x3fcb854c)
#define ACTIVE (*(volatile uint8_t *)0x3fcd3bc8)
#define H16(p) (*(uint16_t *)(p))
#define W32(p) (*(uint32_t *)(p))
#define S64(p) (*(int64_t *)(p))

/* 0x40388e64. Publish the endpoint bitmap and feedback activity flags.
 * Two controller reports are compared after accounting for pending timers. */
void sub_40388e64(void)
{
    volatile uint32_t saved = *(volatile uint32_t *)0x3fcc68c8;
    uint8_t *base = CURRENT;
    volatile uint8_t *flags = (volatile uint8_t *)0x3fcb854c;
    if (!base) {
        BITMAP = 0;
        flags[10] = 255;
        flags[11] = 0;
        ACTIVE = 0;
        *(volatile uint8_t *)0x3fcd3bc9 = 0;
        sub_4203aa88(0, NULL);
        goto done;
    }
    W32(base + 0xc14) = get_403801ec();
    uint16_t endpoints = 0;
    if (base[10]) {
        endpoints = 1u << (base[4] & 15);
    } else {
        uint8_t items[48];
        int count = sub_4037e524(items, 16);
        for (int i = 0; i < count; ++i)
            endpoints |= 1u << (items[3*i + 1] & 15);
    }
    flags[4] = base[7];
    flags[3] = W32(*(uint8_t **)base + 40) != 0;
    uint8_t *state = CURRENT;
    unsigned busy = 1;
    if (base[10] && base[11] && !base[12] && (state[0xc03] & 128) &&
        !state[0xc07] && !state[0xc08] && !state[0xc0c] &&
        !sub_4038bc84(state + 0x370) && !get_4037e574()) {
        state = CURRENT;
        busy = (W32(state + 0xc14) & 0xf000) || (H16(state + 0x37a) & 48);
    }
    flags[2] = busy;
    int64_t now = esp_timer_get_time();
    state = CURRENT;
    unsigned enabled = base[12];
    if (!enabled) {
        enabled = 1;
        if (!state[0xa42] && !sub_4038c090(state + 0x370)) {
            state = CURRENT;
            if (now >= S64(state + 0xc20))
                enabled = (W32(state + 0xc14) >> 16) & 1;
        }
    }
    flags[11] = enabled;
    flags[10] = base[8] && base[10] ? base[6] : 255;
    state = CURRENT;
    BITMAP = endpoints;
    unsigned active = state[10] ? state[11] : 0;
    if (active) {
        uint8_t before[44], after[44], mask;
        unsigned changed = sub_40388804(now, before, after, &mask);
        state = CURRENT;
        if (!(state[0xa45] < 3 && S64(state + 0xa30) && (!mask || state[0xa44])) &&
            !sub_403883dc(now, (uint16_t *)after, mask) &&
            !sub_40388de8(now, before, after)) {
            state = CURRENT;
            unsigned selected = H16(state + 0x37a);
            if (W32(state + 0xc14) & 0x10000)
                selected |= 15;
            for (unsigned i = 0; i < 4; ++i) {
                int64_t end = S64(state + 0x9e8 + 8*i);
                if (!H16(state + 0x992 + 2*i) || end == INT64_MAX)
                    continue;
                int64_t limit = (int64_t)((uint64_t)end + 1000);
                if ((selected & (1u << i)) || limit < S64(state + 0xa08 + 8*i))
                    goto publish;
            }
            active = changed ? sub_4038c43c(state + 0x370, now) : 0;
        }
    }
publish:
    ACTIVE = active;
    if (H16(base + 36) & 48) {
        unsigned prior = CURRENT[0xc11];
        unsigned requested = app_4037e58c_submit_default_request(16, 4, 1) >= 0 ||
                             app_4037e58c_submit_default_request(16, 5, 1) >= 0;
        state = CURRENT;
        unsigned available = requested || (W32(state + 0xc14) & 0x10000) ||
                             (H16(state + 0x37a) & 48);
        state[0xc11] = available;
        if (!prior && available)
            sub_4203aae0(state + 0x5fc);
        if (prior != CURRENT[0xc11]) {
            memset(CURRENT + 0x5fc, 0, 8);
            memset(CURRENT + 0xa4c, 0, 4);
        }
        sub_42011084();
    }
done:
    if (saved != *(volatile uint32_t *)0x3fcc68c8)
        __stack_chk_fail();
}
