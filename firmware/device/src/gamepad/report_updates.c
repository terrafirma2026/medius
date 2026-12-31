/* Device input report snapshots and motion samples. */
#include "gamepad.h"

extern int32_t sub_4202d0d0(void *, const uint8_t *, unsigned);
extern void sub_4202cf4c(void *, uint8_t *, unsigned, int32_t);

/* 0x4202cf28. The response occupies four native words. */
gamepad_report_caps sub_4202cf28(const gamepad_device *pad, unsigned primary_only)
{
    const gamepad_capabilities *caps = &pad->capabilities;
    gamepad_report_caps out = {caps->buttons_low, caps->buttons_high, caps->axes, 0};
    if (!primary_only)
        out.axes |= (unsigned)caps->extra[0] << 8;
    return out;
}

/* 0x4202d1dc. Cache full reports and replace the payload of a pending reply. */
void sub_4202d1dc(uint8_t *pad, uint8_t *packet, uint16_t length)
{
    if (!length)
        return;
    unsigned n = length < 64 ? length : 64;
    uint8_t *saved = pad + 0x16a;
    if (((packet[0] == 48 || packet[0] == 49) && length >= 49) ||
        (packet[0] == 63 && length >= 12)) {
        rom_memcpy(saved, packet, n);
        return;
    }
    if (packet[0] != 33 || length < 15 || (packet[14] != 48 && packet[14] != 56))
        return;
    unsigned slot = packet[14] == 56;
    if (pad[306 + slot] || !pad[308 + slot]) {
        pad[306 + slot] = 0;
        return;
    }
    --pad[308 + slot];
    unsigned start = saved[0] == 63 ? 0 : 13;
    packet[0] = saved[0];
    rom_memcpy(packet + start, saved + start, n - start);
}

/* 0x4202d280. Edit only axes changed by the callback in each of two samples. */
void sub_4202d280(uint8_t *pad, uint8_t *packet, uint16_t length,
                  void (*edit)(void *, int32_t *), void *context)
{
    if (length < 49 || (packet[0] != 48 && packet[0] != 49))
        return;
    unsigned i = 13;
    while (i < 19 && !packet[i])
        ++i;
    if (i == 19)
        return;
    for (unsigned offset = 25; offset < 49; offset += 12) {
        int32_t original[6], values[6];
        for (unsigned axis = 0; axis < 6; ++axis)
            values[axis] = original[axis] = sub_4202d0d0(pad + 40, packet + offset, axis);
        edit(context, values);
        for (unsigned axis = 0; axis < 6; ++axis)
            if (values[axis] != original[axis])
                sub_4202cf4c(pad + 40, packet + offset, axis, values[axis]);
    }
}
