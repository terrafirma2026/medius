#include "hid_runtime.h"
#include <string.h>
#include <limits.h>

static const HidReportCaps *state_caps(const HidInputState *state)
{
    return (const HidReportCaps *)(uintptr_t)state->caps_address;
}

/* Native entry: 0x4203526c. SHA-256: 04fcf82f5abf57cb256a65efdf57b1b8ae61eb91ecf3f93d8d5bafc284ca1c3d. */
void sub_4203526c(HidInputState *state)
{
    for (unsigned axis = 0; axis < 4; ++axis)
        for (unsigned component = 0; component < 4; ++component)
            state->axis_weights[axis][component] = 100;
    for (unsigned button = 0; button < 16; ++button)
        for (unsigned component = 0; component < 4; ++component)
            state->button_weights[button][component] = 100;
    memset(state->axis_history, 0, sizeof(state->axis_history));
}

/* Native entry: 0x420352e4. SHA-256: ee2ec825182f24c07c67d382b127c2b2203ef343a4d9c137a5cd02d24b2fef30.
 * Refresh signed motion limits, using the declared width for degenerate bounds. */
void sub_420352e4(HidInputState *state)
{
    const HidReportCaps *caps = state_caps(state);
    HidAxis axes[4] = {caps->x, caps->y, caps->wheel, caps->pan};
    for (unsigned i = 0; i < 4; ++i) {
        int32_t minimum = axes[i].logical_min, maximum = axes[i].logical_max;
        state->axis_limits[i].present = axes[i].present != 0;
        if (maximum <= minimum) {
            uint8_t width = axes[i].width;
            maximum = minimum = 0;
            if (width) {
                if (width < 32) {
                    uint32_t magnitude = UINT32_C(1) << (width - 1);
                    maximum = (int32_t)(magnitude - 1);
                    minimum = -(int32_t)magnitude;
                } else { maximum = INT32_MAX; minimum = INT32_MIN; }
            }
        }
        state->axis_limits[i].maximum = maximum;
        state->axis_limits[i].minimum = minimum;
    }
}

static int32_t fold_motion(int32_t accumulated, int32_t queued)
{
    int64_t sum = (int64_t)accumulated + queued;
    if (sum < -INT64_C(0x40000000)) return -INT32_C(0x40000000);
    if (sum > INT64_C(0x40000000)) return INT32_C(0x40000000);
    return (int32_t)sum;
}

/* Native entry: 0x42036030. SHA-256: 1db007ad71a60b54be476cb3ac5579540128c8faaab02e92ad8508f2ea25f2af.
 * Bind parsed capabilities without dropping accumulated motion. The native queue
 * has eight records; callers maintain pending_count within that queue capacity.
 */
void sub_42036030(HidInputState *state, const HidReportCaps *caps)
{
    state->caps_address = (uint32_t)(uintptr_t)caps;
    sub_420352e4(state);
    memset(state->motion_timing, 0, sizeof(state->motion_timing));
    int32_t x = 0, y = 0;
    for (unsigned i = 0; i < state->pending_count; ++i) {
        x += state->pending[i].x;
        y += state->pending[i].y;
    }
    state->pending_count = 0;
    state->motion[0] = fold_motion(state->motion[0], x);
    state->motion[1] = fold_motion(state->motion[1], y);
    state->vendor_axis[0] = caps->vendor_count ? 0 : UINT8_MAX;
    state->vendor_axis[1] = caps->vendor_count > 1 ? 1 : UINT8_MAX;
    state->transient_flags = 0;
    memset(state->keyboard_previous, 0, sizeof(state->keyboard_previous));
    memset(state->consumer_previous, 0, sizeof(state->consumer_previous));
}

/* Native entry: 0x42036144. SHA-256: 116e1616d21c6c7b056e02db9cd9818f2df61c39c4df55d2b783270241d0f1e2. */
void sub_42036144(HidInputState *state, const HidReportCaps *caps)
{
    memset(state, 0, sizeof(*state));
    sub_4203526c(state);
    sub_42036030(state, caps);
}

/* Native entry: 0x4039c364. SHA-256: 17b47c643404fbb950fc5c01276b10d79b09595698d48d9cb8e0469d32b65460.
 * Decode keyboard arrays/bitmap spans, preserve the cached key set on boot-array
 * rollover (first array byte 1), merge modifiers, then update the two mask gates.
 * Bitmap usage indices intentionally wrap modulo 256 as in the native routine.
 */
uint8_t sub_4039c364(HidInputState *state, const uint8_t *report, uint32_t length, uint32_t decoded[8], uint32_t filtered[8])
{
    const HidReportCaps *caps = state_caps(state);
    uint32_t start = caps->keyboard_array_bit_offset >> 3;
    bool preserve = !caps->keyboard_bitmap &&
        (caps->keyboard_array_width != 8 || (caps->keyboard_array_bit_offset & 7) ||
         (start < length && report[start] == 1));
    memset(decoded, 0, 32);
    uint8_t usable = caps->keyboard_bitmap;
    if (preserve) {
        memcpy(decoded, state->keyboard_previous, 32);
        decoded[7] &= UINT32_C(0xffffff00);
        usable = 0;
    } else if (!caps->keyboard_bitmap) {
        for (unsigned i = 0; i < caps->keyboard_array_count && start + i < length; ++i) {
            uint8_t key = report[start + i];
            if (key > 1) decoded[key >> 5] |= UINT32_C(1) << (key & 31);
        }
        usable = 1;
    } else {
        for (unsigned i = 0; i < caps->keyboard_span_count && i != 8; ++i) {
            const HidKeyboardSpan *span = &caps->keyboard_spans[i];
            for (uint32_t k = 0; k < span->bit_count; ++k) {
                uint32_t bit = span->bit_offset + k;
                uint32_t byte_offset = (bit >> 3) & 0x1fff;
                if (byte_offset < length && (report[byte_offset] & (1u << (bit & 7)))) {
                    uint32_t key = k + span->first_usage;
                    decoded[(key >> 5) & 7] |= UINT32_C(1) << (key & 31);
                }
            }
        }
    }
    for (unsigned i = 0; i < caps->modifier_count && i != 8; ++i) {
        uint32_t bit = caps->modifiers_bit_offset + i;
        uint32_t byte_offset = (bit >> 3) & 0x1fff;
        if (byte_offset < length && (report[byte_offset] & (1u << (bit & 7))))
            decoded[7] |= UINT32_C(1) << i;
    }
    uint32_t gate_a = UINT32_C(0) - (state->keyboard_flags & 1);
    uint32_t gate_b = UINT32_C(0) - ((state->keyboard_flags >> 1) & 1);
    for (unsigned i = 0; i < 8; ++i) {
        uint32_t previous = state->keyboard_previous[i];
        uint32_t held = (gate_b | state->keyboard_mask_b[i]) & previous;
        uint32_t mask = (~(gate_a | state->keyboard_mask_a[i]) | previous) ^ held;
        filtered[i] = (mask & decoded[i]) ^ held;
        state->keyboard_previous[i] = filtered[i];
    }
    return usable;
}
