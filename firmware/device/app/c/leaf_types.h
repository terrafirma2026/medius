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
    void *data;
    u32 option;
    u32 capacity;
    u32 base;
    u32 cursor;
    u32 end;
    u8 flag;
} LeafBuffer;

typedef struct LeafNode {
    struct LeafNode *prev, *next;
} LeafNode;

typedef struct {
    LeafNode *head, *tail;
    u32 count;
} LeafQueue;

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

typedef union {
    struct { volatile LeafReg reg[24]; } ports[2];
    volatile LeafReg words[48];
} LeafChannel;

typedef struct {
    LeafChannel *channels;
} LeafChannels;

typedef struct LeafTag {
    u32 tag;
    struct LeafTag *prev, *next;
} LeafTag;

typedef struct {
    LeafTag *head, *tail;
    u32 count;
} LeafTaggedQueue;

typedef struct {
    unsigned char :5, kind:3;
    u8 code;
} LeafPair;

typedef struct {
    struct { u32 reserved[13]; volatile LeafReg ctrl[3]; } *bank;
    volatile LeafReg *second;
} LeafControl;

typedef struct {
    u32 prefix[106];
    struct { u32 words[4]; } target, source;
} LeafQuad;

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

typedef struct LeafItem {
    volatile u32 value;
    struct LeafItem *volatile next;
    struct LeafItem *volatile prev;
    void *owner;
    void *volatile container;
} LeafItem;

typedef struct {
    volatile u32 count;
    LeafItem *volatile index;
    LeafItem end;
} LeafSorted;

typedef struct {
    u8 prefix[202];
    u16 first, second, spare;
    u32 words[8], extra[8];
    u16 codes[8], more[8], flags, other;
    u32 excluded[8], reserved[8];
    u16 unlisted[8];
    u8 gap[288];
    u32 primary[8], secondary[8];
    u8 gap2[32];
    bool active;
    u8 unused;
    u16 matches[8], alternates[8];
    u8 other_fields[24];
    u32 masks[8];
    u16 enabled[8];
} LeafState;

typedef struct {
    u32 reserved[384];
    u8 count, tag, pending, pad[5];
    u16 fields[9], merged;
} LeafPending;

typedef volatile struct {
    struct {
        struct { LeafReg config, hpoint, duty, update, read; } channel[8];
    } groups[2];
} LeafOutput;

typedef struct {
    LeafOutput *hardware;
} LeafOutputBank;

typedef struct {
    u8 kind, group, slot, enabled;
    u16 code, key;
    u32 x, y;
    u8 has_data;
    u8 padding[31];
} LeafPattern;

typedef struct {
    LeafPattern patterns[32];
    u8 count;
} LeafPatterns;

typedef struct {
    u32 initial[2];
    u64 bits;
    u16 other;
    u8 flags;
} LeafBitset;

typedef struct {
    u8 unused[200];
    u16 start;
    u8 length;
} LeafBitRange;

_Static_assert(sizeof(void *) == 4, "32-bit firmware ABI");
_Static_assert(__builtin_offsetof(LeafState, words) == 208, "word table");
_Static_assert(__builtin_offsetof(LeafState, primary) == 676, "primary table");
_Static_assert(__builtin_offsetof(LeafState, matches) == 774, "match table");
_Static_assert(__builtin_offsetof(LeafState, masks) == 832, "mask table");
_Static_assert(sizeof(LeafLane) == 96, "LeafLane size");
_Static_assert(sizeof(LeafReg) == 4, "LeafReg size");
_Static_assert(sizeof(LeafPattern) == 48, "LeafPattern size");
_Static_assert(sizeof(LeafList) == 20, "LeafList size");
_Static_assert(sizeof(LeafItem) == 20, "LeafItem size");
_Static_assert(sizeof(LeafPair) == 2, "LeafPair size");
_Static_assert(__builtin_offsetof(LeafDmaRegisters, channel[0].tx) == 96, "LeafDmaRegisters.channel[0].tx offset");
_Static_assert(__builtin_offsetof(LeafBuffer, flag) == 24, "LeafBuffer.flag offset");
_Static_assert(__builtin_offsetof(LeafPending, pending) == 1538, "LeafPending.pending offset");
_Static_assert(__builtin_offsetof(LeafPending, fields) == 1544, "LeafPending.fields offset");
_Static_assert(__builtin_offsetof(LeafPatterns, count) == 1536, "LeafPatterns.count offset");
_Static_assert(__builtin_offsetof(LeafBitRange, start) == 200, "LeafBitRange.start offset");
_Static_assert(__builtin_offsetof(LeafBitset, bits) == 8, "LeafBitset.bits offset");
_Static_assert(__builtin_offsetof(LeafBitset, flags) == 18, "LeafBitset.flags offset");
_Static_assert(__builtin_offsetof(LeafWriter, cursor) == 20, "LeafWriter.cursor offset");
_Static_assert(__builtin_offsetof(LeafSorted, end) == 8, "LeafSorted.end offset");

#endif
