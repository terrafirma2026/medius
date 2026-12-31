#include <stdint.h>
#include <stdbool.h>
#include <string.h>
#include <limits.h>

typedef struct {
    uint8_t sticks, triggers, buttons, motion, touch, frames, sequence, reserved;
    uint16_t width, height;
    uint8_t left, right, padding[2];
} Layout;
typedef struct {
    uint8_t byte, mask, button;
} Mapping;
typedef struct {
    int32_t factor, divisor;
    int16_t bias, reserved;
} Calibration;
typedef struct {
    uint8_t active, reserved;
    uint16_t x, y;
} Touch;
typedef struct {
    uint64_t buttons;
    int32_t sticks[4], triggers[2], motion[6];
    Touch touches[2];
} Controls;
#define MAP ((const Mapping *)0x3c05726c)
#define LAYOUT(pad) ((const Layout *)((pad)[16] == 4 ? 0x3c0572a0 : 0x3c0572b0))

static int read_word(const uint8_t *p)
{
    return p[0] | (p[1] << 8);
}

static int32_t calibrated(int value, int factor, int divisor)
{
    int64_t product = (int64_t)value * factor;
    int64_t result = ((product < 0 ? -product : product) + divisor/2) / divisor;
    if (product < 0) result = -result;
    return result < INT32_MIN ? INT32_MIN : result > INT32_MAX ? INT32_MAX : result;
}

static bool vacant(const uint8_t *p)
{
    return p[0] == 128 && !p[1] && !p[2] && !p[3];
}

static void receive_contacts(uint8_t *pad, const uint8_t *report, const Layout *layout)
{
    if (!pad[144] && !pad[12]) {
        memcpy(pad+116, pad+112, 4);
        memcpy(pad+129, pad+125, 4);
        pad[141] = pad[140];
    }
    pad[144] = pad[122] = pad[121] = pad[134] = pad[135] = 0;
    unsigned offset = 0;
    if (layout->frames) {
        unsigned frames = report[layout->frames];
        pad[142] = frames != 0;
        if (!frames && pad[143]) return;
        if (frames)
            offset = ((frames > 3 ? 3 : frames)-1)*9;
    } else {
        pad[142] = report[layout->sequence] != pad[140];
    }
    pad[140] = report[layout->sequence+offset];
    if (!pad[143]) pad[141] = pad[140];
    unsigned previous = 0;
    bool have_id = false;
    for (unsigned i = 0; i < 2; i++) {
        const uint8_t *next = report + layout->touch + offset + 4*i;
        uint8_t *contact = pad + 112 + 13*i;
        unsigned id = next[0] & 127;
        if (!vacant(next) && (vacant(contact) || id != (contact[0] & 127))) {
            contact[9] = pad[143] || !(next[0] & 128);
            contact[10] = (contact[0] & ~contact[4] & 128) ? 1 ^ contact[11] : 0;
            contact[8] = (id + pad[139]) & 127;
            unsigned advance = (id - previous) & 127;
            if (!have_id || (advance && advance < 64))
                pad[138] = id;
            previous = id;
            have_id = true;
        }
        memcpy(contact, next, 4);
        if (!pad[143] && (next[0] & 128))
            memcpy(contact+4, next, 4);
    }
    pad[143] = 1;
}

static uint16_t coordinate(unsigned value, unsigned size)
{
    unsigned maximum = size - 1;
    unsigned scaled = (value*65535 + maximum/2)/maximum;
    return scaled > 65535 ? 65535 : scaled;
}

/* 0x4202b0e0. Decode two USB gamepad variants and retain both contact IDs
 * across reports. The multi-frame variant uses the newest of up to three. */
int sub_4202b0e0(uint8_t *pad, const uint8_t *report, uint16_t size, Controls *out)
{
    if (size < 64 || report[0] != 1) return -1;
    const Layout *layout = LAYOUT(pad);
    const uint8_t *buttons = report + layout->buttons;
    unsigned hat = buttons[0] & 15;
    uint64_t flags = hat < 8 ? ((const uint8_t *)0x3c057260)[hat] << 11 : 0;
    for (unsigned i = 0; i < 17; i++)
        if (buttons[MAP[i].byte] & MAP[i].mask)
            flags |= UINT64_C(1) << MAP[i].button;
    out->buttons = flags & *(const uint64_t *)(pad+24);
    for (unsigned i = 0; i < 4; i++) {
        int value = report[layout->sticks+i] - 128;
        out->sticks[i] = value < 0 ? value*256 : (32767*value+63)/127;
    }
    for (unsigned i = 0; i < 2; i++)
        out->triggers[i] = 257*report[layout->triggers+i];
    const Calibration *cal = (const Calibration *)(pad+40);
    for (unsigned i = 0; i < 6; i++) {
        int sample = (int16_t)read_word(report + layout->motion + 2*i);
        out->motion[i] = calibrated(sample-cal[i].bias, cal[i].factor, cal[i].divisor);
    }
    receive_contacts(pad, report, layout);
    for (unsigned i = 0; i < 2; i++) {
        const uint8_t *contact = pad + 112 + 13*i;
        Touch *touch = out->touches+i;
        touch->active = !(contact[0] & 128);
        touch->reserved = 0;
        touch->x = coordinate(read_word(contact+1) & 4095, layout->width);
        touch->y = coordinate(read_word(contact+2) >> 4, layout->height);
    }
    return 0;
}


extern void __stack_chk_fail(void) __attribute__((noreturn));

static bool same_touch(const Touch *a, const Touch *b)
{
    return a->active == b->active && (!a->active || (a->x == b->x && a->y == b->y));
}

static void retire_ids(uint8_t *pad, const Touch *desired)
{
    for (unsigned i = 0; i < 2; i++) {
        uint8_t *c = pad + 112 + 13*i;
        if (!c[9]) continue;
        if (desired[i].active && !(c[0] & 128) && !desired[i].reserved) {
            if (!c[10]) continue;
            c[8] = c[4] & 127;
        }
        c[9] = 0;
        pad[139]--;
        uint8_t *other = pad + 112 + 13*(i^1);
        unsigned advance = (other[0] - c[0]) & 127;
        if (other[9] && advance && advance < 64)
            other[8] = (other[8]-1) & 127;
    }
}

static unsigned next_id(uint8_t *pad, unsigned finger)
{
    pad[139]++;
    unsigned id = (pad[138] + pad[139]) & 127;
    if (!finger && pad[134]) {
        unsigned previous = pad[133];
        pad[133] = id;
        return previous;
    }
    return id;
}

static void encode_contact(uint8_t *pad, unsigned finger, const Layout *layout,
                           const Touch *before, const Touch *after, uint8_t *out)
{
    uint8_t *c = pad + 112 + 13*finger;
    uint8_t *prev = c+4;
    if (!after->active) {
        bool forward = !(prev[0] & 128) && (c[0] & 128) && !c[11] && !c[12];
        memcpy(out, forward ? c : prev, 4);
        out[0] = prev[0] | 128;
        return;
    }
    bool released = prev[0] & 128;
    unsigned tag = after->reserved;
    if (c[0] & 128) {
        out[0] = (released || c[11] != tag) ? next_id(pad, finger) : prev[0];
        c[11] = tag;
    } else if (tag) {
        if (!released && c[11]) {
            out[0] = prev[0];
            c[11] = 1;
        } else {
            out[0] = next_id(pad, finger);
            c[11] = tag;
        }
    } else {
        if (!c[9] && (released || c[11]))
            c[8] = next_id(pad, finger);
        out[0] = c[8];
        c[11] = 0;
    }
    bool moved = before->x != after->x || before->y != after->y;
    c[12] = !tag && moved;
    if (!tag && !moved) {
        memcpy(out+1, c+1, 3);
    } else {
        unsigned x = ((unsigned)after->x*(layout->width-1)+32767)/65535;
        unsigned y = ((unsigned)after->y*(layout->height-1)+32767)/65535;
        out[1] = x;
        out[2] = (x >> 8) | (y << 4);
        out[3] = y >> 4;
    }
}

static unsigned sequence_numbers(uint8_t *pad, uint8_t *report, const Layout *layout,
                                 bool live, bool changed, unsigned generated)
{
    uint8_t *sequence = report + layout->sequence;
    if (layout->frames) {
        unsigned original = report[layout->frames];
        unsigned count = original > 3 ? 3 : original;
        if (original && live) {
            pad[141] = sequence[9*(count-1)];
            return count;
        }
        report[layout->frames] = generated | changed;
        if (report[layout->frames])
            pad[141] = read_word(report+10) >> 7;
        if (!count) count = 1;
        for (unsigned i = 0; i < count; i++)
            sequence[9*i] = pad[141];
        return count;
    }
    if (live && pad[142]) {
        pad[141] = *sequence;
    } else {
        uint32_t clock = read_word(report+28) | (uint32_t)read_word(report+30) << 16;
        unsigned current = clock >> 11;
        if (changed) {
            pad[141] = current;
        } else {
            uint8_t distance = current - pad[141];
            if (distance < 128 && generated)
                pad[141] += distance - distance%7;
        }
    }
    *sequence = pad[141];
    return 1;
}

static void write_contacts(uint8_t *pad, uint8_t *report, const Layout *layout,
                           const Touch *before, const Touch *after)
{
    if (!pad[12] && same_touch(before,after) && same_touch(before+1,after+1))
        return;
    pad[144] = pad[12] = 1;
    retire_ids(pad, after);
    uint8_t packed[2][4];
    bool live = false, changed = false;
    unsigned generated = 0;
    for (unsigned i = 0; i < 2; i++) {
        uint8_t *c = pad + 112 + 13*i;
        encode_contact(pad, i, layout, before+i, after+i, packed[i]);
        for (unsigned byte = 0; byte < 4; byte++)
            changed |= packed[i][byte] != c[4+byte];
        live |= !(packed[i][0] & 128) || !(c[4] & 128);
        if (!(packed[i][0] & 128)) {
            if (c[11]) generated = c[11];
            else generated |= c[0] >> 7;
        }
    }
    unsigned count = sequence_numbers(pad, report, layout, live, changed, generated);
    for (unsigned i = 0; i < 2; i++) {
        uint8_t *c = pad + 112 + 13*i;
        bool preserve = !c[11] && !c[12] && !((packed[i][0]^c[0]) & 128) &&
                        (!(packed[i][0] & 128) || !(c[4] & 128));
        for (unsigned j = 0; j < count; j++) {
            uint8_t *item = report + layout->touch + 4*i + 9*j;
            if (!preserve || j+1 == count)
                memcpy(item, packed[i], 4);
            else if (!((item[0]^c[0]) & 127) && !vacant(item))
                item[0] = (item[0] & 128) | (packed[i][0] & 127);
            else {
                memcpy(item, c+4, 4);
                if (!c[10]) item[0] |= 128;
            }
        }
    }
    for (unsigned i = 0; i < 2; i++) {
        memcpy(pad+116+13*i, packed[i], 4);
        pad[121+13*i] = 0;
    }
}

/* 0x4202b624. Patch changed fields, retaining earlier touch samples and
 * their order when a report carries multiple frames. */
void sub_4202b624(uint8_t *pad, unsigned mode, uint8_t *report, uint16_t bytes,
                  const Controls *before, const Controls *after)
{
    volatile uint32_t *guard = (volatile uint32_t *)0x3fcc68c8;
    volatile uint32_t saved = *guard;
    if (!mode && bytes >= 64 && report[0] == 1) {
        const Layout *layout = LAYOUT(pad);
        uint8_t *buttons = report + layout->buttons;
        uint64_t changes = (before->buttons ^ after->buttons) & *(const uint64_t *)(pad+24);
        for (unsigned i = 0; i < 17; i++) {
            uint64_t bit = UINT64_C(1) << MAP[i].button;
            if (!(changes & bit)) continue;
            uint8_t *p = buttons + MAP[i].byte;
            if (after->buttons & bit) *p |= MAP[i].mask;
            else *p &= ~MAP[i].mask;
        }
        if (changes & 0x7800) {
            unsigned hat = (after->buttons >> 11) & 15;
            if ((hat & 3) == 3) hat &= 12;
            if ((hat & 12) == 12) hat &= 3;
            unsigned pos = 0;
            while (pos < 8 && ((const uint8_t *)0x3c057260)[pos] != hat) pos++;
            buttons[0] = (buttons[0] & 240) | pos;
        }
        for (unsigned i = 0; i < 4; i++) {
            int value = after->sticks[i];
            if (before->sticks[i] == value) continue;
            int byte = 128 + (value < 0 ? calibrated(value,128,32768) :
                                          calibrated(value,127,32767));
            report[layout->sticks+i] = byte < 0 ? 0 : byte > 255 ? 255 : byte;
        }
        for (unsigned i = 0; i < 2; i++) {
            if (before->triggers[i] == after->triggers[i]) continue;
            int byte = calibrated(after->triggers[i],255,65535);
            report[layout->triggers+i] = byte < 0 ? 0 : byte > 255 ? 255 : byte;
            if (byte > 0) buttons[1] |= 4u << i;
            else buttons[1] &= ~(4u << i);
        }
        const Calibration *cal = (const Calibration *)(pad+40);
        for (unsigned i = 0; i < 6; i++) {
            if (before->motion[i] == after->motion[i]) continue;
            int value = calibrated(after->motion[i], cal[i].divisor, cal[i].factor);
            value = (int)((uint32_t)value + cal[i].bias);
            if (value < -32768) value = -32768;
            if (value > 32767) value = 32767;
            uint8_t *p = report + layout->motion + 2*i;
            p[0] = value;
            p[1] = (uint16_t)value >> 8;
        }
        write_contacts(pad, report, layout, before->touches, after->touches);
    }
    if (saved != *guard)
        __stack_chk_fail();
}
