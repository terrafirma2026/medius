#include <stdint.h>
extern uint64_t esp_timer_get_time(void);
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern int get_403828fc(void);
extern void sub_42039950(void);
extern void dwc2_service_in_nak(unsigned);
extern int sub_403843fc(uint16_t, uint8_t, uint16_t);
extern int64_t __divdi3(int64_t, int64_t);
#define FLAG(at) (*(volatile uint8_t *)(at))

/* 0x4203ca6c. Service the IN NAK mask and advance the periodic frame
 * counter in whole milliseconds, retaining submillisecond time. */
void sub_4203ca6c(void)
{
    FLAG(0x3fcc90a3) = 1;
    uint64_t now = esp_timer_get_time();
    uint64_t *anchor = (uint64_t *)0x3fcc7fe0;
    uint64_t *last_poll = (uint64_t *)0x3fcc7fe8;
    void *lock = (void *)0x3fcb8490;
    if (FLAG(0x3fcd01f4) || !FLAG(0x3fcc9a58))
        goto reset;
    int periodic = *(uint8_t *)0x3fcd0208 == 1;
    if (!periodic && ((int64_t)(now - *last_poll) < 200000 || !get_403828fc()))
        goto reset;
    xPortEnterCriticalTimeout(lock, UINT32_MAX);
    int service = periodic || !FLAG(0x3fcd01f7);
    volatile unsigned *mask = (volatile unsigned *)0x60080810;
    if (service && !(*mask & 8192)) {
        sub_42039950();
        dwc2_service_in_nak(0);
        *mask |= 8192;
        if (!periodic)
            FLAG(0x3fcd01f5) = 1;
    }
    vPortExitCritical(lock);
    if (!periodic) {
        if (service)
            *last_poll = now;
        goto reset;
    }
    if (FLAG(0x3fcc9a61))
        goto reset;
    if (!*anchor) {
        *anchor = now;
    } else {
        int64_t elapsed = now - *anchor;
        int64_t ticks = elapsed >= 65536000 ? 65535 : __divdi3(elapsed, 1000);
        *anchor += (uint64_t)ticks * 1000;
        xPortEnterCriticalTimeout(lock, UINT32_MAX);
        int wake = sub_403843fc(*(uint16_t *)0x3fcc9558, 0, ticks);
        vPortExitCritical(lock);
        if (wake)
            *(uint8_t *)0x3fcc90a4 = 1;
    }
    goto done;
reset:
    *anchor = 0;
done:
    FLAG(0x3fcc90a3) = 0;
}
