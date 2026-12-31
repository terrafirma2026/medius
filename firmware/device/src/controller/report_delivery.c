/* Update report selection masks and hand off completed input. */
#include <stdint.h>
#include <string.h>
#define GUARD (*(volatile uint32_t *)0x3fcc68c8)
#define CURRENT (*(uint8_t *volatile *)0x3fcd3bcc)
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern void sub_4038cb30(uint8_t *, const uint8_t *, const uint8_t *);
extern int sub_403894e8(const void *, unsigned, uint64_t, unsigned, void *);
extern void sub_40389224(void *, void *, void *, unsigned);
extern void sub_40388958(uint64_t);
extern int sub_420293b8(void *, unsigned, unsigned, void *);
typedef void (*report_callback)(void *, void *, unsigned, unsigned, unsigned);
#define CALLBACK(state) (*(report_callback **)(state))[7]

/* 0x403898b8. Keep the most recent report timestamp for axis or contact changes. */
void sub_403898b8(unsigned slot, const uint8_t *input, const uint8_t *selection, uint64_t now)
{
    sub_4038cb30(CURRENT + 0xaa0, input, selection);
    uint8_t *state = CURRENT;
    if (selection[8] || selection[9] || selection[10])
        *(uint64_t *)(state + 0xb30) = now;
    unsigned bit = 1u << (slot & 31);
    unsigned keep = (**(uint8_t **)state || state[0x989]) ? 0 : ~bit;
    state[0xc08] &= keep;
    state[0xc07] &= keep;
    state[0xc09] &= ~bit;
    state[0xc0a] &= ~bit;
    state[0xca0] = 1;
    state[0xc0b] |= bit;
    state[0xc0c] &= ~bit;
}

/* 0x4201170c. Run the optional driver callback on a bounded private copy. */
void sub_4201170c(const void *input, unsigned bytes, uint64_t now, unsigned option)
{
    struct {
        unsigned slot, reserved;
        uint8_t selection[16];
        unsigned report[19];
        uint8_t data[64];
        volatile uint32_t cookie;
    } frame;
    frame.cookie = GUARD;
    if (bytes > 64)
        bytes = 64;
    if (sub_403894e8(input, bytes, now, option, &frame)) {
        uint8_t *state = CURRENT;
        if (CALLBACK(state)) {
            memcpy(frame.data, input, bytes);
            state = CURRENT;
            CALLBACK(state)(state, frame.data, bytes, 0, (unsigned)now);
            state = CURRENT;
        }
        sub_403898b8(frame.slot, state + 0xa58, frame.selection, now);
        sub_40389224(frame.report, CURRENT + 0xa58, frame.selection, option);
    }
    sub_40388958(now);
    if (frame.cookie != GUARD)
        __stack_chk_fail();
}

/* 0x4201971c. Update type-ten records with the supplied or bounded three-byte value. */
void sub_4201971c(const uint8_t *source, uint8_t *data, unsigned size, unsigned options,
                  const uint8_t *settings)
{
    struct {
        uint32_t header;
        uint16_t offset, bytes, next, reserved[3];
        volatile uint32_t cookie;
    } frame;
    frame.cookie = GUARD;
    unsigned cursor = 0;
    while ((options & 0x800) && sub_420293b8(data, (uint16_t)size, cursor, &frame)) {
        if ((frame.header & 0x7ff) == 10 && frame.bytes >= 3) {
            uint8_t *out = data + frame.offset;
            if (*(const uint16_t *)(settings + 40) & 0x800) {
                memcpy(out, source + 180, 3);
            } else {
                out[0] = 0;
                out[1] = settings[39] != 0;
                out[2] = settings[39] < 47 ? settings[39] : 47;
            }
        }
        cursor = frame.next;
    }
    if (frame.cookie != GUARD)
        __stack_chk_fail();
}
