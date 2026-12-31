#include <stdint.h>

/* Native entry 0x4201ae84. All reports return one. A matching prefix
 * conditionally clears bit eleven of the flags at offset 36. */
uint32_t controller_update_report_flag(uint8_t *state, const uint8_t *report, uint16_t length)
{
    if (length >= 4 && report[0] == 0x81 && report[1] == 1 && report[3] != 3)
        *(uint16_t *)(state + 36) &= (uint16_t)~0x0800u;
    return 1;
}

/* USB interface numbers in the active configuration at 0x3fcd0cc0. */
extern const uint8_t hid_interfaces[6];

/* Native entry 0x4203d064. Encode a valid slot using the interface number
 * published by the active USB configuration. The middle input is not masked. */
uint32_t hid_pack_interface_event(uint32_t slot, uint32_t value, uint32_t code)
{
    if (slot >= 6)
        return 0;
    uint32_t iface = hid_interfaces[slot];
    return UINT32_C(0x80000000) | (iface << 16) | (value << 8) | (uint8_t)code;
}

/* Native entry 0x4204db28. The count is stored at byte 30. Callers supply
 * the next free position and storage for the full record. */
uint32_t append_tagged_word(uint8_t *record, uint32_t position, uint8_t tag, uint16_t value)
{
    if (record[30] >= 40)
        return position;
    record[position] = tag;
    record[position + 1] = (uint8_t)value;
    record[position + 2] = (uint8_t)(value >> 8);
    ++record[30];
    return (uint16_t)(position + 3);
}
