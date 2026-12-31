/* Controller output feedback. Ten trigger zones use a 10-bit presence
 * mask and three bits per strength. Active strengths are one-based. */
#include "gamepad.h"

extern void set_4201cb14(uint8_t *);
extern uint32_t leaf_42028dd0_read_le32(const uint8_t *);
extern void write_le32(uint8_t *, uint32_t);

enum { OFF = 5, RESISTANCE = 33, TWO_POINTS = 37, VIBRATION = 38 };

typedef struct {
    uint8_t kind, first, last, strength, frequency;
} TriggerEffect;

static uint16_t get16(const uint8_t *src)
{
    return src[0] | (src[1] << 8);
}

static void put16(uint8_t *dst, unsigned value)
{
    dst[0] = value;
    dst[1] = value >> 8;
}

/* 0x4201cb2c. Round signed percentages to the nearest step. */
uint8_t sub_4201cb2c(int value, int percentage)
{
    int64_t product = (int64_t)value * percentage;
    int result = (int)((product + (product < 0 ? -50 : 50)) / 100);
    return result < 0 ? 0 : result > 8 ? 8 : result;
}

/* 0x4201cb7c. Expand the five-byte summary into a native effect. */
void sub_4201cb7c(const void *summary, uint8_t *out)
{
    const TriggerEffect *effect = summary;
    unsigned first = effect->first, last = effect->last;
    unsigned step = (effect->strength - 1U) & 7;
    rom_memset(out, 0, 11);
    out[0] = OFF;
    if (effect->kind == 2) {
        out[0] = TWO_POINTS;
        put16(out + 1, (1U << (first & 31)) | (1U << (last & 31)));
        out[3] = step;
    } else if (effect->kind == 1 || effect->kind == 3) {
        uint32_t mask = 0, levels = 0;
        for (unsigned i = first; i <= last; ++i) {
            mask |= 1U << (i & 31);
            levels |= step << ((3 * i) & 31);
        }
        out[0] = effect->kind == 1 ? RESISTANCE : VIBRATION;
        put16(out + 1, mask);
        write_le32(out + 3, levels);
        if (effect->kind == 3)
            out[9] = effect->frequency;
    }
}

/* 0x4201cc34. Summarize only the ten active zones. Unknown formats use kind 255. */
void sub_4201cc34(const uint8_t *src, TriggerEffect *effect)
{
    unsigned mask = get16(src + 1) & 0x3ff;
    rom_memset(effect, 0, sizeof(*effect));
    if (!src[0] || src[0] == OFF)
        return;
    if (src[0] != TWO_POINTS && src[0] != RESISTANCE && src[0] != VIBRATION) {
        effect->kind = 255;
        return;
    }
    if (!mask)
        return;
    effect->first = __builtin_ctz(mask);
    effect->last = 31 - __builtin_clz(mask);
    if (src[0] == TWO_POINTS) {
        effect->kind = 2;
        effect->strength = (src[3] & 7) + 1;
        return;
    }
    effect->kind = src[0] == RESISTANCE ? 1 : 3;
    uint32_t levels = leaf_42028dd0_read_le32(src + 3);
    for (unsigned i = 0; i < 10; ++i) {
        unsigned level = 1 + ((levels >> (3 * i)) & 7);
        if ((mask & (1U << i)) && level > effect->strength)
            effect->strength = level;
    }
    if (src[0] == VIBRATION)
        effect->frequency = src[9];
}

/* 0x4201cd08. Scale the active zones, dropping any that round down to zero. */
void sub_4201cd08(uint8_t *src, int16_t percentage)
{
    TriggerEffect effect;
    sub_4201cc34(src, &effect);
    if (!effect.kind || percentage == 100)
        return;
    if (effect.kind == 255) {
        if (percentage < 100)
            set_4201cb14(src);
        return;
    }
    if (effect.kind == 2) {
        unsigned level = sub_4201cb2c(effect.strength, percentage);
        if (!level)
            set_4201cb14(src);
        else
            src[3] = (src[3] & 0xf8) | (level - 1);
        return;
    }
    unsigned mask = get16(src + 1);
    uint32_t levels = leaf_42028dd0_read_le32(src + 3);
    for (unsigned i = effect.first; i <= effect.last; ++i) {
        if (!(mask & (1U << i)))
            continue;
        unsigned shift = 3 * i;
        unsigned level = sub_4201cb2c(1 + ((levels >> shift) & 7), percentage);
        levels &= ~(7U << shift);
        if (level)
            levels |= (level - 1) << shift;
        else
            mask &= ~(1U << i);
    }
    put16(src + 1, mask);
    write_le32(src + 3, levels);
    if (!(mask & 0x3ff))
        set_4201cb14(src);
}

/* 0x4201ce2c. Replace the strength, keeping inactive zones unchanged. */
void sub_4201ce2c(uint8_t *src, uint8_t strength)
{
    TriggerEffect effect;
    sub_4201cc34(src, &effect);
    if (!strength) {
        set_4201cb14(src);
        return;
    }
    if (!effect.kind || effect.kind == 255) {
        TriggerEffect full = {1, 0, 9, strength, 0};
        sub_4201cb7c(&full, src);
        return;
    }
    unsigned step = strength - 1;
    if (effect.kind == 2) {
        src[3] = (src[3] & 0xf8) | step;
        return;
    }
    uint32_t levels = leaf_42028dd0_read_le32(src + 3);
    unsigned mask = get16(src + 1) & 0x3ff;
    for (unsigned i = effect.first; i <= effect.last; ++i) {
        unsigned shift = 3 * i;
        if (mask & (1U << i))
            levels = (levels & ~(7U << shift)) | (step << shift);
    }
    write_le32(src + 3, levels);
}

/* 0x420186a4. Serialize the low halves of six axis samples. */
unsigned sub_420186a4(uint8_t *out, uint32_t stamp, const uint32_t *report)
{
    write_le32(out, stamp);
    out[5] = 13;
    out[4] = out[6] = 0;
    for (unsigned i = 0; i < 6; ++i)
        put16(out + 7 + i * 2, report[2 + i]);
    return 19;
}

/* 0x42018750. The seven-byte header is written even for an unsupported field. */
unsigned sub_42018750(uint8_t *out, uint32_t stamp, uint8_t field, const uint8_t *feedback)
{
    write_le32(out, stamp);
    out[4] = 1;
    out[5] = 16;
    out[6] = field;
    if (field < 4) {
        put16(out + 7, get16(feedback + 2 + field * 2));
        put16(out + 9, get16(feedback + 10));
        return 11;
    }
    if (field == 6 || field == 7) {
        const uint8_t *trigger = feedback + 12 + 11 * (field - 6);
        sub_4201cc34(trigger, (TriggerEffect *)(out + 7));
        rom_memcpy(out + 12, trigger, 11);
        return 23;
    }
    if (field == 8) {
        rom_memcpy(out + 7, feedback + 34, 3);
        return 10;
    }
    if (field >= 9 && field <= 11) {
        out[7] = feedback[28 + field];
        return 8;
    }
    return 0;
}

/* 0x42018808. Return scalar intensity, peak trigger strength or brightest channel. */
unsigned sub_42018808(const uint8_t *feedback, uint8_t field)
{
    if (field < 4)
        return get16(feedback + 2 + 2 * field);
    if (field == 6 || field == 7) {
        TriggerEffect effect;
        sub_4201cc34(feedback + 12 + 11 * (field - 6), &effect);
        return effect.strength;
    }
    if (field == 8) {
        unsigned peak = feedback[34] > feedback[35] ? feedback[34] : feedback[35];
        return peak > feedback[36] ? peak : feedback[36];
    }
    return field >= 9 && field <= 11 ? feedback[28 + field] : 0;
}
