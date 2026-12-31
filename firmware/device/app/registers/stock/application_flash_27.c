#include "registers.h"

/* 0x420398f4  sub_420398f4 */
void fn_sub_420398f4(void)
{
    frame_allocate(32);
    r11 = literal_4202e6f8;  /* 0x3fcd1c90 */
    r12 = r2;
    r13 = r3;
    r9 = 0;
    r10 = 6;
    loop_remaining = r10; do {
        r8 = r9 << 5;
        r8 = r8 + r9;
        r8 = r8 << 5;
        r8 = r11 + r8;
        memory_barrier();
        *(volatile u32 *)r8 = r12;
        memory_barrier();
        *(volatile u32 *)(r8 + 4) = r13;
        r9 = r9 + 1;
    } while (--loop_remaining != 0);
block_4203991b: ;
    return;
}

/* 0x42039920  sub_42039920 */
void fn_sub_42039920(void)
{
    frame_allocate(32);
    r4 = literal_4202e6f8;  /* 0x3fcd1c90 */
    r8 = literal_4202e714;  /* 0x000018c8 */
    r5 = 0;
    r7 = r4 + 8;
    r6 = r5;
    r4 = r4 + r8;
    r3 = 0x420;
block_42039934: ;
    r10 = r7 + 24;
    r12 = 12;
    r11 = 0;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    *(volatile u32 *)r7 = r5;
    *(volatile u32 *)(r7 + 4) = r6;
    *(volatile u32 *)(r7 + 8) = r5;
    *(volatile u32 *)(r7 + 12) = r6;
    r7 = r7 + r3;
    if (r7 != r4) goto block_42039934;
    return;
}

/* 0x420396bc  sub_420396bc */
void fn_sub_420396bc(void)
{
    frame_allocate(32);
    r9 = r2;
    r10 = -1;
    r8 = 16;
    loop_remaining = r8; do {
        *(volatile u8 *)r9 = r10;
        r9 = r9 + 1;
    } while (--loop_remaining != 0);
block_420396cd: ;
    r8 = literal_4202e6f4;  /* 0x3fcd1ccc */
    r12 = 0;
    r15 = -2;
    r13 = 0x420;
    r10 = 6;
    loop_remaining = r10; do {
        r11 = *(volatile u8 *)r8;
        r9 = (r11 >> 0) & 0xfu;
        r9 = r2 + r9;
        if (r11 == 0) goto block_420396f1;
        r14 = *(volatile u8 *)(r8 + 6);
        r11 = r15;
        if (r14 == 0) r11 = r12;
        *(volatile u8 *)r9 = r11;
    block_420396f1: ;
        r12 = r12 + 1;
        r8 = r8 + r13;
    } while (--loop_remaining != 0);
block_420396f5: ;
    return;
}

/* 0x42039950  sub_42039950 */
void fn_sub_42039950(void)
{
    frame_allocate(32);
    r7 = literal_4202e6f8;  /* 0x3fcd1c90 */
    r5 = literal_4202e718;  /* 0x3fcd3550 */
    r6 = 0x420;
    goto block_42039964;
block_4203995f: ;
    r7 = r7 + r6;
    if (r7 == r5) goto block_4203997f;
block_42039964: ;
    r8 = *(volatile u8 *)(r7 + 60);
    if (r8 == 0) goto block_4203995f;
    r10 = r7;
    r8 = literal_4202e71c;  /* sub_403837bc */
    invoke(r8);
    if (r10 == 0) goto block_4203995f;
    r8 = 1;
    *(volatile u8 *)(r7 + 82) = r8;
    r7 = r7 + r6;
    if (r7 != r5) goto block_42039964;
block_4203997f: ;
    return;
}

/* 0x420387ec  sub_420387ec */
void fn_sub_420387ec(void)
{
    frame_allocate(48);
    fn_app_420385ec_sub_420385ec();
    r6 = r3 | r3;
    r3 = literal_4202e5b0;  /* 0x3fcd3e08 */
    *(volatile u32 *)(sp + 8) = r10;
    r8 = *(volatile u32 *)r3;
    *(volatile u32 *)(sp + 12) = r11;
    r10 = r8 - r10;
    r5 = literal_4202e598;  /* 0x3fcd3e38 */
    r7 = r2;
    if ((s32)r10 >= 0) goto block_4203881c;
    r9 = *(volatile u32 *)(r5 + 16);
    r9 = r9 - r8;
    r8 = *(volatile u32 *)r6;
    r8 = r8 + r9;
    *(volatile u32 *)r6 = r8;
    fn_app_420385ec_sub_420385ec();
    *(volatile u32 *)r3 = r10;
    *(volatile u32 *)(r3 + 4) = r11;
block_4203881c: ;
    r8 = *(volatile u32 *)(r5 + 20);
    r9 = *(volatile u32 *)r3;
    r6 = 0;
    if (r9 == r8) goto block_42038867;
    r11 = *(volatile u32 *)r5;
    r9 = *(volatile u32 *)(r3 + 4);
    r10 = r7;
    r8 = r11 + r9;
    r6 = *(volatile u8 *)r8;
    r8 = *(volatile u32 *)(r5 + 4);
    r9 = r9 + 1;
    r9 = r9 % r8;
    r8 = r8 - r9;
    r2 = unsigned_min(r8, r6);
    r11 = r11 + r9;
    r12 = r2;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r11 = *(volatile u32 *)r5;
    r12 = r6 - r2;
    r10 = r7 + r2;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r8 = *(volatile u32 *)(r3 + 4);
    r9 = *(volatile u32 *)(r5 + 4);
    r8 = r8 + 1;
    r8 = r8 + r6;
    r8 = r8 % r9;
    *(volatile u32 *)(r3 + 4) = r8;
    r8 = *(volatile u32 *)r3;
    r8 = r8 + 1;
    *(volatile u32 *)r3 = r8;
block_42038867: ;
    r2 = r6;
    return;
}

/* 0x4203886c  sub_4203886c */
void fn_sub_4203886c(void)
{
    frame_allocate(48);
    r9 = literal_4202e5b4;  /* 0x3fcd3e10 */
    r8 = 0;
    *(volatile u8 *)r9 = r8;
    r9 = literal_4202e5b8;  /* 0x3fcd3e25 */
    r6 = literal_4202e5c0;  /* 0x3fcd3e1c */
    *(volatile u8 *)r9 = r8;
    r8 = literal_4202e5bc;  /* 0x3fcd3e24 */
    r7 = literal_4202e598;  /* 0x3fcd3e38 */
    r9 = *(volatile u8 *)r8;
    r8 = 0;
    if (r9 == 0) goto block_420388a4;
    fn_app_420385ec_sub_420385ec();
    r8 = *(volatile u32 *)r6;
    r10 = r8 - r10;
    r8 = 1;
    if ((s32)r10 < 0) goto block_420388a4;
    r10 = *(volatile u32 *)(r7 + 4);
    r9 = 0;
    if (r10 != 0) r8 = r9;
block_420388a4: ;
    r9 = literal_4202e5c4;  /* 0x3fcd3e11 */
    r10 = *(volatile u32 *)r6;
    *(volatile u8 *)r9 = r8;
    r8 = literal_4202e5b0;  /* 0x3fcd3e08 */
    r9 = *(volatile u32 *)(r6 + 4);
    *(volatile u32 *)r8 = r10;
    *(volatile u32 *)(r8 + 4) = r9;
    r10 = *(volatile u32 *)(r7 + 20);
    r8 = literal_4202e5c8;  /* 0x3fcd3e00 */
    r9 = *(volatile u32 *)(r7 + 8);
    *(volatile u32 *)r8 = r10;
    *(volatile u32 *)(r8 + 4) = r9;
    r8 = literal_4202e5a4;  /* 0x3fcd3e12 */
    r9 = 1;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    return;
}

/* 0x420388d0  sub_420388d0 */
void fn_sub_420388d0(void)
{
    frame_allocate(48);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    r10 = literal_4202e574;  /* 0x3fcb8568 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r11 = -1;
    memory_barrier();
    *(volatile u32 *)(sp + 12) = r8;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = literal_4202e5b8;  /* 0x3fcd3e25 */
    r6 = (r2 >> 0) & 0xffu;
    r7 = sp + 12;
    r2 = *(volatile u8 *)r8;
    if (r6 != 0) goto block_4203897b;
    r6 = literal_4202e598;  /* 0x3fcd3e38 */
    if (r2 != 0) goto block_4203891d;
    fn_control_received_frame_count();
    r8 = literal_4202e59c;  /* 0x3fcd3e30 */
    r9 = *(volatile u32 *)r8;
    r8 = literal_4202e5c0;  /* 0x3fcd3e1c */
    if (r10 == r9) goto block_42038971;
    r9 = *(volatile u32 *)(r6 + 8);
    r10 = *(volatile u32 *)(r6 + 20);
block_42038913: ;
    *(volatile u32 *)r8 = r10;
    *(volatile u32 *)(r8 + 4) = r9;
    r8 = literal_4202e5bc;  /* 0x3fcd3e24 */
    *(volatile u8 *)r8 = r3;
block_4203891d: ;
    r8 = literal_4202e5cc;  /* 0x3fcd3e14 */
    r9 = *(volatile u32 *)(r6 + 8);
    r10 = *(volatile u32 *)(r6 + 20);
    *(volatile u32 *)(r8 + 4) = r9;
    r9 = literal_4202e5b8;  /* 0x3fcd3e25 */
    *(volatile u32 *)r8 = r10;
    r8 = 1;
    *(volatile u8 *)r9 = r8;
    r9 = literal_4202e5a8;  /* 0x3fcd3e34 */
    *(volatile u8 *)r9 = r8;
block_42038936: ;
    r2 = 0;
block_42038938: ;
    r10 = literal_4202e574;  /* 0x3fcb8568 */
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    r8 = 3;
    *(volatile u8 *)(sp + 11) = r8;
    if (r2 == 0) goto block_4203895b;
    r8 = literal_4202e5d0;  /* 0x3fcd3e68 */
    r10 = *(volatile u32 *)r8;
    if (r10 == 0) goto block_4203895b;
    r13 = 0;
    r12 = 0;
    r11 = sp + 11;
    r8 = literal_4202e5d4;  /* xQueueGenericSend */
    invoke(r8);
block_4203895b: ;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_420389a0;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_42038971: ;
    r9 = literal_4202e5a0;  /* 0x3fcd3e28 */
    r10 = *(volatile u32 *)r9;
    r9 = *(volatile u32 *)(r9 + 4);
    goto block_42038913;
block_4203897b: ;
    if (r2 == 0) goto block_42038936;
    r8 = literal_4202e5a4;  /* 0x3fcd3e12 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_42038997;
    r8 = literal_4202e5b4;  /* 0x3fcd3e10 */
    r9 = 1;
    *(volatile u8 *)r8 = r9;
    goto block_42038936;
block_42038997: ;
    fn_sub_4203886c();
    goto block_42038938;
block_420389a0: ;
    return;
}

/* 0x420396f8  sub_420396f8 */
void fn_sub_420396f8(void)
{
    frame_allocate(48);
    r8 = literal_4202e6f8;  /* 0x3fcd1c90 */
    r2 = 0;
    r13 = 0x2b1;
    r7 = r8 + 8;
    r4 = r8 + r13;
    r5 = r2;
    r6 = r2;
block_4203970b: ;
    r10 = *(volatile u8 *)(r7 + 58);
    if (r10 == 0) goto block_4203986c;
    r11 = 1;
    r10 = r2;
    r8 = literal_4202e710;  /* sub_403a15f8 */
    invoke(r8);
    r8 = *(volatile u32 *)(r7 + 36);
    r11 = r7 + 80;
    r10 = 1;
    if (r8 == 0) goto block_42039736;
    r9 = literal_4202e6fc;  /* 0x0003e7ff */
    r10 = 255;
    if (r9 < r8) goto block_42039736;
    r9 = literal_4202e700;  /* 0x10624dd3 */
    r8 = unsigned_high_product(r8, r9);
    r10 = (r8 >> 6) & 0xffffu;
block_42039736: ;
    r8 = 1;
block_42039738: ;
    r9 = r8 + r8;
    r13 = r8;
    r8 = (r9 >> 0) & 0xffffu;
    if (r10 >= r8) goto block_42039738;
    r8 = 0x2f0;
    r3 = 0;
    r8 = r7 + r8;
    *(volatile u8 *)r8 = r3;
    memory_barrier();
    r8 = *(volatile u32 *)(r11 + 0x2a8);
    r9 = -1;
    memory_barrier();
    *(volatile u32 *)(r11 + 0x2ac) = r8;
    r8 = -1;
    *(volatile u8 *)(r4 + 161) = r8;
    r8 = 0x3a0;
    *(volatile u8 *)(r4 + 160) = r3;
    *(volatile u8 *)(r4 + 242) = r3;
    *(volatile u8 *)(r4 + 244) = r3;
    *(volatile u8 *)(r4 + 245) = r3;
    *(volatile u8 *)(r4 + 246) = r3;
    r8 = r7 + r8;
    *(volatile u16 *)r8 = r9;
    r9 = 0x3a4;
    r8 = 0;
    r9 = r7 + r9;
    r10 = 0x360;
    *(volatile u16 *)r9 = r8;
    r12 = 32;
    r11 = 0;
    r10 = r7 + r10;
    *(volatile u32 *)(sp + 12) = r13;
    *(volatile u32 *)(sp + 8) = r8;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r9 = 25;
    *(volatile u32 *)(r7 + 0x330) = r9;
    r9 = -1;
    r8 = *(volatile u32 *)(sp + 8);
    *(volatile u32 *)(r7 + 0x334) = r9;
    r9 = 0x338;
    r9 = r7 + r9;
    *(volatile u8 *)r9 = r8;
    r10 = 0x3dc;
    r12 = 4;
    r11 = 0;
    *(volatile u32 *)(r7 + 0x3d0) = r5;
    *(volatile u32 *)(r7 + 0x3d4) = r6;
    r10 = r7 + r10;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r9 = 0x3c8;
    r9 = r7 + r9;
    *(volatile u8 *)r9 = r3;
    r9 = 0x348;
    r9 = r7 + r9;
    *(volatile u8 *)r9 = r3;
    r8 = *(volatile u32 *)(sp + 8);
    r9 = 0x394;
    r9 = r7 + r9;
    *(volatile u16 *)r9 = r8;
    r9 = 0x2f4;
    r9 = r7 + r9;
    *(volatile u8 *)r9 = r3;
    r9 = 0x398;
    *(volatile u8 *)(r4 + 241) = r3;
    r9 = r7 + r9;
    *(volatile u16 *)r9 = r8;
    r13 = *(volatile u32 *)(sp + 12);
    r8 = 0x390;
    r8 = r7 + r8;
    *(volatile u16 *)r8 = r13;
    r12 = 12;
    r11 = 0;
    r10 = r7 + 24;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r8 = r2 << 5;
    r9 = literal_4202e6f8;  /* 0x3fcd1c90 */
    r8 = r8 + r2;
    r8 = r8 << 5;
    r8 = r9 + r8;
    *(volatile u32 *)r7 = r5;
    *(volatile u32 *)(r7 + 4) = r6;
    *(volatile u32 *)(r7 + 8) = r5;
    *(volatile u32 *)(r7 + 12) = r6;
    *(volatile u8 *)(r7 + 73) = r3;
    memory_barrier();
    *(volatile u8 *)(r8 + 77) = r3;
    r10 = *(volatile u8 *)(r7 + 52);
    r9 = literal_4202e704;  /* 0x3fcd0234 */
    r12 = 16;
    memory_barrier();
    r11 = *(volatile u32 *)r9;
    r9 = sign_extend(r10, 7);
    r9 = (s32)r9 >> 3;
    r10 = (r10 >> 0) & 0xfu;
    r9 = r9 & r12;
    r9 = r9 | r10;
    r10 = 1;
    set_left_shift(r9);
    r9 = r10 << shift_amount;
    r9 = r9 & r11;
    r10 = 1;
    if (r9 == 0) r10 = r9;
    memory_barrier();
    *(volatile u8 *)(r8 + 80) = r10;
block_42039850: ;
    r8 = 0x420;
    r2 = r2 + 1;
    r7 = r7 + r8;
    r4 = r4 + r8;
    if (r2 == 6) goto block_4203985f;
    goto block_4203970b;
block_4203985f: ;
    r8 = literal_4202e70c;  /* 0x3fcd1c70 */
    r9 = 0;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    return;
block_4203986c: ;
    r8 = r2 << 5;
    r9 = literal_4202e6f8;  /* 0x3fcd1c90 */
    r8 = r8 + r2;
    r8 = r8 << 5;
    r8 = r9 + r8;
    r9 = 0x268;
    r9 = r8 + r9;
    memory_barrier();
    *(volatile u8 *)r9 = r10;
    r9 = 0x269;
    r9 = r8 + r9;
    memory_barrier();
    *(volatile u8 *)r9 = r10;
    memory_barrier();
    *(volatile u8 *)(r8 + 76) = r10;
    memory_barrier();
    *(volatile u8 *)(r8 + 77) = r10;
    r11 = *(volatile u8 *)(r7 + 52);
    r9 = literal_4202e704;  /* 0x3fcd0234 */
    r13 = 16;
    memory_barrier();
    r12 = *(volatile u32 *)r9;
    r9 = sign_extend(r11, 7);
    r9 = (s32)r9 >> 3;
    r9 = r9 & r13;
    r11 = (r11 >> 0) & 0xfu;
    r13 = 1;
    r9 = r9 | r11;
    set_left_shift(r9);
    r9 = r13 << shift_amount;
    r9 = r9 & r12;
    r11 = r10;
    if (r9 != 0) r11 = r13;
    memory_barrier();
    *(volatile u8 *)(r8 + 80) = r11;
    *(volatile u8 *)(r7 + 67) = r10;
    *(volatile u8 *)(r7 + 73) = r10;
    r9 = literal_4202e708;  /* 0x3fcc93b2 */
    *(volatile u8 *)r4 = r10;
    *(volatile u32 *)(r7 + 0x2b0) = r5;
    *(volatile u32 *)(r7 + 0x2b4) = r6;
    memory_barrier();
    *(volatile u8 *)r9 = r13;
    memory_barrier();
    *(volatile u8 *)(r8 + 78) = r10;
    memory_barrier();
    *(volatile u8 *)(r8 + 79) = r10;
    goto block_42039850;
}

/* 0x42039984  sub_42039984 */
void fn_sub_42039984(void)
{
    frame_allocate(48);
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    r9 = 0;
    r7 = literal_4202e6f8;  /* 0x3fcd1c90 */
    r6 = r10;
    r4 = r11;
    r14 = r9;
    r11 = r9;
    r15 = 1;
    r10 = 6;
    loop_remaining = r10; do {
        r8 = r9 << 5;
        r8 = r8 + r9;
        r8 = r8 << 5;
        r8 = r7 + r8;
        memory_barrier();
        r13 = *(volatile u8 *)(r8 + 76);
        r12 = r14;
        r13 = (r13 >> 0) & 0xffu;
        if (r13 == 0) goto block_420399d5;
        memory_barrier();
        r2 = *(volatile u32 *)r8;
        memory_barrier();
        r3 = *(volatile u32 *)(r8 + 4);
        r8 = r6 < r2;
        r13 = r4 - r3;
        r13 = r13 - r8;
        r12 = r6 - r2;
        r8 = r15;
        if ((s32)r13 < 1) goto block_42039a20;
    block_420399d3: ;
        r12 = r8;
    block_420399d5: ;
        r12 = r11 | r12;
        r11 = (r12 >> 0) & 0x1u;
        r9 = r9 + 1;
    } while (--loop_remaining != 0);
block_420399dd: ;
    if (r11 == 0) goto block_42039a1e;
    r3 = literal_4202e6f4;  /* 0x3fcd1ccc */
    r5 = 0;
    r2 = 0x420;
block_420399e7: ;
    r10 = literal_4202e724;  /* 0x3fcb8490 */
    r11 = -1;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = r3;
    r12 = 0;
    r9 = 6;
    loop_remaining = r9; do {
        r10 = *(volatile u8 *)r8;
        if (r10 == 0) goto block_42039a0c;
        r10 = *(volatile u8 *)(r8 + 6);
        if (r10 != 0) goto block_42039a0c;
        r10 = *(volatile u8 *)(r8 + 2);
        if (r10 == r5) goto block_42039a2d;
    block_42039a0c: ;
        r12 = r12 + 1;
        r8 = r8 + r2;
    } while (--loop_remaining != 0);
block_42039a10: ;
    r10 = literal_4202e724;  /* 0x3fcb8490 */
    r5 = r5 + 1;
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    if (r5 != 6) goto block_420399e7;
block_42039a1e: ;
    return;
block_42039a20: ;
    if (r13 != 0) goto block_42039a28;
    r13 = literal_4202e720;  /* 0x000186a0 */
    if (r13 < r12) goto block_420399d3;
block_42039a28: ;
    r8 = 0;
    goto block_420399d3;
block_42039a2d: ;
    r9 = r12 << 5;
    r8 = r9 + r12;
    r8 = r8 << 5;
    r8 = r7 + r8;
    r10 = *(volatile u8 *)(r8 + 61);
    if (r10 == 2) goto block_42039a10;
    memory_barrier();
    r10 = *(volatile u8 *)(r8 + 80);
    r10 = (r10 >> 0) & 0xffu;
    if (r10 != 0) goto block_42039a10;
    r10 = literal_4202e728;  /* 0x3fcc9a61 */
    memory_barrier();
    r10 = *(volatile u8 *)r10;
    r10 = (r10 >> 0) & 0xffu;
    if (r10 != 0) goto block_42039a10;
    memory_barrier();
    r10 = *(volatile u8 *)(r8 + 78);
    r10 = (r10 >> 0) & 0xffu;
    if (r10 != 0) goto block_42039a10;
    memory_barrier();
    r10 = *(volatile u8 *)(r8 + 76);
    r10 = (r10 >> 0) & 0xffu;
    if (r10 == 0) goto block_42039a10;
    memory_barrier();
    r14 = *(volatile u32 *)r8;
    memory_barrier();
    r15 = *(volatile u32 *)(r8 + 4);
    r11 = r6 < r14;
    r8 = r4 - r15;
    r8 = r8 - r11;
    r10 = r6 - r14;
    if ((s32)r8 >= 1) goto block_42039a95;
    if (r8 != 0) goto block_42039a10;
    r8 = literal_4202e720;  /* 0x000186a0 */
    if (r8 < r10) goto block_42039a95;
    goto block_42039a10;
block_42039a95: ;
    r8 = r9 + r12;
    r8 = r8 << 5;
    r8 = r7 + r8;
    r11 = *(volatile u8 *)(r8 + 60);
    r10 = 0;
    *(volatile u32 *)(sp + 8) = r12;
    *(volatile u32 *)(sp + 4) = r8;
    *(volatile u32 *)(sp + 12) = r9;
    r8 = literal_4202e734;  /* dwc2_in_endpoint_is_busy */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 4);
    r12 = *(volatile u32 *)(sp + 8);
    if (r10 == 0) goto block_42039afa;
    r10 = *(volatile u8 *)(r8 + 60);
    r11 = literal_4202e72c;  /* 0x03004048 */
    r10 = (r10 >> 0) & 0xfu;
    r10 = r10 + r11;
    r10 = r10 << 5;
    memory_barrier();
    r10 = *(volatile u32 *)r10;
    if ((s32)r10 >= 0) goto block_42039a10;
    memory_barrier();
    r10 = *(volatile u8 *)(r8 + 77);
    r9 = *(volatile u32 *)(sp + 12);
    r10 = (r10 >> 0) & 0xffu;
    if (r10 == 0) goto block_42039aeb;
    r8 = *(volatile u8 *)(r8 + 81);
    if (r8 != 0) goto block_42039aeb;
    r10 = literal_4202e730;  /* 0x3fccff28 */
    memory_barrier();
    r8 = *(volatile u32 *)r10;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r10 = r8;
block_42039aeb: ;
    r8 = r9 + r12;
    r8 = r8 << 5;
    r8 = r7 + r8;
    r9 = 1;
    *(volatile u8 *)(r8 + 81) = r9;
    goto block_42039a10;
block_42039afa: ;
    memory_barrier();
    *(volatile u8 *)(r8 + 76) = r10;
    r10 = r12;
    r8 = literal_4202e738;  /* sub_403a16d4 */
    invoke(r8);
    goto block_42039a10;
}

/* 0x42039b0c  sub_42039b0c */
void fn_sub_42039b0c(void)
{
    frame_allocate(112);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    r9 = literal_4202e73c;  /* 0x3fcd1c72 */
    memory_barrier();
    r10 = *(volatile u32 *)r8;
    r14 = *(volatile u8 *)r9;
    r11 = literal_4202e744;  /* 0x3fcd1c74 */
    memory_barrier();
    *(volatile u32 *)(sp + 76) = r10;
    r10 = 0;
    *(volatile u8 *)r9 = r10;
    r8 = 0;
    r9 = 1;
    r12 = literal_4202e740;  /* 0x3fcb84f8 */
    *(volatile u32 *)(sp + 4) = r2;
    r15 = r3;
    r14 = r14 ^ r9;
    r3 = r4;
    r2 = r9;
    *(volatile u32 *)(sp + 12) = r11;
    r10 = r11;
    r4 = r8;
    r6 = 255;
    r9 = 6;
    loop_remaining = r9; do {
        if ((s32)r8 >= (s32)r3) goto block_42039b61;
        if (r14 == 0) goto block_42039b61;
        r13 = r15 + r8;
        r11 = *(volatile u8 *)r12;
        r7 = *(volatile u8 *)r13;
        r13 = sign_extend(r11, 7);
        if (r7 == 0) goto block_42039b61;
        if ((s32)r13 >= 0) goto block_42039d50;
    block_42039b61: ;
        r11 = r6;
    block_42039b63: ;
        *(volatile u8 *)r10 = r11;
        r8 = r8 + 1;
        r12 = r12 + 1;
        r10 = r10 + 1;
    } while (--loop_remaining != 0);
block_42039b6c: ;
    r9 = sp + 40;
    r10 = 0;
    r8 = 9;
    loop_remaining = r8; do {
        *(volatile u32 *)r9 = r10;
        r9 = r9 + 4;
    } while (--loop_remaining != 0);
block_42039b7a: ;
    if (r14 == 0) goto block_42039bb0;
    r8 = literal_4202e750;  /* 0x3fcd1cc8 */
    r9 = sp + 40;
    r13 = 0x420;
    r10 = 6;
    idle_cycle();
    loop_remaining = r10; do {
        r11 = *(volatile u8 *)(r8 + 10);
        if (r11 != 0) goto block_42039bac;
        r12 = *(volatile u8 *)(r8 + 8);
        r11 = *(volatile u8 *)(r8 + 7);
        r7 = *(volatile u16 *)(r8 + 4);
        r14 = *(volatile u16 *)r8;
        r12 = r12 << 8;
        r11 = r11 | r12;
        *(volatile u16 *)r9 = r7;
        *(volatile u16 *)(r9 + 2) = r14;
        *(volatile u16 *)(r9 + 4) = r11;
    block_42039bac: ;
        r8 = r8 + r13;
        r9 = r9 + 6;
    } while (--loop_remaining != 0);
block_42039bb0: ;
    r8 = *(volatile u32 *)(sp + 4);
    r11 = *(volatile u32 *)(r8 + 120);
    if ((s32)r11 >= 1) goto block_42039bbb;
    goto block_42039e17;
block_42039bbb: ;
    r9 = r11 * 4u + r11;
    r12 = r9 + r9;
    r8 = literal_4202e74c;  /* 0x4ccccccd */
    r12 = r12 - 10;
    r12 = r12 >> 1;
    r12 = r12 * r8;
    r13 = *(volatile u32 *)(sp + 4);
    r12 = r12 + r12;
    r8 = 0;
    r12 = r12 >> 1;
    r5 = r9 * 2u + r13;
    r10 = r13;
    r9 = r8;
    r6 = -1;
    r12 = r12 + 1;
block_42039be0: ;
    r14 = *(volatile u8 *)r13;
    *(volatile u8 *)(r13 + 6) = r6;
    if ((r14 & (1u << 7)) == 0) goto block_42039bec;
    goto block_42039d5f;
block_42039bec: ;
    r8 = r8 + 1;
    r8 = (r8 >> 0) & 0xffu;
    r13 = r13 + 10;
    r12 = r12 - 1;
    if (r12 != 0) goto block_42039be0;
block_42039bf8: ;
    r6 = literal_4202e748;  /* 0x3fcd1c73 */
    r14 = 0;
    r12 = 0;
    r2 = sp + 34;
    *(volatile u8 *)r6 = r12;
    *(volatile u32 *)(sp + 28) = r3;
    *(volatile u32 *)(sp + 16) = r9;
    r3 = r6;
    *(volatile u32 *)(sp + 20) = r8;
    *(volatile u32 *)(sp + 24) = r11;
    r6 = r15;
    *(volatile u16 *)r2 = r14;
    *(volatile u16 *)(r2 + 2) = r14;
    *(volatile u16 *)(r2 + 4) = r14;
    goto block_42039c22;
block_42039c1d: ;
    r10 = r10 + 10;
    if (r10 == r5) goto block_42039c6f;
block_42039c22: ;
    r13 = *(volatile u8 *)r10;
    *(volatile u8 *)(r10 + 9) = r14;
    r8 = sign_extend(r13, 7);
    if ((s32)r8 >= 0) goto block_42039c1d;
    r8 = r2;
    r12 = sp + 40;
    r11 = 0;
    r9 = 6;
    *(volatile u32 *)(sp + 8) = r13;
    *(volatile u32 *)sp = r6;
    loop_remaining = r9; do {
        r13 = *(volatile u8 *)r8;
        if (r13 != 0) goto block_42039c62;
        set_right_shift(r11);
        r13 = r4 >> shift_amount;
        r15 = (r13 >> 0) & 0x1u;
        if ((r13 & (1u << 0)) != 0) goto block_42039c62;
        r7 = *(volatile u8 *)r12;
        if (r7 == 0) goto block_42039c62;
        r6 = *(volatile u8 *)(r12 + 4);
        r13 = *(volatile u8 *)(r10 + 7);
        if (r6 != r13) goto block_42039c62;
        goto block_42039d89;
    block_42039c62: ;
        r11 = r11 + 1;
        r8 = r8 + 1;
        r12 = r12 + 6;
    } while (--loop_remaining != 0);
block_42039c68: ;
    r10 = r10 + 10;
    r6 = *(volatile u32 *)sp;
    if (r10 != r5) goto block_42039c22;
block_42039c6f: ;
    r8 = *(volatile u32 *)(sp + 20);
    r10 = 6;
    r8 = r10 < r8;
    r15 = r6;
    r7 = r8 - 1;
    r6 = r3;
    r5 = *(volatile u32 *)(sp + 16);
    r11 = *(volatile u32 *)(sp + 24);
    r3 = *(volatile u32 *)(sp + 28);
    r7 = -r7;
block_42039c85: ;
    r9 = sp + 40;
    r8 = 6;
    loop_remaining = r8; do {
        r10 = *(volatile u8 *)r2;
        if (r10 != 0) goto block_42039c95;
        *(volatile u8 *)r9 = r10;
    block_42039c95: ;
        r2 = r2 + 1;
        r9 = r9 + 6;
    } while (--loop_remaining != 0);
block_42039c99: ;
    if ((s32)r11 < 1) goto block_42039cd7;
    r8 = *(volatile u32 *)(sp + 4);
    r11 = r11 * 4u + r11;
    r9 = r11 * 2u + r8;
    r13 = 255;
    goto block_42039caf;
block_42039caa: ;
    r8 = r8 + 10;
    if (r8 == r9) goto block_42039cd7;
block_42039caf: ;
    r12 = *(volatile u8 *)r8;
    r10 = sign_extend(r12, 7);
    if ((s32)r10 >= 0) goto block_42039caa;
    r10 = *(volatile u8 *)(r8 + 6);
    if (r10 != r13) goto block_42039caa;
    r10 = sp + 40;
    r11 = 0;
    r14 = 6;
    loop_remaining = r14; do {
        r2 = *(volatile u8 *)r10;
        if (r2 != 0) goto block_42039cd3;
        if ((r4 & (1u << (r11 & 31u))) != 0) goto block_42039cd3;
        goto block_42039dca;
    block_42039cd3: ;
        r11 = r11 + 1;
        r10 = r10 + 6;
    } while (--loop_remaining != 0);
block_42039cd7: ;
    *(volatile u32 *)sp = r15;
    r10 = r4;
    r8 = literal_4202e754;  /* rom___popcountsi2 */
    invoke(r8);
    r10 = r10 + r5;
    r2 = 6;
    r2 = (s32)r2 < (s32)r10;
    r2 = r2 - 1;
    r2 = -r2;
    r2 = r7 & r2;
    r8 = 0;
    r15 = *(volatile u32 *)sp;
    r12 = *(volatile u32 *)(sp + 12);
    r2 = (r2 >> 0) & 0xffu;
    r14 = 1;
    r13 = r8;
    if ((s32)r3 >= 1) goto block_42039d0d;
    goto block_42039d3a;
block_42039d03: ;
    r8 = r8 + 1;
    r12 = r12 + 1;
    if ((s32)r8 >= (s32)r3) goto block_42039d3a;
block_42039d0a: ;
    if (r8 == 6) goto block_42039d3a;
block_42039d0d: ;
    r9 = r15 + r8;
    r9 = *(volatile u8 *)r9;
    if (r9 == 0) goto block_42039d03;
    r9 = *(volatile u8 *)r12;
    if ((r9 & (1u << 7)) == 0) goto block_42039d03;
    r9 = sp + 40;
    r11 = 0;
    r10 = 6;
    loop_remaining = r10; do {
        r7 = *(volatile u8 *)r9;
        if (r7 != 0) goto block_42039d2d;
        if ((r4 & (1u << (r11 & 31u))) == 0) goto block_42039d6e;
    block_42039d2d: ;
        r11 = r11 + 1;
        r9 = r9 + 6;
    } while (--loop_remaining != 0);
block_42039d31: ;
    r8 = r8 + 1;
    r2 = r13;
    r12 = r12 + 1;
    if ((s32)r8 < (s32)r3) goto block_42039d0a;
block_42039d3a: ;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 76);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_42039d4e;
    goto block_42039e34;
block_42039d4e: ;
    return;
block_42039d50: ;
    set_left_shift(r13);
    r13 = r2 << shift_amount;
    r4 = r4 | r13;
    r4 = (r4 >> 0) & 0xffu;
    goto block_42039b63;
block_42039d5f: ;
    r9 = r9 + 1;
    r9 = (r9 >> 0) & 0xffu;
    r13 = r13 + 10;
    r12 = r12 - 1;
    if (r12 != 0) goto block_42039be0;
    goto block_42039bf8;
block_42039d6e: ;
    r10 = *(volatile u8 *)r6;
    set_left_shift(r11);
    r9 = r14 << shift_amount;
    r4 = r9 | r4;
    r9 = r9 | r10;
    *(volatile u8 *)r12 = r11;
    r4 = (r4 >> 0) & 0xffu;
    *(volatile u8 *)r6 = r9;
    goto block_42039d03;
block_42039d89: ;
    r6 = *(volatile u8 *)(r12 + 1);
    r13 = *(volatile u8 *)(r10 + 1);
    if (r6 == r13) goto block_42039d95;
    goto block_42039c62;
block_42039d95: ;
    r6 = *(volatile u8 *)(r12 + 5);
    r13 = *(volatile u8 *)(r10 + 8);
    if (r6 == r13) goto block_42039da1;
    goto block_42039c62;
block_42039da1: ;
    r6 = *(volatile u16 *)(r12 + 2);
    r13 = *(volatile u16 *)(r10 + 2);
    if (r6 == r13) goto block_42039dad;
    goto block_42039c62;
block_42039dad: ;
    r13 = *(volatile u32 *)(sp + 8);
    r9 = 1;
    r8 = r13 - r7;
    if (r8 != 0) r15 = r9;
    r8 = r2 + r11;
    r6 = *(volatile u32 *)sp;
    *(volatile u8 *)(r10 + 6) = r11;
    *(volatile u8 *)(r10 + 9) = r15;
    *(volatile u8 *)r12 = r13;
    *(volatile u8 *)r8 = r9;
    goto block_42039c1d;
block_42039dca: ;
    r14 = *(volatile u8 *)(r8 + 1);
    *(volatile u8 *)(r8 + 6) = r11;
    *(volatile u32 *)(sp + 8) = r14;
    r14 = *(volatile u8 *)(r8 + 7);
    r2 = *(volatile u8 *)(r8 + 8);
    *(volatile u32 *)(sp + 4) = r14;
    r14 = *(volatile u8 *)r6;
    r2 = r2 << 8;
    *(volatile u8 *)(sp + 16) = r14;
    r14 = *(volatile u16 *)(r8 + 2);
    *(volatile u32 *)sp = r14;
    r14 = *(volatile u32 *)(sp + 8);
    r14 = r14 << 8;
    *(volatile u32 *)(sp + 8) = r14;
    r14 = 1;
    set_left_shift(r11);
    r14 = r14 << shift_amount;
    r11 = *(volatile u32 *)(sp + 4);
    r11 = r11 | r2;
    r2 = *(volatile u32 *)(sp + 8);
    *(volatile u16 *)(r10 + 4) = r11;
    r12 = r12 | r2;
    r2 = *(volatile u32 *)(sp + 16);
    *(volatile u16 *)r10 = r12;
    r12 = *(volatile u32 *)sp;
    r14 = r14 | r2;
    *(volatile u16 *)(r10 + 2) = r12;
    *(volatile u8 *)r6 = r14;
    goto block_42039caa;
block_42039e17: ;
    r6 = literal_4202e748;  /* 0x3fcd1c73 */
    r8 = 0;
    r9 = 0;
    r2 = sp + 34;
    *(volatile u8 *)r6 = r9;
    r7 = 1;
    r5 = r8;
    *(volatile u16 *)r2 = r8;
    *(volatile u16 *)(r2 + 2) = r8;
    *(volatile u16 *)(r2 + 4) = r8;
    goto block_42039c85;
block_42039e34: ;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
}

/* 0x42039e3c  sub_42039e3c */
void fn_sub_42039e3c(void)
{
    frame_allocate(112);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    r10 = sp + 60;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    *(volatile u32 *)(sp + 4) = r4;
    *(volatile u32 *)(sp + 28) = r5;
    r7 = r3;
    memory_barrier();
    *(volatile u32 *)(sp + 76) = r8;
    fn_sub_420396bc();
    r3 = literal_4202e6f8;  /* 0x3fcd1c90 */
    r6 = 0;
    r5 = r3 + 66;
    r4 = 0x420;
block_42039e67: ;
    r8 = *(volatile u8 *)r5;
    if (r8 == 0) goto block_42039e90;
    r8 = *(volatile u8 *)(r5 + 1);
    r9 = literal_4202e744;  /* 0x3fcd1c74 */
    r8 = r9 + r8;
    r8 = *(volatile u8 *)r8;
    r8 = sign_extend(r8, 7);
    if (r8 != r6) goto block_42039e86;
    r8 = literal_4202e748;  /* 0x3fcd1c73 */
    r8 = *(volatile u8 *)r8;
    if ((r8 & (1u << (r6 & 31u))) == 0) goto block_42039e90;
block_42039e86: ;
    r11 = 1;
    r10 = r6;
    r8 = literal_4202e710;  /* sub_403a15f8 */
    invoke(r8);
block_42039e90: ;
    r6 = r6 + 1;
    r5 = r5 + r4;
    if (r6 != 6) goto block_42039e67;
    r8 = *(volatile u32 *)(r2 + 120);
    if ((s32)r8 >= 1) goto block_42039ea0;
    goto block_4203a233;
block_42039ea0: ;
    r8 = r8 * 4u + r8;
    r8 = r8 + r8;
    r12 = r8 - 10;
    r8 = literal_4202e74c;  /* 0x4ccccccd */
    r12 = r12 >> 1;
    r12 = r12 * r8;
    r13 = 0;
    r12 = r12 + r12;
    r12 = r12 >> 1;
    r6 = 1;
    r11 = r13;
    r5 = r13;
    r12 = r12 + r6;
    *(volatile u32 *)(sp + 8) = r7;
    loop_remaining = r12; do {
        r9 = *(volatile u8 *)(r2 + 6);
        if (r9 >= 6) goto block_42039f2f;
        r8 = *(volatile u8 *)(r2 + 9);
        if (r8 == 0) goto block_4203a0b5;
        r8 = r9 << 5;
        r10 = r8 + r9;
        r10 = r10 << 5;
        r10 = r3 + r10;
        r14 = *(volatile u8 *)(r10 + 60);
    block_42039ede: ;
        r8 = r8 + r9;
        r4 = *(volatile u16 *)(r2 + 2);
        r8 = r8 << 5;
        r10 = *(volatile u8 *)(r2 + 1);
        r15 = r3 + r8;
        r7 = *(volatile u8 *)r2;
        *(volatile u16 *)(r15 + 56) = r4;
        *(volatile u8 *)(r15 + 66) = r5;
        r15 = *(volatile u8 *)(r2 + 7);
        r10 = r10 << 8;
        r4 = r13 << 16;
        r10 = r7 | r10;
        r7 = literal_4202e758;  /* 0x3fcd1c9c */
        r15 = r15 << 24;
        r10 = r10 | r4;
        r7 = r7 + r8;
        r10 = r10 | r15;
        *(volatile u32 *)(r7 + 48) = r10;
        r10 = *(volatile u8 *)(r2 + 8);
        r14 = r14 << 8;
        set_left_shift(r9);
        r9 = r6 << shift_amount;
        r13 = r13 + 1;
        r8 = r3 + r8;
        r10 = r10 | r14;
        r9 = r11 | r9;
        *(volatile u16 *)(r8 + 64) = r10;
        r11 = (r9 >> 0) & 0xffu;
        r13 = (r13 >> 0) & 0xffu;
    block_42039f2f: ;
        r2 = r2 + 10;
    } while (--loop_remaining != 0);
block_42039f31: ;
    r7 = *(volatile u32 *)(sp + 8);
block_42039f33: ;
    r13 = literal_4202e744;  /* 0x3fcd1c74 */
    r14 = *(volatile u32 *)(sp + 4);
    r10 = 0;
    r2 = 3;
    r4 = -1;
    r5 = 1;
    r6 = 1;
    r12 = 6;
    loop_remaining = r12; do {
        r8 = *(volatile u8 *)r13;
        r9 = sign_extend(r8, 7);
        if ((r8 & (1u << 7)) != 0) goto block_42039f81;
        r8 = r9 << 5;
        r8 = r8 + r9;
        r15 = r7 + r10;
        r15 = *(volatile u8 *)r15;
        r8 = r8 << 5;
        r8 = r3 + r8;
        *(volatile u8 *)(r8 + 60) = r15;
        *(volatile u8 *)(r8 + 61) = r2;
        r15 = *(volatile u16 *)r14;
        set_left_shift(r9);
        r9 = r6 << shift_amount;
        r9 = r11 | r9;
        *(volatile u16 *)(r8 + 56) = r15;
        *(volatile u8 *)(r8 + 62) = r4;
        *(volatile u8 *)(r8 + 66) = r5;
        *(volatile u8 *)(r8 + 67) = r10;
        r11 = (r9 >> 0) & 0xffu;
    block_42039f81: ;
        r10 = r10 + 1;
        r13 = r13 + 1;
        r14 = r14 + 2;
    } while (--loop_remaining != 0);
block_42039f87: ;
    r8 = literal_4202e748;  /* 0x3fcd1c73 */
    r4 = 0;
    r2 = 0x2b2;
    r9 = *(volatile u8 *)r8;
    r2 = r3 + r2;
    r5 = r3;
    r7 = 0x420;
    r6 = r4;
    r14 = r11;
block_42039f9d: ;
    set_right_shift(r4);
    r8 = r14 >> shift_amount;
    r10 = (r8 >> 0) & 0x1u;
    if ((r8 & (1u << 0)) != 0) goto block_42039fb2;
    *(volatile u8 *)(r5 + 60) = r10;
    *(volatile u8 *)(r5 + 66) = r10;
    *(volatile u8 *)(r5 + 65) = r10;
block_42039fb2: ;
    if ((r9 & (1u << (r4 & 31u))) == 0) goto block_42039fb8;
    goto block_4203a0bd;
block_42039fb8: ;
    r10 = *(volatile u8 *)(r5 + 60);
    if (r10 == 0) goto block_42039fef;
    r11 = literal_4202e704;  /* 0x3fcd0234 */
    r8 = (r10 >> 7) & 0x1u;
    r8 = r8 << 4;
    r10 = (r10 >> 0) & 0xfu;
    memory_barrier();
    r11 = *(volatile u32 *)r11;
    r8 = r8 | r10;
    if ((r11 & (1u << (r8 & 31u))) == 0) goto block_42039fe9;
    r8 = r4 << 5;
    r8 = r8 + r4;
    r8 = r8 << 5;
    r8 = r3 + r8;
    r11 = 1;
    memory_barrier();
    *(volatile u8 *)(r8 + 80) = r11;
block_42039fe9: ;
    r8 = *(volatile u8 *)(r5 + 66);
    if (r8 == 0) goto block_4203a11d;
block_42039fef: ;
    r4 = r4 + 1;
    r5 = r5 + r7;
    r2 = r2 + r7;
    if (r4 != 6) goto block_42039f9d;
    r10 = sp + 44;
    *(volatile u32 *)(sp + 4) = r9;
    fn_sub_420396bc();
    r8 = 0;
    r9 = *(volatile u32 *)(sp + 4);
    r3 = r3 + 60;
    r13 = r8;
    r11 = 0x420;
block_4203a00c: ;
    r10 = *(volatile u8 *)r3;
    if (r10 == 0) goto block_4203a027;
    r10 = *(volatile u8 *)(r3 + 6);
    if (r10 != 0) goto block_4203a027;
    if ((r9 & (1u << (r8 & 31u))) != 0) goto block_4203a027;
    r10 = 1;
    set_left_shift(r8);
    r10 = r10 << shift_amount;
    r13 = r13 | r10;
    r13 = (r13 >> 0) & 0xffu;
block_4203a027: ;
    r8 = r8 + 1;
    r3 = r3 + r11;
    r4 = r4 - 1;
    if (r4 != 0) goto block_4203a00c;
    r10 = literal_4202e760;  /* 0x3fcb84e8 */
    r14 = sp + 60;
    r9 = sp + 44;
    r15 = -1;
    r11 = 16;
    loop_remaining = r11; do {
        r12 = *(volatile u8 *)r9;
        r8 = sign_extend(r12, 7);
        if (r8 == -1) goto block_4203a094;
        r8 = signed_max(r8, r15);
        r8 = (r8 >> 0) & 0xffu;
    block_4203a04f: ;
        *(volatile u8 *)r10 = r8;
        r14 = r14 + 1;
        r10 = r10 + 1;
        r9 = r9 + 1;
    } while (--loop_remaining != 0);
block_4203a058: ;
    r10 = literal_4202e740;  /* 0x3fcb84f8 */
    r11 = literal_4202e744;  /* 0x3fcd1c74 */
    r12 = 6;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r8 = literal_4202e748;  /* 0x3fcd1c73 */
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_4203a076;
    r8 = literal_4202e75c;  /* 0x3fcd1c71 */
    r9 = 0;
    *(volatile u8 *)r8 = r9;
block_4203a076: ;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    r11 = literal_4202e748;  /* 0x3fcd1c73 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 76);
    r10 = 0;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    *(volatile u8 *)r11 = r10;
    if (r9 == r8) goto block_4203a092;
    goto block_4203a238;
block_4203a092: ;
    return;
block_4203a094: ;
    r8 = *(volatile u8 *)r14;
    r7 = sign_extend(r8, 7);
    if (r7 != -1) goto block_4203a0a3;
    r8 = *(volatile u8 *)r10;
    r7 = sign_extend(r8, 7);
block_4203a0a3: ;
    set_right_shift(r7);
    r6 = r13 >> shift_amount;
    r6 = (r6 >> 0) & 0x1u;
    if (r6 == 0) r8 = r12;
    if ((s32)r7 < 0) r8 = r12;
    goto block_4203a04f;
block_4203a0b5: ;
    r14 = r8;
    r8 = r9 << 5;
    goto block_42039ede;
block_4203a0bd: ;
    r8 = *(volatile u16 *)(r5 + 56);
    r13 = *(volatile u32 *)(r5 + 60);
    r15 = *(volatile u8 *)(r5 + 67);
    r9 = *(volatile u8 *)(r5 + 64);
    *(volatile u32 *)(sp + 4) = r8;
    r8 = *(volatile u8 *)(r5 + 66);
    r12 = r7;
    r11 = 0;
    r10 = r5;
    *(volatile u32 *)(sp + 24) = r14;
    *(volatile u32 *)(sp + 20) = r13;
    *(volatile u32 *)(sp + 16) = r15;
    *(volatile u32 *)(sp + 12) = r9;
    *(volatile u32 *)(sp + 8) = r8;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r9 = *(volatile u32 *)(sp + 4);
    r8 = *(volatile u32 *)(sp + 8);
    *(volatile u16 *)(r5 + 56) = r9;
    r9 = *(volatile u32 *)(sp + 12);
    r15 = *(volatile u32 *)(sp + 16);
    r13 = *(volatile u32 *)(sp + 20);
    *(volatile u8 *)(r5 + 64) = r9;
    r9 = literal_4202e55c;  /* 0x0000ffff */
    *(volatile u8 *)(r5 + 66) = r8;
    *(volatile u8 *)(r5 + 67) = r15;
    *(volatile u32 *)(r5 + 60) = r13;
    *(volatile u16 *)(r5 + 82) = r6;
    *(volatile u32 *)(r5 + 84) = r9;
    r14 = *(volatile u32 *)(sp + 24);
    if (r8 != 0) goto block_4203a15a;
block_4203a109: ;
    r8 = literal_4202e748;  /* 0x3fcd1c73 */
    r10 = literal_4202e708;  /* 0x3fcc93b2 */
    r9 = *(volatile u8 *)r8;
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)r10 = r8;
    goto block_42039fb8;
block_4203a11d: ;
    r13 = *(volatile u32 *)(sp + 28);
    r11 = *(volatile u8 *)(r5 + 61);
    r10 = r13 + r10;
    r11 = r11 - 2;
    r12 = 1;
    r13 = r8;
    if (r11 != 0) r13 = r12;
    r11 = *(volatile u8 *)r10;
    if (r13 == 0) goto block_4203a139;
    if (r11 == 0) r12 = r8;
    if (r12 != 0) goto block_4203a224;
block_4203a139: ;
    r8 = 0x3e8;
block_4203a13c: ;
    *(volatile u32 *)(r5 + 44) = r8;
    r8 = 1;
block_4203a140: ;
    r10 = r8 + r8;
    r12 = r8;
    r8 = (r10 >> 0) & 0xffffu;
    if (r11 >= r8) goto block_4203a140;
    r8 = 0x2b4;
    *(volatile u16 *)r2 = r12;
    r8 = r5 + r8;
    r10 = 0;
    *(volatile u16 *)r8 = r10;
    goto block_42039fef;
block_4203a15a: ;
    r8 = r4 << 5;
    r8 = r8 + r4;
    r9 = 0x2f8;
    r9 = r5 + r9;
    r8 = r8 << 5;
    *(volatile u8 *)r9 = r6;
    r8 = r3 + r8;
    memory_barrier();
    r9 = *(volatile u32 *)(r8 + 0x300);
    r10 = 0;
    r8 = r8 + r10;
    memory_barrier();
    *(volatile u32 *)(r8 + 0x304) = r9;
    r8 = -1;
    *(volatile u8 *)(r2 + 160) = r8;
    r8 = 0x3a8;
    r9 = -1;
    *(volatile u8 *)(r2 + 159) = r6;
    *(volatile u8 *)(r2 + 241) = r6;
    *(volatile u8 *)(r2 + 243) = r6;
    *(volatile u8 *)(r2 + 244) = r6;
    *(volatile u8 *)(r2 + 245) = r6;
    r8 = r5 + r8;
    *(volatile u16 *)r8 = r9;
    r8 = 0x3ac;
    r8 = r5 + r8;
    r10 = 0x368;
    *(volatile u16 *)r8 = r6;
    r12 = 32;
    r11 = 0;
    r10 = r5 + r10;
    *(volatile u32 *)(sp + 4) = r14;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r8 = 25;
    *(volatile u32 *)(r5 + 0x338) = r8;
    r8 = -1;
    *(volatile u32 *)(r5 + 0x33c) = r8;
    r8 = 0x340;
    r8 = r5 + r8;
    *(volatile u8 *)r8 = r6;
    r10 = 0x3e4;
    r8 = 0;
    *(volatile u32 *)(r5 + 0x3d8) = r8;
    *(volatile u32 *)(r5 + 0x3dc) = r8;
    r11 = r8;
    r12 = 4;
    r10 = r5 + r10;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r8 = 0x3d0;
    r8 = r5 + r8;
    *(volatile u8 *)r8 = r6;
    r8 = 0x350;
    r8 = r5 + r8;
    *(volatile u8 *)r8 = r6;
    r8 = 0x39c;
    r8 = r5 + r8;
    *(volatile u16 *)r8 = r6;
    r8 = 0x2fc;
    r8 = r5 + r8;
    *(volatile u8 *)r8 = r6;
    r8 = 0x3a0;
    *(volatile u8 *)(r2 + 240) = r6;
    r8 = r5 + r8;
    *(volatile u16 *)r8 = r6;
    r8 = literal_4202e75c;  /* 0x3fcd1c71 */
    r10 = 1;
    r9 = *(volatile u8 *)r8;
    r8 = 0x398;
    r8 = r5 + r8;
    *(volatile u16 *)r8 = r10;
    r8 = 0x418;
    r8 = r5 + r8;
    r14 = *(volatile u32 *)(sp + 4);
    *(volatile u8 *)r8 = r9;
    goto block_4203a109;
block_4203a224: ;
    r8 = r11 << 5;
    r8 = r8 - r11;
    r8 = r8 * 4u + r11;
    r8 = r8 << 3;
    goto block_4203a13c;
block_4203a233: ;
    r11 = 0;
    goto block_42039f33;
block_4203a238: ;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
}
