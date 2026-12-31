/* Medius v3.4.7 device — HID report descriptor metadata decoding. */
#include "../include/types.h"

/* HID decoder reconstruction utilities: inline portions of0x42024ce0, not
 * additional native entries. State grouping names the original scalar roles;
 * it does not claim original source boundaries or an original stack layout. */
typedef struct HidDecoderState {
    unsigned int usage_values[16];
    unsigned short cached_bit_offsets[16];
    unsigned char cached_report_ids[16],field_report_ids[12],clamp_report_ids[16];
    unsigned int usage_value_count,has_wide_usage,has_usage_range,usage_minimum,usage_maximum;
    unsigned int usage_page,report_size_bits,report_count_byte,report_count_word;
    unsigned int logical_minimum,logical_maximum,report_id,bit_offset,has_report_ids,cached_report_count;
    unsigned int axis_report_ids[4],button_report_id,primary_bit_length;
    unsigned int keyboard_selected,keyboard_report_id,keyboard_bit_length,keyboard_bitmap_key_total,keyboard_ranges_overflow;
    unsigned int consumer_selected,consumer_report_id,consumer_bit_length;
    unsigned int part_count,parts_count_changed;
    HidUnsupportedParts parts;
} HidDecoderState;

/* Preserve the native signed extension of one- and two-byte logical values. */
static __attribute__((always_inline)) inline unsigned int hid_sign_extend_item_value(
    unsigned int value,unsigned int width)
{
    if (width == 1)
        return (unsigned int)(int)(signed char)value;
    if (width == 2)
        return (unsigned int)(int)(short)value;
    return value;
}

/* Save the old report offset, then restore a cached LOW8 report ID or bit8. */
static __attribute__((always_inline)) inline void hid_select_report_offset(
    HidDecoderState *state,unsigned int next_report_id)
{
    unsigned int slot = 0;
    while (slot != state->cached_report_count && state->cached_report_ids[slot] != state->report_id)
        ++slot;
    if (slot != state->cached_report_count) {
        state->cached_bit_offsets[slot] = (unsigned short)state->bit_offset;
    } else if (state->cached_report_count != 16) {
        state->cached_report_ids[slot] = (unsigned char)state->report_id;
        state->cached_bit_offsets[slot] = (unsigned short)state->bit_offset;
        state->cached_report_count = (unsigned char)(state->cached_report_count + 1U);
    }
    next_report_id = (unsigned char)next_report_id;
    slot = 0;
    while (slot != state->cached_report_count && state->cached_report_ids[slot] != next_report_id)
        ++slot;
    state->bit_offset = slot == state->cached_report_count ? 8 : state->cached_bit_offsets[slot];
    state->report_id = next_report_id;
    state->has_report_ids = 1;
}

/* Account unsupported input bits with native WORD wrap before HALF saturation. */
static __attribute__((always_inline)) inline void hid_account_unsupported_input_bits(
    HidDecoderState *state,unsigned int flags)
{
    bool constant = (flags & 1U) != 0;
    bool variable = (flags & 2U) != 0;
    bool relative = (flags & 4U) != 0;
    bool supported = !constant && !state->has_wide_usage &&
        ((variable && relative) ||
         (variable && state->usage_page == 9 && state->report_size_bits == 1) ||
         (!variable && (state->usage_page == 7 || state->usage_page == 12)));
    unsigned int contribution = supported ? 0 : state->report_size_bits * state->report_count_word;
    unsigned int slot = 0;
    while (slot != state->part_count && state->parts.report_ids[slot] != state->report_id)
        ++slot;
    if (slot == state->part_count) {
        if (slot == 16) {
            state->parts.overflow = 1;
            return;
        }
        state->part_count = (unsigned char)(state->part_count + 1U);
        state->parts.report_ids[slot] = (unsigned char)state->report_id;
        state->parts.bits[slot] = 0;
        state->parts.first_offset[slot] = 65535;
        state->parts_count_changed = 1;
    }
    if (contribution != 0) {
        if (state->parts.first_offset[slot] == 65535)
            state->parts.first_offset[slot] = (unsigned short)state->bit_offset;
        unsigned int sum = state->parts.bits[slot] + contribution; /* wraps32 before clamp */
        state->parts.bits[slot] = (unsigned short)(sum < 65535U ? sum : 65535U);
    }
}

/* Keep the first axis occurrence and its native per-page publication order. */
static __attribute__((always_inline)) inline void hid_store_first_axis(
    volatile ReportNumericField *axis,HidDecoderState *state,
    unsigned int index,unsigned int offset,unsigned int *x_axis_present,bool is_consumer_page)
{
    unsigned int present = index == 0 ? *x_axis_present : axis->enabled;
    if (present != 0)
        return;
    axis->bit_offset = (unsigned short)offset;
    if (is_consumer_page) {
        axis->width = (unsigned char)state->report_size_bits;
        axis->enabled = 1;
        state->axis_report_ids[index] = state->report_id;
        axis->minimum = (int)state->logical_minimum;
        axis->maximum = (int)state->logical_maximum;
    } else {
        axis->minimum = (int)state->logical_minimum;
        axis->width = (unsigned char)state->report_size_bits;
        axis->enabled = 1;
        axis->maximum = (int)state->logical_maximum;
        state->axis_report_ids[index] = state->report_id;
    }
    if (index == 0)
        *x_axis_present = 1;
}

/* Classify buttons, bitmap keys, relative axes and signed vendor bytes. */
static __attribute__((always_inline)) inline void hid_classify_variable_input(
    HidDecoderState *state,volatile HidReportLayout *layout,
    unsigned int flags,unsigned int *x_axis_present)
{
    unsigned int size = state->report_size_bits, count = state->report_count_byte;
    unsigned int page = state->usage_page;
    if (page == 9 && size == 1) {
        if (layout->button_count == 0) {
            state->button_report_id = state->report_id;
            layout->button_bit_offset = (unsigned short)state->bit_offset;
            layout->button_count = (unsigned char)count;
        }
        return;
    }
    if (page == 7 && size == 1) {
        unsigned int usage = state->has_usage_range ? (unsigned short)state->usage_minimum :
            state->usage_value_count != 0 ? (unsigned short)state->usage_values[0] : 0;
        bool modifier = (unsigned short)(usage - 224U) < 8;
        if (!modifier)
            state->keyboard_bitmap_key_total += count;
        if (state->keyboard_selected != 0 && state->keyboard_report_id != state->report_id)
            return;
        if (modifier) {
            if (layout->keyboard.modifier_width == 0) {
                layout->keyboard.modifier_bit_offset = (unsigned short)state->bit_offset;
                layout->keyboard.modifier_width = (unsigned char)count;
            }
        } else {
            unsigned int group = layout->keyboard.range_count;
            if (group >= 8) {
                state->keyboard_ranges_overflow = 1;
            } else {
                layout->keyboard.ranges[group].bit_offset = (unsigned short)state->bit_offset;
                layout->keyboard.ranges[group].count = (unsigned short)count;
                layout->keyboard.ranges[group].usage_base = (unsigned short)usage;
                layout->keyboard.range_count = (unsigned char)(group + 1U);
                layout->keyboard.bitmap_mode = 1;
            }
        }
        state->keyboard_selected = 1;
        state->keyboard_report_id = state->report_id;
        return;
    }
    if ((flags & 4U) != 0 && (page == 1 || page == 12)) {
        unsigned int offset = state->bit_offset;
        if (state->usage_value_count != 0) {
            for (unsigned int field = 0; field != count; ++field) {
                unsigned int usage = state->usage_values[field < state->usage_value_count ? field : state->usage_value_count - 1U];
                if (page == 1) {
                    if (usage == 0x30)
                        hid_store_first_axis(&layout->axes[0], state, 0, offset, x_axis_present, false);
                    else if (usage == 0x31)
                        hid_store_first_axis(&layout->axes[1], state, 1, offset, x_axis_present, false);
                    else if (usage == 0x38)
                        hid_store_first_axis(&layout->axes[2], state, 2, offset, x_axis_present, false);
                    else if (usage == 0x000c0238U)
                        hid_store_first_axis(&layout->axes[3], state, 3, offset, x_axis_present, false);
                } else if (usage == 0x238 || usage == 0x000c0238U) {
                    hid_store_first_axis(&layout->axes[3], state, 3, offset, x_axis_present, true);
                }
                offset = (unsigned short)(offset + size);
            }
        }
        return;
    }
    if (size == 8 && (int)state->logical_minimum < 0 && page >= 0xff00U) {
        unsigned int offset = state->bit_offset;
        for (unsigned int field = 0; field != count; ++field) {
            unsigned int index = layout->byte_clamp_count;
            if (index >= 2)
                break;
            if ((offset & 7U) == 0) {
                layout->byte_clamps[index].byte_offset = (unsigned short)(offset >> 3);
                layout->byte_clamps[index].minimum = (short)state->logical_minimum;
                state->clamp_report_ids[index] = (unsigned char)state->report_id;
                layout->byte_clamps[index].maximum = (short)state->logical_maximum;
                layout->byte_clamp_count = (unsigned char)(index + 1U);
            }
            offset = (unsigned short)(offset + 8U);
        }
    }
}

/* Retain the first eligible keyboard/consumer array and its report selection. */
static __attribute__((always_inline)) inline void hid_classify_array_input(
    HidDecoderState *state,volatile HidReportLayout *layout)
{
    if (state->usage_page == 7) {
        if (layout->keyboard.key_count != 0 ||
            (state->keyboard_selected && state->keyboard_report_id != state->report_id))
            return;
        layout->keyboard.key_bit_offset = (unsigned short)state->bit_offset;
        layout->keyboard.key_count = (unsigned char)state->report_count_byte;
        layout->keyboard.key_width = (unsigned char)state->report_size_bits;
        unsigned short minimum = state->has_usage_range ? (unsigned short)state->usage_minimum : 0;
        unsigned short maximum = state->has_usage_range ? (unsigned short)state->usage_maximum : 0;
        state->keyboard_report_id = state->report_id;
        state->keyboard_selected = 1;
        layout->keyboard.usage_minimum = minimum;
        layout->keyboard.usage_maximum = maximum;
    } else if (state->usage_page == 12) {
        if (layout->consumer.count != 0 ||
            (state->consumer_selected && state->consumer_report_id != state->report_id))
            return;
        layout->consumer.bit_offset = (unsigned short)state->bit_offset;
        layout->consumer.count = (unsigned char)state->report_count_byte;
        layout->consumer.width = (unsigned char)state->report_size_bits;
        unsigned short minimum = state->has_usage_range ? (unsigned short)state->usage_minimum : 0;
        unsigned short maximum = state->has_usage_range ? (unsigned short)state->usage_maximum : 0;
        state->consumer_report_id = state->report_id;
        layout->consumer_usage_minimum = minimum;
        layout->consumer_usage_maximum = maximum;
        state->consumer_selected = 1;
    }
}

/* Classify input, append generic fields and advance the wrapping bit offset. */
static __attribute__((always_inline)) inline bool hid_process_input_item(
    HidDecoderState *state,volatile HidReportLayout *layout,unsigned int flags)
{
    if (state->report_size_bits == 0)
        return false;
    hid_account_unsupported_input_bits(state, flags);
    unsigned int x_axis_present = layout->axes[0].enabled;
    bool constant = (flags & 1U) != 0;
    bool variable = (flags & 2U) != 0;
    bool relative = (flags & 4U) != 0;
    if (!constant) {
        if (variable)
            hid_classify_variable_input(state, layout, flags, &x_axis_present);
        else
            hid_classify_array_input(state, layout);
    }
    bool rejected = false;
    for (unsigned int field = 0; field != state->report_count_byte; ++field) {
        if (!constant && variable && relative) {
            unsigned int index = layout->field_count;
            if (state->report_size_bits > 32 || index > 11) {
                rejected = true;
                break; /* Specialized writes survive; this field does not advance. */
            }
            layout->fields[index].bit_offset = (unsigned short)state->bit_offset;
            layout->fields[index].width = (unsigned char)state->report_size_bits;
            layout->fields[index].minimum = (int)state->logical_minimum;
            state->field_report_ids[index] = (unsigned char)state->report_id;
            layout->fields[index].maximum = (int)state->logical_maximum;
            layout->field_count = (unsigned char)(index + 1U);
        }
        state->bit_offset = (unsigned short)(state->bit_offset + state->report_size_bits);
        if (state->bit_offset > 512) {
            rejected = true;
            break;
        }
    }
    if (x_axis_present != 0 && state->report_id == state->axis_report_ids[0])
        state->primary_bit_length = state->bit_offset;
    if (state->keyboard_selected && state->report_id == state->keyboard_report_id)
        state->keyboard_bit_length = state->bit_offset;
    if (state->consumer_selected && state->report_id == state->consumer_report_id)
        state->consumer_bit_length = state->bit_offset;
    return !rejected;
}

/* Finalize independent keyboard/consumer metadata, then the primary report. */
static __attribute__((always_inline)) inline unsigned int hid_finalize_report_layout(
    HidDecoderState *state,volatile HidReportLayout *layout)
{
    if (state->parts_count_changed)
        state->parts.count = (unsigned char)state->part_count;
    unsigned int keys = layout->keyboard.key_count;
    layout->keyboard.bitmap_key_count = (unsigned short)
        (state->keyboard_bitmap_key_total < 65535U ? state->keyboard_bitmap_key_total : 65535U);
    if (state->keyboard_ranges_overflow) {
        layout->keyboard.enabled = 0;
    } else {
        if (keys == 0)
            keys = layout->keyboard.range_count;
        layout->keyboard.enabled = keys != 0;
        if (keys != 0) {
            layout->keyboard.report_id = state->has_report_ids ? (unsigned char)state->keyboard_report_id : 0;
            unsigned int bits = state->keyboard_bit_length;
            if ((unsigned short)(bits - 1U) > 511 || (bits & 7U) != 0)
                layout->keyboard.enabled = 0;
            else
                layout->keyboard.expected_length = (unsigned short)(bits >> 3);
        }
    }
    unsigned int consumers = layout->consumer.count;
    layout->consumer.enabled = consumers != 0;
    if (consumers != 0) {
        layout->consumer.report_id = state->has_report_ids ? (unsigned char)state->consumer_report_id : 0;
        unsigned int bits = state->consumer_bit_length;
        if (bits == 0 || (bits & 7U) != 0 || bits > 512)
            layout->consumer.enabled = 0;
        else
            layout->consumer.expected_length = (unsigned short)(bits >> 3);
    }
    unsigned int primary_bit_length;
    bool invalid;
    if (state->has_report_ids) {
        if (layout->axes[0].enabled == 0)
            goto invalid_primary;
        layout->report_id = (unsigned char)state->axis_report_ids[0];
        for (unsigned int axis = 1; axis != 4; ++axis) {
            if (layout->axes[axis].enabled != 0 && state->axis_report_ids[axis] != state->axis_report_ids[0])
                layout->axes[axis].enabled = 0;
        }
        if (layout->button_count != 0 && state->button_report_id != state->axis_report_ids[0])
            layout->button_count = 0;
        primary_bit_length = state->primary_bit_length;
        invalid = primary_bit_length == 0;
        unsigned int count = layout->field_count;
        unsigned int vendor_count;
        if (count != 0) {
            unsigned int retained = 0;
            for (unsigned int index = 0; index != count; ++index) {
                if (state->field_report_ids[index] != state->axis_report_ids[0])
                    continue;
                unsigned int header = layout->fields[index].packed;
                unsigned int minimum = (unsigned int)layout->fields[index].minimum;
                layout->fields[retained].packed = header;
                unsigned int maximum = (unsigned int)layout->fields[index].maximum;
                layout->fields[retained].minimum = (int)minimum;
                layout->fields[retained].maximum = (int)maximum;
                retained = (unsigned char)(retained + 1U);
            }
            vendor_count = layout->byte_clamp_count;
            layout->field_count = (unsigned char)retained;
            invalid |= retained == 0;
        } else {
            vendor_count = layout->byte_clamp_count;
            if (vendor_count == 0)
                goto invalid_primary;
            invalid = true;
        }
        unsigned int retained = 0;
        for (unsigned int index = 0; index != vendor_count; ++index) {
            if (state->clamp_report_ids[index] != state->axis_report_ids[0])
                continue;
            unsigned short offset = layout->byte_clamps[index].byte_offset;
            short minimum = layout->byte_clamps[index].minimum;
            layout->byte_clamps[retained].byte_offset = offset;
            short maximum = layout->byte_clamps[index].maximum;
            layout->byte_clamps[retained].minimum = minimum;
            layout->byte_clamps[retained].maximum = maximum;
            state->clamp_report_ids[retained] = (unsigned char)state->axis_report_ids[0];
            retained = (unsigned char)(retained + 1U);
        }
        layout->byte_clamp_count = (unsigned char)retained;
    } else {
        unsigned int count = layout->field_count;
        primary_bit_length = state->bit_offset;
        invalid = count == 0 || primary_bit_length == 0;
        layout->report_id = 0;
    }
    if (invalid || (primary_bit_length & 7U) != 0)
        goto invalid_primary;
    layout->first_unsupported_bit = 65535;
    unsigned int safe = 0;
    bool matched = false;
    unsigned int part_count = state->parts.count;
    if (part_count != 0) {
        unsigned int id = layout->report_id;
        for (unsigned int slot = 0; slot != part_count; ++slot) {
            if (state->parts.report_ids[slot] != id)
                continue;
            unsigned int first = state->parts.first_offset[slot];
            unsigned int bits = state->parts.bits[slot];
            *(volatile unsigned int *)&layout->unsupported_bits = bits | (first << 16);
            safe = bits == 0;
            matched = true;
            break;
        }
    }
    if (!matched && layout->unsupported_bits == 0)
        safe = (unsigned char)(state->parts.overflow ^ 1U);
    unsigned int bytes = (primary_bit_length >> 3) & 65535U;
    layout->raw_capture_safe = (unsigned char)safe;
    layout->expected_length = (unsigned short)bytes;
    if ((unsigned short)(bytes - 1U) <= 63) {
        layout->enabled = 1;
        return 1;
    }
invalid_primary:
    layout->enabled = 0;
    return 0;
}

/* Native entry: 0x42024ce0. */
/* Original function-byte SHA-256:
 * f20224855823f2f72694535a6e01c406a91a32b47cf8b48d2ba2b3c7eceb6172. */
/* Decode HID short items into the304-byte report layout. Return primary-report
 * validity0/1, independently of keyboard/consumer validity. Clear304 output bytes
 * before checking descriptorNULL, preserving overlap effects; no output NULL or
 * span check is supplied. length is low16. Clear exactly82 bytes of the separate
 * unsupported-part table. Long itemFE, truncated value and Global Push/Pop reject
 * immediately, clearing only primary enabled again; prior field writes survive.
 *
 * Values are unsigned little endian0/1/2/4 bytes. Logical min/max independently
 * sign-extend one/two-byte values. Page narrows16, Size and iteration Count8;
 * retain the full Count WORD for wrapping unsupported-bit multiplication. Local
 * Usage retains first16 values and repeats its last value for extra fields;
 * every four-byte Usage marks wide even after capacity. Either range bound marks
 * range-present; clearing local state retains the two range words. Output,
 * Collection/Feature variants, EndCollection and completed Inputs clear local
 * usage count/wide/range state. Unknown items otherwise leave state unchanged.
 *
 * Report ID saves current offset in an independent16-ID cache, updating existing
 * IDs even at capacity, then restores the new low8 ID offset or defaults to8.
 * Initial implicit ID0 starts at0; explicit ID0 can restore it. Every Input needs
 * nonzero size and finds/adds one of16 unsupported-part IDs, even with Count0.
 * A17th ID latches overflow. Supported relative variable, one-bit Button and
 * Keyboard/Consumer array Inputs contribute zero only when nonconstant and not
 * wide-Usage. Otherwise Size8*Count32 wraps32; add old bits16 with wrap32, then
 * saturate65535. First nonzero contribution records current offset. A later wrap
 * can reduce a saturated count. Unsupported accounting does not block decoding.
 *
 * Nonconstant variables classify the first Button span, keyboard modifiers or up
 * to eight bitmap ranges, first X/Y/wheel/pan occurrences, and up to two aligned
 * signed vendor bytes. Keyboard ID locks on eligible fields including Count0;
 * foreign bitmap fields still add to its wrapping aggregate count. Usage ranges
 * do not synthesize axes. Arrays retain first nonzero-count Keyboard/Consumer
 * span for an eligible ID; zero-count spans can still select the ID. Bounds use
 * range words only when range-present. Each relative variable field additionally
 * appends a generic12-byte entry; Size>32 or entry13 rejects before that field's
 * advance, after specialized writes. All other fields advance too. Each offset
 * advance narrows to16 bits, then rejects values>512. A successful traversal
 * starts each advance at<=512 and adds Size8<=255, so it cannot reach a16-bit
 * wrap. Saved report-ID offsets retain the same bound. Update lengths for
 * matching X/keyboard/consumer IDs before rejecting an aborted Input.
 *
 * Normal finalization publishes saturated bitmap count and independent keyboard /
 * consumer flags/IDs/byte lengths, requiring presence, no keyboard overflow and
 * aligned1..512 bits. Modifier-only data does not enable keyboard. With ID items,
 * X must exist; choose its ID, disable foreign axes/buttons and compact matching
 * generic/vendor entries without clearing their old tails. Without IDs choose0
 * and the current offset, with no X requirement or compaction. A retained generic
 * field and nonzero aligned primary bits are required. Then initialize unsupported
 * offsetFFFF, publish a matched bits/offset pair as one WORD, derive raw-safe from
 * matched bits0 or no-match/no-overflow, and publish length. Only1..64 bytes sets
 * primary enabled and returns1. Error does not roll back independent metadata.
 * No allocation, RTOS, UART, MMIO, notification, report I/O or lifetime guarantee.
 */
unsigned int hid_decode_report_metadata(const unsigned char *descriptor,
    unsigned short descriptor_length,HidReportLayout *output_layout)
{
    memset(output_layout, 0, 304);
    if (descriptor == NULL)
        return 0;
    volatile HidReportLayout *layout = output_layout;
    const volatile unsigned char *bytes = descriptor;
    HidDecoderState state;
    memset(&state.parts, 0, 82);
    state.usage_value_count = state.has_wide_usage = state.has_usage_range = 0;
    state.usage_minimum = state.usage_maximum = state.usage_page = 0;
    state.report_size_bits = state.report_count_byte = state.report_count_word = 0;
    state.logical_minimum = state.logical_maximum = state.report_id = state.bit_offset = 0;
    state.has_report_ids = state.cached_report_count = state.button_report_id = state.primary_bit_length = 0;
    state.axis_report_ids[0] = state.axis_report_ids[1] = state.axis_report_ids[2] = state.axis_report_ids[3] = 0;
    state.keyboard_selected = state.keyboard_report_id = state.keyboard_bit_length = 0;
    state.keyboard_bitmap_key_total = state.keyboard_ranges_overflow = 0;
    state.consumer_selected = state.consumer_report_id = state.consumer_bit_length = 0;
    state.part_count = state.parts_count_changed = 0;
    unsigned int cursor = 0;
    while (cursor < descriptor_length) {
        unsigned int prefix = bytes[cursor];
        if (prefix == 0xfe)
            goto reject;
        unsigned int width = prefix & 3U;
        if (width == 3)
            width = 4;
        unsigned int data_cursor = (unsigned short)(cursor + 1U);
        if (data_cursor + width > descriptor_length)
            goto reject;
        unsigned int value = 0;
        for (unsigned int index = 0; index != width; ++index)
            value |= (unsigned int)bytes[cursor + 1U + index] << (index * 8U);
        unsigned int item = prefix & 0xfcU;
        if (item == 0x74) {
            state.report_size_bits = (unsigned char)value;
        } else if (item == 0x94) {
            state.report_count_byte = (unsigned char)value;
            state.report_count_word = value;
        } else if (item == 0x14) {
            state.logical_minimum = hid_sign_extend_item_value(value, width);
        } else if (item == 0x24) {
            state.logical_maximum = hid_sign_extend_item_value(value, width);
        } else if (item == 0x04) {
            state.usage_page = (unsigned short)value;
        } else if (item == 0x08) {
            if (state.usage_value_count <= 15)
                state.usage_values[state.usage_value_count++] = value;
            state.has_wide_usage |= width == 4;
        } else if (item == 0x18) {
            state.usage_minimum = value;
            state.has_usage_range = 1;
        } else if (item == 0x28) {
            state.usage_maximum = value;
            state.has_usage_range = 1;
        } else if (item == 0x84) {
            hid_select_report_offset(&state, value);
        } else if (item == 0x80) {
            if (state.report_size_bits == 0)
                goto reject; /* Native rejects before rereading Input flag bytes. */
            unsigned int flags = width == 0 ? 0 : bytes[cursor + 1U];
            if (!hid_process_input_item(&state, layout, flags))
                goto reject;
            state.usage_value_count = state.has_wide_usage = state.has_usage_range = 0;
        } else if (item == 0x90 || (item > 0x94 &&
                ((prefix & 0xecU) == 0xa0 || item == 0xc0))) {
            state.usage_value_count = state.has_wide_usage = state.has_usage_range = 0;
        } else if (item > 0x94 && (prefix & 0xecU) == 0xa4) {
            goto reject;
        }
        cursor = (unsigned short)(data_cursor + width);
    }
    return hid_finalize_report_layout(&state, layout);
reject:
    layout->enabled = 0;
    return 0;
}
