#include <stdint.h>
#include <string.h>

extern int sub_4038b2b8(const uint8_t *, unsigned, int, uint64_t);
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern int64_t __divdi3(int64_t, int64_t);
extern int64_t __moddi3(int64_t, int64_t);
#define WORD(p, off) (*(const uint32_t *)((p)+(off)))

static inline __attribute__((always_inline)) int32_t stick_range(int64_t value)
{
    return value < -32768 ? -32768 : value > 32767 ? 32767 : value;
}

static inline __attribute__((always_inline)) int filtered(
    const uint8_t *state, unsigned field, int value)
{
    return value && WORD(state, 0x310 + field*8 + (value < 0)*4) ? 0 : value;
}

static inline __attribute__((always_inline)) void project_pair(
    const uint8_t *state, unsigned first, int *axes, uint64_t now)
{
    int16_t scale[2][4];
    int prior[2];
    for (unsigned i = 0; i < 2; i++) {
        unsigned axis = first + i;
        memcpy(scale[i], state + 0x1a8 + axis*8, 8);
        unsigned window = WORD(state, 0x4a8);
        prior[i] = 0;
        if (window) {
            prior[i] = WORD(state, 68 + axis*8);
            if (!prior[i]) {
                uint64_t previous = *(const uint64_t *)(state + 0x148 + axis*8);
                if ((int64_t)(now - previous) <= window)
                    prior[i] = WORD(state, 0x118 + axis*4);
            }
        }
    }
    /* Only adjust the component parallel to the previous stick vector.
     * Split the quotient and remainder before multiplying by each axis. */
    int64_t norm = (int64_t)prior[0]*prior[0] + (int64_t)prior[1]*prior[1];
    int64_t dot = (int64_t)prior[0]*axes[0] + (int64_t)prior[1]*axes[1];
    if (norm && dot) {
        unsigned direction = dot > 0 ? 2 : 3;
        int a = scale[0][direction], b = scale[1][direction];
        int gain = a < b ? a : b;
        if (gain != 100) {
            int64_t change = (int64_t)((uint64_t)dot * (gain-100) * 100);
            int64_t quotient = __divdi3(change, norm);
            int64_t remainder = __moddi3(change, norm);
            for (unsigned i = 0; i < 2; i++) {
                int64_t fraction = __divdi3((int64_t)((uint64_t)remainder * prior[i]), norm);
                int64_t adjustment = __divdi3((int64_t)((uint64_t)quotient*prior[i]+fraction), 10000);
                if (adjustment)
                    axes[i] = stick_range(axes[i] + adjustment);
            }
        }
    }
    for (unsigned i = 0; i < 2; i++) {
        int value = axes[i];
        int gain = scale[i][value < 0];
        if (value && gain != 100) {
            int64_t scaled = __divdi3((int64_t)value*gain*100, 10000);
            if (scaled != value)
                axes[i] = stick_range(scaled);
        }
    }
}

/* 0x4038b3dc. Filter by direction, scale two stick pairs and eight
 * other controls, then unpack two optional contacts around their midpoint. */
void sub_4038b3dc(uint8_t *state, const uint8_t *input, uint64_t buttons,
                  uint64_t now, int *axes)
{
    volatile uint32_t *guard = (volatile uint32_t *)0x3fcc68c8;
    volatile uint32_t saved = *guard;
    const int *raw = (const int *)(input + 8);
    for (unsigned i = 0; i < 6; i++)
        axes[i] = filtered(state, i, raw[i]);
    for (unsigned first = 0; first < 4; first += 2) {
        if (!(WORD(state, 0x288) & (3u << first)))
            continue;
        if (state[0x4ac] == 1)
            project_pair(state, first, axes+first, now);
        else
            for (unsigned i = first; i < first+2; i++)
                axes[i] = sub_4038b2b8(state, i, axes[i], now);
    }
    for (unsigned i = 4; i < 6; i++)
        axes[i] = sub_4038b2b8(state, i, axes[i], now);
    for (unsigned i = 6; i < 12; i++)
        axes[i] = sub_4038b2b8(state, i, filtered(state, i, raw[i]), now);
    for (unsigned i = 12; i < 16; i++) {
        unsigned contact = (i-12)/2;
        int result = 0;
        if ((uint32_t)buttons & (1u << (26+contact))) {
            int value = *(const uint16_t *)(input + 58 + 6*contact + 2*(i&1)) - 32768;
            result = sub_4038b2b8(state, i, filtered(state, i, value), now);
        }
        axes[i] = result;
    }
    if (saved != *guard)
        __stack_chk_fail();
}
