#include <stdint.h>
#include <string.h>
extern void sub_42019cbc(void *, void *);

static unsigned little16(const uint8_t *p)
{
    return p[0] | p[1] << 8;
}

/* 0x42019d38. Read the variable-length capability block and trailing
 * records. A complete sixteen-byte identifier is required for comparison. */
void sub_42019d38(uint8_t *device, uint8_t *state)
{
    unsigned bytes = *(uint16_t *)(state + 0x144);
    const uint8_t *base = state + 0x148;
    if (bytes < 16)
        return;
    unsigned start = little16(base);
    if (start < 16 || start + 16 > bytes)
        return;
    unsigned length = little16(base + start);
    unsigned end = start + length;
    if (length < 16 || end >= bytes)
        return;
    unsigned list = start + little16(base + start + 8);
    unsigned ids = start + little16(base + start + 12);
    if (start < list && list < end && list + base[list] < end &&
        !memchr(base + list + 1, 10, base[list]))
        *(uint16_t *)(device + 36) &= ~0x800;
    state[0x13e] = state[0x13d] = 0;
    if (start < ids && ids < end) {
        unsigned count = base[ids++];
        for (unsigned i = 0; i < count && ids + 16 <= end; ++i, ids += 16) {
            const uint8_t *id = base + ids;
            state[0x13d] |= !memcmp(id, (void *)0x3c057340, 16);
            state[0x13e] |= !memcmp(id, (void *)0x3c057320, 16);
            if (!state[0x13f] && !memcmp(id, (void *)0x3c057330, 16))
                state[0x13f] = 2;
        }
    }
    unsigned count = base[end++];
    for (unsigned i = 0; i < count && end + 15 <= bytes; ++i) {
        unsigned size = little16(base + end);
        if (base[end + 2] == 32 && !state[0x140]) {
            unsigned rate = little16(base + end + 3);
            if (rate >= 14 && rate <= 60)
                state[0x140] = rate;
        }
        if (size < 15)
            break;
        end += size;
    }
    sub_42019cbc(device, state);
}
