#include <stdint.h>
extern int leaf_42028874_field_index(unsigned, unsigned);
extern int leaf_420287fc_bit_index(void *, unsigned, unsigned);
extern int leaf_420288c8_read_indexed_flag(void *, unsigned);
#define MASK(o) (*(uint64_t *)(state + (o)))

/* 0x420169f4. Update button suppression or a signed field percentage
 * and remove the corresponding temporary override. */
int sub_420169f4(void *block, uint8_t kind, uint16_t id, uint8_t mode, int16_t level)
{
    uint8_t *state = block;
    if (mode > 4 || level < -255 || level > 255)
        return 0;
    int field = leaf_42028874_field_index(kind, id);
    if (field == -1 && (mode > 2 || level < 0))
        return 0;
    int bit = leaf_420287fc_bit_index(state, kind, id);
    if (bit != -1) {
        uint64_t mask = UINT64_C(1) << (bit & 63);
        uint64_t press = mode == 2 ? 0 : mask;
        uint64_t release = mode == 1 ? 0 : mask;
        MASK(0x2f0) &= ~press;
        MASK(0x2f8) &= ~release;
        if (level < 100) {
            MASK(0x2d0) &= ~press | MASK(0x2c0);
            MASK(0x2c0) |= press;
            MASK(0x2c8) |= release;
        } else {
            MASK(0x2c0) &= ~press;
            MASK(0x2c8) &= ~release;
        }
        return 1;
    }
    if (field == -1 || !leaf_420288c8_read_indexed_flag(state, field))
        return 0;
    int16_t *gain = (int16_t *)(state + 0x1a8 + 8*field);
    for (unsigned i = 0; i < 4; ++i) {
        if (mode && mode != i+1)
            continue;
        gain[i] = !mode && i >= 2 ? 100 : level;
        if (i < 2)
            MASK(0x300) &= ~(UINT64_C(1) << (field*2 + i));
    }
    unsigned *scaled = (unsigned *)(state + 0x288);
    if (gain[0] == 100 && gain[1] == 100 && gain[2] == 100 && gain[3] == 100)
        *scaled &= ~(1u << field);
    else
        *scaled |= 1u << field;
    return 1;
}
