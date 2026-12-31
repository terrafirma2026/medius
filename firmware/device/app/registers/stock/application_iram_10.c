#include "registers.h"

/* 0x4037f598  sub_4037f598 */
void fn_sub_4037f598(void)
{
    frame_allocate(32);
    r8 = literal_40374760;  /* 0x3fcc8892 */
    r7 = literal_4037478c;  /* 0x3fcc8c58 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4037f5c8;
    r8 = literal_40374764;  /* 0x3fcc8880 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4037f5c8;
    memory_barrier();
    r2 = *(volatile u8 *)(r7 + 5);
    r2 = (r2 >> 0) & 0xffu;
    if (r2 == 0) goto block_4037f607;
block_4037f5c8: ;
    fn_xPortInIsrContext();
    r10 = literal_40374930;  /* 0x3fcb7590 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    memory_barrier();
    r8 = *(volatile u8 *)(r7 + 5);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4037f5f8;
    r8 = *(volatile u8 *)(r7 + 102);
    if (r8 != 0) goto block_4037f5f8;
    r10 = r7;
    r8 = literal_40374a9c;  /* sub_420475c0 */
    invoke(r8);
    if (r10 == 0) goto block_4037f5f8;
    r8 = literal_40374950;  /* 0x3fcc8881 */
    r9 = 1;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
block_4037f5f8: ;
    fn_app_40378318_sub_40378318();
    r2 = r10 | r10;
    fn_xPortInIsrContext();
    r10 = literal_40374930;  /* 0x3fcb7590 */
    fn_vPortExitCritical();
block_4037f607: ;
    return;
}

/* 0x4037f864  sub_4037f864 */
void fn_sub_4037f864(void)
{
    frame_allocate(32);
    r8 = literal_40374aac;  /* 0x3fcc8864 */
    r2 = 0;
    r11 = *(volatile u8 *)r8;
    if (r11 == 0) goto block_4037f8db;
    r12 = literal_40374ab0;  /* 0x3fcc8866 */
    memory_barrier();
    r2 = *(volatile u8 *)r12;
    r2 = (r2 >> 0) & 0xffu;
    if (r2 != 0) goto block_4037f8dd;
    r8 = literal_40374a8c;  /* 0x60080014 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if ((r8 & (1u << 4)) != 0) goto block_4037f8db;
    r9 = literal_40374ab4;  /* 0x60039000 */
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    if ((r8 & (1u << 2)) != 0) goto block_4037f8db;
    r10 = literal_40374ab8;  /* 0x3fcc8868 */
    *(volatile u32 *)r10 = r8;
    r10 = literal_40374abc;  /* 0xfffe0ffb */
    r8 = r8 & r10;
    r10 = literal_40374ac0;  /* 0x3fcc8865 */
    r13 = *(volatile u8 *)r10;
    r10 = 1;
    r10 = r10 << 13;
    if (r13 == 0) goto block_4037f8b4;
    r10 = 1;
    r10 = r10 << 15;
block_4037f8b4: ;
    r8 = r8 | r10;
    r10 = 1;
    r10 = r10 << 12;
    r10 = r8 | r10;
    memory_barrier();
    *(volatile u32 *)r9 = r10;
    r10 = 4;
    r10 = r10 + 0x1000;
    r8 = r8 | r10;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)r12 = r8;
    r2 = r11;
block_4037f8db: ;
    return;
block_4037f8dd: ;
    r2 = 0;
    goto block_4037f8db;
}

/* 0x4037f8e4  sub_4037f8e4 */
void fn_sub_4037f8e4(void)
{
    frame_allocate(32);
    r9 = literal_40374ab0;  /* 0x3fcc8866 */
    memory_barrier();
    r8 = *(volatile u8 *)r9;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4037f934;
    r11 = literal_40374ab8;  /* 0x3fcc8868 */
    r10 = literal_40374abc;  /* 0xfffe0ffb */
    r8 = *(volatile u32 *)r11;
    r8 = r8 & r10;
    r10 = literal_40374ac0;  /* 0x3fcc8865 */
    r12 = *(volatile u8 *)r10;
    r10 = 1;
    r10 = r10 << 13;
    if (r12 == 0) goto block_4037f912;
    r10 = 1;
    r10 = r10 << 15;
block_4037f912: ;
    r8 = r8 | r10;
    r10 = 1;
    r10 = r10 << 12;
    r8 = r8 | r10;
    r10 = literal_40374ab4;  /* 0x60039000 */
    memory_barrier();
    *(volatile u32 *)r10 = r8;
    r8 = *(volatile u32 *)r11;
    memory_barrier();
    *(volatile u32 *)r10 = r8;
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
block_4037f934: ;
    return;
}

/* 0x4037ffd8  sub_4037ffd8 */
void fn_sub_4037ffd8(void)
{
    frame_allocate(48);
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    r6 = sp + 12;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    memory_barrier();
    *(volatile u32 *)r6 = r8;
    r8 = literal_40374714;  /* 0x3fcc9a61 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_40380031;
    r8 = literal_40374a20;  /* 0x3fcc9a60 */
    memory_barrier();
    r7 = *(volatile u8 *)r8;
    r7 = (r7 >> 0) & 0xffu;
    if (r7 != 0) goto block_40380031;
    r5 = literal_403747cc;  /* 0x3fcc92b0 */
    r8 = *(volatile u32 *)r5;
    if (r8 == 0) goto block_40380031;
    fn_xPortInIsrContext();
    r8 = r10;
    r10 = *(volatile u32 *)r5;
    if (r8 == 0) goto block_40380044;
    r5 = sp + 8;
    r15 = r5;
    r14 = 0;
    r13 = 1;
    r12 = 16;
    r11 = 0;
    *(volatile u32 *)(sp + 8) = r7;
    fn_xTaskGenericNotifyFromISR();
    r8 = *(volatile u32 *)(sp + 8);
    if (r8 == 0) goto block_40380031;
    fn__frxt_setup_switch();
block_40380031: ;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r6;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_40380052;
    fn___stack_chk_fail();
block_40380044: ;
    r14 = 0;
    r13 = 1;
    r12 = 16;
    r11 = 0;
    fn_xTaskGenericNotify();
    goto block_40380031;
block_40380052: ;
    return;
}

/* 0x4037f734  sub_4037f734 */
void fn_sub_4037f734(void)
{
    frame_allocate(32);
    r8 = literal_40374a7c;  /* 0x3fcb7588 */
    r9 = *(volatile u32 *)r8;
    r12 = *(volatile u32 *)(r8 + 4);
    if (r9 != 0) goto block_4037f746;
    r8 = int_abs(r12);
    if ((r8 & (1u << 31)) != 0) goto block_4037f7b5;
block_4037f746: ;
    r8 = 0x3e8;
    r11 = r8 * r3;
    r10 = r8 * r2;
    r8 = unsigned_high_product(r8, r2);
    r11 = r11 + r8;
    r11 = r11 - r12;
    if (r10 >= r9) goto block_4037f75c;
    r11 = r11 - 1;
block_4037f75c: ;
    r10 = r10 - r9;
    if (r11 != 0) goto block_4037f789;
    if ((s32)r10 < 0) goto block_4037f789;
    r9 = literal_40374aa0;  /* 0x431bde83 */
    r11 = literal_40374aa4;  /* 0x000f4240 */
    r8 = unsigned_high_product(r10, r9);
    r8 = (r8 >> 18) & 0x3fffu;
    r8 = r8 * r11;
    r10 = r10 - r8;
    r2 = r10 << 5;
    r2 = r2 - r10;
    r2 = r2 * 4u + r10;
    r2 = r2 + r2;
    r2 = unsigned_high_product(r2, r9);
    r2 = (r2 >> 18) & 0x3fffu;
block_4037f787: ;
    return;
block_4037f789: ;
    r12 = literal_40374aa4;  /* 0x000f4240 */
    r13 = 0;
    r8 = literal_40374aa8;  /* rom___moddi3 */
    invoke(r8);
    if ((s32)r11 >= 0) goto block_4037f79c;
    r8 = literal_40374aa4;  /* 0x000f4240 */
    r10 = r10 + r8;
block_4037f79c: ;
    r8 = 250;
    r11 = signed_high_product(r8, r10);
    r12 = literal_40374aa4;  /* 0x000f4240 */
    r10 = r8 * r10;
    r13 = 0;
    r8 = literal_40374650;  /* rom___divdi3 */
    invoke(r8);
    r2 = r10;
    goto block_4037f787;
block_4037f7b5: ;
    r2 = -1;
    goto block_4037f787;
}

/* 0x4037f7bc  sub_4037f7bc */
void fn_sub_4037f7bc(void)
{
    frame_allocate(32);
    r8 = literal_40374a7c;  /* 0x3fcb7588 */
    r9 = *(volatile u32 *)r8;
    r12 = *(volatile u32 *)(r8 + 4);
    if (r9 != 0) goto block_4037f7ce;
    r8 = int_abs(r12);
    if ((r8 & (1u << 31)) != 0) goto block_4037f83e;
block_4037f7ce: ;
    r8 = 0x3e8;
    r11 = r8 * r3;
    r10 = r8 * r2;
    r8 = unsigned_high_product(r8, r2);
    r11 = r11 + r8;
    r11 = r11 - r12;
    if (r10 >= r9) goto block_4037f7e4;
    r11 = r11 - 1;
block_4037f7e4: ;
    r10 = r10 - r9;
    if (r11 != 0) goto block_4037f812;
    if ((s32)r10 < 0) goto block_4037f812;
    r9 = literal_40374aa0;  /* 0x431bde83 */
    r11 = literal_40374aa4;  /* 0x000f4240 */
    r8 = unsigned_high_product(r10, r9);
    r8 = (r8 >> 18) & 0x3fffu;
    r8 = r8 * r11;
    r10 = r10 - r8;
    r2 = r10 << 5;
    r2 = r2 - r10;
    r2 = r2 * 4u + r10;
    r2 = r2 << 3;
    r2 = unsigned_high_product(r2, r9);
    r2 = (r2 >> 18) & 0x3fffu;
block_4037f810: ;
    return;
block_4037f812: ;
    r12 = literal_40374aa4;  /* 0x000f4240 */
    r13 = 0;
    r8 = literal_40374aa8;  /* rom___moddi3 */
    invoke(r8);
    if ((s32)r11 >= 0) goto block_4037f825;
    r8 = literal_40374aa4;  /* 0x000f4240 */
    r10 = r10 + r8;
block_4037f825: ;
    r8 = 0x3e8;
    r11 = signed_high_product(r8, r10);
    r12 = literal_40374aa4;  /* 0x000f4240 */
    r10 = r8 * r10;
    r13 = 0;
    r8 = literal_40374650;  /* rom___divdi3 */
    invoke(r8);
    r2 = r10;
    goto block_4037f810;
block_4037f83e: ;
    r2 = -1;
    goto block_4037f810;
}

/* 0x4037fe20  sub_4037fe20 */
void fn_sub_4037fe20(void)
{
    frame_allocate(64);
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    r7 = sp + 28;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r9 = r2;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    r8 = literal_40374710;  /* 0x3fcc9a58 */
    r4 = (r4 >> 0) & 0xffu;
    memory_barrier();
    r2 = *(volatile u8 *)r8;
    r2 = (r2 >> 0) & 0xffu;
    if (r2 == 0) goto block_4037fe81;
    memory_barrier();
    r2 = *(volatile u8 *)r8;
    r2 = (r2 >> 0) & 0xffu;
    if (r2 == 0) goto block_4037fe81;
    if (r3 == 2) goto block_4037fe81;
    if (r3 != 0) goto block_4037ff05;
    r8 = *(volatile u8 *)r9;
    r10 = 96;
    r8 = r8 & r10;
    r10 = r8 - 32;
    r10 = (r10 >> 6) & 0x3u;
    if (r10 == 0) goto block_4037fe81;
    r2 = 0;
    if (r8 != 0) goto block_4037fe81;
    r8 = *(volatile u8 *)(r9 + 1);
    if (r8 != 6) goto block_4037fe81;
    r3 = *(volatile u8 *)(r9 + 3);
    if (r4 != 1) goto block_4037fe99;
    r3 = r3 - 33;
    r3 = (r3 >> 0) & 0xffu;
    r2 = r4 < r3;
block_4037fe81: ;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_4037fe96;
    goto block_4037ffd6;
block_4037fe96: ;
    fn___stack_chk_fail();
block_4037fe99: ;
    if (r4 != 0) goto block_4037fe81;
    r6 = *(volatile u8 *)(r9 + 2);
    if (r3 == 3) goto block_4037fea5;
    goto block_4037ff2b;
block_4037fea5: ;
    if (r6 == 0) goto block_4037feb6;
    r8 = literal_40374ac8;  /* 0x3fccbb04 */
    r10 = r8 + 0x400;
    r10 = *(volatile u8 *)(r10 + 162);
block_4037feb0: ;
    if (r4 >= r10) goto block_4037feb6;
    if (r4 != 16) goto block_4037fef9;
block_4037feb6: ;
    r8 = *(volatile u8 *)(r9 + 5);
    r12 = *(volatile u8 *)(r9 + 4);
    r8 = r8 << 8;
    r12 = r8 | r12;
    r8 = literal_40374acc;  /* 0x3fcd1362 */
    r4 = sp + 16;
    r10 = *(volatile u16 *)r8;
    r13 = r4;
    r11 = r6;
    fn_ep0_lookup_string();
    if (r6 != 0) goto block_4037ff20;
    if (r10 != 0) goto block_4037ff14;
block_4037fed7: ;
    r8 = literal_40374ac8;  /* 0x3fccbb04 */
    r9 = r8 + 0x400;
    r9 = *(volatile u8 *)(r9 + 162);
block_4037fee0: ;
    if (r6 >= r9) goto block_4037ff20;
    if (r6 == 16) goto block_4037ff20;
    r8 = r8 + 10;
    r11 = r8 - 10;
    r11 = *(volatile u8 *)r11;
    if (r11 == 3) goto block_4037ff05;
    r6 = r6 + 1;
    r6 = (r6 >> 0) & 0xffu;
    goto block_4037fee0;
block_4037fef9: ;
    r11 = *(volatile u8 *)r8;
    if (r11 != 3) goto block_4037ff0a;
    r11 = *(volatile u8 *)(r8 + 2);
    if (r11 != r6) goto block_4037ff0a;
block_4037ff05: ;
    r2 = 0;
    goto block_4037fe81;
block_4037ff0a: ;
    r4 = r4 + 1;
    r4 = (r4 >> 0) & 0xffu;
    r8 = r8 + 10;
    goto block_4037feb0;
block_4037ff14: ;
    r8 = *(volatile u8 *)r4;
    if (r8 != 0) goto block_4037fed7;
    r8 = *(volatile u8 *)(r4 + 8);
    if (r8 < 3) goto block_4037fed7;
block_4037ff20: ;
    r8 = 1;
    r2 = r10 ^ r8;
    r2 = (r2 >> 0) & 0xffu;
    goto block_4037fe81;
block_4037ff2b: ;
    r8 = 15;
    if (r3 != r8) goto block_4037ff5b;
    r8 = literal_40374ad0;  /* 0x3fcb75cc */
    r2 = 0;
    r8 = *(volatile u32 *)(r8 + 32);
    if (r8 == 0) goto block_4037fe81;
    r8 = *(volatile u8 *)(r9 + 7);
    r10 = *(volatile u8 *)(r9 + 6);
    r8 = r8 << 8;
    r9 = literal_40374ad8;  /* 0x3fcc9580 */
    r8 = r8 | r10;
    r10 = literal_40374ad4;  /* 0x3fcc9578 */
    r9 = *(volatile u16 *)r9;
    r2 = *(volatile u16 *)(r10 + 4);
    r8 = unsigned_min(r8, r9);
    r2 = r2 < r8;
    goto block_4037fe81;
block_4037ff5b: ;
    r8 = r3 - 6;
    r8 = (r8 >> 0) & 0xffu;
    r2 = 0;
    if (r8 < 2) goto block_4037ff6a;
    goto block_4037fe81;
block_4037ff6a: ;
    r4 = *(volatile u8 *)(r9 + 7);
    r8 = *(volatile u8 *)(r9 + 6);
    r4 = r4 << 8;
    r4 = r4 | r8;
    r8 = literal_40374adc;  /* 0x3fcd0f50 */
    r12 = sp + 16;
    r10 = *(volatile u16 *)r8;
    r11 = sp + 8;
    fn_ep0_decode_speed_replies();
    r2 = r10;
    if (r10 == 0) goto block_4037fe81;
    r3 = r3 - 7;
    r8 = sp + 8;
    r12 = sp + 16;
    if (r3 != 0) r12 = r8;
    if (r6 != 0) goto block_4037ff9d;
    r8 = *(volatile u8 *)r12;
    if (r8 != 3) goto block_4037ffa5;
block_4037ff9d: ;
    fn_ep0_effectively_configured();
    r2 = r10;
    goto block_4037fe81;
block_4037ffa5: ;
    if (r8 != 0) goto block_4037ffb0;
    r8 = *(volatile u16 *)(r12 + 2);
    if (r8 < r4) goto block_4037ff9d;
    goto block_4037ff05;
block_4037ffb0: ;
    r9 = 255;
    r2 = 0;
    if (r8 == r9) goto block_4037ffbb;
    goto block_4037fe81;
block_4037ffbb: ;
    r8 = literal_403746e8;  /* 0x3fcd0cfc */
    r10 = r2;
    r9 = *(volatile u8 *)(r8 + 8);
    r8 = 1;
    r11 = r9 - 1;
    r9 = r9 - 4;
    if (r11 == 0) r10 = r8;
    if (r9 != 0) r8 = r2;
    r2 = r10 | r8;
    goto block_4037fe81;
block_4037ffd6: ;
    return;
}

/* 0x4037eebc  sub_4037eebc */
void fn_sub_4037eebc(void)
{
    frame_allocate(208);
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    r10 = 15;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = 140;
    r8 = r8 + 32;
    r8 = r8 + sp;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    r8 = literal_40374674;  /* 0x3fcb849a */
    r10 = r10 + 0x2700;
    memory_barrier();
    r9 = *(volatile u16 *)r8;
    r9 = (r9 >> 0) & 0xffffu;
    if (r10 < r9) goto block_4037eef6;
    memory_barrier();
    r9 = *(volatile u16 *)r8;
    r9 = r9 + 1;
    memory_barrier();
    *(volatile u16 *)r8 = r9;
block_4037eef6: ;
    fn_sub_403833b8();
    r10 = literal_4037473c;  /* 0x3fcb8490 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    fn_esp_timer_get_time();
    *(volatile u32 *)sp = r10;
    r9 = literal_40374694;  /* 0x3fcc9550 */
    r10 = *(volatile u32 *)sp;
    *(volatile u32 *)(sp + 4) = r11;
    r8 = literal_403749d8;  /* 0x60080808 */
    r11 = *(volatile u32 *)(sp + 4);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    memory_barrier();
    *(volatile u32 *)r9 = r10;
    memory_barrier();
    *(volatile u32 *)(r9 + 4) = r11;
    r9 = literal_40374698;  /* 0x3fcc9558 */
    r12 = *(volatile u32 *)(sp + 4);
    r10 = *(volatile u32 *)(r9 + 12);
    r3 = *(volatile u16 *)r9;
    r8 = (r8 >> 8) & 0x7ffu;
    r10 = r12 - r10;
    r14 = *(volatile u32 *)(r9 + 8);
    r12 = *(volatile u32 *)sp;
    r6 = r8 - r3;
    *(volatile u32 *)(sp + 16) = r8;
    r11 = (r6 >> 0) & 0x7ffu;
    if (r12 >= r14) goto block_4037ef42;
    r10 = r10 - 1;
block_4037ef42: ;
    r12 = *(volatile u32 *)sp;
    r13 = *(volatile u32 *)(sp + 4);
    r14 = r12 - r14;
    r12 = 1;
    r5 = *(volatile u8 *)(r9 + 24);
    *(volatile u8 *)(r9 + 24) = r12;
    r12 = *(volatile u32 *)sp;
    *(volatile u32 *)(r9 + 12) = r13;
    r13 = 0;
    *(volatile u32 *)(r9 + 8) = r12;
    r12 = *(volatile u8 *)(r9 + 27);
    *(volatile u8 *)(r9 + 27) = r13;
    if (r11 != 0) goto block_4037f04d;
    if (r5 == 0) goto block_4037f04d;
    if ((s32)r10 < 1) goto block_4037ef6b;
    goto block_4037f01d;
block_4037ef6b: ;
    if (r10 != 0) goto block_4037ef76;
    r8 = 0x5db;
    if (r8 >= r14) goto block_4037ef76;
    goto block_4037f017;
block_4037ef76: ;
    if (r12 == 0) goto block_4037f012;
    r10 = *(volatile u32 *)(sp + 4);
    r8 = 0x3e8;
    r11 = r8 * r10;
    r12 = *(volatile u32 *)sp;
    r10 = *(volatile u32 *)sp;
    r10 = r8 * r10;
    r8 = unsigned_high_product(r8, r12);
    r8 = r11 + r8;
    r11 = *(volatile u32 *)(r9 + 20);
    if ((s32)r8 < (s32)r11) goto block_4037ef9a;
    if (r11 != r8) goto block_4037ef9e;
    r11 = *(volatile u32 *)(r9 + 16);
    if (r10 >= r11) goto block_4037ef9e;
block_4037ef9a: ;
    *(volatile u32 *)(r9 + 16) = r10;
    *(volatile u32 *)(r9 + 20) = r8;
block_4037ef9e: ;
    r7 = 1;
block_4037efa0: ;
    r11 = *(volatile u32 *)(sp + 4);
    r10 = *(volatile u32 *)sp;
    fn_sub_40377444();
    r11 = -1;
    r8 = 0;
    r11 = r11 << 31;
    if (r10 == 0) goto block_4037efdd;
    r9 = literal_40374714;  /* 0x3fcc9a61 */
    memory_barrier();
    r9 = *(volatile u8 *)r9;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 0) goto block_4037efdd;
    r9 = literal_40374698;  /* 0x3fcc9558 */
    r12 = 15;
    r10 = *(volatile u8 *)(r9 + 26);
    if (r12 >= r10) goto block_4037efdd;
    r10 = *(volatile u8 *)(r9 + 25);
    if (r10 >= 2) goto block_4037efdd;
    r8 = *(volatile u32 *)(r9 + 16);
    r10 = literal_40374784;  /* 0x0000c350 */
    r11 = *(volatile u32 *)(r9 + 20);
    r8 = r8 + r10;
    if (r8 >= r10) goto block_4037efdd;
    r11 = r11 + 1;
block_4037efdd: ;
    r9 = literal_40374a7c;  /* 0x3fcb7588 */
    r5 = literal_403747f0;  /* 0x7fffffff */
    *(volatile u32 *)r9 = r8;
    r8 = literal_40374710;  /* 0x3fcc9a58 */
    *(volatile u32 *)(r9 + 4) = r11;
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r4 = -1;
    r8 = (r8 >> 0) & 0xffu;
    *(volatile u32 *)(sp + 12) = r8;
    if (r8 == 0) goto block_4037f205;
    r8 = literal_40374714;  /* 0x3fcc9a61 */
    r6 = 0;
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4037f1fd;
    r8 = 0;
    *(volatile u32 *)(sp + 12) = r8;
    goto block_4037f205;
block_4037f012: ;
    if ((s32)r10 >= 1) goto block_4037f01d;
    if (r10 != 0) goto block_4037f048;
block_4037f017: ;
    r8 = 0x2bb;
    if (r8 >= r14) goto block_4037f048;
block_4037f01d: ;
    r8 = *(volatile u8 *)(r9 + 25);
    r10 = 255;
    if (r8 == r10) goto block_4037f02b;
    r8 = r8 + 1;
    *(volatile u8 *)(r9 + 25) = r8;
block_4037f02b: ;
    r10 = *(volatile u32 *)(sp + 4);
    r11 = *(volatile u32 *)sp;
    r12 = *(volatile u32 *)sp;
    r8 = 0x3e8;
    r10 = r8 * r10;
    r11 = r8 * r11;
    r8 = unsigned_high_product(r8, r12);
    *(volatile u32 *)(r9 + 16) = r11;
    r8 = r10 + r8;
    *(volatile u32 *)(r9 + 20) = r8;
    r8 = 0;
    *(volatile u8 *)(r9 + 26) = r8;
block_4037f048: ;
    r7 = 0;
    goto block_4037efa0;
block_4037f04d: ;
    r12 = 0;
    *(volatile u8 *)(r9 + 25) = r12;
    if (r11 != 2) goto block_4037f060;
    if ((s32)r10 >= 1) goto block_4037f060;
    if (r10 != 0) goto block_4037f065;
    r12 = 0x5db;
    if (r12 >= r14) goto block_4037f065;
block_4037f060: ;
    r12 = 0;
    *(volatile u8 *)(r9 + 28) = r12;
block_4037f065: ;
    r13 = r11 - 1;
    r15 = 1;
    r12 = 0;
    if (r13 == 0) r12 = r15;
    r9 = 1;
    r15 = literal_40374698;  /* 0x3fcc9558 */
    r9 = r5 ^ r9;
    r12 = r12 | r9;
    r9 = *(volatile u32 *)(r15 + 16);
    r13 = *(volatile u32 *)(sp + 4);
    *(volatile u32 *)(sp + 12) = r9;
    r9 = 0x3e8;
    r4 = r9 * r13;
    r7 = *(volatile u32 *)sp;
    r13 = *(volatile u32 *)sp;
    r12 = (r12 >> 0) & 0xffu;
    r13 = r9 * r13;
    r9 = unsigned_high_product(r9, r7);
    r2 = *(volatile u32 *)(r15 + 20);
    r9 = r4 + r9;
    if (r12 != 0) goto block_4037f145;
    r4 = r11 - 2;
    r7 = 1;
    if (r4 != 0) r7 = r12;
    if ((s32)r10 < 1) goto block_4037f0a7;
    goto block_4037f14d;
block_4037f0a7: ;
    if (r10 != 0) goto block_4037f0b2;
    r10 = 0x5db;
    if (r10 >= r14) goto block_4037f0b2;
    goto block_4037f14d;
block_4037f0b2: ;
    if (r7 == 0) goto block_4037f14d;
    r10 = *(volatile u8 *)(r15 + 28);
    if (r10 < 8) goto block_4037f0be;
    goto block_4037f145;
block_4037f0be: ;
    r8 = r8 - 1;
    r8 = (r8 >> 0) & 0x7ffu;
    r10 = r10 + 1;
    *(volatile u16 *)r15 = r8;
    *(volatile u8 *)(r15 + 28) = r10;
    r7 = 0;
block_4037f0cd: ;
    r10 = literal_40374a70;  /* 0x000f4308 */
    r8 = r8 - r3;
    r14 = (r8 >> 0) & 0x7ffu;
    r10 = r14 * r10;
    r12 = *(volatile u32 *)(sp + 12);
    r11 = r2;
    r12 = r10 + r12;
    if (r12 >= r10) goto block_4037f0e4;
    r11 = r2 + 1;
block_4037f0e4: ;
    r10 = 0;
    if (r14 == 0) goto block_4037f109;
    if (r5 == 0) goto block_4037f109;
    r8 = (r8 >> 6) & 0x1fu;
    if (r8 != 0) goto block_4037f109;
    r8 = r9 - r11;
    if (r13 >= r12) goto block_4037f0f7;
    r8 = r8 - 1;
block_4037f0f7: ;
    r14 = r13 - r12;
    r10 = 1;
    if ((s32)r8 >= 1) goto block_4037f107;
    if (r8 != 0) goto block_4037f109;
    r8 = literal_40374a74;  /* 0x000493df */
    if (r8 >= r14) goto block_4037f109;
block_4037f107: ;
    r10 = 0;
block_4037f109: ;
    if ((s32)r11 < (s32)r9) goto block_4037f112;
    if (r9 != r11) goto block_4037f119;
    if (r12 >= r13) goto block_4037f119;
block_4037f112: ;
    r15 = r12;
    r8 = r11;
    if ((r10 & (1u << 0)) != 0) goto block_4037f11d;
block_4037f119: ;
    r15 = r13;
    r8 = r9;
block_4037f11d: ;
    r14 = literal_40374698;  /* 0x3fcc9558 */
    *(volatile u32 *)(r14 + 16) = r15;
    *(volatile u32 *)(r14 + 20) = r8;
    if (r10 == 0) goto block_4037f13d;
    r8 = r11 - r9;
    if (r12 >= r13) goto block_4037f12e;
    r8 = r8 - 1;
block_4037f12e: ;
    r9 = r12 - r13;
    if ((s32)r8 >= 1) goto block_4037f13d;
    if (r8 != 0) goto block_4037f195;
    r8 = literal_40374a78;  /* 0x0000c34f */
    if (r8 >= r9) goto block_4037f195;
block_4037f13d: ;
    r8 = 0;
    *(volatile u8 *)(r14 + 26) = r8;
    goto block_4037efa0;
block_4037f145: ;
    *(volatile u16 *)r15 = r8;
    r7 = 1;
    goto block_4037f0cd;
block_4037f14d: ;
    r10 = literal_40374698;  /* 0x3fcc9558 */
    r6 = (r6 >> 6) & 0x1fu;
    *(volatile u16 *)r10 = r8;
    if (r6 != 0) goto block_4037f0cd;
    r10 = literal_40374a70;  /* 0x000f4308 */
    r12 = *(volatile u32 *)(sp + 12);
    r11 = r11 * r10;
    r10 = r2;
    r12 = r11 + r12;
    if (r12 >= r11) goto block_4037f16a;
    r10 = r2 + 1;
block_4037f16a: ;
    r15 = literal_40374a94;  /* 0xffff3cb0 */
    r11 = r10 - 1;
    r14 = r12 + r15;
    if (r14 >= r15) goto block_4037f176;
    r11 = r10;
block_4037f176: ;
    if ((s32)r9 < (s32)r11) goto block_4037f185;
    if (r11 == r9) goto block_4037f17f;
    goto block_4037f0cd;
block_4037f17f: ;
    if (r13 < r14) goto block_4037f185;
    goto block_4037f0cd;
block_4037f185: ;
    r8 = literal_40374698;  /* 0x3fcc9558 */
    r9 = 0x100;
    *(volatile u32 *)(r8 + 16) = r12;
    *(volatile u32 *)(r8 + 20) = r10;
    *(volatile u16 *)(r8 + 26) = r9;
    goto block_4037f048;
block_4037f195: ;
    if (r7 == 0) goto block_4037f048;
    r8 = *(volatile u8 *)(r14 + 26);
    r9 = 255;
    if (r8 != r9) goto block_4037f1a4;
    goto block_4037ef9e;
block_4037f1a4: ;
    r8 = r8 + 1;
    *(volatile u8 *)(r14 + 26) = r8;
    goto block_4037ef9e;
block_4037f1ac: ;
    r10 = r6;
    fn_report_slot_context();
    r3 = r10;
    if (r10 == 0) goto block_4037f1f1;
    r14 = *(volatile u32 *)sp;
    r15 = *(volatile u32 *)(sp + 4);
    if (r6 == 0) goto block_4037f1c3;
    fn_esp_timer_get_time();
    r14 = r10;
    r15 = r11;
block_4037f1c3: ;
    r13 = *(volatile u32 *)(sp + 16);
    r12 = r7;
    r11 = r3;
    r10 = r6;
    *(volatile u32 *)(sp + 28) = r14;
    *(volatile u32 *)(sp + 24) = r15;
    fn_sub_4037c65c();
    r12 = *(volatile u32 *)(sp + 28);
    r13 = *(volatile u32 *)(sp + 24);
    *(volatile u32 *)(sp + 20) = r10;
    r2 = r11;
    r10 = r6;
    r11 = r3;
    fn_sub_4037c5f0();
    r8 = *(volatile u32 *)(sp + 20);
    r9 = r8 | r2;
    if (r9 == 0) goto block_4037f1f1;
    if ((s32)r2 < (s32)r5) goto block_4037f1f7;
    if (r5 != r2) goto block_4037f1f1;
    if (r8 < r4) goto block_4037f1f7;
block_4037f1f1: ;
    r8 = r4 | r4;
    r2 = r5 | r5;
block_4037f1f7: ;
    r6 = r6 + 1;
    r4 = r8;
    r5 = r2;
block_4037f1fd: ;
    r8 = literal_403746a0;  /* 0x3fcd0ce4 */
    r8 = *(volatile u32 *)r8;
    if ((s32)r6 < (s32)r8) goto block_4037f1ac;
block_4037f205: ;
    r6 = literal_4037473c;  /* 0x3fcb8490 */
    r10 = r6;
    fn_vPortExitCritical();
    if (r4 != -1) goto block_4037f216;
    r8 = literal_403747f0;  /* 0x7fffffff */
    if (r5 == r8) goto block_4037f21d;
block_4037f216: ;
    r10 = r4;
    r11 = r5;
    fn_sub_40378d98();
block_4037f21d: ;
    if (r7 == 0) goto block_4037f226;
    r10 = *(volatile u32 *)(sp + 16);
    fn_sub_403a1c54();
block_4037f226: ;
    r8 = literal_403746bc;  /* 0x3fcc9538 */
    r8 = *(volatile u16 *)r8;
    if (r8 != 0) goto block_4037f3a0;
block_4037f22f: ;
    r10 = 0;
block_4037f232: ;
    r9 = literal_403749f8;  /* 0x3fcc93b2 */
    memory_barrier();
    r8 = *(volatile u8 *)r9;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4037f242;
    if (r10 == 0) goto block_4037f24d;
block_4037f242: ;
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    fn_sub_40386e64();
block_4037f24d: ;
    r8 = *(volatile u32 *)(sp + 12);
    if (r8 == 0) goto block_4037f382;
    r11 = -1;
    r10 = r6 | r6;
    fn_xPortEnterCriticalTimeout();
    r3 = literal_403749ec;  /* 0x3fcd0208 */
    r7 = literal_40374698;  /* 0x3fcc9558 */
    r8 = *(volatile u8 *)r3;
    r10 = *(volatile u16 *)r7;
    r11 = 1;
    if (r8 != 1) goto block_4037f27a;
    r8 = literal_40374988;  /* 0x60080810 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r8 = (r8 >> 13) & 0x1u;
    r11 = r8 ^ r11;
block_4037f27a: ;
    r12 = 1;
    fn_sub_403843fc();
    r8 = literal_403747e0;  /* 0x3fcc93ac */
    r4 = r10;
    r11 = *(volatile u32 *)r8;
    r8 = 1;
    if (r11 != 0) r11 = r8;
    r10 = r7;
    fn_sub_40384154();
    r8 = *(volatile u8 *)r3;
    r5 = r10;
    r3 = literal_40374984;  /* 0x3fcd01f5 */
    r7 = r11;
    if (r8 != 1) goto block_4037f2a0;
    goto block_4037f3cb;
block_4037f2a0: ;
    r8 = literal_40374674;  /* 0x3fcb849a */
    memory_barrier();
    r8 = *(volatile u16 *)r8;
    r8 = (r8 >> 0) & 0xffffu;
    if (r8 == 2) goto block_4037f2b2;
    goto block_4037f3cb;
block_4037f2b2: ;
    r8 = literal_40374678;  /* 0x3fcd01f7 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4037f3cb;
    fn_get_403828fc();
    if (r10 == 0) goto block_4037f3cb;
    r2 = literal_40374988;  /* 0x60080810 */
    memory_barrier();
    r8 = *(volatile u32 *)r2;
    if ((r8 & (1u << 13)) == 0) goto block_4037f2d5;
    goto block_4037f3cb;
block_4037f2d5: ;
    r10 = 0;
    fn_dwc2_service_in_nak();
    memory_barrier();
    r8 = *(volatile u32 *)r2;
    r9 = literal_40374a84;  /* 0x00002000 */
    r8 = r8 | r9;
    memory_barrier();
    *(volatile u32 *)r2 = r8;
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)r3 = r8;
block_4037f2f2: ;
    r10 = r6 | r6;
    fn_vPortExitCritical();
    r8 = r5 | r7;
    if (r8 == 0) goto block_4037f305;
    r10 = r5;
    r11 = r7;
    fn_sub_40378d98();
block_4037f305: ;
    if (r4 == 0) goto block_4037f30a;
    fn_device_notify_txwd();
block_4037f30a: ;
    r8 = literal_40374760;  /* 0x3fcc8892 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4037f326;
    r8 = literal_40374a88;  /* 0x3fcc8882 */
    r8 = *(volatile u8 *)r8;
    if (r8 != 0) goto block_4037f326;
    r8 = literal_40374a98;  /* sub_4203f354 */
    invoke(r8);
block_4037f326: ;
    r6 = literal_4037478c;  /* 0x3fcc8c58 */
    r4 = literal_40374a6c;  /* 0x60080b08 */
    r7 = 0;
    r2 = r6;
block_4037f330: ;
    r5 = r7 << 3;
    if (r7 == 0) goto block_4037f3fe;
    r3 = r5 + r7;
    r3 = r3 * 2u + r7;
    r3 = r3 * 8u + r2;
    memory_barrier();
    r8 = *(volatile u8 *)(r3 + 5);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4037f3fe;
    r10 = r7;
    fn_clone_endpoint_in_control_list();
    if (r10 == 0) goto block_4037f3fe;
    r5 = literal_40374930;  /* 0x3fcb7590 */
    r11 = -1;
    r10 = r5;
    fn_xPortEnterCriticalTimeout();
    memory_barrier();
    r8 = *(volatile u8 *)(r3 + 5);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4037f36c;
    r10 = r7;
    fn_sub_40377800();
block_4037f36c: ;
    r10 = r5;
    fn_vPortExitCritical();
block_4037f371: ;
    r8 = 152;
    r7 = r7 + 1;
    r6 = r6 + r8;
    r4 = r4 + 32;
    if (r7 != 7) goto block_4037f330;
    fn_sub_403833fc();
block_4037f382: ;
    r8 = 140;
    r8 = r8 + 32;
    r8 = r8 + sp;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_4037f39d;
    goto block_4037f593;
block_4037f39d: ;
    fn___stack_chk_fail();
block_4037f3a0: ;
    r9 = literal_40374a80;  /* 0x3fcc93b0 */
    r10 = 9;
    r8 = *(volatile u8 *)r9;
    r8 = r8 + 1;
    r8 = (r8 >> 0) & 0xffu;
    if (r10 < r8) goto block_4037f3b6;
    *(volatile u8 *)r9 = r8;
    goto block_4037f22f;
block_4037f3b6: ;
    r8 = 0;
    *(volatile u8 *)r9 = r8;
    r8 = literal_40374818;  /* 0x3fcc93b1 */
    r9 = 1;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    r10 = 1;
    goto block_4037f232;
block_4037f3cb: ;
    memory_barrier();
    r8 = *(volatile u8 *)r3;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4037f2f2;
    fn_get_403828fc();
    if (r10 != 0) goto block_4037f2f2;
    r9 = literal_40374988;  /* 0x60080810 */
    r11 = -1;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r11 = r11 - 8192;
    r8 = r8 & r11;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    memory_barrier();
    *(volatile u8 *)r3 = r10;
    goto block_4037f2f2;
block_4037f3fe: ;
    r8 = r5 + r7;
    r8 = r8 * 2u + r7;
    r8 = r8 * 8u + r2;
    memory_barrier();
    r8 = *(volatile u8 *)(r8 + 5);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 1) goto block_4037f416;
    goto block_4037f371;
block_4037f416: ;
    if (r7 == 0) goto block_4037f420;
    r10 = r7;
    fn_clone_endpoint_in_control_list();
    if (r10 == 0) goto block_4037f371;
block_4037f420: ;
    r10 = literal_40374930;  /* 0x3fcb7590 */
    r11 = -1;
    r5 = r5 + r7;
    fn_xPortEnterCriticalTimeout();
    r5 = r5 * 2u + r7;
    r8 = r5 * 8u + r2;
    memory_barrier();
    r10 = *(volatile u8 *)(r8 + 5);
    r3 = 0;
    r10 = (r10 >> 0) & 0xffu;
    r9 = 0;
    r5 = 0;
    if (r10 == 1) goto block_4037f445;
    goto block_4037f562;
block_4037f445: ;
    r5 = *(volatile u8 *)(r6 + 102);
    if (r5 != 0) goto block_4037f520;
    r3 = *(volatile u8 *)(r6 + 54);
    if (r3 != 0) goto block_4037f58e;
    r13 = r4 - 512;
    memory_barrier();
    r5 = *(volatile u8 *)(r8 + 44);
    memory_barrier();
    r8 = *(volatile u32 *)r13;
    r5 = (r5 >> 0) & 0xffu;
    if ((r8 & (1u << 13)) == 0) goto block_4037f4e2;
    r9 = *(volatile u8 *)(r6 + 20);
    if (r9 != 0) goto block_4037f525;
    r8 = *(volatile u16 *)(r6 + 18);
    if (r8 == 0) goto block_4037f4e2;
    r8 = *(volatile u8 *)(r6 + 112);
    if (r8 != 0) goto block_4037f4e2;
    r8 = *(volatile u8 *)(r6 + 108);
    if (r8 == 0) goto block_4037f482;
    r9 = *(volatile u8 *)(r6 + 110);
    if (r9 == 0) goto block_4037f4e2;
block_4037f482: ;
    r8 = literal_40374a8c;  /* 0x60080014 */
    r9 = 0;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if ((r8 & (1u << 4)) != 0) goto block_4037f4e2;
    memory_barrier();
    r8 = *(volatile u32 *)r4;
    if ((r8 & (1u << 0)) != 0) goto block_4037f4e2;
    r8 = 1;
    *(volatile u8 *)(r6 + 112) = r8;
    *(volatile u8 *)(r6 + 110) = r9;
    r10 = r6;
    *(volatile u32 *)(sp + 24) = r13;
    fn_sub_40377864();
    r9 = literal_4037478c;  /* 0x3fcc8c58 */
    r8 = r7 * 8u + r7;
    r8 = r8 * 2u + r7;
    r8 = r8 * 8u + r9;
    memory_barrier();
    r9 = *(volatile u8 *)(r8 + 6);
    r14 = *(volatile u8 *)(r6 + 108);
    r12 = 66;
    r11 = 0;
    r10 = sp + 106;
    *(volatile u32 *)(sp + 20) = r9;
    *(volatile u32 *)(sp + 16) = r14;
    r8 = literal_403744bc;  /* rom_memset */
    invoke(r8);
    r9 = *(volatile u32 *)(sp + 20);
    r14 = *(volatile u32 *)(sp + 16);
    r10 = 8;
    *(volatile u8 *)(sp + 104) = r9;
    r13 = *(volatile u32 *)(sp + 24);
    r9 = *(volatile u32 *)(sp + 12);
    *(volatile u8 *)(sp + 102) = r10;
    *(volatile u8 *)(sp + 103) = r7;
    *(volatile u8 *)(sp + 105) = r14;
block_4037f4e2: ;
    memory_barrier();
    r10 = *(volatile u32 *)r13;
    r12 = 16;
    r11 = literal_4037478c;  /* 0x3fcc8c58 */
    r8 = r7 << 3;
    r12 = r12 + 0x2000;
    if ((r10 & (1u << 13)) != 0) goto block_4037f4ff;
    memory_barrier();
    r10 = *(volatile u32 *)r4;
    r10 = r10 & r12;
    if (r10 == 0) goto block_4037f52a;
block_4037f4ff: ;
    r10 = literal_40374a84;  /* 0x00002000 */
    r8 = r8 + r7;
    memory_barrier();
    *(volatile u32 *)r13 = r10;
    r8 = r8 * 2u + r7;
    memory_barrier();
    *(volatile u32 *)r4 = r12;
    r8 = r8 * 8u + r11;
    r10 = 0;
    memory_barrier();
    *(volatile u8 *)(r8 + 44) = r10;
block_4037f51c: ;
    r8 = *(volatile u32 *)sp;
    *(volatile u32 *)(r6 + 40) = r8;
block_4037f520: ;
    r5 = 0;
    goto block_4037f562;
block_4037f525: ;
    r9 = 0;
    goto block_4037f4e2;
block_4037f52a: ;
    r8 = r8 + r7;
    r8 = r8 * 2u + r7;
    r8 = r8 * 8u + r11;
    memory_barrier();
    *(volatile u8 *)(r8 + 44) = r10;
    if (r5 != 0) goto block_4037f51c;
    r10 = *(volatile u32 *)sp;
    r8 = *(volatile u32 *)(r6 + 40);
    r8 = r10 - r8;
    r10 = literal_40374a90;  /* 0x00043237 */
    if (r10 >= r8) goto block_4037f520;
    r10 = r6;
    *(volatile u32 *)(sp + 16) = r9;
    r8 = literal_40374a9c;  /* sub_420475c0 */
    invoke(r8);
    r3 = r10;
    r12 = 1;
    r11 = sp + 32;
    r10 = r6;
    fn_sub_40378ca0();
    r9 = *(volatile u32 *)(sp + 16);
    r5 = r10;
block_4037f562: ;
    r10 = literal_40374930;  /* 0x3fcb7590 */
    *(volatile u32 *)(sp + 16) = r9;
    fn_vPortExitCritical();
    r9 = *(volatile u32 *)(sp + 16);
    if (r9 == 0) goto block_4037f576;
    r11 = 1;
    r10 = sp + 102;
    fn_device_queue_slot_event();
block_4037f576: ;
    if (r5 == 0) goto block_4037f580;
    r11 = 1;
    r10 = sp + 32;
    fn_device_queue_slot_event();
block_4037f580: ;
    if (r3 == 0) goto block_4037f371;
    r10 = 1;
    fn_sub_4037aabc();
    goto block_4037f371;
block_4037f58e: ;
    r3 = 0;
    goto block_4037f562;
block_4037f593: ;
    return;
}
