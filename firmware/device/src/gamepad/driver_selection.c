/* Selected native controller discovery, identity and capability setup.
 * Constants below are capability values observed in the native stores.
 * DROM operation-table addresses continue to select existing native drivers. */
#include "drivers.h"

/* Native entry: 0x4201897c. Body: 218 bytes.
 * Native function-byte SHA-256: bff923f2e00ca9120c2ffa2bd9673f53943f7f893cda8c15119719fd778239aa.
 * Native ranges: 0x4201897c-0x42018a55. */
int sub_4201897c(gamepad_device *pad, int xbox_one,
                 const uint8_t *configuration, uint16_t length)
{
    uint16_t cursor = 0;
    gamepad_usb_interface interface;
    interface.output_endpoint = 0;
    int found;
    for (;;) {
        found = sub_420188c4(configuration, length, &cursor, &interface);
        if (!found)
            return 0;
        if (!interface.input_endpoint || (xbox_one && !interface.output_endpoint) ||
            interface.device_class != 0xff)
            continue;
        int kind = 0;
        if (interface.subclass == 0x5d && interface.protocol == 1)
            kind = 1;
        else if (!interface.number && interface.subclass == 0x47 && interface.protocol == 0xd0)
            kind = 2;
        if (kind == xbox_one + 1)
            break;
    }
    rom_memset(pad, 0, sizeof(*pad));
    pad->is_hid = 0;
    pad->input_endpoint = interface.input_endpoint;
    pad->output_endpoint = interface.output_endpoint;
    pad->interface_number = interface.number;
    pad->version = 0x101;
    if (xbox_one)
        sub_4201a95c(pad);
    else
        sub_4201ac7c(pad);
    return found;
}

/* Native entry: 0x4201a95c. Body: 76 bytes.
 * Native function-byte SHA-256: d3a82d36a926420be0cc5ae960bbcdf1a80b69da170249efb61ad822a256d72d.
 * Native ranges: 0x4201a95c-0x4201a9a7. */
void sub_4201a95c(gamepad_device *pad)
{
    uint8_t *bytes = (uint8_t *)pad;
    rom_memset(bytes + 0x28, 0, 0x348);
    pad->operations_address = 0x3c0572d0;
    pad->version = 1;
    bytes[12] = 0;
    bytes[13] = 0;
    bytes[14] = 0;
    rom_memset(&pad->capabilities, 0, 24);
    pad->capabilities.kind = 1;
    pad->capabilities.buttons_low = 0x7fff;
    pad->capabilities.axes = 0x3f;
    driver_put_u16(bytes + 0x24, 0x080f);
}

/* Native entry: 0x4201ac7c. Body: 75 bytes.
 * Native function-byte SHA-256: 6dba63f531f033ae91873c3ba6db2849cd9f6279cb1cd16e15a18e91526b993c.
 * Native ranges: 0x4201ac7c-0x4201acc6. */
void sub_4201ac7c(gamepad_device *pad)
{
    uint8_t *bytes = (uint8_t *)pad;
    rom_memset(bytes + 0x28, 0, 0x348);
    pad->operations_address = 0x3c05737c;
    pad->version = 0x101;
    bytes[12] = 0;
    rom_memset(&pad->capabilities, 0, 24);
    pad->capabilities.kind = 2;
    pad->capabilities.buttons_low = 0x7fff;
    pad->capabilities.axes = 0x3f;
    driver_put_u16(bytes + 0x24, 0x0203);
}

/* Native entry: 0x4201930c. Body: 314 bytes.
 * Native function-byte SHA-256: d7762221036340bfcafad0896381bfecc902a8cb51af3c573f893754bdd031b3.
 * Native ranges: 0x4201930c-0x42019445. */
void sub_4201930c(gamepad_device *pad, uint16_t product)
{
    uint8_t *bytes = (uint8_t *)pad;
    bool dualshock4 = product == 0x05c4 || product == 0x09cc;
    pad->operations_address = dualshock4 ? 0x3c0571a4 : 0x3c0571ec;
    pad->version = 0x101;
    pad->is_hid = 1;
    bytes[12] = 0;
    rom_memset(&pad->capabilities, 0, 24);
    pad->capabilities.kind = dualshock4 ? 4 : 3;
    pad->capabilities.buttons_low = dualshock4 ? 0x107fff : 0x10ffff;
    driver_put_u32(bytes + 0x20, 0x00033f3f);
    driver_put_u16(bytes + 0x24, dualshock4 ? 0x0103 : 0x07f3);
    rom_memset(bytes + 0x28, 0, 0x348);
    bytes[0x91] = !dualshock4 && product == 0x0df2;
    if (bytes[0x91])
        pad->capabilities.buttons_low |= 0x630000;
    bytes[0x8a] = 0x7f;
    bytes[0x74] = 0x80;
    bytes[0x70] = 0x80;
    bytes[0x81] = 0x80;
    bytes[0x7d] = 0x80;
    for (unsigned axis = 0; axis < 6; ++axis) {
        uint8_t *calibration = bytes + 0x28 + axis * 12;
        driver_put_u32(calibration, axis < 3 ? 1000 : 1000000);
        driver_put_u32(calibration + 4, axis < 3 ? 0x10 : 0x2000);
        driver_put_u32(calibration + 8, 0);
    }
}

/* Native entry: 0x42019cbc. Body: 122 bytes.
 * Native function-byte SHA-256: 6a261e3f2e14ac5eb820b2f2912f4fdaf7556f7ef4e967f36eb62c2fd9a2caba.
 * Native ranges: 0x42019cbc-0x42019d35. */
void sub_42019cbc(gamepad_device *pad, const uint8_t *driver)
{
    /* Driver offsets are capability-negotiation flags and report length; they
     * belong to the Xbox One driver payload passed separately by its callers. */
    uint8_t length = driver[0x140];
    uint8_t format = driver[0x13f];
    uint32_t buttons = pad->capabilities.buttons_low & 0x7fff;
    pad->capabilities.buttons_high = 0;
    if (driver[0x13d] && length >= (driver[0x13e] ? 0x28 : 0x20))
        buttons |= 0x8000;
    if (format >= 2 && (length == 0x1d || length == 0x22 || length == 0x2f ||
                         (format == 2 && length == 0x2e)))
        buttons |= 0xf0000;
    pad->capabilities.buttons_low = buttons;
}
