#include <stdint.h>
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern void sub_4039a28c(void **, const uint8_t *, uint16_t, uint16_t *,
                         int16_t *, int16_t *, int16_t *, int16_t *);
extern int sub_403772f8(unsigned, unsigned, unsigned, uint8_t *);
extern void leaf_40387fd0_write_le32(void *, uint32_t);
extern void sub_4204b548(unsigned, void *, int *);
extern const void *sub_4204b67c(void **, const int16_t *, const void *, unsigned, void *, int *);

/* 0x403801f8. Publish at most one axis event per original report,
 * track both button masks and return the report selected by the filter. */
const void *sub_403801f8(unsigned slot, void **context, const uint8_t *original,
                         unsigned bytes, const uint8_t *current, unsigned size,
                         void *scratch, int *filtered, unsigned stamp,
                         uint8_t *events, int *used)
{
    volatile unsigned saved = *(volatile unsigned *)0x3fcc68c8;
    int16_t axis[4];
    uint16_t before, after;
    size = (uint16_t)size;
    sub_4039a28c(context, original, bytes, &before, axis, axis + 1, axis + 2, axis + 3);
    if (*(volatile unsigned *)0x3fcc9a78 & 8) {
        int bit = -1;
        for (unsigned i = 0; i < 4 && bit == -1; ++i) {
            if (axis[i])
                bit = sub_403772f8(3, i, axis[i] > 0 ? 1 : 2, 0);
        }
        if (bit != -1 && *used < 2) {
            uint8_t *entry = events + 136 * (*used)++;
            *(uint32_t *)(entry + 4) = 1u << (bit & 31);
            leaf_40387fd0_write_le32(entry + 8, stamp);
            entry[12] = 0;
            for (unsigned i = 0; i < 4; ++i) {
                entry[13 + i*2] = axis[i];
                entry[14 + i*2] = (uint16_t)axis[i] >> 8;
            }
            *(uint32_t *)entry = 0x000d0c03;
        }
    }
    after = before;
    if (current != original)
        sub_4039a28c(context, current, size, &after, axis, axis + 1, axis + 2, axis + 3);
    uint16_t *buttons = (uint16_t *)0x3fcc9e48 + slot;
    if (buttons[0] != before || buttons[9] != after) {
        buttons[0] = before;
        buttons[9] = after;
        sub_4204b548(stamp, events, used);
    }
    const void *result = current;
    if (*(unsigned *)0x3fcca9c4 & 8)
        result = sub_4204b67c(context, axis, current, size, scratch, filtered);
    if (saved != *(volatile unsigned *)0x3fcc68c8)
        __stack_chk_fail();
    return result;
}
