/* Rebuild controller masks from the active interfaces and consume slot changes. */
#include <stdint.h>
#include <string.h>
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern void invoke_4039cc40(void *, void *);
extern void sub_4039cc54(void *, void *);
extern void sub_420294f0(void *, unsigned, unsigned, unsigned);
extern int64_t esp_timer_get_time(void);
extern int sub_40388d0c(int64_t);
extern void unlock_40388e64(void);
extern void invoke_42046a9c(void);
extern void sub_40389954(void);
extern void sub_42017288(void *, int64_t);
extern void sub_42017d30(void *);
#define CURRENT (*(uint8_t *volatile *)0x3fcd3bcc)

/* 0x4203c920. Port one combines bitmaps. Port two packs up to eight nonzero usages. */
void sub_4203c920(unsigned port)
{
    struct {
        union { uint32_t words[8]; uint16_t usages[16]; } data;
        volatile uint32_t cookie;
    } frame;
    frame.cookie = *(volatile uint32_t *)0x3fcc68c8;
    memset(&frame.data, 0, sizeof(frame.data));
    unsigned active = ((const uint8_t *)0x3fcc9e6b)[port];
    unsigned used = 0;
    for (unsigned i = 0; i < 6; ++i) {
        if (!(active & (1u << i)))
            continue;
        const uint8_t *record = (const uint8_t *)0x3fcc9e70 + i * 104;
        if (port == 1) {
            const uint32_t *fields = (const uint32_t *)(record + 72);
            for (unsigned n = 0; n < 8; ++n)
                frame.data.words[n] |= fields[n];
        } else {
            const uint16_t *keys = (const uint16_t *)(record + 0x2b8);
            for (unsigned n = 0; n < 8 && used < 8; ++n)
                if (keys[n])
                    frame.data.usages[used++] = keys[n];
        }
    }
    if (port == 1)
        invoke_4039cc40((void *)0x3fccc660, frame.data.words);
    else
        sub_4039cc54((void *)0x3fccc660, frame.data.usages);
    if (frame.cookie != *(volatile uint32_t *)0x3fcc68c8)
        __stack_chk_fail();
}

/* 0x420296ac. Attribute a sequence change to the side whose counter advanced.
 * On ambiguous or repeated values retain the last side. Zero is reserved. */
void sub_420296ac(uint8_t *state, unsigned side)
{
    unsigned action = state[120 + side];
    state[120 + side] = 0;
    unsigned value = state[122 + side];
    if (!action)
        return;
    if (action == 1) {
        sub_420294f0(state, side ? 7 : 32, value, 0);
        if (!side)
            memcpy(state + 104, state + 154, 15);
        return;
    }
    if (!side) {
        state[192] = 1;
        state[2] = 1;
    } else {
        if (state[15] != value) {
            unsigned left = state[3] == 255 ? 1 : state[3] + 1;
            unsigned right = state[15] == 255 ? 1 : state[15] + 1;
            if ((value == left) != (value == right))
                state[316] = value == right;
            state[15] = value;
            state[3] = value;
        }
        state[state[316] ? 17 : 5] = 1;
    }
    state[83] = 1;
}

/* 0x420129a0. Register the service once and publish readiness on exit. */
void sub_420129a0(void)
{
    if (!CURRENT)
        return;
    volatile uint8_t *registered = (volatile uint8_t *)0x3fcb854e;
    if (!*registered) {
        *registered = 1;
        invoke_42046a9c();
    }
    sub_40389954();
    uint8_t *state = CURRENT;
    if (!**(uint8_t **)state && !state[0x989]) {
        state[0xc08] |= state[0xc0a];
        state[0xc0a] = 0;
    }
    sub_42017288(state + 0x370, esp_timer_get_time());
    state = CURRENT;
    if (!state[11])
        sub_42017d30(state + 0x370);
    *(volatile uint8_t *)0x3fcd3bc9 = sub_40388d0c(esp_timer_get_time());
    unlock_40388e64();
}
