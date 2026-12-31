#include "hid_report.h"
#include <string.h>

/* Scratch state records are private; they are not firmware RAM objects. */
typedef struct {
    uint8_t id;
    uint16_t other_bits;
    uint16_t first_other_bit;
} ReportAccounting;
typedef struct { uint8_t id; uint16_t next_bit; } ReportCursor;

static uint32_t read_item(const uint8_t *bytes, unsigned size)
{
    uint32_t value = 0;
    for (unsigned i = 0; i < size; ++i) value |= (uint32_t)bytes[i] << (8 * i);
    return value;
}

static int32_t signed_item(uint32_t value, unsigned size)
{
    if (size && size < 4) {
        unsigned bits = size * 8;
        if (value & (UINT32_C(1) << (bits - 1))) value |= UINT32_MAX << bits;
    }
    return (int32_t)value;
}

static void capture_axis(HidAxis *axis, uint16_t bit, uint8_t width, int32_t minimum, int32_t maximum)
{
    if (!axis->present) {
        axis->bit_offset = bit;
        axis->width = width;
        axis->present = 1;
        axis->logical_min = minimum;
        axis->logical_max = maximum;
    }
}

/* Native entry: 0x420343b8. SHA-256: 02dbab07f9d20c396a7c9c405693759585d4ccf9448f4e12bb3cd4e67a758db1.
 * Parse the firmware's normal mouse, keyboard and consumer input layout.
 * Native constraints are deliberate: long items and PUSH/POP fail, at most 16
 * local usages and report cursors are retained, offsets include the report-ID
 * byte, report fields use byte-truncated SIZE/COUNT, and only mouse success is
 * returned. Keyboard/consumer capability results remain meaningful on return 0.
 * This parser does not implement the separate gamepad parser.
 */
uint32_t sub_420343b8(const uint8_t *descriptor, uint16_t length, HidReportCaps *caps)
{
    ReportAccounting accounting[16] = {0};
    ReportCursor cursors[16] = {0};
    uint32_t usages[16] = {0};
    uint8_t relative_ids[12] = {0}, vendor_ids[2] = {0};
    unsigned accounting_count = 0, cursor_count = 0, usage_count = 0;
    bool accounting_overflow = false, wide_usage = false, range_present = false;
    bool report_ids = false, keyboard_selected = false, consumer_selected = false;
    bool keyboard_span_overflow = false;
    uint32_t usage_page = 0, usage_min = 0, usage_max = 0, full_count = 0;
    int32_t logical_min = 0, logical_max = 0;
    uint8_t width = 0, count = 0, report_id = 0;
    uint8_t x_id = 0, y_id = 0, wheel_id = 0, pan_id = 0, buttons_id = 0;
    uint8_t keyboard_id = 0, consumer_id = 0;
    uint16_t bit = 0, mouse_bits = 0, keyboard_bits = 0, consumer_bits = 0;
    uint32_t bitmap_bits = 0;
    memset(caps, 0, sizeof(*caps));
    if (!descriptor) return 0;

    for (uint32_t position = 0; position < length;) {
        uint8_t prefix = descriptor[position];
        if (prefix == 0xfe) goto failure;
        unsigned size = prefix & 3;
        if (size == 3) size = 4;
        if (position + 1 + size > length) goto failure;
        uint32_t value = read_item(descriptor + position + 1, size);
        uint8_t tag = prefix & 0xfc;
        position = (uint16_t)(position + 1 + size);
        switch (tag) {
        case 0x04: usage_page = (uint16_t)value; break;
        case 0x08:
            if (usage_count < 16) usages[usage_count++] = value;
            wide_usage |= size == 4;
            break;
        case 0x14: logical_min = signed_item(value, size); break;
        case 0x18: range_present = true; usage_min = value; break;
        case 0x24: logical_max = signed_item(value, size); break;
        case 0x28: range_present = true; usage_max = value; break;
        case 0x74: width = (uint8_t)value; break;
        case 0x94: count = (uint8_t)value; full_count = value; break;
        case 0x84: {
            unsigned i;
            for (i = 0; i < cursor_count; ++i) if (cursors[i].id == report_id) break;
            if (i < cursor_count) cursors[i].next_bit = bit;
            else if (cursor_count < 16) {
                cursors[cursor_count].id = report_id;
                cursors[cursor_count++].next_bit = bit;
            }
            report_id = (uint8_t)value;
            bit = 8;
            for (i = 0; i < cursor_count; ++i) {
                if (cursors[i].id == report_id) { bit = cursors[i].next_bit; break; }
            }
            report_ids = true;
            break;
        }
        case 0x80: {
            if (!width) goto failure;
            uint8_t flags = size ? (uint8_t)value : 0;
            bool constant = flags & 1, variable = flags & 2, relative = flags & 4;
            bool keyboard_match = keyboard_selected && keyboard_id == report_id;
            bool consumer_match = consumer_selected && consumer_id == report_id;
            bool semantic = !constant && !wide_usage &&
                ((variable && relative) || (variable && usage_page == 9 && width == 1) ||
                 (!variable && (usage_page == 7 || usage_page == 12)));
            unsigned a;
            for (a = 0; a < accounting_count; ++a) if (accounting[a].id == report_id) break;
            if (a == accounting_count) {
                if (accounting_count == 16) accounting_overflow = true;
                else {
                    accounting[a].id = report_id;
                    accounting[a].first_other_bit = UINT16_MAX;
                    ++accounting_count;
                }
            }
            if (a < accounting_count && !semantic) {
                /* Native multiplication is uint32_t and then saturates at 65535. */
                uint32_t added = (uint32_t)width * full_count;
                if (added) {
                    if (accounting[a].first_other_bit == UINT16_MAX)
                        accounting[a].first_other_bit = bit;
                    uint32_t sum = accounting[a].other_bits + added;
                    accounting[a].other_bits = sum < UINT16_MAX ? (uint16_t)sum : UINT16_MAX;
                }
            }
            if (!constant) {
                if (!variable && (usage_page == 7 || usage_page == 12)) {
                    if (usage_page == 7 && !caps->keyboard_array_count &&
                        (!keyboard_selected || keyboard_id == report_id)) {
                        keyboard_selected = keyboard_match = true;
                        keyboard_id = report_id;
                        caps->keyboard_array_bit_offset = bit;
                        caps->keyboard_array_count = count;
                        caps->keyboard_array_width = width;
                        caps->keyboard_usage_min = range_present ? (uint16_t)usage_min : 0;
                        caps->keyboard_usage_max = range_present ? (uint16_t)usage_max : 0;
                    }
                    if (usage_page == 12 && !caps->consumer_count &&
                        (!consumer_selected || consumer_id == report_id)) {
                        consumer_selected = consumer_match = true;
                        consumer_id = report_id;
                        caps->consumer_bit_offset = bit;
                        caps->consumer_width = width;
                        caps->consumer_count = count;
                        caps->consumer_usage_min = range_present ? (uint16_t)usage_min : 0;
                        caps->consumer_usage_max = range_present ? (uint16_t)usage_max : 0;
                    }
                } else if (variable) {
                    if (usage_page == 9 && width == 1) {
                        if (!caps->button_count) {
                            caps->buttons_bit_offset = bit;
                            caps->button_count = count;
                            buttons_id = report_id;
                        }
                    } else if (usage_page == 7 && width == 1) {
                        uint16_t first_usage = (uint16_t)(range_present ? usage_min : usage_count ? usages[0] : 0);
                        if (!keyboard_selected) {
                            keyboard_selected = true;
                            keyboard_id = report_id;
                        }
                        keyboard_match = keyboard_id == report_id;
                        if ((uint16_t)(first_usage - 0xe0) >= 8) bitmap_bits += count;
                        if (keyboard_match) {
                            if ((uint16_t)(first_usage - 0xe0) < 8) {
                                if (!caps->modifier_count) {
                                    caps->modifiers_bit_offset = bit;
                                    caps->modifier_count = count;
                                }
                            } else {
                                if (caps->keyboard_span_count < 8) {
                                    HidKeyboardSpan *span = &caps->keyboard_spans[caps->keyboard_span_count++];
                                    span->bit_offset = bit;
                                    span->bit_count = count;
                                    span->first_usage = first_usage;
                                    caps->keyboard_bitmap = 1;
                                } else keyboard_span_overflow = true;
                            }
                        }
                    } else if (relative && usage_page == 1) {
                        for (unsigned i = 0; i < count; ++i) {
                            uint32_t usage = usage_count ? usages[i < usage_count ? i : usage_count - 1] : 0;
                            uint16_t field_bit = (uint16_t)(bit + width * i);
                            if (usage == 0x30 && !caps->x.present) {
                                capture_axis(&caps->x, field_bit, width, logical_min, logical_max);
                                x_id = report_id;
                            } else if (usage == 0x31 && !caps->y.present) {
                                capture_axis(&caps->y, field_bit, width, logical_min, logical_max);
                                y_id = report_id;
                            } else if (usage == 0x38 && !caps->wheel.present) {
                                capture_axis(&caps->wheel, field_bit, width, logical_min, logical_max);
                                wheel_id = report_id;
                            } else if (usage == 0xc0238 && !caps->pan.present) {
                                capture_axis(&caps->pan, field_bit, width, logical_min, logical_max);
                                pan_id = report_id;
                            }
                        }
                    } else if (relative && usage_page == 12) {
                        for (unsigned i = 0; i < count; ++i) {
                            uint32_t usage = usage_count ? usages[i < usage_count ? i : usage_count - 1] : 0;
                            if ((usage == 0x238 || usage == 0xc0238) && !caps->pan.present) {
                                capture_axis(&caps->pan, (uint16_t)(bit + width * i), width, logical_min, logical_max);
                                pan_id = report_id;
                            }
                        }
                    } else if (width == 8 && logical_min < 0 && usage_page >= 0xff00) {
                        for (unsigned i = 0; i < count && caps->vendor_count < 2; ++i) {
                            uint16_t field_bit = (uint16_t)(bit + i * 8);
                            if (!(field_bit & 7)) {
                                unsigned v = caps->vendor_count++;
                                caps->vendor[v].byte_offset = field_bit >> 3;
                                caps->vendor[v].logical_min = (int16_t)logical_min;
                                caps->vendor[v].logical_max = (int16_t)logical_max;
                                vendor_ids[v] = report_id;
                            }
                        }
                    }
                }
            }
            /* Only nonconstant relative variables enter the motion field list. */
            for (unsigned i = 0; i < count; ++i) {
                if (!constant && variable && relative) {
                    if (width > 32 || caps->relative_count > 11) goto failure;
                    unsigned r = caps->relative_count++;
                    caps->relative[r].bit_offset = bit;
                    caps->relative[r].width = width;
                    caps->relative[r].logical_min = logical_min;
                    caps->relative[r].logical_max = logical_max;
                    relative_ids[r] = report_id;
                }
                bit = (uint16_t)(bit + width);
                if (bit > 512) goto failure;
            }
            if (caps->x.present && report_id == x_id) mouse_bits = bit;
            if (keyboard_match) keyboard_bits = bit;
            if (consumer_match) consumer_bits = bit;
            wide_usage = range_present = false;
            usage_count = 0;
            break;
        }
        case 0xa4: case 0xb4: goto failure;
        case 0x90: case 0xa0: case 0xb0: case 0xc0:
            wide_usage = range_present = false;
            usage_count = 0;
            break;
        default: break;
        }
    }
    caps->keyboard_bitmap_bits = bitmap_bits < UINT16_MAX ? (uint16_t)bitmap_bits : UINT16_MAX;
    caps->keyboard_valid = !keyboard_span_overflow &&
        (caps->keyboard_array_count || caps->keyboard_span_count);
    if (caps->keyboard_valid) {
        caps->keyboard_report_id = report_ids ? keyboard_id : 0;
        if ((uint16_t)(keyboard_bits - 1) < 512 && !(keyboard_bits & 7))
            caps->keyboard_bytes = keyboard_bits >> 3;
        else caps->keyboard_valid = 0;
    }
    caps->consumer_valid = caps->consumer_count != 0;
    if (caps->consumer_valid) {
        caps->consumer_report_id = report_ids ? consumer_id : 0;
        if (consumer_bits && consumer_bits <= 512 && !(consumer_bits & 7))
            caps->consumer_bytes = consumer_bits >> 3;
        else caps->consumer_valid = 0;
    }
    if (!report_ids) mouse_bits = bit;
    if (report_ids) {
        if (!caps->x.present) goto failure;
        caps->mouse_report_id = x_id;
        if (y_id != x_id) caps->y.present = 0;
        if (wheel_id != x_id) caps->wheel.present = 0;
        if (pan_id != x_id) caps->pan.present = 0;
        if (buttons_id != x_id) caps->button_count = 0;
        unsigned retained = 0;
        for (unsigned i = 0; i < caps->relative_count; ++i)
            if (relative_ids[i] == x_id) caps->relative[retained++] = caps->relative[i];
        caps->relative_count = (uint8_t)retained;
        retained = 0;
        for (unsigned i = 0; i < caps->vendor_count; ++i)
            if (vendor_ids[i] == x_id) caps->vendor[retained++] = caps->vendor[i];
        caps->vendor_count = (uint8_t)retained;
    }
    if (!caps->relative_count || !mouse_bits || (mouse_bits & 7)) goto failure;
    caps->mouse_other_first_bit = UINT16_MAX;
    bool matched = false;
    for (unsigned i = 0; i < accounting_count; ++i) {
        if (accounting[i].id == caps->mouse_report_id) {
            caps->mouse_other_bits = accounting[i].other_bits;
            caps->mouse_other_first_bit = accounting[i].first_other_bit;
            caps->mouse_accounting_complete = accounting[i].other_bits == 0;
            matched = true;
            break;
        }
    }
    if (!matched && !caps->mouse_other_bits) caps->mouse_accounting_complete = !accounting_overflow;
    caps->mouse_bytes = mouse_bits >> 3;
    if ((uint16_t)(caps->mouse_bytes - 1) >= 64) goto failure;
    caps->mouse_valid = 1;
    return 1;
failure:
    caps->mouse_valid = 0;
    return 0;
}
