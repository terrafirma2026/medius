/* Convert host HID fields to motion deltas and synchronize the delivery grid. */
#include <stdint.h>
#include <string.h>
typedef struct {
    int32_t high, low;
    uint8_t active, reserved[3];
} Bounds;
#define S32(s,n) (*(int32_t *)((s) + (n)))
#define U16(s,n) (*(uint16_t *)((s) + (n)))
#define TIME(a) (*(int64_t *)(a))
#define LOCK ((void *)0x3fca6110)
#define GUARD (*(volatile unsigned *)0x3fcb3174)
#define CONFIG ((uint8_t *)0x3fcc34d0)
#define NEXT TIME(0x3fcc3208)
#define LAST TIME(0x3fcc3240)
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern int64_t esp_timer_get_time(void), __divdi3(int64_t, int64_t), __moddi3(int64_t, int64_t);
extern uint32_t sub_4038f760(const uint8_t *, uint32_t, int32_t, uint32_t, int);
extern unsigned char motion_input_program_ready(void);
extern void sub_40392640(uint32_t, int, int), motion_publish_status(unsigned);
extern int sub_403925bc(int, int);
extern int sub_40391870(int64_t *, int64_t *, uint16_t *);
extern void sub_4038f7d0(void), motion_wake_worker(void), sub_4038fba0(int64_t, unsigned, uint8_t *);

static inline __attribute__((always_inline)) int32_t clamp(int64_t value, int32_t low, int32_t high)
{
    if (value > high) value = high;
    if (value < low) value = low;
    return value;
}

static inline __attribute__((always_inline)) int64_t scaled_quotient(int64_t value, int32_t *remainder)
{
    int64_t result = __divdi3(value, 10000);
    *remainder = (uint32_t)value - 10000u * (uint32_t)result;
    return result;
}

static inline __attribute__((always_inline)) void project(uint8_t *s, int32_t *axes)
{
    const int32_t *previous = (const int32_t *)(s + 72);
    const int16_t *gain = (const int16_t *)s;
    const Bounds *bounds = (const Bounds *)(s + 92);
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
        int32_t *carry = (int32_t *)(s + 64 + 4 * i);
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
    int projected = s[88] == 1;
    if (projected) project(s, axes);
    const Bounds *bounds = (const Bounds *)(s + 92);
    for (unsigned i = 0; i < 4; ++i) {
        int value = axes[i];
        if (!value) continue;
        unsigned negative = value < 0;
        int previous = S32(s, 72 + i * 4);
        int16_t *gain = (int16_t *)(s + i * 8);
        int scale = gain[negative], direction = 100;
        if (previous && (!projected || i >= 2))
            direction = gain[(previous < 0) == negative ? 2 : 3];
        int32_t *carry = (int32_t *)(s + 32 + 8 * i + 4 * negative);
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

static inline __attribute__((always_inline)) void update_direction(uint8_t *s, int64_t now)
{
    int32_t *live = (int32_t *)0x3fcc3420, *pending = (int32_t *)0x3fcc3430;
    int32_t *history = (int32_t *)0x3fcc3230;
    int64_t *times = (int64_t *)0x3fcc3210;
    uint8_t *queued = (uint8_t *)0x3fcc3380;
    unsigned age = U16(CONFIG, 86) * 1000u;
    unsigned hold = U16(CONFIG, 84) * 1000u;
    int expired = age && LAST && now - LAST > age;
    int32_t *previous = (int32_t *)(s + 72);
    for (unsigned j = 0; j < 4; ++j) {
        int64_t sum = live[j];
        if (!expired) {
            sum += pending[j];
            if (j < 2) {
                for (unsigned k = 0; k < queued[128]; ++k)
                    sum += ((int16_t *)(queued + 16 * k))[j];
            }
        }
        if (sum) {
            history[j] = clamp(sum, -INT32_MAX, INT32_MAX);
            times[j] = now;
        }
        previous[j] = hold && times[j] && (uint64_t)(now - times[j]) <= hold ? history[j] : 0;
    }
    unsigned x = previous[0] < 0 ? -previous[0] : previous[0];
    unsigned y = previous[1] < 0 ? -previous[1] : previous[1];
    unsigned largest = x > y ? x : y;
    if (largest > 32767) {
        unsigned divisor = (largest + 32766) / 32767;
        for (unsigned i = 0; i < 2; ++i) {
            int value = previous[i];
            int reduced = __divdi3(value, divisor);
            previous[i] = reduced || !value ? reduced : value < 0 ? -1 : 1;
        }
    }
    for (unsigned i = 2; i < 4; ++i)
        previous[i] = clamp(previous[i], -32767, 32767);
    s[88] = CONFIG[83];
}

static inline __attribute__((always_inline)) void schedule_sample(uint32_t stamp)
{
    int64_t now = esp_timer_get_time(), start, period, phase = -1;
    int64_t sample = now - (uint32_t)((uint32_t)now - stamp);
    if (sub_40391870(&start, &period, 0)) {
        phase = __moddi3(sample * 1000 - start, period);
        if (phase < 0) phase += period;
    }
    xPortEnterCriticalTimeout(LOCK, -1);
    int wake = !NEXT || sample >= NEXT - 500;
    if (!NEXT || sample >= NEXT - 999) {
        if (phase >= 0) TIME(0x3fca6108) = phase;
        NEXT = sample + 1000;
    }
    vPortExitCritical(LOCK);
    if (wake) {
        sub_4038f7d0();
        motion_wake_worker();
    }
}

/* 0x403901fc. Only publish a packet if the translated fields differ or the input was routed. */
int sub_403901fc(unsigned ep, uint32_t stamp, const uint8_t *data, unsigned size, uint8_t *packet)
{
    unsigned guard = GUARD;
    uint8_t config[102] __attribute__((aligned(4)));
    int32_t axes[4], original[4];
    xPortEnterCriticalTimeout(LOCK, -1);
    int enabled = *(uint8_t *)0x3fcc3440;
    memcpy(config, CONFIG, sizeof(config));
    vPortExitCritical(LOCK);
    size = (uint16_t)size;
    if (!enabled || !config[0] || config[0] != (uint8_t)ep ||
        (config[1] && (!size || data[0] != config[1])) ||
        (U16(config, 2) && U16(config, 2) != size)) {
        enabled = 0;
        goto finish;
    }
    for (unsigned j = 0; j < 4; ++j)
        axes[j] = sub_4038f760(data, size, U16(config, 4 + 2*j), config[12+j], (config[16] >> j) & 1);
    memcpy(original, axes, sizeof(axes));
    unsigned moving = axes[0] || axes[1];
    int64_t now = esp_timer_get_time();
    xPortEnterCriticalTimeout(LOCK, -1);
    unsigned age = U16(config, 86) * 1000u;
    uint8_t *gains = (uint8_t *)0x3fcc3444;
    if (age && moving) {
        if (LAST && now - LAST > age) {
            memset((void *)0x3fcc3430, 0, 16);
            memset((void *)0x3fcc3410, 0, 16);
            memset((void *)0x3fcc3380, 0, 144);
            memset((void *)0x3fcc3230, 0, 16);
            memset((void *)0x3fcc3210, 0, 32);
            memset(gains + 72, 0, 16);
        }
        LAST = 0;
    }
    update_direction(gains, now);
    apply_gains(gains, axes);
    vPortExitCritical(LOCK);
    int route = motion_input_program_ready() && !config[98] && !(config[99] & 3);
    int x = clamp(axes[0], -32768, 32767), y = clamp(axes[1], -32768, 32767);
    if (config[81]) {
        if (route) sub_40392640(stamp, x, y);
        else sub_40392640(stamp, clamp(original[0], -32768, 32767), clamp(original[1], -32768, 32767));
    }
    int consumed = route && moving && sub_403925bc(x, y);
    if (consumed) {
        int32_t *live = (int32_t *)0x3fcc3420;
        xPortEnterCriticalTimeout(LOCK, -1);
        live[0] = clamp((int64_t)live[0] + axes[0] - x, -0x40000000, 0x40000000);
        live[1] = clamp((int64_t)live[1] + axes[1] - y, -0x40000000, 0x40000000);
        vPortExitCritical(LOCK);
        axes[0] = axes[1] = 0;
    }
    schedule_sample(stamp);
    now = esp_timer_get_time();
    memset(packet, 0, 26);
    packet[24] = config[100];
    packet[25] = consumed;
    memcpy(packet, axes, 16);
    sub_4038fba0(now, moving, packet);
    int changed = consumed;
    for (unsigned i = 0; !changed && i < 4; ++i) {
        const uint8_t *field = packet + 4*i;
        unsigned value = field[0] | field[1] << 8 | field[2] << 16 | (unsigned)field[3] << 24;
        changed = value != (unsigned)original[i] || packet[16+2*i] || packet[17+2*i];
    }
    motion_publish_status(0);
    if (changed) TIME(0x3fcc31f8) = now;
    else enabled = 0;
finish:
    if (guard != GUARD) __stack_chk_fail();
    return enabled;
}
