/* Decode a little-endian binary16 sample into binary32 bits. */
#include <stdint.h>
#include <string.h>
extern void __stack_chk_fail(void) __attribute__((noreturn));

/* 0x42018f30. Preserve signed zero, infinity and the original NaN payload. */
uint32_t sub_42018f30(const uint8_t *sample)
{
    struct { uint32_t bits, output; volatile uint32_t cookie; } frame;
    unsigned input = sample[0] | ((unsigned)sample[1] << 8);
    frame.cookie = *(volatile uint32_t *)0x3fcb3174;
    unsigned fraction = input & 1023;
    unsigned exponent = (input >> 10) & 31;
    unsigned sign = (input & 0x8000) << 16;
    if (exponent)
        exponent = exponent == 31 ? 255 : exponent + 112;
    else if (fraction) {
        exponent = 113;
        while (!(fraction & 1024)) {
            fraction <<= 1;
            --exponent;
        }
        fraction &= 1023;
    }
    frame.bits = sign | (exponent << 23) | (fraction << 13);
    memcpy(&frame.output, &frame.bits, 4);
    if (frame.cookie != *(volatile uint32_t *)0x3fcb3174)
        __stack_chk_fail();
    return frame.output;
}
