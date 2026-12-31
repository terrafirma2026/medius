/* A rule holds two selectors. Each direction reports the opposite selector. */
#include <stdint.h>

/* 0x4039da5c. Test for another active direction with the same selector. */
int sub_4039da5c(const uint8_t *ctx, const uint8_t *current, unsigned side, unsigned key)
{
    unsigned count = ctx[0x600];
    for (unsigned i = 0; i < count; ++i) {
        const uint8_t *rule = ctx + 48 * i;
        if (rule[30] && (rule != current || side != 0) &&
            *(const unsigned *)(rule + 24) == key)
            return 1;
        if (rule[0] == 1 && rule[31] && (rule != current || side != 1) &&
            *(const unsigned *)(rule + 20) == key)
            return 1;
    }
    return 0;
}

/* 0x4039db50. Release active thresholds at fifteen sixteenths of the trigger level. */
void sub_4039db50(uint8_t *ctx, unsigned group)
{
    unsigned count = ctx[0x600];
    ctx[0x602] = 1;
    for (unsigned i = 0; i < count; ++i) {
        uint8_t *rule = ctx + 48 * i;
        if (!rule[28])
            continue;
        unsigned index;
        if (rule[20] == group && rule[21] == 2 && !rule[25])
            index = *(uint16_t *)(rule + 22);
        else if (rule[0] == 1 && rule[24] == group && rule[25] == 2 && !rule[21])
            index = *(uint16_t *)(rule + 26);
        else
            continue;
        int64_t value = 0;
        if (group == 3) {
            if (index < 16)
                value = ((int *)(ctx + 0x690))[index];
        } else if (index < 12) {
            value = ((int *)(ctx + 0x6d0))[index];
        }
        int64_t threshold = *(int *)(rule + 8);
        if (threshold < 0) {
            threshold = -threshold;
            value = -value;
        }
        rule[29] = rule[29] ? value * 16 >= threshold * 15 : value >= threshold;
    }
}
