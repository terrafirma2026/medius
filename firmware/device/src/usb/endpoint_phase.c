#include <stdint.h>
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern int xPortInIsrContext(void);
extern int64_t esp_timer_get_time(void);
extern int sub_40377444(int64_t);
#define LOCK ((void *)0x3fcb8490)
#define WORD(p, o) (*(unsigned *)((p) + (o)))
#define HALF(p, o) (*(uint16_t *)((p) + (o)))
#define TIME(p, o) (*(int64_t *)((p) + (o)))

/* 0x4037cfac. Estimate the age of the newest usable interrupt endpoint sample. */
int sub_4037cfac(int64_t now)
{
    xPortInIsrContext();
    xPortEnterCriticalTimeout(LOCK, UINT32_MAX);
    unsigned frame = *(volatile unsigned *)0x60080808 >> 8;
    int64_t newest = 0;
    unsigned maximum = 0;
    int found = 0;
    for (unsigned i = 0; i < 6; ++i) {
        uint8_t *slot = (uint8_t *)0x3fcd1c90 + 0x420 * i;
        if (!slot[60] || slot[61] != 3 || !slot[83])
            continue;
        found = 1;
        unsigned interval = WORD(slot, 44);
        unsigned ms = interval > 255999 ? 255 : interval / 1000;
        unsigned step = 1;
        while (step * 2 <= ms)
            step *= 2;
        unsigned period = step * 1000;
        if (period > maximum)
            maximum = period;
        unsigned age = HALF(slot, 84);
        if (age != 65535)
            age = (frame - age) & 2047;
        int64_t stamp = TIME(slot, 8);
        if (TIME(slot, 16) > stamp)
            stamp = TIME(slot, 16);
        if (stamp > 0 && age <= step + 1 && stamp < now) {
            uint64_t elapsed = (uint64_t)now - stamp;
            stamp = elapsed > 400000 ? 0 : now - (unsigned)elapsed % period;
        }
        if (stamp > newest)
            newest = stamp;
    }
    xPortInIsrContext();
    vPortExitCritical(LOCK);
    if (!found)
        return -1;
    if (!newest)
        return -2;
    if (newest >= now)
        return 0;
    uint64_t elapsed = (uint64_t)now - newest;
    return elapsed > 2 * (maximum + 500) ? -1 : (int)elapsed;
}

/* 0x4037d108. Detect a short gap or a skipped frame after a one-ms interval. */
void sub_4037d108(unsigned endpoint, int64_t now, int64_t sent, unsigned bytes)
{
    unsigned index = endpoint & 15;
    int64_t *last = (int64_t *)0x3fcc93f8 + index;
    unsigned *interval = (unsigned *)0x3fcc93b4 + index;
    int64_t delta = 0;
    if (*last) {
        delta = (int64_t)((uint64_t)now - *last);
        int64_t age = (int64_t)((uint64_t)now - ((int64_t *)0x3fcc9498)[index]);
        if (*interval - 701u <= 598 && age >= 0) {
            unsigned cost = 385 + 88 * (bytes < 64 ? bytes : 64);
            unsigned slack = *(uint8_t *)0x3fcd0208 == 1 ?
                             (cost / 10 + 60) * 2 / 3 : cost / 120 + 5;
            int64_t latency = (int64_t)((uint64_t)now - sent);
            if ((delta >= 1501 && delta <= 2599 && age > 600 &&
                 latency <= delta / 2 + slack + 14) ||
                (delta >= 701 && delta <= 1299 && age <= 149))
                ((uint8_t *)0x3fcc9478)[index] = 1;
        }
        if (delta > INT32_MAX)
            delta = INT32_MAX;
    }
    *interval = delta;
    *last = now;
}

/* 0x4037e8f4. Report whether the next polling opportunity is under 700 us away. */
int sub_4037e8f4(uint8_t endpoint)
{
    int64_t now = esp_timer_get_time();
    xPortEnterCriticalTimeout(LOCK, ~0u);
    uint8_t *clock = (uint8_t *)0x3fcc9558;
    int64_t wait = 700;
    for (unsigned i = 0; i < 6; ++i) {
        if (!clock[24] || !sub_40377444(now))
            break;
        uint8_t *slot = (uint8_t *)0x3fcd1c90 + 0x420 * i;
        if (slot[60] != endpoint)
            continue;
        unsigned period = HALF(slot, slot[66] ? 0x398 : 0x2b2);
        unsigned offset = WORD(slot, 32);
        unsigned start = HALF(slot, 84);
        if (!offset || start == 65535)
            break;
        unsigned frames = 0;
        if (period >= 2) {
            unsigned phase = (HALF(clock, 0) + 1 - start) & 2047;
            frames = (period - phase % period) % period;
        }
        uint64_t ns = TIME(clock, 16) + (uint64_t)frames * 1000000 + (uint64_t)offset * 1000;
        int64_t next = (int64_t)ns / 1000;
        if (next) {
            if (now >= next)
                next += period * 1000;
            wait = next - now;
        }
        break;
    }
    vPortExitCritical(LOCK);
    return wait < 700;
}
