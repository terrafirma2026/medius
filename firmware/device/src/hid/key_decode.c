#include <stdint.h>
#include <string.h>
#define HALF(p, o) (*(const uint16_t *)((p) + (o)))

static inline __attribute__((always_inline))
int bit_at(const uint8_t *report, unsigned size, uint16_t offset)
{
    return offset / 8u < size && (report[offset / 8] & (1u << (offset & 7)));
}

/* 0x4039a07c. Deduplicate and sort key usages from bitmap or packed array reports. */
unsigned sub_4039a07c(const uint8_t *map, const uint8_t *report, uint16_t size,
                      uint8_t *modifiers, uint8_t *keys, uint8_t capacity)
{
    unsigned flags = 0;
    for (unsigned i = 0; i < map[6] && i < 8; ++i)
        if (bit_at(report, size, HALF(map, 4) + i))
            flags |= 1u << i;
    *modifiers = flags;
    uint8_t seen[32];
    memset(seen, 0, sizeof seen);
    if (map[7]) {
        for (unsigned i = 0; i < map[64] && i < 8; ++i) {
            const uint16_t *range = (const uint16_t *)(map + 16 + 6 * i);
            for (unsigned j = 0; j < range[1]; ++j) {
                if (bit_at(report, size, range[0] + j)) {
                    uint8_t key = range[2] + j;
                    seen[key / 8] |= 1u << (key & 7);
                }
            }
        }
    } else if (map[11] == 8 && !(HALF(map, 8) & 7)) {
        unsigned start = HALF(map, 8) / 8;
        for (unsigned i = start; i < start + map[10] && i < size; ++i) {
            unsigned key = report[i];
            if (key >= 2)
                seen[key / 8] |= 1u << (key & 7);
        }
    }
    unsigned count = 0;
    for (unsigned key = 0; key < 256 && count < capacity; ++key)
        if (seen[key / 8] & (1u << (key & 7)))
            keys[count++] = key;
    return count;
}

static inline __attribute__((always_inline))
int signed_field(const uint8_t *data, unsigned size, uint16_t start, unsigned width)
{
    unsigned value = 0;
    for (unsigned i = 0; i < width; ++i) {
        uint16_t bit = start + i;
        if (bit / 8u >= size)
            break;
        if (bit_at(data, size, bit))
            value |= 1u << (i & 31);
    }
    if (width < 32 && (value & (1u << (width - 1))))
        value |= ~0u << width;
    return (int)value;
}

/* 0x4039a5f4. Update a companion byte only when its signed source field changed. */
void sub_4039a5f4(const uint8_t *ctx, const uint8_t *original, uint8_t *edited, uint16_t size)
{
    const uint8_t *map = *(const uint8_t *const *)ctx;
    for (unsigned i = 0; i < 2 && i < map[216]; ++i) {
        int index = (int8_t)ctx[200 + i];
        if (index < 0)
            continue;
        const uint8_t *field = map + (index ? 164 : 152);
        const uint16_t *target = (const uint16_t *)(map + 204 + 6 * i);
        if (!field[3] || target[0] >= size || !field[2])
            continue;
        int value = signed_field(edited, size, HALF(field, 0), field[2]);
        if (value == signed_field(original, size, HALF(field, 0), field[2]))
            continue;
        if (value < (int16_t)target[1])
            value = (int16_t)target[1];
        if (value > (int16_t)target[2])
            value = (int16_t)target[2];
        edited[target[0]] = value;
    }
}
