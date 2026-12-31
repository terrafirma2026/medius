#include <stdint.h>
#include <string.h>

extern int sub_40399a08(const uint8_t *, const uint8_t *, const uint8_t *, unsigned);
extern void sub_403996e4(const uint8_t *, void *, uint8_t *, const uint8_t *, unsigned, int32_t *);
extern void __stack_chk_fail(void) __attribute__((noreturn));
#define STACK_GUARD (*(volatile uint32_t *)0x3fcc68c8)

/* 0x40378e7c. Merge consecutive reports and retain up to eight spans of motion. */
int sub_40378e7c(unsigned slot, uint8_t *previous, const uint8_t *report,
                 uint16_t length, uint8_t old_flag, uint8_t new_flag)
{
    volatile uint32_t saved = STACK_GUARD;
    int accepted = 0;
    if (slot > 5 || length > 64)
        goto done;
    const uint8_t *layout = (const uint8_t *)0x3fccf808 + 304 * slot;
    int merge = layout[0] && *(const uint16_t *)(layout + 2) == length &&
                (!layout[4] || (length && layout[4] == report[0]));
    if (!(old_flag | new_flag)) {
        if (!merge) {
            if (!layout[218] || *(const uint16_t *)(layout + 220) != length ||
                (layout[219] && (!length || layout[219] != report[0])) ||
                memcmp(previous, report, length))
                goto done;
            goto count;
        }
        if (!sub_40399a08(layout, previous, report, length))
            goto done;
    }
    if (!merge) {
        memcpy(previous, report, length);
    } else {
        uint8_t *active = (uint8_t *)0x3fcb7668;
        void *mapping = active[4] && slot == *(unsigned *)active ? (void *)0x3fcb7738 : 0;
        int32_t changes[12];
        sub_403996e4(layout, mapping, previous, report, length, changes);
        if (mapping) {
            int32_t *pending = (int32_t *)0x3fcc939c;
            unsigned count = layout[5] < 12 ? layout[5] : 12;
            for (unsigned i = 0; i < count; ++i) {
                if (!changes[i])
                    continue;
                const uint8_t *field = layout + 8 + 12 * i;
                for (unsigned j = 0; j < 4; ++j) {
                    const uint8_t *axis = layout + 152 + 12 * j;
                    if (!axis[3] || *(const uint16_t *)axis != *(const uint16_t *)field)
                        continue;
                    int32_t low = *(const int32_t *)(field + 4);
                    int32_t high = *(const int32_t *)(field + 8);
                    if (low >= high) {
                        uint8_t bits = field[2] - 1;
                        high = bits > 30 ? INT32_MAX : (1u << bits) - 1;
                        low = ~high;
                    }
                    int64_t bound = ((int64_t)high - low) * 8;
                    if (bound > INT32_MAX)
                        bound = INT32_MAX;
                    int64_t next = (int64_t)pending[j] + changes[i];
                    pending[j] = next > bound ? bound : next < -bound ? -bound : next;
                    *(volatile uint8_t *)0x3fcc9398 = 1;
                }
            }
        }
    }
    if ((old_flag | new_flag) && !(old_flag && new_flag))
        goto success;
count:
    ++*(volatile unsigned *)0x3fccf804;
success:
    accepted = 1;
done:
    if (saved != STACK_GUARD)
        __stack_chk_fail();
    return accepted;
}

typedef struct {
    uint16_t offset;
    uint8_t width, enabled;
    int32_t low, high;
} Field;

static inline __attribute__((always_inline))
int32_t decode_signed(const uint8_t *p, unsigned length, const Field *field)
{
    unsigned width = field->width, bits = 0;
    for (unsigned i = 0; i < width; ++i) {
        uint16_t bit = field->offset + i;
        if (bit / 8 >= length)
            break;
        if (p[bit / 8] & (1u << (bit % 8)))
            bits |= 1u << (i & 31);
    }
    if (width && width < 32 && (bits & (1u << (width - 1))))
        bits |= ~0u << width;
    return bits;
}

/* 0x403996e4. Sum signed relative fields before copying the newer report.
 * Return residual motion to the caller when clipping is necessary. */
void sub_403996e4(const uint8_t *layout, void *mapping, uint8_t *dst,
                  const uint8_t *src, unsigned length, int32_t *residual)
{
    volatile uint32_t saved = STACK_GUARD;
    length = (uint16_t)length;
    if (residual)
        memset(residual, 0, 48);
    if (length > 64)
        length = 64;
    if (!layout[0] || *(const uint16_t *)(layout + 2) != length ||
        (layout[4] && (!length || layout[4] != src[0]))) {
        memcpy(dst, src, length);
        goto done;
    }
    const Field *fields = (const Field *)(layout + 8);
    unsigned count = layout[5] > 12 ? 12 : layout[5];
    int32_t merged[12];
    for (unsigned i = 0; i < count; ++i) {
        const Field *field = fields + i;
        int32_t a = decode_signed(dst, length, field);
        int32_t b = decode_signed(src, length, field);
        int32_t sum = (uint32_t)a + (uint32_t)b;
        int32_t low = field->low, high = field->high;
        if (low >= high) {
            if (field->width >= 32) {
                low = INT32_MIN;
                high = INT32_MAX;
            } else {
                high = field->width ? (1u << (field->width - 1)) - 1 : 0;
                low = field->width ? ~high : 0;
            }
        }
        merged[i] = sum > high ? high : sum < low ? low : sum;
        if (residual)
            residual[i] = (uint32_t)sum - merged[i];
    }
    memcpy(dst, src, length);
    for (unsigned i = 0; i < count; ++i) {
        for (unsigned j = 0; j < fields[i].width; ++j) {
            uint16_t bit = fields[i].offset + j;
            if (bit / 8 >= length)
                break;
            unsigned mask = 1u << (bit % 8);
            if (merged[i] & (1u << (j & 31)))
                dst[bit / 8] |= mask;
            else
                dst[bit / 8] &= ~mask;
        }
    }
    if (mapping) {
        const int8_t *axes = mapping;
        for (unsigned i = 0; i < 2 && i < layout[216]; ++i) {
            if (axes[i] < 0)
                continue;
            const Field *field = (const Field *)(layout + 152) + (axes[i] != 0);
            const int16_t *rule = (const int16_t *)(layout + 204 + 6 * i);
            if (!field->enabled || (uint16_t)rule[0] >= length)
                continue;
            int value = decode_signed(dst, length, field);
            if (value < rule[1])
                value = rule[1];
            if (value > rule[2])
                value = rule[2];
            dst[rule[0]] = value;
        }
    }
done:
    if (saved != STACK_GUARD)
        __stack_chk_fail();
}
