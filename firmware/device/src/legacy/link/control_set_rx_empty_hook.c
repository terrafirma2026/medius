/* Medius v3.6.2 device | control_set_rx_empty_hook
 * Native entry: 0x42013ba8. Function-byte SHA-256:
 * cb1cb321660fdec88db714651f91b385557f423fe435280a2777e3695ef7f2ca
 * Reviewed source: v3.4.7 device/link/control.c, 0x4200a240.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x4200a240.
 *
 * Installs the optional control receive-ring empty hook.
 *
 * Called by: control_protocol_init.
 *
 * Original function-byte SHA-256:
 * 7e12673ce2de7a303e6f0cd4e2f6e8931670deb4c747238579be19dc7f498e47.
 */


/*
 * Stores the optional no-argument empty-ring hook. NULL disables it.
 * The task can call it after a notification timeout with no received data;
 * it is not restricted to a nonempty-to-empty transition.
 * Supplies no lock, barrier, callback ownership or lifetime pin.
 */
void control_set_rx_empty_hook(ControlRxHook callback)
{
    CONTROL_RX_EMPTY_RING_HOOK = callback;
}
