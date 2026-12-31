/* Assemble the 16-bit usage array from the original report, retained
 * values, injected keys and mapped outputs. Earlier groups take priority. */
#include <stdint.h>
#include <string.h>
extern unsigned sub_4039c5ec(uint8_t *, const uint8_t *, unsigned, uint16_t *, uint8_t *);
extern void sub_4039cbcc(uint8_t *, const uint16_t *, unsigned);
extern unsigned sub_4039dda0(const uint8_t *, const uint16_t *, unsigned, uint16_t *, unsigned);
extern unsigned sub_4039dd2c(const uint8_t *, unsigned, unsigned);
static unsigned read_usage(const uint8_t *p)
{
    return p[0] | (p[1] << 8);
}

static int contains(const uint16_t *list, unsigned usage)
{
    for (unsigned i = 0; i < 8; ++i)
        if (list[i] == usage)
            return 1;
    return 0;
}

static int has_overrides(const uint8_t *state)
{
    if (state[0x336])
        return 1;
    for (unsigned i = 0; i < 16; ++i)
        if (((const uint16_t *)(state+0x110))[i] || ((const uint16_t *)(state+0x306))[i])
            return 1;
    for (unsigned i = 0; i < 8; ++i)
        if (((const uint16_t *)(state+0x360))[i])
            return 1;
    return 0;
}

static int choose_slot(const uint8_t *array, unsigned count, uint32_t taken, unsigned usage)
{
    int empty = -1, replace = -1;
    for (unsigned i = 0; i < count; ++i) {
        unsigned value = read_usage(array + i*2);
        if (value == usage)
            return i;
        if (!value) {
            if (empty < 0)
                empty = i;
        } else if (replace < 0 && (i >= 32 || !(taken & (1u << i)))) {
            replace = i;
        }
    }
    return empty >= 0 ? empty : replace;
}

/* 0x420356e4. */
void sub_420356e4(uint8_t *state, const uint8_t *report, unsigned size, uint8_t *out)
{
    const uint8_t *layout = *(const uint8_t **)state;
    unsigned length = *(const uint16_t *)(layout + 0x120);
    if (length > size) length = size;
    if (length > 64) length = 64;
    memcpy(out, report, size<64 ? size : 64);
    uint16_t keys[8], mapped[32];
    uint8_t fresh;
    unsigned count = sub_4039c5ec(state, report, length, keys, &fresh);
    uint8_t *engine = *(uint8_t **)(state + 0x338);
    int mapping = engine && (engine[0x603] & 4);
    if (!mapping && !has_overrides(state))
        return;
    unsigned bit = *(const uint16_t *)(layout + 0x122);
    unsigned start = bit / 8, slots = 0;
    if (layout[0x124] == 16 && !(bit & 7))
        while (slots < layout[0x125] && start + 2*slots + 1 < length)
            ++slots;
    unsigned generated = 0;
    if (mapping) {
        sub_4039cbcc(engine, keys, count);
        engine = *(uint8_t **)(state + 0x338);
        generated = sub_4039dda0(engine, keys, count, mapped, 32);
    }
    if (!slots)
        return;
    uint8_t *array = out + start;
    const uint16_t *blocked = (const uint16_t *)(state + 0x120);
    for (unsigned i = 0; i < slots; ++i) {
        uint8_t *p = array + 2*i;
        unsigned usage = read_usage(p);
        if (!usage)
            continue;
        int filter = (state[0x336] & 1) || contains((const uint16_t *)(state+0x306), usage);
        if ((filter && !contains(keys, usage)) || contains(blocked, usage) ||
            (mapping && sub_4039dd2c(engine, 2, usage)))
            p[0] = p[1] = 0;
    }
    const uint16_t *lists[] = {(const uint16_t *)(state+0x110), (const uint16_t *)(state+0x360),
                               mapped, keys + fresh};
    unsigned counts[] = {8, 8, generated, count - fresh};
    uint32_t taken = 0;
    for (unsigned group = 0; group < 4; ++group) {
        for (unsigned j = 0; j < counts[group]; ++j) {
            unsigned usage = lists[group][j];
            if (!usage || (group && contains(blocked, usage)) ||
                (group == 3 && mapping && sub_4039dd2c(engine, 2, usage)))
                continue;
            int slot = choose_slot(array, slots, taken, usage);
            if (slot >= 0) {
                array[2*slot] = usage;
                array[2*slot+1] = usage >> 8;
                if (slot < 32) taken |= 1u << slot;
            }
        }
    }
}
