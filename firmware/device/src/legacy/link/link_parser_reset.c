/* Medius v3.6.2 device | link_parser_reset
 * Native entry: 0x403883ac. Function-byte SHA-256:
 * a285fbfd37f39c122f501aec0007161effa83a7db694af9e279506e6eb59f335
 * Reviewed source: v3.4.7 device/link/framing.c, 0x4037f08c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x4037f08c.
 *
 * Resets framing state, payload length and received-byte count.
 *
 * Called by: control_uart_interrupt_handler, link_uart_interrupt_handler, link_baud_task.
 *
 * Original function-byte SHA-256:
 * a285fbfd37f39c122f501aec0007161effa83a7db694af9e279506e6eb59f335.
 */

/*
 * Abandons the current partial frame by resetting state, payload_used and
 * payload_length, in that order. parser must point to a writable parser.
 * Returns no value. Callback/context, type/flags, received CRC, payload bytes
 * and last receive timestamp are retained. No allocation, locking or clearing
 * of the payload buffer is performed.
 */
void link_parser_reset(LinkParser *parser)
{
    volatile LinkParser *state = parser;
    state->state = FRAME_WAIT_MARKER;
    state->payload_used = 0;
    state->payload_length = 0;
}
