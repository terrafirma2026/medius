#include "registers.h"

/* 0x40378974  device_notify_txwd */
void fn_device_notify_txwd(void)
{
    frame_allocate(48);
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    r6 = literal_403747cc;  /* 0x3fcc92b0 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r7 = sp + 12;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    r8 = *(volatile u32 *)r6;
    if (r8 == 0) goto block_403789b3;
    fn_xPortInIsrContext();
    r8 = r10;
    r10 = *(volatile u32 *)r6;
    if (r8 == 0) goto block_403789c6;
    r6 = sp + 8;
    r8 = 0;
    r15 = r6;
    r14 = 0;
    r13 = 1;
    r12 = 32;
    r11 = 0;
    *(volatile u32 *)(sp + 8) = r8;
    fn_xTaskGenericNotifyFromISR();
    r8 = *(volatile u32 *)(sp + 8);
    if (r8 == 0) goto block_403789b3;
    fn__frxt_setup_switch();
block_403789b3: ;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_403789d4;
    fn___stack_chk_fail();
block_403789c6: ;
    r14 = 0;
    r13 = 1;
    r12 = 32;
    r11 = 0;
    fn_xTaskGenericNotify();
    goto block_403789b3;
block_403789d4: ;
    return;
}

/* 0x4037a4b8  device_queue_slot_event */
void fn_device_queue_slot_event(void)
{
    frame_allocate(112);
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    r4 = literal_40374924;  /* 0x3fcc8c54 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r6 = r3 | r3;
    memory_barrier();
    *(volatile u32 *)(sp + 76) = r8;
    r8 = *(volatile u32 *)r4;
    if (r8 == 0) goto block_4037a598;
    r10 = *(volatile u8 *)r2;
    r11 = *(volatile u8 *)(r2 + 4);
    r5 = r10 - 3;
    r5 = (r5 >> 0) & 0xffu;
    r3 = 1;
    r3 = r3 < r5;
    r3 = r3 - 1;
    fn_device_relay_counts_pending();
    r3 = -r3;
    r7 = r10;
    if (r10 == 0) goto block_4037a4fd;
    r10 = literal_40374928;  /* 0x3fcc9080 */
    r12 = 4;
    r11 = 1;
    fn___atomic_fetch_add_4();
block_4037a4fd: ;
    r10 = *(volatile u32 *)r4;
    if (r6 == 0) goto block_4037a5ae;
    r8 = 0;
    r12 = sp;
    r13 = 0;
    r11 = r2;
    *(volatile u32 *)sp = r8;
    fn_xQueueGenericSendFromISR();
    r5 = r10 - 1;
    r8 = *(volatile u32 *)sp;
    r5 = count_leading_zeroes(r5);
    r5 = r5 >> 5;
    if (r8 == 0) goto block_4037a51e;
    fn__frxt_setup_switch();
block_4037a51e: ;
    if (r5 != 0) goto block_4037a52c;
    if (r7 == 0) goto block_4037a52c;
    r10 = literal_40374928;  /* 0x3fcc9080 */
    r12 = 4;
    r11 = 1;
    fn___atomic_fetch_sub_4();
block_4037a52c: ;
    r3 = r5 | r3;
    r3 = (r3 >> 0) & 0xffu;
    if (r3 != 0) goto block_4037a59a;
    if (r7 == 0) goto block_4037a598;
    r9 = literal_4037492c;  /* 0x3fcd0760 */
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    r8 = *(volatile u8 *)r2;
    r8 = r8 - 9;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 < 4) goto block_4037a598;
    r5 = *(volatile u8 *)(r2 + 1);
    if (r5 >= 7) goto block_4037a598;
    r7 = literal_40374930;  /* 0x3fcb7590 */
    r11 = -1;
    r10 = r7;
    fn_xPortEnterCriticalTimeout();
    r9 = literal_4037478c;  /* 0x3fcc8c58 */
    r8 = r5 * 8u + r5;
    r8 = r8 * 2u + r5;
    r8 = r8 * 8u + r9;
    memory_barrier();
    r8 = *(volatile u8 *)(r8 + 6);
    r10 = *(volatile u8 *)(r2 + 2);
    r8 = (r8 >> 0) & 0xffu;
    if (r10 != r8) goto block_4037a591;
    r10 = r5 * 8u + r5;
    r10 = r10 * 2u + r5;
    r12 = 1;
    r11 = sp + 6;
    r10 = r10 * 8u + r9;
    fn_sub_40378ca0();
    r3 = r10;
block_4037a591: ;
    r10 = r7;
    if (r6 == 0) goto block_4037a5c9;
    fn_vPortExitCritical();
block_4037a598: ;
    r5 = 0;
block_4037a59a: ;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 76);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4037a5df;
    fn___stack_chk_fail();
block_4037a5ae: ;
    r12 = 50;
    if (r5 >= 2) goto block_4037a5b5;
    r12 = 0;
block_4037a5b5: ;
    r13 = 0;
    r11 = r2 | r2;
    fn_xQueueGenericSend();
    r5 = r10 - 1;
    r5 = count_leading_zeroes(r5);
    r5 = r5 >> 5;
    goto block_4037a51e;
block_4037a5c9: ;
    fn_vPortExitCritical();
    if (r3 == 0) goto block_4037a598;
    r10 = *(volatile u32 *)r4;
    r13 = 0;
    r12 = 0;
    r11 = sp + 6;
    fn_xQueueGenericSend();
    goto block_4037a598;
block_4037a5df: ;
    r2 = r5;
    return;
}

/* 0x40386078  link_can_send_direct */
void fn_link_can_send_direct(void)
{
    frame_allocate(48);
    r8 = literal_40374cf8;  /* 0x3fcd6540 */
    r9 = r2;
    memory_barrier();
    r8 = *(volatile u16 *)r8;
    r8 = (r8 >> 0) & 0xffffu;
    if (r8 != 0) goto block_403860bb;
    r8 = literal_40374d08;  /* 0x3fcd62cc */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_403860bb;
    r8 = literal_40374d0c;  /* 0x3fcd5a7c */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r2 = (r8 >> 0) & 0xffu;
    if (r2 != 0) goto block_403860bb;
    r10 = literal_40374d10;  /* 0x3fcd62d0 */
    r8 = (r9 >> 0) & 0xffffu;
    r8 = r8 * 4u + r10;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    memory_barrier();
    if (r8 == r3) goto block_403860bf;
block_403860bb: ;
    r2 = 0;
block_403860bd: ;
    return;
block_403860bf: ;
    r3 = literal_40374d14;  /* 0x3fcd62bc */
    *(volatile u32 *)(sp + 12) = r9;
    r8 = r9 * 4u + r3;
    r10 = *(volatile u32 *)r8;
    fn_uxQueueMessagesWaitingFromISR();
    if (r10 != 0) goto block_403860bb;
    r9 = *(volatile u32 *)(sp + 12);
    if (r9 != 0) goto block_403860da;
    r2 = 1;
    return;
block_403860da: ;
    r8 = literal_40374d10;  /* 0x3fcd62d0 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    memory_barrier();
    if (r8 != 0) goto block_403860bd;
    r10 = *(volatile u32 *)r3;
    fn_uxQueueMessagesWaitingFromISR();
    r8 = 1;
    if (r10 == 0) r2 = r8;
    return;
}

/* 0x40387090  link_send_with_scratch */
void fn_link_send_with_scratch(void)
{
    frame_allocate(48);
    r3 = (r3 >> 0) & 0xffu;
    r14 = r5 | r5;
    r15 = (r6 >> 0) & 0xffffu;
    r5 = (r4 >> 0) & 0xffu;
    r6 = 0;
    if (r3 == 16) goto block_403870b7;
    r8 = 28;
    if (r3 != r8) goto block_403870ad;
    goto block_4038713e;
block_403870ad: ;
    r9 = r3 - 87;
    r6 = 3;
    r8 = 1;
    if (r9 != 0) r6 = r8;
block_403870b7: ;
    r8 = literal_40374d14;  /* 0x3fcd62bc */
    r8 = r6 * 4u + r8;
    r9 = *(volatile u32 *)r8;
    if (r9 == 0) goto block_403870fa;
    r4 = literal_40374d10;  /* 0x3fcd62d0 */
    r12 = 4;
    r4 = r6 * 4u + r4;
    r11 = 1;
    r10 = r4;
    *(volatile u32 *)(sp + 12) = r8;
    *(volatile u32 *)(sp + 8) = r15;
    *(volatile u32 *)(sp + 4) = r14;
    fn___atomic_fetch_add_4();
    r15 = *(volatile u32 *)(sp + 8);
    r14 = *(volatile u32 *)(sp + 4);
    r13 = r5;
    r12 = r3;
    r11 = 0x208;
    r10 = r2 + 2;
    fn_link_frame_encode();
    r6 = r6 << 2;
    r9 = r10;
    if ((s32)r10 >= 0) goto block_403870fe;
block_403870ee: ;
    r12 = 4;
    r11 = 1;
    r10 = r4 | r4;
    fn___atomic_fetch_sub_4();
block_403870fa: ;
    r2 = 0;
    return;
block_403870fe: ;
    r8 = *(volatile u32 *)(sp + 12);
    r13 = 0;
    r10 = *(volatile u32 *)r8;
    *(volatile u16 *)r2 = r9;
    r12 = r13;
    r11 = r2;
    fn_xQueueGenericSend();
    r5 = r10;
    if (r10 != 1) goto block_403870ee;
    r11 = r10;
    r10 = literal_40374d00;  /* 0x3fcd62ec */
    r12 = 3;
    r10 = r10 + r6;
    fn___atomic_fetch_add_4();
    r12 = 4;
    r11 = r5;
    r10 = r4;
    fn___atomic_fetch_sub_4();
    r8 = literal_40374e14;  /* 0x3fcd62b8 */
    r10 = *(volatile u32 *)r8;
    if (r10 == 0) goto block_4038713a;
    r14 = 0;
    r13 = 2;
    r12 = r14;
    r11 = r14;
    fn_xTaskGenericNotify();
block_4038713a: ;
    r2 = 1;
    return;
block_4038713e: ;
    r6 = 2;
    goto block_403870b7;
}

/* 0x403774cc  report_resolve_endpoint */
void fn_report_resolve_endpoint(void)
{
    frame_allocate(32);
    r11 = sign_extend(r2, 7);
    if ((s32)r11 < 0) goto block_4037752a;
block_403774d5: ;
    r8 = literal_403746a0;  /* 0x3fcd0ce4 */
    r9 = literal_403746a8;  /* 0x3fcd0cba */
    r10 = *(volatile u32 *)r8;
    r8 = 0;
block_403774df: ;
    if (r8 == 6) goto block_403774e5;
    if ((s32)r8 < (s32)r10) goto block_4037755f;
block_403774e5: ;
    r8 = literal_403746ac;  /* 0x3fcd0040 */
    r9 = 0;
    r12 = *(volatile u32 *)(r8 + 120);
block_403774ed: ;
    if (r9 == 12) goto block_403774f3;
    if ((s32)r9 < (s32)r12) goto block_4037756c;
block_403774f3: ;
    if ((s32)r11 >= 0) goto block_4037755d;
    r8 = literal_403746b0;  /* 0x3fcb84b4 */
    r9 = (r2 >> 0) & 0xfu;
    r8 = r8 + r9;
    memory_barrier();
    r9 = *(volatile u8 *)r8;
    r11 = (r9 >> 0) & 0xffu;
    r9 = sign_extend(r9, 7);
    if ((s32)r9 >= (s32)r10) goto block_4037755d;
    r8 = 5;
    r8 = r8 < r11;
    r8 = r8 - 1;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4037755d;
    r8 = literal_403746a8;  /* 0x3fcd0cba */
    r8 = r8 + r9;
    r8 = *(volatile u8 *)r8;
    if (r8 != 0) r2 = r8;
    goto block_4037755d;
block_4037752a: ;
    r8 = literal_40374658;  /* 0x3fcd1c8c */
    r9 = (r2 >> 0) & 0xfu;
    r8 = *(volatile u16 *)r8;
    if ((r8 & (1u << (r9 & 31u))) == 0) goto block_403774d5;
    r8 = literal_403746a4;  /* 0x3fcd08f8 */
    r2 = 128;
    r8 = r8 + r9;
    r8 = *(volatile u8 *)r8;
    if (r8 >= 6) goto block_4037755d;
    r9 = literal_403746a0;  /* 0x3fcd0ce4 */
    r8 = sign_extend(r8, 7);
    r9 = *(volatile u32 *)r9;
    if ((s32)r8 >= (s32)r9) goto block_4037755d;
    r9 = literal_403746a8;  /* 0x3fcd0cba */
    r8 = r9 + r8;
    r2 = *(volatile u8 *)r8;
    r8 = 128;
    if (r2 == 0) r2 = r8;
block_4037755d: ;
    return;
block_4037755f: ;
    r12 = r8 + r9;
    r12 = *(volatile u8 *)r12;
    if (r12 == r2) goto block_4037755d;
    r8 = r8 + 1;
    goto block_403774df;
block_4037756c: ;
    r8 = r8 + 10;
    r13 = r8 - 10;
    r13 = *(volatile u8 *)r13;
    if (r13 == r2) goto block_4037755d;
    r9 = r9 + 1;
    goto block_403774ed;
}

/* 0x403778e0  report_find_idle_slot */
void fn_report_find_idle_slot(void)
{
    frame_allocate(32);
    r10 = r2 | r2;
    fn_report_resolve_endpoint();
    r8 = literal_403746a0;  /* 0x3fcd0ce4 */
    r9 = literal_403746a8;  /* 0x3fcd0cba */
    r8 = *(volatile u32 *)r8;
    r2 = 0;
block_403778f5: ;
    if (r2 == 6) goto block_403778fb;
    if ((s32)r2 < (s32)r8) goto block_40377900;
block_403778fb: ;
    r2 = -1;
    goto block_40377975;
block_40377900: ;
    r11 = r2 + r9;
    r11 = *(volatile u8 *)r11;
    if (r11 == r10) goto block_4037790d;
    r2 = r2 + 1;
    goto block_403778f5;
block_4037790d: ;
    r10 = r2 | r2;
    fn_report_slot_context();
    if (r10 == 0) goto block_403778fb;
    memory_barrier();
    r8 = *(volatile u8 *)(r10 + 80);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_403778fb;
    r8 = literal_40374700;  /* 0x3fcb7668 */
    r9 = *(volatile u8 *)(r8 + 4);
    if (r9 == 0) goto block_40377931;
    r9 = *(volatile u32 *)r8;
    if (r9 == r2) goto block_403778fb;
block_40377931: ;
    r10 = r2 * 8u + r2;
    r9 = literal_4037469c;  /* 0x3fccf808 */
    r10 = r10 * 2u + r2;
    r10 = r10 << 4;
    r9 = r9 + r10;
    r10 = *(volatile u8 *)(r9 + 218);
    if (r10 != 0) goto block_403778fb;
    r10 = 0x11e;
    r9 = r9 + r10;
    r9 = *(volatile u8 *)r9;
    if (r9 != 0) goto block_403778fb;
    r9 = r8 + 0x400;
    r9 = *(volatile u32 *)(r9 + 112);
    if (r9 == r2) goto block_403778fb;
    r8 = r8 + 0x800;
    r8 = *(volatile u32 *)(r8 + 224);
    if (r8 == r2) goto block_403778fb;
    r8 = literal_40374704;  /* 0x3fccdc9c */
    r9 = literal_40374708;  /* 0x3fccdca0 */
    r11 = *(volatile u32 *)r8;
    r10 = 0x410;
    r8 = 0;
block_4037796f: ;
    if (r8 == 6) goto block_40377975;
    if ((s32)r8 < (s32)r11) goto block_40377977;
block_40377975: ;
    return;
block_40377977: ;
    r9 = r9 + r10;
    r12 = r9 - r10;
    r12 = *(volatile u32 *)r12;
    if (r12 != r2) goto block_40377984;
    goto block_403778fb;
block_40377984: ;
    r8 = r8 + 1;
    goto block_4037796f;
}

/* 0x4037894c  device_enqueue_outbound */
void fn_device_enqueue_outbound(void)
{
    frame_allocate(32);
    r8 = literal_4037477c;  /* 0x3fcd0ad8 */
    r11 = r2 | r2;
    r10 = *(volatile u32 *)r8;
    r12 = r3;
    r13 = 0;
    fn_xQueueGenericSend();
    r2 = 0;
    if (r10 != 1) goto block_40378970;
    r10 = literal_403747c8;  /* 0x3fcd0ad4 */
    r12 = 3;
    r11 = 1;
    fn___atomic_fetch_add_4();
    r2 = 1;
block_40378970: ;
    return;
}

/* 0x40386fd0  link_try_direct_frame */
void fn_link_try_direct_frame(void)
{
    frame_allocate(144);
    r10 = literal_40374428;  /* 0x3fcc68c8 */
    r2 = (r2 >> 0) & 0xffu;
    r9 = r2 - 16;
    memory_barrier();
    r12 = *(volatile u32 *)r10;
    r8 = 0;
    r15 = (r4 >> 0) & 0xffffu;
    r10 = 1;
    r11 = 80;
    if (r9 != 0) r10 = r8;
    r11 = r11 < r15;
    r10 = r10 | r11;
    r13 = r2 - 28;
    r11 = 1;
    if (r13 == 0) r8 = r11;
    r8 = r8 | r10;
    memory_barrier();
    *(volatile u32 *)(sp + 108) = r12;
    r9 = sp + 108;
    if (r8 != 0) goto block_4038702b;
    r10 = r2 - 87;
    r4 = r11;
    if (r10 != 0) r4 = r8;
    if (r4 != 0) goto block_4038702b;
    r8 = literal_40374d14;  /* 0x3fcd62bc */
    r8 = *(volatile u32 *)(r8 + 4);
    if (r8 == 0) goto block_4038702b;
    r11 = r4;
    r10 = 1;
    *(volatile u32 *)(sp + 12) = r15;
    fn_link_can_send_direct();
    r9 = sp + 108;
    if (r10 != 0) goto block_4038703f;
block_4038702b: ;
    r2 = 0;
block_4038702d: ;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r9;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_4038708a;
    return;
block_4038703f: ;
    r15 = *(volatile u32 *)(sp + 12);
    r14 = r3 | r3;
    r12 = r2;
    r13 = r4;
    r11 = 88;
    r10 = sp + 20;
    fn_link_frame_encode();
    r3 = r10;
    fn_xPortInIsrContext();
    r10 = literal_40374d34;  /* 0x3fcb85b0 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r11 = r4;
    r10 = 1;
    fn_link_can_send_direct();
    r2 = r10;
    if (r10 != 0) goto block_40387078;
block_40387069: ;
    fn_xPortInIsrContext();
    r10 = literal_40374d34;  /* 0x3fcb85b0 */
    fn_vPortExitCritical();
    r9 = sp + 108;
    goto block_4038702d;
block_40387078: ;
    r12 = r3 | r3;
    r11 = sp + 20;
    r10 = 1;
    fn_sub_40385fbc();
    r2 = r10 | r10;
    goto block_40387069;
block_4038708a: ;
    fn___stack_chk_fail();
}

/* 0x403793c4  device_build_credit_frame */
void fn_device_build_credit_frame(void)
{
    frame_allocate(48);
    r8 = 64;
    r10 = literal_40374818;  /* 0x3fcc93b1 */
    *(volatile u8 *)r2 = r8;
    r12 = 4;
    r11 = 0;
    fn___atomic_exchange_1();
    r7 = (r4 >> 0) & 0xffffu;
    r4 = 1;
    if (r10 == 0) r4 = r10;
    r10 = literal_4037473c;  /* 0x3fcb8490 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    fn_esp_timer_get_time();
    r12 = r10;
    r13 = r11;
    r6 = 1;
    r2 = 1;
block_403793f2: ;
    r8 = r2 + 3;
    if ((s32)r8 >= (s32)r7) goto block_40379465;
    r8 = literal_403746bc;  /* 0x3fcc9538 */
    r8 = *(volatile u16 *)r8;
    if ((r8 & (1u << (r6 & 31u))) == 0) goto block_4037945f;
    r5 = -128;
    r5 = r6 | r5;
    r5 = (r5 >> 0) & 0xffu;
    r10 = r5 | r5;
    *(volatile u32 *)(sp + 12) = r12;
    *(volatile u32 *)(sp + 8) = r13;
    fn_endpoint_outstanding_count();
    r9 = literal_403746b8;  /* 0x3fcc953a */
    r11 = literal_4037481c;  /* 0x3fcc9528 */
    r9 = r6 + r9;
    r8 = *(volatile u8 *)r9;
    r11 = r6 + r11;
    r8 = r8 - r10;
    r14 = *(volatile u8 *)r11;
    r8 = (r8 >> 0) & 0xffu;
    r13 = *(volatile u32 *)(sp + 8);
    r12 = *(volatile u32 *)(sp + 12);
    if (r14 == r8) goto block_40379437;
    *(volatile u8 *)r11 = r8;
    r4 = 1;
block_40379437: ;
    r11 = r3 + r2;
    *(volatile u8 *)r11 = r5;
    r8 = *(volatile u8 *)r9;
    *(volatile u8 *)(r11 + 2) = r10;
    *(volatile u8 *)(r11 + 1) = r8;
    r8 = literal_40374820;  /* 0x3fcc9478 */
    r8 = r6 + r8;
    r9 = *(volatile u8 *)r8;
    *(volatile u8 *)(r11 + 3) = r9;
    if (r9 == 0) goto block_40379459;
    r10 = 0;
    *(volatile u8 *)r8 = r10;
    r4 = r9;
block_40379459: ;
    r2 = r2 + 4;
    r2 = (r2 >> 0) & 0xffffu;
block_4037945f: ;
    r6 = r6 + 1;
    if (r6 != 16) goto block_403793f2;
block_40379465: ;
    r10 = literal_4037473c;  /* 0x3fcb8490 */
    fn_vPortExitCritical();
    r8 = r2 - 1;
    r8 = (s32)r8 >> 2;
    *(volatile u8 *)r3 = r8;
    r8 = 0;
    if (r4 == 0) r2 = r8;
    return;
}

/* 0x40379514  device_try_direct_report */
void fn_device_try_direct_report(void)
{
    frame_allocate(64);
    r8 = (r2 >> 0) & 0xffu;
    *(volatile u32 *)(sp + 12) = r8;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    r6 = sp + 28;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r5 = (r5 >> 0) & 0xffu;
    memory_barrier();
    *(volatile u32 *)r6 = r8;
    r4 = (r4 >> 0) & 0xffffu;
    if (r5 == 0) goto block_4037954f;
block_40379534: ;
    r2 = 0;
block_40379537: ;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r10 = *(volatile u32 *)r6;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    if (r10 != r9) goto block_4037954c;
    goto block_40379639;
block_4037954c: ;
    fn___stack_chk_fail();
block_4037954f: ;
    r8 = literal_40374834;  /* 0x3fcc908c */
    r8 = *(volatile u32 *)r8;
    if (r8 == 0) goto block_40379534;
    r8 = r4 - 6;
    r8 = (r8 >> 0) & 0xffffu;
    r9 = 90;
    if (r9 < r8) goto block_40379534;
    fn_spi_flash_cache_enabled();
    *(volatile u32 *)(sp + 8) = r10;
    if (r10 == 0) goto block_40379534;
    r11 = r4;
    r10 = r3;
    fn_sub_40377bcc();
    r8 = 1;
    r5 = r10 ^ r8;
    r5 = (r5 >> 0) & 0xffu;
    if (r5 != 0) goto block_40379624;
block_4037957c: ;
    r10 = literal_4037473c;  /* 0x3fcb8490 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r10 = *(volatile u8 *)r3;
    fn_sub_403775a8();
    r2 = r10;
    if (r10 != 0) goto block_40379634;
    r7 = literal_40374838;  /* 0x3fcc9090 */
    r10 = 15;
    memory_barrier();
    r9 = *(volatile u8 *)r7;
    r9 = (r9 >> 0) & 0xffu;
    if (r10 < r9) goto block_403795fd;
    r10 = *(volatile u32 *)(sp + 12);
    r13 = 0;
    r12 = r4;
    r11 = r3;
    fn_sub_40377fb0();
    r8 = literal_4037483c;  /* 0x3fcc9091 */
    r10 = literal_40374840;  /* 0x3fcba798 */
    memory_barrier();
    r9 = *(volatile u8 *)r8;
    memory_barrier();
    r8 = *(volatile u8 *)r7;
    r12 = r4;
    r8 = r8 + r9;
    r8 = (r8 >> 0) & 0xfu;
    r9 = r8 * 2u + r8;
    r11 = r9 << 5;
    r9 = r9 + r11;
    r11 = *(volatile u32 *)(sp + 12);
    r9 = r10 + r9;
    r8 = r8 * 2u + r8;
    *(volatile u8 *)r9 = r11;
    *(volatile u8 *)(r9 + 1) = r4;
    *(volatile u8 *)(r9 + 2) = r5;
    r9 = r8 << 5;
    r8 = r8 + r9;
    r8 = r8 + 3;
    r10 = r10 + r8;
    r11 = r3;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    memory_barrier();
    r8 = *(volatile u8 *)r7;
    r2 = *(volatile u32 *)(sp + 8);
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u8 *)r7 = r8;
block_403795fd: ;
    r10 = literal_4037473c;  /* 0x3fcb8490 */
    fn_vPortExitCritical();
    if (r2 == 0) goto block_40379534;
    r8 = literal_40374834;  /* 0x3fcc908c */
    r7 = sp + 24;
    r10 = *(volatile u32 *)r8;
    r9 = 0;
    r12 = r7;
    r11 = 0;
    *(volatile u32 *)(sp + 24) = r9;
    fn_vTaskGenericNotifyGiveFromISR();
    r9 = *(volatile u32 *)(sp + 24);
    if (r9 == 0) goto block_40379537;
    fn__frxt_setup_switch();
    goto block_40379537;
block_40379624: ;
    r11 = r4;
    r10 = r3;
    fn_sub_4037798c();
    if (r10 != 0) goto block_4037957c;
    goto block_40379534;
block_40379634: ;
    r2 = 0;
    goto block_403795fd;
block_40379639: ;
    return;
}

/* 0x40386eb8  link_send_from_isr */
void fn_link_send_from_isr(void)
{
    frame_allocate(64);
    r3 = (r3 >> 0) & 0xffu;
    r13 = (r4 >> 0) & 0xffu;
    r15 = (r6 >> 0) & 0xffffu;
    r4 = 0;
    if (r3 == 16) goto block_40386ede;
    r9 = 28;
    if (r3 != r9) goto block_40386ed3;
    goto block_40386fc8;
block_40386ed3: ;
    r10 = r3 - 87;
    r4 = 3;
    r9 = 1;
    if (r10 != 0) r4 = r9;
block_40386ede: ;
    r8 = r4 << 2;
    *(volatile u32 *)(sp + 20) = r8;
    r8 = literal_40374d14;  /* 0x3fcd62bc */
    r9 = r4 * 4u + r8;
    r9 = *(volatile u32 *)r9;
    if (r9 == 0) goto block_40386f78;
    r6 = literal_40374d10;  /* 0x3fcd62d0 */
    r8 = r4 << 2;
    r6 = r4 * 4u + r6;
    r12 = 4;
    r11 = 1;
    r10 = r6;
    *(volatile u32 *)(sp + 16) = r15;
    *(volatile u32 *)(sp + 12) = r13;
    *(volatile u32 *)(sp + 24) = r8;
    fn___atomic_fetch_add_4();
    r15 = *(volatile u32 *)(sp + 16);
    r13 = *(volatile u32 *)(sp + 12);
    r10 = r2 + 2;
    r14 = r5;
    r12 = r3;
    r11 = 0x208;
    *(volatile u32 *)(sp + 28) = r10;
    fn_link_frame_encode();
    r5 = r10;
    if ((s32)r10 < 0) goto block_40386f6c;
    *(volatile u16 *)r2 = r10;
    if (r4 == 0) goto block_40386f35;
    if (r4 != 1) goto block_40386f55;
    r8 = 200;
    r8 = (s32)r8 < (s32)r10;
    r8 = r8 - 1;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_40386f55;
block_40386f35: ;
    fn_xPortInIsrContext();
    r3 = literal_40374d34;  /* 0x3fcb85b0 */
    r11 = -1;
    r10 = r3;
    fn_xPortEnterCriticalTimeout();
    r11 = 1;
    r10 = r4;
    fn_link_can_send_direct();
    if (r10 != 0) goto block_40386fa6;
block_40386f4c: ;
    fn_xPortInIsrContext();
    r10 = r3 | r3;
    fn_vPortExitCritical();
block_40386f55: ;
    r8 = literal_40374d14;  /* 0x3fcd62bc */
    r9 = *(volatile u32 *)(sp + 20);
    r13 = 0;
    r8 = r8 + r9;
    r10 = *(volatile u32 *)r8;
    r12 = r7;
    r11 = r2;
    fn_xQueueGenericSendFromISR();
    r5 = r10;
    if (r10 == 1) goto block_40386f7c;
block_40386f6c: ;
    r12 = 4;
    r11 = 1;
    r10 = r6 | r6;
    fn___atomic_fetch_sub_4();
block_40386f78: ;
    r2 = 0;
    return;
block_40386f7c: ;
    r8 = *(volatile u32 *)(sp + 24);
    r11 = r10;
    r10 = literal_40374d00;  /* 0x3fcd62ec */
    r12 = 3;
    r10 = r10 + r8;
    fn___atomic_fetch_add_4();
    r12 = 4;
    r11 = r5;
    r10 = r6;
    fn___atomic_fetch_sub_4();
    r8 = literal_40374e14;  /* 0x3fcd62b8 */
    r10 = *(volatile u32 *)r8;
    if (r10 == 0) goto block_40386fa2;
    r12 = r7;
    r11 = 0;
    fn_vTaskGenericNotifyGiveFromISR();
block_40386fa2: ;
    r2 = 1;
block_40386fa4: ;
    return;
block_40386fa6: ;
    r11 = *(volatile u32 *)(sp + 28);
    r12 = r5;
    r10 = r4;
    fn_sub_40385fbc();
    if (r10 == 0) goto block_40386f4c;
    fn_xPortInIsrContext();
    r10 = r3;
    fn_vPortExitCritical();
    r12 = 4;
    r11 = 1;
    r10 = r6;
    fn___atomic_fetch_sub_4();
    r2 = 1;
    goto block_40386fa4;
block_40386fc8: ;
    r4 = 2;
    goto block_40386ede;
}

/* 0x403a382c  report_fast_task */
void fn_report_fast_task(void)
{
    frame_allocate(176);
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = 140;
    r8 = sp + r8;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
block_403a3841: ;
    r12 = -1;
    r11 = 1;
    r10 = 0;
    fn_ulTaskGenericNotifyTake();
block_403a384d: ;
    r10 = literal_4037473c;  /* 0x3fcb8490 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r3 = literal_40374838;  /* 0x3fcc9090 */
    memory_barrier();
    r6 = *(volatile u8 *)r3;
    r6 = (r6 >> 0) & 0xffu;
    if (r6 == 0) goto block_403a392f;
    r5 = literal_4037483c;  /* 0x3fcc9091 */
    r4 = literal_40374840;  /* 0x3fcba798 */
    r7 = 0;
    goto block_403a3877;
block_403a3872: ;
    r7 = r7 + 1;
    r7 = (r7 >> 0) & 0xffu;
block_403a3877: ;
    memory_barrier();
    r8 = *(volatile u8 *)r3;
    r8 = (r8 >> 0) & 0xffu;
    if (r7 >= r8) goto block_403a389e;
    memory_barrier();
    r8 = *(volatile u8 *)r5;
    r8 = r7 + r8;
    r8 = (r8 >> 0) & 0xfu;
    r8 = r8 * 2u + r8;
    r9 = r8 << 5;
    r8 = r8 + r9;
    r8 = r4 + r8;
    r8 = *(volatile u8 *)(r8 + 2);
    if (r8 != 0) goto block_403a3872;
block_403a389e: ;
    memory_barrier();
    r8 = *(volatile u8 *)r3;
    r10 = 0;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != r7) goto block_403a38e9;
block_403a38ac: ;
    r7 = 0;
    goto block_403a38ec;
block_403a38b1: ;
    memory_barrier();
    r9 = *(volatile u8 *)r5;
    memory_barrier();
    r8 = *(volatile u8 *)r5;
    r9 = r10 + r9;
    r9 = (r9 >> 0) & 0xfu;
    r8 = r7 + r8;
    r9 = r9 * 2u + r9;
    r8 = (r8 >> 0) & 0xfu;
    r11 = r9 << 5;
    r8 = r8 * 2u + r8;
    r9 = r9 + r11;
    r11 = r8 << 5;
    r8 = r8 + r11;
    r9 = r4 + r9;
    r8 = r4 + r8;
    r9 = *(volatile u8 *)(r9 + 3);
    r8 = *(volatile u8 *)(r8 + 3);
    if (r9 == r8) goto block_403a38ac;
    r10 = r10 + 1;
    r10 = (r10 >> 0) & 0xffu;
block_403a38e9: ;
    if (r10 < r7) goto block_403a38b1;
block_403a38ec: ;
    memory_barrier();
    r11 = *(volatile u8 *)r5;
    r10 = literal_40375820;  /* 0x3fcc7b4d */
    r11 = r7 + r11;
    r11 = (r11 >> 0) & 0xfu;
    r11 = r11 * 2u + r11;
    r8 = r11 << 5;
    r11 = r11 + r8;
    r12 = 99;
    r11 = r4 + r11;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
block_403a390d: ;
    if (r7 != 0) goto block_403a399f;
    memory_barrier();
    r8 = *(volatile u8 *)r5;
    r8 = r8 + 1;
    r8 = (r8 >> 0) & 0xfu;
    memory_barrier();
    *(volatile u8 *)r5 = r8;
    memory_barrier();
    r8 = *(volatile u8 *)r3;
    r8 = r8 - 1;
    memory_barrier();
    *(volatile u8 *)r3 = r8;
block_403a392f: ;
    r10 = literal_4037473c;  /* 0x3fcb8490 */
    fn_vPortExitCritical();
    if (r6 == 0) goto block_403a3841;
    r3 = literal_40375820;  /* 0x3fcc7b4d */
    r10 = literal_4037473c;  /* 0x3fcb8490 */
    r8 = *(volatile u8 *)r3;
    r11 = -1;
    *(volatile u32 *)(sp + 36) = r8;
    r8 = *(volatile u8 *)(r3 + 3);
    r5 = *(volatile u8 *)(r3 + 1);
    *(volatile u32 *)(sp + 40) = r8;
    fn_xPortEnterCriticalTimeout();
    r10 = *(volatile u8 *)(r3 + 3);
    fn_sub_403775a8();
    r4 = r10;
    r10 = literal_4037473c;  /* 0x3fcb8490 */
    fn_vPortExitCritical();
    if (r4 != 0) goto block_403a3b48;
    r7 = literal_40375824;  /* 0x3fcc7b50 */
    r11 = r5;
    r10 = r7;
    fn_sub_40377bcc();
    if (r10 == 0) goto block_403a3988;
    r2 = literal_40374754;  /* 0x3fcd00e2 */
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)r2 = r8;
    r11 = r5;
    r10 = r7;
    fn_sub_40377bcc();
    if (r10 != 0) goto block_403a39dc;
    memory_barrier();
    *(volatile u8 *)r2 = r10;
block_403a3988: ;
    r7 = literal_40375824;  /* 0x3fcc7b50 */
    r11 = r5;
    r10 = r7;
    fn_sub_4037798c();
    if (r10 == 0) goto block_403a3b48;
    r11 = r5;
    r10 = r7;
    fn_link_report_decode();
    goto block_403a3a38;
block_403a399f: ;
    memory_barrier();
    r11 = *(volatile u8 *)r5;
    memory_barrier();
    r10 = *(volatile u8 *)r5;
    r11 = (r11 >> 0) & 0xffu;
    r10 = r7 + r10;
    r11 = r11 + r7;
    r10 = (r10 >> 0) & 0xfu;
    r11 = r11 - 1;
    r10 = r10 * 2u + r10;
    r11 = (r11 >> 0) & 0xfu;
    r8 = r10 << 5;
    r11 = r11 * 2u + r11;
    r10 = r10 + r8;
    r8 = r11 << 5;
    r11 = r11 + r8;
    r12 = 99;
    r11 = r4 + r11;
    r10 = r4 + r10;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    r7 = r7 - 1;
    goto block_403a390d;
block_403a39dc: ;
    r9 = *(volatile u8 *)(r3 + 5);
    r8 = *(volatile u8 *)(r3 + 4);
    r9 = r9 << 8;
    r9 = r9 | r8;
    r8 = *(volatile u8 *)(r3 + 6);
    r6 = *(volatile u8 *)(r3 + 7);
    r10 = *(volatile u8 *)(r3 + 3);
    r8 = r8 << 16;
    r8 = r8 | r9;
    r6 = r6 << 24;
    r11 = 0;
    r6 = r6 | r8;
    fn_sub_40377b20();
    r7 = r5 - 6;
    r8 = r10;
    r7 = (r7 >> 0) & 0xffffu;
    r10 = *(volatile u8 *)(r3 + 3);
    if (r8 == 0) goto block_403a3a64;
    r5 = literal_40375828;  /* 0x3fcc7b56 */
    r15 = 0;
    r14 = r6;
    r13 = 0;
    r12 = r7;
    r11 = r5;
    *(volatile u32 *)sp = r4;
    fn_app_403a18a4_send_in_place();
    r10 = *(volatile u8 *)(r3 + 3);
    r13 = r6;
    r12 = r7;
    r11 = r5;
    r8 = literal_4037582c;  /* sub_42043834 */
    invoke(r8);
    memory_barrier();
    *(volatile u8 *)r2 = r4;
block_403a3a38: ;
    r6 = literal_4037473c;  /* 0x3fcb8490 */
    r11 = -1;
    r10 = r6;
    fn_xPortEnterCriticalTimeout();
    r8 = literal_40375820;  /* 0x3fcc7b4d */
    r10 = *(volatile u8 *)(r8 + 3);
    fn_endpoint_decrement_pending();
    fn_esp_timer_get_time();
    r8 = literal_40375830;  /* endpoint_updates_pending */
    invoke(r8);
    r7 = r10;
    r10 = r6;
    fn_vPortExitCritical();
    if (r7 == 0) goto block_403a384d;
    fn_link_kick_fast_tx();
    goto block_403a384d;
block_403a3a64: ;
    *(volatile u32 *)(sp + 44) = r8;
    fn_report_find_idle_slot();
    r8 = *(volatile u32 *)(sp + 44);
    r4 = r10;
    if (r10 < 6) goto block_403a3a74;
    goto block_403a3b3f;
block_403a3a74: ;
    r10 = literal_4037473c;  /* 0x3fcb8490 */
    r8 = 64;
    r11 = -1;
    r3 = *(volatile u8 *)(r3 + 8);
    r7 = unsigned_min(r7, r8);
    fn_xPortEnterCriticalTimeout();
    r10 = r4;
    fn_report_slot_context();
    r3 = (r3 >> 1) & 0x1u;
    r2 = r10;
    if (r10 == 0) goto block_403a3ab3;
    fn_esp_timer_get_time();
    memory_barrier();
    r9 = *(volatile u32 *)(r2 + 0x300);
    memory_barrier();
    r8 = *(volatile u32 *)(r2 + 0x304);
    if (r9 == r8) goto block_403a3ab3;
    r8 = *(volatile u32 *)(r2 + 0x3d8);
    r9 = *(volatile u32 *)(r2 + 0x3dc);
    r8 = r8 | r9;
    if (r8 != 0) goto block_403a3ab3;
    *(volatile u32 *)(r2 + 0x3d8) = r10;
    *(volatile u32 *)(r2 + 0x3dc) = r11;
block_403a3ab3: ;
    r10 = literal_4037473c;  /* 0x3fcb8490 */
    r2 = sp + 52;
    fn_vPortExitCritical();
    r8 = literal_40374a58;  /* 0x3fcd0cc0 */
    r14 = r3 + r3;
    r8 = r8 + r4;
    r13 = *(volatile u8 *)r8;
    r8 = literal_40375828;  /* 0x3fcc7b56 */
    r15 = r6;
    *(volatile u32 *)sp = r8;
    r12 = 0;
    r11 = 4;
    r10 = r2;
    *(volatile u32 *)(sp + 4) = r7;
    fn_sub_403a32b0();
    r9 = 0;
    *(volatile u8 *)(sp + 51) = r9;
    r9 = literal_40375820;  /* 0x3fcc7b4d */
    r8 = sp + 50;
    r9 = *(volatile u8 *)(r9 + 3);
    r11 = literal_40375828;  /* 0x3fcc7b56 */
    *(volatile u8 *)(sp + 50) = r9;
    r9 = -1;
    *(volatile u32 *)(sp + 24) = r9;
    *(volatile u32 *)(sp + 12) = r3;
    r9 = 1;
    r3 = 0;
    r10 = r4;
    *(volatile u32 *)(sp + 20) = r9;
    *(volatile u32 *)(sp + 16) = r8;
    *(volatile u32 *)(sp + 8) = r3;
    *(volatile u32 *)(sp + 4) = r3;
    *(volatile u32 *)sp = r2;
    r15 = 0;
    r14 = 0;
    r13 = 0;
    r12 = r7;
    fn_sub_4037d96c();
    r4 = literal_40374754;  /* 0x3fcd00e2 */
    if (r10 != 0) goto block_403a3b1b;
    memory_barrier();
    *(volatile u8 *)r4 = r10;
    goto block_403a3988;
block_403a3b1b: ;
    r10 = r2 | r2;
    fn_app_403a328c_dispatch_pending();
    r8 = literal_40375820;  /* 0x3fcc7b4d */
    r11 = literal_40375828;  /* 0x3fcc7b56 */
    r10 = *(volatile u8 *)(r8 + 3);
    r13 = r6 | r6;
    r12 = r7 | r7;
    r8 = literal_4037582c;  /* sub_42043834 */
    invoke(r8);
    memory_barrier();
    *(volatile u8 *)r4 = r3;
    goto block_403a3a38;
block_403a3b3f: ;
    memory_barrier();
    *(volatile u8 *)r2 = r8;
    goto block_403a3988;
block_403a3b48: ;
    r10 = literal_4037473c;  /* 0x3fcb8490 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r8 = *(volatile u32 *)(sp + 40);
    r6 = literal_403746b4;  /* 0x3fcc92fa */
    r3 = (r8 >> 0) & 0xfu;
    r9 = r6 + r3;
    r8 = *(volatile u8 *)r9;
    r10 = 255;
    if (r8 == r10) goto block_403a3b68;
    r8 = r8 + 1;
    *(volatile u8 *)r9 = r8;
block_403a3b68: ;
    r10 = literal_4037473c;  /* 0x3fcb8490 */
    fn_vPortExitCritical();
    r12 = literal_40375824;  /* 0x3fcc7b50 */
    r11 = *(volatile u32 *)(sp + 36);
    r13 = r5;
    r10 = 16;
    r8 = literal_40375834;  /* link_post_priority_frame */
    invoke(r8);
    if (r10 != 0) goto block_403a384d;
    fn_esp_timer_get_time();
    r2 = literal_40375820;  /* 0x3fcc7b4d */
    r7 = r10;
    r10 = *(volatile u8 *)(r2 + 3);
    r5 = r11;
    r11 = 0;
    fn_sub_40377b20();
    r4 = r10;
    r10 = literal_4037473c;  /* 0x3fcb8490 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r6 = r6 + r3;
    r8 = *(volatile u8 *)r6;
    if (r8 == 0) goto block_403a3ba8;
    r8 = r8 - 1;
    *(volatile u8 *)r6 = r8;
block_403a3ba8: ;
    r9 = literal_4037492c;  /* 0x3fcd0760 */
    if (r4 != 0) goto block_403a3bb0;
    r9 = literal_40374970;  /* 0x3fccff30 */
block_403a3bb0: ;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r6 = 0;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    r10 = *(volatile u8 *)(r2 + 3);
    fn_report_resolve_endpoint();
    r8 = literal_403746a0;  /* 0x3fcd0ce4 */
    r9 = literal_403746a8;  /* 0x3fcd0cba */
    r8 = *(volatile u32 *)r8;
block_403a3bcc: ;
    if ((s32)r6 >= (s32)r8) goto block_403a3c13;
    if (r6 == 6) goto block_403a3c13;
    r11 = r6 + r9;
    r11 = *(volatile u8 *)r11;
    if (r11 != r10) goto block_403a3c1c;
    r10 = r6;
    fn_report_slot_context();
    if (r10 == 0) goto block_403a3c13;
    r3 = r10 + 88;
    r14 = 0;
    r12 = r7;
    r13 = r5;
    r10 = r3;
    fn_sub_4037a154();
    r11 = 0;
    r10 = r6;
    fn_sub_4037c468();
    r11 = r5;
    r10 = r7;
    fn_sub_40377444();
    r8 = literal_403746c0;  /* 0x3fcd0cae */
    r11 = r10;
    r8 = r6 * 2u + r8;
    r14 = *(volatile u16 *)r8;
    r15 = r6;
    r12 = r7;
    r13 = r5;
    r10 = r3;
    fn_sub_4037ba34();
block_403a3c13: ;
    r10 = literal_4037473c;  /* 0x3fcb8490 */
    fn_vPortExitCritical();
    goto block_403a3a38;
block_403a3c1c: ;
    r6 = r6 + 1;
    goto block_403a3bcc;
}

/* 0x40386ba8  link_transmit_task */
void fn_link_transmit_task(void)
{
    frame_allocate(112);
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    r3 = literal_40374d0c;  /* 0x3fcd5a7c */
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r6 = literal_40374d34;  /* 0x3fcb85b0 */
    r5 = literal_40374d08;  /* 0x3fcd62cc */
    memory_barrier();
    *(volatile u32 *)(sp + 76) = r9;
    r4 = 0;
block_40386bc4: ;
    memory_barrier();
    r7 = *(volatile u8 *)r3;
    r11 = -1;
    r7 = (r7 >> 0) & 0xffu;
    r10 = r6;
    if (r7 == 0) goto block_40386c24;
block_40386bd4: ;
    fn_xPortEnterCriticalTimeout();
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)r5 = r8;
    r10 = r6 | r6;
    fn_vPortExitCritical();
    r8 = literal_40374de8;  /* 0x3fcd5a80 */
    memory_barrier();
    *(volatile u8 *)r3 = r4;
    r8 = *(volatile u32 *)r8;
    *(volatile u8 *)(sp + 11) = r4;
    if (r8 == 0) goto block_40386c02;
    r12 = 64;
    r11 = sp + 12;
    r10 = sp + 11;
    invoke(r8);
    if (r10 != 0) goto block_40386cf0;
block_40386c02: ;
    r11 = -1;
    r10 = r6;
    fn_xPortEnterCriticalTimeout();
    r10 = r6;
    memory_barrier();
    *(volatile u8 *)r5 = r4;
    fn_vPortExitCritical();
    memory_barrier();
    r7 = *(volatile u8 *)r3;
    r11 = -1;
    r7 = (r7 >> 0) & 0xffu;
    r10 = r6;
    if (r7 != 0) goto block_40386bd4;
block_40386c24: ;
    fn_xPortEnterCriticalTimeout();
    r8 = 1;
    r10 = r6;
    memory_barrier();
    *(volatile u8 *)r5 = r8;
    fn_vPortExitCritical();
    r8 = literal_40374d14;  /* 0x3fcd62bc */
    r11 = literal_40374d44;  /* 0x3fcd5a8c */
    r10 = *(volatile u32 *)r8;
    r12 = r7;
    fn_xQueueReceive();
    if (r10 != 1) goto block_40386c47;
    goto block_40386d47;
block_40386c47: ;
    r11 = -1;
    r10 = r6;
    fn_xPortEnterCriticalTimeout();
    r10 = r6;
    memory_barrier();
    *(volatile u8 *)r5 = r7;
    fn_vPortExitCritical();
    r8 = literal_40374df4;  /* 0x3fcd5a68 */
    memory_barrier();
    r2 = *(volatile u8 *)r8;
    r2 = (r2 >> 0) & 0xffu;
    if (r2 != 0) goto block_40386d51;
    r8 = literal_40374d14;  /* 0x3fcd62bc */
    r10 = *(volatile u32 *)(r8 + 12);
    if (r10 == 0) goto block_40386c7d;
    r11 = literal_40374d44;  /* 0x3fcd5a8c */
    r12 = r2;
    fn_xQueuePeek();
    if (r10 != 1) goto block_40386c7d;
    goto block_40386dbd;
block_40386c7d: ;
    r8 = literal_40374d14;  /* 0x3fcd62bc */
    r11 = literal_40374d44;  /* 0x3fcd5a8c */
    r10 = *(volatile u32 *)(r8 + 4);
    r12 = 0;
    fn_xQueuePeek();
    if (r10 == 1) goto block_40386c92;
    goto block_40386d21;
block_40386c92: ;
    r8 = literal_40374d44;  /* 0x3fcd5a8c */
    r11 = *(volatile u16 *)r8;
    r8 = 200;
    if (r8 >= r11) goto block_40386cb6;
    r8 = literal_40374e04;  /* 0x3fcd5a88 */
    r8 = *(volatile u32 *)r8;
    if (r8 == 0) goto block_40386cb6;
    r9 = literal_40374e08;  /* 0x3fcd5a84 */
    r12 = *(volatile u32 *)r9;
    r9 = literal_40374d44;  /* 0x3fcd5a8c */
    r10 = *(volatile u8 *)(r9 + 3);
    invoke(r8);
    if (r10 == 0) goto block_40386e24;
block_40386cb6: ;
    r11 = -1;
    r10 = r6;
    fn_xPortEnterCriticalTimeout();
    r8 = 1;
    r10 = r6;
    memory_barrier();
    *(volatile u8 *)r5 = r8;
    fn_vPortExitCritical();
    r8 = literal_40374d14;  /* 0x3fcd62bc */
    r11 = literal_40374d44;  /* 0x3fcd5a8c */
    r10 = *(volatile u32 *)(r8 + 4);
    r12 = 0;
    fn_xQueueReceive();
    r10 = literal_40374e0c;  /* 0x3fcd62e4 */
    r12 = 3;
    r11 = 1;
block_40386cde: ;
    fn___atomic_fetch_add_4();
    r8 = literal_40374d44;  /* 0x3fcd5a8c */
    r10 = literal_40374d48;  /* 0x3fcd5a8e */
    r11 = *(volatile u16 *)r8;
    fn_link_uart_transmit_wait();
    goto block_40386bc4;
block_40386cf0: ;
    r15 = r10 | r10;
    r12 = *(volatile u8 *)(sp + 11);
    r10 = literal_40374dec;  /* 0x3fcd578e */
    r14 = sp + 12;
    r13 = 0;
    r11 = 72;
    fn_link_frame_encode();
    r8 = r10;
    if ((s32)r10 >= 1) goto block_40386d0c;
    goto block_40386c02;
block_40386d0c: ;
    r9 = literal_40374df0;  /* 0x3fcd578c */
    r10 = literal_40374dec;  /* 0x3fcd578e */
    r11 = (r8 >> 0) & 0xffffu;
    *(volatile u16 *)r9 = r8;
    fn_link_uart_transmit_wait();
    goto block_40386bc4;
block_40386d21: ;
    r8 = literal_40374d14;  /* 0x3fcd62bc */
    r11 = literal_40374d44;  /* 0x3fcd5a8c */
    r10 = *(volatile u32 *)(r8 + 8);
    r12 = 0;
    fn_xQueuePeek();
    if (r10 != 1) goto block_40386d36;
    goto block_40386dde;
block_40386d36: ;
    r8 = -1;
    r12 = 1;
    if (r2 == 0) r12 = r8;
    r11 = 1;
    r10 = 0;
    fn_ulTaskGenericNotifyTake();
    goto block_40386bc4;
block_40386d47: ;
    r11 = r10;
    r12 = 3;
    r10 = literal_40374d04;  /* 0x3fcd62e0 */
    goto block_40386cde;
block_40386d51: ;
    r11 = -1;
    r10 = r6;
    fn_xPortEnterCriticalTimeout();
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)r5 = r8;
    r10 = r6;
    fn_vPortExitCritical();
    r10 = literal_40374df8;  /* 0x3fcb85a4 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r11 = literal_40374dfc;  /* 0x3fcd5a6c */
    r12 = 16;
    r10 = sp + 12;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    r8 = literal_40374e00;  /* 0x3fcd5a69 */
    r10 = literal_40374df8;  /* 0x3fcb85a4 */
    r2 = *(volatile u8 *)r8;
    r8 = literal_40374df4;  /* 0x3fcd5a68 */
    memory_barrier();
    *(volatile u8 *)r8 = r7;
    fn_vPortExitCritical();
    r10 = literal_40374dec;  /* 0x3fcd578e */
    r15 = 16;
    r14 = sp + 12;
    r13 = r2;
    r12 = 2;
    r11 = 72;
    fn_link_frame_encode();
    r8 = r10;
    if ((s32)r10 < 1) goto block_40386da8;
    goto block_40386d0c;
block_40386da8: ;
    r11 = -1;
    r10 = r6;
    fn_xPortEnterCriticalTimeout();
    r10 = r6;
    memory_barrier();
    *(volatile u8 *)r5 = r7;
    fn_vPortExitCritical();
    goto block_40386bc4;
block_40386dbd: ;
    r8 = literal_40374e04;  /* 0x3fcd5a88 */
    r8 = *(volatile u32 *)r8;
    if (r8 == 0) goto block_40386e33;
    r9 = literal_40374e08;  /* 0x3fcd5a84 */
    r12 = *(volatile u32 *)r9;
    r9 = literal_40374d44;  /* 0x3fcd5a8c */
    r11 = *(volatile u16 *)r9;
    r10 = *(volatile u8 *)(r9 + 3);
    invoke(r8);
    if (r10 != 0) goto block_40386e33;
    r2 = 1;
    goto block_40386c7d;
block_40386dde: ;
    r8 = literal_40374e04;  /* 0x3fcd5a88 */
    r8 = *(volatile u32 *)r8;
    if (r8 == 0) goto block_40386df9;
    r9 = literal_40374e08;  /* 0x3fcd5a84 */
    r12 = *(volatile u32 *)r9;
    r9 = literal_40374d44;  /* 0x3fcd5a8c */
    r11 = *(volatile u16 *)r9;
    r10 = *(volatile u8 *)(r9 + 3);
    invoke(r8);
    if (r10 == 0) goto block_40386e24;
block_40386df9: ;
    r11 = -1;
    r10 = r6;
    fn_xPortEnterCriticalTimeout();
    r8 = 1;
    r10 = r6;
    memory_barrier();
    *(volatile u8 *)r5 = r8;
    fn_vPortExitCritical();
    r8 = literal_40374d14;  /* 0x3fcd62bc */
    r11 = literal_40374d44;  /* 0x3fcd5a8c */
    r10 = *(volatile u32 *)(r8 + 8);
    r12 = 0;
    fn_xQueueReceive();
    r10 = literal_40374e10;  /* 0x3fcd62e8 */
    r12 = 3;
    r11 = 1;
    goto block_40386cde;
block_40386e24: ;
    r12 = 1;
    r11 = r12 | r12;
    r10 = 0;
    fn_ulTaskGenericNotifyTake();
    goto block_40386bc4;
block_40386e33: ;
    r11 = -1;
    r10 = r6;
    fn_xPortEnterCriticalTimeout();
    r8 = 1;
    r10 = r6;
    memory_barrier();
    *(volatile u8 *)r5 = r8;
    fn_vPortExitCritical();
    r8 = literal_40374d14;  /* 0x3fcd62bc */
    r11 = literal_40374d44;  /* 0x3fcd5a8c */
    r10 = *(volatile u32 *)(r8 + 12);
    r12 = 0;
    fn_xQueueReceive();
    r8 = literal_40374d44;  /* 0x3fcd5a8c */
    r10 = literal_40374d48;  /* 0x3fcd5a8e */
    r11 = *(volatile u16 *)r8;
    fn_link_uart_transmit_wait();
    goto block_40386bc4;
}
