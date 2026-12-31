#include "registers.h"

/* 0x403804c8  sub_403804c8 */
void fn_sub_403804c8(void)
{
    frame_allocate(32);
    r8 = sign_extend(r2, 7);
    if ((s32)r8 < 0) goto block_403804d3;
block_403804d1: ;
    return;
block_403804d3: ;
    r8 = literal_40374b1c;  /* 0x3fcd1ba0 */
    r8 = *(volatile u32 *)r8;
    if (r8 == 0) goto block_403804e4;
    r2 = r2 * 4u + r8;
    r2 = r2 - 512;
    r2 = *(volatile u32 *)r2;
    return;
block_403804e4: ;
    r9 = literal_40374b24;  /* 0x00800000 */
    r10 = literal_40374b20;  /* 0x000112b9 */
    if (r2 == 128) goto block_403804d1;
    r2 = r2 - 128;
    r11 = -1;
    r2 = -r2;
    r2 = r2 ^ r11;
    r2 = (r2 >> 0) & 0xffu;
    r11 = r2 + 1;
    loop_remaining = r11; do {
        r8 = r10 * r8;
        r2 = unsigned_high_product(r9, r10);
        r9 = r10 * r9;
        r2 = r8 + r2;
        set_shift_amount(16);
        r9 = shift_pair_right(r2, r9);
        r8 = (r2 >> 16) & 0xffffu;
    } while (--loop_remaining != 0);
block_40380514: ;
    return;
}

/* 0x40380618  sub_40380618 */
void fn_sub_40380618(void)
{
    frame_allocate(32);
    r8 = literal_40374b28;  /* 0x3fcd1b74 */
    r3 = r2 * 2u + r3;
    r8 = *(volatile u32 *)r8;
    r12 = 15;
    r8 = r3 * 4u + r8;
    r14 = *(volatile u8 *)r8;
    r11 = r3 << 2;
    r9 = r14 - 1;
    r9 = (r9 >> 0) & 0xffu;
    r10 = 255;
    if (r12 < r9) goto block_40380681;
    r9 = *(volatile u8 *)(r8 + 2);
    if (r9 != 0) goto block_40380681;
    r12 = literal_40374b30;  /* 0x3fcb84d8 */
    r10 = (r4 >> 0) & 0x1u;
    r9 = *(volatile u32 *)r12;
    r15 = (r4 >> 1) & 0x1u;
    r13 = r9 << 13;
    r13 = r13 ^ r9;
    r9 = (r13 >> 17) & 0x7fffu;
    r9 = r9 ^ r13;
    r13 = r9 << 5;
    r10 = r10 + 2;
    r13 = r13 ^ r9;
    r10 = r10 + r15;
    r4 = (r4 >> 2) & 0x1u;
    r9 = unsigned_high_product(r13, r14);
    r4 = r10 + r4;
    r10 = literal_40374b2c;  /* 0x3fcd1b70 */
    r4 = (r4 >> 0) & 0xffu;
    r10 = *(volatile u32 *)r10;
    r4 = multiply_u16(r9, r4);
    r11 = r11 + r3;
    r9 = r10 + r4;
    r11 = r11 << 4;
    r9 = r9 + r11;
    r10 = *(volatile u8 *)(r9 + 1);
    *(volatile u32 *)r12 = r13;
block_40380681: ;
    *(volatile u8 *)(r8 + 3) = r10;
    return;
}

/* 0x40380688  sub_40380688 */
void fn_sub_40380688(void)
{
    frame_allocate(32);
    r8 = literal_40374b18;  /* 0x3fcd1ba4 */
    r10 = *(volatile u32 *)r8;
    r8 = literal_40374b34;  /* 0x3fcd1b6e */
    r9 = *(volatile u16 *)r8;
    r8 = r2 * 4u + r2;
    r8 = r8 * 4u + r10;
    if (r2 >= r9) goto block_403806dc;
    r9 = literal_40374b38;  /* 0x3fcd1b78 */
    r11 = 255;
    r9 = *(volatile u32 *)r9;
    r9 = r9 + r2;
    r9 = *(volatile u8 *)r9;
    if (r9 == r11) goto block_403806dc;
    r10 = literal_40374b28;  /* 0x3fcd1b74 */
    r9 = r9 * 2u + r3;
    r10 = *(volatile u32 *)r10;
    r9 = r9 * 4u + r10;
    if (r9 == 0) goto block_403806dc;
    r10 = *(volatile u8 *)r9;
    if (r10 == 0) goto block_403806dc;
    r10 = *(volatile u8 *)(r9 + 2);
    if (r10 != 0) goto block_403806e7;
    r12 = *(volatile u8 *)(r9 + 1);
    r12 = r12 - r11;
    r11 = 1;
    if (r12 == 0) r10 = r11;
    if (r10 == 0) goto block_403806e7;
    r9 = *(volatile u8 *)(r9 + 3);
    r10 = 253;
    if (r10 >= r9) goto block_403806e7;
block_403806dc: ;
    r9 = *(volatile u8 *)(r8 + 15);
    r9 = (r9 >> 0) & 0x7fu;
    *(volatile u8 *)(r8 + 15) = r9;
    return;
block_403806e7: ;
    r9 = *(volatile u8 *)(r8 + 15);
    r10 = -128;
    r9 = r9 | r10;
    *(volatile u8 *)(r8 + 15) = r9;
    return;
}

/* 0x403809c0  sub_403809c0 */
void fn_sub_403809c0(void)
{
    frame_allocate(48);
    r8 = literal_40374b40;  /* 0x3fcd1bd8 */
    r9 = *(volatile u8 *)r8;
    if (r9 == 0) goto block_40380a1c;
    r9 = *(volatile u8 *)(r8 + 57);
    if (r9 == 0) goto block_40380a1c;
    r9 = *(volatile u8 *)(r8 + 58);
    if (r9 != 0) goto block_40380a1c;
    *(volatile u32 *)(sp + 12) = r2;
    fn_sub_403806f8();
    r14 = *(volatile u32 *)(sp + 12);
    r8 = literal_40374b40;  /* 0x3fcd1bd8 */
    r2 = r10 | r10;
    if (r10 == 0) goto block_40380a24;
    r9 = *(volatile u32 *)(r8 + 52);
    r11 = 1;
    r10 = r9 + r14;
    r9 = r10 < r9;
    r12 = -4;
    r9 = r3 + r9;
    *(volatile u8 *)(r8 + 113) = r11;
    *(volatile u8 *)(r8 + 58) = r11;
    r10 = r10 + r12;
    r11 = r9 - 1;
    if (r10 >= r12) goto block_40380a05;
    r11 = r9;
block_40380a05: ;
    r9 = *(volatile u8 *)(r8 + 56);
    *(volatile u32 *)(r8 + 88) = r10;
    *(volatile u32 *)(r8 + 92) = r11;
    if (r9 != 0) goto block_40380a28;
block_40380a11: ;
    r10 = r14 | r14;
    r11 = r3 | r3;
    fn_sub_403807b4();
    return;
block_40380a1c: ;
    r9 = 0;
    *(volatile u32 *)(r8 + 104) = r9;
    *(volatile u32 *)(r8 + 108) = r9;
block_40380a24: ;
    r2 = 0;
    return;
block_40380a28: ;
    r9 = 0;
    r13 = *(volatile u32 *)(r8 + 68);
    r12 = *(volatile u32 *)(r8 + 64);
    r10 = *(volatile u8 *)(r8 + 60);
    r11 = 128;
    *(volatile u8 *)(r8 + 56) = r9;
    *(volatile u32 *)(sp + 12) = r14;
    fn_usb_device_direct_write();
    r14 = *(volatile u32 *)(sp + 12);
    goto block_40380a11;
}

/* 0x4038040c  sub_4038040c */
void fn_sub_4038040c(void)
{
    frame_allocate(48);
    r8 = literal_40374b04;  /* 0x85ebca77 */
    r10 = literal_40374b08;  /* 0x9e3779b1 */
    r8 = r3 * r8;
    r10 = r2 * r10;
    r9 = -r4;
    r8 = r8 ^ r10;
    r10 = literal_40374b0c;  /* 0xc2b2ae3d */
    *(volatile u32 *)(sp + 12) = r3;
    r9 = r9 & r10;
    r8 = r8 ^ r9;
    r10 = literal_40374b10;  /* 0x27d4eb2f */
    r9 = r8 >> 15;
    r8 = r8 ^ r9;
    r8 = r8 * r10;
    r10 = literal_40374b14;  /* 0x3fcd1b94 */
    r9 = literal_40374b18;  /* 0x3fcd1ba4 */
    r7 = *(volatile u32 *)r10;
    r6 = *(volatile u16 *)(r9 + 4);
    r3 = *(volatile u32 *)r9;
    *(volatile u32 *)(sp + 8) = r2;
    r8 = (r8 >> 24) & 0xffu;
    r9 = 0x100;
block_4038044d: ;
    r10 = (r8 >> 0) & 0xffu;
    r10 = r7 + r10;
    r10 = *(volatile u8 *)r10;
    r8 = r8 + 1;
    r2 = r10 - 1;
    r2 = (r2 >> 0) & 0xffffu;
    r2 = r2 * 4u + r2;
    r2 = r2 * 4u + r3;
    if (r10 == 0) goto block_40380472;
    if (r6 < r10) goto block_40380472;
    r10 = *(volatile u8 *)(r2 + 14);
    if (r10 == r4) goto block_40380476;
block_4038046d: ;
    r9 = r9 - 1;
    if (r9 != 0) goto block_4038044d;
block_40380472: ;
    r2 = 0;
block_40380474: ;
    return;
block_40380476: ;
    r14 = *(volatile u8 *)(r2 + 1);
    r11 = *(volatile u8 *)(r2 + 4);
    r5 = *(volatile u8 *)r2;
    r12 = *(volatile u8 *)(r2 + 2);
    r14 = r14 << 8;
    *(volatile u32 *)(sp + 4) = r11;
    r14 = r14 | r5;
    r13 = *(volatile u8 *)(r2 + 5);
    r12 = r12 << 16;
    r12 = r12 | r14;
    r11 = *(volatile u8 *)(r2 + 6);
    r14 = *(volatile u32 *)(sp + 4);
    r15 = *(volatile u8 *)(r2 + 7);
    r13 = r13 << 8;
    r10 = *(volatile u8 *)(r2 + 3);
    r13 = r13 | r14;
    r11 = r11 << 16;
    r11 = r11 | r13;
    r15 = r15 << 24;
    r10 = r10 << 24;
    r15 = r15 | r11;
    r11 = *(volatile u32 *)(sp + 8);
    r10 = r10 | r12;
    if (r11 != r10) goto block_4038046d;
    r10 = *(volatile u32 *)(sp + 12);
    if (r10 == r15) goto block_40380474;
    r9 = r9 - 1;
    if (r9 != 0) goto block_4038044d;
    goto block_40380472;
}

/* 0x40380518  sub_40380518 */
void fn_sub_40380518(void)
{
    frame_allocate(48);
    r10 = 127;
    r13 = r2;
    r6 = (r2 >> 0) & 0xffu;
    if (r10 >= r2) goto block_40380539;
    r8 = literal_40374b1c;  /* 0x3fcd1ba0 */
    r11 = *(volatile u32 *)r8;
    if (r11 == 0) goto block_40380587;
    r8 = *(volatile u32 *)(r11 + 0x1fc);
    r6 = 255;
    r12 = 0;
    if (r2 < r8) goto block_40380547;
block_40380539: ;
    r2 = r6;
    return;
block_4038053d: ;
    r9 = *(volatile u32 *)r9;
    r8 = (r8 >> 1) & 0xffu;
    if (r9 < r13) goto block_40380575;
    r10 = r8;
block_40380547: ;
    r8 = r12 + r10;
    r9 = (r8 >> 1) & 0xffffu;
    r9 = r9 * 4u + r11;
    if (r12 < r10) goto block_4038053d;
    r6 = 128;
    if (r12 == 0) goto block_40380539;
    r8 = r12 * 4u + r11;
    r8 = r8 - 4;
    r9 = *(volatile u32 *)r8;
    r8 = *(volatile u32 *)(r8 + 4);
    r9 = r13 - r9;
    r8 = r8 - r13;
    if (r9 >= r8) goto block_4038057d;
    r12 = r12 + 127;
    r6 = (r12 >> 0) & 0xffu;
    r2 = r6;
    return;
block_40380575: ;
    r8 = r8 + 1;
    r12 = (r8 >> 0) & 0xffu;
    goto block_40380547;
block_4038057d: ;
    r12 = r12 - 128;
    r6 = (r12 >> 0) & 0xffu;
    r2 = r6;
    return;
block_40380587: ;
    r2 = 128;
    r8 = literal_40374b20;  /* 0x000112b9 */
    r10 = r2;
    r15 = r2;
    *(volatile u32 *)(sp + 12) = r11;
    r14 = 255;
    goto block_403805cb;
block_4038059b: ;
    if (r6 == r14) goto block_40380539;
    r2 = r7 + 127;
    r2 = (r2 >> 0) & 0xffu;
    r9 = literal_40374b24;  /* 0x00800000 */
    r11 = r15;
    r12 = 0;
    r2 = r2 + 1;
    loop_remaining = r2; do {
        r12 = r8 * r12;
        r10 = unsigned_high_product(r9, r8);
        r9 = r8 * r9;
        r10 = r12 + r10;
        r11 = r11 + 1;
        set_shift_amount(16);
        r9 = shift_pair_right(r10, r9);
        r12 = (r10 >> 16) & 0xffffu;
        r11 = (r11 >> 0) & 0xffu;
    } while (--loop_remaining != 0);
block_403805c9: ;
    r2 = r11;
block_403805cb: ;
    r7 = r2 + 1;
    r6 = (r7 >> 0) & 0xffu;
    r5 = r6 + 127;
    r5 = (r5 >> 0) & 0xffu;
    r11 = literal_40374b24;  /* 0x00800000 */
    r12 = 0;
    r5 = r5 + 1;
block_403805dd: ;
    r12 = r8 * r12;
    r9 = unsigned_high_product(r11, r8);
    r11 = r8 * r11;
    r9 = r12 + r9;
    set_shift_amount(16);
    r11 = shift_pair_right(r9, r11);
    r12 = (r9 >> 16) & 0xffffu;
    r5 = r5 - 1;
    if (r5 != 0) goto block_403805dd;
    if (r13 >= r9) goto block_4038059b;
    r13 = r13 - r10;
    r9 = r9 - r10;
    r10 = *(volatile u32 *)(sp + 12);
    r8 = (r13 >> 31) & 0x1u;
    r13 = r13 + r13;
    if (r10 == r8) goto block_4038060c;
    goto block_40380539;
block_4038060c: ;
    if (r13 < r9) goto block_40380612;
    goto block_40380539;
block_40380612: ;
    r6 = r2;
    goto block_40380539;
}

/* 0x403801f8  sub_403801f8 */
void fn_sub_403801f8(void)
{
    frame_allocate(112);
    r9 = *(volatile u32 *)(sp + 112);
    r8 = r7 | r7;
    *(volatile u32 *)(sp + 52) = r9;
    r9 = *(volatile u32 *)(sp + 116);
    r8 = (r8 >> 0) & 0xffffu;
    *(volatile u32 *)(sp + 56) = r9;
    r9 = *(volatile u32 *)(sp + 124);
    *(volatile u32 *)(sp + 28) = r8;
    *(volatile u32 *)(sp + 32) = r9;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    r9 = *(volatile u32 *)(sp + 128);
    r12 = r5;
    *(volatile u32 *)(sp + 20) = r9;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = sp + 74;
    *(volatile u32 *)(sp + 4) = r8;
    r5 = sp + 68;
    r8 = sp + 72;
    *(volatile u32 *)sp = r8;
    r15 = sp + 70;
    r14 = r5;
    r13 = sp + 64;
    r11 = r4;
    r10 = r3;
    *(volatile u32 *)(sp + 16) = r3;
    *(volatile u32 *)(sp + 24) = r4;
    memory_barrier();
    *(volatile u32 *)(sp + 76) = r9;
    fn_sub_4039a28c();
    r8 = literal_40374684;  /* 0x3fcc9a78 */
    r7 = r2;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r2 = r6;
    if ((r8 & (1u << 3)) != 0) goto block_40380259;
    goto block_40380336;
block_40380259: ;
    r8 = *(volatile u16 *)(sp + 68);
    r10 = -1;
    *(volatile u16 *)(sp + 36) = r8;
    r4 = sign_extend(r8, 15);
    r8 = *(volatile u16 *)(sp + 70);
    *(volatile u16 *)(sp + 40) = r8;
    r6 = sign_extend(r8, 15);
    r8 = *(volatile u16 *)(sp + 72);
    *(volatile u16 *)(sp + 44) = r8;
    r3 = sign_extend(r8, 15);
    r8 = *(volatile u16 *)(sp + 74);
    *(volatile u16 *)(sp + 48) = r8;
    r5 = sign_extend(r8, 15);
    if (r4 == 0) goto block_40380291;
    r12 = 2;
    if ((s32)r4 < 1) goto block_40380288;
    r12 = 1;
block_40380288: ;
    r13 = 0;
    r11 = 0;
    r10 = 3;
    fn_sub_403772f8();
block_40380291: ;
    if (r10 != -1) goto block_403802d3;
    if (r6 == 0) goto block_403802a6;
    r12 = 2;
    if ((s32)r6 < 1) goto block_4038029d;
    r12 = 1;
block_4038029d: ;
    r13 = 0;
    r11 = 1;
    r10 = 3;
    fn_sub_403772f8();
block_403802a6: ;
    if (r10 != -1) goto block_403802d3;
    if (r3 == 0) goto block_403802bb;
    r12 = 2;
    if ((s32)r3 < 1) goto block_403802b2;
    r12 = 1;
block_403802b2: ;
    r13 = 0;
    r11 = 2;
    r10 = 3;
    fn_sub_403772f8();
block_403802bb: ;
    if (r10 != -1) goto block_403802d3;
    if (r5 == 0) goto block_403802d0;
    r12 = 2;
    if ((s32)r5 < 1) goto block_403802c7;
    r12 = 1;
block_403802c7: ;
    r13 = 0;
    r11 = 3;
    r10 = 3;
    fn_sub_403772f8();
block_403802d0: ;
    if (r10 == -1) goto block_40380336;
block_403802d3: ;
    r8 = *(volatile u32 *)(sp + 20);
    r9 = *(volatile u32 *)r8;
    if ((s32)r9 >= 2) goto block_40380336;
    r11 = *(volatile u32 *)(sp + 20);
    r8 = r9 + 1;
    *(volatile u32 *)r11 = r8;
    r8 = r9 << 4;
    r8 = r8 + r9;
    r9 = *(volatile u32 *)(sp + 32);
    r11 = *(volatile u32 *)(sp + 120);
    r8 = r8 * 8u + r9;
    r9 = 1;
    set_left_shift(r10);
    r9 = r9 << shift_amount;
    *(volatile u32 *)(r8 + 4) = r9;
    r10 = r8 + 8;
    *(volatile u32 *)(sp + 60) = r8;
    fn_leaf_40387fd0_write_le32();
    r8 = *(volatile u32 *)(sp + 60);
    r9 = 0;
    *(volatile u8 *)(r8 + 12) = r9;
    r9 = *(volatile u32 *)(sp + 36);
    *(volatile u8 *)(r8 + 13) = r4;
    r9 = r9 >> 8;
    *(volatile u8 *)(r8 + 14) = r9;
    r9 = *(volatile u32 *)(sp + 40);
    *(volatile u8 *)(r8 + 15) = r6;
    r9 = r9 >> 8;
    *(volatile u8 *)(r8 + 16) = r9;
    r9 = *(volatile u32 *)(sp + 44);
    *(volatile u8 *)(r8 + 17) = r3;
    r9 = r9 >> 8;
    *(volatile u8 *)(r8 + 18) = r9;
    r9 = *(volatile u32 *)(sp + 48);
    *(volatile u8 *)(r8 + 19) = r5;
    r9 = r9 >> 8;
    *(volatile u8 *)(r8 + 20) = r9;
    r9 = literal_40374ae8;  /* 0x000d0c03 */
    *(volatile u32 *)r8 = r9;
block_40380336: ;
    r8 = *(volatile u16 *)(sp + 64);
    *(volatile u16 *)(sp + 66) = r8;
    r8 = *(volatile u32 *)(sp + 24);
    if (r8 == r2) goto block_4038035d;
    r8 = sp + 74;
    *(volatile u32 *)(sp + 4) = r8;
    r12 = *(volatile u32 *)(sp + 28);
    r8 = sp + 72;
    r10 = *(volatile u32 *)(sp + 16);
    *(volatile u32 *)sp = r8;
    r15 = sp + 70;
    r14 = sp + 68;
    r13 = sp + 66;
    r11 = r2;
    fn_sub_4039a28c();
block_4038035d: ;
    r8 = literal_40374aec;  /* 0x3fcc9e48 */
    r10 = *(volatile u16 *)(sp + 64);
    r11 = r7 * 2u + r8;
    r11 = *(volatile u16 *)r11;
    r9 = *(volatile u16 *)(sp + 66);
    if (r11 != r10) goto block_40380378;
    r11 = r7 * 2u + r8;
    r11 = *(volatile u16 *)(r11 + 18);
    if (r11 == r9) goto block_40380393;
block_40380378: ;
    r11 = r7 * 2u + r8;
    *(volatile u16 *)r11 = r10;
    r7 = r11 | r11;
    *(volatile u16 *)(r11 + 18) = r9;
    r12 = *(volatile u32 *)(sp + 20);
    r11 = *(volatile u32 *)(sp + 32);
    r10 = *(volatile u32 *)(sp + 120);
    r8 = literal_40374af0;  /* sub_4204b548 */
    invoke(r8);
block_40380393: ;
    r8 = literal_40374880;  /* 0x3fcca840 */
    r8 = *(volatile u32 *)(r8 + 0x184);
    if ((r8 & (1u << 3)) == 0) goto block_403803b1;
    r15 = *(volatile u32 *)(sp + 56);
    r14 = *(volatile u32 *)(sp + 52);
    r13 = *(volatile u32 *)(sp + 28);
    r10 = *(volatile u32 *)(sp + 16);
    r12 = r2;
    r11 = sp + 68;
    r8 = literal_40374af4;  /* sub_4204b67c */
    invoke(r8);
    r2 = r10;
block_403803b1: ;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 76);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_403803c5;
    fn___stack_chk_fail();
block_403803c5: ;
    return;
}

/* 0x403807b4  sub_403807b4 */
void fn_sub_403807b4(void)
{
    frame_allocate(80);
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    r9 = literal_40374b60;  /* 0x3fcd1bd0 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r10 = *(volatile u32 *)r9;
    memory_barrier();
    *(volatile u32 *)(sp + 44) = r8;
    r12 = sp + 44;
    if (r10 == 0) goto block_4038089f;
    r8 = literal_40374b40;  /* 0x3fcd1bd8 */
    r11 = literal_403747f0;  /* 0x7fffffff */
    r13 = *(volatile u8 *)(r8 + 56);
    r9 = -1;
    if (r13 == 0) goto block_403807e2;
    r9 = *(volatile u32 *)(r8 + 80);
    r11 = *(volatile u32 *)(r8 + 84);
block_403807e2: ;
    r13 = *(volatile u8 *)(r8 + 57);
    if (r13 == 0) goto block_403807fc;
    r13 = *(volatile u8 *)(r8 + 58);
    if (r13 == 0) goto block_403807fc;
    r13 = *(volatile u32 *)(r8 + 92);
    r14 = *(volatile u32 *)(r8 + 88);
    if ((s32)r13 < (s32)r11) goto block_403807f8;
    goto block_40380980;
block_403807f8: ;
    r9 = r14;
    r11 = r13;
block_403807fc: ;
    r13 = *(volatile u8 *)(r8 + 59);
    if (r13 == 0) goto block_40380813;
    r13 = *(volatile u32 *)(r8 + 100);
    r14 = *(volatile u32 *)(r8 + 96);
    if ((s32)r13 >= (s32)r11) goto block_4038080d;
    goto block_40380943;
block_4038080d: ;
    if (r11 != r13) goto block_40380813;
    goto block_4038093d;
block_40380813: ;
    r14 = literal_40374b64;  /* 0x3fcd1b08 */
    r13 = *(volatile u32 *)(r8 + 104);
    r14 = *(volatile u8 *)r14;
    r15 = *(volatile u32 *)(r8 + 108);
    if (r14 == 0) goto block_403808b4;
block_40380822: ;
    if ((s32)r11 >= 1) goto block_40380828;
    goto block_4038098f;
block_40380828: ;
    r9 = 0;
    r11 = r9;
block_4038082c: ;
    r14 = -12;
    r9 = r9 + r14;
    r8 = r11 - 1;
    if (r9 >= r14) goto block_40380837;
    r8 = r11;
block_40380837: ;
    r11 = r13 | r15;
    if (r11 != 0) goto block_40380902;
    r11 = literal_40374b68;  /* 0x3fcd1bc9 */
    memory_barrier();
    r11 = *(volatile u8 *)r11;
    r11 = (r11 >> 0) & 0xffu;
    if (r11 == 0) goto block_40380857;
    if ((s32)r3 >= (s32)r8) goto block_40380851;
    goto block_4038099e;
block_40380851: ;
    if (r8 != r3) goto block_40380857;
    goto block_40380998;
block_40380857: ;
    r3 = r8 - r3;
    r8 = r9 < r2;
    r3 = r3 - r8;
    r2 = r9 - r2;
    if ((s32)r3 >= 1) goto block_40380869;
    goto block_403808f8;
block_40380869: ;
    r11 = sp + 8;
    r8 = 0;
    *(volatile u32 *)r11 = r8;
    *(volatile u32 *)(r11 + 4) = r8;
    fn_gptimer_get_raw_count();
    r9 = *(volatile u32 *)(sp + 8);
    r8 = *(volatile u32 *)(sp + 12);
    r2 = r9 + r2;
    r14 = r2 < r9;
    r9 = literal_40374b60;  /* 0x3fcd1bd0 */
    r13 = 0;
    r8 = r8 + r3;
    r8 = r8 + r14;
    *(volatile u32 *)(sp + 24) = r13;
    r10 = *(volatile u32 *)r9;
    r11 = sp + 16;
    *(volatile u32 *)r11 = r2;
    *(volatile u32 *)(r11 + 4) = r8;
    *(volatile u32 *)(sp + 28) = r13;
    *(volatile u32 *)(sp + 32) = r13;
    *(volatile u32 *)(sp + 36) = r13;
    fn_gptimer_set_alarm_action();
    r12 = sp + 44;
block_4038089f: ;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r12;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_403808b2;
    goto block_403809bb;
block_403808b2: ;
    return;
block_403808b4: ;
    if (r9 == -1) goto block_403808ba;
    goto block_4038082c;
block_403808ba: ;
    r8 = literal_403747f0;  /* 0x7fffffff */
    if (r8 == r11) goto block_403808c3;
    goto block_4038082c;
block_403808c3: ;
    r9 = r13 | r15;
    if (r9 == 0) goto block_40380959;
    r9 = literal_40374b68;  /* 0x3fcd1bc9 */
    memory_barrier();
    r9 = *(volatile u8 *)r9;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 == 0) goto block_403808e0;
    if ((s32)r3 < (s32)r15) goto block_403808fb;
    if (r15 != r3) goto block_403808e0;
    if (r2 < r13) goto block_403808fb;
block_403808e0: ;
    if (r13 != -1) goto block_403808e6;
    goto block_403809b2;
block_403808e6: ;
    r8 = r13 < r2;
    r3 = r15 - r3;
    r3 = r3 - r8;
    r2 = r13 - r2;
    if ((s32)r3 < 1) goto block_403808f8;
    goto block_40380869;
block_403808f8: ;
    if (r3 == 0) goto block_4038097a;
block_403808fb: ;
    r2 = 1;
    r3 = 0;
    goto block_40380869;
block_40380902: ;
    if ((s32)r15 >= (s32)r8) goto block_40380971;
block_40380905: ;
    r9 = r13;
    r8 = r15;
block_40380909: ;
    r11 = literal_40374b68;  /* 0x3fcd1bc9 */
    memory_barrier();
    r11 = *(volatile u8 *)r11;
    r11 = (r11 >> 0) & 0xffu;
    if (r11 == 0) goto block_40380857;
    r11 = r2;
    r13 = r3;
    if ((s32)r8 >= (s32)r3) goto block_40380922;
    goto block_403809ab;
block_40380922: ;
    if (r3 == r8) goto block_403809a5;
block_40380925: ;
    r8 = r11 < r2;
    r3 = r13 - r3;
    r3 = r3 - r8;
    r2 = r11 - r2;
    if ((s32)r3 < 1) goto block_40380937;
    goto block_40380869;
block_40380937: ;
    if (r3 != 0) goto block_403808fb;
    goto block_4038097a;
block_4038093d: ;
    if (r14 < r9) goto block_40380943;
    goto block_40380813;
block_40380943: ;
    r9 = r14;
    r14 = literal_40374b64;  /* 0x3fcd1b08 */
    r11 = r13;
    r14 = *(volatile u8 *)r14;
    r13 = *(volatile u32 *)(r8 + 104);
    r15 = *(volatile u32 *)(r8 + 108);
    if (r14 == 0) goto block_403808b4;
    goto block_40380822;
block_40380959: ;
    r8 = literal_40374b68;  /* 0x3fcd1bc9 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4038089f;
    if (r2 != -1) goto block_403808fb;
    if (r3 != r11) goto block_403808fb;
    goto block_4038089f;
block_40380971: ;
    if (r8 != r15) goto block_40380909;
    if (r13 >= r9) goto block_40380909;
    goto block_40380905;
block_4038097a: ;
    if (r2 != 0) goto block_40380869;
    goto block_403808fb;
block_40380980: ;
    if (r11 == r13) goto block_40380986;
    goto block_403807fc;
block_40380986: ;
    if (r14 < r9) goto block_4038098c;
    goto block_403807fc;
block_4038098c: ;
    goto block_403807f8;
block_4038098f: ;
    if (r11 != 0) goto block_4038082c;
    if (r9 == 0) goto block_4038082c;
    goto block_40380828;
block_40380998: ;
    if (r2 < r9) goto block_4038099e;
    goto block_40380857;
block_4038099e: ;
    r9 = r2;
    r8 = r3;
    goto block_40380857;
block_403809a5: ;
    if (r9 < r2) goto block_403809ab;
    goto block_40380925;
block_403809ab: ;
    r11 = r9;
    r13 = r8;
    goto block_40380925;
block_403809b2: ;
    if (r15 == r8) goto block_403809b8;
    goto block_403808e6;
block_403809b8: ;
    goto block_4038089f;
block_403809bb: ;
    fn___stack_chk_fail();
}

/* 0x40380a48  sub_40380a48 */
void fn_sub_40380a48(void)
{
    frame_allocate(48);
    r8 = literal_40374b6c;  /* 0x3fcd1bca */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_40380a5b;
block_40380a59: ;
    return;
block_40380a5b: ;
    r4 = system_ccount;
    fn_xPortInIsrContext();
    r10 = literal_40374b70;  /* 0x3fcb84dc */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r8 = literal_40374b74;  /* 0x3fcd1b0b */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_40380c15;
    r8 = literal_40374b64;  /* 0x3fcd1b08 */
    r8 = *(volatile u8 *)r8;
    if (r8 != 0) goto block_40380c15;
    r9 = literal_40374b18;  /* 0x3fcd1ba4 */
    r8 = *(volatile u16 *)(r9 + 12);
    if (r8 == 0) goto block_40380c15;
    fn_get_403843e4();
    r12 = literal_40374b30;  /* 0x3fcb84d8 */
    r9 = literal_40374b18;  /* 0x3fcd1ba4 */
    r11 = *(volatile u32 *)r12;
    r8 = r11 << 13;
    r8 = r8 ^ r11;
    r11 = (r8 >> 17) & 0x7fffu;
    r11 = r11 ^ r8;
    r8 = r11 << 5;
    r8 = r8 ^ r11;
    *(volatile u32 *)r12 = r8;
    if (r10 != 0) goto block_40380c01;
    r11 = *(volatile u8 *)(r9 + 12);
    if (r11 != 0) goto block_40380c0d;
    r11 = *(volatile u8 *)(r9 + 13);
    if (r11 == 0) goto block_40380c15;
block_40380ab9: ;
    r10 = *(volatile u32 *)(r9 + 8);
    if (r10 == 0) goto block_40380c15;
    r9 = *(volatile u8 *)(r9 + 12);
block_40380ac1: ;
    r8 = r8 % r11;
    r10 = r10 + r9;
    r10 = r10 + r8;
    r7 = *(volatile u8 *)r10;
    *(volatile u32 *)(sp + 12) = r7;
    fn_xPortInIsrContext();
    r10 = literal_40374b70;  /* 0x3fcb84dc */
    fn_vPortExitCritical();
    if (r7 == 0) goto block_40380a59;
    r8 = literal_4037457c;  /* rom_ets_get_cpu_frequency */
    invoke(r8);
    r3 = r10;
    if (r10 == 0) goto block_40380a59;
    fn_ep0_sample_time();
    r8 = literal_40374b78;  /* 0x3fcd1b10 */
    r9 = r10;
    memory_barrier();
    r14 = *(volatile u32 *)r8;
    memory_barrier();
    r15 = *(volatile u32 *)(r8 + 4);
    r10 = r10 < r14;
    r8 = r11 - r15;
    r8 = r8 - r10;
    r12 = r11;
    r14 = r9 - r14;
    if ((s32)r8 < 1) goto block_40380b0d;
    goto block_40380c2f;
block_40380b0d: ;
    if (r8 != 0) goto block_40380b18;
    r8 = 0x3e8;
    if (r8 >= r14) goto block_40380b18;
    goto block_40380c2f;
block_40380b18: ;
    r8 = literal_40374b7c;  /* 0x3fcd1b18 */
    *(volatile u32 *)(sp + 8) = r12;
    memory_barrier();
    r5 = *(volatile u32 *)r8;
    *(volatile u32 *)(sp + 4) = r9;
    fn_app_4037f844_read_clock_pair();
    r6 = r10;
    r7 = r11;
    r2 = r10;
    *(volatile u32 *)sp = r11;
    fn_app_4037f850_sub_4037f850();
    r8 = literal_40374b44;  /* 0x80000000 */
    r13 = r10;
    r8 = r7 ^ r8;
    r8 = r6 | r8;
    if (r8 == 0) goto block_40380a59;
    if (r10 != 0) goto block_40380a59;
    r9 = *(volatile u32 *)(sp + 12);
    r15 = 0x1f4;
    r12 = *(volatile u32 *)(sp + 8);
    r8 = literal_40374b88;  /* 0x00001194 */
    r15 = r15 * r9;
    r9 = *(volatile u32 *)(sp + 4);
    r14 = 0x3e8;
    r10 = r4 - r5;
    r6 = unsigned_high_product(r14, r9);
    r15 = r15 + r8;
    r11 = unsigned_high_product(r14, r10);
    r7 = r14 * r12;
    r10 = r14 * r10;
    r14 = r14 * r9;
    r8 = r15 < r8;
    *(volatile u32 *)(sp + 12) = r14;
    *(volatile u32 *)(sp + 8) = r15;
    *(volatile u32 *)(sp + 4) = r8;
    r12 = r3;
    r8 = literal_40374948;  /* rom___udivdi3 */
    invoke(r8);
    r15 = *(volatile u32 *)(sp + 8);
    r8 = *(volatile u32 *)(sp + 4);
    r9 = r15 < r10;
    r8 = r8 - r9;
    r14 = *(volatile u32 *)(sp + 12);
    r7 = r7 + r6;
    r9 = r15 - r10;
    if ((s32)r8 >= 1) goto block_40380b91;
    goto block_40380c53;
block_40380b91: ;
    *(volatile u32 *)(sp + 4) = r9;
    r9 = *(volatile u32 *)sp;
    r15 = r14 < r2;
    r11 = r7 - r9;
    r12 = literal_40374aa4;  /* 0x000f4240 */
    *(volatile u32 *)(sp + 8) = r8;
    r13 = 0;
    r10 = r14 - r2;
    r11 = r11 - r15;
    r8 = literal_40374aa8;  /* rom___moddi3 */
    invoke(r8);
    r9 = *(volatile u32 *)(sp + 4);
    r8 = *(volatile u32 *)(sp + 8);
    if ((s32)r11 < 0) goto block_40380c20;
block_40380bb5: ;
    if ((s32)r8 >= 1) goto block_40380bbb;
    goto block_40380c39;
block_40380bbb: ;
    r9 = literal_40374b80;  /* 0x0000ea60 */
    r8 = 0;
block_40380bc0: ;
    r10 = r9 + r10;
    r8 = r8 + r11;
    r11 = r10 < r9;
    r8 = r8 + r11;
    if ((s32)r8 < 1) goto block_40380bcf;
    goto block_40380a59;
block_40380bcf: ;
    if (r8 == 0) goto block_40380c48;
block_40380bd2: ;
    *(volatile u32 *)sp = r9;
    fn_sub_4037f864();
    if (r10 == 0) goto block_40380a59;
    r9 = *(volatile u32 *)sp;
    r12 = 0x3e8;
    r11 = unsigned_high_product(r3, r9);
    r10 = r3 * r9;
    r13 = 0;
    r8 = literal_40374948;  /* rom___udivdi3 */
    invoke(r8);
block_40380bf0: ;
    r8 = system_ccount;
    r8 = r8 - r4;
    if (r8 < r10) goto block_40380bf0;
    fn_sub_4037f8e4();
    return;
block_40380c01: ;
    r11 = *(volatile u8 *)(r9 + 13);
    if (r11 != 0) goto block_40380ab9;
    r11 = *(volatile u8 *)(r9 + 12);
    if (r11 == 0) goto block_40380c15;
block_40380c0d: ;
    r10 = *(volatile u32 *)(r9 + 8);
    r9 = 0;
    if (r10 != 0) goto block_40380ac1;
block_40380c15: ;
    fn_xPortInIsrContext();
    r10 = literal_40374b70;  /* 0x3fcb84dc */
    fn_vPortExitCritical();
    return;
block_40380c20: ;
    r12 = literal_40374aa4;  /* 0x000f4240 */
    r12 = r10 + r12;
    r10 = r12 < r10;
    r11 = r10 + r11;
    r10 = r12;
    goto block_40380bb5;
block_40380c2f: ;
    fn_app_4037f844_read_clock_pair();
    fn_app_4037f850_sub_4037f850();
    return;
block_40380c39: ;
    if (r8 != 0) goto block_40380bc0;
    r12 = literal_40374b80;  /* 0x0000ea60 */
    if (r12 < r9) goto block_40380c45;
    goto block_40380bc0;
block_40380c45: ;
    goto block_40380bbb;
block_40380c48: ;
    r8 = literal_40374b84;  /* 0x000ea600 */
    if (r8 < r10) goto block_40380c51;
    goto block_40380bd2;
block_40380c51: ;
    return;
block_40380c53: ;
    if (r8 != 0) goto block_40380a59;
    r10 = 0x12b;
    if (r10 >= r9) goto block_40380c5f;
    goto block_40380b91;
block_40380c5f: ;
    return;
}

/* 0x40380c64  sub_40380c64 */
void fn_sub_40380c64(void)
{
    frame_allocate(96);
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    *(volatile u32 *)(sp + 20) = r3;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = *(volatile u8 *)(r2 + 15);
    memory_barrier();
    *(volatile u32 *)(sp + 60) = r9;
    *(volatile u32 *)(sp + 16) = r6;
    r7 = r2;
    if ((r8 & (1u << 7)) != 0) goto block_40380c83;
    goto block_40380da4;
block_40380c83: ;
    r10 = literal_40374b44;  /* 0x80000000 */
    r8 = 0;
    r10 = r5 - r10;
    r9 = 1;
    if (r10 != 0) r9 = r8;
    r11 = r5 + 2;
    r10 = 1;
    if (r11 == 0) r8 = r10;
    r8 = r9 | r8;
    if (r8 != 1) goto block_40380ca0;
    goto block_40380da4;
block_40380ca0: ;
    if (r4 == 0) goto block_40380da4;
    r8 = literal_40374b34;  /* 0x3fcd1b6e */
    r9 = *(volatile u16 *)r8;
    if (r9 == 0) goto block_40380da4;
    r6 = *(volatile u8 *)(r2 + 14);
    if (r6 != 0) goto block_40380da4;
    r8 = literal_40374b18;  /* 0x3fcd1ba4 */
    r10 = literal_40374978;  /* 0xcccccccd */
    r8 = *(volatile u32 *)r8;
    r8 = r2 - r8;
    r8 = (s32)r8 >> 2;
    r8 = r8 * r10;
    r10 = (r8 >> 0) & 0xffffu;
    if (r10 < r9) goto block_40380ccc;
    goto block_40380da4;
block_40380ccc: ;
    r9 = literal_40374b38;  /* 0x3fcd1b78 */
    r8 = (r8 >> 0) & 0xffffu;
    r9 = *(volatile u32 *)r9;
    r10 = 255;
    r8 = r9 + r8;
    r4 = *(volatile u8 *)r8;
    if (r4 != r10) goto block_40380ce2;
    goto block_40380da4;
block_40380ce2: ;
    r8 = literal_40374b8c;  /* 0x80000001 */
    r10 = (s32)r5 >> 31;
    r10 = r10 + 1;
    if (r5 != r8) goto block_40380cf0;
    goto block_40380dd6;
block_40380cf0: ;
    r9 = literal_40374b28;  /* 0x3fcd1b74 */
    r8 = r4 * 2u + r10;
    r2 = *(volatile u32 *)r9;
    r8 = (r8 >> 0) & 0xffffu;
    r2 = r8 * 4u + r2;
    r4 = *(volatile u8 *)r2;
    r10 = 15;
    r9 = r4 - 1;
    r9 = (r9 >> 0) & 0xffu;
    r14 = r8 << 2;
    if (r10 >= r9) goto block_40380d11;
    goto block_40380da4;
block_40380d11: ;
    r9 = *(volatile u8 *)(r2 + 2);
    if (r9 != 0) goto block_40380d4b;
    r7 = *(volatile u8 *)(r2 + 3);
block_40380d19: ;
    r9 = *(volatile u8 *)(r2 + 1);
    r8 = -255;
    r8 = r9 + r8;
    if (r8 != 0) goto block_40380d29;
    r8 = 253;
    if (r8 < r7) goto block_40380da4;
block_40380d29: ;
    r8 = literal_40374b8c;  /* 0x80000001 */
    if (r5 == r8) goto block_40380d9c;
block_40380d2f: ;
    r8 = *(volatile u32 *)(sp + 16);
    r2 = r7;
    *(volatile u8 *)r8 = r9;
block_40380d36: ;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 60);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_40380d49;
    goto block_40380eb3;
block_40380d49: ;
    return;
block_40380d4b: ;
    r11 = literal_40374b30;  /* 0x3fcb84d8 */
    r10 = *(volatile u8 *)(r7 + 15);
    r9 = *(volatile u32 *)r11;
    r15 = (r10 >> 1) & 0x1u;
    r13 = r9 << 13;
    r13 = r13 ^ r9;
    r12 = (r13 >> 17) & 0x7fffu;
    r12 = r12 ^ r13;
    r9 = (r10 >> 0) & 0x1u;
    r13 = literal_40374b2c;  /* 0x3fcd1b70 */
    r9 = r9 + 2;
    r8 = r14 + r8;
    r9 = r9 + r15;
    r13 = *(volatile u32 *)r13;
    r10 = (r10 >> 2) & 0x1u;
    r14 = literal_4037495c;  /* 0x7ffffffe */
    r8 = r8 << 4;
    r15 = r12 << 5;
    r9 = r9 + r10;
    r8 = r13 + r8;
    r12 = r15 ^ r12;
    r3 = (r9 >> 0) & 0xffu;
    if (r14 >= r5) goto block_40380ddf;
    r9 = unsigned_high_product(r4, r12);
    *(volatile u32 *)r11 = r12;
    r9 = (r9 >> 0) & 0xffu;
    r9 = multiply_u16(r9, r3);
    r9 = r8 + r9;
    r7 = *(volatile u8 *)(r9 + 1);
    goto block_40380d19;
block_40380d9c: ;
    r9 = *(volatile u32 *)(sp + 20);
    r8 = *(volatile u8 *)r9;
    if ((r8 & (1u << 7)) != 0) goto block_40380da9;
block_40380da4: ;
    r2 = -1;
    goto block_40380d36;
block_40380da9: ;
    r8 = *(volatile u8 *)(r9 + 6);
    r9 = *(volatile u8 *)(r9 + 7);
    r8 = r8 | r9;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_40380da4;
    r8 = literal_40374b48;  /* 0x3fcd1b09 */
    r10 = 0x7d0;
    memory_barrier();
    r11 = *(volatile u8 *)r8;
    r11 = (r11 >> 0) & 0xffu;
    fn_sub_4037cbe4();
    if (r10 == 0) goto block_40380da4;
    r9 = *(volatile u8 *)(r2 + 1);
    goto block_40380d2f;
block_40380dd6: ;
    fn_get_403843e4();
    goto block_40380cf0;
block_40380ddf: ;
    r10 = r5 | r5;
    *(volatile u32 *)(sp + 24) = r12;
    *(volatile u32 *)(sp + 12) = r8;
    fn_sub_40380518();
    r8 = *(volatile u32 *)(sp + 12);
    r12 = *(volatile u32 *)(sp + 24);
    r13 = *(volatile u8 *)r8;
    r11 = literal_40374b30;  /* 0x3fcb84d8 */
    r13 = r13 - r10;
    r7 = r10;
    r9 = 0;
    *(volatile u32 *)r11 = r12;
    r14 = r8;
    r13 = int_abs(r13);
    r15 = 1;
    r10 = sp + 40;
    *(volatile u32 *)(sp + 24) = r2;
    *(volatile u32 *)(sp + 28) = r8;
block_40380e0c: ;
    r11 = sp + r9;
    r8 = r6 + 1;
    r9 = r9 * 4u + r10;
    *(volatile u8 *)(r11 + 56) = r6;
    *(volatile u32 *)r9 = r13;
    r6 = (r8 >> 0) & 0xffu;
    if (r4 == r6) goto block_40380e8b;
block_40380e1e: ;
    r14 = r14 + r3;
    r13 = *(volatile u8 *)r14;
    r13 = r13 - r7;
    r13 = int_abs(r13);
    if (r15 < 4) goto block_40380ea9;
    r8 = *(volatile u32 *)(r10 + 12);
    if ((s32)r13 < (s32)r8) goto block_40380e49;
block_40380e31: ;
    r6 = r6 + 1;
    r6 = (r6 >> 0) & 0xffu;
    if (r4 == r6) goto block_40380e8b;
    r14 = r14 + r3;
    r13 = *(volatile u8 *)r14;
    r8 = *(volatile u32 *)(r10 + 12);
    r13 = r13 - r7;
    r13 = int_abs(r13);
    if ((s32)r13 >= (s32)r8) goto block_40380e31;
block_40380e49: ;
    r9 = 3;
block_40380e4b: ;
    r11 = sp + 36;
    r8 = (r9 >> 0) & 0xffffu;
    r8 = r8 * 4u + r11;
    r11 = sp + 55;
    r11 = r11 + r9;
    *(volatile u32 *)(sp + 12) = r12;
    goto block_40380e72;
block_40380e5e: ;
    r12 = *(volatile u8 *)r11;
    r9 = r9 - 1;
    *(volatile u32 *)(r8 + 4) = r2;
    *(volatile u8 *)(r11 + 1) = r12;
    r2 = (r9 >> 0) & 0xffu;
    r8 = r8 - 4;
    r11 = r11 - 1;
    if (r2 == 0) goto block_40380ea2;
block_40380e72: ;
    r2 = *(volatile u32 *)r8;
    if ((s32)r13 < (s32)r2) goto block_40380e5e;
    r11 = sp + r9;
    r8 = r6 + 1;
    r9 = r9 * 4u + r10;
    *(volatile u8 *)(r11 + 56) = r6;
    *(volatile u32 *)r9 = r13;
    r6 = (r8 >> 0) & 0xffu;
    r12 = *(volatile u32 *)(sp + 12);
    if (r4 != r6) goto block_40380e1e;
block_40380e8b: ;
    r15 = unsigned_high_product(r15, r12);
    r8 = *(volatile u32 *)(sp + 28);
    r9 = sp + r15;
    r9 = *(volatile u8 *)(r9 + 56);
    r2 = *(volatile u32 *)(sp + 24);
    r9 = multiply_u16(r9, r3);
    r9 = r8 + r9;
    r7 = *(volatile u8 *)(r9 + 1);
    goto block_40380d19;
block_40380ea2: ;
    r12 = *(volatile u32 *)(sp + 12);
    r9 = r2;
    goto block_40380e0c;
block_40380ea9: ;
    r8 = r15 + 1;
    r9 = r15;
    r15 = (r8 >> 0) & 0xffu;
    goto block_40380e4b;
block_40380eb3: ;
    fn___stack_chk_fail();
}
