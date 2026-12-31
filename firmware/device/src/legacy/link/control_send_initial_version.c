/* Medius v3.6.2 device | control_send_initial_version
 * Native entry: 0x42015580. Function-byte SHA-256:
 * 99f0a7cee9e2d739e6371a8cf021fd107ed973ec32285de5e56d47469bea0dda
 * Reviewed source: v3.4.7 device/link/control.c, 0x4200b4c0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x4200b4c0.
 *
 * Sends the initial version reply with sequence zero from the first-frame hook.
 *
 * Calls: query_version_send.
 *
 * Registered by: app_main; invoked through ctrl_rx.
 *
 * Original function-byte SHA-256:
 * 92d377ceeee681efa289419140c9b84524696fdcf06c07bedb1b2fd0b89a62a0.
 */


/*
 * No-argument first-frame hook used by app_main.
 * Calls query_version_send with sequence 0, then returns.
 * Does not use the incoming frame's sequence, return a send status,
 * retry a failure, or retain any callback context.
 */
void control_send_initial_version(void)
{
    query_version_send(0);
}
