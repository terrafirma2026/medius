/* Device discovery, report selection and generic controller capabilities. */
#include "gamepad.h"

/* Existing native vendor-specific drivers remain external. Their behavior is
 * outside this standard-HID recovery; discovery retains the native dispatch. */
extern int sub_4201897c(gamepad_device *, int, const uint8_t *, uint16_t);
extern void sub_4201930c(gamepad_device *, uint16_t);
extern void sub_4201b7f0(gamepad_device *);
extern void sub_4201b9fc(gamepad_device *, uint16_t);

/* Native entry: 0x420188c4. Body: 183 bytes.
 * Native function-byte SHA-256: 8414be64bbf41ebece0dea48263cd24dabb3bb65190b5db51d1feacec011d09a.
 * Native ranges: 0x420188c4-0x4201897a. */
int sub_420188c4(const uint8_t *configuration, int length, uint16_t *cursor,
                 gamepad_usb_interface *interface)
{
    int found = 0;
    uint32_t offset = *cursor;
    while ((int)(offset + 1) < length) {
        const uint8_t *descriptor = configuration + offset;
        unsigned size = descriptor[0];
        if (size < 2 || length < (int)(offset + size))
            break;
        unsigned type = descriptor[1];
        if (type == 2) {
            if (offset)
                break;
        } else if (type == 4) {
            if (found)
                break;
            if (size > 8 && descriptor[3] == 0) {
                uint8_t number = descriptor[2];
                uint8_t device_class = descriptor[5];
                uint8_t subclass = descriptor[6];
                uint8_t protocol = descriptor[7];
                rom_memset(interface, 0, 6);
                interface->number = number;
                interface->device_class = device_class;
                interface->subclass = subclass;
                interface->protocol = protocol;
                found = 1;
            }
        } else if (size > 6 && type == 5 && found) {
            uint8_t endpoint = descriptor[2];
            if ((descriptor[3] & 3) == 3 && (endpoint & 0x7f) < 7) {
                uint8_t *target = endpoint & 0x80 ? &interface->input_endpoint :
                                                  &interface->output_endpoint;
                if (!*target)
                    *target = endpoint;
            }
            found = 1;
        }
        offset = (offset + descriptor[0]) & 0xffff;
    }
    *cursor = (uint16_t)offset;
    return found;
}

static void initialize_interface(gamepad_device *pad, const gamepad_usb_interface *interface)
{
    rom_memset(pad, 0, 0x370);
    pad->input_endpoint = interface->input_endpoint;
    pad->output_endpoint = interface->output_endpoint;
    pad->interface_number = interface->number;
    pad->is_hid = 1;
    pad->version = 0x101;
}

/* Native entry: 0x42018a58. Body: 424 bytes.
 * Native function-byte SHA-256: 5c928f33c5d52e6aa8524adef2d786206e726f98a0109ca90508221e48f6e7a7.
 * Native ranges: 0x42018a58-0x42018b96 0x42018b9a-0x42018c02. */
int sub_42018a58(gamepad_device *pad, uint16_t vendor, uint16_t product,
                 const uint8_t *configuration, uint16_t length,
                 gamepad_fetch_report fetch_report, void *fetch_context,
                 uint8_t *recognized_driver)
{
    typedef struct {
        uint16_t vendor;
        uint16_t product;
        uint8_t kind;
        uint8_t first_interface;
    } known_device;
    const known_device *known = (const known_device *)(uintptr_t)0x3c05716c;
    gamepad_usb_interface interface;
    uint16_t cursor;
    for (unsigned i = 0; i < 9; ++i) {
        if (known[i].vendor != vendor || known[i].product != product)
            continue;
        cursor = 0;
        while (sub_420188c4(configuration, length, &cursor, &interface)) {
            if (interface.device_class != 3 || !interface.input_endpoint ||
                interface.number < known[i].first_interface)
                continue;
            initialize_interface(pad, &interface);
            if (known[i].kind == 6)
                sub_4201b9fc(pad, product);
            else if (known[i].kind == 5)
                sub_4201b7f0(pad);
            else
                sub_4201930c(pad, product);
            *recognized_driver = 1;
            return 1;
        }
    }
    if (sub_4201897c(pad, 1, configuration, length)) {
        *recognized_driver = 1;
        return 1;
    }
    *recognized_driver = 0;
    if (sub_4201897c(pad, 0, configuration, length))
        return 1;
    cursor = 0;
    while (sub_420188c4(configuration, length, &cursor, &interface)) {
        if (interface.device_class != 3 || !interface.input_endpoint)
            continue;
        uint16_t descriptor_length = 0;
        const uint8_t *descriptor = fetch_report(fetch_context, interface.number, &descriptor_length);
        initialize_interface(pad, &interface);
        if (descriptor && sub_4201c8d0(pad, descriptor, descriptor_length))
            return 1;
    }
    rom_memset(pad, 0, 0x370);
    return 0;
}

/* Native entry: 0x4202a2c8. Body: 304 bytes.
 * Native function-byte SHA-256: 93058789afa5a847fac120142c948ed365a4b732f575fb8da5ce1f8f23492c40.
 * Native ranges: 0x4202a2c8-0x4202a3f7. */
gamepad_report_caps sub_4202a2c8(const gamepad_device *pad, int report_index)
{
    gamepad_report_caps result;
    rom_memset(&result, 0, sizeof(result));
    if (report_index < 0 || report_index >= pad->hid.report_count || report_index > 1)
        return result;
    const gamepad_report_map *report = &pad->hid.reports[report_index];
    for (unsigned i = 0; i < 36; ++i) {
        if (!report->buttons[i].bit_width)
            continue;
        if (i < 32)
            result.buttons_high |= UINT32_C(1) << i;
        else
            result.buttons_low |= UINT32_C(1) << (i - 21);
    }
    if (report->axes[8].bit_width)
        result.buttons_low |= 0x7800;
    for (unsigned i = 0; i < 6; ++i) {
        unsigned axis = pad->hid.axis_order[i];
        if (axis < 8 && report->axes[axis].bit_width)
            result.axes |= UINT32_C(1) << i;
    }
    return result;
}

/* Native entry: 0x4201c8d0. Body: 580 bytes.
 * Native function-byte SHA-256: 76eec00fb49d95f8824f203c3d312fcd91b4d0c7fa5f556b915ba60c435c97f3.
 * Native ranges: 0x4201c8d0-0x4201cb13. */
int sub_4201c8d0(gamepad_device *pad, const uint8_t *descriptor, uint16_t length)
{
    gamepad_hid_parser parser;
    rom_memset(&pad->hid, 0, 0x210);
    if (!descriptor || !sub_4201bbc0(&parser, descriptor, length, NULL))
        return 0;
    int selected = sub_4201bb24(&parser, -1, 64, 1);
    if (selected == -1)
        return 0;
    unsigned report_index = pad->hid.report_count++;
    pad->hid.reports[report_index].report_id = parser.summaries[selected].report_id;
    selected = sub_4201bb24(&parser, selected, 1, 64);
    if (selected != -1) {
        report_index = pad->hid.report_count++;
        pad->hid.reports[report_index].report_id = parser.summaries[selected].report_id;
    }
    /* Native code intentionally ignores the second parse's result. */
    sub_4201bbc0(&parser, descriptor, length, &pad->hid);
    const gamepad_report_map *first = &pad->hid.reports[0];
    const gamepad_report_map *second = &pad->hid.reports[1];
    bool have_z = first->axes[2].bit_width || second->axes[2].bit_width;
    bool have_rz = first->axes[5].bit_width || second->axes[5].bit_width;
    bool have_rx = first->axes[3].bit_width || second->axes[3].bit_width;
    bool have_ry = first->axes[4].bit_width || second->axes[4].bit_width;
    bool have_accelerator = first->axes[6].bit_width || second->axes[6].bit_width;
    bool have_brake = first->axes[7].bit_width || second->axes[7].bit_width;
    bool have_z_rz_pair = have_z && have_rz;
    rom_memset(pad->hid.axis_order, 0xff, 6);
    pad->hid.axis_order[0] = 0;
    pad->hid.axis_order[1] = 1;
    if (have_z_rz_pair) {
        pad->hid.axis_order[2] = 2;
        pad->hid.axis_order[3] = 5;
    } else if (have_rx && have_ry) {
        pad->hid.axis_order[2] = 3;
        pad->hid.axis_order[3] = 4;
    }
    if (have_accelerator && have_brake) {
        pad->hid.axis_order[4] = 7;
        pad->hid.axis_order[5] = 6;
    } else if (have_z_rz_pair && have_rx && have_ry) {
        pad->hid.axis_order[4] = 3;
        pad->hid.axis_order[5] = 4;
    } else if (!have_z_rz_pair) {
        pad->hid.axis_order[4] = 2;
        pad->hid.axis_order[5] = 2;
    }
    gamepad_report_caps caps0 = sub_4202a2c8(pad, 0);
    gamepad_report_caps caps1 = sub_4202a2c8(pad, 1);
    uint32_t low = caps0.buttons_low | caps1.buttons_low;
    uint32_t high = caps0.buttons_high | caps1.buttons_high;
    uint8_t axes = (uint8_t)(caps0.axes | caps1.axes);
    if (!(low | high) && !axes)
        return 0;
    pad->operations_address = 0x3c05767c;
    pad->unnumbered_report = pad->hid.reports[0].report_id == 0 ? 0xff : 0;
    rom_memset(&pad->capabilities, 0, sizeof(pad->capabilities));
    pad->capabilities.kind = 7;
    pad->capabilities.buttons_low = low;
    pad->capabilities.buttons_high = high;
    pad->capabilities.axes = axes;
    return 1;
}
