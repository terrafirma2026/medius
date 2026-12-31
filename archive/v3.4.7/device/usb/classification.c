/* Medius v3.4.7 device: reconstructed classification.c. */

#include "../include/types.h"

/* Native entry: 0x42020e88. */
/* Original function-byte SHA-256:
 * a4751459ef9c6f40f2770dafad55b51ff1ad3bc9618a2c61225cd55b0106847c. */
/*
 * Classify at most six parsed HID interfaces. Normal hints yield 0 none,
 * 1 keyboard or 2 mouse; raw non-boolean bytes can produce other low8 results.
 * Nonpositive count returns0 without reads. Each two-byte boot hint contains
 * subclass/protocol: nonzero subclass plus protocol1/2 updates keyboard/mouse
 * hints using the RAW subclass byte. Enabled report X contributes mouse bit0.
 * Enabled keyboard replaces keyboard presence with bitmap_mode if nonzero,
 * else its RAW enabled byte; bitmap layouts also accumulate key-count>31.
 * Preserve the native precedence/formulas below, including non-boolean bytes
 * and BYTE truncation. Last qualifying hints/keyboard overwrite prior values;
 * report X ORs bit0 into the current mouse value, which a later boot-mouse
 * hint can overwrite. Large bitmap observations accumulate. No fences,
 * allocation, mutation, NULL checks or layout validation;304/2-byte strides.
 */
unsigned char classify_report_interfaces(const volatile HidReportLayout *layouts,
    const volatile BootInterfaceHint *boot_interfaces,int interface_count)
{
    if (interface_count < 1) return 0;
    int interface_limit = interface_count < 6 ? interface_count : 6;
    unsigned char boot_keyboard_subclass = 0,boot_mouse_subclass = 0,keyboard_presence = 0,mouse_presence = 0;
    bool has_large_keyboard_bitmap = false;
    for (int interface_index = 0; interface_index < interface_limit; ++interface_index) {
        unsigned char subclass = boot_interfaces[interface_index].boot_subclass;
        if (subclass != 0) {
            unsigned char protocol = boot_interfaces[interface_index].protocol;
            if (protocol == 2) {
                boot_mouse_subclass = subclass;
                mouse_presence = subclass;
            } else if (protocol == 1) {
                boot_keyboard_subclass = subclass;
                keyboard_presence = subclass;
            }
        }
        const volatile HidReportLayout *layout = &layouts[interface_index];
        if (layout->enabled != 0) {
            unsigned char x_axis_enabled = layout->axes[0].enabled;
            mouse_presence |= x_axis_enabled != 0;
        }
        unsigned char keyboard_enabled = layout->keyboard.enabled;
        if (keyboard_enabled != 0) {
            unsigned char bitmap_mode = layout->keyboard.bitmap_mode;
            keyboard_presence = bitmap_mode != 0 ? bitmap_mode : keyboard_enabled;
            if (bitmap_mode != 0)
                has_large_keyboard_bitmap |= layout->keyboard.bitmap_key_count > 31;
        }
    }
    if (keyboard_presence != 1 && mouse_presence != 0) return 2;
    if (mouse_presence != 1 && keyboard_presence != 0) return 1;
    if (mouse_presence == 0) return 0;
    if (has_large_keyboard_bitmap) return (unsigned char)((boot_keyboard_subclass & boot_mouse_subclass) + 1U);
    return (unsigned char)(2U - (boot_keyboard_subclass & (boot_mouse_subclass ^ 1U)));
}

/* Native entry: 0x42020f40. */
/* Original function-byte SHA-256:
 * a9777cc5bb3de05f792a78e013d8b9a589e25ea462ee79683447696d464cb537. */
/*
 * Walk a configuration descriptor chain within the low16 length. Length<2
 * returns0. At each descriptor read type THEN size before testing size>=2 and
 * offset+size<=length; stop on malformed length, retaining earlier matches.
 * Only nine-byte-or-longer alternate0 HID/class3 boot/subclass1 interfaces
 * count: protocol1 marks keyboard, protocol2 marks mouse. Return2 for any
 * mouse (also when keyboard exists), else1 for keyboard, else0. Advance offset
 * modulo65536; visit a next header only if offset+1<length. No total-length
 * field, endpoint/report validation, pointer check, fences or allocation.
 */
unsigned char classify_boot_interfaces(const volatile unsigned char *configuration,
    unsigned short configuration_length)
{
    if (configuration_length < 2) return 0;
    unsigned int descriptor_offset = 0;
    bool keyboard_present = false,mouse_present = false;
    do {
        const volatile unsigned char *descriptor = configuration + descriptor_offset;
        unsigned int descriptor_type = descriptor[1];
        unsigned int descriptor_length = descriptor[0];
        if (descriptor_length < 2 || descriptor_offset + descriptor_length > configuration_length) break;
        if (descriptor_type == 4 && descriptor_length >= 9 && descriptor[3] == 0 &&
            descriptor[5] == 3 && descriptor[6] == 1) {
            unsigned char protocol = descriptor[7];
            if (protocol == 2) mouse_present = true;
            else if (protocol == 1) keyboard_present = true;
        }
        descriptor_offset = (unsigned short)(descriptor_offset + descriptor_length);
    } while (descriptor_offset + 1U < configuration_length);
    return mouse_present ? 2 : keyboard_present ? 1 : 0;
}
