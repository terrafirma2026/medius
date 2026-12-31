#include <stdint.h>
extern uint64_t esp_timer_get_time(void);
extern void input_state_lock(void), input_state_unlock(void);
extern void sub_40376fe8(void *, unsigned, int64_t);
extern void motion_reset_riding(void *);
extern void app_403786b8_clear_record_pair(void);
extern void sub_42036448(uint8_t *);
extern void sub_4039a754(uint8_t *, int, int, int, int);
extern int sub_4037890c(uint64_t);
extern void sub_4037de70(int);
extern unsigned sub_4037ac84(void);
extern unsigned app_403776fc_sub_403776fc(void);
extern void sub_4203629c(uint8_t *, int16_t, int16_t, uint64_t, unsigned, unsigned, unsigned);
extern void sub_42036164(uint8_t *, int16_t, int16_t, int16_t, int16_t, uint64_t, unsigned);
extern void input_apply_four_deltas(int, int, int, int);
extern void sub_40379afc(int, int, int, int, unsigned, unsigned);
extern void __stack_chk_fail(void) __attribute__((noreturn));

#define BYTE(a) (*(volatile uint8_t *)(a))
#define WORD(a) (*(volatile uint32_t *)(a))
typedef unsigned (*Clock)(void);

/* 0x4037df84. Route motion directly or accumulate it under the input state lock. */
void sub_4037df84(int x, int y, int wheel, int pan, unsigned flags)
{
    volatile uint32_t saved = WORD(0x3fcc68c8);
    BYTE(0x3fccace2) = 1;
    if (x | y | wheel | pan)
        WORD(0x3fcc9dd8) = esp_timer_get_time();
    if (BYTE(0x3fccf500) & 1) {
        if (flags == 1 || (!flags && !x && !y && !WORD(0x3fccbafc))) {
            uint32_t config = WORD(0x3fcc92b4);
            if ((config & 20) == 16 && !BYTE(0x3fcc90ac) &&
                WORD(0x3fcc92c4) == WORD(0x3fcc92c0) &&
                *(uint8_t *)0x3fcc92bd == (uint8_t)(config >> 8) &&
                *(uint8_t *)0x3fcc92bc == (uint8_t)(config >> 16)) {
                input_apply_four_deltas(x, y, wheel, pan);
                flags |= 64;
            }
        }
        Clock clock = *(Clock *)0x3fcc92ac;
        unsigned tick = clock ? clock() : esp_timer_get_time();
        sub_40379afc(x, y, wheel, pan, flags, tick);
        goto done;
    }
    uint64_t now = esp_timer_get_time();
    input_state_lock();
    uint64_t *last = (uint64_t *)0x3fccb6b0;
    uint8_t *history = (uint8_t *)0x3fccb6b8;
    if (*last)
        sub_40376fe8(history, 0, now - *last);
    *last = now;
    int changed = 0;
    if (*(uint8_t *)0x3fcb766c) {
        uint8_t *motion = (uint8_t *)0x3fcb7670;
        if (flags & 4) {
            motion_reset_riding(motion);
            app_403786b8_clear_record_pair();
        } else if (flags & 2) {
            sub_42036448(motion);
        }
        if (flags & 6)
            *(volatile uint64_t *)0x3fcb7a58 = 0;
        unsigned delay = flags ? 0 : sub_4037ac84();
        if (flags & 1) {
            sub_4039a754(motion, x, y, wheel, pan);
        } else if (delay && (x || y)) {
            unsigned period = 0;
            if (*(uint32_t *)(history + 0x124) > 15) {
                unsigned bin = *(uint16_t *)(history + 0x128);
                if (bin <= 158)
                    period = bin * 250;
            }
            unsigned window = app_403776fc_sub_403776fc();
            if (!window)
                window = WORD(0x3fccad0c) ? WORD(0x3fccad0c) : 1000;
            sub_4203629c(motion, x, y, now, delay, period, window);
            if (wheel || pan)
                sub_42036164(motion, 0, 0, wheel, pan, now, 0);
        } else {
            sub_42036164(motion, x, y, wheel, pan, now, 0);
        }
        int delta[4] = {x, y, wheel, pan};
        for (unsigned i = 0; i < 4; ++i) {
            if (delta[i]) {
                ((volatile int *)0x3fcb7a60)[i] = delta[i];
                ((volatile uint64_t *)0x3fcb7a70)[i] = now;
            }
        }
        changed = sub_4037890c(now);
    }
    input_state_unlock();
    sub_4037de70(changed);
done:
    if (saved != WORD(0x3fcc68c8))
        __stack_chk_fail();
}
