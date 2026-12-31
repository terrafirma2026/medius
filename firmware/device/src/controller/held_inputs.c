#include <stdint.h>
extern int sub_4039a590(const uint8_t *, unsigned);
extern int sub_42036afc(uint8_t *, uint16_t, uint8_t, int16_t);
extern int sub_42037470(uint8_t *, uint8_t, uint8_t, int16_t);
extern void sub_4203c300(unsigned, uint8_t, int16_t);
extern unsigned leaf_4204da3c_map_kind(unsigned);
extern uint8_t leaf_420376e8_test_membership(const void *, uint8_t);
extern int16_t leaf_42037638_get_weight(const uint8_t *, uint8_t, uint8_t);
#define HELD (*(uint8_t *)0x3fcca62c)
#define USAGE_ENABLED (*(uint8_t *)0x3fcb7f4c)
#define KEY_ENABLED (*(uint8_t *)0x3fcb7adc)

/* 0x4203d494. Hold an input at zero and restore only the unmodified sides on release. */
void sub_4203d494(unsigned group, unsigned code, unsigned down)
{
    if (group == 2) {
        uint16_t *slots = (uint16_t *)0x3fcca674;
        uint8_t *changed = (uint8_t *)0x3fcca62d;
        uint8_t *usage = (uint8_t *)0x3fcb7f50;
        int found = -1, empty = -1;
        for (int i = 0; i < 8; ++i) {
            if (slots[i] == code)
                found = i;
            else if (!slots[i] && empty < 0)
                empty = i;
        }
        if (down) {
            if (found >= 0 || empty < 0 || !USAGE_ENABLED || sub_4039a590(usage, code))
                return;
            sub_42036afc(usage, code, 0, 0);
            ++HELD;
            slots[empty] = code;
            changed[0] &= ~(1u << empty);
            changed[1] &= ~(1u << empty);
            return;
        }
        if (found < 0)
            return;
        for (unsigned i = 0; i < 2 && USAGE_ENABLED; ++i) {
            if (!(changed[i] & (1u << found))) {
                sub_42036afc(usage, code, leaf_4204da3c_map_kind(i), 100);
                *(uint8_t *)0x3fcb82c0 = 1;
            }
        }
        slots[found] = 0;
    } else if (group & 1) {
        if (code > 255)
            return;
        uint8_t *keys = (uint8_t *)0x3fcb7ae0;
        uint8_t *held = (uint8_t *)0x3fcca684 + code / 8;
        uint8_t *changed = (uint8_t *)0x3fcca62f + code / 8;
        unsigned bit = 1u << (code % 8);
        if (down) {
            if ((*held & bit) || !KEY_ENABLED || leaf_420376e8_test_membership(keys, code))
                return;
            sub_42037470(keys, code, 0, 0);
            changed[0] &= ~bit;
            changed[32] &= ~bit;
            *held |= bit;
            ++HELD;
            return;
        }
        if (!(*held & bit))
            return;
        for (unsigned i = 0; i < 2 && KEY_ENABLED; ++i) {
            if (!(changed[32 * i] & bit)) {
                sub_42037470(keys, code, leaf_4204da3c_map_kind(i), 100);
                *(uint8_t *)0x3fcb7e50 = 1;
            }
        }
        *held &= ~bit;
    } else {
        if (code > 15)
            return;
        uint16_t *held = (uint16_t *)0x3fcca6a4, *changed = (uint16_t *)0x3fcca670;
        unsigned bit = 1u << code;
        if (down) {
            if (*held & bit)
                return;
            for (unsigned i = 0; i < 4; ++i)
                if (leaf_42037638_get_weight((uint8_t *)0x3fcb7670, code + 4, i) != 100)
                    return;
            sub_4203c300(code, 0, 0);
            changed[0] &= ~bit;
            changed[1] &= ~bit;
            *held |= bit;
            ++HELD;
            return;
        }
        if (!(*held & bit))
            return;
        for (unsigned i = 0; i < 2; ++i)
            if (!(changed[i] & bit))
                sub_4203c300(code, leaf_4204da3c_map_kind(i), 100);
        *(uint8_t *)0x3fcb79e0 = 1;
        *held &= ~bit;
    }
    --HELD;
}
