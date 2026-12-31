#include "registers.h"

/* 0x403788b0  sub_403788b0 */
void fn_sub_403788b0(void)
{
    frame_allocate(32);
    r8 = literal_403746d8;  /* 0x3fccf500 */
    memory_barrier();
    r9 = *(volatile u8 *)r8;
    if ((r9 & (1u << 0)) == 0) goto block_403788ca;
    memory_barrier();
    r2 = *(volatile u8 *)r8;
    r2 = (r2 >> 3) & 0x1u;
block_403788c8: ;
    return;
block_403788ca: ;
    r10 = literal_403747c4;  /* 0x3fcb7670 */
    fn_leaf_4039a500_any_group_1();
    r2 = r10 | r10;
    if (r10 != 0) goto block_403788c8;
    r10 = literal_403747c4;  /* 0x3fcb7670 */
    fn_leaf_4039a520_any_group_5();
    r2 = r10 | r10;
    goto block_403788c8;
}

/* 0x403785c0  sub_403785c0 */
void fn_sub_403785c0(void)
{
    frame_allocate(32);
    r8 = *(volatile u32 *)(r2 + 116);
    r9 = 171;
    r11 = r3;
    if (r9 < r8) goto block_403785ef;
    r10 = literal_403746e4;  /* 0x3fcb7598 */
    r9 = *(volatile u8 *)r2;
    r12 = 172;
    r9 = r9 * 4u + r10;
    r10 = *(volatile u32 *)r9;
    r9 = 0x380;
    r12 = r12 - r8;
    r10 = r10 + r9;
    r12 = unsigned_min(r12, r4);
    r10 = r10 + r8;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
block_403785ef: ;
    r8 = *(volatile u32 *)(r2 + 116);
    r8 = r8 + r4;
    *(volatile u32 *)(r2 + 116) = r8;
    return;
}

/* 0x40378860  sub_40378860 */
void fn_sub_40378860(void)
{
    frame_allocate(32);
    r8 = literal_403747c0;  /* 0x3fccbafc */
    r7 = r3;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r3 = literal_40374700;  /* 0x3fcb7668 */
    r6 = r2;
    if (r8 != 0) goto block_40378886;
block_40378874: ;
    r4 = 0;
    r5 = 0;
    memory_barrier();
    *(volatile u32 *)(r3 + 0x3f0) = r4;
    memory_barrier();
    *(volatile u32 *)(r3 + 0x3f4) = r5;
block_40378884: ;
    return;
block_40378886: ;
    r10 = literal_403747c4;  /* 0x3fcb7670 */
    fn_leaf_4039a500_any_group_1();
    if (r10 == 0) goto block_40378874;
    memory_barrier();
    r8 = *(volatile u32 *)(r3 + 0x3f0);
    memory_barrier();
    r9 = *(volatile u32 *)(r3 + 0x3f4);
    r8 = r8 | r9;
    if (r8 != 0) goto block_40378884;
    memory_barrier();
    *(volatile u32 *)(r3 + 0x3f0) = r2;
    memory_barrier();
    *(volatile u32 *)(r3 + 0x3f4) = r7;
    goto block_40378884;
}

/* 0x4037890c  sub_4037890c */
void fn_sub_4037890c(void)
{
    frame_allocate(32);
    r10 = r2 | r2;
    r11 = r3 | r3;
    fn_sub_40378860();
    fn_sub_403788e4();
    r6 = r2;
    r8 = literal_40374700;  /* 0x3fcb7668 */
    r7 = r3;
    r2 = r10;
    if (r10 != 0) goto block_40378938;
    r9 = literal_403747c0;  /* 0x3fccbafc */
    memory_barrier();
    r9 = *(volatile u32 *)r9;
    if (r9 == 0) goto block_40378938;
block_40378930: ;
    r8 = r8 + 0x300;
    r2 = *(volatile u8 *)(r8 + 120);
block_40378936: ;
    return;
block_40378938: ;
    memory_barrier();
    *(volatile u32 *)(r8 + 0x3e8) = r6;
    memory_barrier();
    *(volatile u32 *)(r8 + 0x3ec) = r7;
    if (r2 != 0) goto block_40378936;
    goto block_40378930;
}

/* 0x40378c64  sub_40378c64 */
void fn_sub_40378c64(void)
{
    frame_allocate(48);
    r11 = 128;
    r11 = r2 | r11;
    r10 = 0;
    *(volatile u32 *)(sp + 12) = r11;
    fn_dwc2_cancel_in();
    r8 = literal_403746ec;  /* 0x03004048 */
    r11 = *(volatile u32 *)(sp + 12);
    r2 = r2 + r8;
    r2 = r2 << 5;
    r8 = 0x7d0;
    loop_remaining = r8; do {
        memory_barrier();
        r9 = *(volatile u32 *)r2;
        if ((s32)r9 >= 0) goto block_40378c8d;
    } while (--loop_remaining != 0);
block_40378c8d: ;
    r10 = 0;
    fn_dwc2_in_fifo_cancel();
    r8 = 3;
    memory_barrier();
    *(volatile u32 *)(r2 + 8) = r8;
    return;
}

/* 0x40378ca0  sub_40378ca0 */
void fn_sub_40378ca0(void)
{
    frame_allocate(32);
    memory_barrier();
    r8 = *(volatile u8 *)(r2 + 5);
    r7 = r4 | r4;
    r8 = (r8 >> 0) & 0xffu;
    r9 = 0;
    if (r8 == 0) goto block_40378d3c;
    r12 = 70;
    r11 = 0;
    r10 = r3;
    r4 = *(volatile u8 *)r2;
    memory_barrier();
    r6 = *(volatile u8 *)(r2 + 6);
    r8 = literal_403744bc;  /* rom_memset */
    invoke(r8);
    r8 = 4;
    *(volatile u8 *)r3 = r8;
    *(volatile u8 *)(r3 + 1) = r4;
    *(volatile u8 *)(r3 + 2) = r6;
    if (r7 == 0) goto block_40378d01;
    r8 = literal_40374710;  /* 0x3fcc9a58 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_40378d01;
    r8 = literal_4037470c;  /* 0x3fcd01f4 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_40378d01;
    if (r4 == 0) goto block_40378d43;
    r10 = r4;
    fn_sub_40378c64();
block_40378cfc: ;
    r10 = r2;
    fn_sub_40377864();
block_40378d01: ;
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)(r2 + 5) = r8;
    memory_barrier();
    r9 = *(volatile u8 *)(r2 + 6);
    r11 = *(volatile u8 *)r2;
    r9 = r9 + 1;
    memory_barrier();
    *(volatile u8 *)(r2 + 6) = r9;
    r9 = literal_403747dc;  /* 0x3fcc8c53 */
    *(volatile u8 *)(r2 + 93) = r8;
    memory_barrier();
    r10 = *(volatile u8 *)r9;
    *(volatile u8 *)(r2 + 94) = r8;
    r8 = 1;
    set_left_shift(r11);
    r8 = r8 << shift_amount;
    r8 = r8 | r10;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    r9 = 1;
block_40378d3c: ;
    r2 = r9;
    return;
block_40378d43: ;
    r8 = literal_403747d8;  /* 0x60080900 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if ((s32)r8 >= 0) goto block_40378cfc;
    r10 = 0;
    fn_dwc2_abort_ep0_in();
    goto block_40378cfc;
}

/* 0x40377f68  sub_40377f68 */
void fn_sub_40377f68(void)
{
    frame_allocate(32);
    sp = sp | sp;
    fn_esp_timer_get_time();
    r7 = r10;
    r6 = r11;
block_40377f75: ;
    r8 = literal_40374754;  /* 0x3fcd00e2 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_40377f91;
    r8 = literal_40374758;  /* 0x3fcd00e1 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_40377fae;
block_40377f91: ;
    sp = sp | sp;
    fn_esp_timer_get_time();
    r9 = r11 - r6;
    if (r10 >= r7) goto block_40377f9f;
    r9 = r9 - 1;
block_40377f9f: ;
    r8 = r10 - r7;
    if ((s32)r9 >= 1) goto block_40377fae;
    if (r9 != 0) goto block_40377f75;
    r9 = 0x3e7;
    if (r9 >= r8) goto block_40377f75;
block_40377fae: ;
    return;
}

/* 0x4037828c  sub_4037828c */
void fn_sub_4037828c(void)
{
    frame_allocate(32);
    r2 = (r2 >> 0) & 0xffu;
    r3 = (r3 >> 0) & 0xffu;
    r5 = (r5 >> 0) & 0xffffu;
    r8 = 8;
    if (r2 != 16) goto block_403782a0;
    r8 = 6;
block_403782a0: ;
    if ((s32)r5 < (s32)r8) goto block_403782bf;
    r10 = literal_4037473c;  /* 0x3fcb8490 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    if (r2 != 16) goto block_403782c1;
    r13 = 1;
    r12 = r5;
    r11 = r4;
    r10 = r3;
    fn_sub_40377fb0();
block_403782b9: ;
    r10 = literal_4037473c;  /* 0x3fcb8490 */
    fn_vPortExitCritical();
block_403782bf: ;
    return;
block_403782c1: ;
    r5 = *(volatile u8 *)r4;
    r10 = r5 | r5;
    fn_sub_403771fc();
    r8 = literal_403746b8;  /* 0x3fcc953a */
    r9 = literal_403746bc;  /* 0x3fcc9538 */
    r5 = (r5 >> 0) & 0xfu;
    r11 = *(volatile u8 *)(r4 + 5);
    r8 = r8 + r5;
    r12 = *(volatile u16 *)r9;
    *(volatile u8 *)r8 = r11;
    r8 = 1;
    set_left_shift(r5);
    r8 = r8 << shift_amount;
    r8 = r8 | r12;
    *(volatile u16 *)r9 = r8;
    if (r10 == -1) goto block_403782f2;
    fn_sub_40377614();
block_403782f2: ;
    r8 = literal_403746cc;  /* 0x3fcc9518 */
    r10 = 255;
    r8 = r8 + r5;
    r9 = *(volatile u8 *)r8;
    if (r9 == r10) goto block_40378305;
    r9 = r9 + 1;
    *(volatile u8 *)r8 = r9;
block_40378305: ;
    fn_esp_timer_get_time();
    r8 = literal_4037475c;  /* 0x3fcc9498 */
    r5 = r5 * 8u + r8;
    *(volatile u32 *)r5 = r10;
    *(volatile u32 *)(r5 + 4) = r11;
    goto block_403782b9;
}

/* 0x403784a8  sub_403784a8 */
void fn_sub_403784a8(void)
{
    frame_allocate(32);
    r10 = *(volatile u32 *)r2;
    r11 = r3;
    r12 = r4;
    if (r10 == 0) goto block_403784f8;
    r8 = *(volatile u16 *)(r2 + 4);
    if (r8 < r4) goto block_403784f8;
    r13 = *(volatile u16 *)(r2 + 10);
    r9 = *(volatile u16 *)(r2 + 6);
    if (r9 != r13) goto block_403784d1;
    if (r5 == 0) goto block_403784f4;
    r9 = r9 - 1;
    *(volatile u16 *)(r2 + 10) = r9;
    if (r6 == 0) goto block_403784d1;
    r9 = 1;
    *(volatile u8 *)r6 = r9;
block_403784d1: ;
    r6 = *(volatile u16 *)(r2 + 8);
    r5 = 1;
    r8 = multiply_u16(r6, r8);
    r6 = r6 + 1;
    r10 = r10 + r8;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    r8 = *(volatile u16 *)(r2 + 6);
    r6 = r6 % r8;
    r8 = *(volatile u16 *)(r2 + 10);
    *(volatile u16 *)(r2 + 8) = r6;
    r8 = r8 + 1;
    *(volatile u16 *)(r2 + 10) = r8;
block_403784f4: ;
    r2 = r5;
    return;
block_403784f8: ;
    r5 = 0;
    goto block_403784f4;
}

/* 0x4037839c  sub_4037839c */
void fn_sub_4037839c(void)
{
    frame_allocate(144);
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    *(volatile u32 *)(sp + 8) = r2;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    *(volatile u32 *)(sp + 12) = r3;
    memory_barrier();
    *(volatile u32 *)(sp + 108) = r8;
    r8 = literal_40374774;  /* 0x3fcd028c */
    r8 = *(volatile u32 *)r8;
    if (r8 == 0) goto block_40378476;
    r5 = literal_40374784;  /* 0x0000c350 */
    r7 = 0;
    r2 = 0;
    r8 = 0;
block_403783c4: ;
    r6 = literal_40374778;  /* 0x3fcd0290 */
    r9 = *(volatile u32 *)(sp + 8);
    memory_barrier();
    r4 = *(volatile u32 *)r6;
    r3 = r4 + 1;
    if (r9 >= r3) goto block_403783d6;
    goto block_40378476;
block_403783d6: ;
    if (r8 == r3) goto block_403783e5;
    fn_esp_timer_get_time();
    r7 = r10 + r5;
    r2 = r11;
    if (r7 >= r5) goto block_403783e5;
    r2 = r11 + 1;
block_403783e5: ;
    fn_sub_403a414c();
    if (r10 == 0) goto block_40378476;
    r8 = *(volatile u32 *)(sp + 12);
    if (r8 == 0) goto block_4037843a;
block_403783f0: ;
    fn_link_low_priority_queue_empty();
    r8 = 1;
    r10 = r10 ^ r8;
    r10 = (r10 >> 0) & 0xffu;
block_403783fb: ;
    memory_barrier();
    r8 = *(volatile u32 *)r6;
    if (r4 != r8) goto block_40378418;
    if (r10 != 0) goto block_40378464;
block_40378406: ;
    r13 = 0;
    r12 = 0;
    r11 = 0;
    r10 = 53;
    fn_link_send_wait100();
    memory_barrier();
    *(volatile u32 *)r6 = r3;
block_40378418: ;
    r8 = literal_40374774;  /* 0x3fcd028c */
    r13 = 0;
    r10 = *(volatile u32 *)r8;
    r12 = 0;
    r11 = 0;
    fn_xQueueGenericSend();
    memory_barrier();
    r8 = *(volatile u32 *)r6;
    if (r8 >= r3) goto block_40378435;
    r10 = 1;
    fn_vTaskDelay();
block_40378435: ;
    r8 = r3;
    goto block_403783c4;
block_4037843a: ;
    r8 = literal_4037477c;  /* 0x3fcd0ad8 */
    r10 = *(volatile u32 *)r8;
    if (r10 == 0) goto block_40378454;
    r11 = sp + 24;
    r12 = 0;
    fn_xQueuePeek();
    if (r10 != 1) goto block_40378454;
    r8 = *(volatile u32 *)(sp + 28);
    if (r8 < r3) goto block_4037845f;
block_40378454: ;
    r8 = literal_40374780;  /* 0x3fcb84a4 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r8 >= r3) goto block_403783f0;
block_4037845f: ;
    r10 = 1;
    goto block_403783fb;
block_40378464: ;
    fn_esp_timer_get_time();
    if ((s32)r11 < (s32)r2) goto block_40378418;
    if (r2 != r11) goto block_40378406;
    if (r10 >= r7) goto block_40378406;
    goto block_40378418;
block_40378476: ;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 108);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4037848a;
    fn___stack_chk_fail();
block_4037848a: ;
    return;
}

/* 0x40378500  sub_40378500 */
void fn_sub_40378500(void)
{
    frame_allocate(48);
    r8 = *(volatile u8 *)(sp + 48);
    *(volatile u32 *)sp = r8;
    r8 = *(volatile u8 *)(sp + 56);
    *(volatile u32 *)(sp + 4) = r8;
    r8 = r2 + 0x200;
    r8 = *(volatile u8 *)(r8 + 160);
    if (r8 >= r3) goto block_40378519;
    goto block_403785ba;
block_40378519: ;
    r10 = 7;
    if (r10 >= r8) goto block_40378521;
    goto block_403785ba;
block_40378521: ;
    r11 = r8 * 2u + r8;
    r10 = 64;
    r11 = r11 * 8u - r11;
    r5 = unsigned_min(r5, r10);
    r11 = r11 * 4u + r2;
block_4037852f: ;
    if (r3 < r8) goto block_4037859c;
    r10 = r3 * 2u + r3;
    r10 = r10 * 8u - r10;
    r11 = r4;
    r12 = r5;
    r10 = r10 * 4u + r2;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    r10 = r3 + r3;
    r8 = r10 + r3;
    r8 = r8 * 8u - r8;
    r8 = r8 * 4u + r2;
    r11 = 0;
    r9 = *(volatile u32 *)sp;
    *(volatile u8 *)(r8 + 67) = r11;
    r11 = *(volatile u32 *)(sp + 52);
    *(volatile u8 *)(r8 + 68) = r9;
    *(volatile u32 *)(r8 + 72) = r11;
    r9 = *(volatile u32 *)(sp + 4);
    r11 = *(volatile u32 *)(sp + 60);
    *(volatile u8 *)(r8 + 64) = r5;
    *(volatile u8 *)(r8 + 65) = r6;
    *(volatile u8 *)(r8 + 66) = r7;
    *(volatile u8 *)(r8 + 76) = r9;
    *(volatile u32 *)(r8 + 80) = r11;
    r8 = *(volatile u32 *)(sp + 64);
    if ((s32)r8 >= 0) goto block_4037857f;
    r8 = -1;
    r8 = (r8 >> 16) & 0xffffu;
    *(volatile u32 *)(sp + 64) = r8;
block_4037857f: ;
    r8 = r10 + r3;
    r9 = *(volatile u32 *)(sp + 64);
    r8 = r8 * 8u - r8;
    r8 = r8 * 4u + r2;
    *(volatile u16 *)(r8 + 78) = r9;
    r9 = r2 + 0x200;
    r8 = *(volatile u8 *)(r9 + 160);
    r2 = 1;
    r8 = r8 + 1;
    *(volatile u8 *)(r9 + 160) = r8;
block_4037859a: ;
    return;
block_4037859c: ;
    r11 = r11 - 84;
    r10 = r11 + 84;
    r12 = 84;
    *(volatile u32 *)(sp + 12) = r8;
    *(volatile u32 *)(sp + 8) = r11;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 12);
    r11 = *(volatile u32 *)(sp + 8);
    r8 = r8 - 1;
    r8 = (r8 >> 0) & 0xffu;
    goto block_4037852f;
block_403785ba: ;
    r2 = 0;
    goto block_4037859a;
}

/* 0x403786d8  sub_403786d8 */
void fn_sub_403786d8(void)
{
    frame_allocate(32);
    r10 = 0;
    fn_usb_device_is_configured();
    r7 = r10 | r10;
    fn_xPortInIsrContext();
    r10 = literal_40374724;  /* 0x3fcb849c */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r10 = literal_40374728;  /* 0x3fcd0238 */
    r12 = literal_4037472c;  /* 0x3fcd0239 */
    r13 = literal_40374730;  /* 0x3fcd023a */
    r11 = 0;
    r2 = 0;
    r14 = 9;
block_403786ff: ;
    memory_barrier();
    r8 = *(volatile u8 *)r10;
    r8 = (r8 >> 0) & 0xffu;
    if (r11 < r8) goto block_40378716;
    fn_xPortInIsrContext();
    r10 = literal_40374724;  /* 0x3fcb849c */
    fn_vPortExitCritical();
    return;
block_40378716: ;
    memory_barrier();
    r8 = *(volatile u8 *)r12;
    r8 = r11 + r8;
    r8 = (r8 >> 0) & 0x7u;
    r8 = r8 * 8u + r13;
    r15 = *(volatile u8 *)r8;
    r9 = *(volatile u8 *)(r8 + 1);
    r15 = (r15 >> 0) & 0x1fu;
    if (r9 != r14) goto block_40378744;
    if (r15 != 0) goto block_4037873c;
    if (r7 == 0) goto block_4037873c;
    r8 = literal_403747b0;  /* 0x3fcd0230 */
    r8 = *(volatile u32 *)r8;
block_40378739: ;
    r2 = r2 | r8;
block_4037873c: ;
    r11 = r11 + 1;
    r11 = (r11 >> 0) & 0xffu;
    goto block_403786ff;
block_40378744: ;
    if (r9 != 1) goto block_40378770;
    if (r15 != 2) goto block_4037873c;
    r15 = *(volatile u8 *)(r8 + 2);
    if (r15 != 0) goto block_4037873c;
    r15 = *(volatile u8 *)(r8 + 4);
    r8 = (r15 >> 7) & 0x1u;
    r8 = r8 << 4;
    r15 = (r15 >> 0) & 0xfu;
    r8 = r8 | r15;
    set_left_shift(r8);
    r8 = r9 << shift_amount;
    r9 = literal_403747b0;  /* 0x3fcd0230 */
    r9 = *(volatile u32 *)r9;
    r8 = r8 & r9;
    goto block_40378739;
block_40378770: ;
    if (r15 != 1) goto block_4037873c;
    r9 = r9 - 11;
    if (r9 != 0) goto block_4037873c;
    r9 = literal_403747b0;  /* 0x3fcd0230 */
    r9 = *(volatile u32 *)r9;
block_4037877e: ;
    if (r9 == 0) goto block_4037873c;
    r15 = -r9;
    r6 = literal_403747b4;  /* 0x3fcd0210 */
    r15 = r15 & r9;
    r15 = count_leading_zeroes(r15);
    r15 = r6 - r15;
    r5 = *(volatile u8 *)(r15 + 31);
    r6 = *(volatile u8 *)(r8 + 4);
    r15 = -r9;
    if (r5 != r6) goto block_403787a2;
    r15 = r15 & r9;
    r2 = r2 | r15;
block_403787a2: ;
    r15 = r9 - 1;
    r9 = r9 & r15;
    goto block_4037877e;
}

/* 0x403787bc  sub_403787bc */
void fn_sub_403787bc(void)
{
    frame_allocate(48);
    r8 = literal_40374654;  /* 0x3fcd0234 */
    memory_barrier();
    r7 = *(volatile u32 *)r8;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r7 = r7 & r2;
    r7 = r7 ^ r2;
    r9 = r9 | r7;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
block_403787da: ;
    if (r7 != 0) goto block_403787de;
    return;
block_403787de: ;
    r6 = -r7;
    r6 = r6 & r7;
    r6 = count_leading_zeroes(r6);
    r6 = r6 - 31;
    r6 = -r6;
    r2 = (r6 >> 0) & 0xfu;
    if ((r6 & (1u << 4)) == 0) goto block_40378833;
    r11 = 128;
    r11 = r2 | r11;
    r10 = r11 | r11;
    *(volatile u32 *)(sp + 12) = r11;
    fn_sub_403a1970();
    r10 = r2;
    fn_invoke_403787ac();
    r8 = literal_403746ec;  /* 0x03004048 */
    r11 = *(volatile u32 *)(sp + 12);
    r2 = r2 + r8;
    r2 = r2 << 5;
    memory_barrier();
    r8 = *(volatile u32 *)r2;
    if ((r8 & (1u << 21)) == 0) goto block_40378856;
    r10 = 0;
    fn_usb_device_clear_stall();
block_4037881d: ;
    r11 = 1;
    r10 = literal_403747bc;  /* 0x3fcd020c */
    r12 = 0;
    set_left_shift(r6);
    r11 = r11 << shift_amount;
    fn___atomic_fetch_or_4();
    goto block_40378856;
block_40378833: ;
    r8 = literal_403746f4;  /* 0x03004058 */
    r10 = 3;
    r2 = r2 + r8;
    r2 = r2 << 5;
    memory_barrier();
    r9 = *(volatile u32 *)r2;
    r8 = literal_403747b8;  /* 0x27dfffff */
    r10 = r10 << 27;
    r8 = r9 & r8;
    r8 = r8 | r10;
    memory_barrier();
    *(volatile u32 *)r2 = r8;
    if ((r9 & (1u << 21)) != 0) goto block_4037881d;
block_40378856: ;
    r8 = r7 - 1;
    r7 = r7 & r8;
    goto block_403787da;
}

/* 0x403789d8  sub_403789d8 */
void fn_sub_403789d8(void)
{
    frame_allocate(48);
    r7 = r3 | r3;
    if (r2 < 6) goto block_403789e4;
    goto block_40378ad1;
block_403789e4: ;
    r8 = literal_40374668;  /* 0x3fcb84f8 */
    r8 = r8 + r2;
    r4 = *(volatile u8 *)r8;
    r4 = sign_extend(r4, 7);
    if (r4 < 6) goto block_403789f6;
    goto block_40378ad1;
block_403789f6: ;
    r2 = r4 << 5;
    r6 = literal_40374664;  /* 0x3fcd1c90 */
    r3 = r2 + r4;
    r3 = r3 << 5;
    r3 = r6 + r3;
    memory_barrier();
    r8 = *(volatile u8 *)(r3 + 78);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_40378ad1;
    memory_barrier();
    r8 = *(volatile u8 *)(r3 + 80);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_40378ad1;
    r8 = *(volatile u32 *)(r3 + 24);
    r9 = *(volatile u32 *)(r3 + 28);
    r5 = r3 + 24;
    r8 = r8 | r9;
    if (r8 == 0) goto block_40378a4d;
    fn_esp_timer_get_time();
    r8 = *(volatile u32 *)(r3 + 28);
    if ((s32)r11 >= (s32)r8) goto block_40378a33;
    goto block_40378ad1;
block_40378a33: ;
    if (r8 != r11) goto block_40378a3e;
    r8 = *(volatile u32 *)(r3 + 24);
    if (r10 >= r8) goto block_40378a3e;
    goto block_40378ad1;
block_40378a3e: ;
    r8 = r2 + r4;
    r8 = r8 << 5;
    r8 = r6 + r8;
    r9 = 0;
    *(volatile u32 *)(r8 + 24) = r9;
    *(volatile u32 *)(r8 + 28) = r9;
block_40378a4d: ;
    r13 = *(volatile u8 *)(r7 + 64);
    r9 = literal_403747d0;  /* 0x3fcbd0f4 */
    r5 = 64;
    r8 = r4 << 6;
    r8 = r8 + r9;
    r5 = unsigned_min(r13, r5);
    r12 = r5;
    r10 = r8;
    r11 = r7;
    *(volatile u32 *)(sp + 8) = r8;
    *(volatile u32 *)(sp + 12) = r13;
    r2 = r2 + r4;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    r9 = *(volatile u8 *)(r7 + 66);
    r2 = r2 << 5;
    r3 = r6 + r2;
    memory_barrier();
    *(volatile u8 *)(r3 + 70) = r9;
    r9 = *(volatile u8 *)(r7 + 65);
    r13 = *(volatile u32 *)(sp + 12);
    *(volatile u8 *)(r3 + 69) = r9;
    r9 = *(volatile u8 *)(r7 + 68);
    r6 = 0;
    *(volatile u8 *)(r3 + 73) = r9;
    r9 = *(volatile u32 *)(r7 + 72);
    r2 = 1;
    *(volatile u32 *)(r3 + 52) = r9;
    r9 = *(volatile u32 *)(r7 + 80);
    *(volatile u8 *)(r3 + 68) = r5;
    r10 = *(volatile u8 *)(r7 + 76);
    *(volatile u32 *)(r3 + 48) = r9;
    r9 = 1;
    if (r13 == 0) r9 = r13;
    r9 = r9 & r10;
    *(volatile u8 *)(r3 + 71) = r9;
    r9 = *(volatile u8 *)(r7 + 76);
    *(volatile u8 *)(r3 + 72) = r9;
    fn_esp_timer_get_time();
    memory_barrier();
    *(volatile u32 *)r3 = r10;
    memory_barrier();
    *(volatile u32 *)(r3 + 4) = r11;
    r12 = *(volatile u32 *)(sp + 8);
    r11 = *(volatile u8 *)(r3 + 60);
    *(volatile u8 *)(r3 + 81) = r6;
    r13 = r5;
    r10 = 0;
    fn_usb_device_write();
    if ((s32)r10 >= 0) goto block_40378ad3;
    *(volatile u32 *)(r3 + 48) = r6;
block_40378ad1: ;
    r2 = 0;
block_40378ad3: ;
    return;
}

/* 0x40377fb0  sub_40377fb0 */
void fn_sub_40377fb0(void)
{
    frame_allocate(64);
    *(volatile u32 *)(sp + 12) = r4;
    *(volatile u32 *)(sp + 28) = r5;
    r7 = r2;
    if (r4 >= 6) goto block_40377fc1;
    goto block_4037813b;
block_40377fc1: ;
    r8 = 31;
    if (r8 < r4) goto block_40377fc9;
    goto block_4037806c;
block_40377fc9: ;
    r8 = *(volatile u8 *)(r3 + 5);
    if ((r8 & (1u << 0)) != 0) goto block_40377fd2;
    goto block_4037806c;
block_40377fd2: ;
    r8 = 32;
block_40377fd4: ;
    *(volatile u32 *)(sp + 8) = r8;
    r8 = 0;
    *(volatile u32 *)(sp + 16) = r8;
    r9 = *(volatile u32 *)(sp + 12);
    r8 = *(volatile u32 *)(sp + 8);
    if (r8 >= r9) goto block_40377fe8;
    r8 = r3 + r8;
    r8 = *(volatile u8 *)r8;
    *(volatile u32 *)(sp + 16) = r8;
block_40377fe8: ;
    r10 = *(volatile u8 *)r3;
    fn_report_resolve_endpoint();
    *(volatile u32 *)(sp + 20) = r10;
    fn_esp_timer_get_time();
    r8 = *(volatile u8 *)r3;
    r6 = literal_403746b8;  /* 0x3fcc953a */
    r4 = r11;
    r11 = literal_403746bc;  /* 0x3fcc9538 */
    r2 = (r8 >> 0) & 0xfu;
    r13 = *(volatile u16 *)r11;
    r9 = r6 + r2;
    r5 = r10;
    r10 = 1;
    r8 = *(volatile u32 *)(sp + 20);
    *(volatile u8 *)r9 = r7;
    set_left_shift(r2);
    r9 = r10 << shift_amount;
    r9 = r9 | r13;
    r12 = (r8 >> 0) & 0xfu;
    *(volatile u16 *)r11 = r9;
    if (r12 == 0) goto block_40378034;
    if (r2 == r12) goto block_40378034;
    set_left_shift(r12);
    r10 = r10 << shift_amount;
    r13 = r6 + r12;
    r9 = r9 | r10;
    *(volatile u8 *)r13 = r7;
    *(volatile u16 *)r11 = r9;
block_40378034: ;
    r11 = *(volatile u8 *)r3;
    r10 = r11 | r11;
    *(volatile u32 *)(sp + 24) = r11;
    fn_app_4037757c_find_report_by_id();
    r9 = r10 | r10;
    r11 = *(volatile u32 *)(sp + 24);
    r10 = 1;
    if (r9 == -1) goto block_40378071;
    r13 = literal_403746b0;  /* 0x3fcb84b4 */
    r11 = 15;
    loop_remaining = r11; do {
        r12 = r13 + r10;
        memory_barrier();
        r12 = *(volatile u8 *)r12;
        r12 = sign_extend(r12, 7);
        if (r12 != r9) goto block_40378065;
        r12 = r6 + r10;
        *(volatile u8 *)r12 = r7;
    block_40378065: ;
        r10 = r10 + 1;
    } while (--loop_remaining != 0);
block_40378067: ;
    r6 = -1;
    goto block_40378085;
block_4037806c: ;
    r8 = 6;
    goto block_40377fd4;
block_40378071: ;
    r10 = r11 | r11;
    *(volatile u32 *)(sp + 24) = r9;
    fn_sub_403771fc();
    r6 = r10 | r10;
    r9 = -1;
    if (r10 == -1) goto block_40378085;
    goto block_4037813d;
block_40378085: ;
    r11 = literal_403746cc;  /* 0x3fcc9518 */
    r13 = 255;
    r11 = r11 + r2;
    r12 = *(volatile u8 *)r11;
    if (r12 == r13) goto block_40378098;
    r12 = r12 + 1;
    *(volatile u8 *)r11 = r12;
block_40378098: ;
    r11 = literal_4037475c;  /* 0x3fcc9498 */
    r11 = r2 * 8u + r11;
    r8 = *(volatile u32 *)r11;
    r7 = *(volatile u32 *)(r11 + 4);
    *(volatile u32 *)(sp + 24) = r8;
    r8 = *(volatile u32 *)(sp + 28);
    *(volatile u32 *)r11 = r5;
    *(volatile u32 *)(r11 + 4) = r4;
    if (r8 == 0) goto block_403780c2;
    r11 = literal_403746b4;  /* 0x3fcc92fa */
    r12 = 255;
    r8 = r11 + r2;
    r11 = *(volatile u8 *)r8;
    if (r11 == r12) goto block_403780c2;
    r11 = r11 + 1;
    *(volatile u8 *)r8 = r11;
block_403780c2: ;
    r3 = *(volatile u8 *)(r3 + 5);
    if ((r3 & (1u << 2)) != 0) goto block_4037813b;
    if (r9 != -1) goto block_403780ce;
    goto block_4037814c;
block_403780ce: ;
    r10 = r9;
    fn_report_slot_context();
    r6 = r10;
    if (r10 != 0) goto block_40378161;
block_403780d8: ;
    r8 = literal_403746a0;  /* 0x3fcd0ce4 */
    r9 = literal_403746a8;  /* 0x3fcd0cba */
    r8 = *(volatile u32 *)r8;
    r10 = 0;
block_403780e4: ;
    if (r10 == 6) goto block_4037813b;
    if ((s32)r10 >= (s32)r8) goto block_4037813b;
    r11 = r10 + r9;
    r11 = *(volatile u8 *)r11;
    r12 = *(volatile u32 *)(sp + 20);
    if (r11 == r12) goto block_403780f8;
    goto block_40378286;
block_403780f8: ;
    fn_report_slot_context();
    if (r10 == 0) goto block_4037813b;
    memory_barrier();
    r8 = *(volatile u32 *)(r10 + 0x300);
    r9 = 0x328;
    r8 = (r8 >> 0) & 0x3u;
    r8 = r8 + 86;
    r8 = r8 * 8u + r10;
    *(volatile u32 *)(r8 + 88) = r5;
    *(volatile u32 *)(r8 + 92) = r4;
    memory_barrier();
    r8 = *(volatile u32 *)(r10 + 0x300);
    r8 = (r8 >> 0) & 0x3u;
    r8 = r10 + r8;
    r8 = r8 + r9;
    r9 = *(volatile u32 *)(sp + 16);
    *(volatile u8 *)r8 = r9;
    memory_barrier();
    r8 = *(volatile u32 *)(r10 + 0x300);
    *(volatile u32 *)(r10 + 0x330) = r5;
    r8 = r8 + 1;
    *(volatile u32 *)(r10 + 0x334) = r4;
    memory_barrier();
    *(volatile u32 *)(r10 + 0x300) = r8;
block_4037813b: ;
    return;
block_4037813d: ;
    r11 = r7 | r7;
    *(volatile u32 *)(sp + 24) = r9;
    fn_sub_40377614();
    r9 = *(volatile u32 *)(sp + 24);
    goto block_40378085;
block_4037814c: ;
    if (r6 == -1) goto block_403780d8;
    r10 = (r6 >> 0) & 0xffffu;
    r8 = r10 << 5;
    r9 = literal_40374664;  /* 0x3fcd1c90 */
    r8 = r8 + r10;
    r8 = r8 << 5;
    r6 = r8 + r9;
block_40378161: ;
    if ((r3 & (1u << 3)) != 0) goto block_40378167;
    goto block_403780d8;
block_40378167: ;
    r8 = *(volatile u32 *)(sp + 8);
    r9 = *(volatile u32 *)(sp + 12);
    if (r8 < r9) goto block_40378172;
    goto block_403780d8;
block_40378172: ;
    r9 = literal_40374714;  /* 0x3fcc9a61 */
    memory_barrier();
    r9 = *(volatile u8 *)r9;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 0) goto block_403780d8;
    r8 = literal_40374698;  /* 0x3fcc9558 */
    r9 = *(volatile u8 *)(r8 + 24);
    if (r9 == 0) goto block_403780d8;
    r10 = r5;
    r11 = r4;
    fn_sub_40377444();
    if (r10 == 0) goto block_403780d8;
    r3 = *(volatile u8 *)(r6 + 66);
    if (r3 == 0) goto block_40378236;
    r10 = r6 + 0x200;
    r11 = *(volatile u8 *)(r10 + 252);
    if (r11 != 0) goto block_403780d8;
    r10 = *(volatile u8 *)(r10 + 248);
block_403781a6: ;
    if (r10 != 0) goto block_403780d8;
    r2 = *(volatile u32 *)(r6 + 32);
    r11 = 0;
    if (r2 == 0) goto block_403781d9;
    r8 = literal_40374698;  /* 0x3fcc9558 */
    r12 = 0x3e8;
    r10 = *(volatile u32 *)(r8 + 16);
    r11 = *(volatile u32 *)(r8 + 20);
    r13 = 0;
    r8 = literal_40374650;  /* rom___divdi3 */
    invoke(r8);
    r10 = r10 + r2;
    if (r10 >= r2) goto block_403781c8;
    r11 = r11 + 1;
block_403781c8: ;
    r13 = 0x3e8;
block_403781cb: ;
    r12 = r10 | r11;
    if (r12 == 0) goto block_403781d9;
    if ((s32)r4 < (s32)r11) goto block_403781d9;
    if (r11 != r4) goto block_40378251;
    if (r5 >= r10) goto block_40378251;
block_403781d9: ;
    if (r3 == 0) goto block_4037825d;
    r9 = r6 + 0x300;
    r9 = *(volatile u16 *)(r9 + 152);
block_403781e2: ;
    if (r9 == 1) goto block_403781e8;
    goto block_403780d8;
block_403781e8: ;
    r9 = *(volatile u32 *)(r6 + 12);
    r12 = *(volatile u32 *)(r6 + 8);
    if ((s32)r9 < (s32)r7) goto block_403781f7;
    if (r7 != r9) goto block_403781fb;
    r8 = *(volatile u32 *)(sp + 24);
    if (r12 >= r8) goto block_403781fb;
block_403781f7: ;
    r12 = *(volatile u32 *)(sp + 24);
    r9 = r7;
block_403781fb: ;
    r9 = r4 - r9;
    if (r5 >= r12) goto block_40378203;
    r9 = r9 - 1;
block_40378203: ;
    r12 = r5 - r12;
    if ((s32)r9 >= 1) goto block_40378217;
    if (r9 != 0) goto block_403780d8;
    r9 = 15;
    r9 = r9 + 0x2700;
    if (r9 < r12) goto block_40378217;
    goto block_403780d8;
block_40378217: ;
    r9 = r10 | r11;
    if (r9 != 0) goto block_40378266;
    r9 = 0x1f4;
    r10 = r5 + r9;
    r11 = r4;
    if (r10 >= r9) goto block_40378229;
    r11 = r4 + 1;
block_40378229: ;
    r9 = r10 | r11;
    if (r9 == 0) goto block_403780d8;
block_4037822f: ;
    *(volatile u32 *)(r6 + 24) = r10;
    *(volatile u32 *)(r6 + 28) = r11;
    goto block_403780d8;
block_40378236: ;
    memory_barrier();
    r10 = *(volatile u8 *)(r6 + 76);
    r10 = (r10 >> 0) & 0xffu;
    if (r10 != 0) goto block_403780d8;
    r10 = r6 + 0x200;
    memory_barrier();
    r10 = *(volatile u8 *)(r10 + 105);
    r10 = (r10 >> 0) & 0xffu;
    goto block_403781a6;
block_40378251: ;
    r12 = r10 + r13;
    r14 = r12 < r10;
    r11 = r14 + r11;
    r10 = r12;
    goto block_403781cb;
block_4037825d: ;
    r9 = r6 + 0x200;
    r9 = *(volatile u16 *)(r9 + 178);
    goto block_403781e2;
block_40378266: ;
    r9 = r11 - r4;
    if (r10 >= r5) goto block_4037826e;
    r9 = r9 - 1;
block_4037826e: ;
    r12 = r10 - r5;
    if ((s32)r9 < 1) goto block_40378277;
    goto block_403780d8;
block_40378277: ;
    if (r9 != 0) goto block_4037822f;
    r9 = 199;
    if (r9 >= r12) goto block_40378283;
    goto block_403780d8;
block_40378283: ;
    goto block_4037822f;
block_40378286: ;
    r10 = r10 + 1;
    goto block_403780e4;
}

/* 0x40378ad8  sub_40378ad8 */
void fn_sub_40378ad8(void)
{
    frame_allocate(32);
    r12 = *(volatile u8 *)(r2 + 94);
    if (r12 == 0) goto block_40378ae7;
block_40378ae0: ;
    r6 = 255;
block_40378ae3: ;
    r2 = r6;
    return;
block_40378ae7: ;
    memory_barrier();
    r8 = *(volatile u8 *)(r2 + 5);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 1) goto block_40378ae0;
    r11 = *(volatile u8 *)(r2 + 93);
    r7 = *(volatile u8 *)r2;
    if (r11 == 0) goto block_40378ba4;
    r10 = *(volatile u8 *)(r2 + 92);
    if (r7 != 0) r12 = r8;
    r9 = r2 + r10;
    r15 = r2 - 1;
    r13 = *(volatile u8 *)(r9 + 66);
    r14 = *(volatile u16 *)(r2 + 2);
    r6 = r12;
    r15 = -r15;
    r5 = 12;
block_40378b13: ;
    if (r8 >= r11) goto block_40378b30;
    if (r6 == 0) goto block_40378b30;
    r12 = r15 + r9;
    if ((s32)r5 < (s32)r12) goto block_40378b30;
    r12 = *(volatile u8 *)(r9 + 66);
    if (r12 != r14) goto block_40378b30;
    r12 = *(volatile u8 *)(r9 + 79);
    if (r12 != 0) goto block_40378b30;
    r12 = *(volatile u8 *)(r9 + 67);
    r9 = r9 + 1;
    if (r12 != 0) goto block_40378b9a;
block_40378b30: ;
    r9 = 64;
    if (r9 < r14) goto block_40378ae0;
    r9 = multiply_u16(r14, r10);
    r12 = 0x340;
    r9 = r9 + r13;
    if (r12 < r9) goto block_40378ae0;
    r9 = literal_403747d4;  /* 0x4ec4ec4f */
    r15 = r8 + r10;
    r9 = unsigned_high_product(r15, r9);
    r11 = r11 - r8;
    r9 = r9 >> 2;
    r12 = r9 * 2u + r9;
    r9 = r12 * 4u + r9;
    r9 = r15 - r9;
    *(volatile u8 *)(r2 + 92) = r9;
    *(volatile u8 *)(r2 + 93) = r11;
    *(volatile u8 *)(r2 + 98) = r8;
    *(volatile u8 *)(r2 + 97) = r10;
    r8 = r2 + r15;
    r8 = *(volatile u8 *)(r8 + 78);
    r9 = 1;
    r11 = 128;
    *(volatile u8 *)(r2 + 94) = r9;
    *(volatile u8 *)(r2 + 95) = r8;
    r11 = r7 | r11;
    r12 = 0;
    if (r13 == 0) goto block_40378b8a;
    r8 = literal_403746e4;  /* 0x3fcb7598 */
    r10 = multiply_i16(r10, r14);
    r8 = r7 * 4u + r8;
    r12 = *(volatile u32 *)r8;
    r12 = r12 + r10;
block_40378b8a: ;
    r10 = 0;
    fn_usb_device_write();
    if ((s32)r10 >= 0) goto block_40378ae0;
    r8 = 0;
    *(volatile u8 *)(r2 + 94) = r8;
    goto block_40378ae0;
block_40378b9a: ;
    r8 = r8 + 1;
    r13 = r13 + r12;
    r8 = (r8 >> 0) & 0xffu;
    goto block_40378b13;
block_40378ba4: ;
    r8 = *(volatile u8 *)(r2 + 102);
    if (r8 == 0) goto block_40378ae0;
    r9 = *(volatile u8 *)(r2 + 20);
    r8 = 1;
    if (r9 == 0) goto block_40378bb9;
    r9 = *(volatile u16 *)(r2 + 18);
    if (r9 != 0) r8 = r11;
block_40378bb9: ;
    r6 = *(volatile u8 *)(r2 + 103);
    if (r6 != 1) goto block_40378bdf;
    r11 = 128;
    r11 = r7 | r11;
    r10 = 0;
    fn_usb_device_set_stall();
    r11 = r7;
    r10 = 0;
    fn_usb_device_set_stall();
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)(r2 + 5) = r8;
    *(volatile u8 *)(r2 + 121) = r6;
    goto block_40378ae3;
block_40378bdf: ;
    if (r6 == 0) goto block_40378bff;
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)(r2 + 5) = r8;
    r10 = r2;
    fn_sub_40377864();
    if (r7 != 0) goto block_40378bf5;
    fn_ep0_forget_stall();
block_40378bf5: ;
    r8 = 2;
    *(volatile u8 *)(r2 + 121) = r8;
    r6 = 2;
    goto block_40378ae3;
block_40378bff: ;
    if (r8 == 0) goto block_40378c2e;
    r8 = 2;
    r13 = *(volatile u8 *)(r2 + 104);
    r11 = 128;
    memory_barrier();
    *(volatile u8 *)(r2 + 5) = r8;
    r11 = r7 | r11;
    r12 = 0;
    if (r13 == 0) goto block_40378c26;
    r8 = literal_403746e4;  /* 0x3fcb7598 */
    r8 = r7 * 4u + r8;
    r12 = *(volatile u32 *)r8;
    r8 = 0x340;
    r12 = r12 + r8;
block_40378c26: ;
    r10 = 0;
    fn_usb_device_write();
    goto block_40378ae0;
block_40378c2e: ;
    r8 = *(volatile u8 *)(r2 + 96);
    if (r8 == 0) goto block_40378ae0;
    r8 = 2;
    memory_barrier();
    *(volatile u8 *)(r2 + 5) = r8;
    r8 = *(volatile u8 *)(r2 + 111);
    if (r8 != 0) goto block_40378c5a;
    r8 = literal_403746e4;  /* 0x3fcb7598 */
    r13 = 0;
    r8 = r7 * 4u + r8;
    r12 = *(volatile u32 *)r8;
    r8 = 0x340;
    r12 = r12 + r8;
    r11 = r7;
    r10 = 0;
    fn_usb_device_read();
block_40378c5a: ;
    r8 = 1;
    *(volatile u8 *)(r2 + 111) = r8;
    goto block_40378ae0;
}
