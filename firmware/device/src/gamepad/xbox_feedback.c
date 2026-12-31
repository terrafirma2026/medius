#include "drivers.h"
#include <string.h>
extern int feedback_group_active(const volatile void *);
extern void leaf_42028b7c_refresh_flags(uint8_t *);
extern void __stack_chk_fail(void) __attribute__((noreturn));
#define GUARD (*(volatile uint32_t *)0x3fcc68c8)
#define HALF(p) (*(uint16_t *)(p))

static void decode_motors(uint8_t *pad, const uint8_t *data, uint8_t *out)
{
    const uint8_t (*fields)[2] = (const uint8_t (*)[2])0x3c057318;
    out[42] = feedback_group_active(data) && data[7] && data[8];
    for (unsigned i = 0; i < 4; ++i) {
        if (data[6] && !(data[1] & fields[i][0]))
            continue;
        memcpy(pad + 168 + 3 * i, data + 6, 3);
        HALF(out) |= 1u << i;
        unsigned level = data[6] ? data[fields[i][1]] : 0;
        unsigned value = (level * 65535u + 50) / 100;
        HALF(out + 2 + 2 * i) = value > 65535 ? 65535 : value;
    }
    unsigned duration = 65535;
    if (feedback_group_active(data))
        duration = (data[6] + data[7]) * (data[8] + 1) * 10;
    HALF(out + 10) = duration > 65535 ? 65535 : duration;
}

/* 0x42019efc. Undo sequence mapping on replies and decode feedback commands. */
int sub_42019efc(uint8_t *pad, uint8_t *bytes, uint16_t length, uint8_t *out)
{
    volatile uint32_t saved = GUARD;
    int accept = 1;
    HALF(out + 40) = HALF(out) = 0;
    gamepad_xbox_packet packet;
    for (unsigned pos = 0; sub_420293b8(bytes, length, pos, &packet); pos = packet.next_offset) {
        unsigned command = packet.command_flags & 255;
        if (packet.command_flags & 0x700)
            continue;
        unsigned n = packet.payload_length;
        uint8_t *data = bytes + packet.payload_offset;
        uint8_t *seq = bytes + packet.header_offset + 2;
        if (command < 32 && (0x80000530u & (1u << command))) {
            if (*seq)
                *seq = (*seq - 1 + pad[184]) % 255 + 1;
            pad[183] = *seq;
            for (unsigned j = 185; j < 193; ++j)
                if ((*seq + 255 - pad[j]) % 255 > 64)
                    pad[j] = 0;
            if (command == 5 && n) {
                if (!data[0])
                    HALF(pad + 164) = 1;
                if (data[0] == 1 || data[0] == 4 || data[0] == 7)
                    pad[164] = 0;
            } else if (command == 10 && n >= 3) {
                uint16_t flag = HALF(pad + 36) & 0x800;
                memcpy(pad + 180, data, 3);
                HALF(out) |= flag;
                HALF(out + 40) = data[1] < 2 ? 0 : flag;
                out[39] = data[1] ? data[2] : 0;
            }
        } else if (command == 1) {
            if (n < 2 || !((data[1] >= 2 && data[1] <= 4) || data[1] == 7))
                continue;
            for (unsigned j = 0; j < 16; ++j) {
                uint8_t *row = pad + 58 + 4 * ((pad[122] - 1u - j) & 15);
                if (row[0] == data[1] && row[2] == *seq) {
                    if (row[3])
                        accept = 0;
                    else
                        *seq = row[1];
                    break;
                }
            }
        } else if (command == 6) {
            pad[165] = !(n == 2 && data[0] == 1 && data[1] == 0);
        } else if ((packet.command_flags & 0x87ff) == 9 && n >= 9) {
            if (pad[166])
                *seq = pad[167] == 255 ? 1 : pad[167] + 1;
            pad[167] = *seq;
            decode_motors(pad, data, out);
        }
    }
    leaf_42028b7c_refresh_flags(pad);
    if (saved != GUARD)
        __stack_chk_fail();
    return accept;
}
