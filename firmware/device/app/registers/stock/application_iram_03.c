#include "registers.h"

/* 0x40378d58  sub_40378d58 */
void fn_sub_40378d58(void)
{
    frame_allocate(32);
    r9 = *(volatile u16 *)(r2 + 106);
    r8 = *(volatile u16 *)(r2 + 18);
    r13 = *(volatile u16 *)(r2 + 2);
    r8 = r8 - r9;
    r9 = 64;
    r11 = *(volatile u8 *)r2;
    r13 = unsigned_min(r13, r9);
    r9 = literal_403746e4;  /* 0x3fcb7598 */
    r8 = (r8 >> 0) & 0xffffu;
    r9 = r11 * 4u + r9;
    r12 = *(volatile u32 *)r9;
    r13 = unsigned_min(r8, r13);
    r8 = 0x340;
    r12 = r12 + r8;
    r10 = 0;
    fn_dwc2_try_arm_setup_out();
    r10 = count_leading_zeroes(r10);
    r10 = r10 >> 5;
    *(volatile u8 *)(r2 + 111) = r10;
    return;
}

/* 0x403790e0  sub_403790e0 */
void fn_sub_403790e0(void)
{
    frame_allocate(32);
    r8 = *(volatile u8 *)(sp + 32);
    r12 = *(volatile u16 *)(sp + 36);
    r8 = r2 - r8;
    r8 = count_leading_zeroes(r8);
    r11 = *(volatile u8 *)(sp + 40);
    r14 = *(volatile u16 *)(sp + 48);
    r10 = r6;
    r9 = r2;
    r8 = r8 >> 5;
    if (r3 != r12) goto block_40379103;
    r6 = 2;
    if (r8 != 0) goto block_40379119;
block_40379103: ;
    r12 = -1;
    r12 = (r12 >> 16) & 0xffffu;
    if (r3 != r12) goto block_4037910f;
    r6 = 1;
    if (r8 != 0) goto block_40379119;
block_4037910f: ;
    r8 = 255;
    r2 = -1;
    if (r9 != r8) goto block_40379140;
    r6 = 0;
block_40379119: ;
    r3 = 1;
    if (r4 == 0) r3 = r4;
    if (r4 == r11) goto block_40379125;
    r2 = -1;
    if (r3 != 0) goto block_40379140;
block_40379125: ;
    r8 = 16;
    r2 = -1;
    if (r8 < r5) goto block_40379140;
    r13 = *(volatile u32 *)(sp + 44);
    r12 = r5;
    r11 = r7;
    fn_sub_403880dc();
    r4 = 0;
    r2 = 0;
    if (r10 != 0) goto block_40379151;
    r2 = -1;
block_40379140: ;
    return;
block_40379142: ;
    r8 = r7 + r4;
    r10 = *(volatile u8 *)r8;
    r4 = r4 + 1;
    r8 = literal_403747fc;  /* rom___popcountsi2 */
    invoke(r8);
    r2 = r2 + r10;
block_40379151: ;
    r8 = (r4 >> 0) & 0xffu;
    if (r8 < r5) goto block_40379142;
    r8 = literal_403747f8;  /* 0x000186a0 */
    r2 = r2 * 4u + r2;
    r6 = r6 * r8;
    r2 = r2 * 2u + r6;
    r2 = r2 + r3;
    goto block_40379140;
}

/* 0x40379210  sub_40379210 */
void fn_sub_40379210(void)
{
    frame_allocate(32);
    r8 = literal_40374804;  /* 0x3fcca83c */
    r10 = 0;
    r9 = *(volatile u8 *)r8;
    *(volatile u8 *)r8 = r10;
    if (r9 == 0) goto block_40379227;
block_40379220: ;
    r2 = 1;
block_40379222: ;
    r2 = (r2 >> 0) & 0x1u;
    return;
block_40379227: ;
    r8 = literal_40374810;  /* app_42011fb4_state_pending */
    invoke(r8);
    if (r10 != 0) goto block_40379220;
    r8 = literal_40374808;  /* 0x3fccc475 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_40379220;
    r10 = literal_4037480c;  /* 0x3fccc660 */
    r2 = 0;
    r8 = r10 + 0x600;
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_40379222;
    fn_sub_4039d49c();
    r2 = r10;
    goto block_40379222;
}

/* 0x40379ac8  sub_40379ac8 */
void fn_sub_40379ac8(void)
{
    frame_allocate(32);
    r8 = literal_4037476c;  /* 0x3fccff34 */
    r6 = 0;
    r10 = *(volatile u32 *)r8;
    if (r10 == 0) goto block_40379ae6;
    fn_xQueueGetMutexHolder();
    r7 = r10;
    fn_xTaskGetCurrentTaskHandle();
    r7 = r7 - r10;
    r8 = 1;
    if (r7 == 0) r6 = r8;
block_40379ae6: ;
    r10 = r6;
    fn_sub_40379668();
    if (r10 != 0) goto block_40379af8;
    fn_input_state_lock();
    r10 = 1;
    fn_sub_40379668();
    fn_input_state_unlock();
block_40379af8: ;
    return;
}

/* 0x40379c70  sub_40379c70 */
void fn_sub_40379c70(void)
{
    frame_allocate(32);
    r10 = literal_403748ac;  /* 0x3fcb84c4 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r9 = literal_403748b0;  /* 0x3fcd0adc */
    r8 = (r2 >> 0) & 0xfu;
    r8 = r8 * 8u + r9;
    r9 = *(volatile u8 *)(r8 + 4);
    if (r9 != r2) goto block_40379c90;
    r9 = 0;
    *(volatile u32 *)r8 = r9;
block_40379c90: ;
    r10 = literal_403748ac;  /* 0x3fcb84c4 */
    fn_vPortExitCritical();
    return;
}

/* 0x40379c98  sub_40379c98 */
void fn_sub_40379c98(void)
{
    frame_allocate(32);
    r10 = r2 | r2;
    fn_leaf_4038813c_check_pair_fields();
    r6 = r2 | r2;
    r2 = -1;
    if (r10 == 0) goto block_40379cd6;
    r7 = literal_403748b4;  /* 0x3fcc95c4 */
    r2 = 0;
    r5 = r7;
block_40379cb0: ;
    r8 = *(volatile u8 *)(r7 + 9);
    if (r8 == 0) goto block_40379cd8;
    r12 = 8;
    r11 = r6;
    r10 = r7;
    r8 = literal_403747f4;  /* rom_memcmp */
    invoke(r8);
    if (r10 != 0) goto block_40379cd8;
    r8 = r2 * 4u + r2;
    r8 = r8 * 2u + r2;
    r8 = r5 + r8;
    r9 = *(volatile u8 *)(r8 + 10);
    r2 = 0x100;
    if (r9 != 0) goto block_40379cd6;
    r2 = *(volatile u8 *)(r8 + 8);
block_40379cd6: ;
    return;
block_40379cd8: ;
    r2 = r2 + 1;
    r7 = r7 + 11;
    if (r2 != 8) goto block_40379cb0;
    r2 = -1;
    goto block_40379cd6;
}

/* 0x40379168  sub_40379168 */
void fn_sub_40379168(void)
{
    frame_allocate(64);
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    r6 = sp + 28;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    memory_barrier();
    *(volatile u32 *)r6 = r8;
    r8 = literal_40374740;  /* 0x3fcc9398 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_403791dd;
    r10 = literal_4037473c;  /* 0x3fcb8490 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r11 = literal_403747a4;  /* 0x3fcc939c */
    r7 = sp + 12;
    r12 = 16;
    r10 = r7;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    fn_set_40378698();
    r10 = literal_4037473c;  /* 0x3fcb8490 */
    fn_vPortExitCritical();
    r12 = -1;
    r11 = -1;
    r9 = r7;
    r12 = r12 << 15;
    r11 = (r11 >> 17) & 0x7fffu;
    r10 = 4;
    loop_remaining = r10; do {
        r8 = *(volatile u32 *)r9;
        r8 = signed_max(r8, r12);
        r8 = signed_min(r8, r11);
        *(volatile u32 *)r9 = r8;
        r9 = r9 + 4;
    } while (--loop_remaining != 0);
block_403791c8: ;
    r14 = *(volatile s16 *)(r7 + 12);
    r13 = *(volatile s16 *)(r7 + 8);
    r12 = *(volatile s16 *)(r7 + 4);
    r11 = *(volatile s16 *)r7;
    r10 = literal_403747c4;  /* 0x3fcb7670 */
    sp = sp | sp;
    fn_sub_4039a754();
block_403791dd: ;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r6;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_403791f2;
    fn___stack_chk_fail();
block_403791f2: ;
    return;
}

/* 0x4037947c  sub_4037947c */
void fn_sub_4037947c(void)
{
    frame_allocate(32);
    fn_xPortInIsrContext();
    r10 = literal_40374724;  /* 0x3fcb849c */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r9 = literal_40374728;  /* 0x3fcd0238 */
    r7 = r3 | r3;
    memory_barrier();
    r8 = *(volatile u8 *)r9;
    r3 = 0;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_403794d6;
    r8 = literal_40374824;  /* 0x3fcd0294 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r8 != r7) goto block_403794d6;
    if (r2 != 0) goto block_403794bf;
    r10 = literal_4037472c;  /* 0x3fcd0239 */
    memory_barrier();
    r8 = *(volatile u8 *)r10;
    r8 = r8 + 1;
    r8 = (r8 >> 0) & 0x7u;
    memory_barrier();
    *(volatile u8 *)r10 = r8;
block_403794bf: ;
    memory_barrier();
    r3 = *(volatile u8 *)r9;
    r3 = r3 - 1;
    r3 = (r3 >> 0) & 0xffu;
    memory_barrier();
    *(volatile u8 *)r9 = r3;
    r3 = count_leading_zeroes(r3);
    r3 = r3 >> 5;
block_403794d6: ;
    fn_xPortInIsrContext();
    r10 = literal_40374724;  /* 0x3fcb849c */
    fn_vPortExitCritical();
    fn_ep0_advance_generation();
    if (r3 == 0) goto block_403794e7;
    fn_ep0_kick_deferred_setup();
block_403794e7: ;
    return;
}

/* 0x40378d98  sub_40378d98 */
void fn_sub_40378d98(void)
{
    frame_allocate(96);
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    r5 = r3 | r3;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r3 = literal_403747e0;  /* 0x3fcc93ac */
    memory_barrier();
    *(volatile u32 *)(sp + 60) = r8;
    r8 = *(volatile u32 *)r3;
    r7 = sp + 60;
    if (r8 == 0) goto block_40378e67;
    fn_xPortInIsrContext();
    r10 = literal_4037473c;  /* 0x3fcb8490 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    fn_esp_timer_get_time();
    r12 = literal_403747e4;  /* 0x3fcc9390 */
    r9 = r11;
    r13 = *(volatile u32 *)r12;
    r11 = *(volatile u32 *)(r12 + 4);
    r8 = r10;
    r10 = r13 | r11;
    r10 = count_leading_zeroes(r10);
    r10 = r10 >> 5;
    r14 = 1;
    if ((s32)r5 < (s32)r11) goto block_40378de5;
    if (r11 != r5) goto block_40378de3;
    if (r2 < r13) goto block_40378de5;
block_40378de3: ;
    r14 = 0;
block_40378de5: ;
    r10 = r10 | r14;
    if ((r10 & (1u << 0)) != 0) goto block_40378df4;
    if ((s32)r9 < (s32)r11) goto block_40378e5e;
    if (r11 != r9) goto block_40378df4;
    if (r8 < r13) goto block_40378e5e;
block_40378df4: ;
    r4 = sp + 24;
    r10 = 0;
    *(volatile u32 *)r4 = r10;
    *(volatile u32 *)(r4 + 4) = r10;
    r10 = *(volatile u32 *)r3;
    *(volatile u32 *)r12 = r2;
    *(volatile u32 *)(r12 + 4) = r5;
    r11 = r4;
    *(volatile u32 *)(sp + 12) = r9;
    *(volatile u32 *)(sp + 8) = r8;
    fn_gptimer_get_raw_count();
    r11 = 0;
    r12 = 16;
    r10 = sp + 40;
    r8 = literal_403744bc;  /* rom_memset */
    invoke(r8);
    r10 = -5;
    r2 = r2 - 5;
    r8 = *(volatile u32 *)(sp + 8);
    r9 = *(volatile u32 *)(sp + 12);
    r6 = sp + 32;
    r11 = r5 - 1;
    if (r2 >= r10) goto block_40378e2f;
    r11 = r5;
block_40378e2f: ;
    r11 = r11 - r9;
    if (r2 >= r8) goto block_40378e37;
    r11 = r11 - 1;
block_40378e37: ;
    r10 = r2 - r8;
    if ((s32)r11 < 0) goto block_40378e42;
    if (r11 != 0) goto block_40378e46;
    if (r10 >= 2) goto block_40378e46;
block_40378e42: ;
    r10 = 2;
    r11 = 0;
block_40378e46: ;
    r8 = *(volatile u32 *)r4;
    r9 = *(volatile u32 *)(r4 + 4);
    r10 = r10 + r8;
    r11 = r11 + r9;
    if (r10 >= r8) goto block_40378e53;
    r11 = r11 + 1;
block_40378e53: ;
    *(volatile u32 *)r6 = r10;
    r10 = *(volatile u32 *)r3;
    *(volatile u32 *)(r6 + 4) = r11;
    r11 = r6;
    fn_gptimer_set_alarm_action();
block_40378e5e: ;
    fn_xPortInIsrContext();
    r10 = literal_4037473c;  /* 0x3fcb8490 */
    fn_vPortExitCritical();
block_40378e67: ;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_40378e7a;
    fn___stack_chk_fail();
block_40378e7a: ;
    return;
}

/* 0x40379afc  sub_40379afc */
void fn_sub_40379afc(void)
{
    frame_allocate(48);
    r10 = literal_40374848;  /* 0x3fcb75c0 */
    r11 = -1;
    *(volatile u32 *)(sp + 12) = r6;
    fn_xPortEnterCriticalTimeout();
    r11 = literal_4037484c;  /* 0x3fcc90ad */
    r9 = *(volatile u32 *)(sp + 12);
    r8 = *(volatile u8 *)r11;
    r10 = 64;
    r12 = 38;
    r6 = r8 + 1;
    r10 = r9 & r10;
    if (r12 < r8) goto block_40379b8f;
    *(volatile u8 *)r11 = r6;
    r11 = r8 * 2u + r8;
    r11 = r11 * 4u + r8;
    r8 = literal_40374850;  /* 0x3fcc90b0 */
    r8 = r8 + r11;
    *(volatile u8 *)r8 = r2;
    *(volatile u8 *)(r8 + 2) = r3;
    *(volatile u8 *)(r8 + 4) = r4;
    *(volatile u8 *)(r8 + 6) = r5;
    r2 = r2 >> 8;
    r3 = r3 >> 8;
    r4 = r4 >> 8;
    r5 = r5 >> 8;
    *(volatile u8 *)(r8 + 8) = r9;
    *(volatile u8 *)(r8 + 9) = r7;
    r9 = r8 + 9;
    *(volatile u8 *)(r8 + 1) = r2;
    *(volatile u8 *)(r8 + 3) = r3;
    *(volatile u8 *)(r8 + 5) = r4;
    *(volatile u8 *)(r8 + 7) = r5;
    r8 = (r7 >> 8) & 0xffu;
    *(volatile u8 *)(r9 + 1) = r8;
    r8 = (r7 >> 16) & 0xffu;
    r7 = (r7 >> 24) & 0xffu;
    *(volatile u8 *)(r9 + 2) = r8;
    *(volatile u8 *)(r9 + 3) = r7;
    if (r10 != 0) goto block_40379b79;
    r8 = literal_4037489c;  /* 0x3fcc90ac */
    r9 = 1;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
block_40379b79: ;
    r10 = literal_40374848;  /* 0x3fcb75c0 */
    fn_vPortExitCritical();
    r8 = 38;
    if (r8 >= r6) goto block_40379b8a;
    sp = sp | sp;
    fn_sub_40379ac8();
block_40379b8a: ;
    return;
block_40379b8f: ;
    if (r10 != 0) goto block_40379b79;
    r10 = literal_40374850;  /* 0x3fcc90b0 */
    r8 = r10 + 0x100;
    r11 = *(volatile u8 *)(r8 + 246);
    r9 = r9 | r11;
    if (r9 != 0) goto block_40379c48;
    r9 = *(volatile u8 *)(r8 + 239);
    r11 = *(volatile u8 *)(r8 + 238);
    r9 = r9 << 8;
    r9 = r9 | r11;
    r9 = sign_extend(r9, 15);
    r2 = r9 + r2;
    r9 = *(volatile u8 *)(r8 + 241);
    r13 = *(volatile u8 *)(r8 + 240);
    r9 = r9 << 8;
    r9 = r9 | r13;
    r9 = sign_extend(r9, 15);
    r3 = r9 + r3;
    r9 = *(volatile u8 *)(r8 + 243);
    r13 = *(volatile u8 *)(r8 + 242);
    r9 = r9 << 8;
    r9 = r9 | r13;
    r9 = sign_extend(r9, 15);
    r4 = r9 + r4;
    r9 = *(volatile u8 *)(r8 + 245);
    r13 = *(volatile u8 *)(r8 + 244);
    r9 = r9 << 8;
    r9 = r9 | r13;
    r12 = -1;
    r9 = sign_extend(r9, 15);
    r12 = r12 << 15;
    r11 = -1;
    r5 = r9 + r5;
    r11 = (r11 >> 17) & 0x7fffu;
    r2 = signed_max(r2, r12);
    r3 = signed_max(r3, r12);
    r4 = signed_max(r4, r12);
    r5 = signed_max(r5, r12);
    r2 = signed_min(r2, r11);
    r3 = signed_min(r3, r11);
    r4 = signed_min(r4, r11);
    r5 = signed_min(r5, r11);
    *(volatile u8 *)(r8 + 238) = r2;
    *(volatile u8 *)(r8 + 240) = r3;
    *(volatile u8 *)(r8 + 242) = r4;
    *(volatile u8 *)(r8 + 244) = r5;
    r2 = r2 >> 8;
    r3 = r3 >> 8;
    r4 = r4 >> 8;
    r5 = r5 >> 8;
    *(volatile u8 *)(r8 + 239) = r2;
    *(volatile u8 *)(r8 + 241) = r3;
    *(volatile u8 *)(r8 + 243) = r4;
    *(volatile u8 *)(r8 + 245) = r5;
    r8 = 0x1f7;
    r10 = r10 + r8;
    r8 = (r7 >> 8) & 0xffu;
    *(volatile u8 *)r10 = r7;
    *(volatile u8 *)(r10 + 1) = r8;
    r8 = (r7 >> 16) & 0xffu;
    r7 = (r7 >> 24) & 0xffu;
    *(volatile u8 *)(r10 + 2) = r8;
    *(volatile u8 *)(r10 + 3) = r7;
    goto block_40379b79;
block_40379c48: ;
    r8 = literal_403748a8;  /* 0x3fcc90ae */
    r9 = -1;
    memory_barrier();
    r10 = *(volatile u16 *)r8;
    r9 = (r9 >> 16) & 0xffffu;
    if ((r10 & r9) != r9) goto block_40379c5c;
    goto block_40379b79;
block_40379c5c: ;
    memory_barrier();
    r9 = *(volatile u16 *)r8;
    r9 = r9 + 1;
    memory_barrier();
    *(volatile u16 *)r8 = r9;
    goto block_40379b79;
}

/* 0x40378e7c  sub_40378e7c */
void fn_sub_40378e7c(void)
{
    frame_allocate(144);
    r8 = (r6 >> 0) & 0xffu;
    *(volatile u32 *)(sp + 12) = r8;
    r8 = (r7 >> 0) & 0xffu;
    *(volatile u32 *)(sp + 16) = r8;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    *(volatile u32 *)(sp + 8) = r3;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = 5;
    memory_barrier();
    *(volatile u32 *)(sp + 108) = r9;
    r8 = r8 < r2;
    r14 = (r5 >> 0) & 0xffffu;
    if (r8 != 0) goto block_40378ea8;
    r8 = 64;
    if (r8 >= r14) goto block_40378ec4;
block_40378ea8: ;
    r2 = 0;
block_40378eaa: ;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 108);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_40378ebe;
    goto block_403790dc;
block_40378ebe: ;
    sp = sp | sp;
    fn___stack_chk_fail();
block_40378ec4: ;
    r7 = r2 << 3;
    r8 = r2 + r7;
    r6 = literal_4037469c;  /* 0x3fccf808 */
    r8 = r8 * 2u + r2;
    r8 = r8 << 4;
    r8 = r6 + r8;
    r9 = *(volatile u8 *)r8;
    r15 = 0;
    if (r9 == 0) goto block_40378ef7;
    r9 = *(volatile u16 *)(r8 + 2);
    if (r9 != r14) goto block_40378ef7;
    r9 = *(volatile u8 *)(r8 + 4);
    r15 = 1;
    if (r9 == 0) goto block_40378ef7;
    r15 = 0;
    if (r14 == 0) goto block_40378ef7;
    r8 = *(volatile u8 *)r4;
    r8 = r8 - r9;
    r9 = 1;
    if (r8 == 0) r15 = r9;
block_40378ef7: ;
    r8 = *(volatile u32 *)(sp + 12);
    r9 = *(volatile u32 *)(sp + 16);
    r7 = r2 + r7;
    r5 = r8 | r9;
    r8 = count_leading_zeroes(r5);
    r9 = 1;
    r9 = r15 ^ r9;
    r8 = r8 >> 5;
    r7 = r7 * 2u + r2;
    r3 = r8 & r9;
    r7 = r7 << 4;
    if (r3 == 0) goto block_40378f56;
    r7 = r6 + r7;
    r8 = *(volatile u8 *)(r7 + 218);
    if (r8 == 0) goto block_40378ea8;
    r8 = *(volatile u16 *)(r7 + 220);
    if (r8 != r14) goto block_40378ea8;
    r8 = *(volatile u8 *)(r7 + 219);
    if (r8 == 0) goto block_40378f35;
    if (r14 == 0) goto block_40378ea8;
    r9 = *(volatile u8 *)r4;
    if (r9 == r8) goto block_40378f35;
    goto block_40378ea8;
block_40378f35: ;
    r10 = *(volatile u32 *)(sp + 8);
    r12 = r14;
    r11 = r4;
    r8 = literal_403747f4;  /* rom_memcmp */
    invoke(r8);
    if (r10 != 0) goto block_40378ea8;
block_40378f44: ;
    r9 = literal_403747ec;  /* 0x3fccf804 */
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    goto block_40379003;
block_40378f56: ;
    r9 = r6 + r7;
    if (r5 == 0) goto block_40378f6b;
block_40378f5a: ;
    if (r15 != 0) goto block_40378f8b;
    r10 = *(volatile u32 *)(sp + 8);
    r12 = r14;
    r11 = r4;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    goto block_40378ff7;
block_40378f6b: ;
    r11 = *(volatile u32 *)(sp + 8);
    r13 = r14 | r14;
    r10 = r9 | r9;
    r12 = r4;
    *(volatile u32 *)(sp + 28) = r15;
    *(volatile u32 *)(sp + 24) = r14;
    *(volatile u32 *)(sp + 20) = r9;
    fn_sub_40399a08();
    r9 = *(volatile u32 *)(sp + 20);
    r14 = *(volatile u32 *)(sp + 24);
    r15 = *(volatile u32 *)(sp + 28);
    if (r10 != 0) goto block_40378f5a;
    goto block_40378ea8;
block_40378f8b: ;
    r12 = literal_40374700;  /* 0x3fcb7668 */
    r11 = 0;
    r10 = *(volatile u8 *)(r12 + 4);
    if (r10 == 0) goto block_40378fa2;
    r12 = *(volatile u32 *)r12;
    if (r2 != r12) goto block_40378fa2;
    r11 = literal_403747e8;  /* 0x3fcb7738 */
    r3 = r10;
block_40378fa2: ;
    r12 = *(volatile u32 *)(sp + 8);
    r15 = sp + 60;
    r13 = r4;
    r10 = r9;
    fn_sub_403996e4();
    if (r3 == 0) goto block_40378ff7;
    r8 = 152;
    r8 = r7 + r8;
    r14 = sp + 44;
    r8 = r6 + r8;
    *(volatile u32 *)r14 = r8;
    r8 = 164;
    r8 = r7 + r8;
    r8 = r6 + r8;
    *(volatile u32 *)(r14 + 4) = r8;
    r8 = 176;
    r8 = r7 + r8;
    r8 = r6 + r8;
    *(volatile u32 *)(r14 + 8) = r8;
    r8 = 188;
    r8 = r7 + r8;
    r8 = r6 + r8;
    *(volatile u32 *)(r14 + 12) = r8;
    r8 = r2 * 8u + r2;
    r8 = r8 * 2u + r2;
    r8 = r8 << 4;
    r8 = r6 + r8;
    r8 = *(volatile u8 *)(r8 + 5);
    r12 = sp + 60;
    *(volatile u32 *)(sp + 8) = r8;
    r6 = r6 + r7;
    r13 = 0;
block_40378fef: ;
    r8 = *(volatile u32 *)(sp + 8);
    if (r13 >= r8) goto block_40378ff7;
    if (r13 != 12) goto block_40379008;
block_40378ff7: ;
    if (r5 == 0) goto block_40378f44;
    r8 = *(volatile u32 *)(sp + 12);
    if (r8 == 0) goto block_40379003;
    r8 = *(volatile u32 *)(sp + 16);
    if (r8 != 0) goto block_40378f44;
block_40379003: ;
    r2 = 1;
    goto block_40378eaa;
block_40379008: ;
    r8 = *(volatile u32 *)r12;
    if (r8 != 0) goto block_40379018;
block_4037900c: ;
    r13 = r13 + 1;
    r13 = (r13 >> 0) & 0xffu;
    r12 = r12 + 4;
    r6 = r6 + 12;
    goto block_40378fef;
block_40379018: ;
    r15 = literal_403747a4;  /* 0x3fcc939c */
    r4 = 0;
    r7 = 4;
block_4037901f: ;
    r8 = r14 + r4;
    r8 = *(volatile u32 *)r8;
    r9 = *(volatile u8 *)(r8 + 3);
    if (r9 == 0) goto block_403790d0;
    r9 = *(volatile u16 *)r8;
    r8 = *(volatile u16 *)(r6 + 8);
    if (r9 == r8) goto block_40379035;
    goto block_403790d0;
block_40379035: ;
    r10 = *(volatile u32 *)(r6 + 12);
    r8 = *(volatile u32 *)(r6 + 16);
    r9 = (s32)r10 >> 31;
    r11 = (s32)r8 >> 31;
    if ((s32)r9 < (s32)r11) goto block_40379068;
    if (r11 != r9) goto block_40379048;
    if (r10 < r8) goto block_40379068;
block_40379048: ;
    r8 = *(volatile u8 *)(r6 + 10);
    r10 = 30;
    r8 = r8 - 1;
    r9 = (r8 >> 0) & 0xffu;
    if (r10 < r9) goto block_403790aa;
    r9 = 1;
    set_left_shift(r8);
    r8 = r9 << shift_amount;
    r8 = r8 - 1;
block_4037905f: ;
    r10 = -1;
    r11 = 0;
    r10 = r8 ^ r10;
    r9 = -1;
block_40379068: ;
    r9 = r11 - r9;
    if (r8 >= r10) goto block_40379070;
    r9 = r9 - 1;
block_40379070: ;
    r8 = r8 - r10;
    set_shift_amount(29);
    r9 = shift_pair_right(r9, r8);
    r8 = r8 << 3;
    if ((s32)r9 >= 1) goto block_40379084;
    if (r9 != 0) goto block_40379089;
    if ((s32)r8 >= 0) goto block_40379089;
block_40379084: ;
    r8 = literal_403747f0;  /* 0x7fffffff */
    r9 = 0;
block_40379089: ;
    r10 = *(volatile u32 *)r15;
    r3 = *(volatile u32 *)r12;
    r2 = (s32)r10 >> 31;
    r11 = (s32)r3 >> 31;
    r10 = r10 + r3;
    r11 = r2 + r11;
    if (r10 >= r3) goto block_4037909c;
    r11 = r11 + 1;
block_4037909c: ;
    if ((s32)r9 < (s32)r11) goto block_403790a5;
    if (r11 != r9) goto block_403790b0;
    if (r8 >= r10) goto block_403790b0;
block_403790a5: ;
    r10 = r8;
    goto block_403790c3;
block_403790aa: ;
    r8 = literal_403747f0;  /* 0x7fffffff */
    goto block_4037905f;
block_403790b0: ;
    r9 = -r9;
    if (r8 == 0) goto block_403790b7;
    r9 = r9 - 1;
block_403790b7: ;
    r8 = -r8;
    if ((s32)r11 < (s32)r9) goto block_403790a5;
    if (r9 != r11) goto block_403790c3;
    if (r10 < r8) goto block_403790a5;
block_403790c3: ;
    r8 = literal_40374740;  /* 0x3fcc9398 */
    r9 = 1;
    *(volatile u32 *)r15 = r10;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
block_403790d0: ;
    r15 = r15 + 4;
    r4 = r4 + 4;
    r7 = r7 - 1;
    if (r7 != 0) goto block_4037901f;
    goto block_4037900c;
block_403790dc: ;
    return;
}

/* 0x40379668  sub_40379668 */
void fn_sub_40379668(void)
{
    frame_allocate(0x110);
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    r6 = literal_40374844;  /* 0x3fcc90a8 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r10 = *(volatile u32 *)r6;
    memory_barrier();
    *(volatile u32 *)(sp + 236) = r8;
    if (r10 == 0) goto block_40379688;
    r11 = -1;
    fn_xQueueSemaphoreTake();
block_40379688: ;
    r5 = literal_40374848;  /* 0x3fcb75c0 */
    r11 = -1;
    r10 = r5;
    fn_xPortEnterCriticalTimeout();
    r8 = literal_4037484c;  /* 0x3fcc90ad */
    r7 = *(volatile u8 *)r8;
    if (r7 == 0) goto block_403796ac;
    r12 = r7 * 2u + r7;
    r11 = literal_40374850;  /* 0x3fcc90b0 */
    r10 = literal_40374854;  /* 0x3fcc84b2 */
    r12 = r12 * 4u + r7;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
block_403796ac: ;
    r10 = r5;
    fn_vPortExitCritical();
    r8 = literal_40374858;  /* 0x3fcc92c4 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    *(volatile u32 *)(sp + 8) = r8;
    memory_barrier();
    r8 = literal_4037485c;  /* 0x3fcc92c0 */
    r9 = *(volatile u32 *)(sp + 8);
    r8 = *(volatile u32 *)r8;
    if (r8 != r9) goto block_403796cb;
    goto block_403799c8;
block_403796cb: ;
    if (r2 != 0) goto block_403796f1;
    r10 = *(volatile u32 *)r6;
    if (r10 == 0) goto block_403796da;
    r13 = 0;
    r12 = 0;
    r11 = 0;
    fn_xQueueGenericSend();
block_403796da: ;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 236);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_403796ee;
    goto block_40379ac5;
block_403796ee: ;
    fn___stack_chk_fail();
block_403796f1: ;
    r2 = literal_40374860;  /* 0x3fcc844c */
    r12 = 102;
    r11 = 0;
    r10 = r2;
    r8 = literal_403744bc;  /* rom_memset */
    invoke(r8);
    r8 = literal_40374864;  /* 0x3fcb75c8 */
    r9 = literal_40374874;  /* 0x10624dd3 */
    r8 = *(volatile u8 *)r8;
    r11 = 1;
    *(volatile u8 *)(r2 + 100) = r8;
    r8 = literal_403746d4;  /* 0x3fcb765c */
    r14 = 0;
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r15 = 2;
    *(volatile u8 *)(r2 + 81) = r8;
    r8 = literal_40374868;  /* 0x3fccace3 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    *(volatile u8 *)(r2 + 82) = r8;
    r8 = literal_4037486c;  /* 0x3fccbaf8 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    *(volatile u8 *)(r2 + 83) = r8;
    r8 = literal_40374870;  /* 0x3fcb7660 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r8 = unsigned_high_product(r8, r9);
    r10 = (r8 >> 6) & 0xffu;
    r8 = r8 >> 14;
    *(volatile u8 *)(r2 + 85) = r8;
    r8 = literal_403747c0;  /* 0x3fccbafc */
    *(volatile u8 *)(r2 + 84) = r10;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r8 = unsigned_high_product(r8, r9);
    r9 = (r8 >> 6) & 0xffu;
    *(volatile u8 *)(r2 + 86) = r9;
    r9 = literal_40374878;  /* 0x3fcb765e */
    r8 = r8 >> 14;
    *(volatile u8 *)(r2 + 87) = r8;
    r8 = *(volatile u16 *)r9;
    r9 = *(volatile u8 *)r9;
    r8 = r8 >> 8;
    *(volatile u8 *)(r2 + 89) = r8;
    r8 = literal_403746d0;  /* 0x3fccacd8 */
    *(volatile u8 *)(r2 + 88) = r9;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r10 = (r8 >> 8) & 0xffu;
    *(volatile u8 *)(r2 + 90) = r8;
    *(volatile u8 *)(r2 + 91) = r10;
    r10 = (r8 >> 16) & 0xffu;
    r8 = (r8 >> 24) & 0xffu;
    *(volatile u8 *)(r2 + 92) = r10;
    *(volatile u8 *)(r2 + 93) = r8;
    r8 = literal_4037487c;  /* 0x3fccad0c */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r10 = (r8 >> 8) & 0xffu;
    *(volatile u8 *)(r2 + 94) = r8;
    *(volatile u8 *)(r2 + 95) = r10;
    r10 = (r8 >> 16) & 0xffu;
    r8 = (r8 >> 24) & 0xffu;
    *(volatile u8 *)(r2 + 97) = r8;
    r8 = literal_40374714;  /* 0x3fcc9a61 */
    *(volatile u8 *)(r2 + 96) = r10;
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    *(volatile u8 *)(r2 + 98) = r8;
    r8 = literal_403748a0;  /* 0x3fcccc60 */
    r8 = *(volatile u8 *)(r8 + 4);
    *(volatile u8 *)(r2 + 99) = r8;
    r8 = literal_40374880;  /* 0x3fcca840 */
    r9 = r8 + 0x100;
    r12 = *(volatile u8 *)(r9 + 128);
    r9 = 0;
block_403797d1: ;
    r10 = r9 - 32;
    r13 = r14;
    if (r10 != 0) r13 = r11;
    r10 = r9 < r12;
    r13 = r13 & r10;
    if (r13 != 0) goto block_40379a4d;
    r8 = literal_40374700;  /* 0x3fcb7668 */
    r9 = *(volatile u8 *)(r8 + 4);
    *(volatile u32 *)(sp + 12) = r9;
    if (r9 == 0) goto block_4037997d;
    r9 = *(volatile u32 *)(r8 + 8);
    if (r9 == 0) goto block_4037997d;
    r10 = *(volatile u32 *)r8;
    if (r10 < 6) goto block_403797fa;
    goto block_4037997d;
block_403797fa: ;
    r8 = literal_403746a8;  /* 0x3fcd0cba */
    r11 = 188;
    r8 = r8 + r10;
    r8 = *(volatile u8 *)r8;
    r10 = 152;
    *(volatile u8 *)r2 = r8;
    r8 = *(volatile u8 *)(r9 + 4);
    r10 = r9 + r10;
    *(volatile u8 *)(r2 + 1) = r8;
    r8 = *(volatile u8 *)(r9 + 2);
    r14 = *(volatile u32 *)r10;
    *(volatile u8 *)(r2 + 2) = r8;
    r8 = *(volatile u16 *)(r9 + 2);
    r12 = *(volatile u32 *)(r10 + 4);
    r8 = r8 >> 8;
    r10 = *(volatile u32 *)(r10 + 8);
    *(volatile u8 *)(r2 + 3) = r8;
    *(volatile u32 *)(sp + 32) = r10;
    r10 = 164;
    r10 = r9 + r10;
    *(volatile u32 *)(sp + 24) = r14;
    *(volatile u32 *)(sp + 28) = r12;
    r14 = *(volatile u32 *)r10;
    r12 = *(volatile u32 *)(r10 + 4);
    r10 = *(volatile u32 *)(r10 + 8);
    *(volatile u32 *)(sp + 40) = r12;
    *(volatile u32 *)(sp + 44) = r10;
    r10 = 176;
    r10 = r9 + r10;
    r12 = *(volatile u32 *)(r10 + 4);
    r9 = r9 + r11;
    r11 = *(volatile u32 *)(r9 + 4);
    *(volatile u32 *)(sp + 36) = r14;
    *(volatile u32 *)(sp + 52) = r12;
    r14 = *(volatile u32 *)r10;
    r12 = *(volatile u32 *)r9;
    r10 = *(volatile u32 *)(r10 + 8);
    r9 = *(volatile u32 *)(r9 + 8);
    *(volatile u32 *)(sp + 48) = r14;
    *(volatile u32 *)(sp + 60) = r12;
    *(volatile u32 *)(sp + 64) = r11;
    *(volatile u32 *)(sp + 56) = r10;
    *(volatile u32 *)(sp + 68) = r9;
    r6 = *(volatile u8 *)(r2 + 16);
    r8 = sp - 16;
    r11 = sp + 24;
    r14 = sp + 16;
    r12 = 0;
    r3 = 1;
    r5 = 4;
    loop_remaining = r5; do {
        r9 = *(volatile u16 *)r11;
        r10 = sp + 16;
        *(volatile u16 *)r14 = r9;
        r9 = 216;
        r15 = *(volatile u8 *)(r11 + 2);
        r9 = r9 + r10;
        r9 = r9 + r12;
        *(volatile u8 *)r9 = r15;
        r9 = *(volatile u8 *)(r11 + 3);
        if (r9 == 0) goto block_4037989d;
        set_left_shift(r12);
        r9 = r3 << shift_amount;
        r13 = *(volatile u32 *)(sp + 12);
        r6 = r6 | r9;
    block_4037989d: ;
        r10 = 0;
        r9 = 0;
        if (r15 == 0) goto block_403798b8;
        r9 = 31;
        if (r9 >= r15) goto block_403798ab;
        goto block_40379a78;
    block_403798ab: ;
        r15 = r15 - 1;
        set_left_shift(r15);
        r15 = r3 << shift_amount;
        r10 = r15 - 1;
        r9 = -r15;
    block_403798b8: ;
        r4 = *(volatile u32 *)(r11 + 8);
        r15 = *(volatile u32 *)(r11 + 4);
        if ((s32)r15 >= (s32)r4) goto block_403798c5;
        r10 = signed_min(r10, r4);
        r9 = signed_max(r9, r15);
    block_403798c5: ;
        r4 = literal_40374860;  /* 0x3fcc844c */
        r15 = r12 + 4;
        r15 = r15 * 4u + r4;
        *(volatile u8 *)(r15 + 1) = r10;
        r4 = r15 + 1;
        r15 = (r10 >> 8) & 0xffu;
        *(volatile u8 *)(r4 + 1) = r15;
        r15 = (r10 >> 16) & 0xffu;
        *(volatile u8 *)(r4 + 2) = r15;
        r10 = (r10 >> 24) & 0xffu;
        r15 = literal_40374860;  /* 0x3fcc844c */
        *(volatile u8 *)(r4 + 3) = r10;
        r10 = r12 + 8;
        r10 = r10 * 4u + r15;
        *(volatile u8 *)(r10 + 1) = r9;
        r15 = r10 + 1;
        r10 = (r9 >> 8) & 0xffu;
        *(volatile u8 *)(r15 + 1) = r10;
        r10 = (r9 >> 16) & 0xffu;
        r9 = (r9 >> 24) & 0xffu;
        *(volatile u8 *)(r15 + 2) = r10;
        *(volatile u8 *)(r15 + 3) = r9;
        r12 = r12 + 1;
        r11 = r11 + 12;
        r14 = r14 + 2;
    } while (--loop_remaining != 0);
block_40379909: ;
    if (r13 == 0) goto block_40379911;
    r9 = literal_40374860;  /* 0x3fcc844c */
    *(volatile u8 *)(r9 + 16) = r6;
block_40379911: ;
    r9 = *(volatile u32 *)(r8 + 32);
    r10 = *(volatile u8 *)(r8 + 34);
    *(volatile u8 *)(r2 + 4) = r9;
    r9 = (r9 >> 8) & 0xffu;
    *(volatile u8 *)(r2 + 5) = r9;
    r9 = *(volatile u16 *)(r8 + 34);
    *(volatile u8 *)(r2 + 6) = r10;
    r9 = r9 >> 8;
    *(volatile u8 *)(r2 + 7) = r9;
    r9 = *(volatile u32 *)(r8 + 36);
    r10 = literal_403747c4;  /* 0x3fcb7670 */
    *(volatile u8 *)(r2 + 8) = r9;
    r9 = (r9 >> 8) & 0xffu;
    *(volatile u8 *)(r2 + 9) = r9;
    r9 = *(volatile u16 *)(r8 + 38);
    r8 = *(volatile u8 *)(r8 + 38);
    r6 = sp + 72;
    *(volatile u8 *)(r2 + 10) = r8;
    r8 = r9 >> 8;
    *(volatile u8 *)(r2 + 11) = r8;
    r8 = 216;
    r8 = r8 + 16;
    r8 = r8 + sp;
    r9 = *(volatile u8 *)r8;
    r11 = r6;
    *(volatile u8 *)(r2 + 12) = r9;
    r9 = *(volatile u8 *)(r8 + 1);
    *(volatile u8 *)(r2 + 13) = r9;
    r9 = *(volatile u8 *)(r8 + 2);
    r8 = *(volatile u8 *)(r8 + 3);
    *(volatile u8 *)(r2 + 14) = r9;
    *(volatile u8 *)(r2 + 15) = r8;
    fn_app_4039c2e4_export_record_blocks();
    r10 = literal_40374884;  /* 0x3fcc847d */
    r12 = 32;
    r11 = r6;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
block_4037997d: ;
    r5 = literal_40374888;  /* 0x3fcc92bd */
    r10 = 255;
    r9 = *(volatile u8 *)r5;
    r8 = 1;
    if (r9 == r10) goto block_4037998d;
    r8 = r9 + 1;
block_4037998d: ;
    r6 = literal_40374860;  /* 0x3fcc844c */
    r10 = literal_4037488c;  /* 0x3fcc8242 */
    *(volatile u8 *)(r6 + 101) = r8;
    r14 = 102;
    r13 = r6;
    r12 = 0;
    r11 = 56;
    fn_link_send_with_scratch();
    if (r10 == 0) goto block_403799ca;
    fn_esp_timer_get_time();
    r8 = literal_40374890;  /* 0x3fcc92b8 */
    memory_barrier();
    *(volatile u32 *)r8 = r10;
    memory_barrier();
    r8 = *(volatile u8 *)(r6 + 101);
    memory_barrier();
    *(volatile u8 *)r5 = r8;
    memory_barrier();
    r8 = literal_4037485c;  /* 0x3fcc92c0 */
    r9 = *(volatile u32 *)(sp + 8);
    memory_barrier();
    *(volatile u32 *)r8 = r9;
block_403799c8: ;
    r10 = 1;
block_403799ca: ;
    r6 = literal_40374894;  /* 0x3fcc92bc */
    r13 = literal_40374854;  /* 0x3fcc84b2 */
    r12 = *(volatile u8 *)r6;
    r8 = 0;
    r11 = r12 + 1;
    r11 = (r11 >> 0) & 0xffu;
    r5 = 0;
    r14 = 64;
    r15 = 255;
block_403799e1: ;
    if (r8 >= r7) goto block_403799e7;
    if (r5 == 0) goto block_40379a85;
block_403799e7: ;
    if (r7 == 0) goto block_40379a40;
    if (r10 == 0) goto block_40379a40;
    r14 = r7 * 2u + r7;
    r13 = literal_40374854;  /* 0x3fcc84b2 */
    r10 = literal_40374898;  /* 0x3fcc8038 */
    r14 = r14 * 4u + r7;
    r12 = r5;
    r11 = 57;
    fn_link_send_with_scratch();
    if (r10 == 0) goto block_40379a40;
    if (r5 == 0) goto block_40379a08;
    *(volatile u8 *)r6 = r5;
block_40379a08: ;
    r4 = literal_40374848;  /* 0x3fcb75c0 */
    r11 = -1;
    r10 = r4;
    fn_xPortEnterCriticalTimeout();
    r5 = literal_4037484c;  /* 0x3fcc90ad */
    r6 = *(volatile u8 *)r5;
    if (r7 < r6) goto block_40379a1e;
    goto block_40379aa2;
block_40379a1e: ;
    r6 = r6 - r7;
    r10 = literal_40374850;  /* 0x3fcc90b0 */
    r11 = r7 * 2u + r7;
    r12 = r6 * 2u + r6;
    r11 = r11 * 4u + r7;
    r12 = r12 * 4u + r6;
    r11 = r10 + r11;
    r8 = literal_403748a4;  /* rom_memmove */
    invoke(r8);
    *(volatile u8 *)r5 = r6;
block_40379a3b: ;
    r10 = r4;
    fn_vPortExitCritical();
block_40379a40: ;
    r8 = literal_40374844;  /* 0x3fcc90a8 */
    r10 = *(volatile u32 *)r8;
    if (r10 != 0) goto block_40379ab6;
block_40379a48: ;
    r2 = 1;
    goto block_403796da;
block_40379a4d: ;
    r10 = *(volatile u8 *)(r8 + 6);
    if (r10 != 3) goto block_40379a6e;
    r10 = *(volatile u16 *)(r8 + 4);
    if (r10 >= 4) goto block_40379a6e;
    r13 = *(volatile u8 *)(r8 + 9);
    if ((r13 & r15) == 0) goto block_40379a6e;
    r13 = *(volatile u8 *)(r2 + 99);
    set_left_shift(r10);
    r10 = r11 << shift_amount;
    r10 = r10 | r13;
    *(volatile u8 *)(r2 + 99) = r10;
block_40379a6e: ;
    r9 = r9 + 1;
    r9 = (r9 >> 0) & 0xffu;
    r8 = r8 + 12;
    goto block_403797d1;
block_40379a78: ;
    r10 = -1;
    r9 = -1;
    r10 = r10 >> 1;
    r9 = r9 << 31;
    goto block_403798b8;
block_40379a85: ;
    r9 = r8 * 2u + r8;
    r9 = r9 * 4u + r8;
    r9 = r13 + r9;
    r9 = *(volatile u8 *)(r9 + 8);
    if ((r9 & r14) != 0) goto block_40379a9a;
    r5 = r11;
    if (r12 != r15) goto block_40379a9a;
    r5 = 1;
block_40379a9a: ;
    r8 = r8 + 1;
    r8 = (r8 >> 0) & 0xffu;
    goto block_403799e1;
block_40379aa2: ;
    r8 = 0;
    *(volatile u8 *)r5 = r8;
    memory_barrier();
    r9 = literal_4037489c;  /* 0x3fcc90ac */
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    goto block_40379a3b;
block_40379ab6: ;
    r13 = 0;
    r12 = 0;
    r11 = 0;
    fn_xQueueGenericSend();
    goto block_40379a48;
block_40379ac5: ;
    return;
}
