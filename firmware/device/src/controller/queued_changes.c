/* Pending input changes and serialized per-axis scaling. */
#include <stdint.h>
extern void sub_42035ac4(uint8_t *, unsigned, unsigned, unsigned);
extern int sub_42037094(uint8_t *, unsigned, unsigned);
extern unsigned leaf_4204da3c_map_kind(unsigned);
extern void sub_42036cf4(uint8_t *, uint8_t, void *);
extern void sub_42036ddc(uint8_t *, uint8_t *, unsigned, uint8_t *);

/* 0x42035f48. Dispatch the oldest change if all queue entries are occupied. */
void sub_42035f48(uint8_t *ctx, unsigned kind, unsigned value, unsigned flags)
{
    uint8_t *queue = *(uint8_t **)(ctx + 0x374);
    if (!queue || (!ctx[0x37e] && !sub_42037094(ctx, kind, value))) {
        sub_42035ac4(ctx, kind, value, flags);
        return;
    }
    unsigned count = ctx[0x37e], head = ctx[0x37f];
    unsigned capacity = queue[68];
    if (count == capacity) {
        unsigned slot = head >= capacity ? head - capacity : head;
        uint8_t *old = *(uint8_t **)(queue + 64) + slot * 4;
        sub_42035ac4(ctx, old[0], *(uint16_t *)(old + 2), old[1]);
        head = ctx[0x37f] + 1;
        unsigned current = (*(uint8_t **)(ctx + 0x374))[68];
        if (head >= current)
            head -= current;
        ctx[0x37f] = head = (uint8_t)head;
        count = (uint8_t)(ctx[0x37e] - 1);
        capacity = queue[68];
    }
    unsigned index = head + count;
    if (index >= capacity)
        index -= capacity;
    uint16_t *entry = *(uint16_t **)(queue + 64) + 2 * index;
    entry[0] = kind | (flags << 8);
    entry[1] = value;
    ctx[0x37e] = count + 1;
}

/* 0x420407b4. Emit a common scale once when only the first two axes differ from 100. */
unsigned sub_420407b4(uint8_t *data, unsigned pos, unsigned group, unsigned id, const int16_t *scale)
{
    int common = scale[0] == scale[1] && scale[0] != 100 && scale[2] == 100 && scale[3] == 100;
    for (unsigned i = 0; i < (common ? 1u : 4u); ++i) {
        uint16_t value = scale[i];
        if (value == 100 || data[1] >= 85)
            continue;
        unsigned kind = common ? 0 : leaf_4204da3c_map_kind(i);
        data[pos] = group;
        data[pos + 1] = id;
        data[pos + 2] = id >> 8;
        data[pos + 3] = kind;
        data[pos + 4] = value;
        data[pos + 5] = value >> 8;
        ++data[1];
        pos = (uint16_t)(pos + 6);
    }
    return pos;
}

/* 0x420408e0. Temporarily select a profile, convert the packet and hash its output. */
unsigned sub_420408e0(unsigned channel, unsigned profile, uint8_t *out)
{
    uint8_t *state = (uint8_t *)0x3fcb7670 + 1136 * channel;
    uint8_t *packet = (uint8_t *)0x3fcc9e70 + 624 * (uint16_t)(channel - 1) + 104 * profile;
    uint16_t *length = (uint16_t *)(0x3fcc9e70u + 624 * (channel - 1) + 104 * profile + 64);
    void *saved = *(void **)state;
    *(void **)state = (uint8_t *)0x3fccf808 + 304 * profile;
    sub_42036cf4(state, channel == 2, packet + 72);
    sub_42036ddc(state, packet, *length, out);
    sub_42036cf4(state, channel == 2, packet + 72);
    *(void **)state = saved;
    unsigned hash = 0x811c9dc5;
    for (unsigned i = 0; i < *length; ++i)
        hash = (hash ^ out[i]) * 0x01000193;
    return hash;
}
