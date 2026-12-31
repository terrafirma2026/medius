#include "registers.h"

/* 0x403a34dc  sub_403a34dc */
void fn_sub_403a34dc(void)
{
    frame_allocate(96);
    *(volatile u32 *)(sp + 44) = r6;
    r6 = literal_40375814;  /* 0x3fcca6a8 */
    r9 = literal_40375810;  /* 0x3fcca6a6 */
    *(volatile u32 *)(sp + 52) = r3;
    r3 = r6 + 0x100;
    memory_barrier();
    r8 = *(volatile u8 *)r9;
    r10 = *(volatile u8 *)(r3 + 128);
    *(volatile u32 *)(sp + 40) = r5;
    *(volatile u32 *)(sp + 48) = r2;
    *(volatile u32 *)(sp + 56) = r4;
    r8 = (r8 >> 0) & 0xffu;
    *(volatile u32 *)(sp + 36) = r10;
    if (r8 != 0) goto block_403a3592;
block_403a3503: ;
    r7 = r6;
    r4 = 0;
    r2 = -1;
    r5 = -1;
block_403a350b: ;
    r8 = *(volatile u32 *)(sp + 36);
    r9 = (r4 >> 0) & 0xffu;
    if (r9 >= r8) goto block_403a3519;
    if (r4 == 8) goto block_403a3519;
    goto block_403a35bc;
block_403a3519: ;
    r4 = 0;
    if (r5 == -1) goto block_403a3531;
    r9 = literal_40375814;  /* 0x3fcca6a8 */
    r10 = r5 * 2u + r5;
    r10 = r10 << 4;
    r9 = r9 + r10;
    r9 = *(volatile u8 *)(r9 + 44);
    r4 = 1;
    if (r9 == 0) r4 = r9;
block_403a3531: ;
    r9 = *(volatile u8 *)(r3 + 129);
    r3 = 1;
    if (r9 == 0) r3 = r9;
    r7 = 0;
block_403a353b: ;
    r10 = r7 - 8;
    r8 = 1;
    r11 = 0;
    if (r10 != 0) r11 = r8;
    r8 = *(volatile u32 *)(sp + 36);
    r10 = r7 < r8;
    r11 = r11 & r10;
    r2 = r3 & r11;
    if (r2 != 0) goto block_403a35f6;
    if (r5 == -1) goto block_403a3588;
    r9 = r5 + r5;
    r12 = literal_40375814;  /* 0x3fcca6a8 */
    r10 = r9 + r5;
    r10 = r10 << 4;
    r10 = r12 + r10;
    r11 = *(volatile u32 *)(r10 + 40);
    if (r11 == -1) goto block_403a356b;
    r11 = r11 + 1;
    *(volatile u32 *)(r10 + 40) = r11;
block_403a356b: ;
    r10 = r9 + r5;
    r10 = r10 << 4;
    r10 = r12 + r10;
    r11 = *(volatile u8 *)(r10 + 7);
    if ((r11 & (1u << 2)) == 0) goto block_403a357b;
    if (r4 != 0) goto block_403a3649;
block_403a357b: ;
    r9 = r9 + r5;
    r9 = r9 << 4;
    r12 = r12 + r9;
    r5 = *(volatile u8 *)(r12 + 6);
block_403a3585: ;
    r2 = (r11 >> 1) & 0x1u;
block_403a3588: ;
    r10 = r5;
    r8 = literal_40375818;  /* sub_4203c808 */
    invoke(r8);
    return;
block_403a3592: ;
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    r10 = 0;
    r9 = r6;
    r8 = 0;
block_403a35a0: ;
    r11 = *(volatile u32 *)(sp + 36);
    if (r8 < r11) goto block_403a35a8;
    goto block_403a3503;
block_403a35a8: ;
    if (r8 != 8) goto block_403a35ae;
    goto block_403a3503;
block_403a35ae: ;
    r8 = r8 + 1;
    *(volatile u8 *)(r9 + 44) = r10;
    r8 = (r8 >> 0) & 0xffu;
    r9 = r9 + 48;
    goto block_403a35a0;
block_403a35bc: ;
    r8 = *(volatile u32 *)(sp + 44);
    r13 = *(volatile u8 *)(r7 + 4);
    r12 = *(volatile u8 *)(r7 + 3);
    r11 = *(volatile u16 *)r7;
    r10 = *(volatile u8 *)(r7 + 2);
    *(volatile u32 *)(sp + 16) = r8;
    r8 = *(volatile u32 *)(sp + 40);
    r15 = r7 + 24;
    *(volatile u32 *)(sp + 12) = r8;
    r8 = *(volatile u32 *)(sp + 56);
    r14 = r7 + 8;
    *(volatile u32 *)(sp + 8) = r8;
    r8 = *(volatile u32 *)(sp + 52);
    *(volatile u32 *)(sp + 4) = r8;
    r8 = *(volatile u32 *)(sp + 48);
    *(volatile u32 *)sp = r8;
    fn_sub_403790e0();
    if ((s32)r2 >= (s32)r10) goto block_403a35ee;
    r5 = r4;
    r2 = r10;
block_403a35ee: ;
    r4 = r4 + 1;
    r7 = r7 + 48;
    goto block_403a350b;
block_403a35f6: ;
    r10 = *(volatile u8 *)(r6 + 7);
    r8 = 4;
    if ((r10 & r8) == 0) goto block_403a363e;
    r10 = *(volatile u8 *)(r6 + 2);
    r8 = *(volatile u32 *)(sp + 48);
    if (r10 != r8) goto block_403a363e;
    r10 = *(volatile u16 *)r6;
    r8 = *(volatile u32 *)(sp + 52);
    if (r10 != r8) goto block_403a363e;
    r10 = *(volatile u8 *)(r6 + 3);
    r8 = *(volatile u32 *)(sp + 56);
    if (r10 != r8) goto block_403a363e;
    r2 = r6 + 8;
    r14 = *(volatile u32 *)(sp + 44);
    r13 = *(volatile u32 *)(sp + 40);
    r12 = *(volatile u8 *)(r6 + 5);
    r11 = r6 + 24;
    r10 = r2;
    *(volatile u32 *)(sp + 60) = r11;
    fn_sub_403880dc();
    if (r10 == 0) goto block_403a363e;
    r14 = *(volatile u32 *)(sp + 44);
    r13 = *(volatile u32 *)(sp + 40);
    r12 = *(volatile u8 *)(r6 + 4);
    r11 = *(volatile u32 *)(sp + 60);
    r10 = r2;
    fn_sub_403880dc();
    *(volatile u8 *)(r6 + 44) = r10;
block_403a363e: ;
    r9 = r7 + 1;
    r7 = (r9 >> 0) & 0xffu;
    r6 = r6 + 48;
    goto block_403a353b;
block_403a3649: ;
    r5 = -1;
    goto block_403a3585;
}

/* 0x403a2f0c  sub_403a2f0c */
void fn_sub_403a2f0c(void)
{
    frame_allocate(0x1b0);
    r15 = r6 | r6;
    r6 = literal_40374428;  /* 0x3fcc68c8 */
    r8 = 0x18c;
    r11 = r2 | r2;
    r2 = sp + r8;
    memory_barrier();
    r8 = *(volatile u32 *)r6;
    r12 = r3;
    memory_barrier();
    *(volatile u32 *)r2 = r8;
    r8 = 204;
    r8 = sp + r8;
    *(volatile u32 *)(sp + 8) = r8;
    r8 = sp + 16;
    *(volatile u32 *)(sp + 4) = r8;
    r13 = r4;
    r14 = r5;
    *(volatile u32 *)sp = r7;
    r10 = 8;
    fn_sub_403a2f54();
    memory_barrier();
    r9 = *(volatile u32 *)r2;
    memory_barrier();
    r8 = *(volatile u32 *)r6;
    if (r9 == r8) goto block_403a2f50;
    fn___stack_chk_fail();
block_403a2f50: ;
    return;
}

/* 0x403a3374  sub_403a3374 */
void fn_sub_403a3374(void)
{
    frame_allocate(48);
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    r7 = sp + 12;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    fn_xPortInIsrContext();
    r9 = literal_403757e4;  /* 0x3fcc9a70 */
    r8 = r10;
    r10 = *(volatile u32 *)r9;
    if (r8 == 0) goto block_403a33b0;
    r8 = 0;
    r12 = sp + 8;
    r11 = 0;
    *(volatile u32 *)(sp + 8) = r8;
    fn_vTaskGenericNotifyGiveFromISR();
block_403a339d: ;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_403a33be;
    fn___stack_chk_fail();
block_403a33b0: ;
    r14 = 0;
    r13 = 2;
    r12 = 0;
    r11 = 0;
    fn_xTaskGenericNotify();
    goto block_403a339d;
block_403a33be: ;
    return;
}

/* 0x403a3650  sub_403a3650 */
void fn_sub_403a3650(void)
{
    frame_allocate(32);
    fn_sub_403a3ce4();
    r10 = literal_40374a64;  /* 0x3fcb84a8 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r10 = 1;
    fn_sub_403a3fc4();
    r10 = literal_40374a64;  /* 0x3fcb84a8 */
    fn_vPortExitCritical();
    r10 = literal_4037473c;  /* 0x3fcb8490 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r8 = literal_403749f8;  /* 0x3fcc93b2 */
    r9 = 1;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    fn_app_403a13e0_sub_403a13e0();
    r8 = literal_403747bc;  /* 0x3fcd020c */
    r9 = 0;
    r10 = literal_4037473c;  /* 0x3fcb8490 */
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    fn_vPortExitCritical();
    return;
}

/* 0x403a369c  sub_403a369c */
void fn_sub_403a369c(void)
{
    frame_allocate(32);
    r10 = r2 | r2;
    fn_device_service_reset_generation();
    r6 = literal_40374774;  /* 0x3fcd028c */
    r7 = r2 | r2;
    r8 = *(volatile u32 *)r6;
    if (r8 != 0) goto block_403a36c3;
    r8 = literal_40374824;  /* 0x3fcd0294 */
    memory_barrier();
    r2 = *(volatile u32 *)r8;
    r2 = r2 - r7;
    r2 = count_leading_zeroes(r2);
    r2 = r2 >> 5;
block_403a36c1: ;
    return;
block_403a36c3: ;
    fn_sub_403a414c();
    r2 = r10 | r10;
    if (r10 == 0) goto block_403a36e2;
    r8 = literal_40374824;  /* 0x3fcd0294 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r7 == r8) goto block_403a36c1;
    r10 = *(volatile u32 *)r6;
    r13 = 0;
    r12 = 0;
    r11 = 0;
    fn_xQueueGenericSend();
block_403a36e2: ;
    r2 = 0;
    goto block_403a36c1;
}

/* 0x403a36e8  sub_403a36e8 */
void fn_sub_403a36e8(void)
{
    frame_allocate(64);
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    *(volatile u32 *)r6 = r3;
    memory_barrier();
    *(volatile u32 *)(sp + 28) = r8;
    *(volatile u16 *)r7 = r4;
    if (r2 < 6) goto block_403a3706;
    goto block_403a3794;
block_403a3706: ;
    r8 = literal_403746a8;  /* 0x3fcd0cba */
    r14 = r4;
    r2 = r8 + r2;
    r11 = *(volatile u8 *)r2;
    r13 = r3;
    r12 = 1;
    r11 = (r11 >> 0) & 0xfu;
    r10 = 9;
    fn_sub_40379dc8();
    if (r10 == 0) goto block_403a3734;
block_403a371e: ;
    r2 = 1;
block_403a3721: ;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 28);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_403a3799;
    fn___stack_chk_fail();
block_403a3734: ;
    r8 = literal_40374748;  /* 0x3fccdc50 */
    r8 = *(volatile u8 *)(r8 + 2);
    if (r8 == 0) goto block_403a3794;
    r11 = *(volatile u8 *)r2;
    r14 = r4;
    r13 = r3;
    r12 = 1;
    r11 = (r11 >> 0) & 0xfu;
    r10 = 9;
    fn_sub_40379e88();
    r8 = r10;
    if (r10 == 0) goto block_403a3794;
    r9 = *(volatile u8 *)(r10 + 37);
    if (r9 == 0) goto block_403a3794;
    r12 = 64;
    r12 = unsigned_min(r4, r12);
    r11 = r3;
    r10 = r5;
    *(volatile u16 *)(sp + 26) = r12;
    *(volatile u32 *)(sp + 12) = r8;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    r2 = sp + 26;
    r10 = *(volatile u32 *)(sp + 12);
    r12 = r2;
    r11 = r5;
    fn_sub_40379dec();
    if (r10 == 1) goto block_403a371e;
    r2 = *(volatile u16 *)(sp + 26);
    if (r2 != r4) goto block_403a378f;
    r12 = r2;
    r11 = r3;
    r10 = r5;
    r8 = literal_403747f4;  /* rom_memcmp */
    invoke(r8);
    if (r10 == 0) goto block_403a3794;
block_403a378f: ;
    *(volatile u32 *)r6 = r5;
    *(volatile u16 *)r7 = r2;
block_403a3794: ;
    r2 = 0;
    goto block_403a3721;
block_403a3799: ;
    return;
}

/* 0x403a379c  sub_403a379c */
void fn_sub_403a379c(void)
{
    frame_allocate(48);
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    r11 = r2;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r2 = r3;
    r3 = sp + 5;
    memory_barrier();
    *(volatile u32 *)(sp + 12) = r8;
    r12 = 7;
    r10 = r3;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    fn_get_403a1f94();
    r11 = *(volatile u8 *)(r3 + 2);
    r7 = sp + 12;
    r9 = (r11 >> 0) & 0x7fu;
    r8 = r9 - 1;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 >= 6) goto block_403a3809;
    r8 = *(volatile u8 *)(r3 + 3);
    r8 = (r8 >> 0) & 0x3u;
    if (r8 != 1) goto block_403a37e8;
    r11 = sign_extend(r11, 7);
    r12 = r10 + 14;
    if ((s32)r11 < 0) r12 = r10;
    r9 = r9 * 2u + r12;
    r9 = *(volatile u16 *)r9;
    if (r9 == 0) goto block_403a3809;
block_403a37e8: ;
    r6 = 1;
    if (r8 == 0) r6 = r8;
    r5 = -128;
block_403a37f0: ;
    if (r2 == 0) goto block_403a381c;
    r11 = r3;
    r10 = 0;
    fn_usbd_ep_open();
block_403a37f9: ;
    r8 = *(volatile u8 *)(r3 + 2);
    r8 = r8 ^ r5;
    *(volatile u8 *)(r3 + 2) = r8;
    r8 = r6 + 1;
    r6 = 1;
    if (r8 != 2) goto block_403a37f0;
block_403a3809: ;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_403a3827;
    fn___stack_chk_fail();
block_403a381c: ;
    r11 = *(volatile u8 *)(r3 + 2);
    r10 = 0;
    fn_usbd_ep_close();
    goto block_403a37f9;
block_403a3827: ;
    return;
}

/* 0x403a3c90  sub_403a3c90 */
void fn_sub_403a3c90(void)
{
    frame_allocate(32);
    fn_xPortInIsrContext();
    r10 = literal_40374a64;  /* 0x3fcb84a8 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r10 = r2 | r2;
    fn_sub_40377270();
    r2 = r10;
    if (r10 == 0) goto block_403a3cd6;
    r8 = *(volatile u8 *)(r10 + 11);
    if (r8 == 0) goto block_403a3cb3;
    r8 = r8 - 1;
    *(volatile u8 *)(r10 + 11) = r8;
block_403a3cb3: ;
    r8 = *(volatile u8 *)(r2 + 7);
    r9 = *(volatile u8 *)(r2 + 13);
    r8 = r8 + 1;
    *(volatile u8 *)(r2 + 7) = r8;
    if (r9 == 0) goto block_403a3cd6;
    r7 = *(volatile u8 *)(r2 + 6);
    r10 = r2 + 6;
    r7 = r7 - r8;
    r7 = (r7 >> 0) & 0xffu;
    fn_leaf_40388124_select_count();
    if (r7 >= r10) goto block_403a3cd6;
    r8 = 0;
    *(volatile u8 *)(r2 + 13) = r8;
block_403a3cd6: ;
    fn_xPortInIsrContext();
    r10 = literal_40374a64;  /* 0x3fcb84a8 */
    fn_vPortExitCritical();
    return;
}

/* 0x403a3ce4  sub_403a3ce4 */
void fn_sub_403a3ce4(void)
{
    frame_allocate(32);
    fn_xPortInIsrContext();
    r10 = literal_40374a64;  /* 0x3fcb84a8 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r8 = literal_4037466c;  /* 0x3fcd0768 */
    r10 = 0;
    r13 = 2;
    r14 = 2;
    r12 = 12;
    loop_remaining = r12; do {
        r9 = *(volatile u8 *)r8;
        if (r9 == 0) goto block_403a3d50;
        r15 = *(volatile u8 *)(r8 + 8);
        r11 = *(volatile u8 *)(r8 + 7);
        r9 = *(volatile u8 *)(r8 + 9);
        r11 = r15 + r11;
        r7 = r11 - r9;
        *(volatile u8 *)(r8 + 9) = r15;
        r15 = *(volatile u8 *)(r8 + 12);
        *(volatile u8 *)(r8 + 7) = r7;
        if (r15 == 0) goto block_403a3d25;
        *(volatile u8 *)(r8 + 12) = r14;
        *(volatile u8 *)(r8 + 16) = r10;
    block_403a3d25: ;
        r15 = *(volatile u8 *)(r8 + 6);
        *(volatile u8 *)(r8 + 17) = r10;
        r9 = r9 + r15;
        r9 = r9 - r11;
        r11 = *(volatile u8 *)(r8 + 12);
        r9 = (r9 >> 0) & 0xffu;
        if (r11 == 0) r11 = r13;
        r9 = r9 < r11;
        r9 = r9 - 1;
        r9 = -r9;
        *(volatile u8 *)(r8 + 13) = r9;
        *(volatile u8 *)(r8 + 14) = r10;
        *(volatile u8 *)(r8 + 15) = r10;
        *(volatile u8 *)(r8 + 11) = r10;
        *(volatile u8 *)(r8 + 4) = r10;
    block_403a3d50: ;
        r8 = r8 + 32;
    } while (--loop_remaining != 0);
block_403a3d53: ;
    fn_xPortInIsrContext();
    r10 = literal_40374a64;  /* 0x3fcb84a8 */
    fn_vPortExitCritical();
    return;
}

/* 0x403a3d60  sub_403a3d60 */
void fn_sub_403a3d60(void)
{
    frame_allocate(48);
    fn_xPortInIsrContext();
    r10 = literal_40374a64;  /* 0x3fcb84a8 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r10 = r2;
    fn_sub_40377270();
    r7 = r2;
    r2 = r10;
    if (r10 == 0) goto block_403a3df3;
    r8 = *(volatile u8 *)(r10 + 4);
    if (r8 != 0) goto block_403a3df3;
    r8 = *(volatile u8 *)(r10 + 13);
    if (r8 != 0) goto block_403a3df3;
    r8 = *(volatile u8 *)(r10 + 5);
    if (r8 != 0) goto block_403a3df3;
    r10 = r7;
    fn_app_403771d0_endpoint_enabled();
    if (r10 != 0) goto block_403a3df3;
    if ((r7 & (1u << 3)) != 0) goto block_403a3df3;
    r6 = *(volatile u16 *)(r2 + 2);
    r9 = 62;
    r8 = r6 - 1;
    r8 = (r8 >> 0) & 0xffffu;
    r11 = (r7 >> 0) & 0xfu;
    if (r9 < r8) goto block_403a3dca;
    r8 = literal_403749ec;  /* 0x3fcd0208 */
    r8 = *(volatile u8 *)r8;
    if (r8 == 1) goto block_403a3dca;
    r8 = literal_40375838;  /* 0x3fcd0b6a */
    r9 = 64;
    memory_barrier();
    r8 = *(volatile u16 *)r8;
    r8 = (r8 >> 0) & 0xffffu;
    set_right_shift(r11);
    r8 = (s32)r8 >> shift_amount;
    r8 = (r8 >> 0) & 0x1u;
    if (r8 == 0) r6 = r9;
block_403a3dca: ;
    r12 = r6;
    r10 = 0;
    *(volatile u32 *)(sp + 12) = r11;
    fn_dwc2_update_idle_out_mps();
    r11 = *(volatile u32 *)(sp + 12);
    r8 = literal_4037583c;  /* 0x3fcbb6c8 */
    r11 = r11 << 6;
    r12 = r11 + r8;
    r13 = 64;
    if (r6 == 0) goto block_403a3de4;
    r13 = unsigned_min(r6, r13);
block_403a3de4: ;
    r11 = r7;
    r10 = 0;
    fn_usb_device_read();
    r10 = (s32)r10 >> 31;
    r10 = r10 + 1;
    *(volatile u8 *)(r2 + 4) = r10;
block_403a3df3: ;
    fn_xPortInIsrContext();
    r10 = literal_40374a64;  /* 0x3fcb84a8 */
    fn_vPortExitCritical();
    return;
}

/* 0x403a3fc4  sub_403a3fc4 */
void fn_sub_403a3fc4(void)
{
    frame_allocate(32);
    r9 = literal_4037466c;  /* 0x3fcd0768 */
    r7 = r2;
    r10 = 0;
    r8 = 12;
    loop_remaining = r8; do {
        *(volatile u8 *)(r9 + 5) = r10;
        r9 = r9 + 32;
    } while (--loop_remaining != 0);
block_403a3fda: ;
    r8 = literal_40375848;  /* 0x3fcd029c */
    r3 = literal_40375844;  /* 0x3fcd02a0 */
    r6 = *(volatile u8 *)r8;
    r4 = 0;
    r2 = 0;
    r5 = r3;
block_403a3fe9: ;
    if (r6 != r4) goto block_403a3ff4;
    r8 = literal_40375848;  /* 0x3fcd029c */
    *(volatile u8 *)r8 = r2;
    return;
block_403a3ff4: ;
    if (r7 != 0) goto block_403a4001;
    r10 = *(volatile u8 *)(r3 + 8);
    sp = sp | sp;
    fn_sub_40377270();
    if (r10 != 0) goto block_403a4023;
block_403a4001: ;
    r8 = *(volatile u8 *)(r3 + 11);
    if (r8 != 0) goto block_403a4018;
    r8 = literal_4037492c;  /* 0x3fcd0760 */
    r9 = literal_4037492c;  /* 0x3fcd0760 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
block_403a4018: ;
    r4 = r4 + 1;
    r4 = (r4 >> 0) & 0xffu;
    r3 = r3 + 76;
    goto block_403a3fe9;
block_403a4023: ;
    r8 = *(volatile u8 *)(r10 + 5);
    r8 = r8 + 1;
    *(volatile u8 *)(r10 + 5) = r8;
    if (r2 == r4) goto block_403a4041;
    r10 = r2 * 8u + r2;
    r10 = r10 * 2u + r2;
    r12 = 76;
    r11 = r3;
    r10 = r10 * 4u + r5;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
block_403a4041: ;
    r2 = r2 + 1;
    r2 = (r2 >> 0) & 0xffu;
    goto block_403a4018;
}

/* 0x403a2f54  sub_403a2f54 */
void fn_sub_403a2f54(void)
{
    frame_allocate(64);
    r9 = r3 | r3;
    *(volatile u32 *)(sp + 4) = r9;
    r9 = literal_40374428;  /* 0x3fcc68c8 */
    r8 = r5 | r5;
    memory_barrier();
    r9 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    r8 = (r8 >> 0) & 0xffu;
    r11 = *(volatile u32 *)(sp + 4);
    memory_barrier();
    *(volatile u32 *)(sp + 28) = r9;
    r13 = sp + 27;
    r9 = 0;
    r12 = r8;
    r10 = r2;
    *(volatile u32 *)(sp + 8) = r4;
    *(volatile u32 *)(sp + 12) = r6;
    r3 = *(volatile u32 *)(sp + 64);
    r5 = *(volatile u32 *)(sp + 68);
    r4 = *(volatile u32 *)(sp + 72);
    *(volatile u8 *)(sp + 27) = r9;
    *(volatile u32 *)sp = r8;
    fn_sub_403772f8();
    r6 = r10;
    if (r10 != -1) goto block_403a2f9a;
    goto block_403a302e;
block_403a2f9a: ;
    r11 = *(volatile u32 *)(sp + 8);
    r12 = 8;
    r10 = r5;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    r8 = 8;
    if (r7 == 0) goto block_403a2fba;
    r8 = 172;
    if (r8 >= r3) goto block_403a2fb3;
    goto block_403a3041;
block_403a2fb3: ;
    r12 = r3;
    if (r3 != 0) goto block_403a3044;
block_403a2fb8: ;
    r8 = r3 + 8;
block_403a2fba: ;
    *(volatile u32 *)(sp + 8) = r8;
    fn_esp_timer_get_time();
    r8 = *(volatile u32 *)(sp + 8);
    r9 = -1;
    r9 = (r9 >> 16) & 0xffffu;
    r7 = unsigned_min(r8, r9);
    r8 = *(volatile u8 *)(sp + 27);
    r11 = r10;
    r10 = r4;
    *(volatile u32 *)(sp + 8) = r8;
    fn_leaf_40387fd0_write_le32();
    r8 = *(volatile u32 *)(sp + 4);
    r9 = 1;
    *(volatile u8 *)(r4 + 6) = r8;
    r8 = *(volatile u32 *)sp;
    r3 = (r7 >> 0) & 0xffffu;
    *(volatile u8 *)(r4 + 8) = r8;
    r8 = *(volatile u32 *)(sp + 12);
    *(volatile u8 *)(r4 + 4) = r9;
    r9 = 0;
    *(volatile u8 *)(r4 + 7) = r9;
    *(volatile u8 *)(r4 + 9) = r8;
    r9 = r3 >> 8;
    r8 = *(volatile u32 *)(sp + 8);
    *(volatile u8 *)(r4 + 5) = r2;
    *(volatile u8 *)(r4 + 10) = r7;
    *(volatile u8 *)(r4 + 11) = r9;
    if (r8 == 0) goto block_403a3004;
    r3 = unsigned_min(r8, r3);
block_403a3004: ;
    r7 = 180;
    r7 = unsigned_min(r3, r7);
    if (r3 == 0) goto block_403a3018;
    r12 = r7;
    r11 = r5;
    r10 = r4 + 12;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
block_403a3018: ;
    r14 = r7 + 12;
    r11 = 1;
    r14 = (r14 >> 0) & 0xffffu;
    r13 = r4;
    r12 = 22;
    set_left_shift(r6);
    r11 = r11 << shift_amount;
    r10 = r2;
    fn_app_4037cc38_submit_if_accepted();
block_403a302e: ;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 28);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_403a3051;
    fn___stack_chk_fail();
block_403a3041: ;
    r12 = 172;
block_403a3044: ;
    r11 = r7;
    r10 = r5 + 8;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    goto block_403a2fb8;
block_403a3051: ;
    return;
}

/* 0x403a31b8  sub_403a31b8 */
void fn_sub_403a31b8(void)
{
    frame_allocate(48);
    r10 = r3 | r3;
    *(volatile u32 *)(sp + 12) = r7;
    fn_sub_4037ac10();
    r7 = r2;
    r8 = 0;
    if (r10 != -1) goto block_403a31ce;
    goto block_403a3287;
block_403a31ce: ;
    r9 = 1;
    set_left_shift(r10);
    r9 = r9 << shift_amount;
    *(volatile u32 *)(r2 + 4) = r9;
    r9 = 15;
    *(volatile u8 *)(r2 + 1) = r9;
    *(volatile u8 *)r2 = r3;
    r11 = *(volatile u32 *)(sp + 12);
    r2 = r2 + 8;
    r10 = r2;
    *(volatile u32 *)(sp + 8) = r8;
    fn_leaf_40387fd0_write_le32();
    r8 = *(volatile u32 *)(sp + 8);
    *(volatile u8 *)(r7 + 12) = r6;
    *(volatile u8 *)(r7 + 15) = r8;
    r8 = 8;
    *(volatile u8 *)(r7 + 13) = r3;
    *(volatile u8 *)(r7 + 14) = r5;
    *(volatile u16 *)(r7 + 2) = r8;
    r9 = r4 + 42;
    r6 = 0;
block_403a3203: ;
    r8 = *(volatile u8 *)r4;
    if (r6 >= r8) goto block_403a3285;
    r8 = r6 - 40;
    if (r8 == 0) goto block_403a3285;
    r11 = *(volatile u16 *)r9;
    r8 = 0;
    goto block_403a321d;
block_403a3217: ;
    r8 = r8 + 1;
    r8 = (r8 >> 0) & 0xffu;
block_403a321d: ;
    r10 = r8 * 2u + r4;
    r10 = *(volatile u16 *)(r10 + 42);
    if (r10 != r11) goto block_403a3217;
    if (r8 < r6) goto block_403a327b;
    r13 = 0;
    r12 = r5 | r5;
    r10 = r3;
    *(volatile u32 *)(sp + 12) = r9;
    *(volatile u32 *)(sp + 8) = r11;
    fn_sub_403772f8();
    r9 = *(volatile u32 *)(sp + 12);
    r14 = 1;
    if (r10 == -1) goto block_403a327b;
    r8 = *(volatile u32 *)(r7 + 4);
    set_left_shift(r10);
    r10 = r14 << shift_amount;
    r8 = r8 | r10;
    r10 = *(volatile u8 *)(r7 + 15);
    *(volatile u32 *)(r7 + 4) = r8;
    r12 = 39;
    r8 = *(volatile u16 *)(r7 + 2);
    if (r12 < r10) goto block_403a3278;
    r10 = r2 + r8;
    *(volatile u8 *)r10 = r3;
    r11 = *(volatile u32 *)(sp + 8);
    r10 = r8 + 1;
    r10 = r2 + r10;
    *(volatile u8 *)r10 = r11;
    r11 = r11 >> 8;
    *(volatile u8 *)(r10 + 1) = r11;
    r10 = *(volatile u8 *)(r7 + 15);
    r8 = r8 + 3;
    r10 = r10 + 1;
    *(volatile u8 *)(r7 + 15) = r10;
    r8 = (r8 >> 0) & 0xffffu;
block_403a3278: ;
    *(volatile u16 *)(r7 + 2) = r8;
block_403a327b: ;
    r6 = r6 + 1;
    r6 = (r6 >> 0) & 0xffu;
    r9 = r9 + 2;
    goto block_403a3203;
block_403a3285: ;
    r8 = 1;
block_403a3287: ;
    r2 = r8;
    return;
}

/* 0x403a32b0  sub_403a32b0 */
void fn_sub_403a32b0(void)
{
    frame_allocate(80);
    r8 = *(volatile u32 *)(sp + 80);
    *(volatile u32 *)(sp + 24) = r7;
    *(volatile u32 *)(sp + 12) = r8;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    r3 = (r3 >> 0) & 0xffu;
    memory_barrier();
    r10 = *(volatile u32 *)r8;
    r5 = (r5 >> 0) & 0xffffu;
    memory_barrier();
    *(volatile u32 *)(sp + 44) = r10;
    r7 = sp + 43;
    r10 = 0;
    *(volatile u8 *)(sp + 43) = r10;
    *(volatile u8 *)r2 = r10;
    r13 = r7;
    r12 = 1;
    r11 = r5;
    r10 = r3;
    *(volatile u32 *)(sp + 20) = r6;
    r6 = *(volatile u16 *)(sp + 84);
    *(volatile u32 *)(sp + 16) = r4;
    fn_sub_403772f8();
    if (r10 == -1) goto block_403a335d;
    r4 = 1;
    set_left_shift(r10);
    r11 = r4 << shift_amount;
    r10 = r3;
    *(volatile u32 *)(sp + 28) = r11;
    fn_app_403a318c_sub_403a318c();
    if (r10 == 0) goto block_403a335d;
    r11 = *(volatile u32 *)(sp + 28);
    r12 = *(volatile u8 *)(sp + 43);
    *(volatile u32 *)(r2 + 4) = r11;
    r11 = *(volatile u32 *)(sp + 24);
    r10 = r2 + 10;
    *(volatile u32 *)(sp + 28) = r12;
    fn_leaf_40387fd0_write_le32();
    r8 = *(volatile u32 *)(sp + 16);
    *(volatile u8 *)(r2 + 16) = r5;
    *(volatile u8 *)(r2 + 14) = r8;
    r8 = *(volatile u32 *)(sp + 20);
    r5 = r5 >> 8;
    r10 = r6 >> 8;
    r12 = *(volatile u32 *)(sp + 28);
    *(volatile u8 *)(r2 + 15) = r3;
    *(volatile u8 *)(r2 + 17) = r5;
    *(volatile u8 *)(r2 + 18) = r4;
    *(volatile u8 *)(r2 + 19) = r8;
    *(volatile u8 *)(r2 + 20) = r6;
    *(volatile u8 *)(r2 + 21) = r10;
    if (r12 == 0) goto block_403a3339;
    r6 = unsigned_min(r12, r6);
block_403a3339: ;
    r7 = 64;
    r7 = unsigned_min(r6, r7);
    if (r6 == 0) goto block_403a3351;
    r8 = *(volatile u32 *)(sp + 12);
    if (r8 == 0) goto block_403a3351;
    r12 = r7;
    r11 = r8;
    r10 = r2 + 22;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
block_403a3351: ;
    r7 = r7 + 12;
    r9 = 1;
    *(volatile u16 *)(r2 + 8) = r7;
    *(volatile u8 *)r2 = r9;
block_403a335d: ;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 44);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_403a3371;
    fn___stack_chk_fail();
block_403a3371: ;
    return;
}

/* 0x403a404c  sub_403a404c */
void fn_sub_403a404c(void)
{
    frame_allocate(144);
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    r7 = r6 | r6;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r9 = literal_4037584c;  /* 0x3fcc9094 */
    memory_barrier();
    *(volatile u32 *)(sp + 108) = r8;
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    r8 = literal_40375850;  /* 0x3fcd027c */
    *(volatile u32 *)(sp + 12) = r3;
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r6 = sp + 108;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_403a40b6;
    r10 = 0;
    fn_usbd_ep0_sync_active();
    if (r10 == 0) goto block_403a40b6;
    r11 = *(volatile u32 *)(sp + 12);
    r10 = r2;
    r13 = r7;
    r12 = r5;
    r8 = literal_40375854;  /* sub_4203dc64 */
    invoke(r8);
    r2 = r10;
block_403a4095: ;
    r9 = literal_4037584c;  /* 0x3fcc9094 */
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r6;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_403a40b3;
    goto block_403a4147;
block_403a40b3: ;
    fn___stack_chk_fail();
block_403a40b6: ;
    r8 = literal_4037470c;  /* 0x3fcd01f4 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_403a4132;
    r8 = literal_4037477c;  /* 0x3fcd0ad8 */
    r8 = *(volatile u32 *)r8;
    if (r8 == 0) goto block_403a4132;
    r3 = sp + 24;
    r12 = 84;
    r11 = 0;
    r10 = r3;
    r8 = literal_403744bc;  /* rom_memset */
    invoke(r8);
    fn_esp_timer_get_time();
    r11 = *(volatile u32 *)(sp + 12);
    *(volatile u32 *)r3 = r10;
    *(volatile u32 *)(r3 + 4) = r5;
    *(volatile u8 *)(r3 + 15) = r2;
    r12 = r4;
    r10 = sp + 41;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    if (r7 != -1) goto block_403a413f;
block_403a40f6: ;
    r10 = r7 + 1;
    r9 = 1;
    r5 = literal_40374800;  /* 0x3fcd01f0 */
    if (r10 == 0) r9 = r10;
    r9 = r9 + r4;
    *(volatile u8 *)(r3 + 10) = r9;
    r12 = 3;
    r11 = 1;
    r10 = r5;
    fn___atomic_fetch_add_4();
    r11 = 20;
    r10 = r3;
    fn_device_enqueue_outbound();
    r2 = r10;
    if (r10 != 0) goto block_403a4095;
    r12 = 3;
    r11 = 1;
    r10 = r5;
    fn___atomic_fetch_sub_4();
    r9 = literal_4037492c;  /* 0x3fcd0760 */
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
block_403a4132: ;
    if (r7 == -1) goto block_403a413a;
    r10 = r7;
    fn_sub_40379c70();
block_403a413a: ;
    r2 = 0;
    goto block_403a4095;
block_403a413f: ;
    r9 = r3 + r4;
    *(volatile u8 *)(r9 + 17) = r7;
    goto block_403a40f6;
block_403a4147: ;
    return;
}

/* 0x403a3054  sub_403a3054 */
void fn_sub_403a3054(void)
{
    frame_allocate(0x100);
    r8 = 204;
    r8 = r8 + 16;
    r7 = r8 + sp;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    r10 = (r2 >> 0) & 0xffu;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r12 = (r6 >> 0) & 0xffffu;
    memory_barrier();
    *(volatile u32 *)r7 = r9;
    r9 = literal_403757e4;  /* 0x3fcc9a70 */
    r9 = *(volatile u32 *)r9;
    if (r9 != 0) goto block_403a3098;
block_403a307b: ;
    r10 = r3;
    fn_sub_403773c0();
    r2 = 0;
block_403a3082: ;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_403a3095;
    goto block_403a3189;
block_403a3095: ;
    fn___stack_chk_fail();
block_403a3098: ;
    *(volatile u32 *)(sp + 12) = r12;
    *(volatile u32 *)(sp + 8) = r5;
    fn_app_403772c8_sub_403772c8();
    r6 = sp - 32;
    r9 = 0;
    *(volatile u8 *)(r6 + 55) = r9;
    r5 = literal_403757e8;  /* 0x3fcb7638 */
    r11 = *(volatile u32 *)(sp + 8);
    r12 = *(volatile u32 *)(sp + 12);
    r2 = r10;
    if (r10 != 0) goto block_403a3109;
    r9 = 128;
    r12 = unsigned_min(r12, r9);
    *(volatile u16 *)(r6 + 58) = r12;
    *(volatile u8 *)(r6 + 57) = r10;
    *(volatile u8 *)(r6 + 56) = r4;
    r10 = sp + 28;
    *(volatile u32 *)(sp + 8) = r12;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    fn_xPortInIsrContext();
    r11 = -1;
    r10 = r5;
    fn_xPortEnterCriticalTimeout();
    r12 = *(volatile u32 *)(sp + 8);
    r2 = sp + 24;
    r12 = r12 + 4;
    r10 = literal_403757ec;  /* 0x3fcb7608 */
    r14 = sp + 23;
    r13 = 1;
    r12 = (r12 >> 0) & 0xffffu;
    r11 = r2;
block_403a30ec: ;
    fn_sub_403784a8();
    r2 = r10;
    fn_xPortInIsrContext();
    r10 = r5;
    fn_vPortExitCritical();
    r8 = *(volatile u8 *)(r6 + 55);
    if (r8 == 0) goto block_403a3103;
    r10 = r3;
    fn_sub_403773c0();
block_403a3103: ;
    if (r2 != 0) goto block_403a3082;
    goto block_403a307b;
block_403a3109: ;
    if (r10 != 2) goto block_403a3146;
    r2 = 192;
    r2 = unsigned_min(r12, r2);
    r12 = r2 | r2;
    *(volatile u8 *)(r6 + 57) = r9;
    *(volatile u8 *)(r6 + 56) = r4;
    *(volatile u16 *)(r6 + 58) = r2;
    r10 = sp + 28;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    fn_xPortInIsrContext();
    r11 = -1;
    r10 = r5;
    fn_xPortEnterCriticalTimeout();
    r4 = sp + 24;
    r12 = r2 + 4;
    r10 = literal_403757f0;  /* 0x3fcb7620 */
    r14 = 0;
    r13 = 0;
    r12 = (r12 >> 0) & 0xffffu;
    r11 = r4;
    goto block_403a30ec;
block_403a3146: ;
    r10 = 76;
    r12 = unsigned_min(r12, r10);
    *(volatile u8 *)(r6 + 56) = r4;
    r4 = sp + 24;
    *(volatile u16 *)(r6 + 58) = r12;
    *(volatile u8 *)(r6 + 57) = r9;
    r10 = r4 + 4;
    *(volatile u32 *)(sp + 8) = r12;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    fn_xPortInIsrContext();
    r11 = -1;
    r10 = r5;
    fn_xPortEnterCriticalTimeout();
    r12 = *(volatile u32 *)(sp + 8);
    r10 = literal_403757ec;  /* 0x3fcb7608 */
    r2 = (r2 >> 0) & 0xffffu;
    r12 = r12 + 4;
    r2 = r2 * 2u + r2;
    r14 = 0;
    r13 = 0;
    r12 = (r12 >> 0) & 0xffffu;
    r11 = r4;
    r10 = r2 * 4u + r10;
    goto block_403a30ec;
block_403a3189: ;
    return;
}

/* 0x403a3e00  sub_403a3e00 */
void fn_sub_403a3e00(void)
{
    frame_allocate(144);
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    memory_barrier();
    *(volatile u32 *)(sp + 108) = r8;
    r8 = literal_40375840;  /* 0x3fcd0298 */
    r10 = *(volatile u32 *)r8;
    if (r10 == 0) goto block_403a3e20;
    r11 = -1;
    fn_xQueueSemaphoreTake();
block_403a3e20: ;
    r10 = literal_40374a64;  /* 0x3fcb84a8 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r10 = r2 | r2;
    fn_sub_40377270();
    r5 = r10;
    r3 = 0;
    if (r10 != 0) goto block_403a3e71;
block_403a3e35: ;
    r7 = 1;
    r6 = 0;
block_403a3e39: ;
    r10 = literal_40374a64;  /* 0x3fcb84a8 */
    fn_vPortExitCritical();
    if (r6 == 0) goto block_403a3f91;
    if (r7 != 0) goto block_403a3f55;
    r9 = literal_4037492c;  /* 0x3fcd0760 */
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    goto block_403a3e20;
block_403a3e5a: ;
    r9 = literal_40375844;  /* 0x3fcd02a0 */
    r8 = r3 * 8u + r3;
    r8 = r8 * 2u + r3;
    r8 = r8 * 4u + r9;
    r10 = *(volatile u8 *)(r8 + 8);
    if (r10 == r2) goto block_403a3e96;
    r3 = r3 + 1;
    r3 = (r3 >> 0) & 0xffu;
block_403a3e71: ;
    r8 = *(volatile u8 *)(r5 + 5);
    if (r8 == 0) goto block_403a3e35;
    r8 = *(volatile u8 *)(r5 + 13);
    if (r8 != 0) goto block_403a3e35;
    r10 = r2;
    fn_app_403771d0_endpoint_enabled();
    r7 = r10;
    if (r10 != 0) goto block_403a3e35;
    r8 = literal_40375848;  /* 0x3fcd029c */
    r8 = *(volatile u8 *)r8;
    if (r3 < r8) goto block_403a3e5a;
    goto block_403a3e35;
block_403a3e96: ;
    r14 = r3 * 8u + r3;
    r4 = *(volatile u8 *)(r8 + 10);
    r14 = r14 * 2u + r3;
    r10 = 64;
    r6 = r14 << 2;
    if (r10 < r4) goto block_403a3eed;
    r12 = 84;
    r11 = 0;
    r10 = sp + 24;
    *(volatile u32 *)(sp + 12) = r8;
    r8 = literal_403744bc;  /* rom_memset */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 12);
    r11 = r6 + 12;
    r10 = *(volatile u32 *)r8;
    r12 = *(volatile u8 *)(r8 + 10);
    *(volatile u32 *)(sp + 24) = r10;
    r10 = *(volatile u32 *)(r8 + 4);
    *(volatile u8 *)(sp + 32) = r2;
    *(volatile u32 *)(sp + 28) = r10;
    r10 = *(volatile u8 *)(r8 + 9);
    r8 = *(volatile u8 *)(r8 + 11);
    *(volatile u8 *)(sp + 33) = r10;
    *(volatile u8 *)(sp + 36) = r8;
    r8 = literal_40375844;  /* 0x3fcd02a0 */
    r10 = 1;
    *(volatile u8 *)(sp + 35) = r10;
    r11 = r8 + r11;
    r10 = sp + 41;
    *(volatile u8 *)(sp + 34) = r12;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
block_403a3eed: ;
    r8 = literal_40375848;  /* 0x3fcd029c */
    r10 = literal_40375844;  /* 0x3fcd02a0 */
    r8 = *(volatile u8 *)r8;
    r11 = r6 + 76;
    r3 = r8 - r3;
    r3 = r3 - 1;
    r12 = r3 * 8u + r3;
    r12 = r12 * 2u + r3;
    r11 = r10 + r11;
    r12 = r12 << 2;
    r10 = r10 + r6;
    *(volatile u32 *)(sp + 12) = r8;
    r8 = literal_403748a4;  /* rom_memmove */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 12);
    r9 = literal_40375848;  /* 0x3fcd029c */
    r8 = r8 - 1;
    *(volatile u8 *)r9 = r8;
    r8 = *(volatile u8 *)(r5 + 5);
    r6 = 1;
    r8 = r8 - 1;
    *(volatile u8 *)(r5 + 5) = r8;
    r8 = 64;
    if (r8 >= r4) goto block_403a3f2f;
    goto block_403a3e39;
block_403a3f2f: ;
    r8 = *(volatile u8 *)(r5 + 6);
    r10 = *(volatile u8 *)(r5 + 7);
    r8 = r8 + 1;
    *(volatile u8 *)(r5 + 6) = r8;
    r8 = r8 - r10;
    r10 = r5 + 6;
    r7 = (r8 >> 0) & 0xffu;
    fn_leaf_40388124_select_count();
    r8 = r7 < r10;
    r8 = r8 - 1;
    r8 = -r8;
    *(volatile u8 *)(r5 + 13) = r8;
    r7 = 1;
    goto block_403a3e39;
block_403a3f55: ;
    r8 = literal_4037477c;  /* 0x3fcd0ad8 */
    r7 = sp + 24;
    r8 = *(volatile u32 *)r8;
    if (r8 != 0) goto block_403a3f6f;
block_403a3f61: ;
    r8 = *(volatile u8 *)(r7 + 12);
    if (r8 == 0) goto block_403a3f7f;
block_403a3f67: ;
    r10 = r2;
    fn_sub_403a3c90();
    goto block_403a3e20;
block_403a3f6f: ;
    r11 = 0;
    r10 = r7;
    fn_device_enqueue_outbound();
    if (r10 != 0) goto block_403a3e20;
    goto block_403a3f61;
block_403a3f7f: ;
    r9 = literal_4037492c;  /* 0x3fcd0760 */
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    goto block_403a3f67;
block_403a3f91: ;
    r8 = literal_40375840;  /* 0x3fcd0298 */
    r10 = *(volatile u32 *)r8;
    if (r10 == 0) goto block_403a3fa4;
    r13 = 0;
    r12 = 0;
    r11 = 0;
    fn_xQueueGenericSend();
block_403a3fa4: ;
    r10 = r2 | r2;
    fn_sub_403a3d60();
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 108);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_403a3fbf;
    fn___stack_chk_fail();
block_403a3fbf: ;
    return;
}
