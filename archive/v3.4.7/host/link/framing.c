/* Medius v3.4.7 host — link/framing.c. */

#include "../include/types.h"

/* Native entry: 0x4037b6f4. */
/* Original function-byte SHA-256:
 * b84534be160d509472eb780baf4766690a09ba0638184ae650ca6be1bba72b88. */
/* Encode A5, type, flags, little-endian length, payload and little-endian CRC.
 * Reject a payload over 512 bytes or capacity below length + 8, returning -1
 * without writes. Success writes length + 7 bytes and returns that size; the
 * extra required capacity byte is deliberately unused.
 *
 * Seed CRC with 0xffff and cover the four header bytes after A5, then payload,
 * with no final XOR. Compute it before writing the destination. Store A5,
 * followed by type/flags/zero length for empty input; otherwise store length
 * high, type, flags, length low, then memcpy payload. Store CRC low before high.
 * Pointers/spans must be valid and nonoverlapping. No allocation or send occurs.
 */
int link_frame_encode(unsigned char *output,unsigned int output_capacity,
    unsigned char frame_type,unsigned char frame_flags,
    const void *payload,unsigned short payload_length)
{
    unsigned int payload_bytes = payload_length;
    if (payload_bytes > 512U || output_capacity < payload_bytes + 8U)
        return -1;
    unsigned int crc_header = (unsigned int)frame_type |
        ((unsigned int)frame_flags << 8) | (payload_bytes << 16);
    unsigned short checksum = crc16_update(0xffffU,
        (const unsigned char *)&crc_header,4);
    if (payload_bytes != 0)
        checksum = crc16_update(checksum,payload,payload_bytes);

    volatile unsigned char *frame_bytes = output;
    frame_bytes[0] = 0xa5U;
    if (payload_bytes == 0) {
        frame_bytes[1] = frame_type;
        frame_bytes[2] = frame_flags;
        frame_bytes[3] = 0;
        frame_bytes[4] = 0;
    } else {
        frame_bytes[4] = (unsigned char)(payload_length >> 8);
        frame_bytes[1] = frame_type;
        frame_bytes[2] = frame_flags;
        frame_bytes[3] = (unsigned char)payload_length;
        memcpy(output + 5,payload,payload_bytes);
    }
    frame_bytes[payload_bytes + 5U] = (unsigned char)checksum;
    frame_bytes[payload_bytes + 6U] = (unsigned char)(checksum >> 8);
    return (int)(payload_bytes + 7U);
}

/* Native entry: 0x4037b7a8. */
/* Original function-byte SHA-256:
 * 654204a99d1f683958f41b2254120b6b06b5d38c0d0a1db426a626462dbf1321. */
/* Replace a payload range and recalculate the frame CRC.
 * Reject sizes below seven. Read encoded length high before low, then require
 * encoded length + 7 equal to frame_length and offset + patch_length in range.
 * Rejection returns zero without writes. Otherwise memcpy the patch, including
 * a zero-byte patch, CRC the four header bytes and payload from seed 0xffff,
 * and store CRC low before high. Return one. The A5 marker, old CRC and the
 * encoder's 512-byte limit are not checked. Pointers/ownership are unchecked.
 */
int link_frame_patch_payload(unsigned char *frame,unsigned int frame_length,
    unsigned short payload_offset,const void *patch,unsigned short patch_length)
{
    if (frame_length < 7U) return 0;
    const volatile unsigned char *header_bytes = frame;
    unsigned int length_high = header_bytes[4];
    unsigned int length_low = header_bytes[3];
    unsigned int payload_bytes = (length_high << 8) | length_low;
    if (payload_bytes + 7U != frame_length ||
        (unsigned int)payload_offset + patch_length > payload_bytes)
        return 0;
    memcpy(frame + 5U + payload_offset,patch,patch_length);
    unsigned short checksum = crc16_update(0xffffU,frame + 1,payload_bytes + 4U);
    volatile unsigned char *frame_bytes = frame;
    frame_bytes[payload_bytes + 5U] = (unsigned char)checksum;
    frame_bytes[payload_bytes + 6U] = (unsigned char)(checksum >> 8);
    return 1;
}

/* Native entry: 0x4037b7f4. */
/* Original function-byte SHA-256:
 * d9ac9ff1b04826ea1f17fb6bbd4bc42e8c546f843b769e59e1d56c734d26c69c. */
/* Consume bytes through the eight-state A5/header/payload/CRC parser.
 * Zero length performs no reads. Each iteration samples the state word before
 * its input byte; the input cursor and end address use native 32-bit wrapping.
 * Lengths above 512 reset marker search after consuming the high length byte.
 * Empty payloads go directly to CRC. Invalid states discard the current byte.
 * Rejected bytes are not reconsidered as markers; there is no byte escaping.
 *
 * Payload input stores the incremented halfword count before its byte, then
 * compares the cached count against a fresh length. Indices remain unchecked
 * if callers corrupt the state. CRC-high reads the old CRC halfword, snapshots
 * type/flags/length as one word, publishes the received CRC, and calculates
 * header then optional payload CRC. Length and received CRC are reloaded after
 * calls. A matching CRC samples the callback; if nonnull, load context, length,
 * flags and type in that order, then lend the payload synchronously.
 *
 * Reset state after the callback regardless of changes it made. Other fields
 * remain unless their parsing state wrote them. No timeout, locking, state
 * hardening or recursive-feed protection is supplied. Callers own lifetimes.
 */
void link_parser_feed(LinkParser *parser,const unsigned char *data,
    unsigned int length)
{
    if (length == 0) return;
    volatile LinkParser *parser_state = parser;
    unsigned int input_cursor = (unsigned int)data;
    unsigned int input_end = input_cursor + length;
    do {
        unsigned int current_state = parser_state->state;
        unsigned char received_byte = *(const volatile unsigned char *)input_cursor;
        switch (current_state) {
        case FRAME_WAIT_MARKER:
            if (received_byte == 0xa5U) parser_state->state = FRAME_READ_TYPE;
            break;
        case FRAME_READ_TYPE:
            parser_state->type = received_byte;
            parser_state->state = FRAME_READ_FLAGS;
            break;
        case FRAME_READ_FLAGS:
            parser_state->flags = received_byte;
            parser_state->state = FRAME_READ_LENGTH_LOW;
            break;
        case FRAME_READ_LENGTH_LOW:
            parser_state->payload_length = received_byte;
            parser_state->state = FRAME_READ_LENGTH_HIGH;
            break;
        case FRAME_READ_LENGTH_HIGH: {
            unsigned int payload_length = parser_state->payload_length |
                ((unsigned int)received_byte << 8);
            parser_state->payload_length = (unsigned short)payload_length;
            parser_state->payload_used = 0;
            if (payload_length > 512U) parser_state->state = FRAME_WAIT_MARKER;
            else parser_state->state = payload_length == 0
                ? FRAME_READ_CRC_LOW : FRAME_READ_PAYLOAD;
            break;
        }
        case FRAME_READ_PAYLOAD: {
            unsigned short payload_index = parser_state->payload_used;
            unsigned short next_payload_used = (unsigned short)(payload_index + 1U);
            parser_state->payload_used = next_payload_used;
            unsigned int payload_address = (unsigned int)parser + 24U + payload_index;
            *(volatile unsigned char *)payload_address = received_byte;
            unsigned short payload_length = parser_state->payload_length;
            if (next_payload_used >= payload_length)
                parser_state->state = FRAME_READ_CRC_LOW;
            break;
        }
        case FRAME_READ_CRC_LOW:
            parser_state->received_crc = received_byte;
            parser_state->state = FRAME_READ_CRC_HIGH;
            break;
        case FRAME_READ_CRC_HIGH: {
            unsigned short received_crc_low = parser_state->received_crc;
            unsigned int received_crc = received_crc_low |
                ((unsigned int)received_byte << 8);
            unsigned int crc_header = *(const volatile unsigned int *)
                ((unsigned int)parser + 12U);
            parser_state->received_crc = (unsigned short)received_crc;
            unsigned short calculated_crc = crc16_update(0xffffU,
                (const unsigned char *)&crc_header,4);
            unsigned short payload_length = parser_state->payload_length;
            if (payload_length != 0)
                calculated_crc = crc16_update(calculated_crc,parser->payload,payload_length);
            unsigned short expected_crc = parser_state->received_crc;
            if (expected_crc == calculated_crc) {
                FrameCallback on_frame = parser_state->on_frame;
                if (on_frame != NULL) {
                    void *callback_context = parser_state->context;
                    unsigned short frame_length = parser_state->payload_length;
                    unsigned char frame_flags = parser_state->flags;
                    unsigned char frame_type = parser_state->type;
                    on_frame(frame_type,frame_flags,parser->payload,frame_length,callback_context);
                }
            }
            parser_state->state = FRAME_WAIT_MARKER;
            break;
        }
        default:
            parser_state->state = FRAME_WAIT_MARKER;
            break;
        }
        input_cursor += 1U;
    } while (input_cursor != input_end);
}

/* Native entry: 0x4037d784. */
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

/* Native entry: 0x4200f6a4. */
/* Original function-byte SHA-256:
 * dbf78735fbe688b78b57e6746c9e290d655473ecca1f395a38ff6e9f3dab3b80. */
/* Clear the full 536-byte parser, then write callback, context and state zero
 * as separate words in that order. The callback may be null; context is borrowed.
 * Caller supplies writable storage and exclusive access. No callback runs.
 */
void link_parser_init(LinkParser *parser,FrameCallback callback,void *context)
{
    memset(parser,0,sizeof(*parser));
    volatile LinkParser *parser_state = parser;
    parser_state->on_frame = callback;
    parser_state->context = context;
    parser_state->state = FRAME_WAIT_MARKER;
}

