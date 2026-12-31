#include <stdint.h>
extern uint32_t sub_4204b614(uint8_t, uint16_t, uint32_t);
extern void sub_420176c8(uint8_t *, uint8_t, uint16_t, int, const uint8_t *);
#define CONTROLLER (*(uint8_t **)0x3fcd3bcc)

static inline __attribute__((always_inline))
void process_axis(unsigned kind, unsigned id, int value, const uint8_t *report)
{
    int level = sub_4204b614(kind, id, value);
    if (level)
        sub_420176c8(CONTROLLER + 0x370, kind, id, level, report);
}

/* 0x40389d04. Route changed six-axis banks and two centered coordinate pairs. */
void sub_40389d04(const uint8_t *input, const uint8_t *changes, const uint8_t *report)
{
    for (unsigned bank = 0; bank < 2; ++bank) {
        unsigned kind = 13 + bank;
        if (*(unsigned *)(CONTROLLER + 0xc14) & (1u << kind)) {
            const int *axes = (const int *)(input + 8 + 24*bank);
            for (unsigned i = 0; i < 6; ++i)
                if (changes[8 + bank] & (1u << i))
                    process_axis(kind, i, axes[i], report);
        }
    }
    if (*(unsigned *)(CONTROLLER + 0xc14) & 32768) {
        for (unsigned pair = 0; pair < 2; ++pair) {
            if (!(changes[10] & (1u << pair)))
                continue;
            const uint8_t *point = input + 56 + 6*pair;
            for (unsigned axis = 0; axis < 2; ++axis) {
                int centered = point[0] ? ((const uint16_t *)(point + 2))[axis] - 32768 : 0;
                process_axis(15, 2 + 2*pair + axis, centered, report);
            }
        }
    }
}
