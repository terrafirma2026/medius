#include <stdint.h>
#include <string.h>
extern int controller_has_pending(void *);
extern unsigned sub_4038bc84(const uint8_t *);
extern uint64_t sub_4038b1c0(uint8_t *, const uint8_t *);
extern uint64_t sub_4039ccd0(void *, unsigned, uint64_t, uint64_t);
extern void sub_4038b9d8(void *);
#define WORD(offset) (*(unsigned *)(state + (offset)))

/* 0x4201846c. Drain queued transitions, preserve the release flags
 * for held contacts, and reset movement targets to their neutral values. */
int sub_4201846c(uint8_t *state, const uint8_t *report)
{
    int pending = controller_has_pending(state);
    if (!sub_4038bc84(state)) {
        sub_4038b1c0(state, report);
        memcpy(state + 0x44a, report + 56, 12);
        state[0x457] = 0;
    }
    uint64_t buttons = sub_4038b1c0(state, report);
    if (state[8]) {
        const uint8_t *caps = *(const uint8_t **)state;
        uint64_t supported = *(const uint64_t *)(caps + 8) | ((uint64_t)caps[18] << 26);
        buttons = sub_4039ccd0(*(void **)(state + 4), 3, supported, buttons);
    }
    unsigned held = WORD(0x298);
    unsigned active = held | WORD(0x2b8) | (unsigned)buttons;
    unsigned released = WORD(0x2a0);
    for (unsigned off = 0x298; off < 0x2b8; off += 4)
        WORD(off) = 0;
    unsigned blocked = WORD(0x2d8);
    while (state[0x4ae]) {
        unsigned head = state[0x4ad];
        if (((uint16_t *)(state + 0x4b0))[head] & 512) {
            sub_4038b9d8(state);
        } else {
            state[0x4ad] = (head + 1) % 160;
            --state[0x4ae];
        }
    }
    unsigned remaining = (unsigned)buttons | WORD(0x2b8) | WORD(0x298);
    WORD(0x2e0) |= held & active & remaining & ~(released | blocked | WORD(0x2a0)) & (3u << 26);
    memset(state + 16, 0, 48);
    memset(state + 64, 0, 96);
    memset(state + 0x118, 0, 48);
    memset(state + 0x39e, 0, 44);
    memset(state + 0x3d0, 0, 120);
    uint16_t *current = (uint16_t *)(state + 0x410);
    uint16_t *previous = (uint16_t *)(state + 0x392);
    for (unsigned i = 0; i < 6; ++i)
        previous[i] = current[i] = i % 3 ? 0x8000 : 0;
    state[0x448] = 0;
    state[0x114] = 0;
    return pending;
}
