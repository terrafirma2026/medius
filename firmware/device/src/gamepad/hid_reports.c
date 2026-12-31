/* Standard HID report decoding and in-place control edits.
 * Arithmetic uses signed 64-bit intermediates in place of Ghidra's split
 * multiply/divide register expressions. Native state layout remains unchanged.
 * Valid mappings originate in sub_4201bbc0: widths <=32, positive spans
 * <=INT32_MAX and at most 512 bits in a report. */
#include "gamepad.h"

#ifndef GAMEPAD_HAT_DIRECTIONS
#define GAMEPAD_HAT_DIRECTIONS ((const uint8_t *)(uintptr_t)0x3c0576c4)
#endif

static uint32_t read_bits(const uint8_t *bytes, uint16_t length,
                           uint16_t offset, unsigned width)
{
    uint32_t value = 0;
    for (unsigned bit = 0; bit < width; ++bit) {
        unsigned position = offset + bit;
        unsigned byte = (position >> 3) & 0x1fff;
        if (byte >= length)
            break;
        if ((bytes[byte] >> (position & 7)) & 1)
            value |= UINT32_C(1) << (bit & 31);
    }
    return value;
}

static void write_bits(uint8_t *bytes, uint16_t length, uint16_t offset,
                       unsigned width, uint32_t value)
{
    for (unsigned bit = 0; bit < width; ++bit) {
        unsigned position = offset + bit;
        unsigned byte = (position >> 3) & 0x1fff;
        if (byte >= length)
            break;
        uint8_t mask = (uint8_t)(1u << (position & 7));
        if ((value >> (bit & 31)) & 1)
            bytes[byte] |= mask;
        else
            bytes[byte] &= (uint8_t)~mask;
    }
}

static int32_t signed_field_value(uint32_t value, const gamepad_axis_field *field)
{
    if (field->bit_width < 32 && field->bit_width) {
        uint32_t mask = (UINT32_C(1) << field->bit_width) - 1;
        if (field->minimum < 0 && (value & (UINT32_C(1) << (field->bit_width - 1))))
            value |= ~mask;
        else
            value &= mask;
    }
    return (int32_t)value;
}

static int32_t clamp_axis(int64_t value, int32_t minimum, int32_t maximum)
{
    if (value < minimum)
        return minimum;
    if (value > maximum)
        return maximum;
    return (int32_t)value;
}

static int32_t normalize_stick(int32_t value, int32_t minimum, int32_t maximum)
{
    int32_t upper_span = (maximum - minimum) / 2;
    int32_t center = maximum - upper_span;
    if (value < center) {
        int32_t span = minimum < center ? center - minimum : 1;
        int64_t magnitude = ((int64_t)(center - value) * 32768 + span / 2) / span;
        return magnitude > 32768 ? -32768 : (int32_t)-magnitude;
    }
    int32_t span = center < maximum ? upper_span : 1;
    int64_t magnitude = ((int64_t)(value - center) * 32767 + span / 2) / span;
    return magnitude > 32767 ? 32767 : (int32_t)magnitude;
}

static int32_t normalize_trigger(int32_t value, int32_t minimum, int32_t maximum)
{
    int32_t span = maximum - minimum;
    int64_t normalized = ((int64_t)(value - minimum) * 65535 + span / 2) / span;
    return clamp_axis(normalized, 0, 65535);
}

static unsigned button_state_bit(unsigned button)
{
    return button < 32 ? button + 32 : button - 21;
}

static int32_t stick_position(const gamepad_axis_field *field, int32_t requested)
{
    int32_t upper_span = (field->maximum - field->minimum) / 2;
    int32_t center = field->maximum - upper_span;
    int64_t product;
    int64_t offset;
    if (requested < 0) {
        product = (int64_t)(center - field->minimum) * requested;
        offset = product < 0 ? -((-product + 16384) / 32768) : (product + 16384) / 32768;
    } else {
        product = (int64_t)upper_span * requested;
        offset = product < 0 ? -((-product + 16383) / 32767) : (product + 16383) / 32767;
    }
    int32_t narrow = clamp_axis(offset, INT32_MIN, INT32_MAX);
    int32_t positioned = (int32_t)((uint32_t)center + (uint32_t)narrow);
    return clamp_axis(positioned, field->minimum, field->maximum);
}

/* Native entry: 0x4201c41c. Body: 1204 bytes.
 * Native function-byte SHA-256: 5eb3d13cb463e43b70900680eedfad5c5b0186f3c26cc964735a13aa8cf047ee.
 * Native ranges: 0x4201c41c-0x4201c8cf. */
void sub_4201c41c(const gamepad_device *pad, int32_t *state)
{
    /* Round edited state values to values the controller can represent. If an
     * axis exists in both selected reports, the first report supplies its range. */
    for (unsigned i = 0; i < 6; ++i) {
        unsigned axis = pad->hid.axis_order[i];
        if (axis >= 8)
            continue;
        const gamepad_axis_field *field = &pad->hid.reports[0].axes[axis];
        if (!field->bit_width) {
            field = &pad->hid.reports[1].axes[axis];
            if (!field->bit_width)
                continue;
        }
        if (i < 4) {
            int32_t position = stick_position(field, state[i + 2]);
            state[i + 2] = normalize_stick(position, field->minimum, field->maximum);
        } else {
            int32_t span = field->maximum - field->minimum;
            if (pad->hid.axis_order[4] == 2) {
                int32_t upper_span = span / 2;
                span = i == 4 ? upper_span : span - upper_span;
            }
            if (!span) {
                state[i + 2] = 0;
                continue;
            }
            int64_t rounded = ((int64_t)span * state[i + 2] + 32767) / 65535;
            int32_t position = clamp_axis(rounded, 0, span);
            state[i + 2] = normalize_trigger(position, 0, span);
        }
    }
}

/* Native entry: 0x4202a3f8. Body: 1538 bytes.
 * Native function-byte SHA-256: 1705e7f84a2d22b4c66505327c133415333e09b3d5b2a9675deddaaec7083c1a.
 * Native ranges: 0x4202a3f8-0x4202a9f9. */
int sub_4202a3f8(gamepad_device *pad, const uint8_t *bytes, uint32_t report_length,
                 int32_t *state)
{
    uint16_t length = (uint16_t)report_length;
    if (!pad->hid.report_count)
        return -1;
    int selected = 0;
    if (pad->hid.reports[0].report_id) {
        if (length && bytes[0] == pad->hid.reports[0].report_id) {
            selected = 0;
        } else {
            if (pad->hid.report_count == 1)
                return -1;
            uint8_t second_id = pad->hid.reports[1].report_id;
            if (second_id && (!length || second_id != bytes[0]))
                return -1;
            selected = 1;
        }
    }
    gamepad_report_map *report = &pad->hid.reports[selected];
    if (length < report->byte_length)
        return -1;
    uint64_t buttons = 0;
    for (unsigned i = 0; i < 36; ++i) {
        const gamepad_button_field *field = &report->buttons[i];
        if (field->bit_width && read_bits(bytes, length, field->bit_offset, field->bit_width))
            buttons |= UINT64_C(1) << button_state_bit(i);
    }
    const gamepad_axis_field *hat = &report->axes[8];
    if (hat->bit_width) {
        int32_t value = signed_field_value(read_bits(bytes, length, hat->bit_offset, hat->bit_width), hat);
        if (value >= hat->minimum && value <= hat->maximum) {
            int index = (value - hat->minimum) * 8 / (hat->maximum - hat->minimum + 1);
            buttons |= (uint64_t)GAMEPAD_HAT_DIRECTIONS[index] << 11;
        } else {
            report->hat_fallback = (uint32_t)value;
        }
    }
    gamepad_report_caps caps = sub_4202a2c8(pad, selected);
    state[0] = (int32_t)(((uint32_t)state[0] & ~caps.buttons_low) | (uint32_t)buttons);
    state[1] = (int32_t)(((uint32_t)state[1] & ~caps.buttons_high) | (uint32_t)(buttons >> 32));
    for (unsigned i = 0; i < 6; ++i) {
        unsigned axis = pad->hid.axis_order[i];
        if (axis >= 8)
            continue;
        const gamepad_axis_field *field = &report->axes[axis];
        if (!field->bit_width)
            continue;
        int32_t value = signed_field_value(read_bits(bytes, length, field->bit_offset, field->bit_width), field);
        value = clamp_axis(value, field->minimum, field->maximum);
        if (i < 4) {
            state[i + 2] = normalize_stick(value, field->minimum, field->maximum);
        } else if (pad->hid.axis_order[4] == 2) {
            int32_t half_span = (field->maximum - field->minimum) / 2;
            int32_t center = field->maximum - half_span;
            if (i == 4) {
                state[6] = value <= center ? 0 : normalize_trigger(value, center, field->maximum);
            } else {
                state[7] = value >= center ? 0 : normalize_trigger(center - value, 0, center - field->minimum);
                return selected;
            }
        } else {
            state[i + 2] = normalize_trigger(value, field->minimum, field->maximum);
        }
    }
    return selected;
}

/* Native entry: 0x4202a9fc. Body: 1686 bytes.
 * Native function-byte SHA-256: 9d4d43cbb2f8a6ce8696885a6f645de64ae8eb9b81ee9e4dedbf5ca8ce90cab5.
 * Native ranges: 0x4202a9fc-0x4202b091. */
void sub_4202a9fc(const gamepad_device *pad, int report_index, uint8_t *bytes,
                 uint32_t report_length, const int32_t *previous, const int32_t *next)
{
    uint16_t length = (uint16_t)report_length;
    if (report_index < 0 || report_index >= pad->hid.report_count || report_index >= 2)
        return;
    const gamepad_report_map *report = &pad->hid.reports[report_index];
    if (length < report->byte_length)
        return;
    uint64_t old_buttons = ((uint64_t)(uint32_t)previous[1] << 32) | (uint32_t)previous[0];
    uint64_t new_buttons = ((uint64_t)(uint32_t)next[1] << 32) | (uint32_t)next[0];
    uint64_t changed = old_buttons ^ new_buttons;
    if (changed) {
        for (unsigned i = 0; i < 36; ++i) {
            const gamepad_button_field *field = &report->buttons[i];
            uint64_t mask = UINT64_C(1) << button_state_bit(i);
            if (field->bit_width && (changed & mask)) {
                uint32_t value = new_buttons & mask ? field->on_maximum : 0;
                write_bits(bytes, length, field->bit_offset, field->bit_width, value);
            }
        }
    }
    const gamepad_axis_field *hat = &report->axes[8];
    if (hat->bit_width && (changed & UINT64_C(0x7800))) {
        unsigned directions = (unsigned)(new_buttons >> 11) & 15;
        if ((directions & 3) == 3)
            directions &= 12;
        if ((directions & 12) == 12)
            directions &= 3;
        uint32_t value = report->hat_fallback;
        for (unsigned i = 0; i < 8; ++i) {
            if (GAMEPAD_HAT_DIRECTIONS[i] == directions) {
                value = (uint32_t)(hat->minimum + (hat->maximum - hat->minimum + 1) * (int)i / 8);
                break;
            }
        }
        write_bits(bytes, length, hat->bit_offset, hat->bit_width, value);
    }
    for (unsigned i = 0; i < 6; ++i) {
        unsigned axis = pad->hid.axis_order[i];
        if (axis >= 8)
            continue;
        const gamepad_axis_field *field = &report->axes[axis];
        if (!field->bit_width || previous[i + 2] == next[i + 2])
            continue;
        int32_t span = field->maximum - field->minimum;
        int32_t upper_span = span / 2;
        int32_t center = field->maximum - upper_span;
        int32_t value;
        if (i < 4) {
            /* The native implementation saturates the offset to int32 before
             * its 32-bit center addition; preserve that wrapping addition. */
            value = stick_position(field, next[i + 2]);
        } else if (pad->hid.axis_order[4] == 2) {
            /* Both triggers edit the same Z field, using both requested values
             * on each pass just as the native function does. */
            int64_t positive = ((int64_t)upper_span * next[6] + 32767) / 65535;
            int64_t negative = ((int64_t)(center - field->minimum) * next[7] + 32767) / 65535;
            int32_t up = clamp_axis(positive, 0, upper_span);
            int32_t down = clamp_axis(negative, 0, center - field->minimum);
            value = center + up - down;
        } else {
            int64_t offset = ((int64_t)span * next[i + 2] + 32767) / 65535;
            value = field->minimum + clamp_axis(offset, 0, span);
        }
        write_bits(bytes, length, field->bit_offset, field->bit_width, (uint32_t)value);
    }
}
