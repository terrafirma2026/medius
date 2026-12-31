#include <stdint.h>
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern int gptimer_get_raw_count(void *, uint64_t *);
extern int gptimer_set_alarm_action(void *, const void *);
#define AT(offset) (*(int64_t *)(state + (offset)))

/* 0x403807b4. Leave the timer alone when there is no deadline.
 * The first three sources require a twelve-tick lead. */
void sub_403807b4(int64_t now)
{
    volatile unsigned saved = *(volatile unsigned *)0x3fcc68c8;
    void **timer = (void **)0x3fcd1bd0;
    if (*timer) {
        uint8_t *state = (uint8_t *)0x3fcd1bd8;
        int64_t due = state[56] ? AT(80) : INT64_MAX;
        if (state[57] && state[58] && AT(88) < due)
            due = AT(88);
        if (state[59] && AT(96) < due)
            due = AT(96);
        int64_t extra = AT(104);
        if (*(uint8_t *)0x3fcd1b08 && due > 0)
            due = 0;
        if (due != INT64_MAX)
            due = (uint64_t)due - 12;
        if (extra && extra < due)
            due = extra;
        if (*(volatile uint8_t *)0x3fcd1bc9 && now < due)
            due = now;
        if (due != INT64_MAX) {
            int64_t wait = (uint64_t)due - now;
            uint64_t count = 0;
            gptimer_get_raw_count(*timer, &count);
            uint64_t alarm[3];
            alarm[0] = count + (wait > 0 ? wait : 1);
            alarm[1] = alarm[2] = 0;
            gptimer_set_alarm_action(*timer, alarm);
        }
    }
    if (saved != *(volatile unsigned *)0x3fcc68c8)
        __stack_chk_fail();
}
