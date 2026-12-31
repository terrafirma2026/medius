#include <stdint.h>

/* 0x420241c8. Walk positional printf conversions in argument order. The
 * Xtensa cursor skips a gap between register saves and the first stack word. */
void skip_to_arg(const unsigned char *format, int *cursor, int target)
{
    for (int wanted = 1; wanted < target; ++wanted) {
        const unsigned char *p = format;
        unsigned code, mode;
        for (;;) {
            while (*p && *p != '%')
                ++p;
            if (!*p)
                return;
            code = *++p;
            ++p;
            if (code == '%')
                continue;
            unsigned number = 0, position = 0;
            mode = 0;
            do {
                if (mode < 32 && code - 32 <= 16 && (0x12889u & (1u << (code - 32)))) {
                    mode = 0;
                } else if (mode < 128 && code - '0' < 10) {
                    number = number * 10 + (code - '0');
                    mode = 32;
                } else if (mode < 128 && code == 36) {
                    if (!position)
                        position = number;
                    else if (number == (unsigned)wanted) {
                        code = 'c';   /* positional width or precision */
                        goto advance;
                    }
                    number = 0;
                } else if (mode < 128 && (code == '*' || code == '.')) {
                    number = 0;
                } else if (code == 'l' || code == 'h') {
                    unsigned modifier = code == 'l' ? 128 : 256;
                    if (mode & modifier)
                        mode |= 512;
                    mode |= modifier;
                } else if (code == 'j' || code == 'L') {
                    mode |= 640;
                } else if (code != 't' && code != 'z') {
                    break;
                }
                code = *p++;
            } while (code);
            if (!position)
                return;
            if (position == (unsigned)wanted)
                break;
        }
advance:
        ;
        unsigned lower = code | 32;
        int wide = lower - 'e' <= 2 || lower == 'a' ||
                   (code != 'c' && code != 's' && (mode & 640) == 640);
        int offset = cursor[2];
        if (wide)
            offset = (offset + 7) & -8;
        int size = wide ? 8 : 4;
        cursor[2] = offset <= 24 && offset + size > 24 ? 32 + size : offset + size;
    }
}
