#include "registers.h"

/* 0x403a1b74  sub_403a1b74 */
void fn_sub_403a1b74(void)
{
    frame_allocate(32);
    r11 = *(volatile u8 *)r2;
    r12 = r3 | r3;
    r10 = 0;
    fn_dwc2_check_iso_in_frame();
    if ((s32)r10 < 0) goto block_403a1c29;
    r8 = *(volatile u8 *)(r2 + 1);
    if (r8 == 0) goto block_403a1bfd;
    r9 = *(volatile u8 *)(r2 + 16);
    if (r9 == 0) goto block_403a1c41;
    r11 = 0;
    r8 = *(volatile u8 *)(r2 + 17);
    *(volatile u8 *)(r2 + 18) = r11;
    if (r8 == 0) goto block_403a1ba7;
    if (r9 != 1) goto block_403a1ba2;
    goto block_403a1c30;
block_403a1ba2: ;
    r8 = 0;
    *(volatile u8 *)(r2 + 17) = r8;
block_403a1ba7: ;
    if (r10 == 0) goto block_403a1bfb;
    r8 = *(volatile u16 *)(r2 + 12);
    r9 = *(volatile u8 *)(r2 + 15);
    r8 = r8 + 3;
    r8 = (r8 >> 2) & 0x7fffu;
    r8 = r8 << 2;
    r8 = r8 + 4;
    r8 = r8 * r9;
    r11 = *(volatile u32 *)(r2 + 8);
    r10 = *(volatile u32 *)(r2 + 4);
    r11 = r11 + r8;
    r3 = *(volatile u8 *)(r11 + 1);
    r8 = *(volatile u8 *)r11;
    r3 = r3 << 8;
    r3 = r3 | r8;
    r12 = r3;
    r11 = r11 + 4;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    r8 = *(volatile u8 *)(r2 + 15);
    r9 = *(volatile u8 *)(r2 + 16);
    r10 = *(volatile u8 *)(r2 + 14);
    r8 = r8 + 1;
    r8 = (s32)r8 % (s32)r10;
    r9 = r9 - 1;
    r12 = *(volatile u32 *)(r2 + 4);
    r11 = *(volatile u8 *)r2;
    *(volatile u8 *)(r2 + 15) = r8;
    *(volatile u8 *)(r2 + 16) = r9;
    r13 = r3;
    r10 = 0;
    fn_dwc2_send_iso_in_frame();
block_403a1bfb: ;
    return;
block_403a1bfd: ;
    r9 = 0x200;
    *(volatile u16 *)(r2 + 16) = r9;
    r9 = 1;
    *(volatile u8 *)(r2 + 1) = r9;
    r9 = 1;
    *(volatile u8 *)(r2 + 15) = r8;
    *(volatile u8 *)(r2 + 18) = r8;
    if (r10 == 0) r9 = r8;
    if (r9 == 0) goto block_403a1bfb;
    if ((s32)r3 < 0) goto block_403a1bfb;
block_403a1c19: ;
    r8 = r8 + 1;
    r8 = (r8 >> 0) & 0xffu;
    *(volatile u8 *)(r2 + 18) = r8;
    if (r8 != 2) goto block_403a1bfb;
    *(volatile u8 *)(r2 + 17) = r8;
    return;
block_403a1c29: ;
    r8 = 0;
    *(volatile u8 *)(r2 + 1) = r8;
    return;
block_403a1c30: ;
    if ((s32)r3 < 0) goto block_403a1bfb;
    r8 = r8 - 1;
    r8 = (r8 >> 0) & 0xffu;
    *(volatile u8 *)(r2 + 17) = r8;
    if (r8 == 0) goto block_403a1ba2;
    goto block_403a1bfb;
block_403a1c41: ;
    if ((s32)r3 < 0) goto block_403a1bfb;
    r8 = 1;
    if (r10 == 0) r8 = r9;
    if (r8 == 0) goto block_403a1bfb;
    r8 = *(volatile u8 *)(r2 + 18);
    if (r8 < 2) goto block_403a1c19;
    return;
}

/* 0x403a1c54  sub_403a1c54 */
void fn_sub_403a1c54(void)
{
    frame_allocate(32);
    r8 = literal_40375764;  /* 0x3fcd3574 */
    r6 = (r2 >> 0) & 0xffffu;
    r8 = *(volatile u32 *)r8;
    if (r8 == 0) goto block_403a1cbe;
    r5 = literal_40375768;  /* 0x3fcd3578 */
    r2 = 0;
    r8 = *(volatile u8 *)r5;
    r7 = literal_40375774;  /* 0x3fcd357c */
    r4 = r2;
    if (r8 == 0) goto block_403a1c8c;
block_403a1c71: ;
    r12 = *(volatile u32 *)(r7 + 4);
    r11 = *(volatile u8 *)r7;
    r13 = r6 | r6;
    r10 = r4;
    fn_dwc2_arm_iso_out_frame();
    r2 = r2 + 1;
    r8 = *(volatile u8 *)r5;
    r2 = (r2 >> 0) & 0xffu;
    r7 = r7 + 8;
    if (r2 < r8) goto block_403a1c71;
block_403a1c8c: ;
    r10 = literal_4037576c;  /* 0x3fcb8500 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r5 = literal_40375770;  /* 0x3fcd3579 */
    r7 = literal_40375778;  /* 0x3fcd35ac */
    r8 = *(volatile u8 *)r5;
    r2 = 0;
    if (r8 == 0) goto block_403a1cb8;
block_403a1ca1: ;
    r10 = r7 | r7;
    r11 = r6 | r6;
    fn_sub_403a1b74();
    r2 = r2 + 1;
    r8 = *(volatile u8 *)r5;
    r2 = (r2 >> 0) & 0xffu;
    r7 = r7 + 20;
    if (r2 < r8) goto block_403a1ca1;
block_403a1cb8: ;
    r10 = literal_4037576c;  /* 0x3fcb8500 */
    fn_vPortExitCritical();
block_403a1cbe: ;
    return;
}

/* 0x403a1cc0  sub_403a1cc0 */
void fn_sub_403a1cc0(void)
{
    frame_allocate(32);
    r6 = literal_40375768;  /* 0x3fcd3578 */
    r8 = *(volatile u8 *)r6;
    if (r8 == 0) goto block_403a1cf2;
    r7 = literal_40375774;  /* 0x3fcd357c */
    r2 = 0;
    goto block_403a1cdc;
block_403a1cd3: ;
    r8 = *(volatile u8 *)r6;
    r7 = r7 + 8;
    if (r2 >= r8) goto block_403a1cf2;
block_403a1cdc: ;
    r11 = *(volatile u8 *)r7;
    r10 = 0;
    r2 = r2 + 1;
    fn_dwc2_is_iso_endpoint();
    r2 = (r2 >> 0) & 0xffu;
    if (r10 == 0) goto block_403a1cd3;
    r2 = 1;
block_403a1cf0: ;
    return;
block_403a1cf2: ;
    r6 = literal_40375770;  /* 0x3fcd3579 */
    r7 = 0;
    r8 = *(volatile u8 *)r6;
    r2 = literal_40375778;  /* 0x3fcd35ac */
    r5 = r7;
    if (r8 != 0) goto block_403a1d0e;
block_403a1d01: ;
    r2 = 0;
    return;
block_403a1d05: ;
    r8 = *(volatile u8 *)r6;
    r2 = r2 + 20;
    if (r7 >= r8) goto block_403a1d01;
block_403a1d0e: ;
    r11 = *(volatile u8 *)r2;
    r10 = r5 | r5;
    r7 = r7 + 1;
    fn_dwc2_is_iso_endpoint();
    r7 = (r7 >> 0) & 0xffu;
    if (r10 == 0) goto block_403a1d05;
    r2 = 1;
    goto block_403a1cf0;
}

/* 0x403a2cf0  sub_403a2cf0 */
void fn_sub_403a2cf0(void)
{
    frame_allocate(32);
    r6 = literal_403757e0;  /* 0x3fcd0ba0 */
    r7 = 0;
block_403a2cf8: ;
    r8 = *(volatile u32 *)r6;
    if ((s32)r7 >= (s32)r8) goto block_403a2d00;
    if (r7 != 6) goto block_403a2d12;
block_403a2d00: ;
    r6 = literal_403746ac;  /* 0x3fcd0040 */
    r7 = 0;
    r5 = r6;
block_403a2d07: ;
    r8 = *(volatile u32 *)(r5 + 120);
    if ((s32)r7 >= (s32)r8) goto block_403a2d10;
    if (r7 != 12) goto block_403a2d25;
block_403a2d10: ;
    return;
block_403a2d12: ;
    r8 = literal_403757dc;  /* 0x3fcd0bb0 */
    r8 = r7 + r8;
    r10 = *(volatile u8 *)r8;
    r7 = r7 + 1;
    fn_sub_403a3e00();
    goto block_403a2cf8;
block_403a2d25: ;
    r10 = *(volatile u8 *)r6;
    r8 = sign_extend(r10, 7);
    if ((s32)r8 < 0) goto block_403a2d31;
    fn_sub_403a3e00();
block_403a2d31: ;
    r7 = r7 + 1;
    r6 = r6 + 10;
    goto block_403a2d07;
}

/* 0x403a2668  sub_403a2668 */
void fn_sub_403a2668(void)
{
    frame_allocate(48);
    r8 = literal_4037497c;  /* 0x3fcd1966 */
    r5 = literal_40374980;  /* 0x3fcb84cc */
    r11 = *(volatile u16 *)r8;
    r10 = *(volatile u32 *)r5;
    *(volatile u32 *)sp = r4;
    *(volatile u32 *)(sp + 12) = r3;
    *(volatile u32 *)(sp + 8) = r2;
    fn_app_403778b8_sub_403778b8();
    *(volatile u32 *)(sp + 4) = r10;
    r4 = 0;
    r3 = 0;
block_403a2688: ;
    r9 = *(volatile u32 *)(sp + 4);
    r8 = r4 + 1;
    if ((s32)r8 < (s32)r9) goto block_403a2691;
block_403a268f: ;
    return;
block_403a2691: ;
    r10 = *(volatile u32 *)r5;
    r10 = r10 + r4;
    r2 = *(volatile u8 *)r10;
    if (r2 < 2) goto block_403a268f;
    r9 = *(volatile u32 *)(sp + 4);
    r8 = r2 + r4;
    if ((s32)r9 < (s32)r8) goto block_403a268f;
    r8 = *(volatile u8 *)(r10 + 1);
    if (r8 != 4) goto block_403a26cd;
    r9 = 8;
    if (r9 >= r2) goto block_403a26cd;
    r8 = *(volatile u8 *)(r10 + 2);
    r9 = *(volatile u32 *)(sp + 8);
    r3 = 0;
    if (r8 != r9) goto block_403a26c5;
    r3 = *(volatile u8 *)(r10 + 3);
    r8 = *(volatile u32 *)(sp + 12);
    r3 = r3 - r8;
    r3 = count_leading_zeroes(r3);
    r3 = r3 >> 5;
block_403a26c5: ;
    r2 = r2 + r4;
    r4 = (r2 >> 0) & 0xffffu;
    goto block_403a2688;
block_403a26cd: ;
    r7 = 0;
    if (r8 != 5) goto block_403a26c5;
    r8 = 6;
    if (r8 >= r2) goto block_403a26c5;
    if (r3 == 0) goto block_403a26c5;
    r8 = *(volatile u32 *)sp;
    r6 = *(volatile u8 *)(r10 + 2);
    if (r8 != 2) goto block_403a26e7;
    goto block_403a275a;
block_403a26e7: ;
    r11 = r8;
    fn_sub_403a379c();
    r8 = *(volatile u32 *)sp;
    if ((r8 & (1u << 0)) != 0) goto block_403a26c5;
    r8 = -1;
    r8 = r6 ^ r8;
    if ((r8 & (1u << 7)) == 0) goto block_403a26c5;
    r8 = *(volatile u32 *)r5;
    r8 = r8 + r4;
    r8 = *(volatile u8 *)(r8 + 3);
    r8 = (r8 >> 0) & 0x3u;
    if (r8 == 0) goto block_403a26c5;
    fn_xPortInIsrContext();
    r10 = literal_40374a64;  /* 0x3fcb84a8 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r10 = r6;
    fn_sub_40377270();
    if (r10 == 0) goto block_403a274e;
    r11 = *(volatile u8 *)(r10 + 9);
    r8 = *(volatile u8 *)(r10 + 6);
    r13 = *(volatile u8 *)(r10 + 7);
    r12 = *(volatile u8 *)(r10 + 8);
    r8 = r11 + r8;
    r8 = r8 - r13;
    r8 = r8 - r12;
    r8 = (r8 >> 0) & 0xffu;
    r13 = 1;
    if (r8 == 0) r13 = r7;
    *(volatile u8 *)(r10 + 11) = r8;
    r11 = r11 - r12;
    r8 = 1;
    if (r11 == 0) r8 = r7;
    r8 = r13 | r8;
    *(volatile u8 *)(r10 + 4) = r7;
    *(volatile u8 *)(r10 + 10) = r12;
    *(volatile u8 *)(r10 + 15) = r8;
    *(volatile u8 *)(r10 + 14) = r7;
block_403a274e: ;
    fn_xPortInIsrContext();
    r10 = literal_40374a64;  /* 0x3fcb84a8 */
block_403a2754: ;
    fn_vPortExitCritical();
    goto block_403a26c5;
block_403a275a: ;
    r8 = sign_extend(r6, 7);
    if ((s32)r8 >= 0) goto block_403a26c5;
    r10 = literal_4037473c;  /* 0x3fcb8490 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r10 = r6 | r6;
    r11 = 0;
    fn_sub_403a1398();
    r10 = literal_4037473c;  /* 0x3fcb8490 */
    goto block_403a2754;
}

/* 0x403a1d28  sub_403a1d28 */
void fn_sub_403a1d28(void)
{
    frame_allocate(96);
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    r6 = literal_40375768;  /* 0x3fcd3578 */
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = *(volatile u8 *)r6;
    memory_barrier();
    *(volatile u32 *)(sp + 60) = r9;
    r9 = (r2 >> 0) & 0xffu;
    r7 = 0;
    *(volatile u32 *)sp = r3;
    *(volatile u32 *)(sp + 4) = r9;
    r5 = r7;
    if (r8 == 0) goto block_403a1d67;
    r4 = *(volatile u32 *)(sp + 4);
block_403a1d4d: ;
    r9 = literal_40375774;  /* 0x3fcd357c */
    r8 = (r7 >> 0) & 0xffffu;
    r8 = r8 * 8u + r9;
    r8 = *(volatile u8 *)r8;
    if (r8 == r4) goto block_403a1d6e;
block_403a1d5c: ;
    r7 = r7 + 1;
    r8 = *(volatile u8 *)r6;
    r9 = (r7 >> 0) & 0xffu;
    if (r9 < r8) goto block_403a1d4d;
block_403a1d67: ;
    r8 = 0;
    *(volatile u32 *)(sp + 28) = r8;
    goto block_403a1f37;
block_403a1d6e: ;
    r11 = r4 | r4;
    r10 = r5 | r5;
    fn_dwc2_is_iso_endpoint();
    if (r10 == 0) goto block_403a1d5c;
    r8 = literal_40375774;  /* 0x3fcd357c */
    *(volatile u32 *)(sp + 28) = r10;
    r8 = r7 * 8u + r8;
    r9 = *(volatile u32 *)(r8 + 4);
    r8 = 0;
    *(volatile u32 *)(sp + 16) = r9;
    *(volatile u32 *)(sp + 52) = r8;
    *(volatile u32 *)(sp + 56) = r8;
    r13 = r9 + 4;
    r9 = r8;
    r8 = *(volatile u32 *)sp;
    r10 = r7 << 3;
    r8 = (r8 >> 3) & 0xffffu;
    r2 = literal_40375780;  /* 0x51eb851f */
    *(volatile u32 *)(sp + 20) = r10;
    r7 = sp + 52;
    r6 = sp + 48;
    *(volatile u32 *)(sp + 24) = r8;
    r3 = -50;
block_403a1da9: ;
    r8 = literal_4037577c;  /* 0x3fcd355c */
    r10 = r9 * 4u + r8;
    memory_barrier();
    r10 = *(volatile u32 *)r10;
    if ((s32)r10 >= 0) goto block_403a1eb4;
    r11 = (r10 >> 0) & 0x3ffu;
    r10 = (r10 >> 16) & 0x3ffu;
    r11 = r11 - 512;
    r10 = r10 - 512;
    r11 = sign_extend(r11, 15);
    r10 = sign_extend(r10, 15);
    r8 = *(volatile u32 *)(sp + 24);
    *(volatile u16 *)r6 = r11;
    *(volatile u16 *)(r6 + 2) = r10;
    if (r8 == 0) goto block_403a1e51;
    r8 = *(volatile u32 *)sp;
    r14 = 0;
    r12 = (r8 >> 3) & 0xffffu;
    r11 = r11 - 100;
    r12 = r12 << 3;
    r15 = 1;
    r10 = r10 - 100;
    if (r11 != 0) r15 = r14;
    r12 = r12 - 8;
    r11 = 1;
    if (r10 != 0) r11 = r14;
    r4 = literal_40374f8c;  /* 0xffff8000 */
    r10 = r12 >> 3;
    r5 = literal_40374f88;  /* 0x00007fff */
    r15 = r15 & r11;
    r10 = r10 + 1;
    r11 = r13;
    *(volatile u32 *)(sp + 8) = r13;
    *(volatile u32 *)(sp + 12) = r9;
    loop_remaining = r10; do {
        r12 = *(volatile u16 *)r11;
        r8 = sign_extend(r12, 15);
        r9 = (r8 >> 31) & 0x1u;
        r9 = r9 + r9;
        r13 = r7 + r9;
        r8 = int_abs(r8);
        r14 = *(volatile u16 *)r13;
        r8 = (r8 >> 0) & 0xffffu;
        if (r14 >= r8) goto block_403a1e24;
        *(volatile u16 *)r13 = r8;
    block_403a1e24: ;
        if (r15 != 0) goto block_403a1e4b;
        r9 = r6 + r9;
        r9 = *(volatile u16 *)r9;
        r8 = 50;
        r9 = multiply_i16(r9, r12);
        if ((s32)r9 < 0) r8 = r3;
        r9 = r9 + r8;
        r8 = signed_high_product(r9, r2);
        r9 = (s32)r9 >> 31;
        r8 = (s32)r8 >> 5;
        r8 = r8 - r9;
        r8 = signed_max(r8, r4);
        r8 = signed_min(r8, r5);
        *(volatile u16 *)r11 = r8;
    block_403a1e4b: ;
        r11 = r11 + 8;
    } while (--loop_remaining != 0);
block_403a1e4d: ;
    r13 = *(volatile u32 *)(sp + 8);
    r9 = *(volatile u32 *)(sp + 12);
block_403a1e51: ;
    r10 = r9 + 1;
    r13 = r13 + 2;
    r7 = r7 + 4;
    r9 = 1;
    if (r10 == 2) goto block_403a1e5f;
    goto block_403a1da9;
block_403a1e5f: ;
    r7 = literal_4037576c;  /* 0x3fcb8500 */
    r11 = -1;
    r10 = r7;
    fn_xPortEnterCriticalTimeout();
    r8 = literal_40375784;  /* 0x3fcd3554 */
    r9 = *(volatile u16 *)(sp + 52);
    r10 = *(volatile u16 *)r8;
    if (r10 >= r9) goto block_403a1e78;
    *(volatile u16 *)r8 = r9;
block_403a1e78: ;
    r9 = *(volatile u16 *)(sp + 54);
    r10 = *(volatile u16 *)(r8 + 2);
    if (r10 >= r9) goto block_403a1e84;
    *(volatile u16 *)(r8 + 2) = r9;
block_403a1e84: ;
    r9 = *(volatile u16 *)(sp + 56);
    r10 = *(volatile u16 *)(r8 + 4);
    if (r10 >= r9) goto block_403a1e90;
    *(volatile u16 *)(r8 + 4) = r9;
block_403a1e90: ;
    r9 = *(volatile u16 *)(sp + 58);
    r10 = *(volatile u16 *)(r8 + 6);
    if (r10 >= r9) goto block_403a1e9c;
    goto block_403a1f82;
block_403a1e9c: ;
    r8 = literal_40375788;  /* 0x3fcd3550 */
    r9 = 1;
    *(volatile u8 *)r8 = r9;
    r10 = r7;
    fn_vPortExitCritical();
    r8 = literal_40375774;  /* 0x3fcd357c */
    r9 = *(volatile u32 *)(sp + 20);
    r8 = r8 + r9;
    r8 = *(volatile u32 *)(r8 + 4);
    *(volatile u32 *)(sp + 16) = r8;
block_403a1eb4: ;
    r6 = literal_4037578c;  /* 0x3fcd3564 */
    r8 = 0;
    r10 = *(volatile u32 *)r6;
    r7 = r8;
    *(volatile u32 *)(sp + 44) = r8;
    r8 = *(volatile u32 *)(sp + 4);
    r11 = r10 + 0x200;
    r3 = *(volatile u16 *)sp;
    r5 = *(volatile u32 *)(sp + 16);
    *(volatile u8 *)(r11 + 10) = r8;
    r9 = 200;
    r8 = 0x20c;
    r4 = 0x20a;
block_403a1ed5: ;
    r2 = unsigned_min(r3, r9);
    r3 = r3 - r2;
    r14 = r2 + 2;
    r3 = (r3 >> 0) & 0xffffu;
    r10 = r10 + r8;
    r14 = (r14 >> 0) & 0xffffu;
    if (r3 != 0) goto block_403a1f4b;
    r8 = -128;
    r9 = r5;
    r7 = r7 | r8;
    *(volatile u8 *)(r11 + 11) = r7;
    r12 = r2;
    r11 = r9;
    r5 = r14;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    r10 = *(volatile u32 *)r6;
    r13 = 0x20a;
    r15 = sp + 44;
    r14 = r5;
    r13 = r10 + r13;
    r12 = r3;
    r11 = 88;
    fn_link_send_from_isr();
    if (r10 != 0) goto block_403a1f20;
block_403a1f14: ;
    r9 = literal_40375790;  /* 0x3fcd3568 */
    r8 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    *(volatile u32 *)r9 = r8;
block_403a1f20: ;
    r8 = *(volatile u32 *)(sp + 44);
    if (r8 != 0) goto block_403a1f88;
block_403a1f25: ;
    r8 = literal_40375774;  /* 0x3fcd357c */
    r9 = *(volatile u32 *)(sp + 20);
    r11 = *(volatile u32 *)(sp + 4);
    r8 = r8 + r9;
    r12 = *(volatile u32 *)(r8 + 4);
    r13 = -1;
    r10 = 0;
    fn_dwc2_arm_iso_out_frame();
block_403a1f37: ;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 60);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_403a1f91;
    r2 = *(volatile u32 *)(sp + 28);
    return;
block_403a1f4b: ;
    *(volatile u8 *)(r11 + 11) = r7;
    r12 = r2 | r2;
    r11 = r5 | r5;
    *(volatile u32 *)sp = r14;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    r10 = *(volatile u32 *)r6;
    r14 = *(volatile u32 *)sp;
    r15 = sp + 44;
    r13 = r10 + r4;
    r12 = 0;
    r11 = 88;
    fn_link_send_from_isr();
    r5 = r5 + r2;
    r9 = 200;
    r8 = 0x20c;
    if (r10 == 0) goto block_403a1f14;
    r10 = *(volatile u32 *)r6;
    r7 = r7 + 1;
    r11 = r10 + 0x200;
    goto block_403a1ed5;
block_403a1f82: ;
    *(volatile u16 *)(r8 + 6) = r9;
    goto block_403a1e9c;
block_403a1f88: ;
    fn__frxt_setup_switch();
    goto block_403a1f25;
block_403a1f91: ;
    fn___stack_chk_fail();
}

/* 0x403a2d38  sub_403a2d38 */
void fn_sub_403a2d38(void)
{
    frame_allocate(80);
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    r7 = sp + 44;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r3 = sp + 28;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    r11 = 0;
    r12 = 16;
    r10 = r3;
    *(volatile u32 *)sp = r2;
    r8 = literal_403744bc;  /* rom_memset */
    invoke(r8);
    r11 = literal_403747c0;  /* 0x3fccbafc */
    r6 = r4;
    memory_barrier();
    r8 = *(volatile u32 *)r11;
    r2 = r5;
    r10 = 0;
    if (r8 == 0) goto block_403a2daa;
    r12 = literal_40374700;  /* 0x3fcb7668 */
    memory_barrier();
    r8 = *(volatile u32 *)(r12 + 0x3f0);
    memory_barrier();
    r9 = *(volatile u32 *)(r12 + 0x3f4);
    r8 = r8 | r9;
    if (r8 == 0) goto block_403a2daa;
    memory_barrier();
    r8 = *(volatile u32 *)(r12 + 0x3f0);
    memory_barrier();
    r9 = *(volatile u32 *)(r12 + 0x3f4);
    memory_barrier();
    r12 = *(volatile u32 *)r11;
    r11 = r5 - r9;
    if (r4 >= r8) goto block_403a2d99;
    r11 = r11 - 1;
block_403a2d99: ;
    r9 = 0;
    r8 = r6 - r8;
    r10 = 1;
    if ((s32)r9 < (s32)r11) goto block_403a2daa;
    if (r11 != 0) goto block_403a2da8;
    if (r12 < r8) goto block_403a2daa;
block_403a2da8: ;
    r10 = 0;
block_403a2daa: ;
    r8 = -1;
    r10 = r10 ^ r8;
    r5 = 0;
    r12 = (r10 >> 0) & 0x1u;
block_403a2db4: ;
    r8 = literal_40374700;  /* 0x3fcb7668 */
    r9 = 0x3f0;
    r9 = r5 * 4u + r9;
    r9 = r8 + r9;
    r8 = r5 * 8u + r8;
    r8 = r8 + 0x400;
    memory_barrier();
    r4 = *(volatile u32 *)(r9 + 8);
    r10 = literal_403747c4;  /* 0x3fcb7670 */
    memory_barrier();
    r9 = *(volatile u32 *)(r8 + 12);
    memory_barrier();
    r8 = *(volatile u32 *)(r8 + 8);
    r11 = r5;
    *(volatile u32 *)(sp + 8) = r8;
    *(volatile u32 *)(sp + 12) = r9;
    *(volatile u32 *)(sp + 4) = r12;
    fn_sub_4039aa34();
    r11 = literal_40374870;  /* 0x3fcb7660 */
    r12 = *(volatile u32 *)(sp + 4);
    memory_barrier();
    r15 = *(volatile u32 *)r11;
    r8 = r6;
    r9 = r2;
    if (r10 != 0) goto block_403a2dfb;
    r8 = *(volatile u32 *)(sp + 8);
    r9 = *(volatile u32 *)(sp + 12);
    r10 = r4;
block_403a2dfb: ;
    r11 = r8 | r9;
    r14 = count_leading_zeroes(r11);
    r14 = r14 >> 5;
    if (r11 == 0) goto block_403a2efa;
    r11 = 1;
    if (r15 != 0) r11 = r14;
    if (r11 != 0) goto block_403a2efa;
    r11 = r2 - r9;
    if (r6 >= r8) goto block_403a2e17;
    r11 = r11 - 1;
block_403a2e17: ;
    r14 = r6 - r8;
    if (r11 != 0) goto block_403a2efa;
    if (r15 >= r14) goto block_403a2e23;
    goto block_403a2efa;
block_403a2e23: ;
    r14 = r10;
block_403a2e25: ;
    r11 = (r5 >> 0) & 0xffffu;
    r11 = r11 * 4u + r3;
    *(volatile u32 *)r11 = r14;
    r11 = literal_40374700;  /* 0x3fcb7668 */
    r14 = 0x3f0;
    r14 = r5 * 4u + r14;
    r14 = r11 + r14;
    r11 = r5 * 8u + r11;
    memory_barrier();
    *(volatile u32 *)(r14 + 8) = r10;
    r11 = r11 + 0x400;
    memory_barrier();
    *(volatile u32 *)(r11 + 8) = r8;
    memory_barrier();
    *(volatile u32 *)(r11 + 12) = r9;
    r5 = r5 + 1;
    if (r5 == 4) goto block_403a2e55;
    goto block_403a2db4;
block_403a2e55: ;
    r2 = *(volatile u32 *)r3;
    r5 = *(volatile u32 *)(r3 + 4);
    r10 = int_abs(r2);
    r8 = int_abs(r5);
    r4 = -1;
    r10 = unsigned_max(r10, r8);
    r4 = (r4 >> 17) & 0x7fffu;
    r6 = r2;
    if (r4 >= r10) goto block_403a2ebc;
    r11 = 254;
    r11 = r11 + 0x7f00;
    r10 = r10 + r11;
    r12 = r4;
    r13 = 0;
    r11 = r10 < r11;
    r8 = literal_40374650;  /* rom___divdi3 */
    invoke(r8);
    r12 = r10;
    r13 = r11;
    *(volatile u32 *)(sp + 8) = r10;
    *(volatile u32 *)(sp + 4) = r11;
    r10 = r2;
    r11 = (s32)r2 >> 31;
    r8 = literal_40374650;  /* rom___divdi3 */
    invoke(r8);
    r12 = *(volatile u32 *)(sp + 8);
    r13 = *(volatile u32 *)(sp + 4);
    r6 = r10;
    r11 = (s32)r5 >> 31;
    r10 = r5;
    r8 = literal_40374650;  /* rom___divdi3 */
    invoke(r8);
    if (r2 == 0) goto block_403a2eb0;
    if (r6 != 0) goto block_403a2eb0;
    r6 = -1;
    if ((s32)r2 < 1) goto block_403a2eb0;
    r6 = 1;
block_403a2eb0: ;
    if (r10 != 0) goto block_403a2f04;
    if (r5 == 0) goto block_403a2f04;
    if ((s32)r5 < 1) goto block_403a2eff;
    r5 = 1;
block_403a2ebc: ;
    r9 = literal_4037486c;  /* 0x3fccbaf8 */
    r14 = *(volatile u32 *)(r3 + 12);
    memory_barrier();
    r15 = *(volatile u8 *)r9;
    r13 = *(volatile u32 *)(r3 + 8);
    r9 = 1;
    r9 = r9 - 32768;
    r14 = signed_max(r14, r9);
    r13 = signed_max(r13, r9);
    r10 = *(volatile u32 *)sp;
    r15 = (r15 >> 0) & 0xffu;
    r14 = signed_min(r14, r4);
    r13 = signed_min(r13, r4);
    r12 = r5;
    r11 = r6;
    fn_leaf_4039c30c_set_vector();
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_403a2f09;
    fn___stack_chk_fail();
block_403a2efa: ;
    r14 = 0;
    goto block_403a2e25;
block_403a2eff: ;
    r5 = -1;
    goto block_403a2ebc;
block_403a2f04: ;
    r5 = r10;
    goto block_403a2ebc;
block_403a2f09: ;
    return;
}

/* 0x403a2778  sub_403a2778 */
void fn_sub_403a2778(void)
{
    frame_allocate(80);
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    *(volatile u32 *)(sp + 20) = r3;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = literal_4037471c;  /* 0x3fcd00e5 */
    memory_barrier();
    *(volatile u32 *)(sp + 44) = r9;
    r9 = 1;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    fn_sub_40377f68();
    r11 = literal_403757b8;  /* 0x3fcd00e6 */
    r10 = literal_403757bc;  /* 0x3fcc7edc */
    r12 = 0x100;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    r8 = literal_40374980;  /* 0x3fcb84cc */
    r6 = 0;
    r7 = *(volatile u32 *)r8;
    r8 = literal_4037497c;  /* 0x3fcd1966 */
    r4 = 0;
    r8 = *(volatile u16 *)r8;
    *(volatile u32 *)(sp + 24) = r8;
block_403a27b9: ;
    r11 = r6;
    r10 = r2;
    fn_leaf_40388164_bit_in_set();
    if (r10 == 0) goto block_403a27e8;
    r8 = literal_403757bc;  /* 0x3fcc7edc */
    r11 = *(volatile u32 *)(sp + 24);
    r8 = r8 + r6;
    r10 = r7;
    r3 = *(volatile u8 *)r8;
    fn_app_403778b8_sub_403778b8();
    r12 = 0;
    r8 = 0;
    r13 = 0;
    r15 = (r6 >> 0) & 0xffu;
block_403a27da: ;
    r9 = r12 + 1;
    if ((s32)r9 >= (s32)r10) goto block_403a27e2;
    goto block_403a287e;
block_403a27e2: ;
    r13 = r13 | r4;
    r4 = (r13 >> 0) & 0xffffu;
block_403a27e8: ;
    r6 = r6 + 1;
    if (r6 != 0x100) goto block_403a27b9;
    r12 = 6;
    r11 = 0;
    r10 = sp + 38;
    r8 = literal_403744bc;  /* rom_memset */
    invoke(r8);
    r10 = literal_4037473c;  /* 0x3fcb8490 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r5 = 0;
    r3 = 0;
    r7 = 0;
block_403a280b: ;
    r8 = literal_403746a0;  /* 0x3fcd0ce4 */
    r9 = *(volatile u32 *)r8;
    if ((s32)r5 >= (s32)r9) goto block_403a2819;
    if (r5 == 6) goto block_403a2819;
    goto block_403a28eb;
block_403a2819: ;
    r5 = 1;
    r6 = -128;
block_403a281f: ;
    if ((r4 & (1u << (r5 & 31u))) == 0) goto block_403a2844;
    if ((r3 & (1u << (r5 & 31u))) != 0) goto block_403a2844;
    r10 = r5 | r6;
    r10 = (r10 >> 0) & 0xffu;
    fn_sub_403a1970();
    if (r10 == 0) goto block_403a2844;
    r10 = r5;
    fn_invoke_403787ac();
    r9 = 1;
    set_left_shift(r5);
    r9 = r9 << shift_amount;
    r9 = r3 | r9;
    r3 = (r9 >> 0) & 0xffffu;
block_403a2844: ;
    r5 = r5 + 1;
    if (r5 != 16) goto block_403a281f;
    r10 = literal_4037473c;  /* 0x3fcb8490 */
    r5 = 0;
    fn_vPortExitCritical();
    r10 = r3;
    fn_sub_403a122c();
    fn_esp_timer_get_time();
    *(volatile u32 *)(sp + 24) = r10;
    r10 = literal_4037473c;  /* 0x3fcb8490 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r3 = 0;
block_403a2865: ;
    r8 = literal_403746a0;  /* 0x3fcd0ce4 */
    r9 = *(volatile u32 *)r8;
    if ((s32)r5 >= (s32)r9) goto block_403a2876;
    if (r5 == 6) goto block_403a2876;
    if (r3 == 12) goto block_403a2876;
    goto block_403a294c;
block_403a2876: ;
    r9 = literal_403757c0;  /* 0x3fcc7bb8 */
    r5 = 1;
    goto block_403a29e0;
block_403a287e: ;
    r11 = r7 + r12;
    r9 = *(volatile u8 *)r11;
    if (r9 >= 2) goto block_403a2889;
    goto block_403a27e2;
block_403a2889: ;
    r14 = r9 + r12;
    if ((s32)r10 >= (s32)r14) goto block_403a2891;
    goto block_403a27e2;
block_403a2891: ;
    r14 = *(volatile u8 *)(r11 + 1);
    if (r14 != 4) goto block_403a28b8;
    r5 = 8;
    if (r5 >= r9) goto block_403a28b8;
    r14 = *(volatile u8 *)(r11 + 2);
    r8 = 0;
    if (r14 != r15) goto block_403a28b0;
    r8 = *(volatile u8 *)(r11 + 3);
    r8 = r8 - r3;
    r8 = count_leading_zeroes(r8);
    r8 = r8 >> 5;
block_403a28b0: ;
    r9 = r9 + r12;
    r12 = (r9 >> 0) & 0xffffu;
    goto block_403a27da;
block_403a28b8: ;
    if (r14 != 5) goto block_403a28b0;
    r11 = 6;
    if (r11 >= r9) goto block_403a28b0;
    if (r8 == 0) goto block_403a28b0;
    r14 = r7 + r12;
    r11 = *(volatile u8 *)(r14 + 2);
    r5 = sign_extend(r11, 7);
    if ((s32)r5 >= 0) goto block_403a28b0;
    r14 = *(volatile u8 *)(r14 + 3);
    r14 = (r14 >> 0) & 0x3u;
    if (r14 == 0) goto block_403a28b0;
    r11 = (r11 >> 0) & 0xfu;
    if (r11 == 0) goto block_403a28b0;
    r14 = 1;
    set_left_shift(r11);
    r11 = r14 << shift_amount;
    r13 = r13 | r11;
    goto block_403a28b0;
block_403a28eb: ;
    r9 = literal_40374a58;  /* 0x3fcd0cc0 */
    r10 = r2;
    r9 = r5 + r9;
    r11 = *(volatile u8 *)r9;
    fn_leaf_40388164_bit_in_set();
    r6 = r10;
    if (r10 == 0) goto block_403a2947;
    r10 = literal_403746a8;  /* 0x3fcd0cba */
    r8 = sp + 38;
    r10 = r5 + r10;
    r10 = *(volatile u8 *)r10;
    r11 = r8 + r5;
    *(volatile u8 *)r11 = r10;
    r10 = r5;
    fn_report_slot_context();
    if (r10 == 0) goto block_403a2940;
    r7 = *(volatile u8 *)(r10 + 60);
    r11 = 0;
    memory_barrier();
    *(volatile u8 *)(r10 + 79) = r11;
    r10 = r7;
    fn_sub_403a1970();
    if (r10 == 0) goto block_403a2940;
    r7 = (r7 >> 0) & 0xfu;
    *(volatile u32 *)(sp + 24) = r10;
    r10 = r7;
    fn_invoke_403787ac();
    r9 = 1;
    set_left_shift(r7);
    r9 = r9 << shift_amount;
    r9 = r3 | r9;
    r6 = *(volatile u32 *)(sp + 24);
    r3 = (r9 >> 0) & 0xffffu;
block_403a2940: ;
    r5 = r5 + 1;
    r7 = r6;
    goto block_403a280b;
block_403a2947: ;
    r6 = r7;
    goto block_403a2940;
block_403a294c: ;
    r8 = literal_40374a58;  /* 0x3fcd0cc0 */
    r10 = r2 | r2;
    r9 = r5 + r8;
    r11 = *(volatile u8 *)r9;
    fn_leaf_40388164_bit_in_set();
    if (r10 == 0) goto block_403a29a0;
    r10 = r5;
    fn_report_slot_context();
    if (r10 == 0) goto block_403a29a0;
    r9 = (r3 >> 0) & 0xffffu;
    r11 = r9 << 5;
    r11 = r11 + r9;
    r11 = r11 * 2u + r9;
    r9 = literal_403757c0;  /* 0x3fcc7bb8 */
    r13 = r11 + 1;
    r12 = r11 + 2;
    r10 = *(volatile u8 *)(r10 + 60);
    r11 = r11 + 3;
    r13 = r9 + r13;
    r12 = r9 + r12;
    r11 = r9 + r11;
    fn_sub_403a19d0();
    if (r10 == 0) goto block_403a29a0;
    r10 = r3 << 5;
    r10 = r10 + r3;
    r9 = literal_403757c0;  /* 0x3fcc7bb8 */
    r10 = r10 * 2u + r3;
    r9 = r9 + r10;
    r10 = literal_403746a8;  /* 0x3fcd0cba */
    r3 = r3 + 1;
    r10 = r5 + r10;
    r10 = *(volatile u8 *)r10;
    *(volatile u8 *)r9 = r10;
block_403a29a0: ;
    r5 = r5 + 1;
    goto block_403a2865;
block_403a29a5: ;
    if ((r4 & (1u << (r5 & 31u))) == 0) goto block_403a29dd;
    r6 = r3 << 5;
    r14 = -128;
    r6 = r6 + r3;
    r6 = r6 * 2u + r3;
    r14 = r5 | r14;
    r14 = (r14 >> 0) & 0xffu;
    r13 = r6 + 1;
    r12 = r6 + 2;
    r11 = r6 + 3;
    r13 = r9 + r13;
    r12 = r9 + r12;
    r11 = r9 + r11;
    r10 = r14;
    *(volatile u32 *)(sp + 28) = r14;
    fn_sub_403a19d0();
    r9 = literal_403757c0;  /* 0x3fcc7bb8 */
    if (r10 == 0) goto block_403a29dd;
    r14 = *(volatile u32 *)(sp + 28);
    r6 = r9 + r6;
    *(volatile u8 *)r6 = r14;
    r3 = r3 + 1;
block_403a29dd: ;
    r5 = r5 + 1;
block_403a29e0: ;
    r11 = r5 - 16;
    r10 = 0;
    r6 = 1;
    if (r11 == 0) r6 = r10;
    r8 = 1;
    r11 = r3 - 12;
    if (r11 != 0) r10 = r8;
    r6 = r6 & r10;
    if (r6 != 0) goto block_403a29a5;
    r10 = literal_4037473c;  /* 0x3fcb8490 */
    fn_vPortExitCritical();
    r8 = literal_40374684;  /* 0x3fcc9a78 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if ((r8 & (1u << 9)) == 0) goto block_403a2a18;
    r4 = literal_403757c0;  /* 0x3fcc7bb8 */
    r5 = 0;
block_403a2a10: ;
    r9 = 1;
    if ((s32)r5 >= (s32)r3) goto block_403a2a18;
    goto block_403a2ba4;
block_403a2a18: ;
    r5 = literal_403757b8;  /* 0x3fcd00e6 */
    r4 = 0;
block_403a2a1d: ;
    r11 = r4 | r4;
    r10 = r2 | r2;
    fn_leaf_40388164_bit_in_set();
    if (r10 == 0) goto block_403a2a43;
    r8 = *(volatile u32 *)(sp + 20);
    r12 = 0;
    r8 = r8 + r4;
    r9 = *(volatile u8 *)r8;
    r8 = r4 + r5;
    *(volatile u8 *)r8 = r9;
    r8 = literal_403757bc;  /* 0x3fcc7edc */
    r10 = r4;
    r8 = r4 + r8;
    r11 = *(volatile u8 *)r8;
    fn_sub_403a2668();
block_403a2a43: ;
    r4 = r4 + 1;
    if (r4 != 0x100) goto block_403a2a1d;
    r5 = 0;
block_403a2a4a: ;
    r11 = r5 | r5;
    r10 = r2 | r2;
    fn_leaf_40388164_bit_in_set();
    if (r10 == 0) goto block_403a2a63;
    r8 = *(volatile u32 *)(sp + 20);
    r12 = 0;
    r8 = r8 + r5;
    r11 = *(volatile u8 *)r8;
    r10 = r5;
    fn_sub_403a2668();
block_403a2a63: ;
    r5 = r5 + 1;
    if (r5 != 0x100) goto block_403a2a4a;
    r5 = 0;
block_403a2a6a: ;
    r11 = r5 | r5;
    r10 = r2 | r2;
    fn_leaf_40388164_bit_in_set();
    if (r10 == 0) goto block_403a2a84;
    r8 = *(volatile u32 *)(sp + 20);
    r12 = 1;
    r8 = r8 + r5;
    r11 = *(volatile u8 *)r8;
    r10 = r5;
    fn_sub_403a2668();
block_403a2a84: ;
    r5 = r5 + 1;
    if (r5 != 0x100) goto block_403a2a6a;
    r10 = 0;
    r8 = literal_403757c4;  /* sub_4203f588 */
    invoke(r8);
    r10 = r2;
    r8 = literal_403757c8;  /* device_configure_control_relay */
    invoke(r8);
    if (r7 == 0) goto block_403a2ac7;
    r8 = literal_403746a0;  /* 0x3fcd0ce4 */
    r5 = 0;
    r4 = *(volatile u32 *)r8;
    r3 = 0;
    r7 = 0;
block_403a2aa6: ;
    if ((s32)r7 >= (s32)r4) goto block_403a2aaf;
    if (r7 == 6) goto block_403a2aaf;
    goto block_403a2bd5;
block_403a2aaf: ;
    if (r3 == 0) goto block_403a2c19;
    r11 = 1;
    r10 = 0;
    r8 = literal_403757cc;  /* sub_420427cc */
    invoke(r8);
block_403a2abc: ;
    if (r5 == 0) goto block_403a2ac7;
    fn_status_signal_change();
    r8 = literal_403757d0;  /* sub_4203c618 */
    invoke(r8);
block_403a2ac7: ;
    r7 = 0;
block_403a2ac9: ;
    r11 = r7;
    r10 = r2;
    fn_leaf_40388164_bit_in_set();
    if (r10 == 0) goto block_403a2ae0;
    r8 = *(volatile u32 *)(sp + 20);
    r12 = 2;
    r8 = r8 + r7;
    r11 = *(volatile u8 *)r8;
    r10 = r7;
    fn_sub_403a2668();
block_403a2ae0: ;
    r7 = r7 + 1;
    if (r7 != 0x100) goto block_403a2ac9;
    fn_esp_timer_get_time();
    r7 = r10 | r10;
    r10 = literal_4037473c;  /* 0x3fcb8490 */
    r5 = r11;
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r4 = 0;
block_403a2af8: ;
    r8 = literal_403746a0;  /* 0x3fcd0ce4 */
    r8 = *(volatile u32 *)r8;
    if ((s32)r4 >= (s32)r8) goto block_403a2b08;
    r3 = 1;
    if (r4 == 6) goto block_403a2b08;
    goto block_403a2c2f;
block_403a2b08: ;
    r11 = literal_40374664;  /* 0x3fcd1c90 */
    r12 = 1;
    r15 = 0x420;
    r14 = 6;
    loop_remaining = r14; do {
        r10 = *(volatile u8 *)(r11 + 66);
        if (r10 != 0) goto block_403a2b65;
        r9 = *(volatile u8 *)(r11 + 65);
        r8 = *(volatile u8 *)(r11 + 60);
        r9 = (r9 >> 0) & 0xfu;
        r8 = (r8 >> 0) & 0xfu;
        r13 = r10 | r10;
        r7 = r10 | r10;
        if (r9 != 0) r7 = r12;
        if (r8 != 0) r13 = r12;
        r13 = r13 & r7;
        r7 = r9 - r8;
        if (r7 != 0) r10 = r12;
        r10 = r10 & r13;
        if (r10 == 0) goto block_403a2b65;
        r7 = literal_403746bc;  /* 0x3fcc9538 */
        r13 = *(volatile u16 *)r7;
        if ((r13 & (1u << (r9 & 31u))) == 0) goto block_403a2b65;
        r6 = literal_403746b8;  /* 0x3fcc953a */
        r9 = r6 + r9;
        r9 = *(volatile u8 *)r9;
        r6 = r6 + r8;
        set_left_shift(r8);
        r8 = r12 << shift_amount;
        r13 = r13 | r8;
        *(volatile u8 *)r6 = r9;
        *(volatile u16 *)r7 = r13;
        r6 = r10;
    block_403a2b65: ;
        r11 = r11 + r15;
    } while (--loop_remaining != 0);
block_403a2b67: ;
    fn_sub_403a128c();
    r10 = literal_4037473c;  /* 0x3fcb8490 */
    fn_vPortExitCritical();
    if (r6 == 0) goto block_403a2b80;
    r8 = literal_40374818;  /* 0x3fcc93b1 */
    r9 = 1;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    fn_link_kick_fast_tx();
block_403a2b80: ;
    fn_sub_403a2cf0();
    r8 = literal_4037471c;  /* 0x3fcd00e5 */
    r9 = 0;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 44);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_403a2ba1;
    goto block_403a2ced;
block_403a2ba1: ;
    fn___stack_chk_fail();
block_403a2ba4: ;
    r10 = *(volatile u8 *)(r4 + 2);
    r13 = 0;
    r12 = *(volatile u8 *)(r4 + 1);
    r11 = *(volatile u8 *)r4;
    if (r10 == 0) r13 = r9;
    *(volatile u32 *)(sp + 4) = r10;
    r14 = *(volatile u32 *)(sp + 24);
    r10 = r4 + 3;
    r13 = r13 + r13;
    *(volatile u32 *)sp = r10;
    r13 = r13 | r12;
    *(volatile u32 *)(sp + 8) = r9;
    r15 = 1;
    r12 = 1;
    r11 = (r11 >> 0) & 0xfu;
    r10 = 9;
    fn_sub_4037ce4c();
    r5 = r5 + 1;
    r4 = r4 + 67;
    goto block_403a2a10;
block_403a2bd5: ;
    r8 = literal_40374a58;  /* 0x3fcd0cc0 */
    r10 = r2 | r2;
    r8 = r7 + r8;
    r11 = *(volatile u8 *)r8;
    fn_leaf_40388164_bit_in_set();
    r9 = 0;
    r13 = sp + 38;
    if (r10 == 0) goto block_403a2c14;
    r10 = literal_403746a8;  /* 0x3fcd0cba */
    r8 = r13 + r7;
    r10 = r7 + r10;
    r11 = *(volatile u8 *)r10;
    r8 = *(volatile u8 *)r8;
    r10 = 1;
    r14 = 1;
    if (r8 != 0) r10 = r9;
    if (r11 != 0) r14 = r9;
    r10 = r10 ^ r14;
    r3 = r3 | r10;
    r8 = r8 - r11;
    r10 = 1;
    if (r8 == 0) r10 = r9;
    r5 = r5 | r10;
block_403a2c14: ;
    r7 = r7 + 1;
    goto block_403a2aa6;
block_403a2c19: ;
    if (r5 == 0) goto block_403a2c21;
    r8 = literal_403757d4;  /* sub_42012b40 */
    invoke(r8);
block_403a2c21: ;
    r8 = literal_40374700;  /* 0x3fcb7668 */
    r10 = *(volatile u32 *)r8;
    r8 = literal_403757d8;  /* sub_4203d350 */
    invoke(r8);
    goto block_403a2abc;
block_403a2c2f: ;
    r10 = literal_40374a58;  /* 0x3fcd0cc0 */
    r10 = r4 + r10;
    r11 = *(volatile u8 *)r10;
    r10 = r2 | r2;
    fn_leaf_40388164_bit_in_set();
    if (r10 == 0) goto block_403a2ce8;
    r10 = sp + 38;
    r10 = r10 + r4;
    r11 = *(volatile u8 *)r10;
    r10 = literal_403746a8;  /* 0x3fcd0cba */
    r8 = 0;
    r10 = r4 + r10;
    r10 = *(volatile u8 *)r10;
    r11 = (r11 >> 0) & 0xfu;
    r10 = (r10 >> 0) & 0xfu;
    r13 = r8;
    r14 = r8;
    if (r10 != 0) r14 = r3;
    if (r11 != 0) r13 = r3;
    r13 = r13 & r14;
    r14 = r11 - r10;
    if (r14 != 0) r8 = r3;
    r8 = r8 & r13;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_403a2c99;
    r14 = literal_403746bc;  /* 0x3fcc9538 */
    r13 = *(volatile u16 *)r14;
    if ((r13 & (1u << (r11 & 31u))) == 0) goto block_403a2c99;
    r15 = literal_403746b8;  /* 0x3fcc953a */
    r11 = r15 + r11;
    r6 = *(volatile u8 *)r11;
    r11 = r15 + r10;
    set_left_shift(r10);
    r10 = r3 << shift_amount;
    r13 = r13 | r10;
    *(volatile u8 *)r11 = r6;
    *(volatile u16 *)r14 = r13;
    r6 = r8;
block_403a2c99: ;
    r10 = r4 | r4;
    fn_report_slot_context();
    r3 = r10;
    if (r10 == 0) goto block_403a2ce8;
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)(r10 + 78) = r8;
    memory_barrier();
    *(volatile u8 *)(r10 + 79) = r8;
    r10 = *(volatile u8 *)(r10 + 60);
    fn_app_403771d0_endpoint_enabled();
    r8 = literal_40374714;  /* 0x3fcc9a61 */
    memory_barrier();
    *(volatile u8 *)(r3 + 80) = r10;
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_403a2ce8;
    r8 = r3 + 0x200;
    r10 = *(volatile u8 *)(r8 + 252);
    if (r10 != 0) goto block_403a2ce8;
    r8 = *(volatile u8 *)(r8 + 248);
    if (r8 == 0) goto block_403a2ce8;
    r14 = r7;
    r15 = r5;
    r12 = r7;
    r13 = r5;
    r11 = r3;
    r10 = r4;
    fn_sub_4037c630();
block_403a2ce8: ;
    r4 = r4 + 1;
    goto block_403a2af8;
block_403a2ced: ;
    return;
}
