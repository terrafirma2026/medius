/* Shared views of aligned fields in the Medius v3.6.2 images. */
#ifndef MEDIUS_LEAF_TYPES_H
#define MEDIUS_LEAF_TYPES_H
#include <stdint.h>
#include <stdbool.h>

typedef uint32_t u32;
typedef uint16_t u16;
typedef uint8_t u8;
typedef uint64_t u64;
typedef int16_t i16;
typedef int32_t i32;

/* Offsets are in bytes. Use the same alignment as the firmware's word accesses. */
#define WORD(p, off) (*(u32 *)((u8 *)(p) + (off)))
#define HALF(p, off) (*(u16 *)((u8 *)(p) + (off)))
#define BYTE(p, off) (((u8 *)(p))[off])
#define VOL_BYTE(p, off) (((volatile u8 *)(p))[off])
#define VOL_WORD(p, off) (*(volatile u32 *)((u8 *)(p) + (off)))

typedef struct {
    u32 reserved[5];
    u8 *cursor, *end;
} LeafWriter;

typedef struct {
    u32 next;
    u32 size_flags;
} LeafBlock;

typedef struct {
    u32 count;
    u32 index;
    u32 sentinel;
    u32 next;
    u32 prev;
} LeafList;

typedef union {
    u32 word;
    struct { unsigned bit0:1, bit1:1, bit2:1, bit3:1, bit4:1, bit5:1, reserved6:26; };
    struct { unsigned :2, mode2:2, mode4:2, reserved_mode:26; };
    struct { unsigned :16, flag16:1, field17:5, reserved_field:10; };
    struct { unsigned :20, mode20:2, reserved20:10; };
    struct { unsigned :31, high:1; };
    struct { unsigned lo4:4, rest4:28; };
    struct { unsigned lo6:6, rest6:26; };
    struct { unsigned lo14:14, rest14:18; };
    struct { unsigned lo19:19, rest19:13; };
    struct { unsigned lo20:20, rest20:12; };
    struct { unsigned lo22:22, rest22:10; };
    struct { unsigned :12, bit12:1, rest12:19; };
} LeafReg;

typedef struct {
    volatile LeafReg *base;
} LeafBank;

typedef struct {
    struct { u32 reserved[13]; volatile LeafReg ctrl[3]; } *bank;
    volatile LeafReg *second;
} LeafControl;

typedef struct {
    LeafReg config0, config1, raw, status, enable, clear;
    LeafReg fifo, pop, link, state, address, previous;
    LeafReg spare[5];
    LeafReg priority, selection;
    LeafReg padding[5];
} LeafLane;

typedef volatile struct {
    struct { LeafLane rx, tx; } channel[5];
} LeafDmaRegisters;

typedef struct {
    LeafDmaRegisters *device;
} LeafDma;

typedef volatile struct {
    struct {
        struct { LeafReg config, hpoint, duty, update, read; } channel[8];
    } groups[2];
} LeafOutput;

typedef struct {
    LeafOutput *hardware;
} LeafOutputBank;

_Static_assert(sizeof(void *) == 4, "32-bit firmware ABI");
_Static_assert(sizeof(LeafLane) == 96, "LeafLane size");
_Static_assert(sizeof(LeafReg) == 4, "LeafReg size");
_Static_assert(sizeof(LeafList) == 20, "LeafList size");
_Static_assert(__builtin_offsetof(LeafDmaRegisters, channel[0].tx) == 96, "LeafDmaRegisters.channel[0].tx offset");
_Static_assert(__builtin_offsetof(LeafWriter, cursor) == 20, "LeafWriter.cursor offset");

#endif
