#include <stdint.h>
extern int64_t esp_timer_get_time(void);
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern int dwc2_in_endpoint_is_busy(uint8_t, uint8_t);
extern void sub_403a16d4(unsigned);

#define SLOT(i) ((uint8_t *)0x3fcd1c90 + (i)*1056)
#define FLAG(p, n) (*(volatile uint8_t *)((p) + (n)))

static int overdue(const uint8_t *slot, uint64_t now)
{
    if (!FLAG(slot, 76))
        return 0;
    const volatile unsigned *stamp = (const volatile unsigned *)slot;
    unsigned low = stamp[0];
    uint64_t then = ((uint64_t)stamp[1] << 32) | low;
    return (int64_t)(now - then) > 100000;
}

/* 0x42039984. Check endpoint ownership again under the report lock when
 * any pending transfer has exceeded 100 ms. */
void sub_42039984(void)
{
    uint64_t now = esp_timer_get_time();
    int stale = 0;
    for (unsigned i = 0; i < 6; ++i)
        stale |= overdue(SLOT(i), now);
    if (!stale)
        return;
    void *lock = (void *)0x3fcb8490;
    for (unsigned id = 0; id < 6; ++id) {
        xPortEnterCriticalTimeout(lock, UINT32_MAX);
        for (unsigned i = 0; i < 6; ++i) {
            uint8_t *s = SLOT(i);
            if (!s[60] || s[66] || s[62] != id)
                continue;
            if (s[61] == 2 || FLAG(s, 80) || *(volatile uint8_t *)0x3fcc9a61 ||
                FLAG(s, 78) || !overdue(s, now))
                break;
            if (!dwc2_in_endpoint_is_busy(0, s[60])) {
                FLAG(s, 76) = 0;
                sub_403a16d4(i);
            } else if (((volatile int *)0x60080900)[8 * (s[60] & 15)] < 0) {
                if (FLAG(s, 77) && !s[81])
                    ++*(volatile unsigned *)0x3fccff28;
                s[81] = 1;
            }
            break;
        }
        vPortExitCritical(lock);
    }
}
