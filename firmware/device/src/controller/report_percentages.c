#include <stdint.h>

/* 0x420372ac. Apply a percentage to one mode or to the full group.
 * The first four fields have signed gains. Later fields use on/off levels. */
int sub_420372ac(void *block, uint8_t field, uint8_t mode, int16_t value)
{
    if (field > 19 || value < -255 || value > 255 || (field >= 4 && value < 0) || mode > 4)
        return 0;
    uint8_t *state = block;
    unsigned requested = mode ? 1u << (mode - 1) : 15;
    unsigned applied = 0;
    for (unsigned i = 0; i < 4; ++i) {
        if (!(requested & (1u << i)))
            continue;
        if (field < 4) {
            int16_t *target = (int16_t *)(state + 0x194 + 8*field) + i;
            int level = !mode && i >= 2 ? 100 : value;
            applied |= 1u << i;
            if (*target != level) {
                *target = level;
                *(unsigned *)(state + 0x1b8 + field*8) = 0;
                *(unsigned *)(state + 0x1b4 + field*8) = 0;
                if (field < 2) {
                    *(unsigned *)(state + 0x1d8) = 0;
                    *(unsigned *)(state + 0x1d4) = 0;
                }
            }
        } else if (i < 2 || !mode) {
            int16_t *target = (int16_t *)(state + 0x220 + 8*(field - 4)) + i;
            int level = i >= 2 || value >= 100 ? 100 : 0;
            applied |= 1u << i;
            if (*target != level) {
                *target = level;
                if (!i && !level)
                    *(uint16_t *)(state + 0x2a0) &= ~(1u << (field - 4));
            }
        }
    }
    return applied;
}
