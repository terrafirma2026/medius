/* Medius v3.6.2 device | input_has_button_overrides
 * Native entry: 0x42037280. Function-byte SHA-256:
 * 37305f136c48ed877c9e63f96d91e97fa6f325440321dff9c2229d29d99b0bd5
 * Reviewed source: v3.4.7 device/app/input_events.c, 0x42026c84.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Device control overrides and input-event publication records. */

/* Original function-byte SHA-256:
 * 37305f136c48ed877c9e63f96d91e97fa6f325440321dff9c2229d29d99b0bd5. */
/* Read BOTH forced/cleared button halfwords,return their OR != 0 as 0/1.
 * No fence,write,null check or local lock. */
unsigned int input_has_button_overrides(const InputStateView *state)
{
    const volatile InputStateView *input_state = state;
    unsigned int forced = input_state->forced_buttons;
    unsigned int cleared = input_state->cleared_buttons;
    return (forced | cleared) != 0;
}
