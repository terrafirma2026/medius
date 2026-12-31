/* Filter mapped report fields and submit requests for each direction present. */
#include <stdint.h>
typedef struct { uint16_t offset; uint8_t width, enabled; unsigned rest[2]; } Field;
extern Field sub_4204dc18(const void *, unsigned);
extern unsigned sub_4204b614(unsigned, unsigned, int);
extern void rom_memcpy(void *, const void *, unsigned);
extern void leaf_403881cc_clear_bits(void *, unsigned, unsigned, unsigned);
extern void sub_4039a5f4(void *, const void *, void *, unsigned);
extern int submit_default_request(unsigned, unsigned, unsigned);

/* 0x4204b67c. Only the first removed field requires a copy. */
const void *sub_4204b67c(void **context, const int16_t *values, const void *source,
                   unsigned bytes, void *scratch, int *filtered) {
    const void *current = source;
    for (unsigned i = 0; i != 4; ++i) {
        Field field = sub_4204dc18(*context, i);
        if (sub_4204b614(3, i, values[i]) && field.enabled) {
            if (current != scratch)
                rom_memcpy(scratch, current, bytes);
            leaf_403881cc_clear_bits(scratch, bytes, field.offset, field.width);
            if (filtered)
                filtered[i] = 0;
            current = scratch;
        }
    }
    if (current != source)
        sub_4039a5f4(context, source, scratch, bytes);
    return current;
}

/* 0x40388738. A neutral pair uses the all-directions request. */
unsigned sub_40388738(unsigned channel, unsigned slot, int x, int y)
{
    unsigned mask = 0;
    if (x > 0 || y > 0 || (!x && !y)) {
        int bit = submit_default_request(channel, slot, (x || y) ? 1 : 255);
        if (bit >= 0)
            mask = 1u << (bit & 31);
    }
    if (x < 0 || y < 0) {
        int bit = submit_default_request(channel, slot, 2);
        if (bit >= 0)
            mask |= 1u << (bit & 31);
    }
    return mask;
}
