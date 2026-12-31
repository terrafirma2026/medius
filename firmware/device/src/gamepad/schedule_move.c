#include <stdint.h>

typedef struct {
    uint32_t duration, interval;
    uint64_t earliest;
} MoveTime;
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern void invoke_42046a9c(void);
extern void sub_40389954(void);
extern int sub_42016ee8(void *, uint8_t);
extern uint8_t app_42046a84_inverted_option(void);
extern int sub_4037e834(uint8_t, int64_t *, unsigned *);
extern uint64_t esp_timer_get_time(void);
extern unsigned sub_4038bd44(uint8_t *, uint8_t, const int32_t *, const MoveTime *,
                             const uint8_t *, const uint8_t *, uint64_t);
extern int sub_4038ab14(int);
#define ACTIVE (*(uint8_t **)0x3fcd3bcc)

/* 0x4038ab90. Choose the timestamp and report corresponding to the
 * current endpoint state before submitting a controller movement. */
unsigned sub_4038ab90(unsigned channel, int values, unsigned delay)
{
    volatile unsigned saved = *(volatile unsigned *)0x3fcc68c8;
    unsigned result = 0;
    uint8_t group = channel;
    if (!ACTIVE)
        goto done;
    volatile uint8_t *started = (volatile uint8_t *)0x3fcb854e;
    if (!*started) {
        *started = 1;
        invoke_42046a9c();
    }
    sub_40389954();
    unsigned enabled = ACTIVE[10] ? 0 : sub_42016ee8(ACTIVE + 0x370, group);
    ACTIVE[0xc1c] = (ACTIVE[0xc1c] | enabled) & 1;
    if (!ACTIVE[11] || !app_42046a84_inverted_option())
        delay = 0;
    int64_t last;
    unsigned period;
    int recent = (ACTIVE[0xc03] & 128) || sub_4037e834(ACTIVE[4], &last, &period);
    uint8_t *state = ACTIVE;
    MoveTime timing = {delay, *(unsigned *)(state + 0x96c),
                       *(uint64_t *)(state + (recent ? 0xb30 : 0xb38))};
    unsigned update = 0;
    if (state[10])
        update = sub_4038bd44(state + 0x370, group, (const int32_t *)values, &timing,
                              state + 0xa58, state + (recent ? 0xaa0 : 0xae8),
                              esp_timer_get_time());
    result = sub_4038ab14(update);
done:
    if (saved != *(volatile unsigned *)0x3fcc68c8)
        __stack_chk_fail();
    return result;
}
