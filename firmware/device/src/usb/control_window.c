/* Deferred control transfers and their service window. */
#include <stdint.h>
#define STATE ((volatile uint8_t *)0x3fcd1bd8)
#define WORD(offset) (*(volatile uint32_t *)(STATE + (offset)))
#define TICKS(offset) (*(volatile uint64_t *)(STATE + (offset)))
#define LOCK ((void *)0x3fcb84dc)
#define OVERRIDDEN (*(volatile uint8_t *)0x3fcd1b08)
extern int xPortInIsrContext(void);
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern void sub_4037f8e4(void);
extern int is_control_stage_available(void);
extern int64_t ep0_sample_time(void);
extern int sub_403806f8(void);
extern void sub_403807b4(uint64_t);
extern int usb_device_direct_write(unsigned, unsigned, unsigned, unsigned);

/* 0x4038290c. Clear the scheduling flags before restoring bus state outside the lock. */
void sub_4038290c(void)
{
    xPortInIsrContext();
    xPortEnterCriticalTimeout(LOCK, UINT32_MAX);
    *(volatile uint8_t *)0x3fcd1b0b = 0;
    STATE[0] = 0;
    WORD(56) = 0;
    TICKS(104) = 0;
    STATE[113] = 0;
    STATE[120] = 0;
    STATE[119] = 0;
    STATE[115] = 0;
    unsigned restore = OVERRIDDEN;
    *(volatile uint32_t *)0x3fcd1b68 = 0;
    *(volatile uint8_t *)0x3fcd1b09 = 0;
    OVERRIDDEN = 0;
    xPortInIsrContext();
    vPortExitCritical(LOCK);
    if (restore)
        sub_4037f8e4();
}

/* 0x40383138. Accept one request, with an immediate deadline for an active window. */
unsigned sub_40383138(unsigned endpoint, unsigned mode, unsigned value, unsigned busy)
{
    if ((uint8_t)mode || busy)
        return 0;
    xPortInIsrContext();
    xPortEnterCriticalTimeout(LOCK, UINT32_MAX);
    unsigned accepted = 0;
    if (STATE[0]) {
        unsigned enabled = STATE[4];
        if (enabled && WORD(52) >= 2 && !is_control_stage_available() && !STATE[57]) {
            unsigned active = STATE[3];
            STATE[57] = 1;
            STATE[61] = endpoint;
            WORD(72) = value;
            if (active) {
                uint64_t end = TICKS(32) + WORD(52);
                STATE[58] = 1;
                TICKS(88) = end - 4;
                sub_403807b4(ep0_sample_time());
            }
            accepted = enabled;
        }
    }
    xPortInIsrContext();
    vPortExitCritical(LOCK);
    return accepted;
}

/* 0x403809c0. Service the window once and deliver a deferred write if present. */
int sub_403809c0(uint64_t now)
{
    if (!STATE[0] || !STATE[57] || STATE[58]) {
        TICKS(104) = 0;
        return 0;
    }
    int ready = sub_403806f8();
    if (ready) {
        unsigned interval = WORD(52);
        STATE[113] = 1;
        STATE[58] = 1;
        TICKS(88) = now + interval - 4;
        if (STATE[56]) {
            unsigned length = WORD(68), data = WORD(64), ep = STATE[60];
            STATE[56] = 0;
            usb_device_direct_write(ep, 128, data, length);
        }
        sub_403807b4(now);
    }
    return ready;
}

/* 0x40380eb8. Poll for a service opportunity until the signed time limit. */
void sub_40380eb8(int64_t limit, int locked)
{
    for (;;) {
        int64_t now = ep0_sample_time();
        if (now >= limit)
            return;
        if (!TICKS(104) || !(*(volatile uint32_t *)0x60080b08 & 0x2010))
            continue;
        if (!locked) {
            xPortInIsrContext();
            xPortEnterCriticalTimeout(LOCK, UINT32_MAX);
        }
        int done = TICKS(104) && sub_403809c0(now);
        if (!locked) {
            xPortInIsrContext();
            vPortExitCritical(LOCK);
        }
        if (done)
            return;
    }
}
