/* Endpoint-zero deadlines use a 60-tick threshold for inline waits. */
#include <stdint.h>
#define STATE ((uint8_t *)0x3fcd1bd8)
#define LOCK ((void *)0x3fcb84dc)
#define TIME(n) (*(int64_t *)(STATE + (n)))
#define WORD(n) (*(unsigned *)(STATE + (n)))
extern int xPortInIsrContext(void);
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern int is_control_stage_available(void);
extern int64_t ep0_sample_time(void);
extern void sub_40380eb8(int64_t, int);
extern void sub_403807b4(uint64_t);
extern int sub_403806f8(void);
extern int usb_device_direct_read(unsigned, unsigned, void *, unsigned);

/* 0x403831d8. Defer a status stage, merging directions into an existing pending request. */
unsigned sub_403831d8(unsigned port, uint8_t address)
{
    if (address & 127)
        return 0;
    xPortInIsrContext();
    xPortEnterCriticalTimeout(LOCK, ~0u);
    unsigned result = STATE[0];
    int wait = 0;
    int64_t until = 0;
    if (result && !is_control_stage_available() && !STATE[1]) {
        int64_t now = ep0_sample_time();
        until = (uint64_t)TIME(24) + WORD(40) - 1;
        int64_t delta = (uint64_t)until - now;
        if (STATE[59] || (now < until && delta > 60)) {
            STATE[59] = 1;
            STATE[62] = port;
            STATE[63] |= address ? 2 : 1;
            TIME(96) = until;
            sub_403807b4(now);
        } else {
            result = 0;
            wait = now < until;
        }
    } else {
        result = 0;
    }
    xPortInIsrContext();
    vPortExitCritical(LOCK);
    if (wait)
        sub_40380eb8(until, 0);
    return result;
}

/* 0x403832b8. Re-arm the control read after an IN completion or a short packet. */
void sub_403832b8(unsigned unused, uint8_t address, unsigned bytes)
{
    (void)unused;
    if (address != 128)
        return;
    xPortInIsrContext();
    xPortEnterCriticalTimeout(LOCK, ~0u);
    int direct = 0;
    unsigned port = 0;
    void *buffer = 0;
    int64_t until = 0;
    if (STATE[0]) {
        int64_t now = ep0_sample_time();
        TIME(32) = now;
        int check = 0;
        if (STATE[112]) {
            STATE[3] = 1;
            check = STATE[57];
        } else if (bytes < 64 && STATE[57] && !STATE[58]) {
            if (sub_403806f8()) {
                STATE[113] = 1;
                check = 1;
            } else {
                TIME(104) = (uint64_t)now + 6;
                sub_403807b4(now);
                if (STATE[112]) {
                    STATE[3] = 1;
                    check = STATE[57];
                }
            }
        }
        if (check && !STATE[58]) {
            int64_t delay = (int64_t)WORD(52) - 4;
            until = (uint64_t)now + delay;
            if (delay > 60) {
                STATE[58] = 1;
                TIME(88) = until;
                sub_403807b4(now);
            } else {
                STATE[57] = 0;
                port = STATE[61];
                buffer = *(void **)(STATE + 72);
                direct = 1;
            }
        }
    }
    xPortInIsrContext();
    vPortExitCritical(LOCK);
    if (direct) {
        sub_40380eb8(until, 0);
        usb_device_direct_read(port, 0, buffer, 0);
    }
}
