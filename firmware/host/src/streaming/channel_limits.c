/* Host channel timing and compact limit propagation. */
#include <stdint.h>
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern int64_t esp_timer_get_time(void);

/* 0x4200e9e4. Store a one-based maximum for every channel with the same two-byte ID. */
void sub_4200e9e4(unsigned index, unsigned value)
{
    unsigned encoded = value + 1;
    if (value >= 128) {
        uint64_t level = 0x800000;
        unsigned lower = 128;
        for (encoded = 129; encoded < 255; ++encoded) {
            level = (level * 0x112b9) >> 16;
            unsigned upper = level >> 16;
            if (value < upper) {
                if ((uint64_t)(value - lower) * 2 >= upper - lower)
                    ++encoded;
                break;
            }
            lower = upper;
        }
    }
    uint8_t *state = (uint8_t *)0x3fcc36c4;
    unsigned count = state[4];
    if (!count)
        return;
    const uint8_t *channels = *(const uint8_t **)state;
    const uint8_t *source = channels + 16 * index;
    for (unsigned i = 0; i < count; ++i) {
        const uint8_t *channel = channels + 16 * i;
        if (channel[0] == source[0] && channel[1] == source[1] && state[24 + i] < encoded)
            state[24 + i] = encoded;
    }
}

/* 0x4202d080. Accumulate time in the matched slot state and set the first one-second deadline. */
void sub_4202d080(uint8_t *channel)
{
    if (!channel[0] || !channel[2] || channel[3] || channel[5] || channel[7] >= 7)
        return;
    uint8_t *slot = (uint8_t *)0x3fcc2ad0 + 168 * channel[7];
    unsigned distance = (uintptr_t)channel - 0x3fcc1fb0;
    /* The channel array has a 1416-byte stride, or 177 eight-byte units.
       Multiplication by the inverse of 177 preserves the low index byte. */
    uint8_t index = (distance >> 3) * 0x51u;
    int active = 0;
    if (slot[64] && slot[66] == index && !slot[65]) {
        void *lock = (void *)0x3fca60f4;
        xPortEnterCriticalTimeout(lock, ~0u);
        active = !slot[142] && !slot[78] && slot[76] == 2;
        vPortExitCritical(lock);
    }
    uint64_t now = esp_timer_get_time();
    if (active && !channel[4]) {
        channel[4] = 1;
        *(uint64_t *)(channel + 32) = now;
        *(uint64_t *)(channel + 40) = now + 1000000;
    } else if (!active && channel[4]) {
        channel[4] = 0;
        *(uint64_t *)(channel + 24) += now - *(uint64_t *)(channel + 32);
    }
}
