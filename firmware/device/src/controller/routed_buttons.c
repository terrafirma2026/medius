#include <stdint.h>
#include <string.h>

extern uint64_t sub_4038b1c0(uint8_t *, const uint8_t *);
extern int sub_4038b14c(const uint8_t *, unsigned);
extern void sub_4038b9d8(uint8_t *);
extern uint64_t sub_4039ccd0(void *, unsigned, uint64_t, uint64_t);
#define MASK(p) (*(uint64_t *)(p))
#define DOWN(s) MASK((s) + 0x298)
#define UP(s) MASK((s) + 0x2a0)
#define FORCE(s) MASK((s) + 0x2b8)
#define BLOCKED(s) MASK((s) + 0x2d8)
#define PENDING(s) MASK((s) + 0x2e0)
#define SEEN(s) MASK((s) + 0x2e8)

static inline __attribute__((always_inline))
uint64_t mapped_buttons(uint8_t *state, uint64_t buttons)
{
    const uint8_t *layout = *(const uint8_t **)state;
    uint64_t supported = *(const uint64_t *)(layout + 8) | ((uint64_t)layout[18] << 26);
    return sub_4039ccd0(*(void **)(state + 4), 3, supported, buttons);
}

/* 0x4038c188. Consume selected button transitions in order. If deferral
 * is allowed, rotate blocked changes to the tail of the ring. */
void sub_4038c188(uint8_t *state, const uint8_t *input, const uint8_t *route,
                  uint8_t keep, uint8_t stop)
{
    uint64_t selected = (*(const uint64_t *)route & ~UINT64_C(0xfc000000)) |
                        ((uint64_t)route[10] << 26);
    uint64_t buttons = sub_4038b1c0(state, input);
    if (state[8])
        buttons = mapped_buttons(state, buttons);
    if (!keep) {
        uint64_t add = PENDING(state) & selected;
        SEEN(state) = BLOCKED(state) | add;
        BLOCKED(state) = (BLOCKED(state) & ~selected) | add;
        PENDING(state) &= ~selected;
    }
    unsigned contacts = 0;
    for (unsigned i = 0; i < 2; ++i) {
        if (!state[0x44a + 6 * i])
            continue;
        unsigned bit = 1u << (26 + i);
        contacts |= bit;
        uint64_t active = (DOWN(state) | FORCE(state) | buttons) & ~(UP(state) | BLOCKED(state));
        if ((selected & active & bit) &&
            sub_4038b14c(state, i) != ((state[0x457] >> i) & 1)) {
            BLOCKED(state) |= bit;
            SEEN(state) |= bit;
        }
    }
    uint16_t *queue = (uint16_t *)(state + 0x4b0);
    uint8_t *head = state + 0x4ad, *size = state + 0x4ae;
    int blocked = 0;
    for (unsigned n = *size; n; --n) {
        unsigned event = queue[*head];
        uint64_t bit = 1u << (event & 31);
        if (event & 32)
            bit <<= 32;
        if (selected & bit) {
            blocked |= !!(SEEN(state) & bit);
            if (!blocked) {
                uint64_t old = BLOCKED(state);
                unsigned prior = (DOWN(state) | FORCE(state) | buttons) & ~(UP(state) | old);
                SEEN(state) |= bit;
                sub_4038b9d8(state);
                unsigned current = (DOWN(state) | FORCE(state) | buttons) & ~(UP(state) | old);
                BLOCKED(state) = old | ((prior | contacts) & current & (unsigned)bit & (3u << 26));
                continue;
            }
        }
        if (stop)
            return;
        *head = (*head + 1) % 160;
        queue[(*head + *size - 1) % 160] = event;
    }
}

extern void sub_4038afac(uint8_t *, uint64_t);
extern void sub_4038b3dc(uint8_t *, const uint8_t *, uint64_t, uint64_t, int *);
extern void app_4039cc88_publish_record_3(void *, unsigned, uint32_t, uint32_t, const void *);
extern void sub_4039d614(const uint8_t *, uint8_t, int64_t, int32_t *, uint8_t *);
extern int32_t sub_4038b23c(const uint8_t *, unsigned, int32_t, int32_t, unsigned);
extern void __stack_chk_fail(void) __attribute__((noreturn));
#define GUARD (*(volatile uint32_t *)0x3fcc68c8)
typedef struct { uint8_t active, source; uint16_t xy[2]; } Contact;

/* 0x4038c4f0. Merge buttons, analog axes and the two independent contact slots. */
void sub_4038c4f0(uint8_t *state, const uint8_t *input, uint64_t now, uint8_t *out)
{
    volatile uint32_t saved = GUARD;
    int axes[16];
    sub_4038afac(state, now);
    uint64_t buttons = sub_4038b1c0(state, input);
    sub_4038b3dc(state, input, buttons, now, axes);
    int32_t *bias = (int32_t *)(state + 0x458);
    uint8_t *disable = state + 0x498;
    if (state[8]) {
        app_4039cc88_publish_record_3(*(void **)(state + 4), 0, buttons, buttons >> 32, axes);
        sub_4039d614(*(void **)(state + 4), 3, now, bias, disable);
        if (state[8])
            buttons = mapped_buttons(state, buttons);
    }
    memcpy(out, input, 72);
    uint64_t down = DOWN(state);
    uint64_t active = (down | FORCE(state) | buttons) & ~UP(state);
    MASK(out) = (active & ~UINT64_C(0xfc000000)) | (*(const uint32_t *)input & 0xfc000000u);
    for (unsigned i = 0; i < 12; ++i)
        ((int32_t *)(out + 8))[i] = sub_4038b23c(state, i, axes[i], bias[i], disable[i]);

    unsigned visible = active & ~BLOCKED(state);
    for (unsigned i = 0; i < 2; ++i) {
        unsigned flag = 1u << i, bit = flag << 26;
        const Contact *src = (const Contact *)(input + 56) + i;
        Contact *previous = (Contact *)(state + 0x44a) + i;
        Contact value = *src;
        if (visible & bit) {
            unsigned override = sub_4038b14c(state, i);
            value.source = override;
            for (unsigned j = 0; j < 2; ++j) {
                unsigned axis = 12 + 2 * i + j;
                int delta = axes[axis];
                unsigned origin;
                if (override)
                    origin = ((uint16_t *)(state + 0x394 + 6 * i))[j];
                else if (disable[axis] & (delta > 0 ? 1 : 2))
                    origin = 32768;
                else
                    origin = (uint16_t)((unsigned)delta + 32768);
                int64_t adjusted = (int64_t)bias[axis] + origin;
                value.xy[j] = adjusted < 0 ? 0 : adjusted > 65535 ? 65535 : adjusted;
            }
            if (override)
                state[0x457] |= flag;
            else
                state[0x457] &= ~flag;
            if (src->active && src->xy[0] == value.xy[0] && src->xy[1] == value.xy[1])
                state[0x456] &= ~flag;
            else
                state[0x456] |= flag;
        } else {
            if (src->active)
                state[0x456] |= flag;
            if ((down & bit) || (state[0x456] & flag))
                value = *previous;
        }
        value.active = !!(visible & bit);
        ((Contact *)(out + 56))[i] = value;
        *previous = value;
    }
    if (saved != GUARD)
        __stack_chk_fail();
}
