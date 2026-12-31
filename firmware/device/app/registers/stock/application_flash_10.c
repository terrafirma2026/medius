#include "registers.h"

/* 0x420188c4  sub_420188c4 */
void fn_sub_420188c4(void)
{
    frame_allocate(48);
    r6 = r3;
    r3 = *(volatile u16 *)r4;
    r9 = r2;
    r7 = r4;
    r2 = 0;
block_420188d2: ;
    r8 = r3 + 1;
    if ((s32)r8 >= (s32)r6) goto block_420188ed;
    r4 = r9 + r3;
    r8 = *(volatile u8 *)r4;
    if (r8 < 2) goto block_420188ed;
    r10 = r8 + r3;
    if ((s32)r6 < (s32)r10) goto block_420188ed;
    r10 = *(volatile u8 *)(r4 + 1);
    if (r10 != 2) goto block_420188f2;
    if (r3 == 0) goto block_42018938;
block_420188ed: ;
    *(volatile u16 *)r7 = r3;
    return;
block_420188f2: ;
    if (r10 != 4) goto block_42018943;
    if (r2 != 0) goto block_420188ed;
    r10 = 8;
    if (r10 >= r8) goto block_42018938;
    r8 = *(volatile u8 *)(r4 + 3);
    if (r8 != 0) goto block_42018938;
    r14 = *(volatile u8 *)(r4 + 2);
    r13 = *(volatile u8 *)(r4 + 5);
    r8 = *(volatile u8 *)(r4 + 6);
    r12 = 6;
    r11 = 0;
    r10 = r5;
    r2 = *(volatile u8 *)(r4 + 7);
    *(volatile u32 *)(sp + 12) = r9;
    *(volatile u32 *)(sp + 8) = r14;
    *(volatile u32 *)(sp + 4) = r13;
    *(volatile u32 *)sp = r8;
    r8 = literal_420000dc;  /* rom_memset */
    invoke(r8);
    r14 = *(volatile u32 *)(sp + 8);
    r13 = *(volatile u32 *)(sp + 4);
    r8 = *(volatile u32 *)sp;
    r9 = *(volatile u32 *)(sp + 12);
    *(volatile u8 *)r5 = r14;
    *(volatile u8 *)(r5 + 1) = r13;
    *(volatile u8 *)(r5 + 2) = r8;
    *(volatile u8 *)(r5 + 3) = r2;
block_42018936: ;
    r2 = 1;
block_42018938: ;
    r8 = *(volatile u8 *)r4;
    r8 = r3 + r8;
    r3 = (r8 >> 0) & 0xffffu;
    goto block_420188d2;
block_42018943: ;
    r11 = 6;
    if (r11 >= r8) goto block_42018938;
    if (r10 != 5) goto block_42018938;
    if (r2 == 0) goto block_42018938;
    r10 = *(volatile u8 *)(r4 + 3);
    r8 = 3;
    if ((r10 & r8) != r8) goto block_42018936;
    r8 = *(volatile u8 *)(r4 + 2);
    r10 = (r8 >> 0) & 0x7fu;
    if (r10 >= 7) goto block_42018936;
    r10 = sign_extend(r8, 7);
    if ((s32)r10 >= 0) goto block_42018973;
    r11 = *(volatile u8 *)(r5 + 4);
    r10 = r5 + 4;
block_4201896a: ;
    if (r11 != 0) goto block_42018936;
    *(volatile u8 *)r10 = r8;
    goto block_42018936;
block_42018973: ;
    r11 = *(volatile u8 *)(r5 + 5);
    r10 = r5 + 5;
    goto block_4201896a;
}

/* 0x4201897c  sub_4201897c */
void fn_sub_4201897c(void)
{
    frame_allocate(64);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r6 = 0;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r11 = r5 | r5;
    r7 = sp + 28;
    *(volatile u32 *)(sp + 8) = r4;
    *(volatile u16 *)(sp + 20) = r6;
    r5 = sp + 22;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
block_4201899e: ;
    r10 = *(volatile u32 *)(sp + 8);
    *(volatile u8 *)(r5 + 5) = r6;
    r13 = r5;
    r12 = sp + 20;
    *(volatile u32 *)(sp + 12) = r11;
    fn_sub_420188c4();
    r11 = *(volatile u32 *)(sp + 12);
    r4 = r10;
    if (r10 == 0) goto block_42018a36;
    r14 = *(volatile u8 *)(r5 + 4);
    r6 = *(volatile u8 *)(r5 + 5);
    if (r14 == 0) goto block_4201899e;
    if (r3 == 0) goto block_420189c2;
    if (r6 == 0) goto block_4201899e;
block_420189c2: ;
    r10 = *(volatile u8 *)(r5 + 1);
    r8 = 255;
    if (r10 != r8) goto block_4201899e;
    r12 = *(volatile u8 *)(r5 + 2);
    r13 = *(volatile u8 *)r5;
    r8 = r12 - 93;
    r10 = *(volatile u8 *)(r5 + 3);
    if (r8 != 0) goto block_420189de;
    r8 = 1;
    if (r10 == 1) goto block_42018a01;
block_420189de: ;
    r15 = 0;
    r12 = r12 - 71;
    r8 = 1;
    if (r12 != 0) r8 = r15;
    r12 = -208;
    r10 = r10 + r12;
    r12 = 1;
    if (r10 != 0) r12 = r15;
    r10 = r8 & r12;
    r8 = 1;
    if (r13 != 0) r8 = r15;
    r8 = r8 & r10;
    r8 = r8 + r8;
block_42018a01: ;
    r10 = r3 + 1;
    if (r10 != r8) goto block_4201899e;
    r12 = 0x370;
    r11 = 0;
    r10 = r2;
    *(volatile u32 *)(sp + 8) = r14;
    *(volatile u32 *)(sp + 12) = r13;
    r8 = literal_420000dc;  /* rom_memset */
    invoke(r8);
    r8 = 0;
    r14 = *(volatile u32 *)(sp + 8);
    r13 = *(volatile u32 *)(sp + 12);
    *(volatile u8 *)(r2 + 8) = r8;
    r8 = 0x101;
    *(volatile u8 *)(r2 + 4) = r14;
    *(volatile u8 *)(r2 + 5) = r6;
    *(volatile u8 *)(r2 + 6) = r13;
    *(volatile u16 *)(r2 + 10) = r8;
    r10 = r2;
    if (r3 == 0) goto block_42018a4c;
    fn_sub_4201a95c();
block_42018a36: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_42018a52;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_42018a4c: ;
    fn_sub_4201ac7c();
    goto block_42018a36;
block_42018a52: ;
    r2 = r4;
    return;
}

/* 0x42018a58  sub_42018a58 */
void fn_sub_42018a58(void)
{
    frame_allocate(80);
    r8 = *(volatile u32 *)(sp + 80);
    r9 = r3;
    *(volatile u32 *)(sp + 20) = r8;
    r8 = (r6 >> 0) & 0xffffu;
    *(volatile u32 *)(sp + 12) = r8;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r3 = *(volatile u32 *)(sp + 84);
    memory_barrier();
    r10 = *(volatile u32 *)r8;
    r8 = literal_42000e98;  /* 0x3c05716c */
    *(volatile u32 *)(sp + 16) = r7;
    r7 = r2;
    r9 = (r9 >> 0) & 0xffffu;
    r4 = (r4 >> 0) & 0xffffu;
    memory_barrier();
    *(volatile u32 *)(sp + 44) = r10;
    r2 = 0;
block_42018a86: ;
    r10 = *(volatile u16 *)r8;
    if (r10 != r9) goto block_42018ab1;
    r10 = *(volatile u16 *)(r8 + 2);
    if (r10 != r4) goto block_42018ab1;
    r11 = 0;
    *(volatile u16 *)(sp + 36) = r11;
    r6 = sp + 38;
block_42018a9a: ;
    r11 = *(volatile u32 *)(sp + 12);
    r13 = r6;
    r12 = sp + 36;
    r10 = r5;
    *(volatile u32 *)(sp + 28) = r9;
    *(volatile u32 *)(sp + 24) = r8;
    fn_sub_420188c4();
    r8 = *(volatile u32 *)(sp + 24);
    r9 = *(volatile u32 *)(sp + 28);
    if (r10 != 0) goto block_42018b02;
block_42018ab1: ;
    r2 = r2 + 1;
    r10 = 9;
    r8 = r8 + 6;
    if (r2 != r10) goto block_42018a86;
    r13 = *(volatile u32 *)(sp + 12);
    r12 = r5;
    r11 = 1;
    r10 = r7;
    fn_sub_4201897c();
    if (r10 != 0) goto block_42018b5f;
    r13 = *(volatile u32 *)(sp + 12);
    *(volatile u8 *)r3 = r10;
    r12 = r5;
    r11 = 0;
    r10 = r7;
    fn_sub_4201897c();
    if (r10 != 0) goto block_42018b64;
    r4 = sp + 34;
    r3 = sp + 38;
    *(volatile u16 *)r4 = r10;
block_42018ae2: ;
    r11 = *(volatile u32 *)(sp + 12);
    r13 = r3;
    r12 = r4;
    r10 = r5;
    fn_sub_420188c4();
    r2 = r10;
    if (r10 != 0) goto block_42018b9a;
    r12 = 0x370;
    r11 = 0;
    r10 = r7;
    r8 = literal_420000dc;  /* rom_memset */
    invoke(r8);
    goto block_42018b67;
block_42018b02: ;
    r10 = *(volatile u8 *)(r6 + 1);
    if (r10 != 3) goto block_42018a9a;
    r15 = *(volatile u8 *)(r6 + 4);
    if (r15 == 0) goto block_42018a9a;
    r14 = *(volatile u8 *)r6;
    r10 = *(volatile u8 *)(r8 + 5);
    if (r14 >= r10) goto block_42018b1a;
    goto block_42018a9a;
block_42018b1a: ;
    r12 = 0x370;
    r11 = 0;
    r10 = r7 | r7;
    *(volatile u32 *)(sp + 12) = r14;
    *(volatile u32 *)(sp + 16) = r15;
    r8 = literal_420000dc;  /* rom_memset */
    invoke(r8);
    r8 = *(volatile u8 *)(r6 + 5);
    r2 = r2 * 2u + r2;
    *(volatile u8 *)(r7 + 5) = r8;
    r8 = 1;
    *(volatile u8 *)(r7 + 8) = r8;
    r8 = 0x101;
    *(volatile u16 *)(r7 + 10) = r8;
    r8 = literal_42000e98;  /* 0x3c05716c */
    r15 = *(volatile u32 *)(sp + 16);
    r14 = *(volatile u32 *)(sp + 12);
    r2 = r2 * 2u + r8;
    r8 = *(volatile u8 *)(r2 + 4);
    *(volatile u8 *)(r7 + 4) = r15;
    *(volatile u8 *)(r7 + 6) = r14;
    if (r8 != 6) goto block_42018b82;
    r11 = r4;
    r10 = r7;
    fn_sub_4201b9fc();
block_42018b5f: ;
    r8 = 1;
    *(volatile u8 *)r3 = r8;
block_42018b64: ;
    r2 = 1;
block_42018b67: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 44);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_42018b7c;
    goto block_42018c01;
block_42018b7c: ;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_42018b82: ;
    if (r8 != 5) goto block_42018b8d;
    r10 = r7;
    fn_sub_4201b7f0();
    goto block_42018b5f;
block_42018b8d: ;
    r11 = r4;
    r10 = r7;
    fn_sub_4201930c();
    goto block_42018b5f;
block_42018b9a: ;
    r8 = *(volatile u8 *)(r3 + 1);
    if (r8 == 3) goto block_42018ba3;
    goto block_42018ae2;
block_42018ba3: ;
    r13 = *(volatile u8 *)(r3 + 4);
    if (r13 == 0) goto block_42018ae2;
    r9 = 0;
    *(volatile u16 *)(sp + 36) = r9;
    r9 = *(volatile u8 *)r3;
    r8 = *(volatile u32 *)(sp + 16);
    r10 = *(volatile u32 *)(sp + 20);
    r11 = r9;
    *(volatile u32 *)(sp + 24) = r9;
    *(volatile u32 *)(sp + 28) = r13;
    r12 = sp + 36;
    invoke(r8);
    r2 = r10;
    r12 = 0x370;
    r11 = 0;
    r10 = r7;
    r8 = literal_420000dc;  /* rom_memset */
    invoke(r8);
    r9 = *(volatile u32 *)(sp + 24);
    r13 = *(volatile u32 *)(sp + 28);
    r10 = *(volatile u8 *)(r3 + 5);
    *(volatile u8 *)(r7 + 6) = r9;
    r9 = 1;
    *(volatile u8 *)(r7 + 8) = r9;
    r9 = 0x101;
    *(volatile u8 *)(r7 + 4) = r13;
    *(volatile u8 *)(r7 + 5) = r10;
    *(volatile u16 *)(r7 + 10) = r9;
    if (r2 == 0) goto block_42018ae2;
    r12 = *(volatile u16 *)(sp + 36);
    r11 = r2;
    r10 = r7;
    fn_sub_4201c8d0();
    if (r10 == 0) goto block_42018ae2;
    goto block_42018b64;
block_42018c01: ;
    return;
}

/* 0x42018650  sub_42018650 */
void fn_sub_42018650(void)
{
    frame_allocate(32);
    r9 = 0;
    r10 = 0x310;
    *(volatile u32 *)(r2 + 0x308) = r9;
    *(volatile u32 *)(r2 + 0x30c) = r9;
    *(volatile u32 *)(r2 + 0x2e8) = r9;
    *(volatile u32 *)(r2 + 0x2ec) = r9;
    *(volatile u32 *)(r2 + 0x2e0) = r9;
    *(volatile u32 *)(r2 + 0x2e4) = r9;
    *(volatile u32 *)(r2 + 0x2d8) = r9;
    *(volatile u32 *)(r2 + 0x2dc) = r9;
    *(volatile u32 *)(r2 + 0x2d0) = r9;
    *(volatile u32 *)(r2 + 0x2d4) = r9;
    r11 = r9;
    r12 = 128;
    r10 = r2 + r10;
    r8 = literal_420000dc;  /* rom_memset */
    invoke(r8);
    r8 = 0;
    r9 = r2 + 0x300;
    *(volatile u16 *)(r9 + 144) = r8;
    r10 = 0x44a;
    r9 = r2 + 0x400;
    *(volatile u16 *)(r9 + 86) = r8;
    r12 = 12;
    r11 = 0;
    r10 = r2 + r10;
    r8 = literal_420000dc;  /* rom_memset */
    invoke(r8);
    return;
}

/* 0x420186a4  sub_420186a4 */
void fn_sub_420186a4(void)
{
    frame_allocate(32);
    r10 = r2;
    r11 = r3;
    r8 = literal_42000e94;  /* leaf_40388380_write_le32 */
    invoke(r8);
    r8 = 0;
    r9 = 13;
    *(volatile u8 *)(r2 + 5) = r9;
    *(volatile u8 *)(r2 + 4) = r8;
    *(volatile u8 *)(r2 + 6) = r8;
    r4 = r4 + 8;
    r2 = r2 + 7;
    r9 = 6;
    loop_remaining = r9; do {
        r8 = *(volatile u32 *)r4;
        r4 = r4 + 4;
        *(volatile u8 *)r2 = r8;
        r8 = r8 >> 8;
        *(volatile u8 *)(r2 + 1) = r8;
        r2 = r2 + 2;
    } while (--loop_remaining != 0);
block_420186d7: ;
    r2 = 19;
    return;
}

/* 0x42018750  sub_42018750 */
void fn_sub_42018750(void)
{
    frame_allocate(32);
    r11 = r3;
    r10 = r2;
    r8 = literal_42000e94;  /* leaf_40388380_write_le32 */
    invoke(r8);
    r8 = 1;
    r4 = (r4 >> 0) & 0xffu;
    *(volatile u8 *)(r2 + 4) = r8;
    r8 = 16;
    *(volatile u8 *)(r2 + 5) = r8;
    *(volatile u8 *)(r2 + 6) = r4;
    r8 = 9;
    if (r4 == r8) goto block_420187ee;
    if (r8 < r4) goto block_42018786;
    r10 = r2 + 7;
    if (r4 == 8) goto block_420187de;
    if (r4 >= 6) goto block_420187b3;
    r8 = 0;
    if (r4 < 4) goto block_42018793;
block_42018782: ;
    r2 = r8;
    return;
block_42018786: ;
    if (r4 == 10) goto block_420187f9;
    r8 = 11;
    if (r4 == r8) goto block_420187ff;
    r8 = 0;
    goto block_42018782;
block_42018793: ;
    r4 = r4 * 2u + r5;
    r8 = *(volatile u16 *)(r4 + 2);
    *(volatile u8 *)(r2 + 7) = r8;
    r8 = r8 >> 8;
    *(volatile u8 *)(r2 + 8) = r8;
    r8 = *(volatile u16 *)(r5 + 10);
    *(volatile u8 *)(r2 + 9) = r8;
    r8 = r8 >> 8;
    *(volatile u8 *)(r2 + 10) = r8;
    r8 = 11;
    goto block_42018782;
block_420187b3: ;
    r4 = r4 - 6;
    r4 = (r4 >> 0) & 0xffffu;
    r8 = r4 * 4u + r4;
    r8 = r8 * 2u + r4;
    r8 = r8 + 12;
    r5 = r5 + r8;
    r11 = r10 | r10;
    r10 = r5;
    fn_sub_4201cc34();
    r12 = 11;
    r11 = r5;
    r10 = r2 + 12;
    r8 = literal_42000084;  /* rom_memcpy */
    invoke(r8);
    r8 = 23;
    goto block_42018782;
block_420187de: ;
    r12 = 3;
    r11 = r5 + 34;
    r8 = literal_42000084;  /* rom_memcpy */
    invoke(r8);
    r8 = 10;
    goto block_42018782;
block_420187ee: ;
    r8 = *(volatile u8 *)(r5 + 37);
block_420187f1: ;
    *(volatile u8 *)(r2 + 7) = r8;
    r8 = 8;
    goto block_42018782;
block_420187f9: ;
    r8 = *(volatile u8 *)(r5 + 38);
    goto block_420187f1;
block_420187ff: ;
    r8 = *(volatile u8 *)(r5 + 39);
    goto block_420187f1;
}

/* 0x42018808  sub_42018808 */
void fn_sub_42018808(void)
{
    frame_allocate(48);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r7 = sp + 12;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r3 = (r3 >> 0) & 0xffu;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    r8 = 9;
    r9 = r2;
    if (r3 == r8) goto block_4201888e;
    if (r8 < r3) goto block_4201883b;
    if (r3 == 8) goto block_4201887c;
    if (r3 >= 6) goto block_4201884b;
    r2 = 0;
    if (r3 >= 4) goto block_42018866;
    r3 = r3 * 2u + r9;
    r2 = *(volatile u16 *)(r3 + 2);
    goto block_42018866;
block_4201883b: ;
    if (r3 == 10) goto block_42018894;
    r8 = 11;
    r2 = 0;
    if (r3 != r8) goto block_42018866;
    r2 = *(volatile u8 *)(r9 + 39);
    goto block_42018866;
block_4201884b: ;
    r3 = r3 - 6;
    r3 = (r3 >> 0) & 0xffffu;
    r10 = r3 * 4u + r3;
    r10 = r10 * 2u + r3;
    r10 = r10 + 12;
    r10 = r2 + r10;
    r11 = sp + 7;
    fn_sub_4201cc34();
    r2 = *(volatile u8 *)(sp + 10);
block_42018866: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4201889a;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_4201887c: ;
    r8 = *(volatile u8 *)(r2 + 35);
    r10 = *(volatile u8 *)(r2 + 34);
    r9 = *(volatile u8 *)(r2 + 36);
    r8 = unsigned_max(r8, r10);
    r2 = unsigned_max(r8, r9);
    goto block_42018866;
block_4201888e: ;
    r2 = *(volatile u8 *)(r2 + 37);
    goto block_42018866;
block_42018894: ;
    r2 = *(volatile u8 *)(r2 + 38);
    goto block_42018866;
block_4201889a: ;
    return;
}

/* 0x42018c04  sub_42018c04 */
void fn_sub_42018c04(void)
{
    frame_allocate(32);
    r9 = *(volatile u8 *)(r2 + 145);
    r7 = r2;
    r8 = 64;
    r2 = 48;
    r6 = (r6 >> 0) & 0xffffu;
    if (r9 != 0) r2 = r8;
    if (r6 >= r2) goto block_42018c1d;
    r2 = 0;
    return;
block_42018c1d: ;
    r12 = r2;
    r11 = 0;
    r10 = r5;
    r8 = literal_420000dc;  /* rom_memset */
    invoke(r8);
    r8 = 2;
    r11 = r7 + 40;
    *(volatile u8 *)r5 = r8;
    r12 = 4;
    r11 = r11 + 109;
    r10 = r5 + 33;
    r8 = literal_42000084;  /* rom_memcpy */
    invoke(r8);
    r8 = *(volatile u8 *)(r7 + 153);
    r11 = 155;
    *(volatile u8 *)(r5 + 1) = r8;
    r8 = *(volatile u8 *)(r7 + 154);
    r12 = 2;
    *(volatile u8 *)(r5 + 39) = r8;
    r11 = r7 + r11;
    r10 = r5 + 3;
    r8 = literal_42000084;  /* rom_memcpy */
    invoke(r8);
    r6 = literal_42000e9c;  /* 0x3c05723c */
    r14 = *(volatile u16 *)r3;
    r8 = r6;
    r9 = 5;
    loop_remaining = r9; do {
        r10 = *(volatile u8 *)r8;
        if ((r14 & (1u << (r10 & 31u))) == 0) goto block_42018c82;
        r11 = *(volatile u8 *)(r8 + 1);
        r12 = *(volatile u8 *)(r8 + 2);
        r11 = r5 + r11;
        r10 = *(volatile u8 *)r11;
        r10 = r10 | r12;
        *(volatile u8 *)r11 = r10;
        r14 = *(volatile u16 *)r3;
    block_42018c82: ;
        r8 = r8 + 7;
    } while (--loop_remaining != 0);
block_42018c85: ;
    r12 = r5 | r5;
    r11 = 5;
    r10 = r6;
    r15 = r4;
    r13 = r2;
    fn_sub_42028af0();
    r9 = *(volatile u16 *)r3;
    r10 = r6;
    r12 = 1;
    r11 = 5;
    loop_remaining = r11; do {
        r8 = *(volatile u8 *)r10;
        r10 = r10 + 7;
        set_left_shift(r8);
        r8 = r12 << shift_amount;
        r8 = r8 & r9;
        r9 = r8 ^ r9;
    } while (--loop_remaining != 0);
block_42018cb1: ;
    *(volatile u16 *)r3 = r9;
    return;
}

/* 0x42018d08  sub_42018d08 */
void fn_sub_42018d08(void)
{
    frame_allocate(32);
    r6 = (r6 >> 0) & 0xffffu;
    r8 = 31;
    r2 = 0;
    if (r8 < r6) goto block_42018d17;
    return;
block_42018d17: ;
    r12 = 32;
    r11 = r2 | r2;
    r10 = r5 | r5;
    r8 = literal_420000dc;  /* rom_memset */
    invoke(r8);
    r8 = 5;
    *(volatile u8 *)r5 = r8;
    r14 = *(volatile u16 *)r3;
    if ((r14 & (1u << 8)) == 0) goto block_42018d3f;
    r8 = *(volatile u8 *)(r5 + 1);
    r9 = 2;
    r8 = r8 | r9;
    *(volatile u8 *)(r5 + 1) = r8;
    r14 = *(volatile u16 *)r3;
block_42018d3f: ;
    r10 = literal_42000ea0;  /* 0x3c057234 */
    r15 = r4;
    r13 = 32;
    r12 = r5;
    r11 = 1;
    fn_sub_42028af0();
    r8 = *(volatile u16 *)r3;
    r9 = -257;
    r8 = r8 & r9;
    *(volatile u16 *)r3 = r8;
    r2 = 32;
    return;
}

/* 0x42018d60  sub_42018d60 */
void fn_sub_42018d60(void)
{
    frame_allocate(32);
    r4 = (r4 >> 0) & 0xffffu;
    r2 = 0;
    if (r4 < 6) goto block_42018ddf;
    r8 = *(volatile u8 *)r3;
    if (r8 != 5) goto block_42018ddf;
    r8 = *(volatile u8 *)(r3 + 1);
    if ((r8 & (1u << (r2 & 31u))) == 0) goto block_42018ddf;
    r9 = *(volatile u16 *)(r5 + 2);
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
    r2 = 1;
    *(volatile u8 *)(r3 + 4) = r9;
    r9 = *(volatile u16 *)r5;
    r8 = r8 * r9;
    r8 = r8 + r13;
    r11 = (r8 >> 16) & 0xffffu;
    r9 = (r8 >> 0) & 0xffffu;
    r9 = r9 + r11;
    r13 = r8 < r13;
    r9 = r9 + r13;
    r12 = unsigned_high_product(r9, r12);
    r12 = r12 >> 15;
    r11 = r12 << 16;
    r11 = r11 - r12;
    r9 = r9 - r11;
    r8 = r8 - r9;
    r8 = r8 * r10;
    *(volatile u8 *)(r3 + 5) = r8;
block_42018ddf: ;
    return;
}

/* 0x42018de4  sub_42018de4 */
void fn_sub_42018de4(void)
{
    frame_allocate(32);
    r4 = (r4 >> 0) & 0xffffu;
    r10 = r2;
    r2 = 0;
    if (r4 < 5) goto block_42018df7;
    r12 = *(volatile u8 *)r3;
    if (r12 == 2) goto block_42018df9;
block_42018df7: ;
    return;
block_42018df9: ;
    r11 = *(volatile u16 *)(r5 + 2);
    r9 = *(volatile u16 *)r5;
    r8 = 255;
    r14 = literal_42000e88;  /* 0x00007fff */
    r9 = r8 * r9;
    r8 = r8 * r11;
    r9 = r9 + r14;
    r8 = r8 + r14;
    r5 = (r9 >> 16) & 0xffffu;
    r7 = (r8 >> 16) & 0xffffu;
    r15 = (r9 >> 0) & 0xffffu;
    r13 = (r8 >> 0) & 0xffffu;
    r11 = literal_42000ea4;  /* 0x80008001 */
    r15 = r15 + r5;
    r13 = r13 + r7;
    r5 = r9 < r14;
    r14 = r8 < r14;
    r15 = r15 + r5;
    r13 = r13 + r14;
    r14 = unsigned_high_product(r15, r11);
    r11 = unsigned_high_product(r13, r11);
    r14 = r14 >> 15;
    r11 = r11 >> 15;
    r5 = r11 << 16;
    r7 = r14 << 16;
    r14 = r7 - r14;
    r5 = r5 - r11;
    r15 = r15 - r14;
    r11 = literal_42000544;  /* 0xfffeffff */
    r13 = r13 - r5;
    r8 = r8 - r13;
    r9 = r9 - r15;
    r9 = r9 * r11;
    r8 = r8 * r11;
    r11 = *(volatile u8 *)(r3 + 1);
    r14 = r9;
    r13 = r8;
    if ((r11 & (1u << (r2 & 31u))) != 0) goto block_42018e9e;
    r15 = 39;
    if (r15 < r4) goto block_42018e6b;
    goto block_42018f0f;
block_42018e6b: ;
    r15 = *(volatile u8 *)(r3 + 39);
    r5 = 4;
    if ((r15 & r5) == 0) goto block_42018ee1;
    r8 = r8 | r9;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_42018f49;
    r8 = *(volatile u8 *)(r3 + 3);
    if (r8 != 0) goto block_42018e86;
    r8 = *(volatile u8 *)(r3 + 4);
    if (r8 == 0) goto block_42018eb0;
block_42018e86: ;
    *(volatile u8 *)(r3 + 3) = r13;
    *(volatile u8 *)(r3 + 4) = r14;
    r11 = (r11 >> 0) & 0x3u;
    *(volatile u8 *)(r10 + 153) = r11;
block_42018e92: ;
    r8 = *(volatile u8 *)(r3 + 39);
    r8 = (r8 >> 2) & 0x1u;
    r8 = r8 << 2;
    goto block_42018ecb;
block_42018e9e: ;
    r8 = r8 | r9;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_42018eb8;
    r8 = *(volatile u8 *)(r3 + 3);
    if (r8 != 0) goto block_42018eb8;
    r8 = *(volatile u8 *)(r3 + 4);
    if (r8 != 0) goto block_42018eb8;
block_42018eb0: ;
    r8 = 2;
    r11 = r11 | r8;
    *(volatile u8 *)(r3 + 1) = r11;
block_42018eb8: ;
    *(volatile u8 *)(r3 + 3) = r13;
    *(volatile u8 *)(r3 + 4) = r14;
    r11 = (r11 >> 0) & 0x3u;
    *(volatile u8 *)(r10 + 153) = r11;
    r8 = 39;
    if (r8 < r4) goto block_42018e92;
block_42018ec9: ;
    r8 = 0;
block_42018ecb: ;
    *(volatile u8 *)(r10 + 154) = r8;
    r8 = 155;
    r12 = 2;
    r11 = r3 + 3;
    r10 = r10 + r8;
    r8 = literal_42000084;  /* rom_memcpy */
    invoke(r8);
    r2 = 1;
    return;
block_42018ee1: ;
    r8 = r9 | r8;
    if (r8 == 0) goto block_42018df7;
    r8 = *(volatile u8 *)(r10 + 146);
    if (r8 != 0) goto block_42018f29;
    r9 = 1;
    r12 = r11 | r9;
    r8 = r13 | r14;
    *(volatile u8 *)(r3 + 1) = r12;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_42018f58;
    r11 = (r11 >> 0) & 0x3u;
    *(volatile u8 *)(r3 + 3) = r8;
    *(volatile u8 *)(r3 + 4) = r8;
    r11 = r11 | r9;
    *(volatile u8 *)(r10 + 153) = r11;
    goto block_42018e92;
block_42018f0f: ;
    if (r9 != 0) goto block_42018f6c;
    if (r8 == 0) goto block_42018df7;
    r8 = 3;
    r11 = r11 | r8;
    *(volatile u8 *)(r3 + 1) = r11;
    *(volatile u8 *)(r3 + 3) = r13;
    *(volatile u8 *)(r3 + 4) = r9;
    *(volatile u8 *)(r10 + 153) = r8;
    goto block_42018ec9;
block_42018f29: ;
    r15 = r15 | r5;
    r8 = r13 | r9;
    *(volatile u8 *)(r3 + 39) = r15;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_42018f49;
    r11 = r11 | r12;
    *(volatile u8 *)(r3 + 1) = r11;
    *(volatile u8 *)(r3 + 3) = r13;
    *(volatile u8 *)(r3 + 4) = r9;
    *(volatile u8 *)(r10 + 153) = r12;
    goto block_42018e92;
block_42018f49: ;
    *(volatile u8 *)(r3 + 3) = r8;
    *(volatile u8 *)(r3 + 4) = r8;
    r11 = (r11 >> 0) & 0x3u;
    *(volatile u8 *)(r10 + 153) = r11;
    goto block_42018e92;
block_42018f58: ;
    r8 = 3;
    r11 = r11 | r8;
    *(volatile u8 *)(r3 + 1) = r11;
    *(volatile u8 *)(r3 + 3) = r13;
    *(volatile u8 *)(r3 + 4) = r14;
    *(volatile u8 *)(r10 + 153) = r8;
    goto block_42018e92;
block_42018f6c: ;
    r8 = 3;
    r11 = r11 | r8;
    *(volatile u8 *)(r3 + 1) = r11;
    *(volatile u8 *)(r3 + 3) = r13;
    *(volatile u8 *)(r3 + 4) = r9;
    *(volatile u8 *)(r10 + 153) = r8;
    goto block_42018ec9;
}

/* 0x42018f80  sub_42018f80 */
void fn_sub_42018f80(void)
{
    frame_allocate(48);
    r9 = *(volatile u8 *)(r2 + 145);
    r14 = r7;
    r8 = 64;
    r7 = r2;
    r2 = 48;
    r6 = (r6 >> 0) & 0xffffu;
    if (r9 != 0) r2 = r8;
    if (r6 >= r2) goto block_42018f9b;
    r2 = 0;
block_42018f99: ;
    return;
block_42018f9b: ;
    r12 = r2 | r2;
    r11 = 0;
    r10 = r5 | r5;
    *(volatile u32 *)(sp + 12) = r14;
    r8 = literal_420000dc;  /* rom_memset */
    invoke(r8);
    r8 = 2;
    r11 = r7 + 40;
    r12 = 4;
    r11 = r11 + 109;
    *(volatile u8 *)r5 = r8;
    r10 = r5 + 33;
    r8 = literal_42000084;  /* rom_memcpy */
    invoke(r8);
    r14 = *(volatile u32 *)(sp + 12);
    r13 = r3;
    r12 = r2;
    r11 = r5;
    r10 = r7;
    fn_sub_42018de4();
    if (r10 != 0) goto block_42018f99;
    r8 = *(volatile u8 *)(r5 + 1);
    r12 = 2;
    r8 = (r8 >> 0) & 0x3u;
    *(volatile u8 *)(r7 + 153) = r8;
    r8 = *(volatile u8 *)(r5 + 39);
    r10 = 155;
    r8 = (r8 >> 2) & 0x1u;
    set_left_shift(r12);
    r8 = r8 << shift_amount;
    *(volatile u8 *)(r7 + 154) = r8;
    r11 = r5 + 3;
    r10 = r7 + r10;
    r8 = literal_42000084;  /* rom_memcpy */
    invoke(r8);
    return;
}

/* 0x4201846c  sub_4201846c */
void fn_sub_4201846c(void)
{
    frame_allocate(64);
    r10 = r2 | r2;
    fn_controller_has_pending();
    r6 = r3 | r3;
    r3 = r10 | r10;
    r10 = r2;
    r8 = literal_42000bf8;  /* sub_4038bc84 */
    invoke(r8);
    r5 = r10;
    r7 = r2 + 0x400;
    if (r10 != 0) goto block_420184a7;
    r11 = r6;
    r10 = r2;
    r8 = literal_42000e78;  /* sub_4038b1c0 */
    invoke(r8);
    r10 = 0x44a;
    r12 = 12;
    r11 = r6 + 56;
    r10 = r2 + r10;
    r8 = literal_42000084;  /* rom_memcpy */
    invoke(r8);
    *(volatile u8 *)(r7 + 87) = r5;
block_420184a7: ;
    r11 = r6;
    r10 = r2;
    r8 = literal_42000e78;  /* sub_4038b1c0 */
    invoke(r8);
    r8 = *(volatile u8 *)(r2 + 8);
    r14 = r10;
    if (r8 != 0) goto block_42018622;
block_420184b9: ;
    r9 = 0;
    r12 = *(volatile u32 *)(r2 + 0x298);
    r11 = *(volatile u32 *)(r2 + 0x2b8);
    r10 = *(volatile u32 *)(r2 + 0x2a0);
    *(volatile u32 *)(r2 + 0x2b0) = r9;
    *(volatile u32 *)(r2 + 0x2b4) = r9;
    *(volatile u32 *)(r2 + 0x2a8) = r9;
    *(volatile u32 *)(r2 + 0x2ac) = r9;
    *(volatile u32 *)(r2 + 0x2a0) = r9;
    *(volatile u32 *)(r2 + 0x2a4) = r9;
    *(volatile u32 *)(r2 + 0x298) = r9;
    *(volatile u32 *)(r2 + 0x29c) = r9;
    r8 = r12 | r11;
    r13 = *(volatile u32 *)(r2 + 0x2d8);
    r9 = *(volatile u8 *)(r7 + 174);
    r15 = r8 | r14;
    r8 = -1;
    r10 = r10 ^ r8;
    r8 = r13 ^ r8;
    if (r9 == 0) goto block_42018648;
    r4 = literal_42000518;  /* 0xcccccccd */
    *(volatile u32 *)(sp + 12) = r3;
    r5 = 0x258;
    r3 = r7;
    r6 = 0x200;
    r7 = r2;
    *(volatile u32 *)(sp + 16) = r14;
    *(volatile u32 *)(sp + 20) = r12;
    *(volatile u32 *)(sp + 24) = r15;
    *(volatile u32 *)(sp + 28) = r10;
    r2 = r8;
block_4201850c: ;
    r13 = *(volatile u8 *)(r3 + 173);
    r9 = r9 - 1;
    r11 = r13 + 1;
    r8 = unsigned_high_product(r11, r4);
    r13 = r13 + r5;
    r8 = r8 >> 7;
    r13 = r13 * 2u + r7;
    r8 = r8 * 4u + r8;
    r13 = *(volatile u16 *)r13;
    r8 = r8 << 5;
    r9 = (r9 >> 0) & 0xffu;
    r11 = r11 - r8;
    if ((r13 & r6) == 0) goto block_42018533;
    goto block_42018611;
block_42018533: ;
    *(volatile u8 *)(r3 + 173) = r11;
    *(volatile u8 *)(r3 + 174) = r9;
    if (r9 != 0) goto block_4201850c;
block_4201853c: ;
    r8 = r2;
    r2 = r7;
    r9 = *(volatile u32 *)(r2 + 0x2a0);
    r11 = *(volatile u32 *)(r2 + 0x2b8);
    r13 = *(volatile u32 *)(r2 + 0x298);
    r7 = r3;
    r6 = -1;
    r14 = *(volatile u32 *)(sp + 16);
    r12 = *(volatile u32 *)(sp + 20);
    r15 = *(volatile u32 *)(sp + 24);
    r10 = *(volatile u32 *)(sp + 28);
    r3 = *(volatile u32 *)(sp + 12);
    r9 = r9 ^ r6;
    r11 = r11 | r13;
block_4201855d: ;
    r14 = r14 | r11;
    r14 = r14 & r12;
    r14 = r14 & r10;
    r8 = r14 & r8;
    r8 = r8 & r15;
    r8 = r8 & r9;
    r8 = (r8 >> 26) & 0x3u;
    r9 = *(volatile u32 *)(r2 + 0x2e0);
    r8 = r8 << 26;
    r6 = 0;
    r8 = r9 | r8;
    *(volatile u32 *)(r2 + 0x2e0) = r8;
    r11 = r6;
    r12 = 48;
    r10 = r2 + 16;
    r8 = literal_420000dc;  /* rom_memset */
    invoke(r8);
    r11 = r6;
    r12 = 96;
    r10 = r2 + 64;
    r8 = literal_420000dc;  /* rom_memset */
    invoke(r8);
    r10 = 0x118;
    r11 = r6;
    r12 = 48;
    r10 = r2 + r10;
    r8 = literal_420000dc;  /* rom_memset */
    invoke(r8);
    r10 = 0x39e;
    r11 = r6;
    r12 = 44;
    r10 = r2 + r10;
    r8 = literal_420000dc;  /* rom_memset */
    invoke(r8);
    r10 = 0x3d0;
    r11 = r6;
    r12 = 120;
    r10 = r2 + r10;
    r8 = literal_420000dc;  /* rom_memset */
    invoke(r8);
    r8 = literal_42000e60;  /* 0xffff8000 */
    r10 = literal_42000e58;  /* 0x80000000 */
    *(volatile u16 *)(r7 + 20) = r8;
    r12 = (r8 >> 0) & 0xffffu;
    r9 = 146;
    r8 = r2 + 0x300;
    *(volatile u32 *)(r7 + 16) = r10;
    r9 = r8 + r9;
    *(volatile u16 *)r9 = r10;
    r10 = literal_42000e60;  /* 0xffff8000 */
    r11 = literal_42000e5c;  /* 0x80008000 */
    *(volatile u16 *)(r9 + 2) = r10;
    *(volatile u16 *)(r9 + 4) = r12;
    *(volatile u32 *)(r7 + 24) = r11;
    r9 = *(volatile u16 *)(r7 + 26);
    r10 = 152;
    *(volatile u16 *)(r7 + 22) = r6;
    r8 = r8 + r10;
    *(volatile u16 *)r8 = r6;
    *(volatile u16 *)(r8 + 2) = r11;
    *(volatile u16 *)(r8 + 4) = r9;
    *(volatile u8 *)(r7 + 72) = r6;
    r2 = r2 + 0x100;
    *(volatile u8 *)(r2 + 20) = r6;
    r2 = r3;
    return;
block_42018611: ;
    r10 = r7;
    r8 = literal_42000e50;  /* sub_4038b9d8 */
    invoke(r8);
    r9 = *(volatile u8 *)(r3 + 174);
    if (r9 != 0) goto block_4201850c;
    goto block_4201853c;
block_42018622: ;
    r9 = *(volatile u32 *)r2;
    r10 = *(volatile u32 *)(r2 + 4);
    r8 = *(volatile u8 *)(r9 + 18);
    r12 = *(volatile u32 *)(r9 + 8);
    r13 = *(volatile u32 *)(r9 + 12);
    r9 = r8 >> 6;
    r8 = r8 << 26;
    r15 = r11;
    r12 = r12 | r8;
    r13 = r13 | r9;
    r11 = 3;
    r8 = literal_42000b38;  /* sub_4039ccd0 */
    invoke(r8);
    r14 = r10;
    goto block_420184b9;
block_42018648: ;
    r9 = -1;
    goto block_4201855d;
}

/* 0x42018ffc  sub_42018ffc */
void fn_sub_42018ffc(void)
{
    frame_allocate(48);
    r4 = (r4 >> 0) & 0xffffu;
    r12 = 44;
    r11 = 0;
    r10 = r5;
    r8 = literal_420000dc;  /* rom_memset */
    invoke(r8);
    if (r4 < 5) goto block_42019017;
    r8 = *(volatile u8 *)r3;
    if (r8 == 2) goto block_4201901b;
block_42019017: ;
    r2 = 1;
    return;
block_4201901b: ;
    r8 = 39;
    if (r8 < r4) goto block_42019023;
    goto block_42019178;
block_42019023: ;
    r8 = *(volatile u8 *)(r3 + 39);
    if ((r8 & (1u << 2)) != 0) goto block_4201902c;
    goto block_42019178;
block_4201902c: ;
    r8 = 1;
    *(volatile u32 *)(sp + 12) = r8;
block_42019030: ;
    r13 = *(volatile u8 *)(r3 + 4);
    r8 = literal_420009dc;  /* 0x0000ffff */
    r14 = *(volatile u8 *)(r3 + 3);
    r9 = r13 * r8;
    r15 = 127;
    r8 = r14 * r8;
    r9 = r9 + r15;
    r8 = r8 + r15;
    r12 = r9 < r15;
    r10 = r9 << 8;
    r15 = r8 < r15;
    r11 = r8 << 8;
    r10 = r10 >> 8;
    set_shift_amount(24);
    r12 = shift_pair_right(r12, r9);
    set_shift_amount(24);
    r15 = shift_pair_right(r15, r8);
    r12 = r10 + r12;
    r11 = r11 >> 8;
    r10 = literal_42000ea8;  /* 0x80808081 */
    r11 = r11 + r15;
    r15 = unsigned_high_product(r12, r10);
    r10 = unsigned_high_product(r11, r10);
    r15 = r15 >> 7;
    r10 = r10 >> 7;
    r7 = r15 << 8;
    r6 = r10 << 8;
    r15 = r7 - r15;
    r7 = r6 - r10;
    r12 = r12 - r15;
    r10 = literal_42000eac;  /* 0xfefefeff */
    r11 = r11 - r7;
    r9 = r9 - r12;
    r8 = r8 - r11;
    r9 = r9 * r10;
    r8 = r8 * r10;
    r10 = *(volatile u32 *)(sp + 12);
    *(volatile u8 *)(r2 + 146) = r10;
block_4201909d: ;
    r10 = *(volatile u16 *)r5;
    r11 = 3;
    r10 = r10 | r11;
    *(volatile u16 *)(r5 + 4) = r8;
    r8 = -1;
    *(volatile u16 *)r5 = r10;
    *(volatile u16 *)(r5 + 2) = r9;
    *(volatile u16 *)(r5 + 10) = r8;
block_420190b3: ;
    *(volatile u8 *)(r2 + 147) = r13;
    *(volatile u8 *)(r2 + 148) = r14;
    r8 = *(volatile u8 *)(r3 + 1);
    r9 = 39;
    r8 = (r8 >> 0) & 0x3u;
    *(volatile u8 *)(r2 + 153) = r8;
    r8 = 0;
    if (r9 >= r4) goto block_420190d2;
    r8 = *(volatile u8 *)(r3 + 39);
    r8 = (r8 >> 2) & 0x1u;
    r8 = r8 << 2;
block_420190d2: ;
    r10 = 155;
    *(volatile u8 *)(r2 + 154) = r8;
    r12 = 2;
    r11 = r3 + 3;
    r10 = r2 + r10;
    r8 = literal_42000084;  /* rom_memcpy */
    invoke(r8);
    r8 = literal_42000e9c;  /* 0x3c05723c */
    r12 = literal_42000eb0;  /* 0x3c05725f */
    r13 = 1;
block_420190ec: ;
    r9 = *(volatile u8 *)(r8 + 1);
    r10 = *(volatile u8 *)(r8 + 2);
    r9 = r3 + r9;
    r9 = *(volatile u8 *)r9;
    if ((r9 & r10) == 0) goto block_42019156;
    r9 = *(volatile u8 *)(r8 + 3);
    r11 = *(volatile u8 *)(r8 + 4);
    r10 = r9 + r11;
    if ((s32)r4 < (s32)r10) goto block_42019156;
    r10 = *(volatile u8 *)r8;
    r14 = *(volatile u16 *)r5;
    set_left_shift(r10);
    r10 = r13 << shift_amount;
    r10 = r10 | r14;
    *(volatile u16 *)r5 = r10;
    if (r11 == 0) goto block_42019156;
    r9 = r3 + r9;
    r10 = *(volatile u8 *)(r8 + 6);
    r11 = *(volatile u8 *)r9;
    r14 = *(volatile u8 *)(r8 + 5);
    r9 = r5 + r10;
    r10 = r11 & r14;
    *(volatile u8 *)r9 = r10;
    r10 = *(volatile u8 *)(r8 + 4);
    r9 = 1;
    if (r10 < 2) goto block_42019156;
block_42019134: ;
    r11 = *(volatile u8 *)(r8 + 3);
    r10 = r3 + r9;
    r10 = r10 + r11;
    r11 = *(volatile u8 *)r10;
    r15 = *(volatile u8 *)(r8 + 6);
    r14 = *(volatile u8 *)(r8 + 5);
    r10 = r5 + r9;
    r10 = r10 + r15;
    r11 = r11 & r14;
    *(volatile u8 *)r10 = r11;
    r10 = *(volatile u8 *)(r8 + 4);
    r9 = r9 + 1;
    if (r9 < r10) goto block_42019134;
block_42019156: ;
    r8 = r8 + 7;
    if (r8 != r12) goto block_420190ec;
    r8 = 36;
    if (r8 < r4) goto block_42019163;
    goto block_42019017;
block_42019163: ;
    r10 = r2 + 40;
    r12 = 4;
    r11 = r3 + 33;
    r10 = r10 + 109;
    r8 = literal_42000084;  /* rom_memcpy */
    invoke(r8);
    r2 = 1;
    return;
block_42019178: ;
    r8 = *(volatile u8 *)(r3 + 1);
    r13 = (r8 >> 0) & 0x1u;
    if ((r8 & (1u << 0)) != 0) goto block_4201918f;
    r14 = *(volatile u8 *)(r2 + 147);
    if (r14 == 0) goto block_42019196;
    r14 = r13;
    r8 = r13;
    r9 = r13;
    goto block_4201909d;
block_4201918f: ;
    r8 = 0;
    *(volatile u32 *)(sp + 12) = r8;
    goto block_42019030;
block_42019196: ;
    r13 = *(volatile u8 *)(r2 + 148);
    if (r13 == 0) goto block_420190b3;
    r13 = r14;
    r8 = r14;
    r9 = r14;
    goto block_4201909d;
}
