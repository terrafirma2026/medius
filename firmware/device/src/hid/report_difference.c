#include <stdint.h>
#include <string.h>
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern int sub_4039a538(const uint8_t *, const uint8_t *, unsigned);
extern unsigned sub_4039a07c(const uint8_t *, const uint8_t *, uint16_t, uint8_t *, uint8_t *, uint8_t);
extern unsigned sub_4039a1dc(const uint8_t *, const uint8_t *, unsigned, uint16_t *, unsigned);

/* 0x40399d8c. Relative motion is an event even if it repeats. For other
 * report types compare selected buttons or the extracted key arrays. */
int sub_40399d8c(const uint8_t *layout, const uint8_t *current, const uint8_t *previous,
                 uint16_t length)
{
    volatile uint32_t guard = *(volatile uint32_t *)0x3fcc68c8;
    unsigned bytes = length < 64 ? length : 64;
    int changed = 0;
    const uint8_t *keyboard = layout + 218;
    const uint8_t *consumer = layout + 286;
    if (layout[155] && (!layout[4] || current[0] == layout[4])) {
        for (unsigned i = 0; i < layout[5] && i < 12; ++i) {
            const uint8_t *field = layout + 8 + i * 12;
            uint16_t first = *(const uint16_t *)field;
            for (unsigned bit = 0; bit < field[2]; ++bit) {
                uint16_t at = first + bit;
                if (at / 8 >= bytes)
                    break;
                if ((current[at / 8] >> (at & 7)) & 1) {
                    changed = 1;
                    goto done;
                }
            }
        }
        uint16_t button = *(const uint16_t *)(layout + 200);
        for (unsigned i = 0; i < layout[202]; ++i, ++button) {
            unsigned pos = button / 8;
            if (pos < bytes && ((current[pos] ^ previous[pos]) & (1u << (button & 7)))) {
                changed = 1;
                break;
            }
        }
    } else if (keyboard[0] && (!keyboard[1] || current[0] == keyboard[1]) &&
               (keyboard[7] || (keyboard[11] == 8 && !(keyboard[8] & 7)))) {
        changed = 1;
        if (sub_4039a538(keyboard, current, bytes) || sub_4039a538(keyboard, previous, bytes))
            goto done;
        uint8_t a[64], b[64], mods_a, mods_b;
        unsigned na = sub_4039a07c(keyboard, current, bytes, &mods_a, a, 64);
        unsigned nb = sub_4039a07c(keyboard, previous, bytes, &mods_b, b, 64);
        changed = mods_a != mods_b || na != nb || memcmp(a, b, na < 64 ? na : 64) != 0;
    } else if (consumer[0] && (!consumer[1] || consumer[1] == current[0]) &&
               consumer[6] == 16 && !(consumer[4] & 7)) {
        uint16_t a[32], b[32];
        unsigned na = sub_4039a1dc(consumer, current, bytes, a, 32);
        unsigned nb = sub_4039a1dc(consumer, previous, bytes, b, 32);
        changed = na != nb || memcmp(a, b, 2 * (na < 32 ? na : 32)) != 0;
    } else {
        changed = memcmp(current, previous, bytes) != 0;
    }
done:
    if (guard != *(volatile uint32_t *)0x3fcc68c8)
        __stack_chk_fail();
    return changed;
}
