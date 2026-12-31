/* Console forwarding and cached USB string descriptors. */
#include <stdint.h>
#include <stdio.h>
#include <stdarg.h>

extern int link_send_nowait(unsigned, unsigned, const void *, unsigned);
extern void __stack_chk_fail(void) __attribute__((noreturn));

/* 0x42034650. Suppress nested output and omit trailing line terminators. */
int sub_42034650(const char *format, va_list args)
{
    struct { char text[176]; volatile unsigned cookie; } frame;
    volatile unsigned *guard = (volatile unsigned *)0x3fcb3174;
    volatile uint8_t *busy = (volatile uint8_t *)0x3fcb48bc;
    frame.cookie = *guard;
    int count = 0;
    if (!*busy) {
        *busy = 1;
        count = vsnprintf(frame.text, sizeof frame.text, format, args);
        if (count > 175)
            count = 175;
        while (count > 0 && (frame.text[count - 1] == '\n' || frame.text[count - 1] == '\r'))
            --count;
        if (count > 0)
            link_send_nowait(3, 0, frame.text, count);
        *busy = 0;
    }
    if (frame.cookie != *guard)
        __stack_chk_fail();
    return count;
}

/* 0x42034db8. Each cached record has a five-byte header. Index EE ignores language. */
unsigned sub_42034db8(unsigned index, unsigned language, char *out)
{
    *out = 0;
    if (!index)
        return 0;
    unsigned size = *(uint16_t *)0x3fcb83cc;
    const uint8_t *cache = (const uint8_t *)0x3fcb83d0;
    for (unsigned pos = 0; pos + 5 <= size; ) {
        const uint8_t *record = cache + pos;
        unsigned bytes = record[4];
        pos += 5 + bytes;
        if (pos > size)
            break;
        if (record[0] != index || (index != 0xee &&
            (record[1] | (record[2] << 8)) != (uint16_t)language))
            continue;
        if (record[3] || bytes < 2)
            break;
        const uint8_t *descriptor = record + 5;
        if (descriptor[0] < bytes)
            bytes = descriptor[0];
        unsigned written = 0;
        for (unsigned i = 2; i + 1 < bytes && written < 126; i += 2) {
            unsigned code = descriptor[i] | (descriptor[i + 1] << 8);
            out[written++] = code <= 127 ? (char)code : '?';
        }
        out[written] = 0;
        return written;
    }
    return 0;
}
