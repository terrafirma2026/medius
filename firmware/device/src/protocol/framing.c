/* Medius v3.6.2 device. UART framing and incremental decoder.
 * One caller owns a parser while feeding it. Callback storage is borrowed.
 * CRC table entries were read from this role's mapped DRAM image. */
#include "medius_wire.h"

static const uint16_t crc_table[256] = {
    0x0000, 0x1021, 0x2042, 0x3063, 0x4084, 0x50a5, 0x60c6, 0x70e7,
    0x8108, 0x9129, 0xa14a, 0xb16b, 0xc18c, 0xd1ad, 0xe1ce, 0xf1ef,
    0x1231, 0x0210, 0x3273, 0x2252, 0x52b5, 0x4294, 0x72f7, 0x62d6,
    0x9339, 0x8318, 0xb37b, 0xa35a, 0xd3bd, 0xc39c, 0xf3ff, 0xe3de,
    0x2462, 0x3443, 0x0420, 0x1401, 0x64e6, 0x74c7, 0x44a4, 0x5485,
    0xa56a, 0xb54b, 0x8528, 0x9509, 0xe5ee, 0xf5cf, 0xc5ac, 0xd58d,
    0x3653, 0x2672, 0x1611, 0x0630, 0x76d7, 0x66f6, 0x5695, 0x46b4,
    0xb75b, 0xa77a, 0x9719, 0x8738, 0xf7df, 0xe7fe, 0xd79d, 0xc7bc,
    0x48c4, 0x58e5, 0x6886, 0x78a7, 0x0840, 0x1861, 0x2802, 0x3823,
    0xc9cc, 0xd9ed, 0xe98e, 0xf9af, 0x8948, 0x9969, 0xa90a, 0xb92b,
    0x5af5, 0x4ad4, 0x7ab7, 0x6a96, 0x1a71, 0x0a50, 0x3a33, 0x2a12,
    0xdbfd, 0xcbdc, 0xfbbf, 0xeb9e, 0x9b79, 0x8b58, 0xbb3b, 0xab1a,
    0x6ca6, 0x7c87, 0x4ce4, 0x5cc5, 0x2c22, 0x3c03, 0x0c60, 0x1c41,
    0xedae, 0xfd8f, 0xcdec, 0xddcd, 0xad2a, 0xbd0b, 0x8d68, 0x9d49,
    0x7e97, 0x6eb6, 0x5ed5, 0x4ef4, 0x3e13, 0x2e32, 0x1e51, 0x0e70,
    0xff9f, 0xefbe, 0xdfdd, 0xcffc, 0xbf1b, 0xaf3a, 0x9f59, 0x8f78,
    0x9188, 0x81a9, 0xb1ca, 0xa1eb, 0xd10c, 0xc12d, 0xf14e, 0xe16f,
    0x1080, 0x00a1, 0x30c2, 0x20e3, 0x5004, 0x4025, 0x7046, 0x6067,
    0x83b9, 0x9398, 0xa3fb, 0xb3da, 0xc33d, 0xd31c, 0xe37f, 0xf35e,
    0x02b1, 0x1290, 0x22f3, 0x32d2, 0x4235, 0x5214, 0x6277, 0x7256,
    0xb5ea, 0xa5cb, 0x95a8, 0x8589, 0xf56e, 0xe54f, 0xd52c, 0xc50d,
    0x34e2, 0x24c3, 0x14a0, 0x0481, 0x7466, 0x6447, 0x5424, 0x4405,
    0xa7db, 0xb7fa, 0x8799, 0x97b8, 0xe75f, 0xf77e, 0xc71d, 0xd73c,
    0x26d3, 0x36f2, 0x0691, 0x16b0, 0x6657, 0x7676, 0x4615, 0x5634,
    0xd94c, 0xc96d, 0xf90e, 0xe92f, 0x99c8, 0x89e9, 0xb98a, 0xa9ab,
    0x5844, 0x4865, 0x7806, 0x6827, 0x18c0, 0x08e1, 0x3882, 0x28a3,
    0xcb7d, 0xdb5c, 0xeb3f, 0xfb1e, 0x8bf9, 0x9bd8, 0xabbb, 0xbb9a,
    0x4a75, 0x5a54, 0x6a37, 0x7a16, 0x0af1, 0x1ad0, 0x2ab3, 0x3a92,
    0xfd2e, 0xed0f, 0xdd6c, 0xcd4d, 0xbdaa, 0xad8b, 0x9de8, 0x8dc9,
    0x7c26, 0x6c07, 0x5c64, 0x4c45, 0x3ca2, 0x2c83, 0x1ce0, 0x0cc1,
    0xef1f, 0xff3e, 0xcf5d, 0xdf7c, 0xaf9b, 0xbfba, 0x8fd9, 0x9ff8,
    0x6e17, 0x7e36, 0x4e55, 0x5e74, 0x2e93, 0x3eb2, 0x0ed1, 0x1ef0,
};

/* Native entry: 0x40387144. Body: 44 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * f97d9fc7c451ae7ca688955a443b3286190d394a8157b5f15964c14ad651c559.
 * High byte XOR input selects a 16-bit table entry at 0x3fcc4bf4. All 256 entries match polynomial 0x1021. */
uint16_t crc16_update(uint16_t crc, const void *data, uint32_t bytes)
{
    const uint8_t *p = data;
    while (bytes--) {
        uint8_t index = (uint8_t)((crc >> 8) ^ *p++);
        crc = (uint16_t)((crc << 8) ^ crc_table[index]);
    }
    return crc;
}

/* Native entry: 0x40385cac. Body: 205 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * bdf7b053d90f214a41d8d0d6b1d02f1f00d268883062ead754131ac7a5d8ab95.
 * Emits A5, two header bytes, LE16 length, payload and CRC. Control send and link transmit both call this encoder. */
int link_frame_encode(uint8_t *out, uint32_t capacity, uint8_t type,
                      uint8_t flags, const void *payload, uint16_t length)
{
    /* The firmware requires one extra byte of capacity beyond the returned size. */
    if (length > 512 || capacity < length + 8u)
        return -1;

    uint8_t header[4] = { type, flags, (uint8_t)length, (uint8_t)(length >> 8) };
    uint16_t crc = crc16_update(0xffff, header, sizeof header);
    if (length)
        crc = crc16_update(crc, payload, length);
    out[0] = 0xa5;
    memcpy(out + 1, header, sizeof header);
    if (length)
        memcpy(out + 5, payload, length);
    put_u16(out + 5 + length, crc);
    return length + 7;
}

/* Native entry: 0x40385d7c. Body: 82 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 6290523421caa71fed7118b13e7f288f63c0e9fbb9bf9765d2bbd8624b53270d.
 * UART transmit calls this bounded payload copy and full CRC refresh over frame+1. */
int link_frame_patch_payload(uint8_t *frame, uint32_t bytes, uint16_t offset,
                             const void *patch, uint16_t count)
{
    if (bytes < 7)
        return 0;
    uint32_t length = wire_u16(frame + 3);
    if (length + 7 != bytes || (uint32_t)offset + count > length)
        return 0;
    memcpy(frame + 5 + offset, patch, count);
    put_u16(frame + 5 + length, crc16_update(0xffff, frame + 1, length + 4));
    return 1;
}

enum ParserState {
    WAIT_MARKER, READ_TYPE, READ_FLAGS, READ_LENGTH_LOW, READ_LENGTH_HIGH,
    READ_PAYLOAD, READ_CRC_LOW, READ_CRC_HIGH
};

/* Native entry: 0x4201cfe4. Body: 26 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 64448888a2eeac17f0930c945cefc5231576999b4aed6ef16ab95e91f6d60089.
 * Clears 0x21c bytes and writes callback, context, state. Both UART initializers use it. */
void link_parser_init(LinkParser *parser, FrameCallback callback, void *context)
{
    memset(parser, 0, sizeof *parser);
    parser->on_frame = callback;
    parser->context = context;
    parser->state = WAIT_MARKER;
}

/* Native entry: 0x403883ac. Body: 15 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * a285fbfd37f39c122f501aec0007161effa83a7db694af9e279506e6eb59f335.
 * Both receive ISRs clear state, used, length in order at +8, +16, +14. */
void link_parser_reset(LinkParser *parser)
{
    volatile LinkParser *s = parser;
    s->state = WAIT_MARKER;
    s->used = 0;
    s->length = 0;
}

/* Native entry: 0x403883bc. Body: 29 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * d84cda87533f20b22f6ce0dabe66fd405c3279d697acc6001485d6136b85d912.
 * UART0 ISR tests signed elapsed time against threshold and updates +20 even if idle. */
void link_parser_check_rx_gap(LinkParser *parser, uint32_t now, int32_t timeout)
{
    volatile LinkParser *s = parser;
    if (s->state != WAIT_MARKER && (int32_t)(now - s->last_rx_us) > timeout) {
        s->state = WAIT_MARKER;
        s->used = 0;
        s->length = 0;
    }
    s->last_rx_us = now;
}

/* Native entry: 0x40385dd0. Body: 341 bytes in 2 range(s).
 * Original function-byte SHA-256:
 * 778d619eb7cb3d31e3ae9bf17338d31ee0accb53d2e3fff3f2fefb767bd34018.
 * Both UART ISRs feed this eight-state decoder. CRC and length errors increment +24, callback payload starts at +28. */
void link_parser_feed(LinkParser *parser, const uint8_t *data, uint32_t bytes)
{
    volatile LinkParser *s = parser;
    while (bytes--) {
        uint32_t state = s->state;
        uint8_t b = *data++;
        switch (state) {
        case WAIT_MARKER:
            if (b == 0xa5)
                s->state = READ_TYPE;
            break;
        case READ_TYPE:
            s->type = b;
            s->state = READ_FLAGS;
            break;
        case READ_FLAGS:
            s->flags = b;
            s->state = READ_LENGTH_LOW;
            break;
        case READ_LENGTH_LOW:
            s->length = b;
            s->state = READ_LENGTH_HIGH;
            break;
        case READ_LENGTH_HIGH: {
            uint16_t n = (uint16_t)(s->length | (b << 8));
            s->length = n;
            s->used = 0;
            if (n > sizeof s->payload) {
                ++s->errors;
                s->state = WAIT_MARKER;
            } else {
                s->state = n ? READ_PAYLOAD : READ_CRC_LOW;
            }
            break;
        }
        case READ_PAYLOAD: {
            uint16_t i = s->used;
            if (i >= sizeof s->payload) {
                s->state = WAIT_MARKER;
                break;
            }
            uint16_t next = i + 1;
            s->used = next;
            s->payload[i] = b;
            if (next >= s->length)
                s->state = READ_CRC_LOW;
            break;
        }
        case READ_CRC_LOW:
            s->crc = b;
            s->state = READ_CRC_HIGH;
            break;
        case READ_CRC_HIGH: {
            uint16_t received = (uint16_t)(s->crc | (b << 8));
            uint32_t header = s->header;   /* Aligned little-endian snapshot. */
            s->crc = received;
            uint16_t crc = crc16_update(0xffff, &header, sizeof header);
            uint16_t n = s->length;
            if (n)
                crc = crc16_update(crc, parser->payload, n);
            if (s->crc != crc) {
                ++s->errors;
            } else {
                FrameCallback callback = s->on_frame;
                if (callback) {
                    void *context = s->context;
                    uint16_t size = s->length;
                    uint8_t flags = s->flags;
                    uint8_t type = s->type;
                    callback(type, flags, parser->payload, size, context);
                }
            }
            /* Callback sees READ_CRC_HIGH. The next byte begins marker search. */
            s->state = WAIT_MARKER;
            break;
        }
        default:
            s->state = WAIT_MARKER;
            break;
        }
    }
}
