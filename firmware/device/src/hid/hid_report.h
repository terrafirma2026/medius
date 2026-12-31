#ifndef MEDIUS_C_REPORT_H
#define MEDIUS_C_REPORT_H
#include <stdint.h>
#include <stddef.h>
#include <stdbool.h>

/* Device v3.6.2 RAM layout consumed by the attach and input paths. */
typedef struct {
    uint16_t bit_offset;
    uint8_t width;
    uint8_t present;
    int32_t logical_min;
    int32_t logical_max;
} HidAxis;
typedef struct {
    uint16_t bit_offset;
    uint8_t width;
    uint8_t reserved;
    int32_t logical_min;
    int32_t logical_max;
} HidRelativeField;
typedef struct { uint16_t byte_offset; int16_t logical_min, logical_max; } HidVendorField;
typedef struct { uint16_t bit_offset, bit_count, first_usage; } HidKeyboardSpan;
typedef struct {
    uint8_t mouse_valid, reserved_01;
    uint16_t mouse_bytes;
    uint8_t mouse_report_id, relative_count;
    uint16_t reserved_06;
    HidRelativeField relative[12];
    HidAxis x, y, wheel, pan;
    uint16_t buttons_bit_offset;
    uint8_t button_count, reserved_cb;
    HidVendorField vendor[2];
    uint8_t vendor_count, reserved_d9;
    uint8_t keyboard_valid, keyboard_report_id;
    uint16_t keyboard_bytes, modifiers_bit_offset;
    uint8_t modifier_count, keyboard_bitmap;
    uint16_t keyboard_array_bit_offset;
    uint8_t keyboard_array_count, keyboard_array_width;
    uint16_t keyboard_usage_min, keyboard_usage_max;
    HidKeyboardSpan keyboard_spans[8];
    uint8_t keyboard_span_count, reserved_11b;
    uint16_t keyboard_bitmap_bits;
    uint8_t consumer_valid, consumer_report_id;
    uint16_t consumer_bytes, consumer_bit_offset;
    uint8_t consumer_width, consumer_count;
    uint16_t consumer_usage_min, consumer_usage_max;
    uint8_t mouse_accounting_complete, reserved_12b;
    uint16_t mouse_other_bits, mouse_other_first_bit;
} HidReportCaps;
_Static_assert(sizeof(HidAxis) == 12, "axis ABI");
_Static_assert(sizeof(HidReportCaps) == 0x130, "report caps ABI");
_Static_assert(offsetof(HidReportCaps, x) == 0x98, "mouse ABI");
_Static_assert(offsetof(HidReportCaps, keyboard_valid) == 0xda, "keyboard ABI");
_Static_assert(offsetof(HidReportCaps, keyboard_spans) == 0xea, "keyboard spans ABI");
_Static_assert(offsetof(HidReportCaps, consumer_valid) == 0x11e, "consumer ABI");

typedef struct { uint8_t present, protocol; } HidBootProtocol;
typedef struct { int32_t primary; int32_t secondary[6]; int32_t secondary_count; } HidMouseSelection;

uint32_t sub_420343b8(const uint8_t *descriptor, uint16_t length, HidReportCaps *caps);
void sub_42028df4(const HidReportCaps *caps, const uint8_t *preferred, int32_t count, HidMouseSelection *selection);
uint64_t sub_42028e74(const HidReportCaps *caps, const HidBootProtocol *boot, int32_t count);
uint8_t sub_4201cf1c(const HidReportCaps *caps, const HidBootProtocol *boot, int32_t count);
uint32_t sub_4201cf7c(const HidReportCaps *caps, const HidBootProtocol *boot, int32_t count);
uint32_t sub_4201cfa8(const HidReportCaps *caps, const HidBootProtocol *boot, int32_t count);
uint8_t sub_42028f3c(const uint8_t *configuration, uint32_t length);
void sub_4203c098(void);
#endif
