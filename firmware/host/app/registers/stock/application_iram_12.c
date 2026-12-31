#include "registers.h"

/* 0x40391870  sub_40391870 */
void fn_sub_40391870(void)
{
    frame_allocate(80);
    r8 = literal_40374428;  /* 0x3fcb3174 */
    r7 = sp + 8;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r10 = r7 | r7;
    memory_barrier();
    *(volatile u32 *)(sp + 44) = r8;
    fn_sub_40391738();
    r6 = r4;
    r5 = sp + 44;
    r4 = r2;
    r2 = r10;
    if (r10 == 0) goto block_403918ad;
    r8 = *(volatile u32 *)(sp + 8);
    r9 = *(volatile u32 *)(sp + 12);
    *(volatile u32 *)r4 = r8;
    *(volatile u32 *)(r4 + 4) = r9;
    r8 = *(volatile u32 *)(sp + 16);
    r9 = *(volatile u32 *)(sp + 20);
    *(volatile u32 *)r3 = r8;
    *(volatile u32 *)(r3 + 4) = r9;
    if (r6 == 0) goto block_403918ad;
    r8 = *(volatile u16 *)(sp + 32);
    *(volatile u16 *)r6 = r8;
block_403918ad: ;
    r8 = literal_40374428;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)r5;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_403918c0;
    fn___stack_chk_fail();
block_403918c0: ;
    return;
}

/* 0x40391738  sub_40391738 */
void fn_sub_40391738(void)
{
    frame_allocate(64);
    r10 = literal_40375264;  /* 0x3fca6128 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r8 = literal_40375268;  /* 0x3fca6124 */
    r7 = r2 | r2;
    r8 = *(volatile u32 *)r8;
    if (r8 == 0) goto block_40391754;
    goto block_403917e1;
block_40391754: ;
    r8 = literal_4037526c;  /* 0x3fcc353c */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_403917e1;
    r3 = literal_403746d0;  /* 0x60080400 */
    memory_barrier();
    r8 = *(volatile u32 *)(r3 + 64);
    if ((r8 & (1u << 2)) == 0) goto block_403917e1;
    memory_barrier();
    r8 = *(volatile u32 *)r3;
    r12 = 48;
    r8 = (r8 >> 0) & 0x3u;
    r8 = r8 - 2;
    r9 = 6;
    if (r8 != 0) r9 = r12;
    r6 = r9;
    r2 = 16;
block_40391785: ;
    fn_esp_timer_get_time();
    memory_barrier();
    r4 = *(volatile u32 *)(r3 + 8);
    memory_barrier();
    r8 = *(volatile u32 *)(r3 + 4);
    *(volatile u32 *)(sp + 12) = r10;
    *(volatile u32 *)(sp + 24) = r8;
    *(volatile u32 *)(sp + 16) = r11;
    fn_esp_timer_get_time();
    r13 = (r4 >> 16) & 0xffffu;
    *(volatile u32 *)(sp + 20) = r11;
    r8 = 31;
    r2 = r2 - 1;
    r5 = r10;
    if (r8 < r13) goto block_403917b1;
    if (r2 != 0) goto block_40391785;
    goto block_403917e1;
block_403917b1: ;
    r10 = literal_40375264;  /* 0x3fca6128 */
    *(volatile u32 *)(sp + 28) = r13;
    fn_vPortExitCritical();
    r10 = r6 - 6;
    r8 = *(volatile u32 *)(sp + 24);
    r11 = literal_40375270;  /* 0x3fcc353d */
    r10 = count_leading_zeroes(r10);
    r10 = r10 >> 5;
    r13 = *(volatile u32 *)(sp + 28);
    r9 = (r8 >> 0) & 0xffffu;
    memory_barrier();
    *(volatile u8 *)r11 = r10;
    r14 = r4;
    if (r9 >= r13) goto block_403917ec;
    r4 = 0;
    r3 = r4;
    goto block_4039180e;
block_403917e1: ;
    r10 = literal_40375264;  /* 0x3fca6128 */
    r2 = 0;
    fn_vPortExitCritical();
    goto block_4039186c;
block_403917ec: ;
    r13 = r9 - r13;
    r10 = 0x3e8;
    r11 = unsigned_high_product(r13, r10);
    r10 = r13 * r10;
    *(volatile u32 *)(sp + 28) = r4;
    *(volatile u32 *)(sp + 24) = r9;
    r12 = r6;
    r13 = 0;
    r8 = literal_40375074;  /* rom___divdi3 */
    invoke(r8);
    r14 = *(volatile u32 *)(sp + 28);
    r9 = *(volatile u32 *)(sp + 24);
    r4 = r10;
    r3 = r11;
block_4039180e: ;
    r11 = r6 << 5;
    r11 = r11 - r6;
    r10 = r9 + 1;
    r11 = r11 * 4u + r6;
    r13 = 0x3e8;
    r10 = r13 * r10;
    r11 = r11 << 3;
    r13 = 0;
    r12 = r6;
    *(volatile u32 *)(r7 + 16) = r11;
    *(volatile u32 *)(r7 + 20) = r9;
    r11 = r13;
    *(volatile u16 *)(r7 + 24) = r14;
    r8 = literal_40375074;  /* rom___divdi3 */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 12);
    r9 = *(volatile u32 *)(sp + 20);
    r6 = r8 + r5;
    r8 = *(volatile u32 *)(sp + 16);
    r13 = r11;
    r2 = r8 + r9;
    r8 = r6 < r5;
    r9 = 0x1f4;
    r2 = r2 + r8;
    r2 = r9 * r2;
    r8 = unsigned_high_product(r9, r6);
    r9 = r9 * r6;
    r11 = r2 + r8;
    r11 = r11 - r3;
    r8 = r9 < r4;
    r12 = r10;
    r11 = r11 - r8;
    r9 = r9 - r4;
    *(volatile u32 *)(r7 + 8) = r12;
    *(volatile u32 *)(r7 + 12) = r13;
    *(volatile u32 *)r7 = r9;
    *(volatile u32 *)(r7 + 4) = r11;
    r2 = 1;
block_4039186c: ;
    return;
}

/* 0x40391cfc  sub_40391cfc */
void fn_sub_40391cfc(void)
{
    frame_allocate(128);
    r14 = r7;
    r7 = literal_40374428;  /* 0x3fcb3174 */
    r8 = r6;
    memory_barrier();
    r11 = *(volatile u32 *)r7;
    r12 = *(volatile u8 *)(sp + 132);
    r10 = r4;
    r8 = r8 << 8;
    r5 = (r5 >> 0) & 0xffu;
    memory_barrier();
    *(volatile u32 *)(sp + 92) = r11;
    r6 = sp + 92;
    r4 = *(volatile u8 *)(sp + 136);
    r13 = *(volatile u8 *)(r2 + 27);
    r11 = r3;
    r10 = (r10 >> 0) & 0xffu;
    r5 = r5 | r8;
    if (r12 != 0) goto block_40391d3c;
    r9 = literal_403752a0;  /* 0x3fcb9814 */
    r8 = r13 * 2u + r13;
    r8 = r8 * 4u + r9;
    *(volatile u32 *)(r8 + 8) = r12;
block_40391d3c: ;
    r9 = sp + 22;
    r12 = 0;
    r8 = 35;
    loop_remaining = r8; do {
        *(volatile u16 *)r9 = r12;
        r9 = r9 + 2;
    } while (--loop_remaining != 0);
block_40391d4d: ;
    r8 = *(volatile u8 *)(r2 + 30);
    r13 = r13 << 8;
    r8 = r8 | r13;
    *(volatile u16 *)(sp + 12) = r8;
    r8 = *(volatile u32 *)(sp + 128);
    r12 = 64;
    r12 = unsigned_min(r10, r12);
    *(volatile u32 *)(sp + 16) = r8;
    r8 = 1;
    *(volatile u16 *)(sp + 14) = r5;
    *(volatile u8 *)(sp + 23) = r8;
    r10 = sp + 25;
    *(volatile u8 *)(sp + 24) = r14;
    *(volatile u16 *)(sp + 20) = r12;
    r8 = literal_40374580;  /* rom_memcpy */
    invoke(r8);
    r8 = literal_40375294;  /* 0x3fcbb8f0 */
    r5 = sp + 8;
    r13 = 0;
    *(volatile u32 *)r5 = r13;
    r3 = sp + 12;
    r10 = *(volatile u32 *)r8;
    if (r4 == 0) goto block_40391d9c;
    r12 = r5;
    r11 = r3;
    fn_xQueueGenericSendFromISR();
    r2 = r10 - 1;
    r2 = count_leading_zeroes(r2);
    r2 = r2 >> 5;
    goto block_40391dae;
block_40391d9c: ;
    r13 = r4 | r4;
    r12 = r4 | r4;
    r11 = r3;
    fn_xQueueGenericSend();
    r10 = r10 - 1;
    r2 = 1;
    if (r10 != 0) r2 = r4;
block_40391dae: ;
    r8 = *(volatile u32 *)r5;
    if (r8 == 0) goto block_40391db5;
    fn__frxt_setup_switch();
block_40391db5: ;
    memory_barrier();
    r9 = *(volatile u32 *)r6;
    memory_barrier();
    r8 = *(volatile u32 *)r7;
    if (r9 == r8) goto block_40391dc5;
    fn___stack_chk_fail();
block_40391dc5: ;
    return;
}

/* 0x403911ec  sub_403911ec */
void fn_sub_403911ec(void)
{
    frame_allocate(80);
    r5 = literal_4037520c;  /* 0x3fcc31f8 */
    r10 = literal_40374428;  /* 0x3fcb3174 */
    r9 = *(volatile u32 *)r5;
    r8 = *(volatile u32 *)(r5 + 4);
    r6 = r2;
    memory_barrier();
    r11 = *(volatile u32 *)r10;
    r8 = r3 - r8;
    r10 = r6 < r9;
    r8 = r8 - r10;
    memory_barrier();
    *(volatile u32 *)(sp + 44) = r11;
    r2 = sp + 44;
    r7 = r3;
    r9 = r6 - r9;
    if ((s32)r8 >= 1) goto block_40391225;
    if (r8 != 0) goto block_4039130d;
    r8 = 0x1f3;
    if (r8 < r9) goto block_40391225;
    goto block_4039130d;
block_40391225: ;
    r3 = sp + 18;
    r12 = 26;
    r11 = 0;
    r10 = r3 | r3;
    r8 = literal_403744d0;  /* rom_memset */
    invoke(r8);
    r8 = literal_403751a8;  /* 0x3fcc34d0 */
    r9 = literal_40375214;  /* 0x3fcc31e4 */
    r8 = *(volatile u8 *)(r8 + 100);
    *(volatile u8 *)(r3 + 24) = r8;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
block_40391246: ;
    r10 = r8 | r8;
    r11 = r8 + 1;
    system_scompare1 = r8;
    compare_exchange_word(&r11, r9, 0);
    r8 = r11 | r11;
    r11 = r11 - r10;
    r4 = r11;
    if (r8 != r10) goto block_40391246;
    r12 = r11;
    r13 = r3;
    r10 = r6;
    r11 = r7;
    fn_sub_4038fba0();
    if (r10 != 0) goto block_4039126d;
    goto block_40391307;
block_4039126d: ;
    r8 = literal_40375218;  /* 0x3fcc3538 */
    r10 = *(volatile u32 *)r8;
    if (r10 == 0) goto block_403912a9;
    r11 = -1;
    fn_xQueueSemaphoreTake();
    if (r10 != 1) goto block_403912a9;
    r10 = literal_4037521c;  /* 0x3fcc2fb0 */
    r14 = 26;
    r13 = r3;
    r12 = r4;
    r11 = 54;
    fn_link_send_with_scratch();
    r9 = literal_40375218;  /* 0x3fcc3538 */
    r8 = r10;
    r10 = *(volatile u32 *)r9;
    r13 = r4;
    r11 = r4;
    r12 = r4;
    *(volatile u32 *)(sp + 12) = r8;
    fn_xQueueGenericSend();
    r8 = *(volatile u32 *)(sp + 12);
    if (r8 == 0) goto block_403912a9;
    *(volatile u32 *)r5 = r6;
    *(volatile u32 *)(r5 + 4) = r7;
    goto block_40391307;
block_403912a9: ;
    r10 = literal_4037519c;  /* 0x3fca6110 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r11 = literal_403751c8;  /* 0x3fcc3420 */
    r13 = 0;
    r12 = 4;
    loop_remaining = r12; do {
        r8 = r13 * 2u + r3;
        r8 = *(volatile s16 *)(r8 + 16);
        r9 = *(volatile u32 *)r11;
        r14 = (s32)r8 >> 31;
        r10 = (s32)r9 >> 31;
        r9 = r9 + r8;
        r10 = r10 + r14;
        r8 = r9 < r8;
        r8 = r8 + r10;
        if ((s32)r8 < -1) goto block_403912e0;
        if (r8 != -1) goto block_403912e9;
        r10 = literal_40374b4c;  /* 0xc0000000 */
        if (r9 >= r10) goto block_403912e9;
    block_403912e0: ;
        r9 = literal_40374b4c;  /* 0xc0000000 */
        goto block_403912f8;
    block_403912e9: ;
        if ((s32)r8 >= 1) goto block_403912f5;
        if (r8 != 0) goto block_403912f8;
        r8 = literal_40374560;  /* 0x40000000 */
        if (r8 >= r9) goto block_403912f8;
    block_403912f5: ;
        r9 = literal_40374560;  /* 0x40000000 */
    block_403912f8: ;
        *(volatile u32 *)r11 = r9;
        r13 = r13 + 1;
        r11 = r11 + 4;
    } while (--loop_remaining != 0);
block_40391301: ;
    r10 = literal_4037519c;  /* 0x3fca6110 */
    fn_vPortExitCritical();
block_40391307: ;
    r8 = literal_40375220;  /* sub_420324b4 */
    invoke(r8);
block_4039130d: ;
    r8 = literal_40374428;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)r2;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_40391320;
    fn___stack_chk_fail();
block_40391320: ;
    return;
}

/* 0x40391b48  sub_40391b48 */
void fn_sub_40391b48(void)
{
    frame_allocate(160);
    r8 = literal_40374428;  /* 0x3fcb3174 */
    r12 = r4;
    memory_barrier();
    r13 = *(volatile u32 *)r8;
    r10 = *(volatile u8 *)(r2 + 27);
    memory_barrier();
    *(volatile u32 *)(sp + 124) = r13;
    r13 = *(volatile u32 *)(sp + 160);
    r9 = r7;
    r8 = (r6 >> 0) & 0xffu;
    *(volatile u32 *)(sp + 28) = r8;
    r12 = (r12 >> 0) & 0xffffu;
    *(volatile u32 *)(sp + 48) = r13;
    *(volatile u8 *)(sp + 46) = r8;
    *(volatile u8 *)(sp + 47) = r9;
    *(volatile u8 *)(sp + 45) = r10;
    r7 = sp + 44;
    r4 = sp + 124;
    r11 = r3;
    r3 = *(volatile u8 *)(sp + 164);
    r5 = (r5 >> 0) & 0xffu;
    if (r12 == 0) goto block_40391be2;
    r10 = literal_403752c0;  /* 0x3fcb4960 */
    r8 = *(volatile u32 *)(sp + 160);
    r13 = literal_403752c4;  /* 0x3fca60a8 */
    memory_barrier();
    r9 = *(volatile u32 *)r10;
    memory_barrier();
    *(volatile u32 *)r10 = r8;
    memory_barrier();
    r10 = *(volatile u32 *)r13;
    r9 = r8 - r9;
    if (r9 >= r10) goto block_40391bac;
    memory_barrier();
    *(volatile u32 *)r13 = r9;
block_40391bac: ;
    r10 = literal_403752c8;  /* 0x3fcb4950 */
    r14 = 255;
    memory_barrier();
    r9 = *(volatile u16 *)r10;
    r9 = r9 + 1;
    r9 = (r9 >> 0) & 0xffffu;
    memory_barrier();
    *(volatile u16 *)r10 = r9;
    if (r14 >= r9) goto block_40391be2;
    memory_barrier();
    r14 = *(volatile u32 *)r13;
    r9 = literal_403752cc;  /* 0x3fcb495c */
    memory_barrier();
    *(volatile u32 *)r9 = r14;
    r9 = -1;
    memory_barrier();
    *(volatile u32 *)r13 = r9;
    r9 = 0;
    memory_barrier();
    *(volatile u16 *)r10 = r9;
block_40391be2: ;
    r9 = 64;
    r12 = unsigned_min(r12, r9);
    r9 = *(volatile u8 *)(r2 + 30);
    *(volatile u16 *)(r7 + 8) = r12;
    r10 = sp + 57;
    *(volatile u8 *)r7 = r9;
    *(volatile u16 *)(r7 + 10) = r5;
    r8 = literal_40374580;  /* rom_memcpy */
    invoke(r8);
    r12 = *(volatile u16 *)(r7 + 8);
    if (r12 == 0) goto block_40391c57;
    r9 = literal_403752d0;  /* 0x3fcb4958 */
    memory_barrier();
    r9 = *(volatile u16 *)r9;
    r9 = (r9 >> 0) & 0xffffu;
    if (r9 == 0) goto block_40391c31;
    r11 = *(volatile u8 *)r7;
    r10 = (r9 >> 0) & 0xffu;
    if (r11 != r10) goto block_40391c31;
    r9 = r9 >> 8;
    if (r9 == 0) goto block_40391c26;
    r10 = *(volatile u8 *)(r7 + 13);
    if (r10 != r9) goto block_40391c31;
block_40391c26: ;
    r10 = *(volatile u32 *)(r7 + 4);
    r9 = literal_403752d4;  /* 0x3fcb4954 */
    memory_barrier();
    *(volatile u32 *)r9 = r10;
block_40391c31: ;
    r9 = *(volatile u8 *)(r2 + 27);
    r10 = literal_403752d8;  /* 0x3fcb938c */
    r9 = r9 << 6;
    r10 = r10 + r9;
    r11 = sp + 57;
    r8 = literal_40374580;  /* rom_memcpy */
    invoke(r8);
    r8 = *(volatile u8 *)(r2 + 27);
    r10 = literal_403752dc;  /* 0x3fcb9380 */
    r9 = *(volatile u16 *)(r7 + 8);
    r8 = r8 * 2u + r10;
    memory_barrier();
    *(volatile u16 *)r8 = r9;
block_40391c57: ;
    r6 = sp + 40;
    r9 = 0;
    *(volatile u32 *)r6 = r9;
    if (r3 == 0) goto block_40391caf;
    r9 = literal_403746bc;  /* 0x3fcbb8ea */
    r3 = literal_40375294;  /* 0x3fcbb8f0 */
    memory_barrier();
    r9 = *(volatile u8 *)r9;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 0) goto block_40391cca;
    r10 = *(volatile u8 *)r7;
    fn_sub_4038fb60();
    if (r10 != 0) goto block_40391cca;
    r10 = *(volatile u32 *)r3;
    fn_uxQueueMessagesWaitingFromISR();
    if (r10 != 0) goto block_40391cca;
    r2 = *(volatile u8 *)r7;
    fn_host_phase_gate_open();
    r12 = r10 << 3;
    r5 = r5 + r5;
    r15 = *(volatile u16 *)(r7 + 8);
    r13 = *(volatile u32 *)(sp + 28);
    r11 = *(volatile u32 *)(sp + 160);
    r12 = r12 | r5;
    r10 = r2;
    *(volatile u32 *)sp = r6;
    r14 = sp + 57;
    r12 = sign_extend(r12, 7);
    fn_sub_40377928();
    r2 = r10;
    if (r10 != 0) goto block_40391cdd;
    goto block_40391cca;
block_40391caf: ;
    r9 = literal_40375294;  /* 0x3fcbb8f0 */
    r13 = r3 | r3;
    r10 = *(volatile u32 *)r9;
    r12 = r3 | r3;
    r11 = r7;
    fn_xQueueGenericSend();
    r10 = r10 - 1;
    r2 = 1;
    if (r10 != 0) r2 = r3;
    goto block_40391cdd;
block_40391cca: ;
    r10 = *(volatile u32 *)r3;
    r13 = 0;
    r12 = r6;
    r11 = r7;
    fn_xQueueGenericSendFromISR();
    r2 = r10 - 1;
    r2 = count_leading_zeroes(r2);
    r2 = r2 >> 5;
block_40391cdd: ;
    r8 = *(volatile u32 *)r6;
    if (r8 == 0) goto block_40391ce4;
    fn__frxt_setup_switch();
block_40391ce4: ;
    r8 = literal_40374428;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)r4;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_40391cfa;
    sp = sp | sp;
    fn___stack_chk_fail();
block_40391cfa: ;
    return;
}

/* 0x40391398  sub_40391398 */
void fn_sub_40391398(void)
{
    frame_allocate(112);
    r8 = literal_40374428;  /* 0x3fcb3174 */
    r3 = r2 | r2;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r2 = 19;
    memory_barrier();
    *(volatile u32 *)(sp + 76) = r8;
    r8 = literal_40375224;  /* 0x3fcc31e9 */
    memory_barrier();
    r6 = *(volatile u8 *)r8;
    memory_barrier();
    r8 = literal_40375228;  /* 0x3fcc31e8 */
    r6 = (r6 >> 0) & 0xffu;
    memory_barrier();
    r7 = *(volatile u8 *)r8;
    memory_barrier();
    fn_motion_program_ready();
    r8 = 17;
    if (r10 == 0) r2 = r8;
    fn_esp_timer_get_time();
    r5 = r11;
    *(volatile u32 *)(sp + 12) = r10;
    fn_sub_40392578();
    r4 = r10;
    r10 = literal_4037519c;  /* 0x3fca6110 */
    r11 = -1;
    r7 = (r7 >> 0) & 0xffu;
    fn_xPortEnterCriticalTimeout();
    if (r4 != 0) goto block_40391412;
    r8 = literal_403751d4;  /* 0x3fcc3380 */
    r10 = *(volatile u8 *)(r8 + 128);
    if (r10 != 0) goto block_40391412;
    r8 = literal_403751cc;  /* 0x3fcc3430 */
    r11 = literal_403751c8;  /* 0x3fcc3420 */
block_403913fa: ;
    r9 = *(volatile u32 *)r8;
    if (r9 != 0) goto block_40391412;
    r10 = r10 + 1;
    r9 = *(volatile u32 *)r11;
    r8 = r8 + 4;
    r11 = r11 + 4;
    if (r10 == 4) goto block_40391410;
    if (r9 == 0) goto block_403913fa;
    goto block_40391412;
block_40391410: ;
    if (r9 == 0) goto block_40391431;
block_40391412: ;
    r10 = *(volatile u32 *)(sp + 12);
    r8 = literal_40375260;  /* 0x00004e20 */
    r9 = literal_4037522c;  /* 0x3fcc31d0 */
    r11 = r10 + r8;
    r8 = r11 < r8;
    r8 = r5 + r8;
    r10 = literal_4037519c;  /* 0x3fca6110 */
    *(volatile u32 *)r9 = r11;
    *(volatile u32 *)(r9 + 4) = r8;
    fn_vPortExitCritical();
    goto block_4039144d;
block_40391431: ;
    r8 = literal_4037522c;  /* 0x3fcc31d0 */
    r10 = literal_4037519c;  /* 0x3fca6110 */
    r9 = *(volatile u32 *)r8;
    r4 = *(volatile u32 *)(r8 + 4);
    *(volatile u32 *)(sp + 16) = r9;
    fn_vPortExitCritical();
    if ((s32)r5 < (s32)r4) goto block_4039144d;
    if (r4 != r5) goto block_40391458;
    r8 = *(volatile u32 *)(sp + 12);
    r9 = *(volatile u32 *)(sp + 16);
    if (r8 >= r9) goto block_40391458;
block_4039144d: ;
    r8 = 8;
    r2 = r2 | r8;
    fn_motion_pending();
    goto block_4039145d;
block_40391458: ;
    fn_motion_pending();
    if (r10 == 0) goto block_40391465;
block_4039145d: ;
    r8 = 4;
    r8 = r2 | r8;
    r2 = (r8 >> 0) & 0xffu;
block_40391465: ;
    r8 = literal_40375230;  /* 0x3fcc31f4 */
    r8 = *(volatile u8 *)r8;
    if (r8 == r7) goto block_403914a8;
    r8 = literal_40375214;  /* 0x3fcc31e4 */
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    memory_barrier();
    if (r9 == 0) goto block_403914a8;
    r9 = literal_40375234;  /* 0x3fcc31e0 */
    r10 = 1;
    memory_barrier();
    *(volatile u8 *)r9 = r10;
    memory_barrier();
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    memory_barrier();
    if (r8 == 0) goto block_4039149f;
    r8 = literal_40375230;  /* 0x3fcc31f4 */
    r7 = *(volatile u8 *)r8;
    goto block_403914a8;
block_4039149f: ;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    memory_barrier();
block_403914a8: ;
    r8 = literal_40375238;  /* 0x3fcc3250 */
    r10 = 15;
    r9 = *(volatile u32 *)(r8 + 0x124);
    r4 = 0;
    if (r10 >= r9) goto block_40391530;
    r8 = *(volatile u16 *)(r8 + 0x128);
    r9 = 158;
    if (r9 < r8) goto block_40391530;
    r10 = literal_403751a8;  /* 0x3fcc34d0 */
    r9 = r8 << 5;
    r9 = r9 - r8;
    r10 = *(volatile u16 *)(r10 + 88);
    r9 = r9 * 4u + r8;
    r9 = r9 + r9;
    if (r10 == 0) goto block_4039152e;
    if (r9 == 0) goto block_4039152e;
    r12 = r9 * r10;
    r9 = unsigned_high_product(r9, r10);
    r8 = r12 << 12;
    set_shift_amount(20);
    r10 = shift_pair_right(r9, r12);
    r10 = r10 << 12;
    r10 = r10 >> 12;
    r8 = r8 >> 12;
    r8 = r8 + r10;
    r10 = r9 >> 8;
    r8 = r8 + r10;
    r10 = literal_4037523c;  /* 0x51eb851f */
    r11 = literal_40375240;  /* 0xc28f5c29 */
    r10 = unsigned_high_product(r8, r10);
    r10 = r10 >> 3;
    r10 = r10 * 4u + r10;
    r10 = r10 * 4u + r10;
    r8 = r8 - r10;
    r10 = r12 < r8;
    r8 = r12 - r8;
    r12 = literal_40375244;  /* 0x8f5c28f5 */
    r9 = r9 - r10;
    r12 = r8 * r12;
    r9 = r9 * r11;
    r10 = unsigned_high_product(r8, r11);
    r9 = r9 + r12;
    r8 = r8 * r11;
    r10 = r9 + r10;
    set_shift_amount(2);
    r4 = shift_pair_right(r10, r8);
    goto block_40391530;
block_4039152e: ;
    r4 = 0;
block_40391530: ;
    fn_get_40383c08();
    r8 = literal_40375248;  /* 0x3fcc31f5 */
    r14 = r10;
    r9 = *(volatile u8 *)r8;
    r8 = 0;
    if (r9 != r6) goto block_40391550;
    r8 = literal_40375230;  /* 0x3fcc31f4 */
    r8 = *(volatile u8 *)r8;
    r8 = r8 - r7;
    r8 = count_leading_zeroes(r8);
    r8 = r8 >> 5;
block_40391550: ;
    r15 = literal_4037524c;  /* 0x3fcc31cc */
    if (r3 == 0) goto block_40391558;
    goto block_403915a0;
block_40391558: ;
    r9 = *(volatile u8 *)r15;
    if (r9 != 0) goto block_403915a0;
    r9 = literal_40375250;  /* 0x3fcc31f6 */
    r9 = *(volatile u8 *)r9;
    if (r9 != r2) goto block_403915a0;
    r9 = literal_40375254;  /* 0x3fcc31f0 */
    r9 = *(volatile u32 *)r9;
    if (r9 != r4) goto block_403915a0;
    r9 = literal_40375258;  /* 0x3fcc31ec */
    r9 = *(volatile u32 *)r9;
    if (r9 != r14) goto block_403915a0;
    if (r8 != 0) goto block_4039157c;
    if ((r2 & (1u << 2)) == 0) goto block_403915a0;
block_4039157c: ;
    r8 = literal_4037525c;  /* 0x3fcc31d8 */
    r11 = *(volatile u32 *)(sp + 12);
    r9 = *(volatile u32 *)r8;
    r8 = *(volatile u32 *)(r8 + 4);
    r10 = r11 < r9;
    r8 = r5 - r8;
    r8 = r8 - r10;
    r9 = r11 - r9;
    if ((s32)r8 >= 1) goto block_403915a0;
    if (r8 != 0) goto block_40391674;
    r8 = literal_403750bc;  /* 0x000f423f */
    if (r8 < r9) goto block_403915a0;
    goto block_40391674;
block_403915a0: ;
    r8 = r7 << 8;
    r3 = sp + 58;
    r13 = r6 | r8;
    r9 = r3;
    r10 = 0;
    r8 = 9;
    loop_remaining = r8; do {
        *(volatile u16 *)r9 = r10;
        r9 = r9 + 2;
    } while (--loop_remaining != 0);
block_403915b9: ;
    r9 = literal_403751a8;  /* 0x3fcc34d0 */
    r8 = (r2 >> 0) & 0xffu;
    r9 = *(volatile u8 *)(r9 + 100);
    r10 = (r4 >> 16) & 0xffffu;
    r9 = r9 << 8;
    r8 = r8 | r9;
    r9 = (r14 >> 16) & 0xffffu;
    *(volatile u32 *)(sp + 24) = r15;
    *(volatile u16 *)(sp + 54) = r14;
    *(volatile u32 *)(sp + 16) = r14;
    *(volatile u16 *)(sp + 56) = r9;
    *(volatile u32 *)(sp + 28) = r13;
    *(volatile u16 *)(sp + 48) = r8;
    *(volatile u16 *)(sp + 50) = r4;
    *(volatile u16 *)(sp + 52) = r10;
    fn_get_40383c2c();
    *(volatile u32 *)(sp + 20) = r10;
    fn_get_4038e9fc();
    r8 = *(volatile u32 *)(sp + 20);
    r10 = r8 + r10;
    r8 = (r10 >> 16) & 0xffffu;
    *(volatile u16 *)(r3 + 2) = r8;
    *(volatile u16 *)r3 = r10;
    fn_get_4038e9f0();
    r8 = r10;
    r13 = *(volatile u32 *)(sp + 28);
    r12 = (r8 >> 16) & 0xffffu;
    r11 = sp + 44;
    r10 = sp + 40;
    *(volatile u16 *)(sp + 62) = r8;
    *(volatile u16 *)(sp + 64) = r12;
    *(volatile u16 *)(sp + 74) = r13;
    fn_app_4038f488_statistics_read_base_totals();
    r9 = *(volatile u32 *)(sp + 44);
    r14 = *(volatile u32 *)(sp + 40);
    r10 = (r9 >> 16) & 0xffffu;
    *(volatile u32 *)(sp + 20) = r10;
    r15 = (r14 >> 16) & 0xffffu;
    *(volatile u16 *)(sp + 70) = r9;
    r9 = *(volatile u32 *)(sp + 20);
    *(volatile u16 *)(sp + 68) = r15;
    r13 = 28;
    r12 = sp + 48;
    r11 = 0;
    r10 = 55;
    *(volatile u16 *)(sp + 66) = r14;
    *(volatile u16 *)(sp + 72) = r9;
    fn_link_send_now();
    r8 = 1;
    r15 = *(volatile u32 *)(sp + 24);
    r10 = r10 ^ r8;
    r10 = (r10 >> 0) & 0xffu;
    *(volatile u8 *)r15 = r10;
    r3 = sp + 66;
    if (r10 != 0) goto block_40391674;
    r9 = literal_40375250;  /* 0x3fcc31f6 */
    r14 = *(volatile u32 *)(sp + 16);
    *(volatile u8 *)r9 = r2;
    r9 = literal_40375248;  /* 0x3fcc31f5 */
    r8 = literal_4037525c;  /* 0x3fcc31d8 */
    *(volatile u8 *)r9 = r6;
    r9 = literal_40375230;  /* 0x3fcc31f4 */
    *(volatile u32 *)(r8 + 4) = r5;
    *(volatile u8 *)r9 = r7;
    r9 = literal_40375254;  /* 0x3fcc31f0 */
    *(volatile u32 *)r9 = r4;
    r9 = literal_40375258;  /* 0x3fcc31ec */
    *(volatile u32 *)r9 = r14;
    r9 = *(volatile u32 *)(sp + 12);
    *(volatile u32 *)r8 = r9;
block_40391674: ;
    r8 = literal_40374428;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 76);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_40391688;
    fn___stack_chk_fail();
block_40391688: ;
    return;
}

/* 0x403920c4  sub_403920c4 */
void fn_sub_403920c4(void)
{
    frame_allocate(32);
    r10 = literal_403752fc;  /* 0x3fca6140 */
    r8 = r4;
    r11 = -1;
    r7 = sign_extend(r8, 15);
    fn_xPortEnterCriticalTimeout();
    r8 = literal_4037530c;  /* 0x3fcc4274 */
    r4 = r2;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r3 = sign_extend(r3, 15);
    r2 = r8 - r2;
    r2 = count_leading_zeroes(r2);
    r2 = r2 >> 5;
    if (r8 == r4) goto block_403920f0;
    goto block_403924e5;
block_403920f0: ;
    r9 = literal_403752f8;  /* 0x3fcc4288 */
    r11 = r3;
    r12 = *(volatile u32 *)(r9 + 4);
    r8 = *(volatile u32 *)r9;
    if ((s32)r3 < 1) goto block_40392144;
    if ((s32)r8 >= 1) goto block_40392130;
    if ((s32)r12 < 1) goto block_40392105;
    goto block_403921bc;
block_40392105: ;
    r10 = (s32)r8 >> 31;
    r11 = (s32)r3 >> 31;
    r10 = r10 - r11;
    r11 = r8 < r3;
    r10 = r10 - r11;
    r8 = r8 - r3;
    if ((s32)r10 >= -1) goto block_4039211d;
    goto block_403921a3;
block_4039211d: ;
    if (r10 == -1) goto block_40392123;
    goto block_403922be;
block_40392123: ;
    r10 = literal_403752f0;  /* 0xe0000000 */
    if (r8 < r10) goto block_4039212c;
    goto block_403922be;
block_4039212c: ;
    goto block_4039226f;
block_40392130: ;
    r10 = signed_min(r3, r8);
    r11 = r3 - r10;
    r8 = r8 - r10;
    if ((s32)r11 >= 1) goto block_4039213f;
    goto block_403921f2;
block_4039213f: ;
    goto block_40392174;
block_40392144: ;
    if (r3 == 0) goto block_40392231;
    if ((s32)r8 >= 0) goto block_403921f4;
    r10 = signed_max(r3, r8);
    r11 = r3 - r10;
    r8 = r8 - r10;
    if ((s32)r11 >= 1) goto block_40392159;
    goto block_403921f2;
block_40392159: ;
    if ((s32)r12 < 1) goto block_4039215f;
    goto block_403921e0;
block_4039215f: ;
    r10 = (s32)r8 >> 31;
    r13 = (s32)r11 >> 31;
    r10 = r10 - r13;
    r13 = r8 < r11;
    r10 = r10 - r13;
    r8 = r8 - r11;
    goto block_403921a0;
block_40392174: ;
    if ((s32)r12 >= 1) goto block_403921e0;
    r10 = (s32)r8 >> 31;
    r13 = (s32)r11 >> 31;
    r10 = r10 - r13;
    r13 = r8 < r11;
    r10 = r10 - r13;
    r8 = r8 - r11;
    if ((s32)r10 < 1) goto block_40392192;
    r10 = literal_40374bf0;  /* 0x20000000 */
    goto block_40392261;
block_40392192: ;
    if (r10 != 0) goto block_403921a0;
    r10 = literal_40374bf0;  /* 0x20000000 */
    if (r10 < r8) goto block_4039219d;
    goto block_403922b6;
block_4039219d: ;
    goto block_40392261;
block_403921a0: ;
    if ((s32)r10 >= -1) goto block_403921a9;
block_403921a3: ;
    r10 = literal_403752f0;  /* 0xe0000000 */
    goto block_4039226f;
block_403921a9: ;
    if (r10 == -1) goto block_403921af;
    goto block_403922b6;
block_403921af: ;
    r10 = literal_403752f0;  /* 0xe0000000 */
    if (r8 < r10) goto block_403921b8;
    goto block_403922b6;
block_403921b8: ;
    goto block_4039226f;
block_403921bc: ;
    r14 = signed_min(r3, r12);
    r11 = r3 - r14;
    r15 = (s32)r11 >> 31;
    r10 = (s32)r8 >> 31;
    r10 = r10 - r15;
    r13 = r12 - r14;
    r15 = r8 < r11;
    *(volatile u32 *)(r9 + 4) = r13;
    r8 = r8 - r11;
    r10 = r10 - r15;
    r11 = r14;
    goto block_40392290;
block_403921e0: ;
    r10 = signed_min(r11, r12);
    r15 = r11 - r10;
    r13 = r12 - r10;
    r14 = (s32)r15 >> 31;
    r11 = r10;
    goto block_40392237;
block_403921f2: ;
    if (r11 == 0) goto block_40392231;
block_403921f4: ;
    if ((s32)r12 < 0) goto block_40392220;
    r10 = (s32)r8 >> 31;
    r13 = (s32)r11 >> 31;
    r10 = r10 - r13;
    r13 = r8 < r11;
    r10 = r10 - r13;
    r8 = r8 - r11;
    if ((s32)r10 < 1) goto block_40392214;
    r10 = literal_40374bf0;  /* 0x20000000 */
    goto block_4039226f;
block_40392214: ;
    if (r10 != 0) goto block_40392274;
    r10 = literal_40374bf0;  /* 0x20000000 */
    if (r10 >= r8) goto block_40392286;
    goto block_4039226f;
block_40392220: ;
    r10 = signed_max(r11, r12);
    r15 = r11 - r10;
    r13 = r12 - r10;
    r14 = (s32)r15 >> 31;
    r11 = r10;
    goto block_40392237;
block_40392231: ;
    r13 = r12;
    r15 = r11;
    r14 = r11;
block_40392237: ;
    r10 = (s32)r8 >> 31;
    r10 = r10 - r14;
    r14 = r8 < r15;
    *(volatile u32 *)(r9 + 4) = r13;
    r10 = r10 - r14;
    r8 = r8 - r15;
    if ((s32)r10 < 1) goto block_40392254;
    r10 = literal_40374bf0;  /* 0x20000000 */
    r8 = r10;
    goto block_40392268;
block_40392254: ;
    if (r10 != 0) goto block_40392290;
    r10 = literal_40374bf0;  /* 0x20000000 */
    if (r10 >= r8) goto block_403922c4;
    r8 = r10;
    goto block_40392268;
block_40392261: ;
    r8 = literal_40374bf0;  /* 0x20000000 */
    r13 = r12;
    r11 = 0;
block_40392268: ;
    *(volatile u32 *)r9 = r10;
    goto block_403922d0;
block_4039226f: ;
    *(volatile u32 *)r9 = r10;
    goto block_403922f9;
block_40392274: ;
    if ((s32)r10 >= -1) goto block_4039227d;
    r10 = literal_403752f0;  /* 0xe0000000 */
    goto block_403922ac;
block_4039227d: ;
    if (r10 != -1) goto block_40392286;
    r10 = literal_403752f0;  /* 0xe0000000 */
    if (r8 < r10) goto block_403922ac;
block_40392286: ;
    *(volatile u32 *)r9 = r8;
    r13 = r12;
    if ((s32)r8 < 1) goto block_403922e5;
    goto block_403922f9;
block_40392290: ;
    if ((s32)r10 >= -1) goto block_4039229c;
    r10 = literal_403752f0;  /* 0xe0000000 */
    r8 = r10;
    goto block_403922b1;
block_4039229c: ;
    if (r10 != -1) goto block_403922c4;
    r10 = literal_403752f0;  /* 0xe0000000 */
    if (r8 >= r10) goto block_403922c4;
    r8 = r10;
    goto block_403922b1;
block_403922ac: ;
    r8 = literal_403752f0;  /* 0xe0000000 */
    r13 = r12;
block_403922b1: ;
    *(volatile u32 *)r9 = r10;
    goto block_403922e7;
block_403922b6: ;
    *(volatile u32 *)r9 = r8;
    if ((s32)r8 < 1) goto block_403922f9;
    goto block_403922cc;
block_403922be: ;
    *(volatile u32 *)r9 = r8;
    goto block_403922f9;
block_403922c4: ;
    *(volatile u32 *)r9 = r8;
    if ((s32)r8 < 1) goto block_403922e5;
    goto block_403922d0;
block_403922cc: ;
    r13 = r12;
    r11 = 0;
block_403922d0: ;
    if ((s32)r13 >= 0) goto block_403922f9;
    r11 = r11 - r12;
    r11 = signed_min(r11, r8);
    r8 = r8 - r11;
    r11 = r13 + r11;
    *(volatile u32 *)r9 = r8;
    *(volatile u32 *)(r9 + 4) = r11;
    goto block_403922f9;
block_403922e5: ;
    if (r8 == 0) goto block_403922f9;
block_403922e7: ;
    if ((s32)r13 < 1) goto block_403922f9;
    r10 = -r8;
    r10 = signed_min(r10, r13);
    r8 = r10 + r8;
    r13 = r13 - r10;
    *(volatile u32 *)r9 = r8;
    *(volatile u32 *)(r9 + 4) = r13;
block_403922f9: ;
    r12 = *(volatile u32 *)(r9 + 12);
    r10 = *(volatile u32 *)(r9 + 8);
    r11 = r7;
    if ((s32)r7 < 1) goto block_40392318;
    if ((s32)r10 >= 1) goto block_40392308;
    goto block_403924dc;
block_40392308: ;
    r8 = signed_min(r7, r10);
    r11 = r7 - r8;
    r10 = r10 - r8;
    if ((s32)r11 >= 1) goto block_40392345;
    goto block_403923c2;
block_40392318: ;
    if (r7 == 0) goto block_403923fe;
    if ((s32)r10 >= 0) goto block_403923c4;
    r8 = signed_max(r7, r10);
    r11 = r7 - r8;
    r10 = r10 - r8;
    if ((s32)r11 >= 1) goto block_4039232d;
    goto block_403923c2;
block_4039232d: ;
    if ((s32)r12 >= 1) goto block_403923b0;
    r8 = (s32)r11 >> 31;
    r13 = (s32)r10 >> 31;
    r13 = r13 - r8;
    r8 = r10 < r11;
    r13 = r13 - r8;
    r8 = r10 - r11;
    goto block_40392370;
block_40392345: ;
    if ((s32)r12 >= 1) goto block_403923b0;
    r13 = (s32)r10 >> 31;
    r8 = (s32)r11 >> 31;
    r13 = r13 - r8;
    r8 = r10 < r11;
    r13 = r13 - r8;
    r8 = r10 - r11;
    r10 = literal_40374bf0;  /* 0x20000000 */
    if ((s32)r13 < 1) goto block_40392363;
    goto block_40392426;
block_40392363: ;
    if (r13 != 0) goto block_40392370;
    r10 = literal_40374bf0;  /* 0x20000000 */
    if (r10 >= r8) goto block_40392381;
    goto block_40392426;
block_40392370: ;
    if ((s32)r13 >= -1) goto block_40392378;
    goto block_403924c5;
block_40392378: ;
    if (r13 != -1) goto block_40392381;
    r10 = literal_403752f0;  /* 0xe0000000 */
    if (r8 < r10) goto block_403923e8;
block_40392381: ;
    *(volatile u32 *)(r9 + 8) = r8;
    if ((s32)r8 >= 1) goto block_40392389;
    goto block_403924e5;
block_40392389: ;
    goto block_4039247e;
block_4039238c: ;
    r15 = signed_min(r11, r12);
    r8 = r11 - r15;
    r11 = (s32)r8 >> 31;
    r14 = (s32)r10 >> 31;
    r14 = r14 - r11;
    r13 = r12 - r15;
    r11 = r10 < r8;
    r14 = r14 - r11;
    *(volatile u32 *)(r9 + 12) = r13;
    r8 = r10 - r8;
    r11 = r15;
    goto block_40392450;
block_403923b0: ;
    r14 = signed_min(r11, r12);
    r8 = r11 - r14;
    r13 = r12 - r14;
    r15 = (s32)r8 >> 31;
    r11 = r14;
    goto block_40392404;
block_403923c2: ;
    if (r11 == 0) goto block_403923fe;
block_403923c4: ;
    if ((s32)r12 < 0) goto block_403923ed;
    r13 = (s32)r10 >> 31;
    r8 = (s32)r11 >> 31;
    r13 = r13 - r8;
    r8 = r10 < r11;
    r13 = r13 - r8;
    r8 = r10 - r11;
    r10 = literal_40374bf0;  /* 0x20000000 */
    if ((s32)r13 >= 1) goto block_403923e8;
    if (r13 != 0) goto block_40392435;
    r10 = literal_40374bf0;  /* 0x20000000 */
    if (r10 >= r8) goto block_40392444;
block_403923e8: ;
    *(volatile u32 *)(r9 + 8) = r10;
    goto block_403924e5;
block_403923ed: ;
    r14 = signed_max(r11, r12);
    r8 = r11 - r14;
    r13 = r12 - r14;
    r15 = (s32)r8 >> 31;
    r11 = r14;
    goto block_40392404;
block_403923fe: ;
    r13 = r12;
    r8 = r11;
    r15 = r11;
block_40392404: ;
    r14 = (s32)r10 >> 31;
    r14 = r14 - r15;
    r15 = r10 < r8;
    *(volatile u32 *)(r9 + 12) = r13;
    r14 = r14 - r15;
    r8 = r10 - r8;
    r10 = literal_40374bf0;  /* 0x20000000 */
    if ((s32)r14 >= 1) goto block_4039242a;
    if (r14 != 0) goto block_40392450;
    r10 = literal_40374bf0;  /* 0x20000000 */
    if (r10 >= r8) goto block_40392476;
    goto block_4039242a;
block_40392426: ;
    r13 = r12;
    r11 = 0;
block_4039242a: ;
    r8 = literal_40374bf0;  /* 0x20000000 */
    *(volatile u32 *)(r9 + 8) = r10;
    goto block_40392482;
block_40392435: ;
    r10 = literal_403752f0;  /* 0xe0000000 */
    if ((s32)r13 < -1) goto block_4039246c;
    if (r13 != -1) goto block_40392444;
    r10 = literal_403752f0;  /* 0xe0000000 */
    if (r8 < r10) goto block_4039246c;
block_40392444: ;
    *(volatile u32 *)(r9 + 8) = r8;
    r13 = r12;
    if ((s32)r8 < 1) goto block_40392498;
    goto block_403924e5;
block_40392450: ;
    if ((s32)r14 >= -1) goto block_4039245c;
    r10 = literal_403752f0;  /* 0xe0000000 */
    r8 = r10;
    goto block_40392471;
block_4039245c: ;
    if (r14 != -1) goto block_40392476;
    r10 = literal_403752f0;  /* 0xe0000000 */
    if (r8 >= r10) goto block_40392476;
    r8 = r10;
    goto block_40392471;
block_4039246c: ;
    r8 = literal_403752f0;  /* 0xe0000000 */
    r13 = r12;
block_40392471: ;
    *(volatile u32 *)(r9 + 8) = r10;
    goto block_4039249b;
block_40392476: ;
    *(volatile u32 *)(r9 + 8) = r8;
    if ((s32)r8 < 1) goto block_40392498;
    goto block_40392482;
block_4039247e: ;
    r13 = r12;
    r11 = 0;
block_40392482: ;
    if ((s32)r13 >= 0) goto block_403924e5;
    r11 = r11 - r12;
    r11 = signed_min(r11, r8);
    r8 = r8 - r11;
    r11 = r13 + r11;
    *(volatile u32 *)(r9 + 8) = r8;
    *(volatile u32 *)(r9 + 12) = r11;
    goto block_403924e5;
block_40392498: ;
    if (r8 == 0) goto block_403924e5;
block_4039249b: ;
    if ((s32)r13 < 1) goto block_403924e5;
    r10 = -r8;
    r10 = signed_min(r10, r13);
    r8 = r10 + r8;
    r13 = r13 - r10;
    *(volatile u32 *)(r9 + 8) = r8;
    *(volatile u32 *)(r9 + 12) = r13;
    goto block_403924e5;
block_403924b0: ;
    r11 = (s32)r7 >> 31;
    r8 = (s32)r10 >> 31;
    r8 = r8 - r11;
    r11 = r10 < r7;
    r8 = r8 - r11;
    r11 = r10 - r7;
    if ((s32)r8 >= -1) goto block_403924cb;
block_403924c5: ;
    r10 = literal_403752f0;  /* 0xe0000000 */
    goto block_403923e8;
block_403924cb: ;
    if (r8 != -1) goto block_403924d7;
    r10 = literal_403752f0;  /* 0xe0000000 */
    if (r11 >= r10) goto block_403924d7;
    goto block_403923e8;
block_403924d7: ;
    *(volatile u32 *)(r9 + 8) = r11;
    goto block_403924e5;
block_403924dc: ;
    if ((s32)r12 < 1) goto block_403924e2;
    goto block_4039238c;
block_403924e2: ;
    goto block_403924b0;
block_403924e5: ;
    r10 = literal_403752fc;  /* 0x3fca6140 */
    fn_vPortExitCritical();
    return;
}
