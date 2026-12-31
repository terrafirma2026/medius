/* Edit the four signed axes and button fields of a packed HID report. */
#include <stdint.h>
#include <string.h>
typedef struct {
    uint16_t start;
    uint8_t width, enabled;
    int32_t minimum, maximum;
} Field;
typedef struct {
    int32_t high, low;
    uint8_t active, reserved[3];
} Bounds;
#define S32(s,n) (*(int32_t *)((s) + (n)))
#define U16(s,n) (*(uint16_t *)((s) + (n)))
#define TIME(s,n) (*(int64_t *)((s) + (n)))
#define GUARD (*(volatile unsigned *)0x3fcc68c8)
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern int64_t __divdi3(int64_t, int64_t), __moddi3(int64_t, int64_t);
extern void sub_4039c54c(void *);
extern void sub_420353c8(void *, const uint8_t *, unsigned, uint8_t *);
extern void sub_420356e4(void *, const uint8_t *, unsigned, uint8_t *);
extern unsigned sub_4039c7c8(uint8_t *, const uint8_t *, unsigned, uint16_t *, uint16_t *);
extern void leaf_4039dcc0_merge_flags(void *, unsigned, unsigned);
extern uint64_t sub_4039ccd0(void *, unsigned, uint64_t, uint64_t);
extern void sub_4039d094(uint8_t *, uint8_t, int32_t *, int64_t);
extern void sub_40399a48(uint8_t *, unsigned, Field, int32_t *, int);
extern void sub_4039a5f4(const uint8_t *, const uint8_t *, uint8_t *, uint16_t);

static inline __attribute__((always_inline)) int32_t clamp(int64_t value, int32_t low, int32_t high)
{
    if (value > high) value = high;
    if (value < low) value = low;
    return value;
}

static inline __attribute__((always_inline)) int32_t extract(const uint8_t *packet, unsigned length, Field f)
{
    unsigned value = 0;
    for (unsigned i = 0; i < f.width; ++i) {
        unsigned pos = (uint16_t)(f.start + i);
        if (pos / 8 >= length) break;
        if ((packet[pos / 8] >> (pos & 7)) & 1) value |= 1u << (i & 31);
    }
    if (f.width && f.width < 32 && (value & (1u << (f.width - 1))))
        value |= UINT32_MAX << f.width;
    return (int32_t)value;
}

static inline __attribute__((always_inline)) void store_field(uint8_t *packet, unsigned length, Field f, int32_t value, int limit)
{
    if (!f.enabled || !f.width) return;
    if (limit) {
        if (f.minimum < f.maximum) value = clamp(value, f.minimum, f.maximum);
        else if (f.width < 32) {
            int bound = 1 << (f.width - 1);
            value = clamp(value, -bound, bound - 1);
        }
    }
    for (unsigned i = 0; i < f.width; ++i) {
        unsigned pos = (uint16_t)(f.start + i);
        if (pos / 8 >= length) break;
        unsigned bit = 1u << (pos & 7);
        if ((unsigned)value & (1u << (i & 31))) packet[pos / 8] |= bit;
        else packet[pos / 8] &= ~bit;
    }
}

static inline __attribute__((always_inline)) int64_t scaled_quotient(int64_t value, int32_t *remainder)
{
    int64_t result = __divdi3(value, 10000);
    *remainder = (uint32_t)value - 10000u * (uint32_t)result;
    return result;
}

static inline __attribute__((always_inline)) void project(uint8_t *s, int32_t *axes)
{
    const int32_t *previous = (const int32_t *)(s + 0x1dc);
    const int16_t *gain = (const int16_t *)(s + 0x194);
    const Bounds *bounds = (const Bounds *)(s + 0x1f0);
    int64_t norm = (uint64_t)((int64_t)previous[0] * previous[0])
                 + (uint64_t)((int64_t)previous[1] * previous[1]);
    int64_t dot = (uint64_t)((int64_t)previous[0] * axes[0])
                + (uint64_t)((int64_t)previous[1] * axes[1]);
    if (!norm || !dot) return;
    unsigned direction = dot > 0 ? 2 : 3;
    int factor = gain[direction] < gain[4 + direction] ? gain[direction] : gain[4 + direction];
    if (factor == 100) return;
    int64_t weight = (uint64_t)dot * (factor - 100) * 100;
    for (unsigned i = 0; i < 2; ++i) {
        if (!bounds[i].active) continue;
        /* Divide the whole and fractional contributions separately. */
        int64_t fraction = __moddi3(weight, norm);
        int64_t part = __divdi3((uint64_t)fraction * previous[i], norm);
        int64_t whole = __divdi3(weight, norm);
        int32_t *carry = (int32_t *)(s + 0x1d4 + 4 * i);
        int64_t sum = (uint64_t)whole * previous[i] + part + *carry;
        int64_t step = scaled_quotient(sum, carry);
        if (!step) continue;
        int64_t updated = (uint64_t)step + axes[i];
        axes[i] = clamp(updated, bounds[i].low, bounds[i].high);
        if (axes[i] != updated) *carry = 0;
    }
}

static inline __attribute__((always_inline)) void apply_gains(uint8_t *s, int32_t *axes)
{
    int projected = s[0x1ec] == 1;
    if (projected) project(s, axes);
    const Bounds *bounds = (const Bounds *)(s + 0x1f0);
    for (unsigned i = 0; i < 4; ++i) {
        int value = axes[i];
        if (!value) continue;
        unsigned negative = value < 0;
        int previous = S32(s, 0x1dc + i * 4);
        int16_t *gain = (int16_t *)(s + 0x194 + i * 8);
        int scale = gain[negative], direction = 100;
        if (previous && (!projected || i >= 2))
            direction = gain[(previous < 0) == negative ? 2 : 3];
        int32_t *carry = (int32_t *)(s + 0x1b4 + 8 * i + 4 * negative);
        int next = 0;
        if (scale && direction) {
            if (scale == 100 && direction == 100) continue;
            int64_t total = (int64_t)scale * value * direction + *carry;
            next = clamp(scaled_quotient(total, carry), -INT32_MAX, INT32_MAX);
            if (next == value) continue;
        }
        axes[i] = clamp(next, bounds[i].low, bounds[i].high);
        if (next != axes[i]) *carry = 0;
    }
}

static inline __attribute__((always_inline)) int partial_delta(int amount, int64_t now, int64_t start, int64_t end)
{
    if (!amount || now <= 0 || now >= end) return amount;
    int64_t elapsed = (uint64_t)now - start, period = (uint64_t)end - start;
    if (elapsed <= 0 || period <= 0) return 0;
    int64_t product = (uint64_t)elapsed * amount;
    int64_t rounded = (uint64_t)product + (product < 0 ? -(period / 2) : period / 2);
    int64_t part = __divdi3(rounded, period);
    if (amount > 0 ? part > amount : part < amount) return amount;
    return part;
}

static inline __attribute__((always_inline)) void apply_pending(uint8_t *s, uint8_t *out, unsigned size, const Field *fields,
                          int64_t now)
{
    int32_t *pending = (int32_t *)(s + 4);
    int64_t start = TIME(s, 48), end = TIME(s, 40);
    int x = end ? partial_delta(pending[0], now, start, end) : pending[0];
    int y = end ? partial_delta(pending[1], now, start, end) : pending[1];
    unsigned count = s[184];
    if (count) {
        unsigned take = count;
        if (now > 0) {
            unsigned keep = s[185];
            int due = (int64_t)((uint64_t)now - TIME(s, 192)) >= ((uint32_t)S32(s, 188) >> 1);
            take = due ? (keep < count ? keep : count) : 0;
            while (take < count && TIME(s, 64 + 16 * take) <= now) ++take;
            if (count - take > keep) take = count - keep;
            if (take && due) TIME(s, 192) = now;
        }
        if (take) {
            int dx = 0, dy = 0;
            for (unsigned j = 0; j < take; ++j) {
                const int16_t *pair = (int16_t *)(s + 56 + j * 16);
                dx += pair[0];
                dy += pair[1];
            }
            memmove(s + 56, s + 56 + take * 16, (count - take) * 16);
            s[184] -= take;
            pending[0] = clamp((int64_t)pending[0] + dx, -0x40000000, 0x40000000);
            pending[1] = clamp((int64_t)pending[1] + dy, -0x40000000, 0x40000000);
            x = (unsigned)x + dx;
            y = (unsigned)y + dy;
        }
    }
    for (unsigned i = 0; i < 4; ++i)
        sub_40399a48(out, size, fields[i], pending + i, i == 0 ? x : i == 1 ? y : pending[i]);
    if (!pending[0] && !pending[1]) TIME(s, 40) = TIME(s, 48) = 0;
    else if (TIME(s, 40) && TIME(s, 48) < now) TIME(s, 48) = now;
}

/* 0x4039ab38. */
void sub_4039ab38(uint8_t *s, const uint8_t *input, unsigned length, uint8_t *out,
                  unsigned flags, int64_t now, const int32_t *replacement)
{
    volatile unsigned cookie = GUARD;
    const uint8_t *layout = *(const uint8_t **)s;
    length = (uint16_t)length;
    if (length > 64) length = 64;
    if (s[0x37e] && *(volatile uint8_t *)(s + 0x37c)) sub_4039c54c(s);
    if (!layout[155] || (layout[4] && input[0] != layout[4])) {
        if (layout[218] && (!layout[219] || input[0] == layout[219]))
            sub_420353c8(s, input, length, out);
        else if (layout[286] && (!layout[287] || input[0] == layout[287]))
            sub_420356e4(s, input, length, out);
        else memcpy(out, input, length);
        goto done;
    }

    layout = *(const uint8_t **)s;
    unsigned limit = *(const uint16_t *)(layout + 2);
    unsigned size = length < limit ? length : limit;
    memcpy(out, input, length);
    const Field *fields = (const Field *)(layout + 152);
    int32_t values[4], before[4];
    if (flags & 4) {
        if (replacement)
            for (unsigned i = 0; i < 4; ++i)
                store_field(out, size, fields[i], replacement[i], 1);
    } else {
        Field original[4];
        for (unsigned i = 0; i < 4; ++i) {
            original[i] = fields[i];
            before[i] = values[i] = original[i].enabled ? extract(out, size, original[i]) : 0;
        }
        apply_gains(s, values);
        for (unsigned i = 0; i < 4; ++i)
            if (values[i] != before[i]) store_field(out, size, original[i], values[i], 0);
    }
    uint16_t raw, available;
    unsigned buttons = sub_4039c7c8(s, out, size, &raw, &available);
    uint8_t *rules = *(uint8_t **)(s + 0x338);
    if (rules && (rules[0x603] & 1)) {
        leaf_4039dcc0_merge_flags(rules, s[0x33c], buttons);
        buttons = sub_4039ccd0(*(void **)(s + 0x338), 0, available, buttons);
        rules = *(uint8_t **)(s + 0x338);
        if (rules[0x604]) {
            unsigned mask = 0;
            for (unsigned i = 0; i < 4; ++i) {
                if (fields[i].enabled) mask |= 1u << i;
                before[i] = values[i] = fields[i].enabled ? extract(out, size, fields[i]) : 0;
            }
            sub_4039d094(rules, mask, values, now);
            for (unsigned i = 0; i < 4; ++i)
                if (values[i] != before[i]) store_field(out, size, fields[i], values[i], 1);
        }
    }
    if (flags & 1) {
        int32_t *delta = (int32_t *)(s + 20);
        for (unsigned i = 0; i < 4; ++i)
            sub_40399a48(out, size, fields[i], delta + i, delta[i]);
    }
    if (flags & 2) apply_pending(s, out, size, fields, now);
    unsigned desired = (((buttons | U16(s, 0x33e)) & ~U16(s, 204)) | U16(s, 202)) & available;
    for (unsigned changed = desired ^ raw; changed; changed &= changed - 1) {
        unsigned i = __builtin_ctz(changed);
        unsigned pos = (uint16_t)(*(const uint16_t *)(layout + 200) + i);
        if (pos / 8 >= size) continue;
        unsigned mask = 1u << (pos & 7);
        if (desired & (1u << i)) out[pos / 8] |= mask;
        else out[pos / 8] &= ~mask;
    }
    sub_4039a5f4(s, input, out, size);
done:
    if (cookie != GUARD) __stack_chk_fail();
}
