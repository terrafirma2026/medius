#include <stdint.h>
extern void rom_memset(void *, int, unsigned);
extern void rom_memcpy(void *, const void *, unsigned);

/* 0x4203824c. Pack kind, lane and index in the four-byte result. */
unsigned sub_4203824c(uint8_t kind, uint16_t id)
{
    unsigned index = (unsigned)id << 16;
    switch (kind) {
    case 0:  if (id < 16) return index; break;
    case 1:  if (id >= 4 && id <= 255) return index | 1; break;
    case 2:  if (id) return index | 2; break;
    case 3:  if (id < 4) return index | 0x100; break;
    case 12: if (id <= 25 || (id >= 32 && id <= 63)) return index | 3; break;
    case 13: if (id < 6) return index | 0x203; break;
    case 14: if (id < 6) return (index + (6u << 16)) | 0x203; break;
    case 15:
        if (id < 2) return (index + (26u << 16)) | 3;
        if (id < 6) return (index + (10u << 16)) | 0x203;
        break;
    case 16: if (id < 12) return index | 0x204; break;
    case 17: if (id && id <= 63) return index | 5; break;
    }
    return 6;
}

/* 0x4203bf60. Decode one variable-length entry into an eight-byte record. */
const uint8_t *sub_4203bf60(const uint8_t *p, const uint8_t *end, uint8_t *out)
{
    if (p >= end)
        return 0;
    rom_memset(out, 0, 8);
    uint16_t left = end - p;
    if (left < 4 || p[3] > 1)
        return 0;
    unsigned id = p[1] | (p[2] << 8);
    unsigned count = p[3];
    if (p[0] == 17) {
        if (!id || id > 63)
            return 0;
    } else if (p[0] == 16) {
        if (id < 4)
            count = 2;
        else if (id == 6 || id == 7)
            count = 5;
        else if (id == 8)
            count = 3;
        else if (id < 9 || id > 11)
            return 0;
    } else {
        return 0;
    }
    if (left < count + 4)
        return 0;
    out[0] = p[0];
    out[1] = p[1];
    out[2] = p[3];
    rom_memcpy(out + 3, p + 4, count);
    if (!count)
        return p + 4;
    unsigned mode = out[3];
    if (out[0] == 17)
        return mode < 2 ? p + 5 : 0;
    if (count == 5 && mode) {
        unsigned low = out[4], high = out[5];
        if (mode > 3 || high > 9 || low > high || !out[6] || out[6] > 8)
            return 0;
        if (mode == 2 && (low < 2 || low == high || high == 9))
            return 0;
        if (mode == 3 && !out[7])
            return 0;
    }
    if (out[1] == 10 && mode >= 3)
        return 0;
    return p + 4 + count;
}
