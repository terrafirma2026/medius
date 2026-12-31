#include <stdint.h>
static inline __attribute__((always_inline))
int read_axis(const uint8_t *data, unsigned length, const uint8_t *field)
{
    unsigned start = *(const uint16_t *)field, bits = field[2];
    uint32_t raw = 0;
    for (unsigned i = 0; i < bits; ++i) {
        uint16_t at = start + i;
        if ((at >> 3) >= length)
            break;
        if (data[at >> 3] & (1u << (at & 7)))
            raw |= 1u << (i & 31);
    }
    if (bits && bits < 32 && (raw & (1u << (bits - 1))))
        raw |= UINT32_MAX << bits;
    return (int32_t)raw;
}

/* 0x4039a858. Infer which signed axis each extra report byte follows.
 * Leave an ambiguous match alone. A mismatch latches the unknown value. */
void sub_4039a858(uint8_t *state, const uint8_t *report)
{
    const uint8_t *layout = *(const uint8_t **)state;
    unsigned aliases = layout[216];
    if (!aliases || !layout[155] || !layout[167])
        return;
    unsigned size = *(const uint16_t *)(layout + 2);
    int x = read_axis(report, size, layout + 152);
    int y = read_axis(report, size, layout + 164);
    for (unsigned i = 0; i < aliases && i < 2; ++i) {
        if (state[200 + i] & 128)
            continue;
        const uint16_t *alias = (const uint16_t *)(layout + 204 + 6*i);
        int low = (int16_t)alias[1], high = (int16_t)alias[2];
        int a = x < low ? low : x, b = y < low ? low : y;
        uint8_t first = a > high ? high : a;
        uint8_t second = b > high ? high : b;
        if (first == second || alias[0] >= size)
            continue;
        uint8_t value = report[alias[0]];
        state[200 + i] = value == first ? 0 : value == second ? 1 : 255;
    }
}
