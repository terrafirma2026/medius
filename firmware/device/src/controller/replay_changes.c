#include <stdint.h>
#include <string.h>

extern void __stack_chk_fail(void) __attribute__((noreturn));
extern void sub_403a6c64(const uint8_t *, void *, unsigned);
extern void sub_4039ab14(void *, const void *, unsigned, void *, unsigned, uint64_t);
extern uint64_t esp_timer_get_time(void);
extern int sub_403a36e8(unsigned, const void *, unsigned, void *, const void **, uint16_t *);
extern int sub_40399d8c(const uint8_t *, const uint8_t *, const uint8_t *, uint16_t);
extern int sub_403a4188(const uint8_t *, const void *, const void *, unsigned);
extern int sub_4037d96c(unsigned, const void *, unsigned, unsigned, unsigned, unsigned,
                        unsigned, unsigned, unsigned, unsigned, void *, unsigned, int);

/* 0x420445d0. Rebuild reports for changed controllers using a saved input
 * or a neutral report with the same ID. A replay consumes both change bits. */
void sub_420445d0(void)
{
    volatile uint32_t saved = *(volatile uint32_t *)0x3fcc68c8;
    if (!*(volatile uint8_t *)0x3fcc9a61) {
        for (int i = 0; i < *(int *)0x3fccdc9c && i < 6; ++i) {
            uint8_t *row = (uint8_t *)0x3fccdca0 + i * 0x410;
            uint8_t *state = row + 8;
            int forced = row[0x40c];
            if (!row[0x378] && !forced)
                continue;
            unsigned size = *(uint16_t *)(row + 4);
            row[0x40c] = row[0x378] = 0;
            if (!size || size > 64)
                continue;
            uint8_t packet[64], cooked[64], scratch[64];
            const uint8_t *layout = *(const uint8_t **)state;
            if (row[0x408])
                memcpy(packet, row + 0x3c8, size);
            else {
                memset(packet, 0, sizeof packet);
                packet[0] = layout[4];
            }
            sub_403a6c64(layout, packet, size);
            sub_4039ab14(state, packet, size, cooked, 0, esp_timer_get_time());
            const void *out;
            uint16_t length;
            unsigned id = *(uint32_t *)row;
            if (sub_403a36e8(id, cooked, size, scratch, &out, &length) == 1 || length > 64)
                continue;
            uint8_t *previous = row + 0x388;
            if (!sub_40399d8c(*(const uint8_t **)state, out, previous, length) &&
                !(forced && sub_403a4188(state, out, previous, length)))
                continue;
            sub_4037d96c(id, out, length, 0, 1, out == cooked ? 0 : 128, 0, 0, 0, 0,
                         (void *)0x3fcc92f8, 0, -1);
            memcpy(previous, out, length);
        }
    }
    if (saved != *(volatile uint32_t *)0x3fcc68c8)
        __stack_chk_fail();
}
