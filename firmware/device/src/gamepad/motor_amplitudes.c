#include <stdint.h>
#include <string.h>

static unsigned amplitude(const uint8_t *motor, unsigned band)
{
    if (motor[3] < 64)
        return 0;
    unsigned code = band ? motor[1] >> 1 : (motor[3] - 64)*2 + (motor[2] >> 7);
    return code > 100 ? 100 : code;
}

/* 0x4201b154. Scale each frequency band on both motors relative to
 * the louder motor. Select the first table entry at least as loud as
 * the requested level and preserve the frequency bits. */
void sub_4201b154(uint8_t *pair, const uint16_t *levels)
{
    const uint8_t *neutral = (const uint8_t *)0x3c057434;
    const uint16_t *curve = (const uint16_t *)0x3c057438;
    for (unsigned i = 0; i < 2; ++i)
        if (pair[4*i + 3] & 128)
            memcpy(pair + 4*i, neutral, 4);
    for (unsigned band = 0; band < 2; ++band) {
        unsigned a = amplitude(pair, band), b = amplitude(pair + 4, band);
        unsigned peak = pair[3] < 64 && pair[7] < 64 ? 0 : curve[a > b ? a : b];
        for (unsigned i = 0; i < 2; ++i) {
            uint8_t *motor = pair + 4*i;
            unsigned old = amplitude(motor, band);
            uint64_t value = levels[band];
            if (peak)
                value = (curve[old]*value + peak/2) / peak;
            unsigned code = 0;
            while (code < 100 && curve[code] < value)
                ++code;
            if (code == old)
                continue;
            if (motor[3] < 64)
                memcpy(motor, neutral, 4);
            if (band)
                motor[1] = (motor[1] & 1) | (code << 1);
            else {
                motor[2] = (motor[2] & 127) | (code << 7);
                motor[3] = 64 + code/2;
            }
        }
    }
}
