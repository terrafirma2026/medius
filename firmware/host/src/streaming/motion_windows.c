/* Sample window rollover and five-point smoothing. */
#include <stdint.h>
#include <string.h>
extern int sub_4037c0f0(void *, int, int);
extern void sub_42019b3c(void *, const void *);

/* 0x4037b6b0. Retain recent activity so a final zero can close the window. */
void sub_4037b6b0(unsigned unused, int16_t x, int16_t y)
{
    (void)unused;
    void *window = (void *)0x3fcc7ad0;
    uint16_t *count = (uint16_t *)0x3fcc43fc;
    uint8_t *active = (uint8_t *)0x3fcc43fe;
    ++*(unsigned *)0x3fcc3a20;
    if (*count < 255) {
        if (!sub_4037c0f0(window, x, y)) {
            if ((x || y) && *count > 195)
                *active = 1;
            ++*count;
        }
        return;
    }
    if (*count != UINT16_MAX && (x || y || *active)) {
        volatile uint8_t *pending = (volatile uint8_t *)0x3fcc4400;
        if (*(volatile uint8_t *)0x3fcc42ca) {
            memcpy((void *)0x3fcc4408, window, 0x1240);
            *(int16_t *)0x3fcc4404 = x;
            *(int16_t *)0x3fcc4402 = y;
            *pending = 1;
        } else if (!sub_4037c0f0(window, x, y)) {
            *pending = 0;
            memcpy((void *)0x3fcc5650, window, 0x1240);
            *(volatile uint8_t *)0x3fcc5648 = 1;
        }
    }
    sub_42019b3c(window, (const void *)0x3fcc8d10);
    *count = 0;
    *active = 0;
}

/* 0x4037f350. Repeat the first pair while history fills. Preserve rounding per axis. */
void sub_4037f350(const float *pairs, unsigned unused, unsigned count, unsigned full, float *out)
{
    (void)unused;
    for (unsigned axis = 0; axis != 2; ++axis) {
        const float *p = pairs + axis;
        /* Stock rounds each product separately before the additions. */
        volatile float term = p[0] * 0.2f;
        float first = term;
        float sum = first + 0.0f;
        if (!full && (count == 3 || count == 4)) {
            sum += first;
            if (count == 3)
                sum += first;
        }
        term = p[2] * 0.2f;
        sum += term;
        term = p[4] * 0.2f;
        sum += term;
        if (full || count != 3) {
            term = p[6] * 0.2f;
            sum += term;
        }
        if (full || (count != 3 && count != 4)) {
            term = p[8] * 0.2f;
            sum += term;
        }
        out[axis] = sum;
    }
}
