#include <stdint.h>
#include <string.h>
extern unsigned sub_4038bc84(const uint8_t *);
extern uint64_t sub_4038b1c0(uint8_t *, const uint8_t *);
extern unsigned leaf_420288c8_read_indexed_flag(void *, unsigned);
#define MASK(offset) (*(uint64_t *)(state + (offset)))

/* 0x42017a7c. Suppress selected groups. Keep separate masks for the
 * newly disabled buttons and gain channels that must later be restored. */
void sub_42017a7c(uint8_t *state, unsigned groups, const uint8_t *report)
{
    if (!sub_4038bc84(state)) {
        sub_4038b1c0(state, report);
        memcpy(state + 0x44a, report + 56, 12);
        state[0x457] = 0;
    }
    const uint8_t *caps = *(const uint8_t **)state;
    uint64_t buttons = 0;
    if (groups & 32)
        buttons = *(const uint64_t *)(caps + 8) & ~UINT64_C(0xfc000000);
    if (groups & 256)
        buttons |= (uint64_t)caps[18] << 26;
    MASK(0x2f0) = buttons & ~MASK(0x2c0);
    MASK(0x2f8) = buttons & ~MASK(0x2c8);
    MASK(0x2d0) &= ~MASK(0x2f0);
    MASK(0x2c0) |= buttons;
    MASK(0x2c8) |= buttons;
    MASK(0x300) = 0;
    unsigned *scaled = (unsigned *)(state + 0x288);
    for (unsigned i = 0; i < 28; ++i) {
        unsigned group = i < 6 ? 64 : i < 12 ? 128 : i < 16 ? 256 : 512;
        if (!(groups & group) || !leaf_420288c8_read_indexed_flag(state, i))
            continue;
        int16_t *gain = (int16_t *)(state + 0x1a8 + i*8);
        for (unsigned j = 0; j < 2; ++j) {
            if (gain[j] == 100) {
                gain[j] = 0;
                MASK(0x300) |= UINT64_C(1) << (2*i + j);
            }
        }
        if (gain[0] == 100 && gain[1] == 100 && gain[2] == 100 && gain[3] == 100)
            *scaled &= ~(1u << i);
        else
            *scaled |= 1u << i;
    }
}
