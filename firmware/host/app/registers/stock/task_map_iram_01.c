#include "registers.h"

/* 0x4037fa8c  link_can_send_direct */
void fn_link_can_send_direct(void)
{
    frame_allocate(48);
    r8 = literal_40374a14;  /* 0x3fcd5bc4 */
    r9 = r2;
    memory_barrier();
    r8 = *(volatile u16 *)r8;
    r8 = (r8 >> 0) & 0xffffu;
    if (r8 == 0) goto block_4037faa5;
block_4037faa0: ;
    r2 = 0;
    goto block_4037fb0a;
block_4037faa5: ;
    r8 = literal_40374a24;  /* 0x3fcd5950 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4037faa0;
    r8 = literal_40374a28;  /* 0x3fcd5100 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r2 = (r8 >> 0) & 0xffu;
    if (r2 != 0) goto block_4037faa0;
    r10 = literal_40374a2c;  /* 0x3fcd5954 */
    r8 = (r9 >> 0) & 0xffffu;
    r8 = r8 * 4u + r10;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    memory_barrier();
    if (r8 != r3) goto block_4037faa0;
    r3 = literal_40374a30;  /* 0x3fcd5940 */
    *(volatile u32 *)(sp + 12) = r9;
    r8 = r9 * 4u + r3;
    r10 = *(volatile u32 *)r8;
    fn_uxQueueMessagesWaitingFromISR();
    if (r10 != 0) goto block_4037faa0;
    r9 = *(volatile u32 *)(sp + 12);
    if (r9 == 0) goto block_4037fb08;
    r8 = literal_40374a2c;  /* 0x3fcd5954 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    memory_barrier();
    if (r8 != 0) goto block_4037fb0a;
    r10 = *(volatile u32 *)r3;
    fn_uxQueueMessagesWaitingFromISR();
    r8 = 1;
    if (r10 == 0) r2 = r8;
    goto block_4037fb0a;
block_4037fb08: ;
    r2 = 1;
block_4037fb0a: ;
    return;
}

/* 0x40380a7c  link_send_with_scratch */
void fn_link_send_with_scratch(void)
{
    frame_allocate(32);
    r12 = (r3 >> 0) & 0xffu;
    r15 = (r6 >> 0) & 0xffffu;
    r14 = r5;
    r13 = (r4 >> 0) & 0xffu;
    r6 = 0;
    if (r12 == 16) goto block_40380aa4;
    r8 = 28;
    if (r12 == r8) goto block_40380aa2;
    r9 = r12 - 87;
    r6 = 3;
    r8 = 1;
    if (r9 != 0) r6 = r8;
    goto block_40380aa4;
block_40380aa2: ;
    r6 = 2;
block_40380aa4: ;
    r8 = literal_40374a30;  /* 0x3fcd5940 */
    r3 = r6 << 2;
    r8 = r6 * 4u + r8;
    r8 = *(volatile u32 *)r8;
    if (r8 != 0) goto block_40380ab8;
block_40380ab1: ;
    r2 = 0;
    goto block_40380b5f;
block_40380ab8: ;
    r8 = literal_40374a2c;  /* 0x3fcd5954 */
    r5 = r6 << 2;
    r6 = r6 * 4u + r8;
    memory_barrier();
    r8 = *(volatile u32 *)r6;
block_40380ac6: ;
    r9 = r8;
    r10 = r8 + 1;
    system_scompare1 = r8;
    compare_exchange_word(&r10, r6, 0);
    r8 = r10;
    r4 = r10 - r9;
    if (r10 != r9) goto block_40380ac6;
    r11 = 0x208;
    r10 = r2 + 2;
    fn_link_frame_encode();
    r8 = r10;
    if ((s32)r10 < 0) goto block_40380afc;
    r9 = literal_40374a30;  /* 0x3fcd5940 */
    *(volatile u16 *)r2 = r8;
    r9 = r9 + r3;
    r10 = *(volatile u32 *)r9;
    r13 = r4;
    r12 = r4;
    r11 = r2 | r2;
    fn_xQueueGenericSend();
    if (r10 == 1) goto block_40380b14;
block_40380afc: ;
    memory_barrier();
    r8 = *(volatile u32 *)r6;
block_40380b01: ;
    r9 = r8;
    r10 = r8 - 1;
    system_scompare1 = r8;
    compare_exchange_word(&r10, r6, 0);
    r8 = r10;
    if (r10 == r9) goto block_40380ab1;
    goto block_40380b01;
block_40380b14: ;
    r8 = literal_40374a1c;  /* 0x3fcd5970 */
    r8 = r8 + r5;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
block_40380b1e: ;
    r10 = r9;
    r11 = r9 + 1;
    system_scompare1 = r9;
    compare_exchange_word(&r11, r8, 0);
    r9 = r11;
    if (r11 != r10) goto block_40380b1e;
    memory_barrier();
    r8 = *(volatile u32 *)r6;
block_40380b32: ;
    r9 = r8;
    r10 = r8 - 1;
    system_scompare1 = r8;
    compare_exchange_word(&r10, r6, 0);
    r8 = r10;
    r11 = r10 - r9;
    if (r10 != r9) goto block_40380b32;
    r8 = literal_40374b38;  /* 0x3fcd593c */
    r10 = *(volatile u32 *)r8;
    if (r10 != 0) goto block_40380b50;
block_40380b4b: ;
    r2 = 1;
    goto block_40380b5f;
block_40380b50: ;
    r14 = r11 | r11;
    r13 = 2;
    r12 = r11 | r11;
    fn_xTaskGenericNotify();
    goto block_40380b4b;
block_40380b5f: ;
    return;
}

/* 0x4038f43c  vendor_find_by_endpoint */
void fn_vendor_find_by_endpoint(void)
{
    frame_allocate(32);
    r12 = literal_403746d4;  /* 0x3fcbd370 */
    r9 = 0;
    r14 = r2;
    r11 = r12;
    r2 = r9 | r9;
    r13 = 200;
    r10 = 15;
    loop_remaining = r10; do {
        r8 = r9 * 4u + r9;
        r8 = r8 * 4u + r8;
        r8 = r8 * 8u + r12;
        memory_barrier();
        r8 = *(volatile u8 *)(r8 + 43);
        r8 = (r8 >> 0) & 0xffu;
        if (r8 == 0) goto block_4038f482;
        r8 = *(volatile u32 *)r11;
        if (r8 != 0) goto block_4038f482;
        r8 = *(volatile u8 *)(r11 + 30);
        if (r8 != r14) goto block_4038f482;
        if (r2 == 0) goto block_4038f480;
        r15 = *(volatile u16 *)(r11 + 24);
        r8 = *(volatile u16 *)(r2 + 24);
        if (r15 < r8) goto block_4038f480;
        goto block_4038f482;
    block_4038f480: ;
        r2 = r11;
    block_4038f482: ;
        r9 = r9 + 1;
        r11 = r11 + r13;
    } while (--loop_remaining != 0);
block_4038f486: ;
    return;
}

/* 0x403809c4  link_try_direct_frame */
void fn_link_try_direct_frame(void)
{
    frame_allocate(144);
    r10 = literal_40374428;  /* 0x3fcb3174 */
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
    if (r8 != 0) goto block_40380a08;
    r10 = r2 - 87;
    r4 = r11;
    if (r10 != 0) r4 = r8;
    if (r4 == 0) goto block_40380a0d;
block_40380a08: ;
    r2 = 0;
    goto block_40380a66;
block_40380a0d: ;
    r8 = literal_40374a30;  /* 0x3fcd5940 */
    r8 = *(volatile u32 *)(r8 + 4);
    if (r8 == 0) goto block_40380a08;
    r11 = r4;
    r10 = 1;
    *(volatile u32 *)(sp + 12) = r15;
    fn_link_can_send_direct();
    r9 = sp + 108;
    if (r10 == 0) goto block_40380a08;
    r15 = *(volatile u32 *)(sp + 12);
    r14 = r3;
    r12 = r2;
    r13 = r4;
    r11 = 88;
    r10 = sp + 20;
    fn_link_frame_encode();
    r3 = r10;
    fn_xPortInIsrContext();
    r10 = literal_40374a54;  /* 0x3fca6168 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r11 = r4;
    r10 = 1;
    fn_link_can_send_direct();
    r2 = r10;
    if (r10 == 0) goto block_40380a5a;
    r12 = r3;
    r11 = sp + 20;
    r10 = 1;
    fn_sub_4037f9a8();
    r2 = r10 | r10;
block_40380a5a: ;
    fn_xPortInIsrContext();
    r10 = literal_40374a54;  /* 0x3fca6168 */
    fn_vPortExitCritical();
    r9 = sp + 108;
block_40380a66: ;
    r8 = literal_40374428;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)r9;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_40380a79;
    fn___stack_chk_fail();
block_40380a79: ;
    return;
}

/* 0x403777b4  vendor_forward_item */
void fn_vendor_forward_item(void)
{
    frame_allocate(48);
    fn_host_get_forwarding_inhibit();
    if (r10 == 0) goto block_403777ec;
    r9 = *(volatile u8 *)(r2 + 1);
    r10 = *(volatile u8 *)(r2 + 2);
    r9 = r9 - 2;
    r8 = 4;
    r11 = 2;
    if (r9 == 0) r8 = r11;
    r3 = r10 & r8;
    if ((r10 & r8) == 0) goto block_403777d6;
    goto block_40377924;
block_403777d6: ;
    r10 = *(volatile u8 *)r2;
    r2 = *(volatile u16 *)(r2 + 4);
    fn_vendor_find_by_endpoint();
    if (r10 == 0) goto block_40377924;
    r12 = r3;
    r11 = r2;
    fn_vendor_history_drop();
    goto block_40377924;
block_403777ec: ;
    r8 = *(volatile u8 *)r2;
    r12 = *(volatile u16 *)(r2 + 12);
    *(volatile u8 *)r3 = r8;
    r8 = *(volatile u32 *)(r2 + 8);
    r9 = 64;
    *(volatile u8 *)(r3 + 1) = r8;
    r8 = *(volatile u32 *)(r2 + 8);
    r12 = unsigned_min(r12, r9);
    r8 = r8 >> 8;
    *(volatile u8 *)(r3 + 2) = r8;
    r8 = *(volatile u16 *)(r2 + 10);
    *(volatile u8 *)(r3 + 3) = r8;
    r8 = *(volatile u8 *)(r2 + 11);
    *(volatile u8 *)(r3 + 4) = r8;
    r8 = *(volatile u8 *)(r2 + 1);
    if (r8 == 2) goto block_4037781c;
    goto block_403778e5;
block_4037781c: ;
    r9 = *(volatile u16 *)(r2 + 4);
    *(volatile u32 *)(sp + 8) = r10;
    *(volatile u8 *)(r3 + 5) = r9;
    r9 = *(volatile u16 *)(r2 + 4);
    r11 = r2 + 14;
    r9 = r9 >> 8;
    *(volatile u8 *)(r3 + 6) = r9;
    r9 = *(volatile u8 *)(r2 + 2);
    r10 = r3 + 8;
    *(volatile u8 *)(r3 + 7) = r9;
    *(volatile u32 *)(sp + 12) = r8;
    *(volatile u32 *)(sp + 4) = r12;
    r8 = literal_40374580;  /* rom_memcpy */
    invoke(r8);
    r12 = *(volatile u32 *)(sp + 4);
    r11 = *(volatile u32 *)(sp + 8);
    r13 = r12 + 8;
    r13 = (r13 >> 0) & 0xffffu;
    r12 = r3;
    r10 = 28;
    fn_link_send_wait100();
    r9 = *(volatile u8 *)(r2 + 2);
    r8 = *(volatile u32 *)(sp + 12);
    r3 = r10;
    r7 = r8 & r9;
    if ((r8 & r9) == 0) goto block_40377862;
    goto block_40377924;
block_40377862: ;
    r10 = *(volatile u8 *)r2;
    fn_vendor_find_by_endpoint();
    r8 = r10;
    if (r10 == 0) goto block_40377924;
    r10 = literal_403746d8;  /* 0x3fca60d8 */
    r11 = -1;
    *(volatile u32 *)(sp + 4) = r8;
    fn_xPortEnterCriticalTimeout();
    r8 = *(volatile u32 *)(sp + 4);
    r2 = *(volatile u16 *)(r2 + 4);
    if (r3 == 0) goto block_403778b8;
    fn_esp_timer_get_time();
    r8 = *(volatile u32 *)(sp + 4);
    r9 = *(volatile u8 *)(r8 + 72);
    r9 = r9 - r2;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 >= 8) goto block_403778d9;
    r9 = (r2 >> 0) & 0x7u;
    r9 = r9 * 8u + r8;
    r12 = *(volatile u32 *)(r9 + 120);
    r13 = *(volatile u32 *)(r9 + 124);
    r12 = r12 | r13;
    if (r12 == 0) goto block_403778d9;
    r12 = r10 | r11;
    r13 = 1;
    if (r12 == 0) r10 = r13;
    if (r12 == 0) r11 = r7;
    *(volatile u32 *)(r9 + 120) = r10;
    *(volatile u32 *)(r9 + 124) = r11;
    *(volatile u8 *)(r8 + 117) = r2;
    goto block_403778d9;
block_403778b8: ;
    r9 = *(volatile u8 *)(r8 + 72);
    r9 = r9 - r2;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 >= 8) goto block_403778d0;
    r9 = (r2 >> 0) & 0x7u;
    r8 = r9 * 8u + r8;
    *(volatile u32 *)(r8 + 120) = r3;
    *(volatile u32 *)(r8 + 124) = r3;
block_403778d0: ;
    r9 = literal_403746f8;  /* 0x3fcbc1e4 */
    r8 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    *(volatile u32 *)r9 = r8;
block_403778d9: ;
    r10 = literal_403746d8;  /* 0x3fca60d8 */
    fn_vPortExitCritical();
    goto block_40377924;
block_403778e5: ;
    r8 = *(volatile u8 *)(r2 + 2);
    r11 = r2 + 14;
    *(volatile u8 *)(r3 + 5) = r8;
    r10 = r3 + 6;
    *(volatile u32 *)(sp + 4) = r12;
    r8 = literal_40374580;  /* rom_memcpy */
    invoke(r8);
    r12 = *(volatile u32 *)(sp + 4);
    r11 = *(volatile u8 *)(r2 + 4);
    r13 = r12 + 6;
    r13 = (r13 >> 0) & 0xffffu;
    r12 = r3;
    r10 = 16;
    fn_link_send_wait100();
    if (r10 != 0) goto block_40377924;
    r8 = *(volatile u8 *)(r2 + 2);
    if ((r8 & (1u << 2)) != 0) goto block_40377924;
    r10 = *(volatile u8 *)r2;
    r3 = *(volatile u16 *)(r2 + 4);
    fn_vendor_find_by_endpoint();
    if (r10 == 0) goto block_40377924;
    r12 = 1;
    r11 = r3;
    fn_vendor_history_drop();
block_40377924: ;
    return;
}

/* 0x40380874  link_send_from_isr */
void fn_link_send_from_isr(void)
{
    frame_allocate(48);
    r12 = (r3 >> 0) & 0xffu;
    r14 = r5;
    r13 = (r4 >> 0) & 0xffu;
    r15 = (r6 >> 0) & 0xffffu;
    r3 = 0;
    if (r12 == 16) goto block_403808a0;
    r8 = 28;
    if (r12 == r8) goto block_4038089e;
    r10 = r12 - 87;
    r9 = 3;
    r8 = 1;
    if (r10 == 0) r8 = r9;
    r3 = r8;
    goto block_403808a0;
block_4038089e: ;
    r3 = 2;
block_403808a0: ;
    r8 = literal_40374a30;  /* 0x3fcd5940 */
    r4 = r3 << 2;
    r8 = r3 * 4u + r8;
    r8 = *(volatile u32 *)r8;
    if (r8 != 0) goto block_403808b2;
block_403808ad: ;
    r2 = 0;
    goto block_403809c1;
block_403808b2: ;
    r8 = r3 << 2;
    *(volatile u32 *)(sp + 8) = r8;
    r8 = literal_40374a2c;  /* 0x3fcd5954 */
    r5 = r3 * 4u + r8;
    memory_barrier();
    r10 = *(volatile u32 *)r5;
block_403808c2: ;
    r11 = r10 | r10;
    r6 = r10 + 1;
    system_scompare1 = r10;
    compare_exchange_word(&r6, r5, 0);
    r10 = r6;
    if (r6 != r11) goto block_403808c2;
    r6 = r2 + 2;
    r11 = 0x208;
    r10 = r6;
    fn_link_frame_encode();
    r12 = r10;
    if ((s32)r10 < 0) goto block_4038099c;
    *(volatile u16 *)r2 = r10;
    if (r3 == 0) goto block_403808fb;
    if (r3 != 1) goto block_4038094a;
    r10 = 200;
    r10 = (s32)r10 < (s32)r12;
    r10 = r10 - 1;
    r10 = -r10;
    r10 = (r10 >> 0) & 0xffu;
    if (r10 == 0) goto block_4038094a;
block_403808fb: ;
    *(volatile u32 *)(sp + 12) = r12;
    fn_xPortInIsrContext();
    r10 = literal_40374a54;  /* 0x3fca6168 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r11 = 1;
    r10 = r3;
    fn_link_can_send_direct();
    r12 = *(volatile u32 *)(sp + 12);
    if (r10 == 0) goto block_40380941;
    r11 = r6;
    r10 = r3;
    fn_sub_4037f9a8();
    if (r10 == 0) goto block_40380941;
    fn_xPortInIsrContext();
    r10 = literal_40374a54;  /* 0x3fca6168 */
    fn_vPortExitCritical();
    memory_barrier();
    r9 = *(volatile u32 *)r5;
block_4038092a: ;
    r10 = r9;
    r11 = r9 - 1;
    system_scompare1 = r9;
    compare_exchange_word(&r11, r5, 0);
    r9 = r11;
    if (r11 != r10) goto block_4038092a;
block_40380939: ;
    r2 = 1;
    goto block_403809c1;
block_40380941: ;
    fn_xPortInIsrContext();
    r10 = literal_40374a54;  /* 0x3fca6168 */
    fn_vPortExitCritical();
block_4038094a: ;
    r8 = literal_40374a30;  /* 0x3fcd5940 */
    r13 = 0;
    r9 = r8 + r4;
    r10 = *(volatile u32 *)r9;
    r12 = r7 | r7;
    r11 = r2 | r2;
    fn_xQueueGenericSendFromISR();
    if (r10 != 1) goto block_4038099c;
    r9 = literal_40374a1c;  /* 0x3fcd5970 */
    r8 = *(volatile u32 *)(sp + 8);
    r9 = r9 + r8;
    memory_barrier();
    r10 = *(volatile u32 *)r9;
block_4038096c: ;
    r11 = r10;
    r12 = r10 + 1;
    system_scompare1 = r10;
    compare_exchange_word(&r12, r9, 0);
    r10 = r12;
    if (r12 != r11) goto block_4038096c;
    memory_barrier();
    r9 = *(volatile u32 *)r5;
block_40380980: ;
    r10 = r9;
    r11 = r9 - 1;
    system_scompare1 = r9;
    compare_exchange_word(&r11, r5, 0);
    r9 = r11;
    r11 = r11 - r10;
    if (r9 != r10) goto block_40380980;
    r8 = literal_40374b38;  /* 0x3fcd593c */
    r10 = *(volatile u32 *)r8;
    if (r10 != 0) goto block_403809b6;
    goto block_40380939;
block_4038099c: ;
    memory_barrier();
    r9 = *(volatile u32 *)r5;
block_403809a1: ;
    r10 = r9;
    r11 = r9 - 1;
    system_scompare1 = r9;
    compare_exchange_word(&r11, r5, 0);
    r9 = r11;
    if (r11 != r10) goto block_403809b3;
    goto block_403808ad;
block_403809b3: ;
    goto block_403809a1;
block_403809b6: ;
    r12 = r7;
    fn_vTaskGenericNotifyGiveFromISR();
    goto block_40380939;
block_403809c1: ;
    return;
}

/* 0x4037769c  credit_receive */
void fn_credit_receive(void)
{
    frame_allocate(64);
    r2 = literal_40374428;  /* 0x3fcb3174 */
    r8 = 0;
    memory_barrier();
    r9 = *(volatile u32 *)r2;
    r6 = (r4 >> 0) & 0xffffu;
    r10 = literal_403746e8;  /* 0x3fca60c4 */
    r11 = -1;
    memory_barrier();
    *(volatile u32 *)(sp + 28) = r9;
    *(volatile u32 *)(sp + 12) = r8;
    r9 = 64;
    *(volatile u32 *)(sp + 16) = r8;
    *(volatile u32 *)(sp + 20) = r8;
    *(volatile u32 *)(sp + 24) = r8;
    r6 = unsigned_min(r6, r9);
    fn_xPortEnterCriticalTimeout();
    r8 = literal_403746ec;  /* 0x3fcabcfc */
    r9 = 63;
    r11 = *(volatile u16 *)r8;
    r7 = sp + 12;
    r11 = r11 - 1;
    r8 = (r11 >> 0) & 0xffffu;
    r4 = sp + 28;
    r5 = literal_403746f0;  /* 0x3fcabd00 */
    if (r9 >= r8) goto block_403776f8;
block_403776e1: ;
    r12 = r6;
    r11 = r3;
    r10 = r5;
    r8 = literal_40374580;  /* rom_memcpy */
    invoke(r8);
    r10 = *(volatile u8 *)r5;
    if (r10 != 0) goto block_40377752;
    goto block_40377739;
block_403776f8: ;
    r8 = *(volatile u8 *)r5;
    if (r8 == 0) goto block_403776e1;
    r12 = r8 - 1;
    r8 = -4;
    r11 = r11 & r8;
    r12 = (r12 >> 0) & 0xffffu;
    r8 = r5 + 4;
    r9 = r5;
    r11 = r5 + r11;
    r12 = r12 * 4u + r8;
    goto block_40377730;
block_40377714: ;
    r8 = *(volatile u8 *)(r9 + 1);
    r10 = *(volatile u8 *)(r9 + 4);
    r8 = (r8 >> 0) & 0xfu;
    r8 = r7 + r8;
    r13 = *(volatile u8 *)r8;
    r10 = (r10 >> 0) & 0x1u;
    r10 = r10 | r13;
    *(volatile u8 *)r8 = r10;
    r9 = r9 + 4;
    if (r9 == r12) goto block_403776e1;
block_40377730: ;
    if (r9 != r11) goto block_40377714;
    goto block_403776e1;
block_40377739: ;
    r8 = literal_403746ec;  /* 0x3fcabcfc */
    r10 = literal_403746e8;  /* 0x3fca60c4 */
    *(volatile u16 *)r8 = r6;
    fn_vPortExitCritical();
    r8 = literal_403746f4;  /* 0x3fcbc1b8 */
    r10 = *(volatile u32 *)r8;
    if (r10 != 0) goto block_4037778a;
    goto block_4037779d;
block_40377752: ;
    r8 = r5;
    r10 = r10 - 1;
    r10 = (r10 >> 0) & 0xffffu;
    r5 = r5 + 4;
    r11 = r8 - 4;
    r10 = r10 * 4u + r5;
    r11 = -r11;
    goto block_40377781;
block_40377768: ;
    r9 = *(volatile u8 *)(r8 + 1);
    r12 = *(volatile u8 *)(r8 + 4);
    r9 = (r9 >> 0) & 0xfu;
    r9 = r7 + r9;
    r9 = *(volatile u8 *)r9;
    r8 = r8 + 4;
    r9 = r9 | r12;
    *(volatile u8 *)r8 = r9;
    if (r8 == r10) goto block_40377739;
block_40377781: ;
    r9 = r11 + r8;
    if ((s32)r9 < (s32)r6) goto block_40377768;
    goto block_40377739;
block_4037778a: ;
    r7 = sp + 8;
    r11 = 0;
    r12 = r7;
    *(volatile u32 *)r7 = r11;
    fn_vTaskGenericNotifyGiveFromISR();
    r8 = *(volatile u32 *)r7;
    if (r8 == 0) goto block_4037779d;
    fn__frxt_setup_switch();
block_4037779d: ;
    memory_barrier();
    r9 = *(volatile u32 *)r4;
    memory_barrier();
    r8 = *(volatile u32 *)r2;
    if (r9 == r8) goto block_403777ad;
    fn___stack_chk_fail();
block_403777ad: ;
    r2 = 1;
    return;
}

/* 0x4038c1a0  host_enqueue_link_work */
void fn_host_enqueue_link_work(void)
{
    frame_allocate(128);
    r8 = literal_40374428;  /* 0x3fcb3174 */
    r7 = sp + 92;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r2 = (r2 >> 0) & 0xffu;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    fn_esp_timer_get_time();
    r8 = r10 | r10;
    r10 = literal_40374764;  /* 0x3fcc2ac0 */
    r4 = (r4 >> 0) & 0xffffu;
    memory_barrier();
    *(volatile u32 *)r10 = r8;
    memory_barrier();
    *(volatile u32 *)(r10 + 4) = r11;
    r6 = sp;
    r9 = sp;
    r10 = 0;
    r8 = 23;
    loop_remaining = r8; do {
        *(volatile u32 *)r9 = r10;
        r9 = r9 + 4;
    } while (--loop_remaining != 0);
block_4038c1dd: ;
    *(volatile u32 *)(r6 + 8) = r5;
    *(volatile u8 *)(r6 + 1) = r2;
    fn_get_4037797c();
    r5 = literal_4037476c;  /* 0x3fcc0aa4 */
    *(volatile u32 *)(r6 + 12) = r10;
    r8 = *(volatile u32 *)r5;
    r9 = 1;
    if (r8 == 0) goto block_4038c25b;
    r10 = 67;
    r8 = r10 < r4;
    if (r10 < r4) goto block_4038c25b;
    r2 = r2 - 69;
    r10 = r8;
    if (r2 == 0) r10 = r9;
    if (r10 == 0) goto block_4038c22c;
    if (r4 != 0) r8 = r9;
    if (r8 == 0) goto block_4038c22c;
    r8 = *(volatile u8 *)r3;
    if (r8 >= 7) goto block_4038c22c;
    r10 = literal_403747b0;  /* 0x3fcc0a84 */
    set_left_shift(r8);
    r9 = r9 << shift_amount;
    memory_barrier();
    r8 = *(volatile u32 *)r10;
block_4038c21c: ;
    r11 = r8;
    r12 = r8 | r9;
    system_scompare1 = r8;
    compare_exchange_word(&r12, r10, 0);
    r8 = r12;
    if (r12 != r11) goto block_4038c21c;
block_4038c22c: ;
    r12 = r4 | r4;
    r11 = r3;
    r10 = sp + 24;
    *(volatile u16 *)(r6 + 4) = r4;
    r8 = literal_40374580;  /* rom_memcpy */
    invoke(r8);
    r8 = literal_403747ac;  /* 0x3fcc0aa8 */
    r13 = 0;
    r10 = *(volatile u32 *)r8;
    r12 = -1;
    r11 = r6;
    fn_xQueueGenericSend();
    r14 = 0;
    r10 = *(volatile u32 *)r5;
    r13 = 1;
    r12 = 0x100;
    r11 = r14 | r14;
    fn_xTaskGenericNotify();
block_4038c25b: ;
    r8 = literal_40374428;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4038c26e;
    fn___stack_chk_fail();
block_4038c26e: ;
    return;
}

/* 0x4038ea64  vendor_interrupt_task */
void fn_vendor_interrupt_task(void)
{
    frame_allocate(240);
    r8 = literal_40374428;  /* 0x3fcb3174 */
    r3 = literal_403750e0;  /* 0x3fcbcabc */
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = 0;
    r8 = r8 + sp;
    memory_barrier();
    *(volatile u32 *)(r8 + 204) = r9;
    r8 = 173;
    r8 = r8 + 16;
    r2 = sp - 48;
    r4 = r8 + sp;
block_4038ea88: ;
    r10 = *(volatile u32 *)r3;
    r12 = 10;
    r11 = sp + 28;
    fn_xQueuePeek();
    if (r10 == 0) goto block_4038eac1;
    r8 = *(volatile u8 *)(r2 + 76);
    if (r8 == 0) goto block_4038eaa4;
    r11 = literal_403750ec;  /* 0x3fcbc160 */
    r10 = sp + 28;
    fn_vendor_forward_item();
block_4038eaa4: ;
    r10 = *(volatile u32 *)r3;
    r11 = sp + 28;
    r12 = 0;
    fn_xQueueReceive();
    r11 = *(volatile u8 *)(r2 + 76);
    if (r11 != 0) goto block_4038eac1;
    r8 = literal_403750f0;  /* 0x3fcbcab4 */
    r13 = r11;
    r10 = *(volatile u32 *)r8;
    r12 = r11;
    fn_xQueueGenericSend();
block_4038eac1: ;
    fn_esp_timer_get_time();
    r7 = r10;
    fn_get_403770c8();
    r6 = r10;
    r10 = r4;
    fn_vendor_sorted_indices();
    if (r10 == 0) goto block_4038ea88;
    goto block_4038eb7f;
block_4038ead8: ;
    r5 = *(volatile u8 *)r6;
    r9 = literal_403746d4;  /* 0x3fcbd370 */
    r8 = r5 * 4u + r5;
    r8 = r8 * 4u + r8;
    r8 = r8 * 8u + r9;
    memory_barrier();
    r10 = *(volatile u8 *)(r8 + 43);
    r7 = r5 << 2;
    r10 = (r10 >> 0) & 0xffu;
    if (r10 == 0) goto block_4038eb72;
    memory_barrier();
    r10 = *(volatile u8 *)(r8 + 47);
    r10 = (r10 >> 0) & 0xffu;
    if (r10 == 0) goto block_4038eb72;
    memory_barrier();
    r10 = *(volatile u8 *)(r8 + 61);
    r10 = (r10 >> 0) & 0xffu;
    if (r10 != 0) goto block_4038eb72;
    memory_barrier();
    r10 = *(volatile u8 *)(r8 + 48);
    r10 = (r10 >> 0) & 0xffu;
    if (r10 != 0) goto block_4038eb27;
    r9 = *(volatile u32 *)(sp + 8);
    r8 = *(volatile u32 *)(r8 + 52);
    r8 = r9 - r8;
    r9 = literal_403750f4;  /* 0x0001869f */
    if (r9 >= r8) goto block_4038eb72;
block_4038eb27: ;
    fn_esp_timer_get_time();
    r9 = literal_403746d4;  /* 0x3fcbd370 */
    r8 = r7 + r5;
    r8 = r8 * 4u + r8;
    r12 = r8 * 8u + r9;
    r9 = literal_403750f8;  /* 0x3fcbd37e */
    *(volatile u32 *)(r12 + 52) = r10;
    r8 = r8 * 8u + r9;
    r13 = *(volatile u16 *)(r8 + 16);
    r12 = *(volatile u16 *)(r12 + 50);
    r8 = (r13 >> 8) & 0xffu;
    r11 = r10;
    if (r8 != 2) goto block_4038ebb2;
    goto block_4038eb96;
block_4038eb4f: ;
    r13 = 0;
    r12 = r13 | r13;
    r11 = sp + 108;
    fn_xQueueGenericSend();
    if (r10 != 1) goto block_4038eb72;
    r8 = literal_403746d4;  /* 0x3fcbd370 */
    r14 = r7 + r5;
    r14 = r14 * 4u + r14;
    r14 = r14 * 8u + r8;
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)(r14 + 48) = r8;
block_4038eb72: ;
    r8 = *(volatile u32 *)(sp + 4);
    r6 = r6 + 1;
    if (r6 != r8) goto block_4038eb7c;
    goto block_4038ea88;
block_4038eb7c: ;
    goto block_4038eb8a;
block_4038eb7f: ;
    r8 = r4 + r10;
    *(volatile u32 *)(sp + 12) = r6;
    *(volatile u32 *)(sp + 4) = r8;
    *(volatile u32 *)(sp + 8) = r7;
    r6 = r4 | r4;
block_4038eb8a: ;
    r8 = literal_403750fc;  /* host_recovery_gate */
    invoke(r8);
    if (r10 == 0) goto block_4038ead8;
    goto block_4038ea88;
block_4038eb96: ;
    r10 = sp + 111;
    r8 = 77;
    loop_remaining = r8; do {
        r9 = 0;
        *(volatile u8 *)r10 = r9;
        r10 = r10 + 1;
    } while (--loop_remaining != 0);
block_4038eba5: ;
    r8 = literal_403750dc;  /* 0x3fcbcf70 */
    *(volatile u16 *)(sp + 108) = r13;
    r10 = *(volatile u32 *)r8;
    r8 = 3;
    goto block_4038ebc8;
block_4038ebb2: ;
    r10 = sp + 111;
    r8 = 77;
    loop_remaining = r8; do {
        r9 = 0;
        *(volatile u8 *)r10 = r9;
        r10 = r10 + 1;
    } while (--loop_remaining != 0);
block_4038ebc1: ;
    r10 = *(volatile u32 *)r3;
    *(volatile u16 *)(sp + 108) = r13;
    r8 = 4;
block_4038ebc8: ;
    *(volatile u8 *)(sp + 110) = r8;
    r8 = 1;
    *(volatile u16 *)(sp + 120) = r8;
    r8 = *(volatile u32 *)(sp + 12);
    *(volatile u16 *)(sp + 112) = r12;
    *(volatile u32 *)(sp + 116) = r11;
    *(volatile u8 *)(sp + 122) = r8;
    goto block_4038eb4f;
}

/* 0x4039196c  hid_forward_task */
void fn_hid_forward_task(void)
{
    frame_allocate(144);
    r8 = literal_40374428;  /* 0x3fcb3174 */
    r7 = sp + 28;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    memory_barrier();
    *(volatile u32 *)(sp + 108) = r9;
    r8 = literal_403752b0;  /* log_watchdog_subscription */
    invoke(r8);
    r6 = literal_40375294;  /* 0x3fcbb8f0 */
    r4 = literal_40375298;  /* 0x3fcbb8ec */
    r5 = literal_4037529c;  /* 0x3fcb4548 */
block_4039198f: ;
    r8 = literal_403752b4;  /* worker_watchdog_feed */
    invoke(r8);
    r10 = *(volatile u32 *)r6;
    r12 = 0x3e8;
    r11 = r7;
    fn_xQueuePeek();
    if (r10 == 0) goto block_4039198f;
    r3 = *(volatile u8 *)r7;
    if (r3 != 0) goto block_403919c0;
    r10 = *(volatile u32 *)r6;
    r12 = r3;
    r11 = r7 | r7;
    fn_xQueueReceive();
    r10 = *(volatile u32 *)r4;
    r13 = r3;
    r12 = r3;
    r11 = r3;
    fn_xQueueGenericSend();
    goto block_4039198f;
block_403919c0: ;
    r8 = *(volatile u16 *)(r7 + 8);
    r9 = 64;
    if (r9 >= r8) goto block_403919cd;
    r8 = 64;
    *(volatile u16 *)(r7 + 8) = r8;
block_403919cd: ;
    r8 = literal_403746bc;  /* 0x3fcbb8ea */
    r13 = *(volatile u8 *)(r7 + 11);
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_403919f5;
    r11 = *(volatile u8 *)(r7 + 3);
    r10 = *(volatile u8 *)(r7 + 1);
    if (r13 == 0) goto block_403919e9;
    goto block_40391a91;
block_403919e9: ;
    r12 = *(volatile u8 *)(r7 + 2);
    fn_sub_4038ea08();
    goto block_40391b3a;
block_403919f5: ;
    r8 = *(volatile u32 *)(r7 + 4);
    r10 = (r8 >> 0) & 0xffu;
    r9 = (r8 >> 8) & 0xffu;
    r10 = r10 << 8;
    r3 = r3 | r10;
    r10 = r9 << 16;
    r9 = (r8 >> 16) & 0xffffu;
    r9 = r9 << 24;
    r3 = r3 | r10;
    r3 = r3 | r9;
    r8 = (r8 >> 24) & 0xffu;
    *(volatile u32 *)r5 = r3;
    *(volatile u8 *)(r5 + 4) = r8;
    if (r13 == 0) goto block_40391a99;
    r3 = *(volatile u8 *)(r7 + 1);
    fn_esp_timer_get_time();
    r2 = r10 | r10;
    r10 = *(volatile u8 *)r7;
    r3 = r3 * 2u + r3;
    r8 = literal_403752b8;  /* app_42033674_query_motion_state */
    invoke(r8);
    r8 = literal_403752a0;  /* 0x3fcb9814 */
    r3 = r3 * 4u + r8;
    if (r10 != 0) goto block_40391a41;
    *(volatile u32 *)(r3 + 8) = r10;
    goto block_40391a59;
block_40391a41: ;
    r8 = *(volatile u32 *)(r3 + 8);
    if (r8 != 0) goto block_40391a4c;
    r8 = 1;
    r8 = r2 | r8;
    *(volatile u32 *)(r3 + 8) = r8;
block_40391a4c: ;
    r2 = r2 - r8;
    r8 = literal_403752a4;  /* 0x0006ddcf */
    if (r8 < r2) goto block_40391a59;
    goto block_40391a8b;
block_40391a59: ;
    r8 = *(volatile u8 *)(r7 + 12);
    r12 = *(volatile u16 *)(r7 + 8);
    r9 = 4;
    r10 = literal_403752a8;  /* 0x3fcb454f */
    r11 = sp + 41;
    *(volatile u8 *)(r5 + 5) = r9;
    *(volatile u8 *)(r5 + 6) = r8;
    r8 = literal_40374580;  /* rom_memcpy */
    invoke(r8);
    r13 = *(volatile u16 *)(r7 + 8);
    r11 = *(volatile u8 *)(r7 + 2);
    r13 = r13 + 7;
    r13 = (r13 >> 0) & 0xffffu;
    r12 = r5 | r5;
    r10 = 16;
    fn_link_send_wait100();
    if (r10 != 0) goto block_40391b3a;
block_40391a8b: ;
    r11 = *(volatile u8 *)(r7 + 3);
    r10 = *(volatile u8 *)(r7 + 1);
block_40391a91: ;
    fn_app_4038e9bc_sub_4038e9bc();
    goto block_40391b3a;
block_40391a99: ;
    r8 = literal_403752bc;  /* app_42032494_increment_frame_counter */
    invoke(r8);
    r13 = *(volatile u16 *)(r7 + 8);
    if (r13 == 0) goto block_40391ad0;
    r11 = *(volatile u32 *)(r7 + 4);
    r10 = *(volatile u8 *)r7;
    r14 = sp + 2;
    r12 = sp + 41;
    fn_sub_403901fc();
    if (r10 == 0) goto block_40391ad0;
    r8 = 1;
    r10 = literal_403752ac;  /* 0x3fcb454e */
    r12 = 26;
    r11 = sp + 2;
    *(volatile u8 *)(r5 + 5) = r8;
    r8 = literal_40374580;  /* rom_memcpy */
    invoke(r8);
    r2 = 32;
    r3 = 32;
    goto block_40391ad9;
block_40391ad0: ;
    r8 = 0;
    r2 = 6;
    *(volatile u8 *)(r5 + 5) = r8;
    r3 = r2;
block_40391ad9: ;
    r8 = *(volatile u8 *)(r7 + 10);
    if (r8 == 0) goto block_40391ae9;
    r8 = *(volatile u8 *)(r5 + 5);
    r9 = 2;
    r8 = r8 | r9;
    *(volatile u8 *)(r5 + 5) = r8;
block_40391ae9: ;
    fn_host_phase_gate_open();
    if (r10 == 0) goto block_40391af9;
    r8 = *(volatile u8 *)(r5 + 5);
    r9 = 8;
    r8 = r8 | r9;
    *(volatile u8 *)(r5 + 5) = r8;
block_40391af9: ;
    r12 = *(volatile u16 *)(r7 + 8);
    r11 = sp + 41;
    r10 = r5 + r2;
    r8 = literal_40374580;  /* rom_memcpy */
    invoke(r8);
    r13 = *(volatile u16 *)(r7 + 8);
    r11 = *(volatile u8 *)(r7 + 2);
    r13 = r3 + r13;
    r13 = (r13 >> 0) & 0xffffu;
    r12 = r5;
    r10 = 16;
    fn_link_send_wait100();
    if (r10 != 0) goto block_40391b34;
    r12 = *(volatile u8 *)(r7 + 2);
    r11 = *(volatile u8 *)(r7 + 3);
    r10 = *(volatile u8 *)(r7 + 1);
    r13 = 1;
    fn_sub_4038ea08();
    if (r3 == 6) goto block_40391b34;
    r10 = sp + 2;
    fn_motion_delta_restore();
block_40391b34: ;
    r8 = literal_40375220;  /* sub_420324b4 */
    invoke(r8);
block_40391b3a: ;
    r10 = *(volatile u32 *)r6;
    r12 = 0;
    r11 = r7 | r7;
    fn_xQueueReceive();
    goto block_4039198f;
}

/* 0x4038058c  link_transmit_task */
void fn_link_transmit_task(void)
{
    frame_allocate(112);
    r8 = literal_40374428;  /* 0x3fcb3174 */
    r3 = literal_40374a28;  /* 0x3fcd5100 */
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r6 = literal_40374a54;  /* 0x3fca6168 */
    r5 = literal_40374a24;  /* 0x3fcd5950 */
    memory_barrier();
    *(volatile u32 *)(sp + 76) = r9;
    r4 = 0;
block_403805a8: ;
    memory_barrier();
    r7 = *(volatile u8 *)r3;
    r11 = -1;
    r7 = (r7 >> 0) & 0xffu;
    r10 = r6;
    if (r7 == 0) goto block_40380614;
    fn_xPortEnterCriticalTimeout();
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)r5 = r8;
    r10 = r6;
    fn_vPortExitCritical();
    r8 = literal_40374b0c;  /* 0x3fcd5104 */
    memory_barrier();
    *(volatile u8 *)r3 = r4;
    r8 = *(volatile u32 *)r8;
    *(volatile u8 *)(sp + 11) = r4;
    if (r8 == 0) goto block_403805fc;
    r12 = 64;
    r11 = sp + 12;
    r10 = sp + 11;
    invoke(r8);
    if (r10 == 0) goto block_403805fc;
    r15 = r10;
    r12 = *(volatile u8 *)(sp + 11);
    r10 = literal_40374b10;  /* 0x3fcd4e12 */
    r14 = sp + 12;
    r13 = 0;
    r11 = 72;
    fn_link_frame_encode();
    r8 = r10;
    if ((s32)r10 < 1) goto block_403805fc;
    goto block_403806c9;
block_403805fc: ;
    r11 = -1;
    r10 = r6 | r6;
    fn_xPortEnterCriticalTimeout();
    r10 = r6;
    memory_barrier();
    *(volatile u8 *)r5 = r4;
    fn_vPortExitCritical();
    goto block_403805a8;
block_40380614: ;
    fn_xPortEnterCriticalTimeout();
    r8 = 1;
    r10 = r6;
    memory_barrier();
    *(volatile u8 *)r5 = r8;
    fn_vPortExitCritical();
    r8 = literal_40374a30;  /* 0x3fcd5940 */
    r11 = literal_40374a64;  /* 0x3fcd5110 */
    r10 = *(volatile u32 *)r8;
    r12 = r7;
    fn_xQueueReceive();
    if (r10 != 1) goto block_40380652;
    r8 = literal_40374a20;  /* 0x3fcd5964 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
block_4038063c: ;
    r11 = literal_40374a20;  /* 0x3fcd5964 */
    r9 = r8;
    r10 = r8 + 1;
    system_scompare1 = r8;
    compare_exchange_word(&r10, r11, 0);
    r8 = r10;
    if (r10 != r9) goto block_4038063c;
    goto block_40380839;
block_40380652: ;
    r11 = -1;
    r10 = r6 | r6;
    fn_xPortEnterCriticalTimeout();
    r10 = r6;
    memory_barrier();
    *(volatile u8 *)r5 = r7;
    fn_vPortExitCritical();
    r8 = literal_40374b18;  /* 0x3fcd50ec */
    memory_barrier();
    r2 = *(volatile u8 *)r8;
    r2 = (r2 >> 0) & 0xffu;
    if (r2 == 0) goto block_403806f5;
    r11 = -1;
    r10 = r6;
    fn_xPortEnterCriticalTimeout();
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)r5 = r8;
    r10 = r6;
    fn_vPortExitCritical();
    r10 = literal_40374b1c;  /* 0x3fca615c */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r11 = literal_40374b20;  /* 0x3fcd50f0 */
    r12 = 16;
    r10 = sp + 12;
    r8 = literal_40374580;  /* rom_memcpy */
    invoke(r8);
    r8 = literal_40374b24;  /* 0x3fcd50ed */
    r10 = literal_40374b1c;  /* 0x3fca615c */
    r2 = *(volatile u8 *)r8;
    r8 = literal_40374b18;  /* 0x3fcd50ec */
    memory_barrier();
    *(volatile u8 *)r8 = r7;
    fn_vPortExitCritical();
    r10 = literal_40374b10;  /* 0x3fcd4e12 */
    r15 = 16;
    r14 = sp + 12;
    r13 = r2;
    r12 = 2;
    r11 = 72;
    fn_link_frame_encode();
    r8 = r10;
    if ((s32)r10 < 1) goto block_403806dc;
block_403806c9: ;
    r9 = literal_40374b14;  /* 0x3fcd4e10 */
    r10 = literal_40374b10;  /* 0x3fcd4e12 */
    r11 = (r8 >> 0) & 0xffffu;
    *(volatile u16 *)r9 = r8;
    fn_link_uart_transmit_wait();
    goto block_403805a8;
block_403806dc: ;
    r11 = -1;
    r10 = r6 | r6;
    fn_xPortEnterCriticalTimeout();
    r10 = r6;
    memory_barrier();
    *(volatile u8 *)r5 = r7;
    fn_vPortExitCritical();
    goto block_403805a8;
block_403806f5: ;
    r8 = literal_40374a30;  /* 0x3fcd5940 */
    r10 = *(volatile u32 *)(r8 + 12);
    if (r10 == 0) goto block_4038075a;
    r11 = literal_40374a64;  /* 0x3fcd5110 */
    r12 = r2 | r2;
    fn_xQueuePeek();
    if (r10 != 1) goto block_4038075a;
    r8 = literal_40374b28;  /* 0x3fcd510c */
    r8 = *(volatile u32 *)r8;
    if (r8 != 0) goto block_40380744;
block_40380712: ;
    r11 = -1;
    r10 = r6 | r6;
    fn_xPortEnterCriticalTimeout();
    r8 = 1;
    r10 = r6;
    memory_barrier();
    *(volatile u8 *)r5 = r8;
    fn_vPortExitCritical();
    r8 = literal_40374a30;  /* 0x3fcd5940 */
    r11 = literal_40374a64;  /* 0x3fcd5110 */
    r10 = *(volatile u32 *)(r8 + 12);
    r12 = 0;
    fn_xQueueReceive();
    r8 = literal_40374a64;  /* 0x3fcd5110 */
    r10 = literal_40374a68;  /* 0x3fcd5112 */
    r11 = *(volatile u16 *)r8;
    fn_link_uart_transmit_wait();
    goto block_403805a8;
block_40380744: ;
    r9 = literal_40374b2c;  /* 0x3fcd5108 */
    r12 = *(volatile u32 *)r9;
    r9 = literal_40374a64;  /* 0x3fcd5110 */
    r11 = *(volatile u16 *)r9;
    r10 = *(volatile u8 *)(r9 + 3);
    invoke(r8);
    if (r10 != 0) goto block_40380712;
    r2 = 1;
block_4038075a: ;
    r8 = literal_40374a30;  /* 0x3fcd5940 */
    r11 = literal_40374a64;  /* 0x3fcd5110 */
    r10 = *(volatile u32 *)(r8 + 4);
    r12 = 0;
    fn_xQueuePeek();
    if (r10 != 1) goto block_403807dd;
    r8 = literal_40374a64;  /* 0x3fcd5110 */
    r11 = *(volatile u16 *)r8;
    r8 = 200;
    if (r8 < r11) goto block_403807b6;
block_40380778: ;
    r11 = -1;
    r10 = r6;
    fn_xPortEnterCriticalTimeout();
    r8 = 1;
    r10 = r6;
    memory_barrier();
    *(volatile u8 *)r5 = r8;
    fn_vPortExitCritical();
    r8 = literal_40374a30;  /* 0x3fcd5940 */
    r11 = literal_40374a64;  /* 0x3fcd5110 */
    r10 = *(volatile u32 *)(r8 + 4);
    r12 = 0;
    fn_xQueueReceive();
    r8 = literal_40374b30;  /* 0x3fcd5968 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
block_403807a1: ;
    r11 = literal_40374b30;  /* 0x3fcd5968 */
    r9 = r8;
    r10 = r8 + 1;
    system_scompare1 = r8;
    compare_exchange_word(&r10, r11, 0);
    r8 = r10;
    if (r10 != r9) goto block_403807a1;
    goto block_40380839;
block_403807b6: ;
    r8 = literal_40374b28;  /* 0x3fcd510c */
    r8 = *(volatile u32 *)r8;
    if (r8 == 0) goto block_40380778;
    r9 = literal_40374b2c;  /* 0x3fcd5108 */
    r12 = *(volatile u32 *)r9;
    r9 = literal_40374a64;  /* 0x3fcd5110 */
    r10 = *(volatile u8 *)(r9 + 3);
    invoke(r8);
    if (r10 != 0) goto block_40380778;
block_403807cf: ;
    r12 = 1;
    r11 = r12;
    r10 = 0;
    fn_ulTaskGenericNotifyTake();
    goto block_403805a8;
block_403807dd: ;
    r8 = literal_40374a30;  /* 0x3fcd5940 */
    r11 = literal_40374a64;  /* 0x3fcd5110 */
    r10 = *(volatile u32 *)(r8 + 8);
    r12 = 0;
    fn_xQueuePeek();
    if (r10 != 1) goto block_40380860;
    r8 = literal_40374b28;  /* 0x3fcd510c */
    r8 = *(volatile u32 *)r8;
    if (r8 != 0) goto block_40380848;
block_403807f8: ;
    r11 = -1;
    r10 = r6;
    fn_xPortEnterCriticalTimeout();
    r8 = 1;
    r10 = r6 | r6;
    memory_barrier();
    *(volatile u8 *)r5 = r8;
    fn_vPortExitCritical();
    r8 = literal_40374a30;  /* 0x3fcd5940 */
    r11 = literal_40374a64;  /* 0x3fcd5110 */
    r10 = *(volatile u32 *)(r8 + 8);
    r12 = 0;
    fn_xQueueReceive();
    r8 = literal_40374b34;  /* 0x3fcd596c */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
block_40380824: ;
    r11 = literal_40374b34;  /* 0x3fcd596c */
    r9 = r8 | r8;
    r10 = r8 + 1;
    system_scompare1 = r8;
    compare_exchange_word(&r10, r11, 0);
    r8 = r10 | r10;
    if (r10 != r9) goto block_40380824;
block_40380839: ;
    r8 = literal_40374a64;  /* 0x3fcd5110 */
    r10 = literal_40374a68;  /* 0x3fcd5112 */
    r11 = *(volatile u16 *)r8;
    fn_link_uart_transmit_wait();
    goto block_403805a8;
block_40380848: ;
    r9 = literal_40374b2c;  /* 0x3fcd5108 */
    r12 = *(volatile u32 *)r9;
    r9 = literal_40374a64;  /* 0x3fcd5110 */
    r11 = *(volatile u16 *)r9;
    r10 = *(volatile u8 *)(r9 + 3);
    invoke(r8);
    if (r10 != 0) goto block_403807f8;
    goto block_403807cf;
block_40380860: ;
    r8 = -1;
    r12 = 1;
    if (r2 == 0) r12 = r8;
    r11 = 1;
    r10 = 0;
    fn_ulTaskGenericNotifyTake();
    goto block_403805a8;
}
