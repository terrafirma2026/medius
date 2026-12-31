/* Common input-report and button-mask entry points. */
#include <stdint.h>
#include <string.h>

#define GUARD (*(volatile uint32_t *)0x3fcc68c8)
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern void sub_4039ab38(void *, const void *, unsigned, void *, unsigned, uint64_t, void *);
extern void sub_4039c95c(void *, unsigned, const uint32_t *, uint32_t *, unsigned);

/* 0x4039aaf4. Decode a report with the default flags and no timestamp. */
void sub_4039aaf4(void *state, const void *payload, unsigned length, void *output)
{
    sub_4039ab38(state, payload, (uint16_t)length, output, 3, 0, 0);
}

/* 0x4039ab14. Keep the caller's flags and timestamp. */
void sub_4039ab14(void *state, const void *payload, unsigned length, void *output,
                  unsigned flags, uint64_t stamp)
{
    sub_4039ab38(state, payload, (uint16_t)length, output, (uint8_t)flags, stamp, 0);
}

/* 0x4039ccd0. Apply a two-word mask to the requested button state. */
uint64_t sub_4039ccd0(void *state, unsigned type, uint64_t supported, uint64_t buttons)
{
    struct {
        uint32_t mask[2], data[2];
        volatile uint32_t cookie;
    } frame;
    frame.cookie = GUARD;
    frame.mask[0] = supported;
    frame.mask[1] = supported >> 32;
    frame.data[0] = buttons;
    frame.data[1] = buttons >> 32;
    sub_4039c95c(state, (uint8_t)type, frame.mask, frame.data, 2);
    if (frame.cookie != GUARD)
        __stack_chk_fail();
    return frame.data[0] | ((uint64_t)frame.data[1] << 32);
}

/* 0x4039cd1c. Apply all eight words of a keyboard bitmap. */
void sub_4039cd1c(void *state, uint32_t *keys)
{
    struct { uint32_t mask[8]; volatile uint32_t cookie; } frame;
    frame.cookie = GUARD;
    memset(frame.mask, 255, sizeof(frame.mask));
    sub_4039c95c(state, 1, frame.mask, keys, 8);
    if (frame.cookie != GUARD)
        __stack_chk_fail();
}
