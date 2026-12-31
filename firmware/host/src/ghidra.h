/* Medius v3.6.2 analysis only.  Helpers use the little-endian ILP32 target.
 * This is a transcription of decompiler operators, not an Xtensa emulator.
 * Unknown calls and architectural side effects have external declarations.
 */
#pragma once
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef unsigned char byte, undefined, undefined1;
typedef signed char sbyte;
typedef unsigned short ushort, undefined2;
typedef unsigned int uint, undefined4;
typedef unsigned long long ulonglong, undefined8;
typedef long long longlong;
typedef unsigned int uint3, undefined3; /* 24-bit values use word temporaries. */
typedef struct { int quot, rem; } div_t;
typedef uint32_t code();   /* Unknown indirect call. Return register A2 is untyped. */
typedef unsigned char BADSPACEBASE;
extern BADSPACEBASE *register0x00000004; /* Ghidra's incoming stack base. */
_Static_assert(sizeof(void *) == 4 && sizeof(int) == 4 && sizeof(short) == 2 &&
               sizeof(longlong) == 8 && sizeof(float) == 4, "requires 32-bit Xtensa ABI");
#if __BYTE_ORDER__ != __ORDER_LITTLE_ENDIAN__
#error This source expects a little-endian target
#endif

/* Represent the exported array results as byte-preserving aggregates.
 * Every byte is taken from the original return expression (including any
 * indeterminate values). The true return convention requires review.
 */
typedef union { byte b[12]; uint32_t w[3]; } gh_ret12;
typedef union { byte b[16]; uint32_t w[4]; } gh_ret16;
#define GH_RESULT(N, a) __extension__ ({ gh_ret##N gh_result; \
    __builtin_memcpy(&gh_result, (a), (N)); gh_result; })
#define ZEXT416(x) ((gh_ret16){ .w = { (uint32_t)(x), 0, 0, 0 } })
#define ZEXT816(x) __extension__ ({ uint64_t gh_v = (uint64_t)(x); \
    (gh_ret16){ .w = { (uint32_t)gh_v, (uint32_t)(gh_v >> 32), 0, 0 } }; })
#define ZEXT48(x) ((uint64_t)(uint32_t)(x))

/* Packed, may-alias byte views avoid assuming natural alignment. */
typedef struct __attribute__((packed,may_alias)) { uint32_t v:24; } gh_u24;
typedef struct __attribute__((packed,may_alias)) { uint16_t v; } gh_u16;
typedef struct __attribute__((packed,may_alias)) { uint32_t v; } gh_u32;
typedef struct __attribute__((packed,may_alias)) { uint64_t v; } gh_u64;
_Static_assert(sizeof(gh_u24) == 3, "packed 24-bit view required");
#define GH_BYTES(v,o) ((volatile byte *)&(v) + (o))
#define GH_SLICE1(v,o) (*GH_BYTES(v,o))
#define GH_SLICE2(x,o) (((volatile gh_u16 *)GH_BYTES(x,o))->v)
#define GH_SLICE3(x,o) (((volatile gh_u24 *)GH_BYTES(x,o))->v)
#define GH_SLICE4(x,o) (((volatile gh_u32 *)GH_BYTES(x,o))->v)
#define GH_SLICE8(x,o) (((volatile gh_u64 *)GH_BYTES(x,o))->v)
#define GH_LOW24(x) ((uint32_t)(x) & 0xffffffu)
#define GH_SIGN24(x) ((int32_t)((uint32_t)(x) << 8) >> 8)
#define GH_ADDR(T,a) (*(T volatile *)(uintptr_t)(a))
#define GH_STACK_AT(n) ((byte *)((uintptr_t)register0x00000004 - (uint32_t)(n)))

/* CONCATmn joins the low m bytes of the first value to the low n bytes
 * of the second. Each operand is evaluated once. */
#define CONCAT11(h,l) ((uint16_t)(((uint16_t)(byte)(h) << 8) | (byte)(l)))
#define CONCAT12(h,l) (((uint32_t)(byte)(h) << 16) | (ushort)(l))
#define CONCAT13(h,l) (((uint32_t)(byte)(h) << 24) | GH_LOW24(l))
#define CONCAT14(h,l) (((uint64_t)(byte)(h) << 32) | (uint32_t)(l))
#define CONCAT21(h,l) (((uint32_t)(ushort)(h) << 8) | (byte)(l))
#define CONCAT22(h,l) (((uint32_t)(ushort)(h) << 16) | (ushort)(l))
#define CONCAT24(h,l) (((uint64_t)(ushort)(h) << 32) | (uint32_t)(l))
#define CONCAT31(h,l) (((uint32_t)(h) << 8) | (byte)(l))
#define CONCAT44(h,l) (((uint64_t)(uint32_t)(h) << 32) | (uint32_t)(l))
#define SUB41(x,o) ((byte)((uint32_t)(x) >> (8u * (o))))
#define SUB42(x,o) ((ushort)((uint32_t)(x) >> (8u * (o))))
#define LZCOUNT(x) __extension__ ({ uint32_t gh_x = (uint32_t)(x); \
    gh_x ? __builtin_clz(gh_x) : 32; })
#define GH_FLOAT_BITS(x) (((union { uint32_t u; float f; }){.u=(uint32_t)(x)}).f)
#define FLOOR(x) __builtin_floorf(x)
#define ABS(x) __builtin_fabsf(x)
#define NAN(x) __builtin_isnan(x)
#define INFINITY __builtin_inff()
#define builtin_strncpy __builtin_strncpy

/* Literal decompiler synchronization operations. */
#define memw() __extension__ ({ __asm__ volatile ("memw" ::: "memory"); })
#define dsync() __extension__ ({ __asm__ volatile ("dsync" ::: "memory"); })
#define isync() __extension__ ({ __asm__ volatile ("isync" ::: "memory"); })
#define rsync() __extension__ ({ __asm__ volatile ("rsync" ::: "memory"); })

