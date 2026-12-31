/* Medius v3.6.2 device | motion_reset_riding
 * Native entry: 0x42036554. Function-byte SHA-256:
 * cab1ad40e1b179aed2c3ba2e79d009dcfddbfaeb9bc9f4262e661c54587e613a
 * Reviewed source: v3.4.7 device/app/motion_options.c, 0x42026480.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Device motion options: emission settings, runtime resets and persistence. */

/* Original function-byte SHA-256:
 * d990d338f99b4f3cf3484849ab7c9c9fe6d47912c61d5ff50d0f9b5e6c8f01c3. */
/* Clear primary words+4..13, four riding words+28..37, then144 history bytes
 * +38..c7. Preserve every other byte. Requires writable motion state; no lock,
 * barrier, null check or return value. Byte ranges are views,not original types. */
void motion_reset_riding(MotionResetView *state)
{
    memset(state->primary_words,0,16);
    volatile MotionResetView *view = state;
    view->riding_words[0] = 0;
    view->riding_words[1] = 0;
    view->riding_words[2] = 0;
    view->riding_words[3] = 0;
    memset(state->riding_history,0,144);
}
