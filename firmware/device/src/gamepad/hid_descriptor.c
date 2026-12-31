/* Standard HID descriptor recovery. No assembly, embedded native instructions,
 * or binary replacement. The native parser's fixed limits and rejection rules
 * are retained: four global pushes, 40 local usages, 16 report summaries,
 * at most 512 report bits, and two selected input reports.
 * Physical/unit/delimiter items are ignored by the native implementation. */
#include "gamepad.h"

static bool parse_failure(gamepad_hid_parser *parser)
{
    parser->error = 1;
    return false;
}

static void append_usage(gamepad_hid_parser *parser, uint16_t page,
                         uint16_t first, uint16_t last, uint8_t explicit_page)
{
    if (parser->usage_count < 40) {
        gamepad_hid_usage *usage = &parser->usages[parser->usage_count++];
        usage->page = page;
        usage->first = first;
        usage->last = last;
        usage->explicit_page = explicit_page;
    }
}

static gamepad_report_map *selected_report(gamepad_hid_map *map, uint8_t id)
{
    if (!map || !map->report_count)
        return NULL;
    gamepad_report_map *report = NULL;
    if (map->reports[0].report_id == id)
        report = &map->reports[0];
    if (map->report_count != 1 && map->reports[1].report_id == id)
        report = &map->reports[1];
    return report;
}

static void update_byte_length(gamepad_report_map *report, uint32_t end_bit)
{
    uint8_t bytes = (uint8_t)((end_bit + 7) >> 3);
    if (report->byte_length < bytes)
        report->byte_length = bytes;
}

/* Convert recognized usages to the native capability bit numbers.
 * Button 1..32 => 0..31; D-pad up/down/right/left => 32/33/35/34;
 * Generic Desktop X..Rz => 36..41; Simulation accelerator/brake => 42/43;
 * hat switch => 44. */
static int usage_control(uint16_t page, uint16_t usage)
{
    if (page == 9)
        return (uint16_t)(usage - 1) < 32 ? (int)usage - 1 : -1;
    if (page == 2)
        return usage == 0xc4 ? 42 : usage == 0xc5 ? 43 : -1;
    if (page != 1)
        return -1;
    if ((uint16_t)(usage - 0x30) < 6)
        return usage - 12;
    switch (usage) {
    case 0x39: return 44;
    case 0x90: return 32;
    case 0x91: return 33;
    case 0x92: return 35;
    case 0x93: return 34;
    default: return -1;
    }
}

static void add_capability(gamepad_hid_summary *summary, unsigned control)
{
    if (control < 32)
        summary->buttons_low |= UINT32_C(1) << control;
    else
        summary->buttons_high |= UINT32_C(1) << (control - 32);
}

static void map_input(gamepad_hid_parser *parser, gamepad_hid_summary *summary,
                      gamepad_report_map *report, uint32_t first_bit)
{
    const gamepad_hid_globals *globals = &parser->globals;
    uint32_t width = globals->report_size;
    uint32_t remaining = globals->report_count;
    if (width - 1 >= 32 || !parser->usage_count || !remaining)
        return;
    uint8_t usage_index = 0;
    uint16_t usage_value = parser->usages[0].first;
    uint32_t position = first_bit;
    uint32_t preferred_offset = first_bit;
    do {
        uint32_t end_bit = position + width;
        if (end_bit > 512)
            break;
        int control = usage_control(parser->usages[usage_index].page, usage_value);
        if (control >= 0 && control < 36 && width < 9) {
            add_capability(summary, (unsigned)control);
            if (report) {
                gamepad_button_field *field = &report->buttons[control];
                if (!field->bit_width || preferred_offset <= field->bit_offset) {
                    uint32_t maximum = (UINT32_C(1) << width) - 1;
                    if (globals->logical_maximum_raw && globals->logical_maximum_raw < maximum)
                        maximum = globals->logical_maximum_raw;
                    field->bit_offset = (uint16_t)position;
                    field->bit_width = (uint8_t)width;
                    field->on_maximum = (uint8_t)maximum;
                    update_byte_length(report, end_bit);
                }
            }
        } else if (control >= 36) {
            int32_t minimum = globals->logical_minimum;
            int32_t maximum;
            if (minimum < 0) {
                maximum = globals->logical_maximum;
                if (width != 32) {
                    int32_t limit = (int32_t)(UINT32_C(1) << (width - 1));
                    if (minimum < -limit)
                        minimum = -limit;
                    if (maximum > limit - 1)
                        maximum = limit - 1;
                }
                /* The native mapping requires a signed-32-bit span. */
                if (minimum >= maximum || (int64_t)maximum - minimum > INT32_MAX || control == 44)
                    goto next_usage;
            } else {
                uint64_t limit = width == 32 ? UINT32_MAX : (UINT32_C(1) << width) - 1;
                uint64_t raw = globals->logical_maximum_raw;
                if (raw > limit)
                    raw = limit;
                if (raw > INT32_MAX || (uint32_t)minimum >= raw)
                    goto next_usage;
                maximum = (int32_t)raw;
                if (control == 44) {
                    uint32_t span = (uint32_t)(maximum - minimum);
                    if (width > 16 || (span != 3 && ((span + 1) & 7) != 0))
                        goto next_usage;
                    if (minimum == 0 && (int32_t)((UINT32_C(1) << width) - 1) <= maximum)
                        goto next_usage;
                }
            }
            add_capability(summary, (unsigned)control);
            if (report) {
                gamepad_axis_field *field = &report->axes[control - 36];
                if (!field->bit_width || preferred_offset <= field->bit_offset) {
                    field->minimum = minimum;
                    field->maximum = maximum;
                    field->bit_offset = (uint16_t)position;
                    field->bit_width = (uint8_t)width;
                    field->reserved = 0;
                    if (control == 44)
                        report->hat_fallback = minimum < 1 ? (uint32_t)maximum + 1 : 0;
                    update_byte_length(report, end_bit);
                }
            }
        }
next_usage:
        position = end_bit;
        if (usage_value < parser->usages[usage_index].last) {
            ++usage_value;
        } else if ((unsigned)usage_index + 1 < parser->usage_count) {
            usage_value = parser->usages[++usage_index].first;
        } else {
            /* Preserve the first binding when HID repeats the final usage. */
            preferred_offset = UINT32_MAX;
        }
    } while (--remaining);
}

/* Native entry: 0x4201bbc0. Body: 2137 bytes.
 * Native function-byte SHA-256: fb41d2625fe6bb34b6f3ffd15534245ecc9c24dbadd64ff72bb646d2ef5b78c2.
 * Native ranges: 0x4201bbc0-0x4201bea6 0x4201bea9-0x4201c41a. */
bool sub_4201bbc0(gamepad_hid_parser *parser, const uint8_t *descriptor,
                 uint32_t length, gamepad_hid_map *mapping)
{
    parser->summary_count = 0;
    rom_memset(parser, 0, 0x1d8);
    parser->descriptor_address = (uint32_t)(uintptr_t)descriptor;
    parser->descriptor_length = (uint16_t)length;
    int16_t depth = 0;
    int16_t application_depth = 0;
    bool in_gamepad_application = false;
    for (;;) {
        parser->usage_count = 0;
        parser->range_flags = 0;
        for (;;) {
            if (parser->error)
                return parse_failure(parser);
            uint32_t cursor = parser->cursor;
            if (cursor >= length) {
                parser->error = cursor != length;
                return cursor == length;
            }
            uint8_t prefix = descriptor[cursor];
            if (prefix == 0xfe) {
                if (length <= cursor + 1) {
                    parser->error = cursor != length;
                    return cursor == length;
                }
                parser->cursor = cursor + descriptor[cursor + 1] + 3;
                continue;
            }
            unsigned size = prefix & 3;
            if (size == 3)
                size = 4;
            uint32_t next = cursor + size + 1;
            if (length < next)
                return parse_failure(parser);
            uint32_t value = 0;
            for (unsigned i = 0; i < size; ++i)
                value |= (uint32_t)descriptor[cursor + 1 + i] << (8 * i);
            int32_t signed_value = size == 1 ? (int8_t)value :
                                   size == 2 ? (int16_t)value : (int32_t)value;
            parser->cursor = next;
            uint8_t tag = prefix & 0xfc;
            uint16_t page = size == 4 ? (uint16_t)(value >> 16) : parser->globals.usage_page;
            uint16_t usage = (uint16_t)value;
            uint8_t explicit_page = size == 4;
            switch (tag) {
            case 0x04: parser->globals.usage_page = usage; continue;
            case 0x14: parser->globals.logical_minimum = signed_value; continue;
            case 0x24:
                parser->globals.logical_maximum_raw = value;
                parser->globals.logical_maximum = signed_value;
                continue;
            case 0x74: parser->globals.report_size = value; continue;
            case 0x94: parser->globals.report_count = value; continue;
            case 0x84:
                parser->globals.report_id = (uint8_t)value;
                parser->has_report_ids = 1;
                if (value - 1 > 254)
                    return parse_failure(parser);
                continue;
            case 0xa4:
                if (parser->stack_depth >= 4)
                    return parse_failure(parser);
                rom_memcpy(&parser->global_stack[parser->stack_depth++], &parser->globals, 24);
                continue;
            case 0xb4:
                if (!parser->stack_depth)
                    return parse_failure(parser);
                rom_memcpy(&parser->globals, &parser->global_stack[--parser->stack_depth], 24);
                continue;
            case 0x08:
                append_usage(parser, page, usage, usage, explicit_page);
                length = parser->descriptor_length;
                continue;
            case 0x18:
                parser->range_page = page;
                parser->range_first = usage;
                parser->range_explicit_page = explicit_page;
                parser->range_flags |= 1;
                break;
            case 0x28:
                parser->range_last = usage;
                parser->range_flags |= 2;
                break;
            default:
                if ((prefix & 0x0c) != 0)
                    continue;
                goto main_item;
            }
            if (parser->range_flags == 3) {
                if (parser->range_first <= parser->range_last) {
                    append_usage(parser, parser->range_page, parser->range_first,
                                 parser->range_last, parser->range_explicit_page);
                    length = parser->descriptor_length;
                }
                parser->range_flags = 0;
            }
            continue;
main_item:
            /* An implicit usage page is resolved at the main item, allowing a
             * global Usage Page item to appear after its local Usage items. */
            for (unsigned i = parser->usage_count; i; --i) {
                gamepad_hid_usage *local = &parser->usages[i - 1];
                if (!local->explicit_page) {
                    if (local->page == parser->globals.usage_page)
                        break;
                    local->page = parser->globals.usage_page;
                }
            }
            parser->main_tag = tag;
            parser->main_value = value;
            if (tag == 0xa0) {
                ++depth;
                if (!application_depth && value == 1 && parser->usage_count) {
                    const gamepad_hid_usage *last = &parser->usages[parser->usage_count - 1];
                    if (last->page == 1 && (uint16_t)(last->last - 4) < 2) {
                        in_gamepad_application = true;
                        application_depth = depth;
                    }
                }
            } else if (tag == 0xc0) {
                in_gamepad_application = in_gamepad_application && depth != application_depth;
                if (depth)
                    --depth;
            } else if (tag == 0x80) {
                gamepad_report_map *report = selected_report(mapping, parser->globals.report_id);
                unsigned index;
                for (index = 0; index < parser->summary_count; ++index)
                    if (parser->summaries[index].report_id == parser->globals.report_id)
                        break;
                if (index == parser->summary_count) {
                    if (index == 16)
                        break;
                    gamepad_hid_summary *summary = &parser->summaries[index];
                    rom_memset(summary, 0, sizeof(*summary));
                    summary->bit_length = parser->globals.report_id ? 8 : 0;
                    summary->report_id = parser->globals.report_id;
                    ++parser->summary_count;
                }
                gamepad_hid_summary *summary = &parser->summaries[index];
                uint32_t first_bit = summary->bit_length;
                uint64_t end_bit = (uint64_t)parser->globals.report_size * parser->globals.report_count + first_bit;
                summary->bit_length = end_bit > 512 ? UINT16_MAX : (uint16_t)end_bit;
                /* Only Data, Variable, Absolute controls contribute mappings. */
                if (in_gamepad_application && (!mapping || report) && (value & 7) == 2)
                    map_input(parser, summary, report, first_bit);
                length = parser->descriptor_length;
            }
            break;
        }
    }
}

/* Native entry: 0x4201bb24. Body: 153 bytes.
 * Native function-byte SHA-256: e7380b44b421e1222ceef12909205567351b4140ca5dcaef2e6b3bc440e37283.
 * Native ranges: 0x4201bb24-0x4201bbbc. */
int sub_4201bb24(const gamepad_hid_parser *parser, int excluded,
                 int8_t axis_weight, int8_t button_weight)
{
    int best = -1;
    int best_score = 0;
    for (unsigned i = 0; i < parser->summary_count && i < 16; ++i) {
        const gamepad_hid_summary *report = &parser->summaries[i];
        if ((int)i == excluded || report->bit_length > 512 ||
            (parser->has_report_ids && !report->report_id))
            continue;
        unsigned axes = (report->buttons_high >> 4 & 0xff) << 4;
        uint64_t buttons = ((uint64_t)(report->buttons_high & 0xfffff00f) << 32) | report->buttons_low;
        int score = rom___popcountdi2((uint64_t)axes << 32) * axis_weight +
                    rom___popcountdi2(buttons) * button_weight;
        if (best_score < score) {
            best_score = score;
            best = (int)i;
        }
    }
    return best;
}
