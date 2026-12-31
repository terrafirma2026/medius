#include <stdint.h>
#include <stdbool.h>

typedef struct {
    uint8_t button, byte, mask;
} Bit;
typedef struct {
    const Bit *buttons;
    uint8_t count;
    const uint8_t *triggers;
} Layout;
typedef struct {
    uint64_t buttons;
    int32_t axes[6];
    int32_t motion[6];
} PadInput;
typedef struct {
    int16_t low, center, high;
} Range;

#define LAYOUT ((const Layout *)0x3c057520)
#define HAT ((const uint16_t *)0x3c057510)
#define RANGES(p) ((const Range *)((p) + 232))
extern void sub_4201b580(uint8_t *, unsigned);
extern int sub_4201b424(uint8_t *);
extern int sub_4202d0d0(const uint8_t *, const uint8_t *, unsigned);
extern void sub_4202cf4c(const uint8_t *, uint8_t *, unsigned, int);

static uint16_t little16(const uint8_t *data)
{
    return data[0] | (data[1] << 8);
}

static int read_stick(const Range *range, int sample, bool inverted)
{
    int delta = inverted ? range->center - sample : sample - range->center;
    int span = (delta < 0) != inverted ? range->center - range->low :
                                         range->high - range->center;
    if (span <= 0) span = 1;
    int scaled = delta < 0 ? -((-(int64_t)delta*32768 + span/2)/span) :
                              ((int64_t)delta*32767 + span/2)/span;
    return scaled > 32767 ? 32767 : scaled < -32768 ? -32768 : scaled;
}

static void read_calibration(uint8_t *pad, const uint8_t *report)
{
    unsigned address = little16(report+15) | ((unsigned)little16(report+17) << 16);
    for (unsigned i = 0; i < report[19]; i++, address++) {
        unsigned dest;
        if (address - 0x6020u < 48)
            dest = 40 + address - 0x6020;
        else if (address - 0x8010u < 48)
            dest = 136 + address - 0x8010;
        else
            continue;
        pad[dest] = report[20+i];
        pad[dest+48] = 1;
    }
    sub_4201b580(pad+40, 0);
    sub_4201b580(pad+40, 1);
    sub_4201b424(pad+40);
}

/* 0x4202d344. Decode standard, short and command-reply input reports.
 * Only a full report supplies a fresh motion sample. */
int sub_4202d344(uint8_t *pad, const uint8_t *report, uint16_t size, PadInput *out)
{
    if (!size) return -1;
    unsigned id = report[0];
    bool full = id == 0x30 || id == 0x31;
    bool simple = id == 0x3f;
    if (full) {
        if (size < 49) return -1;
        pad[11] = 1;
    } else if (simple) {
        if (size < 12) return -1;
        pad[11] = 1;
    } else if (id == 0x21) {
        if (size < 13) return -1;
        if (size >= 20 && (report[13] & 128)) {
            if (report[14] == 2 && report[17] != 3)
                *(uint16_t *)(pad+36) &= ~0x800;
            if (report[14] == 16 && report[19] <= size-20)
                read_calibration(pad, report);
        }
    } else {
        return -1;
    }
    const Layout *map = LAYOUT + simple;
    uint64_t buttons = 0;
    for (unsigned i = 0; i < map->count; i++) {
        Bit bit = map->buttons[i];
        if (report[bit.byte] & bit.mask)
            buttons |= UINT64_C(1) << bit.button;
    }
    if (simple && report[3] < 8)
        buttons |= HAT[report[3]];
    out->buttons = buttons;
    for (unsigned i = 0; i < 2; i++) {
        const uint8_t *trigger = map->triggers + 2*i;
        out->axes[4+i] = report[trigger[0]] & trigger[1] ? 65535 : 0;
    }
    for (unsigned i = 0; i < 4; i++) {
        if (simple) {
            out->axes[i] = little16(report + 4 + 2*i) - 32768;
        } else {
            const uint8_t *pair = report + 6 + (i/2)*3;
            int raw = i & 1 ? (pair[1] >> 4) | (pair[2] << 4) : little16(pair) & 4095;
            out->axes[i] = read_stick(&RANGES(pad)[i], raw, i & 1);
        }
    }
    if (!full) return 1;
    unsigned motion = 0;
    for (unsigned i = 0; i < 6; i++)
        motion |= report[13+i];
    for (unsigned i = 0; i < 6; i++)
        out->motion[i] = motion ? sub_4202d0d0(pad+40, report+13, i) : 0;
    return 0;
}


static unsigned encode_stick(const Range *range, int value, bool inverted)
{
    int span = (value < 0) != inverted ? range->center - range->low :
                                         range->high - range->center;
    int divisor = value < 0 ? 32768 : 32767;
    int64_t product = (int64_t)value * span;
    int64_t step = ((product < 0 ? -product : product) + divisor/2) / divisor;
    if (product < 0) step = -step;
    if (step > INT32_MAX) step = INT32_MAX;
    if (step < INT32_MIN) step = INT32_MIN;
    int raw = inverted ? (int)((uint32_t)range->center - (uint32_t)step) :
                         (int)((uint32_t)range->center + (uint32_t)step);
    if (raw < range->low) raw = range->low;
    else if (raw > range->high) raw = range->high;
    return raw < 0 ? 0 : raw > 4095 ? 4095 : raw;
}

static void assign(uint8_t *byte, uint8_t mask, bool on)
{
    *byte = on ? *byte | mask : *byte & ~mask;
}

/* 0x4202d708. Update only the controls changed by the input mapper.
 * Preserve the other 12-bit axis that shares the middle byte of a pair. */
void sub_4202d708(const uint8_t *pad, unsigned mode, uint8_t *report, uint16_t size,
                  const PadInput *before, const PadInput *after)
{
    if (!size) return;
    bool simple = report[0] == 0x3f;
    if (report[0] == 0x30 || report[0] == 0x31) {
        if (size < 49 || mode) return;
    } else if (simple || report[0] == 0x21) {
        if (size < (simple ? 12 : 13) || mode != 1) return;
    } else {
        return;
    }
    uint64_t changed = before->buttons ^ after->buttons;
    const Layout *map = LAYOUT + simple;
    for (unsigned i = 0; i < map->count; i++) {
        Bit bit = map->buttons[i];
        uint64_t flag = UINT64_C(1) << bit.button;
        if (changed & flag)
            assign(report + bit.byte, bit.mask, after->buttons & flag);
    }
    if (simple && (changed & 0x7800)) {
        unsigned direction = after->buttons & 0x7800;
        if ((direction & 0x1800) == 0x1800) direction &= ~0x1800;
        if ((direction & 0x6000) == 0x6000) direction &= ~0x6000;
        unsigned hat = 0;
        while (hat < 8 && HAT[hat] != direction)
            hat++;
        report[3] = hat;
    }
    for (unsigned i = 0; i < 2; i++) {
        const uint8_t *trigger = map->triggers + 2*i;
        if (before->axes[4+i] != after->axes[4+i])
            assign(report + trigger[0], trigger[1], after->axes[4+i] > 32767);
    }
    for (unsigned i = 0; i < 4; i++) {
        int value = after->axes[i];
        if (value == before->axes[i]) continue;
        if (simple) {
            uint16_t raw = (unsigned)value + 32768;
            report[4+2*i] = raw;
            report[5+2*i] = raw >> 8;
        } else {
            uint8_t *p = report + 6 + (i/2)*3;
            unsigned raw = encode_stick(&RANGES(pad)[i], value, i & 1);
            if (i & 1) {
                p[1] = (p[1] & 15) | (raw << 4);
                p[2] = raw >> 4;
            } else {
                p[0] = raw;
                p[1] = (p[1] & 240) | (raw >> 8);
            }
        }
    }
    if (mode) return;
    for (unsigned j = 0; j < 6; j++) {
        if (!report[13+j]) continue;
        for (unsigned i = 0; i < 6; i++)
            if (before->motion[i] != after->motion[i])
                sub_4202cf4c(pad+40, report+13, i, after->motion[i]);
        break;
    }
}
