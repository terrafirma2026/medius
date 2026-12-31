#include <stdint.h>

extern int sub_40388228(const uint8_t *);
extern int sub_4037b334(uint8_t *, unsigned, int64_t);
extern int sub_4037b244(uint8_t *, unsigned, int64_t);
extern unsigned sub_40377140(uint8_t *, void *, unsigned, int64_t);
extern int64_t sub_4037ab2c(const uint8_t *, int64_t);
extern void sub_4037b3ec(void *, int64_t, int64_t, unsigned, int, unsigned);

/* 0x4037c65c. Set a delivery window relative to the frame clock.
 * Age queued reports once a scheduled opportunity has been missed twice. */
int64_t sub_4037c65c(int index, uint8_t *slot, int schedule, unsigned frame, int64_t now)
{
    if (index >= 6)
        return 0;
    uint8_t *queue = slot + 88;
    unsigned lead = *(unsigned *)(slot + 0x338);
    if ((*(uint8_t *)0x3fcc930a & (1u << (index & 31))) && lead < 25)
        lead = 25;
    unsigned period = *(unsigned *)(slot + 32);
    int64_t base = *(int64_t *)0x3fcc9568 / 1000;
    int64_t target = base + (period ? period : 50);
    int64_t end = base + (period ? period : 150) - 15;
    int64_t start = end - lead;
    if (!*(uint32_t *)0x3fcc93ac && now < start)
        start = now;
    unsigned interval = ((uint16_t *)0x3fcd0cae)[index];
    slot[0x3a2] = 0;
    slot[0x3a1] = 1;
    *(uint16_t *)(slot + 0x39e) = frame;
    if (slot[0x3a6]) {
        if (!slot[0x3a3] || slot[0x3a5]) {
            slot[0x3a7] = 0;
        } else {
            if (slot[0x3a7] < 255)
                ++slot[0x3a7];
            if (slot[0x3a7] > 1) {
                for (unsigned i = 0; i < slot[0x2f8]; ++i) {
                    uint8_t *item = slot + 153 + 84 * i;
                    if (item[0] && item[2] < 255)
                        ++item[2];
                }
            }
        }
    }
    slot[0x3a3] = slot[0x3a5] = slot[0x3a6] = 0;
    slot[0x3a4] = sub_40388228(queue);
    unsigned stride = *(uint16_t *)(slot + 0x398);
    if (!schedule || (slot[0x3a0] == 1 && stride > 1 &&
        ((frame + 1 - *(uint16_t *)(slot + 0x39a)) & 2047) % stride))
        goto done;
    int64_t latest = target - 30;
    slot[0x3a6] = 1;
    *(int64_t *)(slot + 0x3b0) = end;
    unsigned busy = slot[0x2fc];
    if (!busy && sub_4037b334(queue, interval, now)) {
        sub_4037b3ec(queue, now, now, interval, index, 0);
        goto done;
    }
    if (now >= latest) {
        if (!busy && sub_40388228(queue))
            slot[0x3a3] = 1;
        goto done;
    }
    if (start >= latest) {
        if (!slot[0x2f8])
            goto done;
        int n = sub_4037b244(queue, interval, now);
        if (n == -1 || busy)
            goto done;
        uint8_t *item = queue + 84 * n;
        if (item[65] && item[67] < sub_40377140(queue, item, interval, now)) {
            slot[0x3a3] = 1;
            goto done;
        }
        start = now;
    }
    slot[0x3a2] = 1;
    *(int64_t *)(slot + 0x3b8) = start;
    *(int64_t *)(slot + 0x3c0) = latest;
    *(int64_t *)(slot + 0x3c8) = target - 34;
    slot[0x3d0] = 0;
    if (now >= start)
        sub_4037b3ec(queue, now, end, interval, index, now >= target - 34);
done:
    return sub_4037ab2c(queue, now);
}
