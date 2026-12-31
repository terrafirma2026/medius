#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    uint16_t buttons[2];
    uint32_t keys[2][8];
    uint16_t usages[2][8];
} BindingPair;

typedef struct {
    const uint8_t *descriptor;
    uint8_t configuration[198];
    uint16_t buttons[2];
    uint16_t reserved;
    uint32_t keys[2][8];
    uint16_t usages[2][8];
    BindingPair saved;
    uint8_t private_state[426];
    uint16_t blocked_buttons;
    uint32_t blocked_keys[8];
    uint16_t blocked_usages[8];
    uint8_t changed;
    uint32_t *events;
    uint8_t count;
} BindingState;
_Static_assert(offsetof(BindingState, saved) == 0x130, "saved bindings");
_Static_assert(offsetof(BindingState, blocked_buttons) == 0x33e, "block mask");
_Static_assert(offsetof(BindingState, events) == 0x374, "change journal");
extern void leaf_42037144_update_set(uint16_t *, unsigned, int);

static bool contains(const uint16_t *items, unsigned value)
{
    for (unsigned i = 0; i < 8; i++)
        if (items[i] == value)
            return true;
    return false;
}

static uint32_t assign_bit(uint32_t word, uint32_t bit, bool enabled)
{
    return enabled ? word | bit : word & ~bit;
}

/* 0x42035ac4. Set, clear or move one binding between two banks. Bit 6
 * targets the independent block list. Bit 7 leaves the saved banks alone. */
void sub_42035ac4(BindingState *state, unsigned kind, unsigned code, unsigned command)
{
    unsigned action = command & 63;
    bool first = action == 1, second = action == 2;
    bool save = !(command & 128);
    uint8_t previous = state->changed;
    state->changed = 0;
    if (command & 64) {
        if (kind == 0 && code < 16) {
            state->blocked_buttons = assign_bit(state->blocked_buttons, 1u << code, first);
        } else if (kind == 1 && code < 256) {
            uint32_t *word = &state->blocked_keys[code >> 5];
            *word = assign_bit(*word, 1u << (code & 31), first);
        } else if (kind == 2) {
            leaf_42037144_update_set(state->blocked_usages, code, first);
        } else {
            goto unchanged;
        }
    } else if (action > 2) {
        goto unchanged;
    } else if (kind == 0) {
        if (code >= 16 || (action && (!state->descriptor || code >= state->descriptor[202])))
            goto unchanged;
        unsigned bit = 1u << code;
        if (save) {
            state->saved.buttons[0] = assign_bit(state->saved.buttons[0], bit, first);
            state->saved.buttons[1] = assign_bit(state->saved.buttons[1], bit, second);
        }
        if (!!(state->buttons[0] & bit) == first && !!(state->buttons[1] & bit) == second)
            goto unchanged;
        state->buttons[0] = assign_bit(state->buttons[0], bit, first);
        state->buttons[1] = assign_bit(state->buttons[1], bit, second);
    } else if (kind == 1) {
        if ((uint16_t)(code - 4) > 251)
            goto unchanged;
        unsigned word = (code >> 5) & 7;
        uint32_t bit = 1u << (code & 31);
        if (save) {
            state->saved.keys[0][word] = assign_bit(state->saved.keys[0][word], bit, first);
            state->saved.keys[1][word] = assign_bit(state->saved.keys[1][word], bit, second);
        }
        if (!!(state->keys[0][word] & bit) == first && !!(state->keys[1][word] & bit) == second)
            goto unchanged;
        state->keys[0][word] = assign_bit(state->keys[0][word], bit, first);
        state->keys[1][word] = assign_bit(state->keys[1][word], bit, second);
    } else if (kind == 2 && code != 0) {
        bool in_first = contains(state->usages[0], code);
        bool in_second = contains(state->usages[1], code);
        if (save) {
            leaf_42037144_update_set(state->saved.usages[0], code, first);
            leaf_42037144_update_set(state->saved.usages[1], code, second);
        }
        if (in_first == first && in_second == second)
            goto unchanged;
        leaf_42037144_update_set(state->usages[0], code, first);
        leaf_42037144_update_set(state->usages[1], code, second);
    } else {
        goto unchanged;
    }
    if (state->events && state->count < 16)
        state->events[state->count++] = kind | ((command & 255) << 8) | (code << 16);
    state->changed = 1;
    return;

unchanged:
    state->changed = previous;
}
