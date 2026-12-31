/* Medius v3.6.2 host | link_parser_reset
 * Native entry: 0x40381e28. Function-byte SHA-256:
 * a285fbfd37f39c122f501aec0007161effa83a7db694af9e279506e6eb59f335
 * Reviewed source: v3.4.7 host/link/framing.c, 0x4037d784.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * a285fbfd37f39c122f501aec0007161effa83a7db694af9e279506e6eb59f335. */
/* Abandon a partial frame: write state word zero, used halfword zero, then
 * length halfword zero. Retain callback, context, type/flags, CRC, unused bytes
 * and payload. The parser pointer is unchecked; no lock or allocation occurs.
 */
void link_parser_reset(LinkParser *parser)
{
    volatile LinkParser *parser_state = parser;
    parser_state->state = FRAME_WAIT_MARKER;
    parser_state->payload_used = 0;
    parser_state->payload_length = 0;
}
