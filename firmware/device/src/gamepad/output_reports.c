/* Device driver output reports. The first two words of the motor request
 * are unsigned amplitudes. Driver-private offsets refer to the 0x370-byte header. */
#include "gamepad.h"

typedef struct {
    uint8_t field, enable_byte, enable_mask, destination, length, mask, source;
} FeedbackField;

static uint8_t amplitude(uint16_t value)
{
    return (value * 255U + 32767U) / 65535U;
}

static void store16(uint8_t *out, uint16_t value)
{
    out[0] = value;
    out[1] = value >> 8;
}

static unsigned read16(const uint8_t *in)
{
    return in[0] | (in[1] << 8);
}

/* 0x42028af0. Copy only the enabled bits of each requested feedback field. */
void sub_42028af0(const FeedbackField *table, uint16_t count, uint8_t *out,
                  int capacity, unsigned selected, const uint8_t *values)
{
    for (unsigned i = 0; i < count; ++i) {
        const FeedbackField *field = table + i;
        if (!(selected & (1U << (field->field & 31))) ||
            !(out[field->enable_byte] & field->enable_mask) ||
            field->destination + field->length > capacity)
            continue;
        for (unsigned j = 0; j < field->length; ++j) {
            uint8_t *dst = out + field->destination + j;
            *dst = (*dst & ~field->mask) | (values[field->source + j] & field->mask);
        }
    }
}

static unsigned prepare_type2(const uint8_t *pad, uint8_t *out, uint16_t capacity)
{
    unsigned size = pad[145] ? 64 : 48;
    if (capacity < size)
        return 0;
    rom_memset(out, 0, size);
    out[0] = 2;
    rom_memcpy(out + 33, pad + 149, 4);
    return size;
}

/* 0x42018c04. */
unsigned sub_42018c04(const uint8_t *pad, uint16_t *pending, const uint8_t *values,
                       uint8_t *out, uint16_t capacity)
{
    unsigned size = prepare_type2(pad, out, capacity);
    if (!size)
        return 0;
    out[1] = pad[153];
    out[39] = pad[154];
    rom_memcpy(out + 3, pad + 155, 2);
    const FeedbackField *fields = (const FeedbackField *)0x3c05723c;
    for (unsigned i = 0; i < 5; ++i)
        if (*pending & (1U << fields[i].field))
            out[fields[i].enable_byte] |= fields[i].enable_mask;
    sub_42028af0(fields, 5, out, size, *pending, values);
    unsigned left = *pending;
    for (unsigned i = 0; i < 5; ++i)
        left &= ~(1U << fields[i].field);
    *pending = left;
    return size;
}

/* 0x42018d08. */
unsigned sub_42018d08(const void *pad, uint16_t *pending, const uint8_t *values,
                       uint8_t *out, uint16_t capacity)
{
    if (capacity < 32)
        return 0;
    rom_memset(out, 0, 32);
    out[0] = 5;
    if (*pending & 0x100)
        out[1] |= 2;
    sub_42028af0((const FeedbackField *)0x3c057234, 1, out, 32, *pending, values);
    *pending &= ~0x100;
    return 32;
}

/* 0x42018d60. */
int sub_42018d60(void *pad, uint8_t *out, uint16_t length, const uint16_t *motor)
{
    if (length < 6 || out[0] != 5 || !(out[1] & 1))
        return 0;
    out[4] = amplitude(motor[1]);
    out[5] = amplitude(motor[0]);
    return 1;
}

static void save_type2(uint8_t *pad, const uint8_t *out, unsigned length)
{
    pad[153] = out[1] & 3;
    pad[154] = length > 39 ? out[39] & 4 : 0;
    rom_memcpy(pad + 155, out + 3, 2);
}

/* 0x42018de4. Update the enabled motor format, preserving unrelated report bits. */
int sub_42018de4(uint8_t *pad, uint8_t *out, uint16_t length,
                  const uint16_t *motor, unsigned flags)
{
    if (length < 5 || out[0] != 2)
        return 0;
    uint8_t low = amplitude(motor[0]), high = amplitude(motor[1]);
    bool active = low || high;
    if ((out[1] & 1) || (length > 39 && (out[39] & 4))) {
        if (active && !out[3] && !out[4])
            out[1] |= 2;
    } else {
        if (!active)
            return 0;
        if (length > 39 && pad[146]) {
            out[39] |= 4;
            out[1] |= 2;
        } else {
            out[1] |= 3;
        }
    }
    out[3] = high;
    out[4] = low;
    save_type2(pad, out, length);
    return 1;
}

/* 0x42018f80. */
unsigned sub_42018f80(uint8_t *pad, const uint16_t *motor, const void *unused,
                       uint8_t *out, uint16_t capacity, unsigned flags)
{
    unsigned size = prepare_type2(pad, out, capacity);
    if (size && !sub_42018de4(pad, out, size, motor, flags))
        save_type2(pad, out, size);
    return size;
}

/* 0x420191a8. */
unsigned sub_420191a8(void *pad, const uint16_t *motor, const void *unused,
                       uint8_t *out, uint16_t capacity)
{
    if (capacity < 32)
        return 0;
    rom_memset(out, 0, 32);
    out[0] = 5;
    out[1] = 1;
    out[4] = amplitude(motor[1]);
    out[5] = amplitude(motor[0]);
    return 32;
}

/* 0x420196cc. */
unsigned sub_420196cc(const uint8_t *pad, unsigned mode, uint8_t *out, uint16_t capacity)
{
    if (mode) {
        if (capacity < 6)
            return 0;
        rom_memcpy(out, (const void *)0x3c0572c8, 6);
        return 6;
    }
    unsigned size = pad[360];
    if (!size || capacity < size + 4)
        return 0;
    rom_memset(out, 0, size + 4);
    out[0] = 32;
    out[3] = size;
    return size + 4;
}

/* 0x420197c0. This format uses a 100-step scale. */
void sub_420197c0(uint8_t *out, const uint16_t *motor, uint32_t mask)
{
    const uint8_t (*fields)[2] = (const uint8_t (*)[2])0x3c057318;
    rom_memset(out, 0, 9);
    for (unsigned i = 0; i < 4; ++i) {
        if (mask & (1U << i)) {
            out[1] |= fields[i][0];
            out[fields[i][1]] = (motor[i] * 100U + 32767U) / 65535U;
        }
    }
    out[6] = 255;
}

/* 0x4201aa80. */
unsigned sub_4201aa80(void *pad, const uint16_t *motor, const void *unused,
                       uint8_t *out, uint16_t capacity)
{
    if (capacity < 8)
        return 0;
    rom_memset(out, 0, 8);
    out[0] = 0;
    out[1] = 8;
    out[3] = amplitude(motor[0]);
    out[4] = amplitude(motor[1]);
    return 8;
}

/* 0x4201ab0c. */
int sub_4201ab0c(void *pad, uint8_t *out, uint16_t length, const uint16_t *motor)
{
    if (length < 8 || out[0] || out[1] != 8)
        return 0;
    out[3] = amplitude(motor[0]);
    out[4] = amplitude(motor[1]);
    return 1;
}

/* 0x4201b88c. */
unsigned sub_4201b88c(const uint8_t *pad, uint16_t *pending, const uint8_t *values,
                       uint8_t *out, uint16_t capacity)
{
    if (pad[40] || capacity < 65 || !(*pending & 0x800))
        return 0;
    *pending &= ~0x800;
    rom_memset(out, 0, 65);
    out[1] = 0x87;
    out[2] = 3;
    out[3] = 45;
    out[4] = values[39];
    out[5] = 0;
    return 65;
}

/* 0x4201b8ec. Consume short and unrecognized packets without marking fields. */
int sub_4201b8ec(uint8_t *pad, const uint8_t *src, uint16_t length, uint8_t *values)
{
    store16(values + 40, 0);
    store16(values, 0);
    if (pad[40]) {
        if (length >= 10 && src[0] == 128) {
            rom_memcpy(pad + 47, src, 10);
            store16(values + 2, read16(src + 4));
            store16(values + 4, read16(src + 7));
            store16(values + 10, 50);
            store16(values, 3);
        }
    } else if (length >= 3 && !src[0] && src[1] == 0x87) {
        unsigned end = src[2] + 3;
        if (end > length)
            end = length;
        for (unsigned i = 3; i + 3 <= end; i += 3) {
            if (src[i] == 45) {
                unsigned value = read16(src + i + 1);
                values[39] = value > 255 ? 255 : value;
                store16(values, read16(values) | 0x800);
            }
        }
    }
    return 1;
}

/* 0x4201b9a4. */
unsigned sub_4201b9a4(const uint8_t *pad, const uint16_t *motor, const void *unused,
                       uint8_t *out, uint16_t capacity)
{
    if (pad[40] != 1 || capacity < 10)
        return 0;
    rom_memcpy(out, pad + 47, 10);
    store16(out + 4, motor[0]);
    store16(out + 7, motor[1]);
    return 10;
}
