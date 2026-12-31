/* Medius K4 v3.6.2 device: standard USB HID gamepad layouts.
 * Native little-endian ILP32 layout, checked below without packed accesses.
 * Address-named exports retain the existing firmware symbol names. */
#ifndef MEDIUS_C_GAMEPAD_H
#define MEDIUS_C_GAMEPAD_H
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    uint16_t bit_offset;
    uint8_t bit_width;
    uint8_t on_maximum;
} gamepad_button_field;

typedef struct {
    int32_t minimum;
    int32_t maximum;
    uint16_t bit_offset;
    uint8_t bit_width;
    uint8_t reserved;
} gamepad_axis_field;

typedef struct {
    gamepad_button_field buttons[36];
    /* X, Y, Z, Rx, Ry, Rz, accelerator, brake, hat switch. */
    gamepad_axis_field axes[9];
    uint32_t hat_fallback;
    uint8_t report_id;
    uint8_t byte_length;
    uint8_t reserved[2];
} gamepad_report_map;

typedef struct {
    gamepad_report_map reports[2];
    uint8_t report_count;
    uint8_t axis_order[6];
    uint8_t reserved;
} gamepad_hid_map;

typedef struct {
    uint8_t kind;
    uint8_t reserved[7];
    uint32_t buttons_low;
    uint32_t buttons_high;
    uint8_t axes;
    uint8_t extra[7];
} gamepad_capabilities;

typedef struct {
    uint32_t operations_address;
    uint8_t input_endpoint;
    uint8_t output_endpoint;
    uint8_t interface_number;
    uint8_t unnumbered_report;
    uint8_t is_hid;
    uint8_t reserved09;
    uint16_t version;
    uint8_t reserved0c[4];
    gamepad_capabilities capabilities;
    gamepad_hid_map hid;
    uint8_t driver_private[0x138];
} gamepad_device;

typedef struct {
    uint32_t logical_maximum_raw;
    uint32_t report_size;
    uint32_t report_count;
    int32_t logical_minimum;
    int32_t logical_maximum;
    uint16_t usage_page;
    uint8_t report_id;
    uint8_t reserved;
} gamepad_hid_globals;

typedef struct {
    uint16_t page;
    uint16_t first;
    uint16_t last;
    uint8_t explicit_page;
    uint8_t reserved;
} gamepad_hid_usage;

typedef struct {
    uint32_t buttons_low;
    uint32_t buttons_high;
    uint16_t bit_length;
    uint8_t report_id;
    uint8_t reserved[5];
} gamepad_hid_summary;

typedef struct {
    uint32_t descriptor_address;
    uint32_t cursor;
    uint32_t main_value;
    uint16_t descriptor_length;
    uint8_t main_tag;
    uint8_t has_report_ids;
    uint8_t error;
    uint8_t reserved11[3];
    gamepad_hid_globals globals;
    gamepad_hid_globals global_stack[4];
    uint8_t stack_depth;
    uint8_t reserved8d;
    gamepad_hid_usage usages[40];
    uint16_t range_page;
    uint16_t range_first;
    uint16_t range_last;
    uint8_t range_explicit_page;
    uint8_t reserved1d5;
    uint8_t usage_count;
    uint8_t range_flags;
    gamepad_hid_summary summaries[16];
    uint8_t summary_count;
    uint8_t reserved2d9[3];
} gamepad_hid_parser;

typedef struct {
    uint8_t number;
    uint8_t device_class;
    uint8_t subclass;
    uint8_t protocol;
    uint8_t input_endpoint;
    uint8_t output_endpoint;
} gamepad_usb_interface;

/* Native aggregate result occupies a2:a5 (four 32-bit registers). */
typedef struct {
    uint32_t buttons_low;
    uint32_t buttons_high;
    uint32_t axes;
    uint32_t reserved;
} gamepad_report_caps;

typedef const uint8_t *(*gamepad_fetch_report)(void *, uint8_t, uint16_t *);

_Static_assert(sizeof(gamepad_button_field) == 4, "button layout");
_Static_assert(sizeof(gamepad_axis_field) == 12, "axis layout");
_Static_assert(sizeof(gamepad_report_map) == 0x104, "report layout");
_Static_assert(sizeof(gamepad_hid_map) == 0x210, "mapping layout");
_Static_assert(sizeof(gamepad_device) == 0x370, "device header layout");
_Static_assert(offsetof(gamepad_device, hid) == 0x28, "mapping offset");
_Static_assert(offsetof(gamepad_hid_parser, usages) == 0x8e, "usage offset");
_Static_assert(offsetof(gamepad_hid_parser, summaries) == 0x1d8, "summary offset");
_Static_assert(offsetof(gamepad_hid_parser, summary_count) == 0x2d8, "summary count offset");
_Static_assert(sizeof(gamepad_hid_parser) == 0x2dc, "parser layout");

int sub_420188c4(const uint8_t *, int, uint16_t *, gamepad_usb_interface *);
int sub_42018a58(gamepad_device *, uint16_t, uint16_t, const uint8_t *, uint16_t,
                 gamepad_fetch_report, void *, uint8_t *);
bool sub_4201bbc0(gamepad_hid_parser *, const uint8_t *, uint32_t, gamepad_hid_map *);
int sub_4201bb24(const gamepad_hid_parser *, int, int8_t, int8_t);
int sub_4201c8d0(gamepad_device *, const uint8_t *, uint16_t);
gamepad_report_caps sub_4202a2c8(const gamepad_device *, int);
int sub_4202a3f8(gamepad_device *, const uint8_t *, uint32_t, int32_t *);
void sub_4202a9fc(const gamepad_device *, int, uint8_t *, uint32_t,
                 const int32_t *, const int32_t *);
void sub_4201c41c(const gamepad_device *, int32_t *);
int gamepad_allocate_interface_state(uint8_t, uint32_t, uint8_t, const void *);
int sub_420114fc(gamepad_device *, uint8_t *);
uint8_t sub_42013188(void);
uint8_t sub_4201319c(void);

/* Already hand-recovered in recovered/protocol/queries.c; use those definitions
 * for native 0x420131b0 and 0x4204d5ec, avoiding duplicate implementations. */
extern const void *extended_caps_pointer(void);
extern int extended_caps_get(void *);

extern void *rom_memset(void *, int, size_t);
extern void *rom_memcpy(void *, const void *, size_t);
extern int rom___popcountdi2(uint64_t);
#endif
