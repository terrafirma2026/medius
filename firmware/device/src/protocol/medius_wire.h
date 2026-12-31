/* Medius v3.6.2 device. Recovered UART wire structures and interfaces. */
#ifndef MEDIUS_WIRE_H
#define MEDIUS_WIRE_H
#include <stdint.h>
#include <stddef.h>
#include <string.h>

typedef void (*FrameCallback)(uint8_t type, uint8_t flags,
                              uint8_t *payload, uint16_t length, void *context);
typedef struct {
    FrameCallback on_frame;
    void *context;
    uint32_t state;
    union {
        struct { uint8_t type, flags; uint16_t length; };
        uint32_t header;
    };
    uint16_t used, crc;
    uint32_t last_rx_us, errors;
    uint8_t payload[512];
} LinkParser;

#if UINTPTR_MAX == UINT32_MAX
_Static_assert(offsetof(LinkParser, state) == 8, "state");
_Static_assert(offsetof(LinkParser, header) == 12, "wire header");
_Static_assert(offsetof(LinkParser, used) == 16, "received length");
_Static_assert(offsetof(LinkParser, errors) == 24, "v3.6.2 error counter");
_Static_assert(offsetof(LinkParser, payload) == 28, "v3.6.2 data");
_Static_assert(sizeof(LinkParser) == 540, "parser allocation");
#endif

uint16_t crc16_update(uint16_t, const void *, uint32_t);
int link_frame_encode(uint8_t *, uint32_t, uint8_t, uint8_t, const void *, uint16_t);
int link_frame_patch_payload(uint8_t *, uint32_t, uint16_t, const void *, uint16_t);
void link_parser_init(LinkParser *, FrameCallback, void *);
void link_parser_reset(LinkParser *);
void link_parser_feed(LinkParser *, const uint8_t *, uint32_t);
void link_parser_check_rx_gap(LinkParser *, uint32_t, int32_t);

/* Wire arguments are byte-addressed even where a field is unaligned. */
static inline uint16_t wire_u16(const volatile uint8_t *p)
{
    uint32_t hi = p[1];
    return (uint16_t)((hi << 8) | p[0]);
}
static inline uint32_t wire_u32(const volatile uint8_t *p)
{
    uint32_t lo = wire_u16(p);
    uint32_t b2 = p[2];
    return lo | (b2 << 16) | ((uint32_t)p[3] << 24);
}
static inline void put_u16(uint8_t *p, uint16_t v)
{
    p[0] = (uint8_t)v;
    p[1] = (uint8_t)(v >> 8);
}
static inline void put_u32(uint8_t *p, uint32_t v)
{
    put_u16(p, (uint16_t)v);
    put_u16(p + 2, (uint16_t)(v >> 16));
}
static inline void wire_fence(void)
{
    __asm__ volatile ("memw" ::: "memory");
}
#endif
