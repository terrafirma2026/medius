#include "hid_runtime.h"
#include <string.h>
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern void leaf_4039dcf4_merge_mask(void *, const uint32_t *);
extern void sub_4039cd1c(void *, uint32_t *);
#define GUARD (*(volatile uint32_t *)0x3fcc68c8)

static void set_report_bit(uint8_t *dst, unsigned limit, uint16_t bit, unsigned value)
{
    if (bit / 8 >= limit)
        return;
    unsigned mask = 1u << (bit & 7);
    if (value)
        dst[bit / 8] |= mask;
    else
        dst[bit / 8] &= ~mask;
}

/* 0x420353c8. Preserve array order where possible and emit rollover on overflow. */
void sub_420353c8(HidInputState *state, const uint8_t *report, unsigned size, uint8_t *dst)
{
    volatile uint32_t saved = GUARD;
    const HidReportCaps *caps = (const HidReportCaps *)state->caps_address;
    uint8_t *ctx = (uint8_t *)state;
    uint32_t raw[8], keys[8];
    uint8_t ordered[64];
    if (size > 64)
        size = 64;
    unsigned length = size < caps->keyboard_bytes ? size : caps->keyboard_bytes;
    memcpy(dst, report, size);
    int usable = sub_4039c364(state, report, length, raw, keys);
    uint8_t **mapping = (uint8_t **)(ctx + 0x338);
    if (*mapping && ((*mapping)[0x603] & 2)) {
        leaf_4039dcf4_merge_mask(*mapping, keys);
        sub_4039cd1c(*mapping, keys);
    }
    unsigned changed = 0;
    for (unsigned i = 0; i < 8; ++i) {
        keys[i] |= ((uint32_t *)(ctx + 0x340))[i];
        keys[i] &= ~((uint32_t *)(ctx + 240))[i];
        keys[i] |= ((uint32_t *)(ctx + 208))[i];
        changed |= keys[i] ^ raw[i];
    }
    if (!changed)
        goto done;
    unsigned mods = caps->modifier_count < 8 ? caps->modifier_count : 8;
    for (unsigned i = 0; i < mods; ++i)
        if ((raw[7] ^ keys[7]) & (1u << i))
            set_report_bit(dst, length, caps->modifiers_bit_offset + i, keys[7] & (1u << i));
    if (!usable)
        goto done;
    unsigned mod_mask = (1u << mods) - 1;
    if (caps->keyboard_bitmap) {
        for (unsigned i = 0; i < 8; ++i)
            raw[i] ^= keys[i];
        raw[7] &= ~(keys[7] & mod_mask);
        for (unsigned i = 0; i < caps->keyboard_span_count && i < 8; ++i) {
            const HidKeyboardSpan *span = &caps->keyboard_spans[i];
            for (unsigned k = 0; k < span->bit_count; ++k) {
                unsigned key = (span->first_usage + k) & 255;
                unsigned mask = 1u << (key % 32);
                if (raw[key / 32] & mask)
                    set_report_bit(dst, length, span->bit_offset + k, keys[key / 32] & mask);
            }
        }
    } else {
        unsigned start = caps->keyboard_array_bit_offset / 8;
        unsigned count = caps->keyboard_array_count, used = 0;
        for (unsigned i = 0; i < count && start + i < length; ++i) {
            unsigned key = report[start + i], bit = 1u << (key % 32);
            if (key >= 2 && (keys[key / 32] & bit)) {
                if (used < 64)
                    ordered[used++] = key;
                keys[key / 32] &= ~bit;
            }
        }
        keys[7] &= ~mod_mask;
        for (unsigned i = 0; i < 8; ++i) {
            for (unsigned bits = keys[i]; bits; bits &= bits - 1) {
                if (used < 64)
                    ordered[used] = i * 32 + __builtin_ctz(bits);
                ++used;
            }
        }
        for (unsigned i = 0; i < count && start + i < length; ++i)
            dst[start + i] = used > 64 || used > count ? 1 : i < used ? ordered[i] : 0;
    }
done:
    if (saved != GUARD)
        __stack_chk_fail();
}
