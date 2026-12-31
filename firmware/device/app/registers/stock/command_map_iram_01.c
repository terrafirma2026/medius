#include "registers.h"

/* 0x40380054  input_apply_link_36 */
void fn_input_apply_link_36(void)
{
    frame_allocate(32);
    if (r2 == 0) goto block_40380099;
    r13 = *(volatile u8 *)(r2 + 23);
    r8 = *(volatile u8 *)(r2 + 22);
    r12 = *(volatile u8 *)(r2 + 21);
    r13 = r13 << 8;
    r13 = r13 | r8;
    r8 = *(volatile u8 *)(r2 + 20);
    r11 = *(volatile u8 *)(r2 + 19);
    r12 = r12 << 8;
    r12 = r12 | r8;
    r8 = *(volatile u8 *)(r2 + 18);
    r10 = *(volatile u8 *)(r2 + 17);
    r11 = r11 << 8;
    r11 = r11 | r8;
    r8 = *(volatile u8 *)(r2 + 16);
    r10 = r10 << 8;
    r10 = r10 | r8;
    r13 = sign_extend(r13, 15);
    r12 = sign_extend(r12, 15);
    r11 = sign_extend(r11, 15);
    r10 = sign_extend(r10, 15);
    fn_input_apply_four_deltas();
block_40380099: ;
    return;
}

/* 0x40385478  control_uart_interrupt_handler */
void fn_control_uart_interrupt_handler(void)
{
    frame_allocate(112);
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    r4 = literal_40374c3c;  /* 0x60000000 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r6 = sp + 76;
    memory_barrier();
    *(volatile u32 *)r6 = r8;
    memory_barrier();
    r7 = *(volatile u32 *)(r4 + 8);
    r8 = 0x101;
    if ((r7 & r8) != 0) goto block_403854c3;
    r8 = 16;
    if ((r7 & r8) != 0) goto block_40385513;
block_4038549e: ;
    r8 = 12;
    if ((r7 & r8) == 0) goto block_403854a6;
    goto block_40385555;
block_403854a6: ;
    r5 = 2;
    if ((r7 & r5) == 0) goto block_403854ae;
    goto block_40385568;
block_403854ae: ;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r6;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_403854c1;
    goto block_40385611;
block_403854c1: ;
    return;
block_403854c3: ;
    memory_barrier();
    r3 = *(volatile u32 *)(r4 + 28);
    fn_esp_timer_get_time();
    r11 = r10 | r10;
    r12 = literal_40374784;  /* 0x0000c350 */
    r10 = literal_40374c40;  /* 0x3fcd41b8 */
    r3 = (r3 >> 0) & 0x3ffu;
    fn_link_parser_check_rx_gap();
    if (r3 == 0) goto block_40385506;
    r5 = 64;
block_403854df: ;
    r2 = unsigned_min(r3, r5);
    r8 = 1;
    r9 = sp + 12;
    r8 = signed_max(r8, r2);
    loop_remaining = r8; do {
        memory_barrier();
        r10 = *(volatile u32 *)r4;
        *(volatile u8 *)r9 = r10;
        r9 = r9 + 1;
    } while (--loop_remaining != 0);
block_403854f6: ;
    r10 = literal_40374c40;  /* 0x3fcd41b8 */
    r12 = r2;
    r11 = sp + 12;
    r3 = r3 - r2;
    fn_link_parser_feed();
    if (r3 != 0) goto block_403854df;
block_40385506: ;
    r8 = 0x101;
    memory_barrier();
    *(volatile u32 *)(r4 + 16) = r8;
    r8 = 16;
    if ((r7 & r8) == 0) goto block_4038549e;
block_40385513: ;
    memory_barrier();
    *(volatile u32 *)(r4 + 16) = r8;
    memory_barrier();
    r8 = *(volatile u32 *)(r4 + 32);
    r9 = literal_40374c44;  /* 0x00020000 */
    r10 = literal_40374c40;  /* 0x3fcd41b8 */
    r8 = r8 | r9;
    memory_barrier();
    *(volatile u32 *)(r4 + 32) = r8;
    memory_barrier();
    r8 = *(volatile u32 *)(r4 + 32);
    r9 = literal_40374c48;  /* 0xfffdffff */
    r8 = r8 & r9;
    memory_barrier();
    *(volatile u32 *)(r4 + 32) = r8;
    fn_link_parser_reset();
    r9 = literal_40374c4c;  /* 0x3fcd443c */
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    r8 = 12;
    if ((r7 & r8) != 0) goto block_40385555;
    goto block_403854a6;
block_40385555: ;
    r10 = literal_40374c40;  /* 0x3fcd41b8 */
    memory_barrier();
    *(volatile u32 *)(r4 + 16) = r8;
    r5 = 2;
    fn_link_parser_reset();
    if ((r7 & r5) != 0) goto block_40385568;
    goto block_403854ae;
block_40385568: ;
    r7 = literal_40374c50;  /* 0x3fcb8578 */
    r11 = -1;
    r10 = r7;
    fn_xPortEnterCriticalTimeout();
    memory_barrier();
    *(volatile u32 *)(r4 + 16) = r5;
    memory_barrier();
    r8 = *(volatile u32 *)(r4 + 28);
    r14 = literal_40374c54;  /* 0x3fcd43d8 */
    r8 = (r8 >> 16) & 0x3ffu;
    r13 = r8 - 128;
    r15 = literal_40374c58;  /* 0x3fcd43dc */
    r5 = literal_40374c5c;  /* 0x3fcbd274 */
    r13 = -r13;
    if (r8 == 128) goto block_403855e5;
block_40385591: ;
    memory_barrier();
    r9 = *(volatile u32 *)r14;
    memory_barrier();
    r8 = *(volatile u32 *)r15;
    if (r9 == r8) goto block_403855e5;
    memory_barrier();
    r12 = *(volatile u32 *)r14;
    memory_barrier();
    r11 = *(volatile u32 *)r15;
    r12 = (r12 >> 0) & 0xfffu;
    r11 = r11 - r12;
    r8 = r12 - 4096;
    r11 = (r11 >> 0) & 0xfffu;
    r8 = -r8;
    r11 = unsigned_min(r11, r8);
    r11 = unsigned_min(r11, r13);
    if (r11 == 0) goto block_40385609;
    r9 = r12 + r5;
    r8 = r11 | r11;
    loop_remaining = r8; do {
        r10 = *(volatile u8 *)r9;
        r9 = r9 + 1;
        memory_barrier();
        *(volatile u32 *)r4 = r10;
    } while (--loop_remaining != 0);
block_403855d4: ;
    r12 = r11 + r12;
    r12 = (r12 >> 0) & 0xfffu;
    memory_barrier();
    *(volatile u32 *)r14 = r12;
    r13 = r13 - r11;
    if (r13 != 0) goto block_40385591;
block_403855e5: ;
    memory_barrier();
    r9 = *(volatile u32 *)r14;
    memory_barrier();
    r8 = *(volatile u32 *)r15;
    if (r9 != r8) goto block_40385601;
    memory_barrier();
    r8 = *(volatile u32 *)(r4 + 12);
    r9 = -3;
    r8 = r8 & r9;
    memory_barrier();
    *(volatile u32 *)(r4 + 12) = r8;
block_40385601: ;
    r10 = r7;
    fn_vPortExitCritical();
    goto block_403854ae;
block_40385609: ;
    memory_barrier();
    *(volatile u32 *)r14 = r12;
    goto block_40385591;
block_40385611: ;
    fn___stack_chk_fail();
}

/* 0x40385614  control_receive_publish */
void fn_control_receive_publish(void)
{
    frame_allocate(64);
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    r9 = literal_40374c64;  /* 0x3fcd444c */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r12 = (r5 >> 0) & 0xffffu;
    memory_barrier();
    *(volatile u32 *)(sp + 28) = r8;
    memory_barrier();
    r5 = *(volatile u32 *)r9;
    r8 = r12 + 3;
    r9 = literal_40374c68;  /* 0x3fcd4448 */
    r8 = (r8 >> 2) & 0x7fffu;
    memory_barrier();
    r9 = *(volatile u32 *)r9;
    r8 = r8 << 2;
    r5 = (r5 >> 0) & 0x3fffu;
    r8 = r8 + 8;
    r10 = literal_40374c6c;  /* 0x00004000 */
    r9 = r5 - r9;
    r6 = r5 + r8;
    r7 = sp + 28;
    r2 = (r2 >> 0) & 0xffu;
    r11 = r3;
    r9 = (r9 >> 0) & 0x3fffu;
    if (r10 < r6) goto block_4038566f;
    r10 = literal_40374c70;  /* 0x00003fff */
    r9 = r9 + r8;
    if (r10 >= r9) goto block_40385665;
    goto block_403856e6;
block_40385665: ;
    r3 = literal_40374c60;  /* 0x3fcbe274 */
    *(volatile u32 *)(sp + 12) = r5;
    r8 = r3 + r5;
    goto block_4038569c;
block_4038566f: ;
    r10 = r5 - 16384;
    r10 = -r10;
    r10 = r10 + r9;
    r9 = literal_40374c70;  /* 0x00003fff */
    r10 = r10 + r8;
    if (r9 < r10) goto block_403856e6;
    r9 = literal_40374c78;  /* 0xffffc007 */
    r3 = literal_40374c60;  /* 0x3fcbe274 */
    r9 = r5 + r9;
    if (r9 < 8) goto block_40385691;
    r10 = r3 + r5;
    r13 = -1;
    *(volatile u16 *)(r10 + 2) = r13;
block_40385691: ;
    r9 = 0;
    r6 = r8 | r8;
    *(volatile u32 *)(sp + 12) = r9;
    r8 = r3;
block_4038569c: ;
    r11 = r11 << 8;
    r2 = r2 | r11;
    *(volatile u16 *)(r8 + 2) = r12;
    *(volatile u16 *)r8 = r2;
    *(volatile u32 *)(sp + 8) = r12;
    *(volatile u32 *)(sp + 4) = r8;
    fn_esp_timer_get_time();
    r8 = *(volatile u32 *)(sp + 4);
    r12 = *(volatile u32 *)(sp + 8);
    *(volatile u32 *)(r8 + 4) = r10;
    if (r12 != 0) goto block_40385719;
block_403856b8: ;
    memory_barrier();
    r8 = literal_40374c64;  /* 0x3fcd444c */
    r6 = (r6 >> 0) & 0x3fffu;
    memory_barrier();
    *(volatile u32 *)r8 = r6;
    memory_barrier();
    r8 = literal_40374c68;  /* 0x3fcd4448 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r8 == r5) goto block_403856f8;
block_403856d4: ;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_4038572a;
    return;
block_403856e6: ;
    r9 = literal_40374c74;  /* 0x3fcd4440 */
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    goto block_403856d4;
block_403856f8: ;
    r8 = literal_40374c7c;  /* 0x3fcd4438 */
    r10 = *(volatile u32 *)r8;
    if (r10 == 0) goto block_403856d4;
    r6 = sp + 24;
    r8 = 0;
    *(volatile u32 *)r6 = r8;
    r11 = r6;
    fn_xQueueGiveFromISR();
    r8 = *(volatile u32 *)r6;
    if (r8 == 0) goto block_403856d4;
    fn__frxt_setup_switch();
    goto block_403856d4;
block_40385719: ;
    r8 = *(volatile u32 *)(sp + 12);
    r11 = r4;
    r10 = r8 + 8;
    r10 = r3 + r10;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    goto block_403856b8;
block_4038572a: ;
    fn___stack_chk_fail();
}

/* 0x40385730  control_receive_task */
void fn_control_receive_task(void)
{
    frame_allocate(48);
    r4 = literal_40374c68;  /* 0x3fcd4448 */
    r3 = literal_40374c64;  /* 0x3fcd444c */
    r2 = literal_40374c8c;  /* 0x3fcd41a0 */
block_4038573c: ;
    r5 = 1;
block_4038573f: ;
    r8 = literal_40374c7c;  /* 0x3fcd4438 */
    r11 = 100;
    r10 = *(volatile u32 *)r8;
    fn_xQueueSemaphoreTake();
block_4038574b: ;
    memory_barrier();
    r9 = *(volatile u32 *)r4;
    memory_barrier();
    r8 = *(volatile u32 *)r3;
    if (r9 != r8) goto block_4038575c;
    goto block_40385897;
block_4038575c: ;
    memory_barrier();
    r8 = *(volatile u32 *)r4;
    r9 = literal_40374c78;  /* 0xffffc007 */
    r8 = (r8 >> 0) & 0x3fffu;
    r9 = r8 + r9;
    if (r9 >= 8) goto block_40385771;
    goto block_403858a5;
block_40385771: ;
    r9 = literal_40374c60;  /* 0x3fcbe274 */
    r10 = r9 + r8;
    r7 = *(volatile u16 *)(r10 + 2);
    r9 = literal_40374bfc;  /* 0x0000ffff */
    if (r7 != r9) goto block_40385783;
    goto block_403858a5;
block_40385783: ;
    r11 = -4;
    r9 = r7 + 3;
    r9 = r9 & r11;
    r11 = r8 - 16384;
    r9 = r9 + 8;
    r11 = -r11;
    if (r11 >= r9) goto block_40385798;
    goto block_403858a5;
block_40385798: ;
    r11 = literal_40374c88;  /* 0x3fcd41a8 */
    r12 = *(volatile u8 *)r10;
    memory_barrier();
    r6 = *(volatile u8 *)r11;
    r11 = *(volatile u32 *)(r10 + 4);
    r10 = *(volatile u8 *)(r10 + 1);
    r9 = r8 + r9;
    *(volatile u32 *)(sp + 12) = r10;
    r10 = literal_40374c80;  /* 0x3fcd4450 */
    r9 = (r9 >> 0) & 0x3fffu;
    *(volatile u32 *)r10 = r11;
    r10 = literal_40374c84;  /* 0x3fcd4444 */
    r8 = r8 + 8;
    *(volatile u32 *)r10 = r9;
    r9 = literal_40374c60;  /* 0x3fcbe274 */
    *(volatile u32 *)(sp + 4) = r12;
    r8 = r9 + r8;
    *(volatile u32 *)(sp + 8) = r8;
    fn_esp_timer_get_time();
    r9 = r10;
    r10 = literal_40374c90;  /* 0x3fcd4180 */
    r13 = *(volatile u32 *)r2;
    r12 = *(volatile u32 *)r10;
    r6 = r6 ^ r5;
    r10 = *(volatile u32 *)(r2 + 4);
    *(volatile u32 *)r2 = r9;
    *(volatile u32 *)(r2 + 4) = r11;
    r6 = (r6 >> 0) & 0xffu;
    r8 = r11;
    if (r12 == 0) goto block_403858c3;
    if (r6 != 0) goto block_403858af;
    r14 = *(volatile u32 *)(sp + 4);
    r11 = 1;
    r15 = r14 - 5;
    r14 = r6;
    if (r15 == 0) r14 = r11;
    if (r7 == 0) r11 = r6;
    if ((r14 & r11) == 0) goto block_40385811;
    r11 = r9 < r13;
    r10 = r8 - r10;
    r10 = r10 - r11;
    r13 = r9 - r13;
    if ((s32)r10 >= 1) goto block_40385809;
    goto block_403858ef;
block_40385809: ;
    r10 = *(volatile u32 *)(sp + 8);
    r10 = *(volatile u8 *)r10;
    if (r10 == 0) goto block_403858af;
block_40385811: ;
    r10 = literal_40374c98;  /* 0x3fcd4198 */
    r10 = *(volatile u8 *)r10;
    if (r10 == 0) goto block_40385849;
    r11 = literal_40374c9c;  /* 0x3fcd4190 */
    r10 = literal_40374c9c;  /* 0x3fcd4190 */
    r13 = *(volatile u32 *)(r11 + 4);
    r10 = *(volatile u32 *)r10;
    r8 = r8 - r13;
    r11 = r9 < r10;
    r8 = r8 - r11;
    r9 = r9 - r10;
    if ((s32)r8 >= 1) goto block_4038583a;
    if (r8 != 0) goto block_40385849;
    r8 = literal_40374a74;  /* 0x000493df */
    if (r8 >= r9) goto block_40385849;
block_4038583a: ;
    r9 = literal_40374c98;  /* 0x3fcd4198 */
    r8 = 0;
    r11 = 0;
    r10 = 1;
    *(volatile u8 *)r9 = r8;
    invoke(r12);
block_40385849: ;
    r8 = literal_40374ca0;  /* 0x3fcd4188 */
    r9 = literal_40374ca0;  /* 0x3fcd4188 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    r9 = literal_40374c88;  /* 0x3fcd41a8 */
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
block_40385866: ;
    r8 = literal_40374ca8;  /* 0x3fcd41b4 */
    r8 = *(volatile u32 *)r8;
    if (r8 == 0) goto block_4038587d;
    r9 = literal_40374cac;  /* 0x3fcd41ac */
    r12 = *(volatile u32 *)(sp + 8);
    r14 = *(volatile u32 *)r9;
    r11 = *(volatile u32 *)(sp + 12);
    r10 = *(volatile u32 *)(sp + 4);
    r13 = r7;
    invoke(r8);
block_4038587d: ;
    r8 = literal_40374c84;  /* 0x3fcd4444 */
    r8 = *(volatile u32 *)r8;
    memory_barrier();
    *(volatile u32 *)r4 = r8;
    memory_barrier();
    r9 = *(volatile u32 *)r4;
    memory_barrier();
    r8 = *(volatile u32 *)r3;
    if (r9 == r8) goto block_40385897;
    goto block_4038575c;
block_40385897: ;
    r8 = literal_40374cb0;  /* 0x3fcd41b0 */
    r8 = *(volatile u32 *)r8;
    if (r8 == 0) goto block_4038573f;
    invoke(r8);
    goto block_4038573c;
block_403858a5: ;
    r8 = 0;
    memory_barrier();
    *(volatile u32 *)r4 = r8;
    goto block_4038574b;
block_403858af: ;
    r13 = literal_40374c98;  /* 0x3fcd4198 */
    r11 = r6;
    *(volatile u8 *)r13 = r5;
    r13 = literal_40374c9c;  /* 0x3fcd4190 */
    r10 = 0;
    *(volatile u32 *)r13 = r9;
    *(volatile u32 *)(r13 + 4) = r8;
    invoke(r12);
block_403858c3: ;
    r8 = literal_40374ca0;  /* 0x3fcd4188 */
    r9 = literal_40374ca0;  /* 0x3fcd4188 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    r8 = literal_40374c88;  /* 0x3fcd41a8 */
    memory_barrier();
    *(volatile u8 *)r8 = r5;
    if (r6 == 0) goto block_40385866;
    r8 = literal_40374ca4;  /* 0x3fcd4184 */
    r8 = *(volatile u32 *)r8;
    if (r8 == 0) goto block_40385866;
    invoke(r8);
    goto block_40385866;
block_403858ef: ;
    if (r10 != 0) goto block_40385811;
    r10 = literal_40374c94;  /* 0x0098967f */
    if (r10 < r13) goto block_403858fb;
    goto block_40385811;
block_403858fb: ;
    goto block_40385809;
}

/* 0x4037df38  input_apply_four_deltas */
void fn_input_apply_four_deltas(void)
{
    frame_allocate(48);
    *(volatile u32 *)(sp + 12) = r2;
    *(volatile u32 *)(sp + 8) = r3;
    fn_input_state_lock();
    r2 = literal_40374700;  /* 0x3fcb7668 */
    r12 = *(volatile u32 *)(sp + 8);
    r3 = *(volatile u8 *)(r2 + 4);
    r11 = *(volatile u32 *)(sp + 12);
    if (r3 == 0) goto block_4037df7a;
    r10 = literal_403747c4;  /* 0x3fcb7670 */
    r14 = r5;
    r13 = r4;
    fn_sub_4039a754();
    fn_esp_timer_get_time();
    memory_barrier();
    *(volatile u32 *)(r2 + 0x3e8) = r10;
    memory_barrier();
    *(volatile u32 *)(r2 + 0x3ec) = r11;
    memory_barrier();
    r10 = *(volatile u32 *)(r2 + 0x3e8);
    memory_barrier();
    r11 = *(volatile u32 *)(r2 + 0x3ec);
    fn_sub_4037890c();
    r3 = r10;
block_4037df7a: ;
    fn_input_state_unlock();
    r10 = r3;
    fn_sub_4037de70();
    return;
}

/* 0x403803dc  input_begin_change */
void fn_input_begin_change(void)
{
    frame_allocate(32);
    r2 = (r2 >> 0) & 0xffu;
    if (r2 == 0) goto block_403803e7;
    fn_input_end_change();
block_403803e7: ;
    fn_input_state_lock();
    fn_esp_timer_get_time();
    r8 = r10;
    r10 = literal_40374afc;  /* 0x3fccdc70 */
    r9 = 0;
    memory_barrier();
    *(volatile u32 *)r10 = r8;
    r8 = literal_40374b00;  /* 0x3fccdc60 */
    memory_barrier();
    *(volatile u32 *)(r10 + 4) = r11;
    *(volatile u8 *)(r8 + 8) = r9;
    fn_input_state_unlock();
    return;
}

/* 0x4037cc54  capture_record_bus_event */
void fn_capture_record_bus_event(void)
{
    frame_allocate(80);
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    r7 = sp + 44;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    *(volatile u32 *)(sp + 12) = r3;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    r8 = 31;
    if (r8 < r2) goto block_4037ccc5;
    r8 = literal_40374994;  /* 0x3fcca838 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if ((r8 & (1u << (r2 & 31u))) == 0) goto block_4037ccc5;
    fn_xPortInIsrContext();
    r10 = literal_40374998;  /* 0x3fcb7648 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r6 = literal_4037499c;  /* 0x3fcca82c */
    r8 = literal_403749a0;  /* 0x3fcca82d */
    r9 = *(volatile u8 *)r6;
    if (r9 != 8) goto block_4037cca4;
    r11 = literal_403749a4;  /* 0x3fcca82e */
    r10 = r8;
    r12 = 7;
    r8 = literal_403748a4;  /* rom_memmove */
    invoke(r8);
    r8 = r10;
    r9 = 7;
block_4037cca4: ;
    r8 = r8 + r9;
    r10 = r9 + 1;
    *(volatile u8 *)r8 = r2;
    *(volatile u8 *)r6 = r10;
    fn_xPortInIsrContext();
    r10 = literal_40374998;  /* 0x3fcb7648 */
    fn_vPortExitCritical();
    r8 = literal_403749a8;  /* 0x3fccaa2c */
    r10 = *(volatile u32 *)r8;
    if (r10 == 0) goto block_4037ccc5;
    r12 = 1;
    r13 = 0;
    fn_esp_timer_start_once();
block_4037ccc5: ;
    r5 = sp + 27;
    r11 = -1;
    r3 = 0;
    r13 = r5 | r5;
    r12 = 0;
    r11 = (r11 >> 16) & 0xffffu;
    r10 = 10;
    *(volatile u8 *)(sp + 27) = r3;
    fn_sub_403772f8();
    r6 = r10;
    if (r10 == -1) goto block_4037cd45;
    r9 = *(volatile u32 *)(sp + 12);
    *(volatile u8 *)(sp + 29) = r4;
    *(volatile u8 *)(sp + 28) = r9;
    r4 = sp + 30;
    fn_esp_timer_get_time();
    r11 = r10;
    r10 = r4;
    r5 = *(volatile u8 *)(sp + 27);
    fn_leaf_40387fd0_write_le32();
    r10 = 1;
    *(volatile u8 *)(r4 + 4) = r10;
    r10 = 10;
    *(volatile u8 *)(r4 + 5) = r10;
    r10 = -1;
    *(volatile u8 *)(r4 + 6) = r10;
    *(volatile u8 *)(r4 + 7) = r10;
    r10 = 2;
    *(volatile u8 *)(r4 + 8) = r3;
    *(volatile u8 *)(r4 + 11) = r3;
    *(volatile u8 *)(r4 + 9) = r2;
    *(volatile u8 *)(r4 + 10) = r10;
    r3 = 2;
    r8 = sp + 28;
    if (r5 == 0) goto block_4037cd25;
    r3 = unsigned_min(r5, r3);
block_4037cd25: ;
    r12 = r3;
    r11 = r8;
    r10 = sp + 42;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    r11 = 1;
    r14 = r3 + 12;
    r13 = r4;
    r12 = 22;
    set_left_shift(r6);
    r11 = r11 << shift_amount;
    r10 = 10;
    fn_app_4037cc38_submit_if_accepted();
block_4037cd45: ;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4037cd58;
    fn___stack_chk_fail();
block_4037cd58: ;
    return;
}

/* 0x4037faf8  device_receive_slot_4a */
void fn_device_receive_slot_4a(void)
{
    frame_allocate(32);
    r3 = (r3 >> 0) & 0xffffu;
    if (r3 >= 3) goto block_4037fb04;
    goto block_4037fb8e;
block_4037fb04: ;
    r3 = *(volatile u8 *)r2;
    if (r3 < 7) goto block_4037fb0d;
    goto block_4037fb8e;
block_4037fb0d: ;
    fn_xPortInIsrContext();
    r10 = literal_40374930;  /* 0x3fcb7590 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r10 = literal_4037478c;  /* 0x3fcc8c58 */
    r8 = r3 * 8u + r3;
    r8 = r8 * 2u + r3;
    r8 = r8 * 8u + r10;
    memory_barrier();
    r9 = *(volatile u8 *)(r8 + 5);
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 1) goto block_4037fb85;
    memory_barrier();
    r9 = *(volatile u8 *)(r8 + 6);
    r11 = *(volatile u8 *)(r2 + 1);
    r9 = (r9 >> 0) & 0xffu;
    if (r11 != r9) goto block_4037fb85;
    r9 = *(volatile u8 *)(r8 + 20);
    if (r9 != 0) goto block_4037fb85;
    r12 = *(volatile u8 *)(r2 + 2);
    r11 = *(volatile u8 *)(r8 + 109);
    r9 = *(volatile u8 *)(r8 + 108);
    r12 = r12 + 1;
    r13 = r12 - r11;
    r11 = r9 - r11;
    r13 = (r13 >> 0) & 0xffu;
    r11 = (r11 >> 0) & 0xffu;
    if (r11 < r13) goto block_4037fb85;
    r11 = *(volatile u8 *)(r8 + 110);
    *(volatile u8 *)(r8 + 109) = r12;
    if (r11 == 0) goto block_4037fb85;
    r8 = *(volatile u8 *)(r8 + 111);
    if (r8 != 0) goto block_4037fb85;
    r9 = r9 - r12;
    r9 = (r9 >> 0) & 0xffu;
    r8 = 11;
    if (r8 < r9) goto block_4037fb85;
    r8 = r3 * 8u + r3;
    r8 = r8 * 2u + r3;
    r10 = r8 * 8u + r10;
    fn_sub_40378d58();
block_4037fb85: ;
    fn_xPortInIsrContext();
    r10 = literal_40374930;  /* 0x3fcb7590 */
    fn_vPortExitCritical();
block_4037fb8e: ;
    return;
}

/* 0x403800e4  input_inject */
void fn_input_inject(void)
{
    frame_allocate(32);
    r5 = (r2 >> 0) & 0xffu;
    r8 = r5 - 12;
    r9 = count_leading_zeroes(r8);
    r7 = (r3 >> 0) & 0xffffu;
    r6 = (r4 >> 0) & 0xffu;
    r9 = r9 >> 5;
    if (r8 == 0) goto block_40380106;
    r10 = r5 - 15;
    r8 = 1;
    if (r10 != 0) r8 = r9;
    if (r8 == 0) goto block_40380127;
block_40380106: ;
    fn_input_state_lock();
    fn_sub_4037cd5c();
    r11 = r7;
    r12 = r6;
    r10 = r5;
    r8 = literal_40374ae0;  /* sub_42011fd4 */
    invoke(r8);
    r7 = r10;
    fn_input_state_unlock();
    r10 = r7;
    r8 = literal_40374ae4;  /* module_4203ecd0_sub_4203ecd0 */
    invoke(r8);
block_40380125: ;
    return;
block_40380127: ;
    r4 = 1;
    if (r5 == 1) goto block_40380136;
    r9 = r5 - 2;
    if (r9 == 0) r8 = r4;
    r4 = r8 + r8;
block_40380136: ;
    fn_input_state_lock();
    r2 = r4 * 8u + r4;
    r9 = literal_40374700;  /* 0x3fcb7668 */
    r2 = r2 * 8u - r4;
    r2 = r2 << 4;
    r2 = r9 + r2;
    r8 = *(volatile u8 *)(r2 + 4);
    if (r8 == 0) goto block_403801e0;
    r8 = (r4 >> 0) & 0xffffu;
    r3 = r8 * 8u + r8;
    r3 = r3 * 8u - r8;
    r3 = r3 << 4;
    r3 = r3 + 8;
    r3 = r3 + r9;
    r13 = r6;
    r12 = r7;
    r11 = r5;
    r10 = r3;
    fn_app_40399d4c_limited_mode();
    fn_esp_timer_get_time();
    r8 = r10;
    r10 = 0x3e8;
    r2 = r2 + r10;
    memory_barrier();
    *(volatile u32 *)r2 = r8;
    memory_barrier();
    *(volatile u32 *)(r2 + 4) = r11;
    if (r4 != 0) goto block_4038019b;
    fn_sub_403788e4();
    r4 = 1;
    if (r10 != 0) goto block_4038018d;
    r10 = literal_403747c4;  /* 0x3fcb7670 */
    fn_leaf_4039aa1c_is_pending();
    r4 = r10;
block_4038018d: ;
    fn_input_state_unlock();
block_40380190: ;
    r10 = r4;
    fn_sub_4037de70();
    goto block_40380125;
block_4038019b: ;
    r10 = r3 | r3;
    fn_leaf_4039c2c8_pending_byte();
    if (r10 == 0) goto block_403801b1;
    r10 = r3 | r3;
    fn_leaf_40399d68_is_ready();
    if (r10 != 0) goto block_403801b1;
    r10 = r4;
    fn_app_4037e3bc_dispatch_forever();
block_403801b1: ;
    r10 = r3;
    fn_leaf_4039aa1c_is_pending();
    if (r10 != 0) goto block_403801be;
    fn_input_state_unlock();
    goto block_40380125;
block_403801be: ;
    fn_input_state_unlock();
    r9 = literal_40374a54;  /* 0x3fcc90a6 */
    memory_barrier();
    r8 = *(volatile u8 *)r9;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_40380125;
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    fn_sub_4037a110();
    goto block_40380125;
block_403801e0: ;
    fn_input_state_unlock();
    if (r4 == 0) goto block_40380190;
    goto block_40380125;
}

/* 0x40379258  endpoint_outstanding_count */
void fn_endpoint_outstanding_count(void)
{
    frame_allocate(64);
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    r7 = r2 | r2;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    *(volatile u32 *)(sp + 12) = r5;
    r5 = literal_4037475c;  /* 0x3fcc9498 */
    memory_barrier();
    *(volatile u32 *)(sp + 28) = r8;
    r6 = (r7 >> 0) & 0xfu;
    r8 = 0;
    *(volatile u8 *)(sp + 27) = r8;
    r8 = r6 * 8u + r5;
    r9 = *(volatile u32 *)r8;
    r10 = r7;
    *(volatile u32 *)(sp + 8) = r9;
    r2 = r4;
    r4 = *(volatile u32 *)(r8 + 4);
    fn_report_resolve_endpoint();
    r8 = literal_403746a0;  /* 0x3fcd0ce4 */
    r15 = literal_403746a8;  /* 0x3fcd0cba */
    r9 = *(volatile u32 *)(sp + 8);
    r12 = *(volatile u32 *)(sp + 12);
    r11 = *(volatile u32 *)r8;
    r3 = sp + 27;
    r8 = 0;
block_40379299: ;
    if ((s32)r8 >= (s32)r11) goto block_4037929f;
    if (r8 != 6) goto block_40379302;
block_4037929f: ;
    r11 = r3;
    r10 = r7;
    *(volatile u32 *)(sp + 8) = r12;
    fn_sub_403a140c();
    r4 = r10;
    r10 = r7;
    fn_sub_403771fc();
    r15 = *(volatile u8 *)r3;
    r12 = *(volatile u32 *)(sp + 8);
    r9 = 1;
    r14 = 15;
    loop_remaining = r14; do {
        r8 = (r9 >> 0) & 0xffu;
        if (r6 == r8) goto block_403792d3;
        if (r10 == -1) goto block_403792fb;
        r8 = literal_40374660;  /* 0x3fcb84e8 */
        r8 = r9 + r8;
        r8 = *(volatile u8 *)r8;
        r8 = sign_extend(r8, 7);
        if (r8 != r10) goto block_403792fb;
    block_403792d3: ;
        r8 = literal_403746cc;  /* 0x3fcc9518 */
        r8 = r9 + r8;
        r7 = *(volatile u8 *)r8;
        if (r7 == 0) goto block_403792fb;
        if (r15 != 0) goto block_403792f9;
        r8 = *(volatile u32 *)(r5 + 12);
        r11 = *(volatile u32 *)(r5 + 8);
        r8 = r12 - r8;
        if (r2 >= r11) goto block_403792eb;
        r8 = r8 - 1;
    block_403792eb: ;
        r11 = r2 - r11;
        if ((s32)r8 >= 1) goto block_403792fb;
        if (r8 != 0) goto block_403792f9;
        r8 = literal_40374814;  /* 0x00004e1f */
        if (r8 < r11) goto block_403792fb;
    block_403792f9: ;
        r4 = r4 + r7;
    block_403792fb: ;
        r9 = r9 + 1;
        r5 = r5 + 8;
    } while (--loop_remaining != 0);
block_403792ff: ;
    goto block_4037936c;
block_40379302: ;
    r14 = r8 + r15;
    r14 = *(volatile u8 *)r14;
    if (r14 != r10) goto block_4037930d;
    goto block_403793a1;
block_4037930d: ;
    r8 = r8 + 1;
    goto block_40379299;
block_40379312: ;
    r9 = literal_403746cc;  /* 0x3fcc9518 */
    r9 = r9 + r6;
    r7 = *(volatile u8 *)r9;
block_4037931a: ;
    r11 = 1;
    r15 = 15;
    loop_remaining = r15; do {
        r9 = (r11 >> 0) & 0xffu;
        if (r6 == r9) goto block_4037935e;
        r9 = literal_403746b0;  /* 0x3fcb84b4 */
        r9 = r9 + r11;
        memory_barrier();
        r9 = *(volatile u8 *)r9;
        r9 = sign_extend(r9, 7);
        if (r9 != r8) goto block_4037935e;
        r9 = literal_403746cc;  /* 0x3fcc9518 */
        r9 = r11 + r9;
        r4 = *(volatile u8 *)r9;
        if (r4 == 0) goto block_4037935e;
        r9 = *(volatile u32 *)(r5 + 12);
        r14 = *(volatile u32 *)(r5 + 8);
        r9 = r12 - r9;
        if (r2 >= r14) goto block_4037934e;
        r9 = r9 - 1;
    block_4037934e: ;
        r14 = r2 - r14;
        if ((s32)r9 >= 1) goto block_4037935e;
        if (r9 != 0) goto block_4037935c;
        r9 = literal_40374814;  /* 0x00004e1f */
        if (r9 < r14) goto block_4037935e;
    block_4037935c: ;
        r7 = r7 + r4;
    block_4037935e: ;
        r11 = r11 + 1;
        r5 = r5 + 8;
    } while (--loop_remaining != 0);
block_40379364: ;
    r11 = r3 | r3;
    fn_sub_403a140c();
    r4 = r10 + r7;
block_4037936c: ;
    r8 = literal_40374714;  /* 0x3fcc9a61 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_40379383;
    if (r4 == 0) goto block_40379389;
    r8 = *(volatile u8 *)r3;
    if (r8 != 0) goto block_40379383;
    r4 = r4 - 1;
block_40379383: ;
    r2 = 255;
    if (r2 < r4) goto block_4037938c;
block_40379389: ;
    r2 = (r4 >> 0) & 0xffu;
block_4037938c: ;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 28);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_403793c1;
    fn___stack_chk_fail();
block_403793a1: ;
    r4 = r12 - r4;
    if (r2 >= r9) goto block_403793aa;
    r4 = r4 - 1;
block_403793aa: ;
    r9 = r2 - r9;
    if ((s32)r4 >= 1) goto block_403793bc;
    if (r4 != 0) goto block_40379312;
    r11 = literal_40374814;  /* 0x00004e1f */
    if (r11 < r9) goto block_403793bc;
    goto block_40379312;
block_403793bc: ;
    r7 = 0;
    goto block_4037931a;
block_403793c1: ;
    return;
}

/* 0x4037f938  device_receive_slot_49 */
void fn_device_receive_slot_49(void)
{
    frame_allocate(128);
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    r4 = sp + 92;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r3 = (r3 >> 0) & 0xffffu;
    memory_barrier();
    *(volatile u32 *)r4 = r8;
    r6 = r2;
    if (r3 >= 4) goto block_4037f958;
    goto block_4037f9f2;
block_4037f958: ;
    r5 = *(volatile u8 *)r2;
    r13 = 68;
    r8 = 6;
    r13 = r13 < r3;
    r8 = r8 < r5;
    r13 = r13 | r8;
    if (r13 != 0) goto block_4037f9f2;
    r12 = 65;
    r11 = 0;
    r10 = sp + 27;
    *(volatile u32 *)(sp + 8) = r13;
    r8 = literal_403744bc;  /* rom_memset */
    invoke(r8);
    r8 = 5;
    *(volatile u8 *)(sp + 22) = r8;
    r8 = *(volatile u8 *)(r2 + 1);
    r3 = r3 - 4;
    *(volatile u8 *)(sp + 24) = r8;
    r8 = *(volatile u8 *)(r2 + 3);
    r7 = (r3 >> 0) & 0xffu;
    *(volatile u8 *)(sp + 26) = r8;
    *(volatile u8 *)(sp + 23) = r5;
    *(volatile u8 *)(sp + 25) = r7;
    fn_xPortInIsrContext();
    r10 = literal_40374930;  /* 0x3fcb7590 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r10 = literal_4037478c;  /* 0x3fcc8c58 */
    r3 = r5 * 8u + r5;
    r3 = r3 * 2u + r5;
    r3 = r3 * 8u + r10;
    memory_barrier();
    r11 = *(volatile u8 *)(r3 + 5);
    r13 = *(volatile u32 *)(sp + 8);
    r11 = (r11 >> 0) & 0xffu;
    if (r11 == 1) goto block_4037fa08;
block_4037f9bc: ;
    r2 = 0;
block_4037f9bf: ;
    r7 = 255;
block_4037f9c2: ;
    fn_xPortInIsrContext();
    r10 = literal_40374930;  /* 0x3fcb7590 */
    fn_vPortExitCritical();
    if (r2 == 0) goto block_4037f9db;
    fn_xPortInIsrContext();
    r11 = 1;
    if (r10 == 0) r11 = r10;
    r10 = sp + 22;
    fn_device_queue_slot_event();
block_4037f9db: ;
    r5 = *(volatile u8 *)r6;
    r6 = *(volatile u8 *)(r6 + 1);
    fn_xPortInIsrContext();
    r13 = 1;
    if (r10 == 0) r13 = r10;
    r12 = r7;
    r11 = r6;
    r10 = r5;
    fn_sub_4037a5e4();
block_4037f9f2: ;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r4;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_4037fa05;
    goto block_4037faf3;
block_4037fa05: ;
    fn___stack_chk_fail();
block_4037fa08: ;
    memory_barrier();
    r8 = *(volatile u8 *)(r3 + 6);
    r9 = *(volatile u8 *)(r2 + 1);
    r8 = (r8 >> 0) & 0xffu;
    if (r9 != r8) goto block_4037f9bc;
    r8 = *(volatile u8 *)(r3 + 100);
    r12 = *(volatile u8 *)(r2 + 2);
    if (r12 != r8) goto block_4037f9bc;
    r9 = *(volatile u16 *)(r3 + 2);
    r8 = 64;
    r8 = r8 < r9;
    r8 = r8 - 1;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4037f9bc;
    r8 = r9 < r7;
    r8 = r8 - 1;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4037f9bc;
    r8 = *(volatile u8 *)(r3 + 46);
    r12 = r12 + 1;
    r2 = r8 - 7;
    r2 = (r2 >> 0) & 0xffu;
    r2 = r11 < r2;
    *(volatile u8 *)(r3 + 100) = r12;
    r12 = -254;
    r2 = r2 - 1;
    r8 = r8 + r12;
    r2 = -r2;
    if (r8 != 0) r11 = r13;
    r2 = r2 | r11;
    r2 = (r2 >> 0) & 0xffu;
    if (r2 == 0) goto block_4037fa77;
    r12 = r7;
    r11 = r6 + 4;
    r10 = sp + 28;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    goto block_4037f9bf;
block_4037fa77: ;
    r8 = r5 * 8u + r5;
    r5 = r8 * 2u + r5;
    r5 = r5 * 8u + r10;
    r10 = r5 | r5;
    *(volatile u32 *)(sp + 8) = r9;
    fn_leaf_403881b0_free_slots();
    if ((s32)r10 >= 1) goto block_4037fa8e;
    goto block_4037f9bc;
block_4037fa8e: ;
    r8 = *(volatile u8 *)(r3 + 93);
    r10 = *(volatile u8 *)(r3 + 92);
    r12 = literal_403746e4;  /* 0x3fcb7598 */
    r10 = r10 + r8;
    r8 = literal_403747d4;  /* 0x4ec4ec4f */
    r9 = *(volatile u32 *)(sp + 8);
    r8 = unsigned_high_product(r10, r8);
    r8 = r8 >> 2;
    r11 = r8 * 2u + r8;
    r8 = r11 * 4u + r8;
    r8 = r10 - r8;
    r10 = *(volatile u8 *)r3;
    r9 = multiply_i16(r8, r9);
    r10 = r10 * 4u + r12;
    r10 = *(volatile u32 *)r10;
    r11 = r6 + 4;
    r12 = r7;
    r10 = r10 + r9;
    *(volatile u32 *)(sp + 12) = r8;
    *(volatile u32 *)(sp + 8) = r11;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 12);
    r11 = *(volatile u32 *)(sp + 8);
    r8 = r3 + r8;
    *(volatile u8 *)(r8 + 66) = r7;
    r9 = *(volatile u8 *)(r6 + 3);
    r12 = r7;
    r9 = (r9 >> 0) & 0x1u;
    *(volatile u8 *)(r8 + 79) = r9;
    r8 = *(volatile u8 *)(r3 + 93);
    r10 = r5;
    r8 = r8 + 1;
    *(volatile u8 *)(r3 + 93) = r8;
    fn_sub_403785c0();
    r10 = r5;
    fn_sub_40378ad8();
    r7 = r10;
    goto block_4037f9c2;
block_4037faf3: ;
    return;
}

/* 0x4037fb90  device_receive_slot_4b */
void fn_device_receive_slot_4b(void)
{
    frame_allocate(144);
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    r7 = (r3 >> 0) & 0xffffu;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    memory_barrier();
    *(volatile u32 *)(sp + 108) = r8;
    if (r7 >= 4) goto block_4037fbab;
    goto block_4037fd36;
block_4037fbab: ;
    r4 = *(volatile u8 *)r2;
    if (r4 < 7) goto block_4037fbb4;
    goto block_4037fd36;
block_4037fbb4: ;
    r6 = 0;
    *(volatile u32 *)(sp + 24) = r6;
    fn_xPortInIsrContext();
    r10 = literal_40374930;  /* 0x3fcb7590 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r3 = r4 << 3;
    r5 = literal_4037478c;  /* 0x3fcc8c58 */
    r9 = r3 + r4;
    r9 = r9 * 2u + r4;
    r9 = r9 * 8u + r5;
    r10 = *(volatile u8 *)(r9 + 7);
    if (r10 == 0) goto block_4037fbe3;
    r11 = *(volatile u8 *)(r9 + 8);
    r10 = *(volatile u8 *)(r2 + 1);
    if (r11 != r10) goto block_4037fbe3;
    *(volatile u8 *)(r9 + 7) = r6;
block_4037fbe3: ;
    r10 = r3 + r4;
    r10 = r10 * 2u + r4;
    r10 = r10 * 8u + r5;
    memory_barrier();
    r11 = *(volatile u8 *)(r10 + 5);
    r11 = (r11 >> 0) & 0xffu;
    if (r11 == 1) goto block_4037fbfa;
    goto block_4037fdd7;
block_4037fbfa: ;
    memory_barrier();
    r9 = *(volatile u8 *)(r10 + 6);
    r12 = *(volatile u8 *)(r2 + 1);
    r9 = (r9 >> 0) & 0xffu;
    if (r12 == r9) goto block_4037fc0c;
    goto block_4037fdd7;
block_4037fc0c: ;
    r6 = *(volatile u8 *)(r10 + 54);
    if (r6 != 0) goto block_4037fdd7;
    *(volatile u8 *)(r10 + 102) = r11;
    r11 = *(volatile u8 *)(r2 + 2);
    r12 = r7 - 4;
    *(volatile u8 *)(r10 + 103) = r11;
    r12 = (r12 >> 0) & 0xffffu;
    r11 = 64;
    r9 = r4 * 8u + r4;
    r12 = unsigned_min(r12, r11);
    r9 = r9 * 2u + r4;
    *(volatile u8 *)(r10 + 104) = r12;
    r9 = r9 << 3;
    if (r7 == 4) goto block_4037fc51;
    r11 = literal_403746e4;  /* 0x3fcb7598 */
    r10 = *(volatile u8 *)r10;
    *(volatile u32 *)(sp + 12) = r9;
    r10 = r10 * 4u + r11;
    r14 = *(volatile u32 *)r10;
    r10 = 0x340;
    r11 = r2 + 4;
    r10 = r14 + r10;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    r9 = *(volatile u32 *)(sp + 12);
block_4037fc51: ;
    r14 = r3 + r4;
    r14 = r14 * 2u + r4;
    r14 = r14 * 8u + r5;
    r10 = *(volatile u8 *)(r14 + 101);
    r11 = *(volatile u8 *)(r14 + 103);
    r7 = *(volatile u8 *)(r14 + 46);
    if ((r10 & (1u << 7)) == 0) goto block_4037fc69;
    goto block_4037fd4d;
block_4037fc69: ;
    if (r11 != 0) goto block_4037fd4d;
    r10 = *(volatile u8 *)r14;
    if (r10 != 0) goto block_4037fd4d;
    r10 = 255;
    if (r7 == r10) goto block_4037fc7b;
    goto block_4037fd4d;
block_4037fc7b: ;
    r9 = r9 + 9;
    r11 = r5 + r9;
    r12 = 8;
    r10 = sp + 100;
    *(volatile u32 *)(sp + 12) = r14;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    r14 = *(volatile u32 *)(sp + 12);
    r9 = literal_40374764;  /* 0x3fcc8880 */
    r8 = *(volatile u32 *)(r14 + 24);
    r3 = 0;
    *(volatile u32 *)(sp + 24) = r8;
    memory_barrier();
    r8 = *(volatile u8 *)r9;
    r5 = 0;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    fn_esp_timer_get_time();
    r8 = literal_40374ac4;  /* 0x3fcc8878 */
    r6 = 1;
    *(volatile u32 *)r8 = r10;
    *(volatile u32 *)(r8 + 4) = r11;
block_4037fcb5: ;
    fn_xPortInIsrContext();
    r10 = literal_40374930;  /* 0x3fcb7590 */
    fn_vPortExitCritical();
    if (r5 != 0) goto block_4037fcc4;
    if (r6 == 0) goto block_4037fd12;
block_4037fcc4: ;
    r12 = 69;
    r11 = 0;
    r10 = sp + 31;
    r8 = literal_403744bc;  /* rom_memset */
    invoke(r8);
    r5 = sp + 30;
    r8 = r6 + 6;
    *(volatile u8 *)r5 = r8;
    r8 = *(volatile u8 *)r2;
    *(volatile u8 *)(r5 + 1) = r8;
    r8 = *(volatile u8 *)(r2 + 1);
    *(volatile u8 *)(r5 + 2) = r8;
    if (r6 == 0) goto block_4037fd04;
    r12 = 8;
    r11 = sp + 100;
    r10 = sp + 36;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    r12 = 4;
    r11 = sp + 24;
    r10 = sp + 44;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
block_4037fd04: ;
    fn_xPortInIsrContext();
    r11 = 1;
    if (r10 == 0) r11 = r10;
    r10 = r5;
    fn_device_queue_slot_event();
block_4037fd12: ;
    r6 = *(volatile u8 *)r2;
    r5 = *(volatile u8 *)(r2 + 1);
    fn_xPortInIsrContext();
    r13 = 1;
    if (r10 == 0) r13 = r10;
    r12 = r7;
    r11 = r5;
    r10 = r6;
    fn_sub_4037a5e4();
    if (r3 == 0) goto block_4037fd36;
    fn_xPortInIsrContext();
    r8 = 1;
    if (r10 != 0) r10 = r8;
    fn_sub_4037aabc();
block_4037fd36: ;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 108);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_4037fd4a;
    goto block_4037fde3;
block_4037fd4a: ;
    fn___stack_chk_fail();
block_4037fd4d: ;
    r10 = literal_4037478c;  /* 0x3fcc8c58 */
    r9 = r10 + r9;
    if (r7 != 8) goto block_4037fdb5;
    if (r11 != 0) goto block_4037fdb8;
    r14 = r3 + r4;
    r14 = r14 * 2u + r4;
    r14 = r14 * 8u + r10;
    r10 = 1;
    *(volatile u8 *)(r14 + 54) = r10;
    r10 = *(volatile u8 *)(r14 + 20);
    r12 = 1;
    if (r10 == 0) goto block_4037fd72;
    r14 = *(volatile u16 *)(r14 + 18);
    if (r14 != 0) r12 = r11;
block_4037fd72: ;
    r11 = r3 + r4;
    r11 = r11 * 2u + r4;
    r11 = r11 * 8u + r5;
    r8 = -128;
    *(volatile u8 *)(r11 + 120) = r8;
    r8 = 0;
    *(volatile u8 *)(r11 + 55) = r12;
    *(volatile u16 *)(r11 + 56) = r8;
    r12 = *(volatile u16 *)(r11 + 18);
    r8 = *(volatile u16 *)(r11 + 50);
    r3 = 0;
    r8 = unsigned_min(r8, r12);
    *(volatile u16 *)(r11 + 58) = r8;
    r8 = 1;
    if (r12 == 0) r8 = r12;
    r5 = r10 & r8;
    r7 = 255;
    if (r5 != 0) goto block_4037fcb5;
block_4037fda4: ;
    r3 = 0;
block_4037fda7: ;
    r10 = r9 | r9;
    fn_sub_40378ad8();
    r7 = r10 | r10;
    r5 = 0;
    goto block_4037fcb5;
block_4037fdb5: ;
    if (r11 == 0) goto block_4037fda4;
block_4037fdb8: ;
    r10 = r9;
    *(volatile u32 *)(sp + 12) = r9;
    r8 = literal_40374a9c;  /* sub_420475c0 */
    invoke(r8);
    r9 = *(volatile u32 *)(sp + 12);
    r3 = r10;
    if (r10 == 0) goto block_4037fda4;
    r8 = literal_40374950;  /* 0x3fcc8881 */
    r10 = 1;
    memory_barrier();
    *(volatile u8 *)r8 = r10;
    goto block_4037fda7;
block_4037fdd7: ;
    r3 = 0;
    r6 = 0;
    r5 = 0;
    r7 = 255;
    goto block_4037fcb5;
block_4037fde3: ;
    return;
}
