#include <stdint.h>
#include <string.h>
#define ACTIVE (*(uint8_t **)0x3fcd3bcc)
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern unsigned sub_4203aae0(void *);
extern unsigned sub_40388738(unsigned, unsigned, int, int);
extern unsigned set_4201889c(void *, unsigned, unsigned, unsigned);
extern void app_4037e5b4_relay_transfer(uint8_t, unsigned, uint8_t, const void *, uint16_t);
extern void sub_42011038(unsigned, uint32_t);
extern void sub_42011084(void);
extern void sub_403888d8(int64_t);

/* 0x40388958. Consume signed-polarity audio peaks, report changes in
 * either channel and release stale levels after eight milliseconds. */
void sub_40388958(int64_t now)
{
    volatile unsigned saved = *(volatile unsigned *)0x3fcc68c8;
    _Alignas(4) uint16_t peaks[4];
    ((uint32_t *)peaks)[0] = ((uint32_t *)peaks)[1] = 0;
    if (!ACTIVE[0xc11])
        goto done;
    unsigned previous = *(uint16_t *)(ACTIVE + 0x700);
    if (sub_4203aae0(peaks))
        *(int64_t *)(ACTIVE + 0xa50) = now;
    else if ((int64_t)((uint64_t)now - *(uint64_t *)(ACTIVE + 0xa50)) < 8000)
        goto done;
    for (unsigned i = 0; i < 2; ++i) {
        unsigned peak = peaks[i*2] > peaks[i*2+1] ? peaks[i*2] : peaks[i*2+1];
        unsigned old = ((uint16_t *)(ACTIVE + 0xa4c))[i];
        if (old == peak)
            continue;
        unsigned id = i + 4;
        unsigned tag = sub_40388738(16, id, old, peak);
        uint8_t packet[9];
        unsigned length = set_4201889c(packet, now, id, peak);
        packet[4] = 1;
        if (tag)
            app_4037e5b4_relay_transfer(16, tag, 32, packet, length);
        ((uint16_t *)(ACTIVE + 0xa4c))[i] = peak;
        sub_42011038(id, peak);
    }
    if (*(uint16_t *)(ACTIVE + 0x700) != previous)
        sub_42011084();
    uint8_t *cache = ACTIVE + 0x5fc;
    if (memcmp(cache, peaks, sizeof peaks)) {
        memcpy(cache, peaks, sizeof peaks);
        if (*(uint16_t *)(ACTIVE + 0x37a) & 48)
            sub_403888d8(now);
    }
done:
    if (saved != *(volatile unsigned *)0x3fcc68c8)
        __stack_chk_fail();
}
