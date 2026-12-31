/* Medius v3.6.2 device | input_update_axis_limits
 * Native entry: 0x42036ce8. Function-byte SHA-256:
 * 9c35b77f1af242acb6042079a6f8a72eb200c2feecd21994507aa0d3b1c09f29
 * Reviewed source: v3.4.7 device/app/motion_state.c, 0x42026a10.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Device motion state: timed history, layout binding and axis limits. */

/* Original function-byte SHA-256:
 * 48bcad8d9d4fd6eb12d8dfb5886b5ca0c0ba25a37e6587df10936c8a0548e113. */
/* Forward state unchanged to the axis-limit refresh entry. No additional
 * validation,mutation,lock,fence or returned value. */
void input_update_axis_limits(InputStateView *state)
{
    input_refresh_axis_limits(state);
}
