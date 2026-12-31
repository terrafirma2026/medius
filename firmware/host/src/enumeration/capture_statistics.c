#include "capture_process.h"

/* The native table at 0x3fcaf540 has 12-byte records. Only the timestamp
 * and sequence fields are accessed here. */
typedef struct {
    uint32_t timestamp;
    uint8_t opaque[6];
    uint16_t sequence;
} CaptureTraceRecord;
_Static_assert(sizeof(CaptureTraceRecord) == 12, "native trace stride");

/* Native entry: 0x4200eae0. SHA-256
 * 6581efab0ba2c5c6e25b90d943728a7b15b2c999164fda0db9607e72004defb3.
 * Native precondition: clock is nonzero. Index increment wraps at eight bits. */
uint32_t sub_4200eae0(uint32_t first, uint32_t last, uint32_t clock, uint32_t speed)
{
    const volatile CaptureTraceRecord *trace = (const volatile CaptureTraceRecord *)0x3fcaf540u;
    uint32_t threshold = speed != 0 ? 1000u : 300u;
    for (;;) {
        first = (first + 1u) & 0xffu;
        if (last < first)
            return 0;
        if (trace[first].sequence > trace[first - 1u].sequence &&
            (trace[first].timestamp - trace[first - 1u].timestamp) / clock < threshold)
            return 1;
    }
}

static uint32_t decode_duration(uint8_t code)
{
    if (code < 128)
        return code;
    uint64_t value = 0x800000u;
    for (uint32_t i = 128; i < code; ++i)
        value = value * 0x112b9u >> 16;
    return (uint32_t)(value >> 16);
}

/* Native entry: 0x4200e958. SHA-256
 * ffc87780b5f67ad8eddd8e0fb8f1e6972b03d5f24c1c5e6d901beddbc066ebf3.
 * Request and phase must already identify a valid native capture row.
 * Duration bytes above 127 use the native fixed-point geometric scale. */
uint32_t sub_4200e958(uint32_t request, uintptr_t phase, int statistic)
{
    const uint8_t *requests = *(uint8_t * volatile *)0x3fcc36c4u;
    uint32_t count = requests[request * 16u + phase + 11u];
    if (count == 0)
        return 12;
    uint32_t capacity = *(volatile uint8_t *)0x3fcc36c9u;
    const uint8_t *records = *(uint8_t * volatile *)0x3fcc36ccu;
    uint32_t row = ((request * 2u + phase) & 0xffffu) * capacity;
    const uint8_t *sample = records + row * 7u + statistic;
    uint32_t maximum = 0;
    for (uint32_t i = 0; i < count; ++i) {
        uint32_t duration = decode_duration(*sample);
        if (duration > maximum)
            maximum = duration;
        sample += 7;
    }
    return maximum < 401 ? maximum + 12u : 0;
}

/* Native entry: 0x4200eb30. SHA-256
 * 9f0af8c6aeaf2527f1fd23555daff57db26ab456c13430f15c74f7b256ce65d1.
 * The previous export incorrectly said void. Native 0x4200ebd0 increments
 * A2 and 0x4200ebfc returns it; the caller tests A10 at 0x4201289e.
 * Native preconditions: count is nonzero and at most 24; output buffers have
 * room for each nonzero input. Halfword fields are at 24, 26 and 28 bytes.
 */
uint32_t sub_4200eb30(const uint8_t *statistics, uint32_t phase,
    uint32_t count, uint16_t *values, uint8_t *flags)
{
    memw();
    uint32_t saved_guard = *(volatile uint32_t *)0x3fcb3174u;
    memw();
    uint8_t near_minimum[24];
    uint32_t minimum = 255;
    for (uint32_t i = 0; i < count; ++i) {
        uint32_t sample = statistics[i];
        if (sample != 0 && sample < minimum)
            minimum = sample;
    }
    for (uint32_t i = 0; i < count; ++i) {
        uint32_t sample = statistics[i];
        near_minimum[i] = sample != 0 && sample <= minimum + 3u;
    }
    const uint16_t *range = (const uint16_t *)(statistics + 24);
    uint32_t output_count = 0;
    for (uint32_t i = 0; i < count; ++i) {
        if (statistics[i] != 0) {
            uint32_t value;
            if (i < 8) {
                value = ((phase & 7u) * range[0] >> 3) + 1u;
            } else {
                value = range[1] +
                    ((uint32_t)(range[2] - range[1] + 1u) * ((phase - 56u) & 15u) >> 4);
            }
            values[output_count] = (uint16_t)value;
            flags[output_count] = near_minimum[i];
            output_count = (output_count + 1u) & 0xffu;
        }
        phase += 7;
    }
    memw();
    memw();
    if (saved_guard != *(volatile uint32_t *)0x3fcb3174u)
        __stack_chk_fail();
    return output_count;
}
