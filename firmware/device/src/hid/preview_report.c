#include <stdint.h>
#include <string.h>
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern void sub_420353c8(uint8_t *, uint8_t *, unsigned, uint8_t *);
extern void sub_420356e4(uint8_t *, uint8_t *, unsigned, uint8_t *);

/* 0x42036ddc. Generate a preview with empty masks. Restore both local
 * and shared report state when the encoder returns. */
void sub_42036ddc(uint8_t *state, uint8_t *packet, unsigned bytes, uint8_t *out)
{
    volatile unsigned saved = *(volatile unsigned *)0x3fcc68c8;
    uint8_t local[96], shared[48], previous = 0;
    uint8_t **context = (uint8_t **)(state + 0x338);
    if (*context) {
        memcpy(shared, *context + 0x61c, 32);
        memcpy(shared + 32, *context + 0x65c, 16);
        previous = (*context)[0x602];
    }
    memcpy(local, state + 208, 32);
    memcpy(local + 32, state + 0x340, 32);
    memcpy(local + 64, state + 0x110, 16);
    memcpy(local + 80, state + 0x360, 16);
    memset(state + 208, 0, 32);
    memset(state + 0x340, 0, 32);
    memset(state + 0x110, 0, 16);
    memset(state + 0x360, 0, 16);
    const uint8_t *layout = *(const uint8_t **)state;
    bytes = (uint16_t)bytes;
    if (layout[218] && (!layout[219] || *packet == layout[219]))
        sub_420353c8(state, packet, bytes, out);
    else if (layout[286] && (!layout[287] || *packet == layout[287]))
        sub_420356e4(state, packet, bytes, out);
    else
        memcpy(out, packet, bytes < 64 ? bytes : 64);
    memcpy(state + 208, local, 32);
    memcpy(state + 0x340, local + 32, 32);
    memcpy(state + 0x110, local + 64, 16);
    memcpy(state + 0x360, local + 80, 16);
    if (*context) {
        memcpy(*context + 0x61c, shared, 32);
        memcpy(*context + 0x65c, shared + 32, 16);
        (*context)[0x602] = previous;
    }
    if (saved != *(volatile unsigned *)0x3fcc68c8)
        __stack_chk_fail();
}
