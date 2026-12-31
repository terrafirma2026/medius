#ifndef MEDIUS_HID_RUNTIME_H
#define MEDIUS_HID_RUNTIME_H
#include "hid_report.h"
/* Exact 32-bit firmware representation: the source pointer is stored as an
 * address so this record has the same layout in verification builds on x64. */
typedef struct { int16_t x, y; uint8_t remaining[12]; } HidPendingMotion;
typedef struct { int32_t maximum, minimum; uint8_t present, reserved[3]; } HidAxisLimit;
typedef struct {
    uint32_t caps_address;
    int32_t motion[4];
    uint8_t reserved_014[0x14];
    uint32_t motion_timing[4];
    HidPendingMotion pending[8];
    uint8_t pending_count;
    uint8_t reserved_0b9[15];
    uint8_t vendor_axis[2];
    uint8_t reserved_0ca[0xca];
    int16_t axis_weights[4][4];
    uint32_t axis_history[10];
    uint8_t reserved_1dc[0x14];
    HidAxisLimit axis_limits[4];
    int16_t button_weights[16][4];
    uint16_t transient_flags, reserved_2a2;
    uint32_t keyboard_mask_a[8], keyboard_mask_b[8], keyboard_previous[8];
    uint8_t keyboard_flags, reserved_305;
    uint16_t consumer_mask_a[8], consumer_mask_b[8], consumer_previous[8];
    uint8_t consumer_flags;
    uint8_t reserved_337[0x49];
} HidInputState;
_Static_assert(sizeof(HidInputState) == 0x380, "input state ABI");
_Static_assert(offsetof(HidInputState, pending_count) == 0xb8, "motion queue ABI");
_Static_assert(offsetof(HidInputState, axis_weights) == 0x194, "weights ABI");
_Static_assert(offsetof(HidInputState, axis_limits) == 0x1f0, "axis limits ABI");
_Static_assert(offsetof(HidInputState, keyboard_previous) == 0x2e4, "keyboard cache ABI");
_Static_assert(offsetof(HidInputState, consumer_previous) == 0x326, "consumer cache ABI");
void sub_4203526c(HidInputState *state);
void sub_420352e4(HidInputState *state);
void sub_42036030(HidInputState *state, const HidReportCaps *caps);
void sub_42036144(HidInputState *state, const HidReportCaps *caps);
uint8_t sub_4039c364(HidInputState *state, const uint8_t *report, uint32_t length, uint32_t decoded[8], uint32_t filtered[8]);
#endif
