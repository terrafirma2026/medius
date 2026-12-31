/* Report bindings and the transient and persistent button masks. */
#include "gamepad.h"

#define PAD (*(uint8_t * volatile *)0x3fcd3bcc)
#define CELL(type, addr) (*(type volatile *)(uintptr_t)(addr))

typedef struct {
    uint8_t interface, endpoint, bytes, report_id, status;
} Binding;

typedef struct {
    uint8_t descriptors[0x132];
    Binding bindings[6];
    uint8_t count, reserved[7];
    uint64_t supported, held, previous, excluded;
    uint64_t blocked, locked, output, added_block, added_lock, injected;
    uint64_t override, forced, saved_override, saved_forced;
    uint64_t transient[2];
    uint32_t flags;
    uint8_t reserved_dc, pending;
} ButtonState;

_Static_assert(offsetof(ButtonState, supported) == 0x158, "button capability mask");
_Static_assert(offsetof(ButtonState, output) == 0x188, "button output mask");
_Static_assert(offsetof(ButtonState, pending) == 0x1dd, "pending flag");

extern int sub_420134fc(void *, uint8_t, const void *, uint16_t);
extern uint8_t sub_4200feb8(const void *, uint16_t);
extern void native_420286d8(void *);
extern uint64_t sub_4039ccd0(void *, unsigned, uint64_t, uint64_t);
extern uint32_t sub_4204b614(uint8_t, uint16_t, uint32_t);
extern int invoke_4204b700(unsigned, unsigned);
extern void leaf_420289cc_update_bit(void *, unsigned, int);
extern void controller_read_pair(const void *, unsigned, volatile uint16_t *);
extern const uint8_t *sub_4203b354(void *, uint8_t, uint16_t *);

/* 0x42010218. Add a binding after validating its report source. */
void sub_42010218(ButtonState *state, uint8_t interface, uint8_t endpoint,
                  uint16_t maximum, const void *descriptor, uint16_t length)
{
    if (state->count >= 6 || !sub_420134fc(state, interface, descriptor, length))
        return;
    Binding *row = &state->bindings[state->count++];
    row->interface = interface;
    row->endpoint = endpoint;
    row->bytes = maximum < 64 ? maximum : 64;
    row->report_id = endpoint ? sub_4200feb8(descriptor, length) : 0;
    row->status = 0;
}

static void set_mask(uint64_t *mask, uint64_t bits, bool enable)
{
    if (enable)
        *mask |= bits;
    else
        *mask &= ~bits;
}

/* 0x42010770. Temporary overrides leave the saved pair untouched. */
void sub_42010770(ButtonState *state, const uint8_t *command, uint8_t temporary)
{
    unsigned index = command[1];
    uint64_t bit = index < 64 ? state->supported & (UINT64_C(1) << index) : 0;
    bool enable = command[2] == 1;
    if (!temporary) {
        set_mask(&state->saved_override, bit, enable);
        set_mask(&state->saved_forced, bit, enable && command[3]);
    }
    set_mask(&state->override, bit, enable);
    set_mask(&state->forced, bit, enable && command[3]);
}

/* 0x42010940. */
void sub_42010940(ButtonState *state)
{
    state->added_lock = state->added_block = 0;
    state->blocked &= ~state->supported;
    state->locked &= ~state->supported;
    native_420286d8(state);
}

/* 0x42010994. Remember only the bits introduced by this temporary lock. */
void sub_42010994(ButtonState *state)
{
    state->added_block = state->supported & ~state->blocked;
    state->added_lock = state->supported & ~state->locked;
    state->output &= ~state->added_block;
    state->blocked |= state->supported;
    state->locked |= state->supported;
    native_420286d8(state);
}

/* 0x42010a10. */
void sub_42010a10(ButtonState *state)
{
    state->blocked &= ~state->added_block;
    state->locked &= ~state->added_lock;
    native_420286d8(state);
    state->added_lock = state->added_block = 0;
}

/* 0x42010bf4. Apply the override before restricting the result to supported buttons. */
uint64_t sub_42010bf4(ButtonState *state, void *input)
{
    uint64_t buttons = sub_4039ccd0(input, 5, state->supported, state->output);
    buttons |= state->injected;
    return ((buttons & ~state->override) | state->forced) & state->supported;
}

/* 0x420286a0. */
uint16_t sub_420286a0(const uint8_t *state, unsigned report)
{
    unsigned mask = 0;
    for (unsigned i = 0; i < state[0x130] && i < 12; ++i)
        if (state[4 * i + 2] == report)
            mask |= 1U << i;
    return mask;
}

/* 0x42028738. */
void sub_42028738(ButtonState *state)
{
    state->output = state->excluded = state->previous = state->held = 0;
    state->transient[0] = state->transient[1] = 0;
    state->flags = state->pending = 0;
    for (unsigned i = 0; i < state->count; ++i)
        state->bindings[i].status = 0;
}

/* 0x4203aa88. Each active pair has a validity bit and two biased values. */
void sub_4203aa88(uint32_t active, const int16_t *pairs)
{
    volatile uint32_t *out = (volatile uint32_t *)0x3fcd355c;
    for (unsigned i = 0; i < 2; ++i) {
        uint32_t encoded = 0;
        if ((uint8_t)active) {
            uint32_t x = pairs[2 * i] + 512;
            uint32_t y = pairs[2 * i + 1] + 512;
            encoded = 0x80000000U | x | (y << 16);
        }
        out[i] = encoded;
    }
}

/* 0x42011038. */
void sub_42011038(unsigned index, uint32_t value)
{
    uint8_t *pad = PAD;
    if (*(uint32_t *)(pad + 0xc14) & 0x10000) {
        sub_4204b614(16, index, value);
        pad = PAD;
    }
    leaf_420289cc_update_bit(pad + 0x370, index, invoke_4204b700(16, index));
}

/* 0x42011084. Publish both gain pairs when either departs from 100 percent. */
void sub_42011084(void)
{
    int16_t values[4];
    unsigned active = PAD[0xc11];
    for (unsigned i = 0; i < 2; ++i) {
        int16_t *pair = values + 2 * i;
        controller_read_pair(PAD + 0x370, i, (uint16_t *)pair);
        if (pair[0] != 100)
            active = 1;
        else
            active |= pair[1] != 100;
    }
    sub_4203aa88(active, values);
}

/* 0x420469d8. Only pass a descriptor length that fits the attached configuration. */
int sub_420469d8(gamepad_device *pad, uint8_t *recognized)
{
    uint16_t vendor = CELL(uint16_t, 0x3fccdc96);
    uint16_t product = CELL(uint16_t, 0x3fccdc94);
    uintptr_t current = CELL(uintptr_t, 0x3fcb84cc);
    uint32_t offset = current - CELL(uintptr_t, 0x3fcb84d4);
    unsigned end = CELL(uint16_t, 0x3fcd1afe);
    uint16_t size = 0;
    if (offset < end && end - offset <= CELL(uint16_t, 0x3fcd1966))
        size = end - offset;
    return sub_42018a58(pad, vendor, product, (const uint8_t *)current, size,
                        sub_4203b354, NULL, recognized);
}
