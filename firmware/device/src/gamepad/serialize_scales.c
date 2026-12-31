#include <stdint.h>
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern int sub_42017524(uint8_t *, uint8_t, uint16_t, uint8_t);

/* 0x42011568. Combine the first two matching modes when both remaining
 * percentages are at the default. An output packet holds at most 85 entries. */
unsigned sub_42011568(uint8_t *out, unsigned cursor, unsigned kind, unsigned fields)
{
    volatile unsigned saved = *(volatile unsigned *)0x3fcc68c8;
    unsigned field = 0;
    do {
        int16_t scale[4];
        for (unsigned mode = 0; mode < 4; ++mode)
            scale[mode] = sub_42017524(*(uint8_t **)0x3fcd3bcc + 0x370, kind, field, mode);
        int combined = scale[0] != 100 && scale[0] == scale[1] &&
                       scale[2] == 100 && scale[3] == 100;
        for (unsigned mode = 0; mode < (combined ? 1 : 4); ++mode) {
            if (scale[mode] == 100 || out[1] >= 85)
                continue;
            uint8_t *entry = out + cursor;
            entry[0] = kind;
            entry[1] = field;
            entry[2] = 0;
            entry[3] = combined ? 0 : mode + 1;
            entry[4] = scale[mode];
            entry[5] = (uint16_t)scale[mode] >> 8;
            ++out[1];
            cursor = (uint16_t)(cursor + 6);
        }
    } while (++field != fields);
    if (saved != *(volatile unsigned *)0x3fcc68c8)
        __stack_chk_fail();
    return cursor;
}
