/* Convert mapped sensor readings, then drain the queued axis deltas with saturation. */
#include <stdint.h>

/* 0x4202d0d0. Round signed sensor samples using the axis calibration divisor. */
int sub_4202d0d0(const uint8_t *ctx, const uint8_t *report, unsigned axis)
{
    const uint8_t *map = (const uint8_t *)0x3c057504 + 2 * (axis % 3);
    unsigned source = map[0];
    int direction = (int8_t)map[1];
    report += 2 * source + (axis < 3 ? 6 : 0);
    int sample = (int16_t)(report[0] | (report[1] << 8));
    if (axis < 3)
        sample -= ((const int16_t *)(ctx + 216))[source];
    int divisor = ((const int *)(ctx + (axis < 3 ? 224 : 236)))[source];
    int64_t product = (int64_t)(direction * sample) * (axis < 3 ? 0xe4840 : 4000000);
    int64_t scaled = (product < 0 ? -product : product) + divisor / 2;
    scaled /= divisor;
    if (product < 0)
        scaled = -scaled;
    if (scaled > INT32_MAX)
        return INT32_MAX;
    if (scaled < INT32_MIN)
        return INT32_MIN;
    return scaled;
}

static int limit_axis(int64_t value)
{
    if (value > 0x40000000)
        return 0x40000000;
    if (value < -0x40000000)
        return -0x40000000;
    return value;
}

/* 0x42036164. Start the time window only for movement on the first pair. */
void sub_42036164(uint8_t *state, int16_t x, int16_t y, int16_t z, int16_t w,
                  uint64_t now, unsigned window)
{
    int *axis = (int *)(state + 4);
    axis[0] = limit_axis((int64_t)axis[0] + x);
    axis[1] = limit_axis((int64_t)axis[1] + y);
    axis[2] = limit_axis((int64_t)axis[2] + z);
    axis[3] = limit_axis((int64_t)axis[3] + w);
    if (window && (x || y)) {
        uint64_t *deadline = (uint64_t *)(state + 40);
        if (!*deadline)
            deadline[1] = now;
        *deadline = now + window;
    }
}

/* 0x4202cf4c. Reapply axis order, polarity and calibration before packing. */
void sub_4202cf4c(const uint8_t *ctx, uint8_t *report, unsigned axis, int input)
{
    const uint8_t *map = (const uint8_t *)0x3c057504 + 2 * (axis % 3);
    unsigned source = map[0];
    int divisor = axis < 3 ? 0xe4840 : 4000000;
    int factor = ((const int *)(ctx + (axis < 3 ? 224 : 236)))[source];
    int64_t product = (int64_t)input * factor;
    int64_t units = ((product < 0 ? -product : product) + divisor / 2) / divisor;
    if (product < 0)
        units = -units;
    if (units > INT32_MAX)
        units = INT32_MAX;
    if (units < INT32_MIN)
        units = INT32_MIN;
    uint32_t value = (uint32_t)units * (int8_t)map[1];
    if (axis < 3)
        value += ((const int16_t *)(ctx + 216))[source];
    int sample = (int)value;
    if (sample > INT16_MAX)
        sample = INT16_MAX;
    if (sample < INT16_MIN)
        sample = INT16_MIN;
    report += 2 * source + (axis < 3 ? 6 : 0);
    report[0] = sample;
    report[1] = (uint16_t)sample >> 8;
}

/* 0x42036448. Clamp both the queued sum and the transfer to the long-lived accumulator. */
void sub_42036448(uint8_t *state)
{
    int x = 0, y = 0;
    for (unsigned i = 0; i < state[184]; ++i) {
        const int16_t *pair = (const int16_t *)(state + 56 + i * 16);
        x += pair[0];
        y += pair[1];
    }
    state[184] = 0;
    int *axis = (int *)(state + 4);
    axis[0] = limit_axis((int64_t)axis[0] + x);
    axis[1] = limit_axis((int64_t)axis[1] + y);
    for (unsigned i = 0; i < 4; ++i) {
        axis[i + 4] = limit_axis((int64_t)axis[i] + axis[i + 4]);
        axis[i] = 0;
        ((unsigned *)(state + 40))[i] = 0;
    }
}

/* 0x4200c920. Determine the aligned prefix needed by a short-period alternative. */
unsigned sub_4200c920(const uint8_t *entry)
{
    if (!(entry[0] & 128) || !(entry[6] || entry[7]) || entry[16])
        return 0;
    unsigned length = *(const uint16_t *)(entry + 12);
    unsigned count = entry[17];
    if (!length || !count)
        return 0;
    const uint8_t *item = *(const uint8_t *const *)(entry + 8);
    item += ((entry[15] >> 3) & 1) + ((entry[15] >> 5) & 1);
    const unsigned *levels = *(const unsigned **)0x3fcd1ba0;
    unsigned minimum = UINT32_MAX;
    for (unsigned i = 0; i < count; ++i, item += entry[19]) {
        unsigned code = *item;
        if (code >= 128) {
            if (levels) {
                code = levels[code - 128];
            } else if (code > 128) {
                uint64_t value = 0x800000;
                for (unsigned step = 128; step < code; ++step)
                    value = (value * 0x112b9) >> 16;
                code = value >> 16;
            }
        }
        if (code < minimum)
            minimum = code;
    }
    if (minimum > 17)
        return 0;
    return length > 64 ? 64 : (length + 3) & ~3u;
}
