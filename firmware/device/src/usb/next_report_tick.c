#include <stdint.h>
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern int64_t esp_timer_get_time(void);
extern int sub_40377cf0(int64_t, unsigned, uint64_t *);
extern int64_t __divdi3(int64_t, int64_t);
extern int esp_timer_start_once(void *, uint64_t);

static inline __attribute__((always_inline))
uint64_t after_phase(uint64_t base, uint32_t phase)
{
    int remainder = (int32_t)(phase - (uint32_t)base) % 1000;
    return base + (remainder > 0 ? remainder : remainder + 1000);
}

/* 0x40379f10. Align a one-shot timer with the primary endpoint.
 * Use the alternate phase only if it leads by more than 250 microseconds. */
void sub_40379f10(void)
{
    volatile unsigned saved = *(volatile unsigned *)0x3fcc68c8;
    uint64_t now = esp_timer_get_time();
    uint64_t first, second = (uint64_t)-1000;
    unsigned alt = *(volatile uint8_t *)0x3fcc92e7;
    uint64_t *last = (uint64_t *)0x3fcc92e8;
    uint8_t *alternate = (uint8_t *)0x3fcc92f0;
    uint64_t next;
    int valid = sub_40377cf0(now, 0, &first);
    if (valid) {
        if (alt)
            sub_40377cf0(now, alt, &second);
        unsigned target = __divdi3(first, 1000) - 150;
        unsigned other = __divdi3(second, 1000) + 300;
        uint64_t anchor = *last;
        if ((int64_t)anchor >= (int64_t)now || (int64_t)(now - anchor) >= 900)
            anchor = now;
        next = after_phase((*alternate ? anchor : now) + 50, target);
        uint64_t candidate = after_phase(*alternate ? now + 50 : anchor + 150, other);
        if ((int64_t)second >= -999 && (int64_t)(candidate + 250) < (int64_t)next) {
            next = candidate;
            *alternate = valid;
        } else {
            *alternate = 0;
        }
    } else {
        *alternate = 0;
        next = ((int64_t)(*last + 999) < (int64_t)now ? now : *last) + 1000;
    }
    *last = next;
    uint64_t wait = next - now;
    esp_timer_start_once(*(void **)0x3fccdc80, (int64_t)wait > 0 ? wait : 1);
    if (saved != *(volatile unsigned *)0x3fcc68c8)
        __stack_chk_fail();
}
