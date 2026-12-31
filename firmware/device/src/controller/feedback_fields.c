#include <stdint.h>
#include <string.h>

extern void __stack_chk_fail(void) __attribute__((noreturn));
extern void sub_4201cb7c(const void *, uint8_t *);
extern void sub_42017074(uint8_t *, const uint8_t *, uint16_t);
extern unsigned sub_4038bb24(const uint8_t *, const uint8_t *, uint16_t);
extern int sub_4038bc84(const uint8_t *);
extern uint64_t sub_4038b1c0(uint8_t *, const uint8_t *);
extern void sub_4039d614(void *, unsigned, int64_t, void *, void *);
extern void sub_4038c4f0(void *, const void *, int64_t, void *);
#define GUARD (*(volatile uint32_t *)0x3fcc68c8)
#define HALF(p) (*(uint16_t *)(p))

/* 0x420170b8. Apply a single field to the active report and optionally
 * the saved copy. Unsupported fields can still be cleared if present. */
int set_feedback_field(uint8_t *controller, const uint8_t *packet, unsigned active_only)
{
    volatile uint32_t saved = GUARD;
    int changed = 0;
    if (packet[0] != 16 || packet[1] >= 12)
        goto done;
    unsigned field = packet[1];
    unsigned mask = 1u << field;
    uint8_t *active = controller + 0x39e;
    uint8_t *backup = controller + 0x41c;
    if (!(HALF(*(uint8_t **)controller + 20) & mask) &&
        (packet[2] == 1 || !((HALF(active) | HALF(backup)) & mask)))
        goto done;
    uint8_t value[44], old[44];
    memcpy(value, (const void *)0x3c0570ec, sizeof value);
    memcpy(old, active, sizeof old);
    unsigned prior = HALF(active);
    if (packet[2] == 1) {
        if (field < 4) {
            HALF(value + 2 + 2*field) = packet[3] | (packet[4] << 8);
        } else if (field == 6 || field == 7) {
            sub_4201cb7c(packet + 3, value + 12 + 11 * (field - 6));
        } else {
            const uint8_t *range = (const uint8_t *)0x3c057144 + 2*field;
            memcpy(value + range[0], packet + 3, range[1]);
        }
    }
    for (unsigned i = 0; i <= !active_only; ++i) {
        uint8_t *dst = i ? backup : active;
        sub_42017074(dst, value, mask);
        if (packet[2] == 1)
            HALF(dst) |= mask;
        else
            HALF(dst) &= ~mask;
    }
    changed = prior != HALF(active) || sub_4038bb24(old, active, mask);
done:
    if (saved != GUARD)
        __stack_chk_fail();
    return changed;
}

/* 0x42017d60. Install the input collection while preserving the caller's
 * saved field bytes across the optional feedback transformation. */
void bind_input_collection(uint8_t *state, uint8_t *collection, const uint8_t *input, int64_t now)
{
    volatile uint32_t saved = GUARD;
    uint32_t scratch[30], summary[3];
    if (!sub_4038bc84(state)) {
        sub_4038b1c0(state, input);
        memcpy(state + 0x44a, input + 56, 12);
        state[0x457] = 0;
    }
    *(void **)(state + 4) = collection;
    state[8] = (collection[0x603] >> 3) & 1;
    HALF(state + 10) = HALF(collection + 0x606);
    sub_4039d614(collection, 4, now, scratch, summary);
    HALF(state + 12) = ((summary[1] & 1) << 4) | ((summary[1] & 0x100) >> 3);
    memset(state + 0x458, 0, 80);
    if (state[8]) {
        uint8_t backup[12];
        unsigned flags = HALF(state + 0x456);
        memcpy(backup, state + 0x44a, 12);
        sub_4038c4f0(state, input, now, scratch + 12);
        memcpy(state + 0x44a, backup, 12);
        HALF(state + 0x456) = flags;
    }
    if (saved != GUARD)
        __stack_chk_fail();
}
