/* Medius v3.6.2 device | link_parser_check_rx_gap
 * Native entry: 0x403883bc. Function-byte SHA-256:
 * d84cda87533f20b22f6ce0dabe66fd405c3279d697acc6001485d6136b85d912
 * Reviewed source: v3.4.7 device/link/framing.c, 0x4037f09c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x4037f09c.
 *
 * Checks the time since the previous UART receive-gap sample.
 *
 * Called by: control_uart_interrupt_handler.
 *
 * Original function-byte SHA-256:
 * d84cda87533f20b22f6ce0dabe66fd405c3279d697acc6001485d6136b85d912.
 */

/*
 * Resets a partial frame if its sampled receive gap exceeds timeout_us.
 * parser: exclusively owned, initialized parser; now_us_low: low 32 bits of
 * the current microsecond clock; timeout_us: signed 32-bit threshold.
 * Returns no value. Always records now_us_low, even when already idle.
 *
 * Native subtraction wraps to 32 bits and the comparison is SIGNED (BGE).
 * Consequently a gap whose low-word difference has bit 31 set does not time
 * out against the normal positive threshold. Keep that behavior rather than
 * silently converting this to an unsigned elapsed-time comparison.
 *
 * On expiry clears state, payload_used and payload_length only. Callback,
 * context, type/flags, CRC and payload bytes are retained. No timer is armed:
 * the caller must invoke this when it wants a receive-gap sample checked.
 */
void link_parser_check_rx_gap(LinkParser *parser,
                                     unsigned int now_us_low, int timeout_us)
{
    volatile LinkParser *state = parser;
    if (state->state != FRAME_WAIT_MARKER) {
        int elapsed_us = (int)(now_us_low - state->last_rx_time_us_low);
        if (elapsed_us > timeout_us) {
            state->state = FRAME_WAIT_MARKER;
            state->payload_used = 0;
            state->payload_length = 0;
        }
    }
    state->last_rx_time_us_low = now_us_low;
}
