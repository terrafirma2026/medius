#include <stdint.h>
#include <string.h>
typedef struct {
    uint8_t bit, flag_offset, flag_mask, source, bytes, mask, destination;
} OutputField;

/* 0x42018ffc. Decode output report 2. Widen each 8-bit motor intensity
 * to 16 bits. Emit an explicit stop after a previously active motor. */
int sub_42018ffc(uint8_t *state, const uint8_t *packet, uint16_t size, uint8_t *out)
{
    memset(out, 0, 44);
    if (size < 5 || packet[0] != 2)
        return 1;
    unsigned extended = size > 39 && (packet[39] & 4);
    unsigned active = extended || (packet[1] & 1);
    uint8_t first = 0, second = 0;
    uint16_t *values = (uint16_t *)out;
    if (active) {
        first = packet[4];
        second = packet[3];
        state[146] = extended;
    }
    if (active || state[147] || state[148]) {
        values[0] |= 3;
        values[1] = first * 257u;
        values[2] = second * 257u;
        values[5] = UINT16_MAX;
    }
    state[147] = first;
    state[148] = second;
    state[153] = packet[1] & 3;
    state[154] = size > 39 ? packet[39] & 4 : 0;
    memcpy(state + 155, packet + 3, 2);
    const OutputField *fields = (const OutputField *)0x3c05723c;
    for (unsigned i = 0; i < 5; ++i) {
        const OutputField *field = fields + i;
        if (!(packet[field->flag_offset] & field->flag_mask) ||
            size < field->source + field->bytes)
            continue;
        values[0] |= 1u << (field->bit & 31);
        for (unsigned j = 0; j < field->bytes; ++j)
            out[field->destination + j] = packet[field->source + j] & field->mask;
    }
    if (size >= 37)
        memcpy(state + 149, packet + 33, 4);
    return 1;
}
