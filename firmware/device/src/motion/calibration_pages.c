#include <stdint.h>

static int read_axis(const uint8_t *p)
{
    return (int16_t)(p[0] | p[1] << 8);
}

/* 0x4201b424. Prefer valid override bytes. A bad span resets every axis. */
int sub_4201b424(uint8_t *ctx)
{
    uint8_t data[24];
    int override = ctx[166] && ctx[167] && ctx[118] == 178 && ctx[119] == 161;
    int valid = 1;
    for (unsigned i = 0; i < sizeof data; ++i) {
        if (override && ctx[168 + i])
            data[i] = ctx[120 + i];
        else if (ctx[48 + i])
            data[i] = ctx[i];
        else {
            valid = 0;
            break;
        }
    }
    int first[3], second[3];
    for (unsigned i = 0; valid && i < 3; ++i) {
        const uint8_t *p = data + 2 * i;
        first[i] = read_axis(p + 6) - read_axis(p);
        second[i] = read_axis(p + 18) - read_axis(p + 12);
        valid = first[i] > 0 && second[i] > 0;
    }
    for (unsigned i = 0; i < 3; ++i) {
        ((int32_t *)(ctx + 224))[i] = valid ? second[i] : 0x343b;
        ((int32_t *)(ctx + 236))[i] = valid ? first[i] : 0x4000;
        ((int16_t *)(ctx + 216))[i] = valid ? read_axis(data + 12 + 2 * i) : 0;
    }
    return 0;
}
