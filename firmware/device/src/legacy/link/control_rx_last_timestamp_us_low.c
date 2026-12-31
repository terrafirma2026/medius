/* Medius v3.6.2 device | control_rx_last_timestamp_us_low
 * Native entry: 0x40385900. Function-byte SHA-256:
 * b610edb0070708c427baf482e7a266205aacc2a54c2e83f4a4c76d19f194b3c3
 * Reviewed source: v3.4.7 device/link/control.c, 0x4200a21c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x4200a21c.
 *
 * Reads the last dispatched control record timestamp in low microsecond bits.
 *
 * Original function-byte SHA-256:
 * b1a64aecf2e4142ab4fa708814e305815f5f890e3b570512a90302c31bde2660.
 */


/*
 * Returns the low 32-bit timestamp saved when ctrl_rx starts dispatching a
 * record. This is stored receive history, not a fresh hardware-clock read.
 * Performs one native RAM load; does not add a barrier, clear or conversion.
 */
unsigned int control_rx_last_timestamp_us_low(void)
{
    return CONTROL_RX_LAST_TIMESTAMP_US_LOW;
}
