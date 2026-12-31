/* Medius v3.6.2 host | host_frame_phase_threshold_ns
 * Native entry: 0x403918c4. Function-byte SHA-256:
 * 2a7af7cfd94d79049fb36dab97c900a10947d370925be6a33a3905584de87cfa
 * Reviewed source: v3.4.7 host/usb/frame_timing.c, 0x40389460.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x40389460.
 *
 * Returns the phase threshold selected by the last successful frame-clock sample.
 *
 * Called by: hid_apply_poll_phases, host_phase_gate_open.
 *
 * Original function-byte SHA-256:
 * 5c0011fb268350ff44404362de78fc6a770a5987a71c65d48a9dc9c74a77c161.
 */

/*
 * Returns: Signed64 value 500000 ns for any nonzero cached low-rate byte, otherwise 400000 ns;
 *   high return word is zero.
 * Requirements/effects: MEMW then samples the byte at 0x3fcb974d once. Does not resample USB
 *   hardware, take a lock or validate cache age. A failed frame sample leaves the prior cached
 *   rate in use.
 */

longlong host_frame_phase_threshold_ns(void)
{
    memw();
    uchar low_rate = HOST_FRAME_LOW_RATE;
    return low_rate != 0 ? 500000LL : 400000LL;
}
