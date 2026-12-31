#include <stdint.h>
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern void sub_40379ac8(void);

/* 0x40379afc. Merge ordinary motion into the last slot when the batch is full. */
void sub_40379afc(int x, int y, int z, int w, unsigned flags, unsigned timestamp)
{
    void *lock = (void *)0x3fcb75c0;
    xPortEnterCriticalTimeout(lock, ~0u);
    uint8_t *count = (uint8_t *)0x3fcc90ad;
    unsigned used = *count;
    uint8_t *row = (uint8_t *)0x3fcc90b0 + 13 * (used < 39 ? used : 38);
    int merge = used >= 39 && !flags && !row[8];
    if (used < 39 || merge) {
        if (!merge)
            *count = used + 1;
        int axis[] = {x, y, z, w};
        for (unsigned i = 0; i < 4; ++i) {
            uint8_t *p = row + 2 * i;
            int value = axis[i];
            if (merge) {
                int previous = (int16_t)(p[0] | p[1] << 8);
                value = (int)((unsigned)value + previous);
                if (value < INT16_MIN)
                    value = INT16_MIN;
                if (value > INT16_MAX)
                    value = INT16_MAX;
            }
            p[0] = value;
            p[1] = (uint16_t)value >> 8;
        }
        if (!merge) row[8] = flags;
        for (unsigned i = 0; i < 4; ++i)
            row[9 + i] = timestamp >> (8 * i);
        if (used < 39 && !(flags & 64))
            *(volatile uint8_t *)0x3fcc90ac = 1;
    } else if (!(flags & 64)) {
        volatile uint16_t *lost = (volatile uint16_t *)0x3fcc90ae;
        if (*lost != UINT16_MAX)
            ++*lost;
    }
    vPortExitCritical(lock);
    if (used + 1 > 38)
        sub_40379ac8();
}
