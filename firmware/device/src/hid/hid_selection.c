#include "hid_report.h"

/* Native entry: 0x42028df4. SHA-256: 716ff61e4b0278a75a774b59356004c560aa117e1b376a148bbb386c1c1ac9de.
 * Choose the preferred parsed mouse, then retain the remaining parsed mice. */
void sub_42028df4(const HidReportCaps *caps, const uint8_t *preferred, int32_t count, HidMouseSelection *selection)
{
    int32_t limit = count < 6 ? count : 6;
    selection->primary = -1;
    selection->secondary_count = 0;
    for (int32_t i = 0; i < limit; ++i) {
        if (caps[i].mouse_valid && caps[i].x.present && preferred[i]) {
            selection->primary = i;
            break;
        }
    }
    if (selection->primary < 0) {
        for (int32_t i = 0; i < limit; ++i) {
            if (caps[i].mouse_valid && caps[i].x.present) {
                selection->primary = i;
                break;
            }
        }
    }
    for (int32_t i = 0; i < limit; ++i) {
        if (i != selection->primary && caps[i].mouse_valid && caps[i].x.present && selection->secondary_count < 6) {
            selection->secondary[selection->secondary_count++] = i;
        }
    }
}

/* Native entry: 0x42028e74. SHA-256: 5135b28eab3fabcfe1d1b75760dc3d3ee719f03cea5198c2d78b0e37d3571a0a.
 * Six-byte aggregate returned in the ordinary Xtensa uint64_t result registers.
 * Preserve native overwrite behavior for keyboard flags when multiple slots exist. */
uint64_t sub_42028e74(const HidReportCaps *caps, const HidBootProtocol *boot, int32_t count)
{
    uint32_t mouse = 0, keyboard = 0, large_bitmap = 0;
    uint32_t boot_mouse = 0, boot_keyboard = 0, bitmap = 0;
    int32_t limit = count < 6 ? count : 6;
    for (int32_t i = 0; i < limit; ++i) {
        uint32_t present = boot[i].present;
        if (present) {
            if (boot[i].protocol == 2) mouse = boot_mouse = present;
            else if (boot[i].protocol == 1) keyboard = boot_keyboard = present;
        }
        if (caps[i].mouse_valid) mouse |= caps[i].x.present != 0;
        if (caps[i].keyboard_valid) {
            bitmap = caps[i].keyboard_bitmap;
            if (!bitmap) keyboard = bitmap = caps[i].keyboard_valid;
            else {
                large_bitmap |= caps[i].keyboard_bitmap_bits > 31;
                keyboard = bitmap;
            }
        }
    }
    uint32_t low = mouse | (keyboard << 8) | (large_bitmap << 16) | (boot_mouse << 24);
    uint32_t high = boot_keyboard | (bitmap << 8);
    return ((uint64_t)high << 32) | low;
}

/* Native entry: 0x4201cf1c. SHA-256: abbe9945030ce777155db33362ead4dd7c46d7fb8ef20fc31c3e47898d07a973.
 * Classifies mouse/keyboard availability from the six-byte aggregate. */
uint8_t sub_4201cf1c(const HidReportCaps *caps, const HidBootProtocol *boot, int32_t count)
{
    uint64_t aggregate = sub_42028e74(caps, boot, count);
    uint32_t mouse = (uint8_t)aggregate, keyboard = (uint8_t)(aggregate >> 8);
    if (keyboard != 1 && mouse != 0) return 2;
    if (mouse != 1 && keyboard != 0) return 1;
    if (mouse == 0) return 0;
    uint32_t boot_mouse = (uint8_t)(aggregate >> 24);
    uint32_t boot_keyboard = (uint32_t)(aggregate >> 32);
    if ((uint8_t)(aggregate >> 16) && !(boot_mouse && boot_keyboard)) return 1;
    return (uint8_t)(2 - (boot_keyboard & (boot_mouse ^ 1)));
}

/* Native entry: 0x4201cf7c. SHA-256: 44078754d8a543230c587049d80b7751ef9435cef0a835fc13b2cc24140d6926. */
uint32_t sub_4201cf7c(const HidReportCaps *caps, const HidBootProtocol *boot, int32_t count)
{
    uint64_t aggregate = sub_42028e74(caps, boot, count);
    uint32_t result = 0;
    if ((uint8_t)(aggregate >> 16)) {
        result = 1;
        if ((uint8_t)(aggregate >> 24)) result = (uint32_t)(aggregate >> 32) ^ 1;
    }
    return result & 1;
}

/* Native entry: 0x4201cfa8. SHA-256: c0b8cf49b05d521f6213bd77c3ca03bab601395eaf72aa99adc91c4a8e183678. */
uint32_t sub_4201cfa8(const HidReportCaps *caps, const HidBootProtocol *boot, int32_t count)
{
    uint64_t aggregate = sub_42028e74(caps, boot, count);
    uint32_t result = 0;
    if ((uint8_t)aggregate && (uint8_t)(aggregate >> 40) && !(uint8_t)(aggregate >> 16))
        result = (uint32_t)(aggregate >> 24) ^ 1;
    return result & 1;
}

/* Native entry: 0x42028f3c. SHA-256: 5fb9eafb328e0c03e41b79d88dd7b689f8ea1aa5be1b06843fd864e66c2faaf6.
 * Classify alternate-setting-zero HID boot interfaces in a configuration. */
uint8_t sub_42028f3c(const uint8_t *configuration, uint32_t length)
{
    bool keyboard = false, mouse = false;
    uint32_t limit = (uint16_t)length;
    for (uint32_t offset = 0; offset + 1 < limit;) {
        const uint8_t *descriptor = configuration + offset;
        uint32_t size = descriptor[0];
        if (size < 2 || offset + size > limit) break;
        if (descriptor[1] == 4 && size > 8 && descriptor[3] == 0 &&
            descriptor[5] == 3 && descriptor[6] == 1) {
            if (descriptor[7] == 2) mouse = true;
            else if (descriptor[7] == 1) keyboard = true;
        }
        offset = (uint16_t)(offset + size);
    }
    return mouse ? 2 : keyboard ? 1 : 0;
}

