#include <stdint.h>
#include <string.h>
extern void sub_403a15f8(unsigned, unsigned);
#define FLAG(s, o) (*(volatile uint8_t *)((s) + (o)))
#define HALF(s, o) (*(uint16_t *)((s) + (o)))
#define WORD(s, o) (*(uint32_t *)((s) + (o)))

/* 0x420396f8. Reset the six report slots and refresh their halt state
 * from the shared endpoint bitmask. */
void sub_420396f8(void)
{
    for (unsigned i = 0; i < 6; ++i) {
        uint8_t *s = (uint8_t *)0x3fcd1c90 + 1056*i;
        int managed = s[66];
        if (managed) {
            sub_403a15f8(i, 1);
            unsigned period = WORD(s, 44);
            unsigned ms = !period ? 1 : period >= 256000 ? 255 : period / 1000;
            unsigned power = 1;
            while (2*power <= ms)
                power *= 2;
            s[0x2f8] = 0;
            *(volatile unsigned *)(s + 0x304) = *(volatile unsigned *)(s + 0x300);
            s[0x352] = 255;
            s[0x351] = s[0x3a3] = s[0x3a5] = s[0x3a6] = s[0x3a7] = 0;
            HALF(s, 0x3a8) = UINT16_MAX;
            HALF(s, 0x3ac) = 0;
            memset(s + 0x368, 0, 32);
            WORD(s, 0x338) = 25;
            WORD(s, 0x33c) = UINT32_MAX;
            s[0x340] = 0;
            *(uint64_t *)(s + 0x3d8) = 0;
            memset(s + 0x3e4, 0, 4);
            s[0x3d0] = s[0x350] = s[0x2fc] = s[0x3a2] = 0;
            HALF(s, 0x39c) = HALF(s, 0x3a0) = 0;
            HALF(s, 0x398) = power;
            memset(s + 32, 0, 12);
            *(uint64_t *)(s + 8) = *(uint64_t *)(s + 16) = 0;
            s[81] = 0;
        } else {
            FLAG(s, 616) = 0;
            FLAG(s, 617) = 0;
            FLAG(s, 76) = 0;
        }
        FLAG(s, 77) = 0;
        unsigned address = s[60];
        unsigned bit = (address & 15) | ((address >> 3) & 16);
        FLAG(s, 80) = (*(volatile uint32_t *)0x3fcd0234 >> bit) & 1;
        if (!managed) {
            s[75] = s[81] = s[0x2b1] = 0;
            *(uint64_t *)(s + 0x2b8) = 0;
            *(volatile uint8_t *)0x3fcc93b2 = 1;
            FLAG(s, 78) = 0;
            FLAG(s, 79) = 0;
        }
    }
    *(volatile uint8_t *)0x3fcd1c70 = 0;
}
