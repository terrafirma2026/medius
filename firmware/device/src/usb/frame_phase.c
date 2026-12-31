/* Phase within the current USB frame. Rates are in bins per millisecond. */
#include <stdint.h>
extern int64_t __divdi3(int64_t, int64_t);
#define ORIGIN (*(const uint64_t *)0x3fcb7588)
#define FRAME_NS 1000000

/* 0x4037f734. Convert the offset from the last reference to a four-microsecond bin. */
int sub_4037f734(uint64_t micros)
{
    uint64_t reference = ORIGIN;
    if (reference == (UINT64_C(1) << 63))
        return -1;
    /* Keep the fast path in IRAM. The wide division is only needed after
     * wrapping or when the sample precedes the reference. */
    volatile uint64_t sixteen = micros << 4;
    int64_t delta = (int64_t)((micros << 10) - sixteen - (micros << 3) - reference);
    volatile unsigned frame = FRAME_NS;
    unsigned offset;
    if ((uint64_t)delta <= INT32_MAX)
        offset = (unsigned)delta % frame;
    else {
        unsigned quotient = __divdi3(delta, FRAME_NS);
        int remainder = (int)((unsigned)delta - quotient * FRAME_NS);
        offset = remainder < 0 ? remainder + FRAME_NS : remainder;
    }
    return offset / 4000;
}

/* 0x4037f7bc. Return a one-microsecond bin with wrap before the frame origin. */
int sub_4037f7bc(uint64_t micros)
{
    uint64_t reference = ORIGIN;
    if (reference == (UINT64_C(1) << 63))
        return -1;
    volatile uint64_t sixteen = micros << 4;
    int64_t delta = (int64_t)((micros << 10) - sixteen - (micros << 3) - reference);
    volatile unsigned frame = FRAME_NS;
    unsigned offset;
    if ((uint64_t)delta <= INT32_MAX)
        offset = (unsigned)delta % frame;
    else {
        unsigned quotient = __divdi3(delta, FRAME_NS);
        int remainder = (int)((unsigned)delta - quotient * FRAME_NS);
        offset = remainder < 0 ? remainder + FRAME_NS : remainder;
    }
    return offset / 1000;
}
