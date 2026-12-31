/* Medius v3.6.2 device | control_set_first_frame_hook
 * Native entry: 0x42013ed8. Function-byte SHA-256:
 * c4160fa5d7596802758796242b7c499bc06315ae82954046ed3f06ff4c7d0bc3
 * Reviewed source: v3.4.7 device/link/control.c, 0x4200a528.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x4200a528.
 *
 * Installs the optional first-frame hook without resetting the receive latch.
 *
 * Called by: app_main.
 *
 * Original function-byte SHA-256:
 * 6dee7b8ea392e90e1a660bb2b99075845f58fb8ed3b7d03b36c9a243179f17b4.
 */


/*
 * Stores the optional no-argument first-frame hook. NULL disables it.
 * Does not clear the has-received-frame latch or invoke the hook now.
 * Installation after the latch is set does not retroactively notify it.
 * Supplies no lock, barrier, callback ownership or lifetime pin.
 */
void control_set_first_frame_hook(ControlRxHook callback)
{
    CONTROL_RX_FIRST_FRAME_HOOK = callback;
}
