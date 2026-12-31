/* Medius v3.6.2 selected controller drivers. Normalized state starts with
 * two button words, four signed stick words, then two unsigned trigger words.
 * Driver-specific payload layouts are separate views of the native 0x370-byte
 * gamepad_device storage; generic HID mappings are not used by these drivers. */
#ifndef MEDIUS_C_GAMEPAD_DRIVERS_H
#define MEDIUS_C_GAMEPAD_DRIVERS_H
#include "gamepad.h"

typedef struct {
    uint16_t command_flags;
    uint16_t header_offset;
    uint16_t payload_offset;
    uint16_t payload_length;
    uint16_t next_offset;
    uint16_t reserved;
    uint32_t optional_value;
} gamepad_xbox_packet;

typedef struct {
    uint32_t buttons_low;
    uint32_t buttons_high;
    uint32_t auxiliary;
} gamepad_driver_caps12;

typedef struct {
    uint8_t active;
    uint8_t reserved;
    uint16_t x;
    uint16_t y;
} gamepad_touch;

typedef struct {
    uint32_t buttons_low;
    uint32_t buttons_high;
    int32_t sticks[4];
    int32_t triggers[2];
    int32_t acceleration[3];
    int32_t rotation[3];
    gamepad_touch touches[2];
    uint8_t reserved[4];
} gamepad_extended_state;

_Static_assert(sizeof(gamepad_xbox_packet) == 16, "Xbox packet view");
_Static_assert(sizeof(gamepad_driver_caps12) == 12, "three native result registers");
_Static_assert(sizeof(gamepad_extended_state) == 72, "extended input state");
_Static_assert(offsetof(gamepad_extended_state, touches) == 56, "touch input offset");

int sub_4201897c(gamepad_device *, int, const uint8_t *, uint16_t);
void sub_4201a95c(gamepad_device *);
void sub_4201ac7c(gamepad_device *);
void sub_4201930c(gamepad_device *, uint16_t);
void sub_4201b9fc(gamepad_device *, uint16_t);
void sub_42019cbc(gamepad_device *, const uint8_t *);
int sub_420293b8(const uint8_t *, uint32_t, uint32_t, gamepad_xbox_packet *);
uint16_t sub_420294b0(const uint8_t *, uint16_t);
gamepad_report_caps sub_4202946c(const gamepad_device *, int);
gamepad_report_caps sub_4202dce4(const gamepad_device *, int);
gamepad_driver_caps12 sub_4202b0c0(const gamepad_device *);
gamepad_driver_caps12 sub_4202c0c8(const gamepad_device *);
int sub_4202de9c(const gamepad_device *, const uint8_t *, uint16_t, int32_t *);
void sub_4202dd20(const gamepad_device *, int, uint8_t *, uint16_t,
                 const int32_t *, const int32_t *);
void sub_4201a9d8(const gamepad_device *, int32_t *);
unsigned sub_4201a9a8(const gamepad_device *, int, uint8_t *, uint16_t);
int sub_4202c0e8(int, const uint8_t *, uint32_t);
void sub_4202c12c(uint8_t *, size_t, uint8_t *, uint8_t,
                 const uint8_t *, const uint8_t *);
int sub_4202c19c(gamepad_device *, const uint8_t *, uint16_t, gamepad_extended_state *);

static inline uint16_t driver_u16(const uint8_t *p)
{
    return (uint16_t)((uint16_t)p[0] | (uint16_t)p[1] << 8);
}

static inline void driver_put_u16(uint8_t *p, uint16_t value)
{
    p[0] = (uint8_t)value;
    p[1] = (uint8_t)(value >> 8);
}

static inline uint32_t driver_u32(const uint8_t *p)
{
    return (uint32_t)p[0] | (uint32_t)p[1] << 8 |
           (uint32_t)p[2] << 16 | (uint32_t)p[3] << 24;
}

static inline void driver_put_u32(uint8_t *p, uint32_t value)
{
    p[0] = (uint8_t)value;
    p[1] = (uint8_t)(value >> 8);
    p[2] = (uint8_t)(value >> 16);
    p[3] = (uint8_t)(value >> 24);
}
#endif
