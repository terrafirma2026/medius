#include "registers.h"

/* 0x4037f914  sub_4037f914 */
void fn_sub_4037f914(void)
{
    frame_allocate(32);
    r11 = literal_40374a04;  /* 0x60010000 */
    r8 = literal_40374a08;  /* 0x00004002 */
    r9 = literal_40374a0c;  /* 0x3fca6164 */
    memory_barrier();
    *(volatile u32 *)(r11 + 16) = r8;
    memory_barrier();
    r8 = *(volatile u32 *)(r11 + 28);
    r9 = *(volatile u32 *)r9;
    r8 = (r8 >> 16) & 0x3ffu;
    r8 = r8 - 128;
    r8 = -r8;
    r8 = unsigned_min(r8, r9);
    r12 = unsigned_min(r8, r3);
    r13 = r2 + r12;
    r8 = r2;
    r9 = r13 - r2;
    if (r12 != 0) goto block_4037f949;
    r13 = r2;
    goto block_4037f958;
block_4037f949: ;
    r10 = *(volatile u8 *)r8;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r11 = r10;
    r9 = r9 - 1;
    if (r9 != 0) goto block_4037f949;
block_4037f958: ;
    r8 = literal_40374a14;  /* 0x3fcd5bc4 */
    r3 = r3 - r12;
    memory_barrier();
    *(volatile u16 *)r8 = r3;
    memory_barrier();
    r12 = *(volatile u16 *)r8;
    r10 = literal_40374a00;  /* 0xffffbfff */
    memory_barrier();
    r9 = *(volatile u32 *)(r11 + 12);
    r12 = (r12 >> 0) & 0xffffu;
    r14 = -3;
    if (r12 == 0) r10 = r14;
    r9 = r9 & r10;
    memory_barrier();
    *(volatile u32 *)(r11 + 12) = r9;
    memory_barrier();
    r9 = *(volatile u16 *)r8;
    r8 = literal_40374a10;  /* 0x3fcd5bc8 */
    r10 = literal_403744bc;  /* 0x00004000 */
    r9 = (r9 >> 0) & 0xffffu;
    *(volatile u32 *)r8 = r13;
    r8 = 2;
    if (r9 == 0) r8 = r10;
    memory_barrier();
    r9 = *(volatile u32 *)(r11 + 12);
    r8 = r8 | r9;
    memory_barrier();
    *(volatile u32 *)(r11 + 12) = r8;
    return;
}

/* 0x4037f9a8  sub_4037f9a8 */
void fn_sub_4037f9a8(void)
{
    frame_allocate(48);
    r13 = r2;
    r11 = r3;
    r2 = 0;
    if ((s32)r4 >= 1) goto block_4037f9b7;
    goto block_4037fa88;
block_4037f9b7: ;
    r9 = literal_40374a0c;  /* 0x3fca6164 */
    r8 = 200;
    r15 = *(volatile u32 *)r9;
    r14 = unsigned_min(r15, r4);
    r12 = r4 - r14;
    if (r8 >= r12) goto block_4037f9cb;
    goto block_4037fa88;
block_4037f9cb: ;
    r3 = literal_40374a04;  /* 0x60010000 */
    memory_barrier();
    r8 = *(volatile u32 *)(r3 + 28);
    r8 = (r8 >> 16) & 0x3ffu;
    r8 = r8 - 128;
    r8 = -r8;
    if (r8 >= r14) goto block_4037f9e2;
    goto block_4037fa88;
block_4037f9e2: ;
    r8 = r14 + r11;
    r9 = r11;
    r8 = r8 - r11;
    if (r14 != 0) goto block_4037f9f1;
block_4037f9eb: ;
    if (r15 >= r4) goto block_4037fa4c;
    goto block_4037fa03;
block_4037f9f1: ;
    r10 = *(volatile u8 *)r9;
    r9 = r9 + 1;
    memory_barrier();
    *(volatile u32 *)r3 = r10;
    r8 = r8 - 1;
    if (r8 != 0) goto block_4037f9f1;
    goto block_4037f9eb;
block_4037fa03: ;
    r4 = literal_40374a18;  /* 0x3fcafb28 */
    r11 = r11 + r14;
    r10 = r4;
    *(volatile u32 *)(sp + 12) = r13;
    *(volatile u32 *)(sp + 8) = r12;
    r8 = literal_40374580;  /* rom_memcpy */
    invoke(r8);
    r8 = literal_40374a14;  /* 0x3fcd5bc4 */
    r12 = *(volatile u32 *)(sp + 8);
    r10 = literal_40374a00;  /* 0xffffbfff */
    memory_barrier();
    *(volatile u16 *)r8 = r12;
    memory_barrier();
    r8 = *(volatile u32 *)(r3 + 12);
    r9 = 2;
    r8 = r8 & r10;
    memory_barrier();
    *(volatile u32 *)(r3 + 12) = r8;
    memory_barrier();
    *(volatile u32 *)(r3 + 16) = r9;
    memory_barrier();
    r8 = *(volatile u32 *)(r3 + 12);
    r13 = *(volatile u32 *)(sp + 12);
    r8 = r8 | r9;
    r9 = literal_40374a10;  /* 0x3fcd5bc8 */
    memory_barrier();
    *(volatile u32 *)(r3 + 12) = r8;
    *(volatile u32 *)r9 = r4;
block_4037fa4c: ;
    r8 = literal_40374a1c;  /* 0x3fcd5970 */
    r13 = (r13 >> 0) & 0xffffu;
    r8 = r13 * 4u + r8;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r13 = r13 << 2;
block_4037fa5d: ;
    r10 = r9;
    r11 = r9 + 1;
    system_scompare1 = r9;
    compare_exchange_word(&r11, r8, 0);
    r9 = r11;
    if (r11 != r10) goto block_4037fa5d;
    r8 = literal_40374a20;  /* 0x3fcd5964 */
    r8 = r8 + r13;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
block_4037fa76: ;
    r10 = r9;
    r11 = r9 + 1;
    system_scompare1 = r9;
    compare_exchange_word(&r11, r8, 0);
    r9 = r11;
    if (r11 != r10) goto block_4037fa76;
    r2 = 1;
block_4037fa88: ;
    return;
}

/* 0x4037f8cc  sub_4037f8cc */
void fn_sub_4037f8cc(void)
{
    frame_allocate(32);
    r12 = r4;
    r11 = 0;
    r10 = r5 | r5;
    r8 = literal_403744d0;  /* rom_memset */
    invoke(r8);
    r12 = r4;
    r11 = 0;
    r10 = r6;
    r8 = literal_403744d0;  /* rom_memset */
    invoke(r8);
    if ((s32)r3 < 1) goto block_4037f910;
    r3 = r3 + r3;
    r8 = r3 - 2;
    r8 = r8 >> 1;
    r8 = r8 + 1;
    loop_remaining = r8; do {
        r9 = *(volatile u16 *)r2;
        r9 = (s32)r9 >> 8;
        *(volatile u8 *)r5 = r9;
        r9 = *(volatile u16 *)r2;
        r5 = r5 + 1;
        r9 = r9 - 128;
        *(volatile u8 *)r6 = r9;
        r2 = r2 + 2;
        r6 = r6 + 1;
    } while (--loop_remaining != 0);
block_4037f910: ;
    return;
}

/* 0x40382e20  sub_40382e20 */
void fn_sub_40382e20(void)
{
    frame_allocate(32);
    r8 = *(volatile u32 *)(r5 + 12);
    r10 = r2;
    r9 = *(volatile u8 *)(r8 + 3);
    r8 = 3;
    r2 = 0;
    if ((r9 & r8) != r8) goto block_40382e58;
    r2 = *(volatile u8 *)(r4 + 10);
    if (r2 != 0) goto block_40382e56;
    r8 = *(volatile u32 *)(r5 + 40);
    if (r8 == 0) goto block_40382e58;
    r8 = *(volatile u8 *)(r4 + 32);
    if (r8 >= 3) goto block_40382e58;
    r8 = r8 + 1;
    *(volatile u32 *)(r4 + 28) = r2;
    *(volatile u8 *)(r4 + 32) = r8;
    r13 = r5;
    r12 = r4;
    r11 = r3;
    fn_usbh_rearm_in_with_alignment();
    r2 = r10;
    goto block_40382e58;
block_40382e56: ;
    r2 = 0;
block_40382e58: ;
    return;
}

/* 0x4037f350  sub_4037f350 */
void fn_sub_4037f350(void)
{
    frame_allocate(32);
    r8 = literal_403749e4;  /* 0x3e4ccccd */
    f1 = *(volatile f32 *)r2;
    f0 = bits_float(r8);
    f3 = f1 * f0;
    f1 = *(volatile f32 *)(r2 + 8);
    r8 = 0;
    f5 = f1 * f0;
    f1 = *(volatile f32 *)(r2 + 16);
    f2 = bits_float(r8);
    f4 = f1 * f0;
    f1 = f3 + f2;
    if (r4 != 3) goto block_4037f379;
    if (r5 == 0) goto block_4037f3a8;
block_4037f379: ;
    f6 = *(volatile f32 *)(r2 + 24);
    f6 = f6 * f0;
    if (r4 != 4) goto block_4037f384;
    if (r5 == 0) goto block_4037f399;
block_4037f384: ;
    f1 = f1 + f5;
    f3 = *(volatile f32 *)(r2 + 32);
    f3 = f3 * f0;
    f1 = f1 + f4;
    f1 = f1 + f6;
    f1 = f3 + f1;
    goto block_4037f403;
block_4037f399: ;
    f1 = f1 + f3;
    f1 = f1 + f5;
    f1 = f1 + f4;
    f1 = f1 + f6;
    goto block_4037f403;
block_4037f3a8: ;
    f1 = f1 + f3;
    f1 = f1 + f3;
    f1 = f1 + f5;
    f4 = f4 + f1;
    *(volatile f32 *)r6 = f4;
    f1 = *(volatile f32 *)(r2 + 4);
    f3 = f1 * f0;
    f1 = *(volatile f32 *)(r2 + 12);
    f4 = f1 * f0;
    f2 = f3 + f2;
    f1 = *(volatile f32 *)(r2 + 20);
    f0 = f1 * f0;
    f2 = f2 + f3;
    f3 = f3 + f2;
    f1 = f4 + f3;
    f0 = f0 + f1;
    goto block_4037f3fe;
block_4037f3dd: ;
    f2 = f2 + f4;
    f1 = f1 + f2;
    f3 = f3 + f1;
    f0 = f3 + f5;
    goto block_4037f3fe;
block_4037f3ec: ;
    f2 = f1 + f2;
    f1 = *(volatile f32 *)(r2 + 36);
    f0 = f1 * f0;
    f3 = f3 + f2;
    f3 = f3 + f5;
    f0 = f0 + f3;
block_4037f3fe: ;
    *(volatile f32 *)(r6 + 4) = f0;
    return;
block_4037f403: ;
    *(volatile f32 *)r6 = f1;
    f1 = *(volatile f32 *)(r2 + 4);
    f3 = *(volatile f32 *)(r2 + 20);
    f4 = f1 * f0;
    f5 = *(volatile f32 *)(r2 + 28);
    f1 = *(volatile f32 *)(r2 + 12);
    f3 = f3 * f0;
    f1 = f1 * f0;
    f2 = f4 + f2;
    f5 = f5 * f0;
    if (r4 != 4) goto block_4037f3ec;
    if (r5 != 0) goto block_4037f3ec;
    goto block_4037f3dd;
}

/* 0x4037f42c  sub_4037f42c */
void fn_sub_4037f42c(void)
{
    frame_allocate(48);
    r8 = literal_40374428;  /* 0x3fcb3174 */
    r12 = *(volatile u32 *)(r2 + 144);
    memory_barrier();
    r10 = *(volatile u32 *)r8;
    r13 = *(volatile u32 *)(r2 + 148);
    memory_barrier();
    *(volatile u32 *)(sp + 12) = r10;
    r10 = r12 | r13;
    r9 = sp + 12;
    if (r10 != 0) goto block_4037f454;
    r10 = *(volatile u32 *)r3;
    *(volatile u32 *)(r2 + 80) = r10;
    r10 = *(volatile u32 *)(r3 + 4);
    *(volatile u32 *)(r2 + 84) = r10;
block_4037f454: ;
    r10 = *(volatile u32 *)r3;
    r11 = *(volatile u32 *)(r2 + 136);
    *(volatile u32 *)(r2 + 88) = r10;
    r14 = *(volatile u32 *)(r3 + 4);
    r10 = r2 + 96;
    *(volatile u32 *)(r2 + 92) = r14;
    if (r11 >= 5) goto block_4037f47d;
    r15 = *(volatile u32 *)r3;
    r14 = r11 * 8u + r10;
    *(volatile u32 *)r14 = r15;
    r15 = *(volatile u32 *)(r3 + 4);
    r11 = r11 + 1;
    *(volatile u32 *)(r14 + 4) = r15;
    *(volatile u32 *)(r2 + 136) = r11;
    goto block_4037f4b7;
block_4037f47d: ;
    f0 = *(volatile f32 *)(r2 + 104);
    r11 = *(volatile u32 *)(r2 + 124);
    *(volatile f32 *)(r2 + 96) = f0;
    f0 = *(volatile f32 *)(r2 + 108);
    r15 = *(volatile u32 *)(r2 + 116);
    *(volatile f32 *)(r2 + 100) = f0;
    f0 = *(volatile f32 *)(r2 + 112);
    r14 = *(volatile u32 *)(r2 + 120);
    *(volatile f32 *)(r2 + 104) = f0;
    f0 = *(volatile f32 *)(r2 + 128);
    *(volatile u32 *)(r2 + 108) = r15;
    *(volatile f32 *)(r2 + 120) = f0;
    f0 = *(volatile f32 *)(r2 + 132);
    *(volatile u32 *)(r2 + 112) = r14;
    *(volatile u32 *)(r2 + 116) = r11;
    *(volatile f32 *)(r2 + 124) = f0;
    r11 = *(volatile u32 *)r3;
    *(volatile u32 *)(r2 + 128) = r11;
    r11 = *(volatile u32 *)(r3 + 4);
    *(volatile u32 *)(r2 + 132) = r11;
block_4037f4b7: ;
    r12 = r12 + 1;
    r11 = count_leading_zeroes(r12);
    r11 = r11 >> 5;
    r13 = r13 + r11;
    *(volatile u32 *)(r2 + 144) = r12;
    *(volatile u32 *)(r2 + 148) = r13;
    if (r13 != 0) goto block_4037f4ce;
    if (r12 < 3) goto block_4037f52c;
block_4037f4ce: ;
    r3 = sp + 4;
    r14 = r3 | r3;
    fn_sub_4037f350();
    r10 = *(volatile u8 *)(r2 + 160);
    f0 = *(volatile f32 *)(sp + 8);
    f1 = *(volatile f32 *)(sp + 4);
    r8 = literal_40374428;  /* 0x3fcb3174 */
    r9 = sp + 12;
    if (r10 != 0) goto block_4037f4f4;
    *(volatile f32 *)r4 = f1;
    *(volatile f32 *)(r2 + 152) = f1;
    f1 = f0;
    goto block_4037f506;
block_4037f4f4: ;
    f2 = *(volatile f32 *)(r2 + 152);
    f2 = f1 - f2;
    *(volatile f32 *)r4 = f2;
    *(volatile f32 *)(r2 + 152) = f1;
    f1 = *(volatile f32 *)(r2 + 156);
    f1 = f0 - f1;
block_4037f506: ;
    r10 = *(volatile u32 *)(r2 + 248);
    r11 = *(volatile u32 *)(r2 + 252);
    r10 = r10 + 1;
    r12 = count_leading_zeroes(r10);
    r12 = r12 >> 5;
    *(volatile f32 *)(r4 + 4) = f1;
    r11 = r11 + r12;
    r12 = 1;
    *(volatile f32 *)(r2 + 156) = f0;
    *(volatile u8 *)(r2 + 160) = r12;
    *(volatile u32 *)(r2 + 248) = r10;
    *(volatile u32 *)(r2 + 252) = r11;
    r2 = 1;
    goto block_4037f52f;
block_4037f52c: ;
    r2 = r13 | r13;
block_4037f52f: ;
    memory_barrier();
    r9 = *(volatile u32 *)r9;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4037f541;
    fn___stack_chk_fail();
block_4037f541: ;
    return;
}

/* 0x40383024  sub_40383024 */
void fn_sub_40383024(void)
{
    frame_allocate(80);
    r8 = *(volatile u32 *)(sp + 80);
    r13 = (r5 >> 0) & 0xffu;
    *(volatile u32 *)(sp + 28) = r8;
    r2 = (r2 >> 0) & 0xffu;
    r12 = (r4 >> 0) & 0xffu;
    r5 = (r6 >> 0) & 0xffffu;
    r9 = (r7 >> 0) & 0xffu;
    if ((s32)r3 < 0) goto block_403831a8;
    r10 = 0x34c;
    r8 = literal_40374be8;  /* 0x3fcb41f0 */
    r15 = r2 * r10;
    r15 = r8 + r15;
    r8 = *(volatile u8 *)(r15 + 12);
    r7 = r8 << 5;
    r7 = r7 - r8;
    r7 = r7 * 8u - r8;
    r8 = literal_40374bec;  /* 0x3fcb3db4 */
    r8 = r7 * 4u + r8;
    r14 = *(volatile u32 *)(r8 + 12);
    r7 = r7 << 2;
    r14 = (r14 >> 6) & 0x1fu;
    r14 = (s32)r3 < (s32)r14;
    r14 = r14 - 1;
    r14 = -r14;
    r14 = (r14 >> 0) & 0xffu;
    if (r14 != 0) goto block_403831a8;
    r11 = 1;
    if (r5 == 0) r14 = r11;
    if (r14 != 0) goto block_403831a8;
    r8 = r3 * 8u - r3;
    r8 = r8 * 8u + r7;
    r7 = literal_40374bec;  /* 0x3fcb3db4 */
    r6 = r3 << 3;
    r8 = r7 + r8;
    r7 = *(volatile u32 *)(r8 + 128);
    if (r7 == 0) goto block_403831ad;
    r7 = (r3 >> 0) & 0xffffu;
    r4 = *(volatile u32 *)(r15 + 8);
    r7 = r7 << 5;
    r7 = r7 + 0x500;
    r4 = r7 + r4;
    memory_barrier();
    r15 = *(volatile u32 *)r4;
    if ((s32)r15 < 0) goto block_403831ad;
    r15 = *(volatile u32 *)(sp + 88);
    r10 = r10 * r2;
    *(volatile u32 *)(r8 + 136) = r15;
    r8 = literal_40374be8;  /* 0x3fcb41f0 */
    *(volatile u32 *)(sp + 4) = r9;
    *(volatile u32 *)sp = r11;
    r10 = r8 + r10;
    r15 = r5;
    r11 = r3;
    fn_dwc2_host_channel_configure();
    r8 = *(volatile u32 *)(sp + 88);
    r9 = literal_40374c1c;  /* 0x00080000 */
    if (r8 == 0) goto block_403830d3;
    r9 = r8 - 1;
    r9 = r9 + r5;
    r9 = r9 / r5;
    r9 = r9 << 19;
    r9 = (r9 >> 19) & 0x3ffu;
    r9 = r9 << 19;
block_403830d3: ;
    r8 = *(volatile u32 *)(sp + 28);
    r10 = *(volatile u32 *)(sp + 88);
    r8 = r8 << 29;
    r8 = (r8 >> 29) & 0x3u;
    r10 = r10 << 13;
    r10 = r10 >> 13;
    r8 = r8 << 29;
    r8 = r8 | r10;
    r8 = r8 | r9;
    memory_barrier();
    *(volatile u32 *)(r4 + 16) = r8;
    r8 = *(volatile u32 *)(sp + 84);
    r6 = r6 - r3;
    memory_barrier();
    *(volatile u32 *)(r4 + 20) = r8;
    fn_usbh_critical_enter();
    r8 = 0x34c;
    r2 = r2 * r8;
    r8 = literal_40374be8;  /* 0x3fcb41f0 */
    r9 = 2;
    r2 = r8 + r2;
    r8 = *(volatile u32 *)(r2 + 8);
    r7 = r7 + r8;
    memory_barrier();
    *(volatile u32 *)(r7 + 12) = r9;
    r9 = *(volatile u8 *)(r2 + 12);
    r11 = r8 + 0x400;
    r8 = r9 << 5;
    r8 = r8 - r9;
    r8 = r8 * 8u - r9;
    r8 = r8 << 2;
    r6 = r6 * 8u + r8;
    r8 = literal_40374bec;  /* 0x3fcb3db4 */
    r9 = r8 + r6;
    memory_barrier();
    r8 = *(volatile u32 *)(r11 + 8);
    r11 = *(volatile u8 *)(r9 + 125);
    r8 = (r8 >> 0) & 0x1u;
    if (r11 != 0) goto block_40383145;
    r9 = 1;
    r8 = r8 ^ r9;
    goto block_4038314a;
block_40383145: ;
    r11 = 0;
    *(volatile u8 *)(r9 + 125) = r11;
block_4038314a: ;
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    r11 = literal_40374bb0;  /* 0xdfffffff */
    r8 = r8 << 29;
    r9 = r9 & r11;
    memory_barrier();
    *(volatile u32 *)r7 = r9;
    memory_barrier();
    r11 = *(volatile u32 *)r7;
    r2 = 0;
    r8 = r8 | r11;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    memory_barrier();
    r8 = *(volatile u32 *)r7;
    r11 = literal_40374bac;  /* 0xbfffffff */
    memory_barrier();
    *(volatile u32 *)(sp + 44) = r8;
    memory_barrier();
    r8 = *(volatile u32 *)(sp + 44);
    r8 = r8 & r11;
    memory_barrier();
    *(volatile u32 *)(sp + 44) = r8;
    memory_barrier();
    r8 = *(volatile u32 *)(sp + 44);
    r11 = literal_403745e8;  /* 0x80000000 */
    r8 = r8 | r11;
    memory_barrier();
    *(volatile u32 *)(sp + 44) = r8;
    memory_barrier();
    r8 = *(volatile u32 *)(sp + 44);
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    fn_usbh_critical_exit();
    goto block_403831af;
block_403831a8: ;
    r2 = -2;
    goto block_403831af;
block_403831ad: ;
    r2 = -6;
block_403831af: ;
    return;
}

/* 0x4037f544  sub_4037f544 */
void fn_sub_4037f544(void)
{
    frame_allocate(80);
    r9 = literal_40374428;  /* 0x3fcb3174 */
    r15 = sp + 44;
    memory_barrier();
    r11 = *(volatile u32 *)r9;
    r10 = count_leading_zeroes(r2);
    memory_barrier();
    *(volatile u32 *)r15 = r11;
    r8 = r2;
    f0 = bits_float(r3);
    f1 = bits_float(r4);
    r10 = r10 >> 5;
    if (r2 == 0) goto block_4037f8b6;
    r2 = 1;
    if (r5 != 0) r2 = r10;
    if (r2 != 0) goto block_4037f8b6;
    r10 = *(volatile u8 *)(r8 + 162);
    if (r10 != 0) goto block_4037f8b9;
    r11 = *(volatile u32 *)(r8 + 240);
    r14 = *(volatile u32 *)(r8 + 244);
    r11 = r11 + 1;
    r10 = count_leading_zeroes(r11);
    r12 = *(volatile u8 *)(r8 + 161);
    r10 = r10 >> 5;
    r14 = r14 + r10;
    if (r12 == 0) goto block_4037f809;
    f2 = *(volatile f32 *)(r8 + 224);
    r12 = *(volatile u32 *)(r8 + 248);
    *(volatile f32 *)(r8 + 232) = f2;
    f2 = *(volatile f32 *)(r8 + 216);
    r12 = r12 + 1;
    *(volatile f32 *)(r8 + 224) = f2;
    f2 = *(volatile f32 *)(r8 + 192);
    r13 = *(volatile u32 *)(r8 + 252);
    r4 = count_leading_zeroes(r12);
    r10 = *(volatile u32 *)(r8 + 220);
    f6 = *(volatile f32 *)(r8 + 212);
    f8 = *(volatile f32 *)(r8 + 204);
    r2 = *(volatile u32 *)(r8 + 208);
    f7 = *(volatile f32 *)(r8 + 196);
    r3 = *(volatile u32 *)(r8 + 200);
    f5 = *(volatile f32 *)(r8 + 188);
    f4 = *(volatile f32 *)(r8 + 180);
    f3 = *(volatile f32 *)(r8 + 172);
    r4 = r4 >> 5;
    *(volatile f32 *)(r8 + 200) = f2;
    f2 = *(volatile f32 *)(r8 + 184);
    r13 = r13 + r4;
    *(volatile u32 *)(r8 + 240) = r11;
    *(volatile f32 *)(r8 + 192) = f2;
    *(volatile u32 *)(r8 + 244) = r14;
    *(volatile u32 *)(r8 + 248) = r12;
    *(volatile u32 *)(r8 + 252) = r13;
    *(volatile u32 *)(r8 + 228) = r10;
    *(volatile f32 *)(r8 + 220) = f6;
    *(volatile f32 *)(r8 + 212) = f8;
    *(volatile u32 *)(r8 + 216) = r2;
    *(volatile f32 *)(r8 + 204) = f7;
    *(volatile u32 *)(r8 + 208) = r3;
    *(volatile f32 *)(r8 + 196) = f5;
    *(volatile f32 *)(r8 + 188) = f4;
    *(volatile f32 *)(r8 + 180) = f3;
    r12 = *(volatile u32 *)(r8 + 176);
    r11 = *(volatile u32 *)(r8 + 168);
    f2 = *(volatile f32 *)(r8 + 164);
    r4 = *(volatile u32 *)(r8 + 236);
    *(volatile u32 *)(r8 + 176) = r11;
    *(volatile u32 *)(r8 + 184) = r12;
    *(volatile f32 *)(r8 + 172) = f2;
    *(volatile f32 *)(r8 + 164) = f0;
    *(volatile f32 *)(r8 + 168) = f1;
    r11 = 8;
    if (r11 >= r4) goto block_4037f638;
    r11 = literal_403749fc;  /* 0x41100000 */
    f9 = bits_float(r11);
    f0 = f0 * f9;
    r11 = 0;
    f1 = bits_float(r11);
    r11 = literal_403749f8;  /* 0x41000000 */
    f0 = f0 + f1;
    f10 = bits_float(r11);
    f2 = f2 * f10;
    f0 = f2 + f0;
    goto block_4037f666;
block_4037f638: ;
    r11 = literal_403749fc;  /* 0x41100000 */
    r4 = r4 + 1;
    f9 = bits_float(r11);
    f0 = f0 * f9;
    r11 = 0;
    f1 = bits_float(r11);
    *(volatile u32 *)(r8 + 236) = r4;
    f0 = f0 + f1;
    if (r4 != 1) goto block_4037f654;
    goto block_4037f71d;
block_4037f654: ;
    r11 = literal_403749f8;  /* 0x41000000 */
    f10 = bits_float(r11);
    f2 = f2 * f10;
    f0 = f2 + f0;
    if (r4 != 2) goto block_4037f666;
    goto block_4037f749;
block_4037f666: ;
    r11 = literal_403749f4;  /* 0x40e00000 */
    f2 = bits_float(r11);
    f3 = f3 * f2;
    f0 = f0 + f3;
    if (r4 != 3) goto block_4037f678;
    goto block_4037f749;
block_4037f678: ;
    r11 = literal_403749f0;  /* 0x40c00000 */
    f2 = bits_float(r11);
    f4 = f4 * f2;
    f0 = f0 + f4;
    if (r4 != 4) goto block_4037f68a;
    goto block_4037f749;
block_4037f68a: ;
    r11 = literal_403749ec;  /* 0x40a00000 */
    f3 = bits_float(r11);
    f5 = f5 * f3;
    f0 = f0 + f5;
    if (r4 != 5) goto block_4037f69c;
    goto block_4037f749;
block_4037f69c: ;
    r11 = literal_403748c4;  /* 0x40800000 */
    f3 = bits_float(r11);
    f7 = f7 * f3;
    f0 = f0 + f7;
    if (r4 != 6) goto block_4037f6ae;
    goto block_4037f749;
block_4037f6ae: ;
    r11 = literal_403748d8;  /* 0x40400000 */
    f3 = bits_float(r11);
    f8 = f8 * f3;
    f0 = f0 + f8;
    if (r4 != 7) goto block_4037f6c0;
    goto block_4037f749;
block_4037f6c0: ;
    f6 = f6 + f6;
    f0 = f0 + f6;
    if (r4 == 8) goto block_4037f749;
    *(volatile f32 *)(sp + 20) = f1;
    f1 = bits_float(r10);
    f0 = f0 + f1;
    r11 = literal_403749e8;  /* 0x42340000 */
    *(volatile f32 *)(sp + 24) = f10;
    *(volatile f32 *)(sp + 16) = f9;
    *(volatile u32 *)(sp + 12) = r8;
    r10 = float_bits(f0);
    *(volatile f32 *)(sp + 28) = f2;
    r8 = literal_403748ec;  /* rom___divsf3 */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 12);
    *(volatile u32 *)r5 = r10;
    f0 = *(volatile f32 *)(r8 + 168);
    f9 = *(volatile f32 *)(sp + 16);
    f1 = *(volatile f32 *)(r8 + 176);
    f0 = f0 * f9;
    f10 = *(volatile f32 *)(sp + 24);
    r9 = literal_403749f4;  /* 0x40e00000 */
    f3 = f1 * f10;
    f1 = *(volatile f32 *)(sp + 20);
    f2 = bits_float(r9);
    f1 = f0 + f1;
    f0 = *(volatile f32 *)(r8 + 184);
    f0 = f0 * f2;
    f1 = f3 + f1;
    f2 = *(volatile f32 *)(sp + 28);
    f0 = f0 + f1;
    goto block_4037f79c;
block_4037f71d: ;
    *(volatile u32 *)(sp + 20) = r11;
    r11 = literal_403749e8;  /* 0x42340000 */
    *(volatile f32 *)(sp + 16) = f9;
    *(volatile u32 *)(sp + 12) = r8;
    r10 = float_bits(f0);
    r8 = literal_403748ec;  /* rom___divsf3 */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 12);
    *(volatile u32 *)r5 = r10;
    f0 = *(volatile f32 *)(r8 + 168);
    f9 = *(volatile f32 *)(sp + 16);
    f1 = *(volatile f32 *)(sp + 20);
    f0 = f0 * f9;
    f0 = f0 + f1;
    goto block_4037f7f0;
block_4037f749: ;
    r11 = literal_403749e8;  /* 0x42340000 */
    *(volatile f32 *)(sp + 24) = f10;
    *(volatile f32 *)(sp + 20) = f1;
    *(volatile f32 *)(sp + 16) = f9;
    *(volatile u32 *)(sp + 12) = r8;
    r10 = float_bits(f0);
    r8 = literal_403748ec;  /* rom___divsf3 */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 12);
    *(volatile u32 *)r5 = r10;
    f0 = *(volatile f32 *)(r8 + 168);
    f9 = *(volatile f32 *)(sp + 16);
    f10 = *(volatile f32 *)(sp + 24);
    f2 = f0 * f9;
    f1 = *(volatile f32 *)(sp + 20);
    f0 = *(volatile f32 *)(r8 + 176);
    f1 = f2 + f1;
    f0 = f0 * f10;
    f0 = f0 + f1;
    if (r4 == 2) goto block_4037f7f0;
    r10 = literal_403749f4;  /* 0x40e00000 */
    f1 = *(volatile f32 *)(r8 + 184);
    f2 = bits_float(r10);
    f1 = f1 * f2;
    f0 = f0 + f1;
    if (r4 == 3) goto block_4037f7f0;
    r10 = literal_403749f0;  /* 0x40c00000 */
    f2 = bits_float(r10);
block_4037f79c: ;
    f1 = *(volatile f32 *)(r8 + 192);
    f1 = f1 * f2;
    f0 = f0 + f1;
    if (r4 == 4) goto block_4037f7f0;
    r10 = literal_403749ec;  /* 0x40a00000 */
    f1 = *(volatile f32 *)(r8 + 200);
    f2 = bits_float(r10);
    f1 = f1 * f2;
    f0 = f0 + f1;
    if (r4 == 5) goto block_4037f7f0;
    r10 = literal_403748c4;  /* 0x40800000 */
    f1 = *(volatile f32 *)(r8 + 208);
    f2 = bits_float(r10);
    f1 = f1 * f2;
    f0 = f0 + f1;
    if (r4 == 6) goto block_4037f7f0;
    r10 = literal_403748d8;  /* 0x40400000 */
    f1 = *(volatile f32 *)(r8 + 216);
    f2 = bits_float(r10);
    f1 = f1 * f2;
    f0 = f0 + f1;
    if (r4 == 7) goto block_4037f7f0;
    f1 = *(volatile f32 *)(r8 + 224);
    f1 = f1 + f1;
    f0 = f0 + f1;
    if (r4 == 8) goto block_4037f7f0;
    f1 = *(volatile f32 *)(r8 + 232);
    f0 = f0 + f1;
block_4037f7f0: ;
    r11 = literal_403749e8;  /* 0x42340000 */
    r10 = float_bits(f0);
    r8 = literal_403748ec;  /* rom___divsf3 */
    invoke(r8);
    r9 = literal_40374428;  /* 0x3fcb3174 */
    *(volatile u32 *)(r5 + 4) = r10;
    r2 = 1;
    r15 = sp + 44;
    goto block_4037f8b9;
block_4037f809: ;
    f2 = *(volatile f32 *)r8;
    r12 = *(volatile u32 *)(r8 + 72);
    f0 = f0 + f2;
    f2 = *(volatile f32 *)(r8 + 4);
    r13 = *(volatile u32 *)(r8 + 76);
    f1 = f1 + f2;
    *(volatile f32 *)r8 = f0;
    *(volatile u32 *)(r8 + 240) = r11;
    *(volatile u32 *)(r8 + 244) = r14;
    *(volatile f32 *)(r8 + 4) = f1;
    r10 = r12 | r13;
    if (r10 != 0) goto block_4037f832;
    *(volatile f32 *)(r8 + 8) = f0;
    *(volatile f32 *)(r8 + 12) = f1;
block_4037f832: ;
    r11 = *(volatile u32 *)(r8 + 64);
    *(volatile f32 *)(r8 + 16) = f0;
    *(volatile f32 *)(r8 + 20) = f1;
    r10 = r8 + 24;
    if (r11 >= 5) goto block_4037f854;
    r14 = r11 * 8u + r10;
    *(volatile f32 *)r14 = f0;
    *(volatile f32 *)(r14 + 4) = f1;
    r11 = r11 + 1;
    *(volatile u32 *)(r8 + 64) = r11;
    goto block_4037f880;
block_4037f854: ;
    f2 = *(volatile f32 *)(r8 + 32);
    r2 = *(volatile u32 *)(r8 + 40);
    *(volatile f32 *)(r8 + 24) = f2;
    f2 = *(volatile f32 *)(r8 + 36);
    r3 = *(volatile u32 *)(r8 + 44);
    r4 = *(volatile u32 *)(r8 + 48);
    r14 = *(volatile u32 *)(r8 + 52);
    r11 = *(volatile u32 *)(r8 + 56);
    *(volatile f32 *)(r8 + 28) = f2;
    f2 = *(volatile f32 *)(r8 + 60);
    *(volatile u32 *)(r8 + 32) = r2;
    *(volatile u32 *)(r8 + 36) = r3;
    *(volatile u32 *)(r8 + 40) = r4;
    *(volatile u32 *)(r8 + 44) = r14;
    *(volatile u32 *)(r8 + 48) = r11;
    *(volatile f32 *)(r8 + 52) = f2;
    *(volatile f32 *)(r8 + 56) = f0;
    *(volatile f32 *)(r8 + 60) = f1;
block_4037f880: ;
    r12 = r12 + 1;
    r11 = count_leading_zeroes(r12);
    r11 = r11 >> 5;
    r13 = r13 + r11;
    *(volatile u32 *)(r8 + 72) = r12;
    *(volatile u32 *)(r8 + 76) = r13;
    if (r13 != 0) goto block_4037f895;
    if (r12 < 3) goto block_4037f8b6;
block_4037f895: ;
    r14 = sp + 36;
    *(volatile u32 *)(sp + 12) = r8;
    fn_sub_4037f350();
    r10 = *(volatile u32 *)(sp + 12);
    r12 = r5;
    r11 = sp + 36;
    fn_sub_4037f42c();
    r9 = literal_40374428;  /* 0x3fcb3174 */
    r2 = r10;
    r15 = sp + 44;
    goto block_4037f8b9;
block_4037f8b6: ;
    r2 = 0;
block_4037f8b9: ;
    memory_barrier();
    r10 = *(volatile u32 *)r15;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    if (r10 == r8) goto block_4037f8c9;
    fn___stack_chk_fail();
block_4037f8c9: ;
    return;
}

/* 0x40381d28  sub_40381d28 */
void fn_sub_40381d28(void)
{
    frame_allocate(32);
    vector_load_advance(&q0, &r3, 16);
    vector_load_advance(&q1, &r3, 16);
    vector_load_advance(&q2, &r3, 16);
    vector_load_advance(&q3, &r3, 16);
    vector_load_advance(&q4, &r3, 16);
    if (r5 == 0) goto block_40381d64;
block_40381d3d: ;
    accumulator_reset();
    vector_load_advance(&q5, &r2, 16);
    vector_load_advance(&q6, &r2, 16);
    vector_dot_load_s8(&q7, &r2, 16, q5, q0);
    vector_dot_load_s8(&q5, &r2, 16, q6, q1);
    vector_dot_load_s8(&q6, &r2, 16, q7, q2);
    vector_dot_add_s8(q5, q3);
    vector_dot_add_s8(q6, q4);
    r6 = user_accx_0;
    *(volatile u32 *)r4 = r6;
    r4 = r4 + 4;
    r5 = r5 - 1;
    if (r5 != 0) goto block_40381d3d;
block_40381d64: ;
    return;
}

/* 0x40381d68  sub_40381d68 */
void fn_sub_40381d68(void)
{
    frame_allocate(32);
    vector_load_advance(&q0, &r3, 16);
    vector_load_advance(&q1, &r3, 16);
    if (r5 == 0) goto block_40381d90;
block_40381d74: ;
    accumulator_reset();
    vector_load_advance(&q5, &r2, 16);
    vector_load_advance(&q6, &r2, 16);
    vector_dot_add_s8(q5, q0);
    vector_dot_add_s8(q6, q1);
    r6 = user_accx_0;
    *(volatile u32 *)r4 = r6;
    r4 = r4 + 4;
    r5 = r5 - 1;
    if (r5 != 0) goto block_40381d74;
block_40381d90: ;
    return;
}

/* 0x40381d94  sub_40381d94 */
void fn_sub_40381d94(void)
{
    frame_allocate(32);
    vector_load_advance(&q0, &r3, 16);
    vector_load_advance(&q1, &r3, 16);
    vector_load_advance(&q2, &r3, 16);
    vector_load_advance(&q3, &r3, 16);
    vector_load_advance(&q4, &r3, 16);
    if (r5 == 0) goto block_40381ddc;
block_40381da8: ;
    accumulator_reset();
    vector_load_advance(&q5, &r2, 16);
    vector_load_advance(&q6, &r2, 16);
    vector_dot_load_s8(&q7, &r2, 16, q5, q0);
    vector_dot_load_s8(&q5, &r2, 16, q6, q1);
    vector_dot_load_s8(&q6, &r2, 16, q7, q2);
    vector_dot_add_s8(q5, q3);
    r8 = *(volatile u32 *)r4;
    r9 = *(volatile u32 *)r6;
    vector_dot_add_s8(q6, q4);
    r8 = r8 << 8;
    r8 = r8 + r9;
    r7 = user_accx_0;
    r8 = r8 + r7;
    *(volatile u32 *)r4 = r8;
    r4 = r4 + 4;
    r6 = r6 + 4;
    r5 = r5 - 1;
    if (r5 != 0) goto block_40381da8;
block_40381ddc: ;
    return;
}

/* 0x40381de0  sub_40381de0 */
void fn_sub_40381de0(void)
{
    frame_allocate(32);
    vector_load_advance(&q0, &r3, 16);
    vector_load_advance(&q1, &r3, 16);
    if (r5 == 0) goto block_40381e14;
block_40381dec: ;
    accumulator_reset();
    vector_load_advance(&q5, &r2, 16);
    vector_load_advance(&q6, &r2, 16);
    vector_dot_add_s8(q5, q0);
    r8 = *(volatile u32 *)r4;
    r9 = *(volatile u32 *)r6;
    vector_dot_add_s8(q6, q1);
    r8 = r8 << 8;
    r8 = r8 + r9;
    r7 = user_accx_0;
    r8 = r8 + r7;
    *(volatile u32 *)r4 = r8;
    r4 = r4 + 4;
    r6 = r6 + 4;
    r5 = r5 - 1;
    if (r5 != 0) goto block_40381dec;
block_40381e14: ;
    return;
}

/* 0x40382e5c  sub_40382e5c */
void fn_sub_40382e5c(void)
{
    frame_allocate(48);
    r8 = *(volatile u32 *)(r2 + 8);
    r13 = r3 << 5;
    r8 = r8 + 0x500;
    r8 = r8 + r13;
    memory_barrier();
    r8 = *(volatile u32 *)(r8 + 16);
    r9 = r3;
    r3 = r4;
    r8 = r8 << 13;
    r4 = *(volatile u32 *)(r4 + 4);
    r10 = *(volatile u32 *)(r3 + 28);
    r8 = r8 >> 13;
    r11 = (r9 >> 0) & 0xffffu;
    r4 = r4 - r8;
    if (r10 == 0) goto block_40382ea6;
    r8 = 64;
    r4 = unsigned_min(r4, r8);
    r8 = literal_40374bf4;  /* 0x3fca828c */
    r11 = r11 << 6;
    r11 = r8 + r11;
    r12 = r4;
    *(volatile u32 *)(sp + 12) = r9;
    *(volatile u32 *)(sp + 8) = r13;
    r8 = literal_40374580;  /* rom_memcpy */
    invoke(r8);
    r8 = 0;
    r9 = *(volatile u32 *)(sp + 12);
    r13 = *(volatile u32 *)(sp + 8);
    *(volatile u32 *)(r3 + 28) = r8;
block_40382ea6: ;
    r8 = *(volatile u32 *)(r5 + 32);
    if (r4 == 0) goto block_40382ed4;
    r10 = *(volatile u32 *)(r2 + 8);
    r11 = *(volatile u32 *)(r5 + 40);
    r10 = r10 + 0x500;
    r10 = r10 + r13;
    memory_barrier();
    r10 = *(volatile u32 *)(r10 + 16);
    r12 = 1;
    r10 = (r10 >> 29) & 0x3u;
    r10 = r10 << 29;
    if (r10 == 0) r12 = r10;
    r11 = r11 + r4;
    r8 = r8 - r4;
    *(volatile u8 *)(r5 + 16) = r12;
    *(volatile u32 *)(r5 + 40) = r11;
    *(volatile u32 *)(r5 + 32) = r8;
    r10 = 0;
    *(volatile u8 *)(r3 + 32) = r10;
block_40382ed4: ;
    if (r8 == 0) goto block_40382eed;
    r13 = r5 | r5;
    r12 = r3 | r3;
    r11 = r9;
    r10 = r2;
    fn_usbh_rearm_in_with_alignment();
    if (r10 != 0) goto block_40382f31;
    r8 = *(volatile u32 *)(r5 + 32);
    if (r8 == 0) goto block_40382eed;
    r8 = -12;
block_40382eed: ;
    r3 = *(volatile u32 *)(r5 + 44);
    *(volatile u32 *)(r5 + 48) = r8;
    r4 = *(volatile u32 *)(r5 + 4);
    if (r3 == 0) goto block_40382f00;
    r10 = *(volatile u32 *)(r4 + 16);
    r8 = literal_40374c10;  /* usb_osal_sem_give */
    invoke(r8);
    goto block_40382f1a;
block_40382f00: ;
    fn_usbh_critical_enter();
    r8 = *(volatile u32 *)(r4 + 20);
    *(volatile u32 *)(r4 + 28) = r3;
    *(volatile u8 *)(r4 + 32) = r3;
    if (r8 == 0) goto block_40382f11;
    *(volatile u32 *)(r8 + 4) = r3;
    *(volatile u32 *)(r4 + 20) = r3;
block_40382f11: ;
    r8 = 0;
    *(volatile u8 *)(r4 + 9) = r8;
    fn_usbh_critical_exit();
block_40382f1a: ;
    r8 = *(volatile u32 *)(r5 + 60);
    if (r8 == 0) goto block_40382f31;
    r11 = *(volatile u32 *)(r5 + 48);
    r10 = *(volatile u32 *)(r5 + 64);
    if ((s32)r11 >= 0) goto block_40382f2c;
    goto block_40382f2e;
block_40382f2c: ;
    r11 = *(volatile u32 *)(r5 + 40);
block_40382f2e: ;
    invoke(r8);
block_40382f31: ;
    return;
}

/* 0x40382f34  sub_40382f34 */
void fn_sub_40382f34(void)
{
    frame_allocate(32);
    r8 = *(volatile u32 *)(r2 + 8);
    r3 = r3 << 5;
    r3 = r3 + r8;
    r3 = r3 + 0x500;
    memory_barrier();
    *(volatile u32 *)(r3 + 8) = r5;
    if ((r5 & (1u << 1)) != 0) goto block_40382f4c;
    goto block_40382fd0;
block_40382f4c: ;
    memory_barrier();
    r8 = *(volatile u32 *)r3;
    r12 = (r8 >> 15) & 0x1u;
    r12 = r12 << 15;
    if ((r8 & (1u << 15)) == 0) goto block_40382f6c;
    memory_barrier();
    r8 = *(volatile u32 *)(r3 + 16);
    r12 = *(volatile u32 *)(r4 + 44);
    r8 = r8 << 13;
    r8 = r8 >> 13;
    r12 = r12 - r8;
block_40382f6c: ;
    if ((r5 & (1u << 0)) == 0) goto block_40382f7e;
    memory_barrier();
    r8 = *(volatile u32 *)r3;
    r11 = 0;
    if ((r8 & (1u << 15)) != 0) goto block_40382fc9;
    r12 = *(volatile u32 *)(r4 + 44);
    goto block_40382fc9;
block_40382f7e: ;
    r11 = -8;
    if ((r5 & (1u << 3)) != 0) goto block_40382fc9;
    r11 = -9;
    if ((r5 & (1u << 8)) != 0) goto block_40382fc9;
    r11 = -11;
    if ((r5 & (1u << 10)) != 0) goto block_40382fc9;
    if ((r5 & (1u << 4)) == 0) goto block_40382f9d;
    memory_barrier();
    r9 = *(volatile u32 *)r3;
    r8 = literal_40374c24;  /* 0x000c0000 */
    r11 = -10;
    if ((r9 & r8) == r8) goto block_40382fc9;
block_40382f9d: ;
    if ((r5 & (1u << 9)) == 0) goto block_40382fbc;
    memory_barrier();
    r8 = *(volatile u32 *)r3;
    r9 = literal_40374bbc;  /* 0x00040000 */
    r8 = (r8 >> 18) & 0x3u;
    r8 = r8 << 18;
    r8 = r8 - r9;
    r11 = -14;
    r9 = -12;
    if (r8 != 0) r11 = r9;
    goto block_40382fc9;
block_40382fbc: ;
    r8 = 0x284;
    r5 = r5 & r8;
    r11 = -12;
    r8 = -13;
    if (r5 == 0) r11 = r8;
block_40382fc9: ;
    r8 = *(volatile u32 *)(r4 + 36);
    r10 = *(volatile u32 *)(r4 + 40);
    invoke(r8);
block_40382fd0: ;
    return;
}

/* 0x40382fd4  sub_40382fd4 */
void fn_sub_40382fd4(void)
{
    frame_allocate(48);
    r9 = *(volatile u32 *)(r2 + 44);
    r8 = *(volatile u32 *)(r2 + 4);
    if (r9 == 0) goto block_40382fe8;
    r10 = *(volatile u32 *)(r8 + 16);
    r8 = literal_40374c10;  /* usb_osal_sem_give */
    invoke(r8);
    goto block_4038300a;
block_40382fe8: ;
    *(volatile u32 *)(sp + 12) = r9;
    *(volatile u32 *)(sp + 8) = r8;
    fn_usbh_critical_enter();
    r8 = *(volatile u32 *)(sp + 8);
    r9 = *(volatile u32 *)(sp + 12);
    r11 = *(volatile u32 *)(r8 + 20);
    *(volatile u32 *)(r8 + 28) = r9;
    *(volatile u8 *)(r8 + 32) = r9;
    if (r11 == 0) goto block_40383001;
    *(volatile u32 *)(r11 + 4) = r9;
    *(volatile u32 *)(r8 + 20) = r9;
block_40383001: ;
    r9 = 0;
    *(volatile u8 *)(r8 + 9) = r9;
    fn_usbh_critical_exit();
block_4038300a: ;
    r8 = *(volatile u32 *)(r2 + 60);
    if (r8 == 0) goto block_40383021;
    r11 = *(volatile u32 *)(r2 + 48);
    r10 = *(volatile u32 *)(r2 + 64);
    if ((s32)r11 >= 0) goto block_4038301c;
    goto block_4038301e;
block_4038301c: ;
    r11 = *(volatile u32 *)(r2 + 40);
block_4038301e: ;
    invoke(r8);
block_40383021: ;
    return;
}
