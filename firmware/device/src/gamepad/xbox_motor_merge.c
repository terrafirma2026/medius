#include "drivers.h"

extern void sub_420197c0(uint8_t *, const uint16_t *, uint32_t);
extern void __stack_chk_fail(void) __attribute__((noreturn));
#define GUARD (*(volatile uint32_t *)0x3fcc68c8)

/* 0x42019a30. Update motor fields while preserving representable percentages. */
int sub_42019a30(void *pad, uint8_t *bytes, uint16_t length, const uint16_t *motor, uint8_t *state)
{
    volatile uint32_t saved = GUARD;
    const uint8_t (*fields)[2] = (const uint8_t (*)[2])0x3c057318;
    gamepad_xbox_packet packet;
    int found = 0;
    for (unsigned pos = 0; sub_420293b8(bytes, length, pos, &packet); pos = packet.next_offset) {
        if ((packet.command_flags & 0x87ff) != 9 || packet.payload_length < 9)
            continue;
        uint8_t *data = bytes + packet.payload_offset;
        int timed = data[6] != 0;
        if (!found)
            state[2] = 0;
        found = 1;
        unsigned active = 0, original = 0, requested = 0;
        for (unsigned i = 0; i < 4; ++i) {
            if (motor[i])
                active |= 1u << i;
            if (!timed || (data[1] & fields[i][0]))
                original |= 1u << i;
        }
        requested = active & state[0];
        unsigned other = original & ~requested;
        if (requested && (!timed || !(other & active))) {
            sub_420197c0(data, motor, original | requested);
            state[3] = 1;
            state[2] |= original | requested;
            continue;
        }
        unsigned mask = data[7] && data[8] ? other : original | requested;
        state[2] |= mask;
        if (!timed)
            continue;
        for (unsigned i = 0; i < 4; ++i) {
            unsigned bit = fields[i][0];
            uint8_t *level = data + fields[i][1];
            if (mask & (1u << i)) {
                unsigned decoded = (*level * 65535u + 50) / 100;
                if (decoded > 65535)
                    decoded = 65535;
                if (!(data[1] & bit) || decoded != motor[i])
                    *level = (motor[i] * 100u + 32767) / 65535;
                data[1] |= bit;
            } else {
                if (data[1] & bit)
                    *level = 0;
                data[1] &= ~bit;
            }
        }
    }
    if (saved != GUARD)
        __stack_chk_fail();
    return found;
}
