#include "registers.h"

/* 0x4201930c  sub_4201930c */
void fn_sub_4201930c(void)
{
    frame_allocate(32);
    r3 = (r3 >> 0) & 0xffffu;
    r9 = -1476;
    r9 = r3 + r9;
    r8 = count_leading_zeroes(r9);
    r10 = 1;
    r8 = r8 >> 5;
    if (r9 == 0) goto block_42019393;
    r9 = literal_42000eb4;  /* 0x000009cc */
    r9 = r3 - r9;
    if (r9 == 0) r8 = r10;
    if (r8 != 0) goto block_42019393;
    r9 = literal_42000ec0;  /* 0x3c0571ec */
    *(volatile u8 *)(r2 + 8) = r10;
    *(volatile u32 *)r2 = r9;
    r9 = 0x101;
    *(volatile u16 *)(r2 + 10) = r9;
    *(volatile u8 *)(r2 + 12) = r8;
    r10 = r2 + 16;
    r6 = r2 + 40;
    r9 = 6;
    loop_remaining = r9; do {
        *(volatile u32 *)r10 = r8;
        r10 = r10 + 4;
    } while (--loop_remaining != 0);
block_4201934e: ;
    r8 = 3;
    *(volatile u8 *)(r2 + 16) = r8;
    r8 = literal_42000ed0;  /* 0x0010ffff */
    r12 = 0x348;
    *(volatile u32 *)(r2 + 24) = r8;
    r8 = 0;
    *(volatile u32 *)(r2 + 28) = r8;
    r8 = literal_42000ebc;  /* 0x00033f3f */
    r11 = 0;
    *(volatile u32 *)(r2 + 32) = r8;
    r8 = 0x7f3;
    *(volatile u16 *)(r2 + 36) = r8;
    r10 = r6;
    r8 = literal_420000dc;  /* rom_memset */
    invoke(r8);
    r9 = literal_42000ec4;  /* 0x00000df2 */
    r8 = r3 - r9;
    r8 = count_leading_zeroes(r8);
    r8 = r8 >> 5;
    *(volatile u8 *)(r2 + 145) = r8;
    if (r3 != r9) goto block_420193e4;
    r8 = *(volatile u32 *)(r2 + 24);
    r9 = literal_42000ec8;  /* 0x00630000 */
    r8 = r8 | r9;
    *(volatile u32 *)(r2 + 24) = r8;
    goto block_420193e4;
block_42019393: ;
    r8 = literal_42000eb8;  /* 0x3c0571a4 */
    r9 = r2 + 16;
    *(volatile u32 *)r2 = r8;
    r8 = 0x101;
    *(volatile u16 *)(r2 + 10) = r8;
    r8 = 1;
    *(volatile u8 *)(r2 + 8) = r8;
    r8 = 0;
    *(volatile u8 *)(r2 + 12) = r8;
    r6 = r2 + 40;
    r10 = 0;
    r8 = 6;
    loop_remaining = r8; do {
        *(volatile u32 *)r9 = r10;
        r9 = r9 + 4;
    } while (--loop_remaining != 0);
block_420193b9: ;
    r8 = 4;
    *(volatile u8 *)(r2 + 16) = r8;
    r8 = literal_42000ed4;  /* 0x00107fff */
    r12 = 0x348;
    *(volatile u32 *)(r2 + 24) = r8;
    r8 = 0;
    *(volatile u32 *)(r2 + 28) = r8;
    r8 = literal_42000ebc;  /* 0x00033f3f */
    r11 = 0;
    *(volatile u32 *)(r2 + 32) = r8;
    r8 = 0x103;
    *(volatile u16 *)(r2 + 36) = r8;
    r10 = r6;
    r8 = literal_420000dc;  /* rom_memset */
    invoke(r8);
    r8 = 0;
    *(volatile u8 *)(r2 + 145) = r8;
block_420193e4: ;
    r8 = 0;
    r9 = -128;
    r10 = 127;
    r11 = r8 * 2u + r8;
    *(volatile u8 *)(r2 + 138) = r10;
    r11 = r11 * 4u + r2;
    *(volatile u8 *)(r2 + 116) = r9;
    *(volatile u8 *)(r2 + 112) = r9;
    *(volatile u8 *)(r2 + 129) = r9;
    *(volatile u8 *)(r2 + 125) = r9;
    r10 = r6;
    r7 = literal_42000780;  /* 0x000f4240 */
    r3 = literal_42000ecc;  /* 0x00002000 */
    r12 = r8;
    r15 = 0x3e8;
    r14 = 16;
    r6 = r11 + 40;
    if (r8 < 3) goto block_42019433;
block_42019416: ;
    *(volatile u32 *)(r11 + 40) = r12;
    *(volatile u32 *)(r11 + 44) = r12;
    *(volatile u32 *)(r11 + 48) = r12;
    *(volatile u32 *)r10 = r7;
    *(volatile u32 *)(r10 + 4) = r3;
    r8 = r8 + 1;
    if (r8 == 6) goto block_42019444;
    r10 = r10 + 12;
block_42019427: ;
    r11 = r8 * 2u + r8;
    r11 = r11 * 4u + r2;
    r6 = r11 + 40;
    if (r8 >= 3) goto block_42019416;
block_42019433: ;
    *(volatile u32 *)(r11 + 40) = r12;
    *(volatile u32 *)(r6 + 4) = r12;
    *(volatile u32 *)(r6 + 8) = r12;
    *(volatile u32 *)r10 = r15;
    *(volatile u32 *)(r10 + 4) = r14;
    r8 = r8 + 1;
    r10 = r10 + 12;
    goto block_42019427;
block_42019444: ;
    return;
}

/* 0x42019cbc  sub_42019cbc */
void fn_sub_42019cbc(void)
{
    frame_allocate(32);
    r8 = *(volatile u32 *)(r2 + 24);
    r3 = r3 + 0x100;
    r12 = *(volatile u8 *)(r3 + 62);
    r10 = *(volatile u8 *)(r3 + 61);
    r13 = (r8 >> 0) & 0x7fffu;
    r14 = 0;
    *(volatile u32 *)(r2 + 24) = r13;
    *(volatile u32 *)(r2 + 28) = r14;
    r8 = 18;
    r11 = 26;
    r9 = *(volatile u8 *)(r3 + 64);
    if (r12 != 0) r8 = r11;
    if (r10 == 0) goto block_42019cec;
    r8 = r8 - 18;
    r10 = 32;
    r11 = 40;
    if (r8 != 0) r10 = r11;
    if (r9 >= r10) goto block_42019d26;
block_42019cec: ;
    r10 = *(volatile u8 *)(r3 + 63);
    if (r10 < 2) goto block_42019d14;
    r8 = 29;
    if (r9 == r8) goto block_42019d1a;
block_42019cf7: ;
    r11 = r9 - 34;
    r8 = count_leading_zeroes(r11);
    r8 = r8 >> 5;
    if (r11 == 0) goto block_42019d16;
    r12 = r9 - 47;
    r11 = 1;
    if (r12 == 0) r8 = r11;
    if (r8 != 0) goto block_42019d16;
    if (r10 != 2) goto block_42019d14;
    r8 = r9 - 46;
    if (r8 == 0) goto block_42019d16;
block_42019d14: ;
    return;
block_42019d16: ;
    r13 = *(volatile u32 *)(r2 + 24);
    r14 = *(volatile u32 *)(r2 + 28);
block_42019d1a: ;
    r8 = literal_42000f00;  /* 0x000f0000 */
    *(volatile u32 *)(r2 + 28) = r14;
    r8 = r13 | r8;
    *(volatile u32 *)(r2 + 24) = r8;
    return;
block_42019d26: ;
    r8 = literal_42000efc;  /* 0x00008000 */
    r8 = r13 | r8;
    *(volatile u32 *)(r2 + 24) = r8;
    r10 = *(volatile u8 *)(r3 + 63);
    if (r10 >= 2) goto block_42019cf7;
    return;
}

/* 0x420191a8  sub_420191a8 */
void fn_sub_420191a8(void)
{
    frame_allocate(32);
    r6 = (r6 >> 0) & 0xffffu;
    r8 = 31;
    r2 = 0;
    if (r8 < r6) goto block_420191b7;
    return;
block_420191b7: ;
    r11 = r2;
    r12 = 32;
    r10 = r5;
    r8 = literal_420000dc;  /* rom_memset */
    invoke(r8);
    r8 = 5;
    *(volatile u8 *)r5 = r8;
    r8 = 1;
    *(volatile u8 *)(r5 + 1) = r8;
    r9 = *(volatile u16 *)(r3 + 2);
    r8 = 255;
    r13 = literal_42000e88;  /* 0x00007fff */
    r9 = r8 * r9;
    r12 = literal_42000ea4;  /* 0x80008001 */
    r9 = r9 + r13;
    r10 = (r9 >> 16) & 0xffffu;
    r11 = (r9 >> 0) & 0xffffu;
    r11 = r11 + r10;
    r10 = r9 < r13;
    r11 = r11 + r10;
    r14 = unsigned_high_product(r11, r12);
    r10 = literal_42000544;  /* 0xfffeffff */
    r14 = r14 >> 15;
    r15 = r14 << 16;
    r14 = r15 - r14;
    r11 = r11 - r14;
    r9 = r9 - r11;
    r9 = r9 * r10;
    r2 = 32;
    *(volatile u8 *)(r5 + 4) = r9;
    r9 = *(volatile u16 *)r3;
    r8 = r8 * r9;
    r8 = r8 + r13;
    r11 = (r8 >> 16) & 0xffffu;
    r9 = (r8 >> 0) & 0xffffu;
    r13 = r8 < r13;
    r9 = r9 + r11;
    r9 = r9 + r13;
    r12 = unsigned_high_product(r9, r12);
    r12 = r12 >> 15;
    r11 = r12 << 16;
    r11 = r11 - r12;
    r9 = r9 - r11;
    r8 = r8 - r9;
    r8 = r8 * r10;
    *(volatile u8 *)(r5 + 5) = r8;
    return;
}

/* 0x420196cc  sub_420196cc */
void fn_sub_420196cc(void)
{
    frame_allocate(48);
    r5 = (r5 >> 0) & 0xffffu;
    if (r3 == 0) goto block_420196db;
    r2 = 0;
    if (r5 >= 6) goto block_4201970a;
block_420196d9: ;
    return;
block_420196db: ;
    r2 = r2 + 0x100;
    r8 = *(volatile u8 *)(r2 + 104);
    r2 = r3;
    if (r8 == 0) goto block_420196d9;
    r9 = r8 + 3;
    if ((s32)r9 >= (s32)r5) goto block_420196d9;
    r5 = r8 + 4;
    r12 = r5;
    r11 = r3;
    r10 = r4;
    *(volatile u32 *)(sp + 12) = r8;
    r8 = literal_420000dc;  /* rom_memset */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 12);
    r9 = 32;
    *(volatile u8 *)r4 = r9;
    *(volatile u8 *)(r4 + 3) = r8;
    r2 = (r5 >> 0) & 0xffffu;
    return;
block_4201970a: ;
    r11 = literal_42000edc;  /* 0x3c0572c8 */
    r12 = 6;
    r10 = r4;
    r8 = literal_42000084;  /* rom_memcpy */
    invoke(r8);
    r2 = 6;
    return;
}

/* 0x420197c0  sub_420197c0 */
void fn_sub_420197c0(void)
{
    frame_allocate(32);
    r11 = 0;
    r12 = 9;
    r10 = r2;
    r8 = literal_420000dc;  /* rom_memset */
    invoke(r8);
    r11 = literal_42000ee0;  /* 0x3c057318 */
    r7 = literal_42000e88;  /* 0x00007fff */
    r5 = literal_42000ea4;  /* 0x80008001 */
    r6 = literal_42000544;  /* 0xfffeffff */
    r13 = 0;
    r10 = 4;
    loop_remaining = r10; do {
        if ((r4 & (1u << (r13 & 31u))) == 0) goto block_42019828;
        r9 = *(volatile u8 *)r11;
        r8 = *(volatile u8 *)(r2 + 1);
        r8 = r8 | r9;
        *(volatile u8 *)(r2 + 1) = r8;
        r8 = *(volatile u16 *)r3;
        r9 = 100;
        r8 = r9 * r8;
        r12 = *(volatile u8 *)(r11 + 1);
        r8 = r8 + r7;
        r14 = (r8 >> 16) & 0xffffu;
        r9 = (r8 >> 0) & 0xffffu;
        r9 = r9 + r14;
        r14 = r8 < r7;
        r9 = r9 + r14;
        r14 = unsigned_high_product(r9, r5);
        r12 = r2 + r12;
        r14 = r14 >> 15;
        r15 = r14 << 16;
        r14 = r15 - r14;
        r9 = r9 - r14;
        r8 = r8 - r9;
        r8 = r8 * r6;
        *(volatile u8 *)r12 = r8;
    block_42019828: ;
        r13 = r13 + 1;
        r11 = r11 + 2;
        r3 = r3 + 2;
    } while (--loop_remaining != 0);
block_4201982e: ;
    r8 = -1;
    *(volatile u8 *)(r2 + 6) = r8;
    return;
}

/* 0x42019980  sub_42019980 */
void fn_sub_42019980(void)
{
    frame_allocate(32);
    r6 = literal_42000ea4;  /* 0x80008001 */
    r7 = literal_42000544;  /* 0xfffeffff */
    r13 = literal_42000e88;  /* 0x00007fff */
    r12 = literal_420009dc;  /* 0x0000ffff */
    r15 = literal_42000ee8;  /* 0x00401005 */
    r14 = literal_42000eec;  /* 0xbfeffbff */
    r9 = r3 + 24;
    r10 = 0x3ff;
    r3 = r3 + 32;
    r11 = 0x1ff;
block_420199a1: ;
    r8 = *(volatile u32 *)r9;
    r5 = 0;
    r4 = signed_high_product(r10, r8);
    r8 = r10 * r8;
    if ((s32)r4 < 0) goto block_42019a22;
    r8 = r8 + r13;
    r5 = r8 < r13;
    r4 = r4 + r5;
    r2 = (r8 >> 16) & 0xffffu;
    r5 = (r8 >> 0) & 0xffffu;
    r5 = r5 + r2;
    r2 = (r4 >> 0) & 0xffffu;
    r5 = r5 + r2;
    r4 = (r4 >> 16) & 0xffffu;
    r5 = r5 + r4;
    r4 = unsigned_high_product(r5, r6);
    r4 = r4 >> 15;
    r2 = r4 << 16;
    r4 = r2 - r4;
    r5 = r5 - r4;
    r8 = r8 - r5;
    r8 = r8 * r7;
    r8 = signed_min(r8, r10);
    r5 = r8 * r12;
    r8 = signed_high_product(r8, r12);
    r5 = r5 + r11;
    r4 = r5 < r11;
    r8 = r8 + r4;
    set_shift_amount(30);
    r2 = shift_pair_right(r8, r5);
    r4 = r5 << 2;
    r2 = r2 << 2;
    r2 = r2 >> 2;
    r4 = r4 >> 2;
    r4 = r4 + r2;
    r8 = (r8 >> 28) & 0xfu;
    r8 = r4 + r8;
    r2 = unsigned_high_product(r8, r15);
    r4 = r8 - r2;
    r4 = r4 >> 1;
    r4 = r4 + r2;
    r4 = r4 >> 9;
    r2 = r4 << 10;
    r4 = r2 - r4;
    r8 = r8 - r4;
    r5 = r5 - r8;
    r5 = r5 * r14;
block_42019a22: ;
    *(volatile u32 *)r9 = r5;
    r9 = r9 + 4;
    if (r9 == r3) goto block_42019a2c;
    goto block_420199a1;
block_42019a2c: ;
    return;
}

/* 0x4201971c  sub_4201971c */
void fn_sub_4201971c(void)
{
    frame_allocate(64);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r7 = sp + 28;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r4 = (r4 >> 0) & 0xffffu;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    if ((r5 & (1u << 11)) == 0) goto block_4201975d;
    r5 = sp + 12;
    r12 = 0;
    r13 = r5;
    r11 = r4;
    r10 = r3;
    fn_sub_420293b8();
    if (r10 == 0) goto block_4201975d;
block_42019746: ;
    r8 = *(volatile u32 *)r5;
    r8 = (r8 >> 0) & 0x7ffu;
    if (r8 == 10) goto block_4201976f;
block_4201974e: ;
    r12 = *(volatile u16 *)(r5 + 8);
block_42019751: ;
    r13 = r5;
    r11 = r4;
    r10 = r3;
    fn_sub_420293b8();
    if (r10 != 0) goto block_42019746;
block_4201975d: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_420197b8;
    return;
block_4201976f: ;
    r8 = *(volatile u16 *)(r5 + 6);
    if (r8 < 3) goto block_4201974e;
    r9 = *(volatile u16 *)(r6 + 40);
    r10 = *(volatile u16 *)(r5 + 4);
    r8 = (r9 >> 11) & 0x1u;
    r10 = r3 + r10;
    r8 = r8 << 11;
    if ((r9 & (1u << 11)) != 0) goto block_420197a5;
    *(volatile u8 *)r10 = r8;
    r11 = *(volatile u8 *)(r6 + 39);
    r9 = 1;
    if (r11 != 0) r8 = r9;
    *(volatile u8 *)(r10 + 1) = r8;
    r8 = *(volatile u8 *)(r6 + 39);
    r9 = 47;
    r8 = unsigned_min(r8, r9);
    r12 = *(volatile u16 *)(r5 + 8);
    *(volatile u8 *)(r10 + 2) = r8;
    goto block_42019751;
block_420197a5: ;
    r11 = 180;
    r12 = 3;
    r11 = r2 + r11;
    r8 = literal_42000084;  /* rom_memcpy */
    invoke(r8);
    r12 = *(volatile u16 *)(r5 + 8);
    goto block_42019751;
block_420197b8: ;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
}

/* 0x42019238  sub_42019238 */
void fn_sub_42019238(void)
{
    frame_allocate(32);
    r4 = (r4 >> 0) & 0xffffu;
    r12 = 44;
    r11 = 0;
    r10 = r5;
    r8 = literal_420000dc;  /* rom_memset */
    invoke(r8);
    if (r4 < 6) goto block_42019253;
    r8 = *(volatile u8 *)r3;
    if (r8 == 5) goto block_42019257;
block_42019253: ;
    r2 = 1;
    return;
block_42019257: ;
    r8 = *(volatile u8 *)(r3 + 1);
    if ((r8 & (1u << 0)) != 0) goto block_42019286;
block_4201925d: ;
    if ((r8 & (1u << 1)) == 0) goto block_42019253;
    r8 = 8;
    if (r8 >= r4) goto block_42019253;
    r8 = *(volatile u16 *)r5;
    r9 = 0x100;
    r8 = r8 | r9;
    *(volatile u16 *)r5 = r8;
    r8 = *(volatile u8 *)(r3 + 6);
    *(volatile u8 *)(r5 + 34) = r8;
    r8 = *(volatile u8 *)(r3 + 7);
    *(volatile u8 *)(r5 + 35) = r8;
    r8 = *(volatile u8 *)(r3 + 8);
    *(volatile u8 *)(r5 + 36) = r8;
    goto block_42019253;
block_42019286: ;
    r9 = *(volatile u8 *)(r3 + 5);
    r8 = *(volatile u8 *)(r3 + 4);
    r11 = literal_420009dc;  /* 0x0000ffff */
    r10 = 127;
    r9 = r9 * r11;
    r8 = r8 * r11;
    r9 = r9 + r10;
    r8 = r8 + r10;
    r14 = r9 < r10;
    r12 = r8 < r10;
    r13 = r9 << 8;
    r10 = r8 << 8;
    set_shift_amount(24);
    r14 = shift_pair_right(r14, r9);
    set_shift_amount(24);
    r12 = shift_pair_right(r12, r8);
    r11 = literal_42000ea8;  /* 0x80808081 */
    r13 = r13 >> 8;
    r10 = r10 >> 8;
    r13 = r13 + r14;
    r10 = r10 + r12;
    r12 = unsigned_high_product(r13, r11);
    r11 = unsigned_high_product(r10, r11);
    r12 = r12 >> 7;
    r11 = r11 >> 7;
    r14 = r11 << 8;
    r15 = r12 << 8;
    r11 = r14 - r11;
    r10 = r10 - r11;
    r15 = r15 - r12;
    r12 = literal_42000eac;  /* 0xfefefeff */
    r8 = r8 - r10;
    r13 = r13 - r15;
    r11 = *(volatile u16 *)r5;
    r8 = r8 * r12;
    r9 = r9 - r13;
    r9 = r9 * r12;
    r10 = 3;
    *(volatile u16 *)(r5 + 4) = r8;
    r10 = r11 | r10;
    r8 = -1;
    *(volatile u16 *)r5 = r10;
    *(volatile u16 *)(r5 + 2) = r9;
    *(volatile u16 *)(r5 + 10) = r8;
    r8 = *(volatile u8 *)(r3 + 1);
    goto block_4201925d;
}

/* 0x420195e0  sub_420195e0 */
void fn_sub_420195e0(void)
{
    frame_allocate(32);
    r9 = *(volatile u16 *)r3;
    r6 = (r6 >> 0) & 0xffffu;
    if ((r9 & (1u << 11)) != 0) goto block_420195ef;
    goto block_420196aa;
block_420195ef: ;
    r8 = 6;
    r8 = r8 < r6;
    r8 = r8 - 1;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_420196aa;
    r8 = literal_42000ed8;  /* 0xfffff7ff */
    r11 = 255;
    r9 = r9 & r8;
    *(volatile u16 *)r3 = r9;
    r8 = 10;
    *(volatile u8 *)r5 = r8;
    r8 = 32;
    *(volatile u8 *)(r5 + 1) = r8;
    r8 = *(volatile u8 *)(r2 + 183);
    if (r8 != r11) goto block_4201961e;
    goto block_420196ae;
block_4201961e: ;
    r8 = r8 + 1;
    r8 = (r8 >> 0) & 0xffu;
    r11 = r8 + r11;
block_42019625: ;
    r9 = 3;
    *(volatile u8 *)(r5 + 2) = r8;
    *(volatile u8 *)(r5 + 3) = r9;
    r12 = 185;
    r10 = literal_42000ea8;  /* 0x80808081 */
    *(volatile u8 *)(r2 + 183) = r8;
    r12 = r2 + r12;
    r14 = 64;
    r15 = 0;
    r13 = 8;
    loop_remaining = r13; do {
        r8 = *(volatile u8 *)r12;
        r8 = r11 - r8;
        r9 = unsigned_high_product(r8, r10);
        r9 = r9 >> 7;
        r6 = r9 << 8;
        r9 = r6 - r9;
        r8 = r8 - r9;
        if ((s32)r14 >= (s32)r8) goto block_4201965c;
        *(volatile u8 *)r12 = r15;
    block_4201965c: ;
        r12 = r12 + 1;
    } while (--loop_remaining != 0);
block_4201965e: ;
    r8 = *(volatile u8 *)(r2 + 193);
    r9 = r8 + 1;
    *(volatile u8 *)(r2 + 193) = r9;
    r9 = *(volatile u8 *)(r5 + 2);
    r8 = (r8 >> 0) & 0x7u;
    r8 = r2 + r8;
    *(volatile u8 *)(r8 + 185) = r9;
    r8 = *(volatile u8 *)(r2 + 184);
    r8 = r8 + 1;
    r10 = unsigned_high_product(r8, r10);
    r10 = r10 >> 7;
    r8 = r8 + r10;
    *(volatile u8 *)(r2 + 184) = r8;
    r9 = *(volatile u16 *)(r4 + 40);
    r8 = (r9 >> 11) & 0x1u;
    r8 = r8 << 11;
    if ((r9 & (1u << 11)) != 0) goto block_420196b6;
    *(volatile u8 *)(r5 + 4) = r8;
    r10 = *(volatile u8 *)(r4 + 39);
    r9 = 1;
    if (r10 != 0) r8 = r9;
    *(volatile u8 *)(r5 + 5) = r8;
    r8 = *(volatile u8 *)(r4 + 39);
    r9 = 47;
    r8 = unsigned_min(r8, r9);
    *(volatile u8 *)(r5 + 6) = r8;
    r2 = 7;
block_420196a8: ;
    return;
block_420196aa: ;
    r2 = 0;
    return;
block_420196ae: ;
    r11 = 0x100;
    r8 = 1;
    goto block_42019625;
block_420196b6: ;
    r11 = 180;
    r11 = r2 + r11;
    r12 = 3;
    r10 = r5 + 4;
    r8 = literal_42000084;  /* rom_memcpy */
    invoke(r8);
    r2 = 7;
    goto block_420196a8;
}

/* 0x42019838  sub_42019838 */
void fn_sub_42019838(void)
{
    frame_allocate(48);
    r6 = (r6 >> 0) & 0xffffu;
    r9 = 12;
    r8 = r2;
    r11 = r3;
    r4 = (r4 >> 0) & 0xffffu;
    r2 = 0;
    if (r9 < r6) goto block_4201984f;
    goto block_420198d1;
block_4201984f: ;
    r13 = 9;
    *(volatile u8 *)(r5 + 1) = r2;
    *(volatile u8 *)r5 = r13;
    r10 = *(volatile u8 *)(r8 + 167);
    r14 = 255;
    r12 = r10 + 1;
    r9 = 1;
    r10 = r10 - r14;
    r12 = (r12 >> 0) & 0xffu;
    if (r10 != 0) r9 = r12;
    *(volatile u8 *)(r8 + 167) = r9;
    *(volatile u8 *)(r5 + 2) = r9;
    *(volatile u8 *)(r5 + 3) = r13;
    r9 = 1;
    *(volatile u8 *)(r8 + 166) = r9;
    r6 = r2;
    r9 = 168;
    *(volatile u8 *)(r7 + 2) = r2;
    r10 = r3;
    r2 = r8 + r9;
    r3 = 1;
    r8 = r6;
    r9 = 4;
    *(volatile u32 *)(sp + 8) = r11;
    loop_remaining = r9; do {
        r12 = *(volatile u16 *)r10;
        if (r12 != 0) goto block_420198d3;
        r13 = *(volatile u8 *)(r7 + 2);
        set_left_shift(r8);
        r12 = r3 << shift_amount;
        r12 = r12 | r13;
        *(volatile u8 *)(r7 + 2) = r12;
    block_420198a4: ;
        r8 = r8 + 1;
        r10 = r10 + 2;
        r2 = r2 + 3;
    } while (--loop_remaining != 0);
block_420198ad: ;
    r11 = *(volatile u32 *)(sp + 8);
    r12 = *(volatile u8 *)(r7 + 2);
    r10 = r5 + 4;
    fn_sub_420197c0();
    r8 = literal_42000ee4;  /* 0x0000fffd */
    r9 = r4 - 1;
    r9 = (r9 >> 0) & 0xffffu;
    r8 = r8 < r9;
    r8 = r8 - 1;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_420198cf;
    if (r6 != 0) goto block_42019926;
block_420198cf: ;
    r2 = 13;
block_420198d1: ;
    return;
block_420198d3: ;
    r12 = *(volatile u8 *)(r7 + 1);
    if ((r12 & (1u << (r8 & 31u))) != 0) goto block_420198e4;
    r12 = *(volatile u8 *)(r2 + 1);
    if (r12 == 0) goto block_420198e4;
    r12 = *(volatile u8 *)(r2 + 2);
    if (r12 != 0) goto block_420198a4;
block_420198e4: ;
    r13 = *(volatile u8 *)(r7 + 2);
    r12 = 1;
    set_left_shift(r8);
    r12 = r12 << shift_amount;
    r12 = r12 | r13;
    *(volatile u8 *)(r7 + 2) = r12;
    r12 = *(volatile u8 *)r2;
    if (r12 == 0) goto block_420198a4;
    if (r6 == 0) goto block_42019921;
    r14 = *(volatile u8 *)r6;
    r13 = *(volatile u8 *)(r2 + 1);
    *(volatile u32 *)(sp + 12) = r14;
    r13 = r13 + r12;
    r14 = *(volatile u8 *)(r6 + 1);
    r15 = *(volatile u8 *)(r2 + 2);
    r11 = *(volatile u8 *)(r6 + 2);
    r12 = *(volatile u32 *)(sp + 12);
    r15 = r15 + 1;
    r12 = r12 + r14;
    r14 = r11 + 1;
    r13 = multiply_u16(r13, r15);
    r12 = multiply_u16(r12, r14);
    if (r12 >= r13) goto block_420198a4;
block_42019921: ;
    r6 = r2;
    goto block_420198a4;
block_42019926: ;
    r9 = literal_42000518;  /* 0xcccccccd */
    r8 = r4 + 9;
    r8 = unsigned_high_product(r8, r9);
    r10 = *(volatile u8 *)(r6 + 1);
    r8 = r8 >> 3;
    if (r10 != 0) goto block_4201995b;
    r11 = literal_42000ea8;  /* 0x80808081 */
    r9 = 254;
    r9 = r8 + r9;
    r9 = unsigned_high_product(r9, r11);
    r8 = r8 - 1;
    r9 = r9 >> 7;
    r8 = r8 + r9;
    r11 = r8 / r9;
    r9 = r9 - 1;
block_4201994d: ;
    *(volatile u8 *)(r5 + 10) = r11;
    *(volatile u8 *)(r5 + 11) = r10;
    *(volatile u8 *)(r5 + 12) = r9;
    r2 = 13;
    goto block_420198d1;
block_4201995b: ;
    r11 = *(volatile u8 *)r6;
    r12 = r11 + r10;
    if (r8 >= r12) goto block_4201996d;
    r9 = 0;
    r11 = unsigned_min(r8, r11);
    r10 = r9;
    goto block_4201994d;
block_4201996d: ;
    r9 = r12 >> 1;
    r9 = r9 + r8;
    r9 = r9 / r12;
    r8 = 0x100;
    r9 = unsigned_min(r9, r8);
    r9 = r9 - 1;
    goto block_4201994d;
}

/* 0x42019448  sub_42019448 */
void fn_sub_42019448(void)
{
    frame_allocate(128);
    r9 = literal_42000088;  /* 0x3fcc68c8 */
    r8 = r4;
    memory_barrier();
    r9 = *(volatile u32 *)r9;
    r8 = (r8 >> 0) & 0xffffu;
    memory_barrier();
    *(volatile u32 *)(sp + 92) = r9;
    r9 = 34;
    r4 = sp + 92;
    if (r9 < r8) goto block_42019469;
    goto block_420195b2;
block_42019469: ;
    r8 = *(volatile u8 *)(r2 + 16);
    r10 = 2;
    r11 = r8 - 4;
    *(volatile u32 *)sp = r8;
    r9 = *(volatile u8 *)r3;
    r8 = 5;
    if (r11 == 0) r8 = r10;
    if (r9 == r8) goto block_42019481;
    goto block_420195b2;
block_42019481: ;
    r9 = *(volatile u8 *)(r3 + 20);
    r8 = *(volatile u8 *)(r3 + 22);
    r11 = *(volatile u8 *)(r3 + 19);
    r10 = *(volatile u8 *)(r3 + 21);
    r9 = r9 << 8;
    r8 = r8 << 8;
    r9 = r9 | r11;
    r8 = r8 | r10;
    r9 = sign_extend(r9, 15);
    r8 = sign_extend(r8, 15);
    r8 = r9 + r8;
    *(volatile u32 *)(sp + 4) = r8;
    r6 = sp + 20;
    r13 = 0;
    r8 = -r8;
    r11 = r3 + 1;
    r12 = r6;
    r3 = r3 + 7;
    *(volatile u32 *)(sp + 8) = r8;
    r5 = r13;
    *(volatile u32 *)(sp + 12) = r2;
block_420194b7: ;
    r8 = *(volatile u8 *)(r3 + 3);
    r14 = *(volatile u8 *)(r3 + 2);
    r9 = *(volatile u8 *)(r11 + 1);
    r10 = *(volatile u8 *)(r3 + 1);
    r7 = *(volatile u8 *)r11;
    r15 = *(volatile u8 *)r3;
    r8 = r8 << 8;
    r8 = r8 | r14;
    r9 = r9 << 8;
    r10 = r10 << 8;
    r14 = *(volatile u32 *)sp;
    r9 = r9 | r7;
    r10 = r10 | r15;
    r9 = sign_extend(r9, 15);
    r10 = sign_extend(r10, 15);
    r8 = sign_extend(r8, 15);
    if (r14 != 4) goto block_420194ec;
    goto block_420195c4;
block_420194ec: ;
    r7 = r10 - r8;
    r2 = *(volatile u32 *)(sp + 4);
    r8 = r8 - r10;
    r10 = *(volatile u32 *)(sp + 8);
    if ((s32)r7 >= 0) r8 = r7;
    if ((s32)r7 < 0) r2 = r10;
block_420194fc: ;
    r15 = r2 << 5;
    r10 = r13 * 2u + r13;
    r14 = r15 - r2;
    r10 = r10 * 4u + r6;
    r14 = r14 * 4u + r2;
    *(volatile u32 *)r10 = r5;
    *(volatile u32 *)(r10 + 4) = r5;
    *(volatile u32 *)(r10 + 8) = r5;
    r14 = r14 << 3;
    *(volatile u32 *)r12 = r14;
    *(volatile u32 *)(r12 + 4) = r8;
    *(volatile u16 *)(r12 + 8) = r9;
    r10 = (s32)r15 < (s32)r8;
    if ((s32)r15 >= (s32)r8) goto block_42019524;
    goto block_420195b2;
block_42019524: ;
    r14 = 1;
    if (r7 == 0) r10 = r14;
    if (r10 != 0) goto block_420195b2;
    r8 = r8 * 2u + r8;
    if ((s32)r8 < (s32)r15) goto block_420195b2;
    r9 = int_abs(r9);
    r9 = (r9 >> 0) & 0xffffu;
    r7 = 0x400;
    if (r7 < r9) goto block_420195b2;
    r9 = *(volatile u8 *)(r3 + 17);
    r8 = *(volatile u8 *)(r3 + 19);
    r14 = *(volatile u8 *)(r3 + 18);
    r15 = *(volatile u8 *)(r3 + 16);
    r9 = r9 << 8;
    r8 = r8 << 8;
    r8 = r8 | r14;
    r9 = r9 | r15;
    r9 = sign_extend(r9, 15);
    r8 = sign_extend(r8, 15);
    r14 = literal_42000e88;  /* 0x00007fff */
    r8 = r9 - r8;
    if ((s32)r14 < (s32)r8) goto block_420195b2;
    r15 = literal_42000e88;  /* 0x00007fff */
    r14 = r8 * 2u + r8;
    if ((s32)r15 >= (s32)r14) goto block_420195b2;
    r14 = (r8 >> 31) & 0x1u;
    r14 = r14 + r8;
    r14 = (s32)r14 >> 1;
    r9 = r9 - r14;
    r14 = int_abs(r9);
    if ((s32)r7 < (s32)r14) goto block_420195b2;
    r14 = r13 * 2u + r13;
    r14 = r14 * 4u + r6;
    *(volatile u32 *)(r14 + 36) = r10;
    *(volatile u32 *)(r14 + 40) = r10;
    *(volatile u32 *)(r14 + 44) = r10;
    r10 = literal_42000df0;  /* 0x001e8480 */
    *(volatile u32 *)(r12 + 40) = r8;
    *(volatile u32 *)(r12 + 36) = r10;
    *(volatile u16 *)(r12 + 44) = r9;
    r13 = r13 + 1;
    r11 = r11 + 2;
    r3 = r3 + 4;
    r12 = r12 + 12;
    if (r13 == 3) goto block_420195a3;
    goto block_420194b7;
block_420195a3: ;
    r2 = *(volatile u32 *)(sp + 12);
    r12 = 72;
    r11 = r6;
    r10 = r2 + 40;
    r8 = literal_42000084;  /* rom_memcpy */
    invoke(r8);
block_420195b2: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r4;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_420195d9;
    return;
block_420195c4: ;
    r8 = r8 - r9;
    r10 = r10 - r9;
    r8 = int_abs(r8);
    r10 = int_abs(r10);
    r7 = r8 + r10;
    r2 = *(volatile u32 *)(sp + 4);
    r8 = r7;
    goto block_420194fc;
block_420195d9: ;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
}

/* 0x42019a30  sub_42019a30 */
void fn_sub_42019a30(void)
{
    frame_allocate(96);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r9 = (r4 >> 0) & 0xffffu;
    *(volatile u32 *)sp = r3;
    *(volatile u32 *)(sp + 4) = r9;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    *(volatile u32 *)(sp + 20) = r5;
    r11 = *(volatile u32 *)(sp + 4);
    r10 = *(volatile u32 *)sp;
    r5 = sp + 44;
    r12 = 0;
    r13 = r5;
    *(volatile u32 *)(sp + 12) = r6;
    r7 = literal_42000ef0;  /* 0x000087ff */
    memory_barrier();
    *(volatile u32 *)(sp + 60) = r8;
    r2 = r12;
    fn_sub_420293b8();
    r3 = 9;
    r6 = r10;
    if (r10 == 0) goto block_42019a7f;
block_42019a66: ;
    r8 = *(volatile u32 *)r5;
    r8 = r8 & r7;
    if (r8 == r3) goto block_42019a94;
block_42019a6e: ;
    r12 = *(volatile u16 *)(r5 + 8);
block_42019a71: ;
    r11 = *(volatile u32 *)(sp + 4);
    r10 = *(volatile u32 *)sp;
    r13 = r5;
    fn_sub_420293b8();
    r6 = r10;
    if (r10 != 0) goto block_42019a66;
block_42019a7f: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 60);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_42019a92;
    goto block_42019cb3;
block_42019a92: ;
    return;
block_42019a94: ;
    r8 = *(volatile u16 *)(r5 + 6);
    r9 = 8;
    if (r9 >= r8) goto block_42019a6e;
    r8 = *(volatile u16 *)(r5 + 4);
    r9 = *(volatile u32 *)sp;
    r8 = r9 + r8;
    *(volatile u32 *)(sp + 16) = r8;
    r14 = *(volatile u8 *)(r8 + 6);
    if (r2 == 0) goto block_42019b56;
block_42019aab: ;
    r2 = literal_42000ee0;  /* 0x3c057318 */
    r12 = *(volatile u32 *)(sp + 20);
    r10 = 0;
    *(volatile u32 *)(sp + 8) = r12;
    r13 = r2;
    r15 = r10;
    r8 = r10;
    r11 = 4;
    *(volatile u32 *)(sp + 24) = r6;
    loop_remaining = r11; do {
        r6 = *(volatile u16 *)r12;
        r9 = 1;
        set_left_shift(r10);
        r9 = r9 << shift_amount;
        if (r6 == 0) goto block_42019adc;
        r6 = *(volatile u32 *)(sp + 12);
        r6 = *(volatile u8 *)r6;
        r6 = r9 & r6;
        r6 = r15 | r6;
        r15 = (r6 >> 0) & 0xffu;
    block_42019adc: ;
        if (r14 == 0) goto block_42019ae9;
        r4 = *(volatile u32 *)(sp + 16);
        r6 = *(volatile u8 *)r13;
        r4 = *(volatile u8 *)(r4 + 1);
        if ((r4 & r6) == 0) goto block_42019aef;
    block_42019ae9: ;
        r9 = r9 | r8;
        r8 = (r9 >> 0) & 0xffu;
    block_42019aef: ;
        r10 = r10 + 1;
        r12 = r12 + 2;
        r13 = r13 + 2;
    } while (--loop_remaining != 0);
block_42019af5: ;
    r6 = *(volatile u32 *)(sp + 24);
    if (r14 == 0) goto block_42019cab;
    r9 = 0;
    r13 = r15 & r8;
    r11 = *(volatile u32 *)(sp + 20);
    r13 = r13 ^ r8;
    r12 = r9;
    r4 = r9;
    r10 = 4;
    loop_remaining = r10; do {
        if ((r13 & (1u << (r9 & 31u))) == 0) goto block_42019b1b;
        r6 = *(volatile u16 *)r11;
        r14 = 1;
        if (r6 == 0) r14 = r4;
        r12 = r12 | r14;
    block_42019b1b: ;
        r9 = r9 + 1;
        r11 = r11 + 2;
    } while (--loop_remaining != 0);
block_42019b1f: ;
    r6 = *(volatile u32 *)(sp + 24);
    r9 = 1;
    r12 = r12 ^ r9;
    r12 = (r12 >> 0) & 0xffu;
    r14 = r6;
    if (r15 == 0) goto block_42019b5e;
block_42019b2d: ;
    if (r12 == 0) goto block_42019b5e;
    r4 = r8 | r15;
    r10 = *(volatile u32 *)(sp + 16);
    r11 = *(volatile u32 *)(sp + 20);
    r12 = r4;
    fn_sub_420197c0();
    r10 = *(volatile u32 *)(sp + 12);
    r9 = 1;
    r8 = *(volatile u8 *)(r10 + 2);
    *(volatile u8 *)(r10 + 3) = r9;
    r8 = r4 | r8;
    *(volatile u8 *)(r10 + 2) = r8;
block_42019b4e: ;
    r2 = r6;
block_42019b50: ;
    r12 = *(volatile u16 *)(r5 + 8);
    goto block_42019a71;
block_42019b56: ;
    r8 = *(volatile u32 *)(sp + 12);
    *(volatile u8 *)(r8 + 2) = r2;
    goto block_42019aab;
block_42019b5e: ;
    r10 = *(volatile u32 *)(sp + 16);
    r9 = *(volatile u8 *)(r10 + 7);
    if (r9 == 0) goto block_42019b6b;
    r9 = *(volatile u8 *)(r10 + 8);
    if (r9 != 0) goto block_42019ca0;
block_42019b6b: ;
    r8 = r8 | r15;
    *(volatile u32 *)(sp + 24) = r8;
block_42019b70: ;
    r9 = *(volatile u32 *)(sp + 12);
    r10 = *(volatile u32 *)(sp + 24);
    r8 = *(volatile u8 *)(r9 + 2);
    r12 = 4;
    r8 = r10 | r8;
    *(volatile u8 *)(r9 + 2) = r8;
    r11 = 0;
    if (r14 == 0) goto block_42019b4e;
    r14 = *(volatile u32 *)(sp + 16);
    r8 = *(volatile u32 *)(sp + 24);
    r13 = *(volatile u8 *)r2;
    r10 = *(volatile u8 *)(r14 + 1);
    set_right_shift(r11);
    r8 = (s32)r8 >> shift_amount;
    *(volatile u32 *)(sp + 28) = r6;
    r15 = r10 & r13;
    r9 = (r8 >> 0) & 0x1u;
    if ((r8 & (1u << 0)) != 0) goto block_42019ba2;
    goto block_42019c81;
block_42019ba2: ;
    r8 = *(volatile u32 *)(sp + 8);
    r12 = r14 + r12;
    r9 = *(volatile u16 *)r8;
    if (r15 == 0) goto block_42019c15;
    r8 = literal_420009dc;  /* 0x0000ffff */
    r4 = *(volatile u8 *)r12;
    r4 = r4 * r8;
    r8 = 50;
    r4 = r4 + 50;
    r15 = r4 < r8;
    r6 = r4 << 12;
    set_shift_amount(20);
    r8 = shift_pair_right(r15, r4);
    r6 = r6 >> 12;
    r6 = r6 + r8;
    r8 = literal_420000c8;  /* 0x51eb851f */
    r8 = unsigned_high_product(r6, r8);
    r8 = r8 >> 3;
    r8 = r8 * 4u + r8;
    r8 = r8 * 4u + r8;
    r8 = r6 - r8;
    r6 = r4 < r8;
    r15 = r15 - r6;
    r6 = literal_42000ef4;  /* 0xc28f5c29 */
    r8 = r4 - r8;
    r15 = r15 * r6;
    r6 = literal_42000ef8;  /* 0x8f5c28f5 */
    *(volatile u32 *)(sp + 16) = r15;
    r4 = r8 * r6;
    r15 = literal_42000ef4;  /* 0xc28f5c29 */
    r6 = literal_42000ef4;  /* 0xc28f5c29 */
    r6 = unsigned_high_product(r8, r6);
    r8 = r8 * r15;
    r15 = *(volatile u32 *)(sp + 16);
    r15 = r15 + r4;
    r6 = r15 + r6;
    r15 = literal_420009dc;  /* 0x0000ffff */
    set_shift_amount(2);
    r8 = shift_pair_right(r6, r8);
    r8 = signed_min(r8, r15);
    if (r9 == r8) goto block_42019c51;
block_42019c15: ;
    r8 = 100;
    r9 = r8 * r9;
    r8 = literal_42000e88;  /* 0x00007fff */
    r9 = r9 + r8;
    r10 = (r9 >> 16) & 0xffffu;
    r8 = (r9 >> 0) & 0xffffu;
    r8 = r8 + r10;
    r10 = literal_42000e88;  /* 0x00007fff */
    r10 = r9 < r10;
    r8 = r8 + r10;
    r10 = literal_42000ea4;  /* 0x80008001 */
    r10 = unsigned_high_product(r8, r10);
    r10 = r10 >> 15;
    r15 = r10 << 16;
    r15 = r15 - r10;
    r8 = r8 - r15;
    r9 = r9 - r8;
    r8 = literal_42000544;  /* 0xfffeffff */
    r9 = r9 * r8;
    *(volatile u8 *)r12 = r9;
    r10 = *(volatile u8 *)(r14 + 1);
block_42019c51: ;
    r10 = r13 | r10;
    *(volatile u8 *)(r14 + 1) = r10;
    r11 = r11 + 1;
    if (r11 == 4) goto block_42019c99;
block_42019c5c: ;
    r8 = *(volatile u32 *)(sp + 8);
    r10 = *(volatile u8 *)(r14 + 1);
    r8 = r8 + 2;
    *(volatile u32 *)(sp + 8) = r8;
    r8 = *(volatile u32 *)(sp + 24);
    r13 = *(volatile u8 *)(r2 + 2);
    set_right_shift(r11);
    r8 = (s32)r8 >> shift_amount;
    r2 = r2 + 2;
    r15 = r10 & r13;
    r9 = (r8 >> 0) & 0x1u;
    r12 = *(volatile u8 *)(r2 + 1);
    if ((r8 & (1u << 0)) == 0) goto block_42019c81;
    goto block_42019ba2;
block_42019c81: ;
    if (r15 == 0) goto block_42019c8b;
    r12 = r14 + r12;
    *(volatile u8 *)r12 = r9;
    r10 = *(volatile u8 *)(r14 + 1);
block_42019c8b: ;
    r13 = r13 & r10;
    r10 = r13 ^ r10;
    *(volatile u8 *)(r14 + 1) = r10;
    r11 = r11 + 1;
    if (r11 != 4) goto block_42019c5c;
block_42019c99: ;
    r6 = *(volatile u32 *)(sp + 28);
    r2 = r6;
    goto block_42019b50;
block_42019ca0: ;
    r9 = r15 & r8;
    r8 = r9 ^ r8;
    *(volatile u32 *)(sp + 24) = r8;
    goto block_42019b70;
block_42019cab: ;
    r12 = r6;
    if (r15 != 0) goto block_42019b2d;
    goto block_42019b5e;
block_42019cb3: ;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
    trap_invalid();
}

/* 0x42019d38  sub_42019d38 */
void fn_sub_42019d38(void)
{
    frame_allocate(64);
    r13 = *(volatile u16 *)(r3 + 0x144);
    r10 = 15;
    r8 = r3;
    r14 = r2;
    if (r10 < r13) goto block_42019d4a;
    goto block_42019ea7;
block_42019d4a: ;
    r2 = r3 + 0x100;
    r9 = *(volatile u8 *)(r2 + 73);
    r11 = *(volatile u8 *)(r2 + 72);
    r9 = r9 << 8;
    r9 = r9 | r11;
    if (r10 < r9) goto block_42019d5f;
    goto block_42019ea7;
block_42019d5f: ;
    r11 = r9 + 16;
    if (r13 >= r11) goto block_42019d68;
    goto block_42019ea7;
block_42019d68: ;
    r15 = 0x148;
    r15 = r3 + r15;
    r11 = r15 + r9;
    r3 = *(volatile u8 *)(r11 + 1);
    r12 = *(volatile u8 *)r11;
    r3 = r3 << 8;
    r3 = r3 | r12;
    if (r10 < r3) goto block_42019d81;
    goto block_42019ea7;
block_42019d81: ;
    r7 = r9 + r3;
    r4 = r7;
    if (r7 < r13) goto block_42019d8b;
    goto block_42019ea7;
block_42019d8b: ;
    r10 = *(volatile u8 *)(r11 + 9);
    r6 = *(volatile u8 *)(r11 + 8);
    r12 = *(volatile u8 *)(r11 + 13);
    r3 = *(volatile u8 *)(r11 + 12);
    r10 = r10 << 8;
    r11 = r12 << 8;
    r10 = r10 | r6;
    r11 = r11 | r3;
    r10 = r10 + r9;
    r3 = r11 + r9;
    if (r9 >= r10) goto block_42019dba;
    if (r10 >= r7) goto block_42019dba;
    r11 = r15 + r10;
    r12 = *(volatile u8 *)r11;
    r11 = r12 + r10;
    if (r11 >= r7) goto block_42019dba;
    goto block_42019ec9;
block_42019dba: ;
    r10 = 0;
    *(volatile u8 *)(r2 + 62) = r10;
    *(volatile u8 *)(r2 + 61) = r10;
    if (r9 < r3) goto block_42019dc8;
    goto block_42019e62;
block_42019dc8: ;
    if (r3 < r4) goto block_42019dce;
    goto block_42019e62;
block_42019dce: ;
    r9 = r15 + r3;
    r9 = *(volatile u8 *)r9;
    if (r9 == 0) goto block_42019e62;
    r10 = r9 - 1;
    r10 = (r10 >> 0) & 0xffu;
    r10 = r10 << 4;
    r11 = r3 + 17;
    r9 = r10 + r11;
    r10 = 0x138;
    *(volatile u32 *)(sp + 12) = r9;
    r9 = r8 + r10;
    r6 = r2;
    r3 = r3 + 1;
    *(volatile u32 *)(sp + 16) = r15;
    *(volatile u32 *)(sp + 20) = r13;
    *(volatile u32 *)(sp + 24) = r14;
    *(volatile u32 *)(sp + 28) = r8;
    r2 = r9;
    goto block_42019e4a;
block_42019dfb: ;
    r8 = literal_42000900;  /* rom_memcmp */
    invoke(r8);
    r11 = *(volatile u8 *)(r6 + 61);
    r5 = 1;
    r9 = 0;
    if (r10 == 0) r9 = r5;
    r9 = r9 | r11;
    r11 = literal_42000f08;  /* 0x3c057320 */
    *(volatile u8 *)(r6 + 61) = r9;
    r12 = 16;
    r10 = r7;
    r8 = literal_42000900;  /* rom_memcmp */
    invoke(r8);
    r11 = *(volatile u8 *)(r6 + 62);
    r9 = 0;
    if (r10 == 0) r9 = r5;
    r9 = r9 | r11;
    r13 = *(volatile u8 *)(r6 + 63);
    *(volatile u8 *)(r6 + 62) = r9;
    r11 = literal_42000f0c;  /* 0x3c057330 */
    r12 = 16;
    r10 = r7;
    if (r13 != 0) goto block_42019e45;
    r8 = literal_42000900;  /* rom_memcmp */
    invoke(r8);
    if (r10 != 0) goto block_42019e45;
    r8 = 2;
    *(volatile u8 *)(r6 + 63) = r8;
block_42019e45: ;
    r8 = *(volatile u32 *)(sp + 12);
    if (r3 == r8) goto block_42019e58;
block_42019e4a: ;
    r12 = 16;
    r3 = r3 + r12;
    r7 = r2 + r3;
    r11 = literal_42000f04;  /* 0x3c057340 */
    r10 = r7;
    if (r4 >= r3) goto block_42019dfb;
block_42019e58: ;
    r15 = *(volatile u32 *)(sp + 16);
    r13 = *(volatile u32 *)(sp + 20);
    r14 = *(volatile u32 *)(sp + 24);
    r8 = *(volatile u32 *)(sp + 28);
    r2 = r6;
block_42019e62: ;
    r9 = r15 + r4;
    r11 = *(volatile u8 *)r9;
    if (r11 == 0) goto block_42019ea0;
    r11 = r11 - 1;
    r11 = (r11 >> 0) & 0xffu;
    r6 = r8;
    r3 = r4 + 1;
    r8 = r2;
    r12 = 14;
    r11 = r11 + 1;
    r2 = r13;
    loop_remaining = r11; do {
        r9 = r3 + 15;
        r10 = r15 + r3;
        if (r2 < r9) goto block_42019e9d;
        r9 = *(volatile u8 *)(r10 + 1);
        r7 = *(volatile u8 *)r10;
        r13 = *(volatile u8 *)(r10 + 2);
        r9 = r9 << 8;
        r9 = r9 | r7;
        if (r13 == 32) goto block_42019ea9;
    block_42019e97: ;
        if (r12 >= r9) goto block_42019e9d;
        r3 = r3 + r9;
    } while (--loop_remaining != 0);
block_42019e9d: ;
    r8 = r6 | r6;
block_42019ea0: ;
    r11 = r8;
    r10 = r14;
    fn_sub_42019cbc();
block_42019ea7: ;
    return;
block_42019ea9: ;
    r13 = *(volatile u8 *)(r8 + 64);
    if (r13 != 0) goto block_42019e97;
    r13 = *(volatile u8 *)(r10 + 4);
    r7 = *(volatile u8 *)(r10 + 3);
    r10 = r13 << 8;
    r10 = r10 | r7;
    r13 = r10 - 14;
    r7 = 46;
    if (r7 < r13) goto block_42019e97;
    *(volatile u8 *)(r8 + 64) = r10;
    goto block_42019e97;
block_42019ec9: ;
    r10 = r10 + 1;
    r10 = r15 + r10;
    r11 = 10;
    *(volatile u32 *)(sp + 28) = r8;
    *(volatile u32 *)(sp + 24) = r14;
    *(volatile u32 *)(sp + 20) = r9;
    *(volatile u32 *)(sp + 16) = r13;
    *(volatile u32 *)(sp + 12) = r15;
    r8 = literal_42000f10;  /* rom_memchr */
    invoke(r8);
    r15 = *(volatile u32 *)(sp + 12);
    r13 = *(volatile u32 *)(sp + 16);
    r9 = *(volatile u32 *)(sp + 20);
    r14 = *(volatile u32 *)(sp + 24);
    r8 = *(volatile u32 *)(sp + 28);
    if (r10 != 0) goto block_42019dba;
    r10 = *(volatile u16 *)(r14 + 36);
    r11 = literal_42000ed8;  /* 0xfffff7ff */
    r10 = r10 & r11;
    *(volatile u16 *)(r14 + 36) = r10;
    goto block_42019dba;
}
