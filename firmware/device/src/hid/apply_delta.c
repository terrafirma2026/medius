#include <stdint.h>
typedef struct {
    uint16_t start;
    uint8_t width, enabled;
    int32_t minimum, maximum;
} Field;

/* 0x40399a48. Apply as much signed motion as this field can represent.
 * Carry the unapplied part forward. Keep bit positions within 16 bits. */
void sub_40399a48(uint8_t *data, unsigned bytes, Field field, int32_t *remaining, int delta)
{
    int pending = *remaining;
    if (!pending)
        return;
    if (!field.enabled) {
        *remaining = 0;
        return;
    }
    if (!delta)
        return;
    unsigned width = field.width, raw = 0;
    for (unsigned i = 0; i < width; ++i) {
        unsigned pos = (uint16_t)(field.start + i);
        if (pos / 8 >= bytes)
            break;
        if (data[pos / 8] & (1u << (pos % 8)))
            raw |= 1u << (i & 31);
    }
    int low = field.minimum, high = field.maximum;
    if (width && width < 32) {
        unsigned sign = 1u << (width - 1);
        if (raw & sign)
            raw |= UINT32_MAX << width;
        if (low >= high) {
            low = -(int)sign;
            high = sign - 1;
        }
    } else if (low >= high) {
        if (!width)
            return;
        low = INT32_MIN;
        high = INT32_MAX;
    }
    int32_t current = raw;
    int64_t room = (int64_t)(delta > 0 ? high : low) - current;
    int take = delta;
    if (delta > 0 && room < delta)
        take = room > 0 ? (int)room : 0;
    if (delta < 0 && room > delta)
        take = room < 0 ? (int)room : 0;
    *remaining = (uint32_t)pending - (uint32_t)take;
    raw += take;
    for (unsigned i = 0; i < width; ++i) {
        unsigned pos = (uint16_t)(field.start + i);
        if (pos / 8 >= bytes)
            break;
        unsigned mask = 1u << (pos % 8);
        if (raw & (1u << (i & 31)))
            data[pos / 8] |= mask;
        else
            data[pos / 8] &= ~mask;
    }
}
