/* Native aggregate result conventions and controller capability slices. */
#include "drivers.h"

/* Native entry: 0x4202946c. Body: 68 bytes.
 * Native function-byte SHA-256: 7b5dfb7a0705f5b8dd92454402c4e68405d5a4dcffd8a3a7579290f5370bada1.
 * Native ranges: 0x4202946c-0x420294af. */
gamepad_report_caps sub_4202946c(const gamepad_device *pad, int report_index)
{
    gamepad_report_caps caps;
    rom_memset(&caps, 0, sizeof(caps));
    if (report_index == 0) {
        caps.buttons_low = pad->capabilities.buttons_low & ~UINT32_C(0x20);
        caps.buttons_high = pad->capabilities.buttons_high;
        caps.axes = pad->capabilities.axes;
    } else {
        caps.buttons_low = pad->capabilities.buttons_low & 0x20;
    }
    return caps;
}

/* Native entry: 0x4202dce4. Body: 57 bytes.
 * Native function-byte SHA-256: 1915f4c83fa98f0cb4207e9338d1c0e0695255f2cc0cbd861d8a47c83eeb5872.
 * Native ranges: 0x4202dce4-0x4202dd1c. */
gamepad_report_caps sub_4202dce4(const gamepad_device *pad, int report_index)
{
    gamepad_report_caps caps;
    rom_memset(&caps, 0, sizeof(caps));
    if (report_index == 0) {
        caps.buttons_low = pad->capabilities.buttons_low;
        caps.buttons_high = pad->capabilities.buttons_high;
        caps.axes = pad->capabilities.axes;
    }
    return caps;
}

static gamepad_driver_caps12 driver_extended_slice(const gamepad_device *pad)
{
    gamepad_driver_caps12 caps;
    const uint8_t *bytes = (const uint8_t *)pad;
    caps.buttons_low = pad->capabilities.buttons_low;
    caps.buttons_high = pad->capabilities.buttons_high;
    caps.auxiliary = driver_u16(bytes + 0x20) | (uint32_t)bytes[0x22] << 16;
    return caps;
}

/* Native entry: 0x4202b0c0. Body: 29 bytes.
 * Native function-byte SHA-256: 0b4060c3fce5a0912b7444c3a743b44c773d9475d5a554449c90f2ace4722917.
 * Native ranges: 0x4202b0c0-0x4202b0dc. */
gamepad_driver_caps12 sub_4202b0c0(const gamepad_device *pad)
{
    return driver_extended_slice(pad);
}

/* Native entry: 0x4202c0c8. Body: 29 bytes.
 * Native function-byte SHA-256: 0b4060c3fce5a0912b7444c3a743b44c773d9475d5a554449c90f2ace4722917.
 * Native ranges: 0x4202c0c8-0x4202c0e4. */
gamepad_driver_caps12 sub_4202c0c8(const gamepad_device *pad)
{
    return driver_extended_slice(pad);
}
