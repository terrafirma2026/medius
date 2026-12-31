#include <stdint.h>
#include <string.h>
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern unsigned app_403776fc_sub_403776fc(void);
extern int64_t sub_4037b38c(unsigned);
extern void sub_40379168(void);
extern unsigned leaf_4039c2c8_pending_byte(void *);
extern int sub_403788e4(void);
extern void sub_403a6c64(const uint8_t *, void *, unsigned);
extern void sub_403a2d38(void *, uint64_t);
extern void sub_4039ab14(void *, const void *, unsigned, void *, unsigned, uint64_t);
extern void sub_40399fe4(void *);
extern unsigned leaf_4039a070_load_byte_at_893(void *);
extern int sub_403a36e8(unsigned, const void *, unsigned, void *, const void **, uint16_t *);
extern int sub_40399d8c(const uint8_t *, const uint8_t *, const uint8_t *, uint16_t);
extern int sub_403a4188(const uint8_t *, const void *, const void *, unsigned);
extern int sub_4037d96c(unsigned, const uint8_t *, unsigned, unsigned, unsigned,
                        uint8_t, uint8_t *, void *, uint8_t, uint8_t, uint8_t *, uint8_t, int);
extern void leaf_4039a060_set_pending(void *);

/* 0x4037dc78. Rebuild the primary report using the current motion
 * state. Requeue pending input when the encoder defers or no data changes. */
void sub_4037dc78(int64_t now, unsigned force, int token)
{
    volatile unsigned saved = *(volatile unsigned *)0x3fcc68c8;
    uint8_t *row = (uint8_t *)0x3fcb7668;
    uint8_t *state = row + 8;
    volatile unsigned *last = (volatile unsigned *)(row + 0x3e0);
    if (!force) {
        unsigned low = last[0];
        uint64_t elapsed = (uint64_t)now - ((uint64_t)last[1] << 32 | low);
        if ((int64_t)elapsed < sub_4037b38c(app_403776fc_sub_403776fc()))
            goto done;
    }
    if (*(uint16_t *)(row + 6) > 64)
        goto done;
    sub_40379168();
    unsigned changed = leaf_4039c2c8_pending_byte(state);
    unsigned replay = row[0x46a];
    if (!sub_403788e4() && !changed && !replay)
        goto done;
    row[0x46a] = 0;
    unsigned size = *(uint16_t *)(row + 6);
    unsigned timeout = *(volatile unsigned *)0x3fccbafc;
    _Alignas(4) uint8_t sample[64], cooked[64], scratch[64];
    memcpy(sample, (void *)0x3fcb79f0, size);
    const uint8_t *layout = *(const uint8_t **)state;
    sub_403a6c64(layout, sample, size);
    for (unsigned i = 0; i < layout[216] && i < 2; ++i) {
        unsigned offset = *(const uint16_t *)(layout + 204 + 6*i);
        if (!(state[200 + i] & 128) && offset < size)
            sample[offset] = 0;
    }
    sub_403a2d38(state, now);
    sub_4039ab14(state, sample, size, cooked, timeout ? 1 : 3, now);
    sub_40399fe4(state);
    void *pending = leaf_4039a070_load_byte_at_893(state) ? state : NULL;
    const void *packet;
    uint16_t length;
    uint8_t *previous = (uint8_t *)0x3fcb7a90;
    if (sub_403a36e8(*(unsigned *)row, cooked, size, scratch, &packet, &length) != 1 &&
        length <= 64 &&
        (sub_40399d8c(*(const uint8_t **)state, packet, previous, length) ||
         (replay && sub_403a4188(state, packet, previous, length)))) {
        sub_4037d96c(*(unsigned *)row, packet, length, 0, 1, packet == cooked ? 0 : 128,
                      NULL, pending, 0, 0, (void *)0x3fcc92f8, 0, token);
        memcpy(previous, packet, length);
        ++*(volatile unsigned *)0x3fccdc58;
    } else if (pending) {
        leaf_4039a060_set_pending(pending);
    }
    last[0] = now;
    last[1] = (uint64_t)now >> 32;
done:
    if (saved != *(volatile unsigned *)0x3fcc68c8)
        __stack_chk_fail();
}
