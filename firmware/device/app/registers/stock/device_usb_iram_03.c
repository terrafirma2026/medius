#include "registers.h"

/* 0x403853c0  ep0_replay_deferred_setup */
void fn_ep0_replay_deferred_setup(void)
{
    frame_allocate(48);
    r8 = literal_40374c30;  /* 0x3fcd35d4 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_403853d3;
block_403853d1: ;
    return;
block_403853d3: ;
    fn_ep0_runtime_phase_active();
    if (r10 != 0) goto block_403853d1;
    r8 = literal_40374c30;  /* 0x3fcd35d4 */
    r6 = *(volatile u8 *)(r8 + 1);
    r8 = literal_40374c30;  /* 0x3fcd35d4 */
    r9 = *(volatile u8 *)(r8 + 2);
    memory_barrier();
    *(volatile u8 *)r8 = r10;
    r7 = *(volatile u8 *)(r8 + 3);
    *(volatile u32 *)(sp + 12) = r9;
    fn_ep0_get_request_policy();
    r9 = *(volatile u32 *)(sp + 12);
    r8 = (r9 >> 5) & 0x3u;
    if (r8 != 0) goto block_40385421;
    r8 = r7 - 8;
    r8 = (r8 >> 0) & 0xffu;
    r12 = 1;
    r8 = r12 < r8;
    r8 = r8 - 1;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_40385419;
    r11 = r7 - 5;
    if (r11 != 0) r12 = r8;
    if (r12 == 0) goto block_40385421;
block_40385419: ;
    r8 = *(volatile u8 *)(r10 + 6);
    r15 = 0;
    if (r8 == 1) goto block_40385430;
block_40385421: ;
    r8 = (r9 >> 2) & 0x7u;
    r15 = (r9 >> 0) & 0x1fu;
    if (r8 == 0) goto block_40385430;
    r8 = *(volatile u8 *)(r10 + 2);
    if (r8 == 2) goto block_40385442;
block_40385430: ;
    r12 = 0;
    r11 = literal_40374c34;  /* 0x3fcd35d6 */
    r14 = 1;
    r13 = r12;
    r10 = r6;
    fn_ep0_dispatch_live_setup();
    return;
block_40385442: ;
    r8 = *(volatile u8 *)(r10 + 3);
    r9 = (r9 >> 0) & 0x3u;
    r8 = r8 - 1;
    if (r8 == 0) r15 = r9;
    goto block_40385430;
}

/* 0x403882ac  ep0_policy_route_for_length */
void fn_ep0_policy_route_for_length(void)
{
    frame_allocate(32);
    r8 = r2;
    if (r5 != 0) goto block_40388317;
    if (r3 == 0) goto block_403882db;
    if (r3 != 8) goto block_403882bc;
    if (r4 == 0) goto block_4038834e;
block_403882bc: ;
    if (r3 != 10) goto block_4038832c;
    if (r4 != 1) goto block_4038832c;
    r2 = *(volatile u8 *)(r8 + 22);
    if (r2 == 0) goto block_403882d9;
    r9 = 22;
    if (r2 != 3) goto block_403882cf;
    goto block_40388368;
block_403882cf: ;
    r9 = r8 + r9;
    r8 = *(volatile u8 *)r9;
    if (r8 != 4) goto block_4038831f;
block_403882d7: ;
    r2 = 6;
block_403882d9: ;
    return;
block_403882db: ;
    if (r4 == 0) goto block_40388340;
    if (r4 != 1) goto block_403882e4;
    goto block_40388376;
block_403882e4: ;
    r10 = 24;
    r9 = r10;
block_403882e8: ;
    r10 = r8 + r10;
    r10 = *(volatile u8 *)r10;
    if (r10 == 0) goto block_403882f8;
    if (r10 != 3) goto block_403882cf;
block_403882f2: ;
    r10 = *(volatile u8 *)r8;
    if (r10 != 3) goto block_403882cf;
block_403882f8: ;
    r2 = r8 + r6;
    r8 = *(volatile u8 *)r2;
    if (r8 == 4) goto block_403882d7;
    r9 = r8 - 2;
    r9 = (r9 >> 0) & 0xffu;
    r2 = 0;
    if (r9 >= 2) goto block_403882d9;
block_4038830b: ;
    r8 = r8 - 3;
    r9 = 1;
    r2 = 4;
    if (r8 != 0) r2 = r9;
    return;
block_40388317: ;
    r6 = r2 + r6;
    r8 = *(volatile u8 *)r6;
    if (r8 == 4) goto block_403882d7;
block_4038831f: ;
    r9 = r8 - 2;
    r9 = (r9 >> 0) & 0xffu;
    r2 = 0;
    if (r9 < 2) goto block_4038830b;
    return;
block_4038832c: ;
    r2 = 0;
    if (r3 != 8) goto block_403882d9;
block_40388331: ;
    r8 = *(volatile u8 *)(r8 + 13);
    r9 = 0;
    r8 = r8 - 4;
    r2 = 6;
    if (r8 != 0) r2 = r9;
    return;
block_40388340: ;
    r10 = *(volatile u8 *)(r2 + 14);
    if (r10 == 0) goto block_403882f8;
    r9 = 14;
    if (r10 != 3) goto block_403882cf;
    goto block_403882f2;
block_4038834e: ;
    r10 = *(volatile u8 *)(r2 + 17);
    if (r10 == 0) goto block_40388331;
    r9 = 17;
    if (r10 == 3) goto block_4038835c;
    goto block_403882cf;
block_4038835c: ;
    r10 = *(volatile u8 *)r2;
    if (r10 == 3) goto block_40388365;
    goto block_403882cf;
block_40388365: ;
    goto block_40388331;
block_40388368: ;
    r10 = *(volatile u8 *)r8;
    r2 = 0;
    if (r10 == 3) goto block_40388373;
    goto block_403882cf;
block_40388373: ;
    goto block_403882d9;
block_40388376: ;
    r10 = 20;
    r9 = r10;
    goto block_403882e8;
}

/* 0x4038cbfc  dwc2_fifo_priority_eligible */
void fn_dwc2_fifo_priority_eligible(void)
{
    frame_allocate(32);
    r8 = literal_40374fbc;  /* 0x3fcd67a0 */
    r13 = r2;
    r8 = r2 * 2u + r8;
    r14 = *(volatile u16 *)r8;
    r2 = 0;
    set_right_shift(r3);
    r8 = r14 >> shift_amount;
    r9 = (r8 >> 0) & 0x1u;
    if ((r8 & (1u << (r2 & 31u))) == 0) goto block_4038cc83;
    r8 = r13 << 5;
    r10 = literal_40374fc0;  /* 0x3fcc58e8 */
    r8 = r8 - r13;
    r8 = r8 * 8u + r13;
    r8 = r8 * 4u + r10;
    r11 = *(volatile u32 *)(r8 + 20);
    r11 = (r11 >> 15) & 0xfu;
    if (r11 == 0) goto block_4038cc78;
    r7 = literal_40374fc0;  /* 0x3fcc58e8 */
    r10 = r13 << 5;
    r8 = r11 - r9;
    r10 = r10 - r13;
    r15 = r9 + 1;
    r12 = 144;
    r12 = r12 + r7;
    r10 = r10 * 8u + r13;
    r8 = (r8 >> 0) & 0xffu;
    r7 = r11 + 1;
    r15 = sign_extend(r15, 7);
    r10 = r10 * 4u + r12;
    r11 = (r9 >> 0) & 0xffu;
    r12 = r2;
    r8 = r8 + 1;
    if (r7 < r15) goto block_4038cc85;
block_4038cc5a: ;
    loop_remaining = r8; do {
        if (r11 == r3) goto block_4038cc6e;
        r11 = r12 + 1;
        r11 = (r11 >> 0) & 0xffu;
        if ((r14 & (1u << (r9 & 31u))) == 0) goto block_4038cc6e;
        r15 = *(volatile u8 *)r10;
        if (r15 != 0) r12 = r11;
    block_4038cc6e: ;
        r9 = r9 + 1;
        r10 = r10 + 28;
        r11 = (r9 >> 0) & 0xffu;
    } while (--loop_remaining != 0);
block_4038cc76: ;
    r9 = r12 + 1;
block_4038cc78: ;
    r8 = literal_40374fb4;  /* 0x3fcd679c */
    r8 = r8 + r13;
    r12 = *(volatile u8 *)r8;
    r2 = r9 < r12;
block_4038cc83: ;
    return;
block_4038cc85: ;
    r8 = 1;
    goto block_4038cc5a;
}

/* 0x4038ccd8  dwc2_wait_in_nak */
void fn_dwc2_wait_in_nak(void)
{
    frame_allocate(48);
    r8 = literal_40374fcc;  /* 0x3fcd66e0 */
    r9 = r3 << 5;
    r2 = r2 * 8u + r8;
    r8 = *(volatile u32 *)(r2 + 4);
    r11 = 0;
    r9 = r9 + 0x900;
    r10 = sp + 12;
    memory_barrier();
    *(volatile u32 *)r10 = r11;
    r12 = literal_40374f94;  /* 0x00001387 */
    r9 = r9 + r8;
    r11 = 64;
    goto block_4038cd13;
block_4038ccfc: ;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    if ((s32)r8 >= 0) goto block_4038cd1b;
    memory_barrier();
    r8 = *(volatile u32 *)r10;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r10 = r8;
    if (r12 < r8) goto block_4038cd1b;
block_4038cd13: ;
    memory_barrier();
    r8 = *(volatile u32 *)(r9 + 8);
    if ((r8 & r11) == 0) goto block_4038ccfc;
block_4038cd1b: ;
    return;
}

/* 0x4038ce18  dwc2_stop_iso_in */
void fn_dwc2_stop_iso_in(void)
{
    frame_allocate(48);
    r8 = literal_40374fcc;  /* 0x3fcd66e0 */
    r9 = r3 << 5;
    r8 = r2 * 8u + r8;
    r10 = *(volatile u32 *)(r8 + 4);
    r11 = sp + 8;
    r8 = 0;
    r9 = r9 + 0x900;
    memory_barrier();
    *(volatile u32 *)r11 = r8;
    r9 = r9 + r10;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r13 = r2;
    if ((s32)r8 >= 0) goto block_4038ce75;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r14 = literal_40374fdc;  /* 0x48000000 */
    r12 = literal_40374f94;  /* 0x00001387 */
    r8 = r8 | r14;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    goto block_4038ce63;
block_4038ce54: ;
    memory_barrier();
    r8 = *(volatile u32 *)r11;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r11 = r8;
    if (r12 < r8) goto block_4038ce6b;
block_4038ce63: ;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    if ((s32)r8 < 0) goto block_4038ce54;
block_4038ce6b: ;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r2 = 0;
    if ((s32)r8 < 0) goto block_4038ceb1;
block_4038ce75: ;
    r2 = literal_40374fd8;  /* 0x3fcd678c */
    r13 = r13 << 4;
    r8 = 66;
    r2 = r2 + r13;
    memory_barrier();
    *(volatile u32 *)(r9 + 8) = r8;
    r3 = r2 + r3;
    r9 = sp + 12;
    r8 = 0;
    r12 = *(volatile u8 *)r3;
    r11 = literal_40374fe0;  /* 0x00030d40 */
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    goto block_4038cea0;
block_4038ce98: ;
    memory_barrier();
    r8 = *(volatile u32 *)(r10 + 16);
    if ((s32)r8 < 0) goto block_4038ceb3;
block_4038cea0: ;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    if (r11 >= r8) goto block_4038ce98;
block_4038ceaf: ;
    r2 = 1;
block_4038ceb1: ;
    return;
block_4038ceb3: ;
    r8 = r12 << 6;
    r13 = 0;
    r12 = 32;
    memory_barrier();
    *(volatile u32 *)r9 = r13;
    r8 = r8 | r12;
    memory_barrier();
    *(volatile u32 *)(r10 + 16) = r8;
    goto block_4038ced2;
block_4038ceca: ;
    memory_barrier();
    r8 = *(volatile u32 *)(r10 + 16);
    if ((r8 & r12) == 0) goto block_4038ceaf;
block_4038ced2: ;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    if (r11 >= r8) goto block_4038ceca;
    r2 = 1;
    goto block_4038ceb1;
}

/* 0x4038d050  dwc2_test_endpoint_mask */
void fn_dwc2_test_endpoint_mask(void)
{
    frame_allocate(32);
    r2 = (r2 >> 0) & 0xffu;
    r3 = (r3 >> 0) & 0xffu;
    if (r2 != 0) goto block_4038d081;
    r8 = 15;
    r8 = r8 < r3;
    r8 = r8 - 1;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4038d081;
    r8 = literal_40374ff8;  /* 0x3fcd6780 */
    memory_barrier();
    r2 = *(volatile u16 *)r8;
    r2 = (r2 >> 0) & 0xffffu;
    set_right_shift(r3);
    r2 = r2 >> shift_amount;
    r2 = (r2 >> 0) & 0x1u;
    return;
block_4038d081: ;
    r2 = 0;
    return;
}

/* 0x4038531c  ep0_can_handle_inline */
void fn_ep0_can_handle_inline(void)
{
    frame_allocate(32);
    r8 = literal_40374c28;  /* 0x3fcd35e2 */
    r10 = (r2 >> 0) & 0xffu;
    memory_barrier();
    r9 = *(volatile u8 *)r8;
    r2 = 0;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 0) goto block_4038535a;
    r11 = *(volatile u8 *)r3;
    if (r11 == 0) goto block_4038535c;
    r8 = (r11 >> 5) & 0x7u;
    if (r8 != 4) goto block_4038535a;
    r8 = *(volatile u8 *)(r3 + 1);
    if (r8 == 6) goto block_40385373;
    r2 = count_leading_zeroes(r8);
    r2 = r2 >> 5;
    if (r8 < 7) goto block_4038535a;
    r9 = -3;
    r2 = r8 & r9;
    r2 = r2 - 8;
    r2 = count_leading_zeroes(r2);
    r2 = r2 >> 5;
block_4038535a: ;
    return;
block_4038535c: ;
    r8 = *(volatile u8 *)(r3 + 1);
    if (r8 != 5) goto block_4038535a;
    r8 = *(volatile u8 *)(r3 + 6);
    if (r8 != 0) goto block_4038535a;
    r2 = *(volatile u8 *)(r3 + 7);
    r2 = count_leading_zeroes(r2);
    r2 = r2 >> 5;
    return;
block_40385373: ;
    r11 = (r11 >> 0) & 0x1fu;
    r2 = 1;
    if (r11 == 0) goto block_4038535a;
    r2 = r9 | r9;
    if (r11 != 1) goto block_4038535a;
    r8 = *(volatile u8 *)(r3 + 3);
    r8 = r8 - 33;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 >= 2) goto block_4038535a;
    fn_usb_device_is_configured();
    r2 = r10 | r10;
    return;
}

/* 0x40387fec  ep0_find_hid_descriptor */
void fn_ep0_find_hid_descriptor(void)
{
    frame_allocate(32);
    r11 = r2;
    r8 = 0;
    r12 = -1;
    r13 = 8;
block_40387ff7: ;
    r9 = r8 + 1;
    if ((s32)r9 >= (s32)r3) goto block_40388009;
    r2 = r11 + r8;
    r10 = *(volatile u8 *)r2;
    if (r10 < 2) goto block_40388009;
    r8 = r10 + r8;
    if ((s32)r3 >= (s32)r8) goto block_4038800e;
block_40388009: ;
    r2 = 0;
    goto block_40388029;
block_4038800e: ;
    r9 = *(volatile u8 *)(r2 + 1);
    if (r9 != 4) goto block_40388020;
    if (r13 >= r10) goto block_4038801a;
    r12 = *(volatile u8 *)(r2 + 2);
block_4038801a: ;
    r8 = (r8 >> 0) & 0xffffu;
    goto block_40387ff7;
block_40388020: ;
    if (r4 != r12) goto block_4038801a;
    r9 = r9 - 33;
    if (r9 != 0) goto block_4038801a;
block_40388029: ;
    return;
}

/* 0x4038cc8c  dwc2_endpoint_is_queued */
void fn_dwc2_endpoint_is_queued(void)
{
    frame_allocate(32);
    r10 = literal_40374fc4;  /* 0x3fcd67b8 */
    r12 = r2 << 4;
    r8 = r12 + r2;
    r8 = r10 + r8;
    r9 = *(volatile u8 *)(r8 + 16);
    r11 = r2;
    if (r9 == 0) goto block_4038ccb0;
    r8 = r12 + r2;
    r8 = r8 + r10;
    loop_remaining = r9; do {
        r10 = *(volatile u8 *)r8;
        r8 = r8 + 1;
        if (r10 == r3) goto block_4038ccd4;
    } while (--loop_remaining != 0);
block_4038ccb0: ;
    r9 = literal_40374fc8;  /* 0x3fcd67a4 */
    r12 = r12 + r11;
    r12 = r9 + r12;
    r2 = *(volatile u8 *)(r12 + 16);
    if (r2 == 0) goto block_4038ccd2;
    r8 = r11 << 4;
    r8 = r8 + r11;
    r8 = r8 + r9;
    loop_remaining = r2; do {
        r9 = *(volatile u8 *)r8;
        r8 = r8 + 1;
        if (r9 == r3) goto block_4038ccd4;
    } while (--loop_remaining != 0);
block_4038ccd0: ;
    r2 = 0;
block_4038ccd2: ;
    return;
block_4038ccd4: ;
    r2 = 1;
    return;
}

/* 0x4038d028  dwc2_arm_setup_size */
void fn_dwc2_arm_setup_size(void)
{
    frame_allocate(32);
    r3 = (r3 >> 0) & 0xffu;
    r8 = 15;
    r2 = (r2 >> 0) & 0xffu;
    if (r8 < r3) goto block_4038d04e;
    r8 = literal_40374fcc;  /* 0x3fcd66e0 */
    r9 = literal_40374ff4;  /* 0x20080008 */
    r2 = r2 * 8u + r8;
    r8 = *(volatile u32 *)(r2 + 4);
    r3 = r3 << 5;
    r8 = r8 + 0xb00;
    r8 = r8 + r3;
    memory_barrier();
    *(volatile u32 *)(r8 + 16) = r9;
block_4038d04e: ;
    return;
}

/* 0x4038d088  dwc2_abort_ep0_in */
void fn_dwc2_abort_ep0_in(void)
{
    frame_allocate(48);
    r8 = literal_40374fcc;  /* 0x3fcd66e0 */
    r2 = (r2 >> 0) & 0xffu;
    r8 = r2 * 8u + r8;
    r10 = *(volatile u32 *)(r8 + 4);
    r9 = sp + 8;
    r8 = 0;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    r12 = r10 + 0x900;
    memory_barrier();
    r8 = *(volatile u32 *)r12;
    r7 = r2 << 3;
    if ((s32)r8 < 0) goto block_4038d14b;
block_4038d0ad: ;
    r9 = sp + 12;
    r8 = 0;
    r11 = literal_40374fe0;  /* 0x00030d40 */
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    goto block_4038d0c4;
block_4038d0bc: ;
    memory_barrier();
    r8 = *(volatile u32 *)(r10 + 16);
    if ((s32)r8 < 0) goto block_4038d120;
block_4038d0c4: ;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    if (r11 >= r8) goto block_4038d0bc;
block_4038d0d3: ;
    r8 = 1;
    memory_barrier();
    *(volatile u32 *)(r12 + 8) = r8;
    fn_xPortInIsrContext();
    r10 = literal_40374fd0;  /* 0x3fcb85e0 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r8 = literal_40374fcc;  /* 0x3fcd66e0 */
    r10 = -2;
    r8 = r8 + r7;
    r8 = *(volatile u32 *)(r8 + 4);
    r8 = r8 + 0x800;
    memory_barrier();
    r9 = *(volatile u32 *)(r8 + 52);
    r9 = r9 & r10;
    memory_barrier();
    *(volatile u32 *)(r8 + 52) = r9;
    fn_xPortInIsrContext();
    r10 = literal_40374fd0;  /* 0x3fcb85e0 */
    fn_vPortExitCritical();
    r8 = r2 << 5;
    r9 = literal_40374fc0;  /* 0x3fcc58e8 */
    r8 = r8 - r2;
    r8 = r8 * 8u + r2;
    r8 = r8 * 4u + r9;
    r9 = 0;
    *(volatile u32 *)(r8 + 108) = r9;
    *(volatile u32 *)(r8 + 112) = r9;
    return;
block_4038d120: ;
    r8 = 0;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    r13 = 32;
    memory_barrier();
    *(volatile u32 *)(r10 + 16) = r13;
    goto block_4038d139;
block_4038d131: ;
    memory_barrier();
    r8 = *(volatile u32 *)(r10 + 16);
    if ((r8 & r13) == 0) goto block_4038d0d3;
block_4038d139: ;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    if (r11 >= r8) goto block_4038d131;
    goto block_4038d0d3;
block_4038d14b: ;
    memory_barrier();
    r8 = *(volatile u32 *)r12;
    r11 = literal_40374fec;  /* 0x08000000 */
    r13 = literal_40374564;  /* 0x40000000 */
    r8 = r8 | r11;
    memory_barrier();
    *(volatile u32 *)r12 = r8;
    memory_barrier();
    r8 = *(volatile u32 *)r12;
    r11 = literal_40374784;  /* 0x0000c350 */
    r8 = r8 | r13;
    memory_barrier();
    *(volatile u32 *)r12 = r8;
    goto block_4038d179;
block_4038d171: ;
    memory_barrier();
    r8 = *(volatile u32 *)r12;
    if ((s32)r8 >= 0) goto block_4038d188;
block_4038d179: ;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    if (r11 >= r8) goto block_4038d171;
block_4038d188: ;
    r8 = 2;
    memory_barrier();
    *(volatile u32 *)(r12 + 8) = r8;
    goto block_4038d0ad;
}

/* 0x4038d194  dwc2_ep_write */
void fn_dwc2_ep_write(void)
{
    frame_allocate(32);
    r8 = (r5 >> 2) & 0x3fffu;
    r2 = (r2 >> 0) & 0xffu;
    r3 = (r3 >> 0) & 0xffu;
    r5 = (r5 >> 0) & 0xffffu;
    if (r8 == 0) goto block_4038d1d1;
    r9 = literal_40374fcc;  /* 0x3fcd66e0 */
    r10 = r3 << 12;
    r9 = r2 * 8u + r9;
    r12 = *(volatile u32 *)(r9 + 4);
    r9 = r4;
    r12 = r12 + 0x1000;
    r12 = r12 + r10;
    r10 = 0;
    loop_remaining = r8; do {
        r11 = *(volatile u32 *)r9;
        r10 = r10 + 1;
        memory_barrier();
        *(volatile u32 *)r12 = r11;
        r9 = r9 + 4;
    } while (--loop_remaining != 0);
block_4038d1c7: ;
    r10 = r10 - 1;
    r10 = (r10 >> 0) & 0xffffu;
    r4 = r4 + 4;
    r4 = r10 * 4u + r4;
block_4038d1d1: ;
    r8 = (r5 >> 0) & 0x3u;
    if (r8 == 0) goto block_4038d1f1;
    if ((r5 & (1u << 1)) != 0) goto block_4038d1f3;
    r9 = *(volatile u8 *)r4;
block_4038d1dc: ;
    r8 = literal_40374fcc;  /* 0x3fcd66e0 */
    r3 = r3 << 12;
    r2 = r2 * 8u + r8;
    r8 = *(volatile u32 *)(r2 + 4);
    r8 = r8 + 0x1000;
    r8 = r8 + r3;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
block_4038d1f1: ;
    return;
block_4038d1f3: ;
    r9 = *(volatile u8 *)(r4 + 1);
    r10 = *(volatile u8 *)r4;
    r9 = r9 << 8;
    r9 = r9 | r10;
    if (r8 != 3) goto block_4038d1dc;
    r8 = *(volatile u8 *)(r4 + 2);
    r8 = r8 << 16;
    r9 = r9 | r8;
    goto block_4038d1dc;
}

/* 0x4038cbb8  dwc2_find_free_fifo */
void fn_dwc2_find_free_fifo(void)
{
    frame_allocate(32);
    r9 = literal_40374fb4;  /* 0x3fcd679c */
    r8 = r2;
    r9 = r9 + r2;
    r9 = *(volatile u8 *)r9;
    if (r9 < r3) goto block_4038cbd5;
    r10 = literal_40374fb8;  /* 0x3fcd67d0 */
    r2 = r3;
    r10 = r10 + r8;
    r10 = *(volatile u8 *)r10;
    if ((r10 & (1u << (r3 & 31u))) == 0) goto block_4038cbef;
block_4038cbd5: ;
    if (r9 == 0) goto block_4038cbf5;
    r10 = literal_40374fb8;  /* 0x3fcd67d0 */
    r2 = 1;
    r8 = r10 + r8;
    r10 = *(volatile u8 *)r8;
    goto block_4038cbea;
block_4038cbe4: ;
    r2 = (r8 >> 0) & 0xffu;
    if (r9 < r2) goto block_4038cbf1;
block_4038cbea: ;
    r8 = r2 + 1;
    if ((r10 & (1u << (r2 & 31u))) != 0) goto block_4038cbe4;
block_4038cbef: ;
    return;
block_4038cbf1: ;
    r2 = 0;
    return;
block_4038cbf5: ;
    r2 = r9;
    return;
}

/* 0x4038cd20  dwc2_endpoint_queue_insert */
void fn_dwc2_endpoint_queue_insert(void)
{
    frame_allocate(32);
    r12 = *(volatile u8 *)(r2 + 16);
    if (r12 == 0) goto block_4038cd3f;
    r8 = 0;
    r9 = r12 | r12;
    loop_remaining = r9; do {
        r10 = r2 + r8;
        r11 = *(volatile u8 *)r10;
        if (r11 == r3) goto block_4038cd64;
        r8 = r8 + 1;
    } while (--loop_remaining != 0);
block_4038cd3a: ;
    r8 = 15;
    if (r8 < r12) goto block_4038cd4b;
block_4038cd3f: ;
    if (r4 != 0) goto block_4038cd4d;
    r8 = r12 + 1;
    *(volatile u8 *)(r2 + 16) = r8;
    r2 = r2 + r12;
    *(volatile u8 *)r2 = r3;
block_4038cd4b: ;
    return;
block_4038cd4d: ;
    r11 = r2;
    r10 = r2 + 1;
    r8 = literal_403748a4;  /* rom_memmove */
    invoke(r8);
    r8 = *(volatile u8 *)(r2 + 16);
    *(volatile u8 *)r2 = r3;
    r8 = r8 + 1;
    *(volatile u8 *)(r2 + 16) = r8;
    return;
block_4038cd64: ;
    r12 = r12 - 1;
    r11 = r8 + 1;
    r12 = (r12 >> 0) & 0xffu;
    *(volatile u8 *)(r2 + 16) = r12;
    r11 = r2 + r11;
    r12 = r12 - r8;
    r8 = literal_403748a4;  /* rom_memmove */
    invoke(r8);
    r12 = *(volatile u8 *)(r2 + 16);
    r8 = 15;
    if (r8 >= r12) goto block_4038cd3f;
    goto block_4038cd4b;
}

/* 0x4038cd84  dwc2_promote_waiting_in */
void fn_dwc2_promote_waiting_in(void)
{
    frame_allocate(48);
    fn_xPortInIsrContext();
    r10 = literal_40374fd0;  /* 0x3fcb85e0 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r8 = literal_40374fd4;  /* 0x3fcd67cc */
    r8 = r8 + r2;
    r8 = *(volatile u8 *)r8;
    if (r8 != 0) goto block_4038cda7;
block_4038cd9c: ;
    fn_xPortInIsrContext();
    r10 = literal_40374fd0;  /* 0x3fcb85e0 */
    fn_vPortExitCritical();
    return;
block_4038cda7: ;
    r14 = literal_40374fc8;  /* 0x3fcd67a4 */
    r15 = r2 << 4;
    r8 = r15 + r2;
    r8 = r14 + r8;
    r11 = *(volatile u8 *)(r8 + 16);
    if (r11 == 0) goto block_4038cd9c;
    r13 = r15 + r2;
    r8 = 0;
    r9 = r11;
    loop_remaining = r9; do {
        r10 = r8 + r13;
        r10 = r14 + r10;
        r12 = *(volatile u8 *)r10;
        if (r12 == r3) goto block_4038cdd9;
        r8 = r8 + 1;
    } while (--loop_remaining != 0);
block_4038cdce: ;
    fn_xPortInIsrContext();
    r10 = literal_40374fd0;  /* 0x3fcb85e0 */
    fn_vPortExitCritical();
    return;
block_4038cdd9: ;
    r12 = r11 - 1;
    r15 = r15 + r2;
    r11 = r8 + 1;
    r15 = r14 + r15;
    r11 = r11 + r13;
    r12 = (r12 >> 0) & 0xffu;
    *(volatile u8 *)(r15 + 16) = r12;
    r11 = r14 + r11;
    r12 = r12 - r8;
    *(volatile u32 *)(sp + 12) = r13;
    r8 = literal_403748a4;  /* rom_memmove */
    invoke(r8);
    r11 = r3;
    r10 = r2;
    fn_dwc2_fifo_priority_eligible();
    r13 = *(volatile u32 *)(sp + 12);
    r12 = r10;
    r10 = literal_40374fc4;  /* 0x3fcd67b8 */
    r11 = r3;
    r10 = r10 + r13;
    fn_dwc2_endpoint_queue_insert();
    fn_xPortInIsrContext();
    r10 = literal_40374fd0;  /* 0x3fcb85e0 */
    fn_vPortExitCritical();
    return;
}

/* 0x4038cfb4  dwc2_update_idle_out_mps */
void fn_dwc2_update_idle_out_mps(void)
{
    frame_allocate(32);
    r3 = (r3 >> 0) & 0xffu;
    r8 = r3 - 1;
    r8 = (r8 >> 0) & 0xffu;
    r9 = 14;
    r2 = (r2 >> 0) & 0xffu;
    r4 = (r4 >> 0) & 0xffffu;
    if (r9 < r8) goto block_4038d026;
    r8 = r4 - 1;
    r8 = (r8 >> 0) & 0xffffu;
    r9 = 63;
    if (r9 < r8) goto block_4038d026;
    r8 = literal_40374fcc;  /* 0x3fcd66e0 */
    r9 = r3 << 5;
    r8 = r2 * 8u + r8;
    r8 = *(volatile u32 *)(r8 + 4);
    r8 = r8 + 0xb00;
    r8 = r8 + r9;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    if ((s32)r9 < 0) goto block_4038d026;
    r12 = (r9 >> 0) & 0x7ffu;
    r11 = r12 - r4;
    r10 = count_leading_zeroes(r11);
    r10 = r10 >> 5;
    if (r11 == 0) goto block_4038d026;
    r11 = 1;
    if (r12 == 0) r10 = r11;
    if (r10 != 0) goto block_4038d026;
    r11 = -2048;
    r10 = r2 << 5;
    r9 = r9 & r11;
    r10 = r10 - r2;
    r9 = r9 | r4;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    r3 = r3 * 8u - r3;
    r8 = literal_40374ff0;  /* 0x3fcc5b0c */
    r10 = r10 * 8u + r2;
    r3 = r3 + r10;
    r3 = r3 * 4u + r8;
    *(volatile u16 *)r3 = r4;
block_4038d026: ;
    return;
}

/* 0x40388288  ep0_policy_route_or_default */
void fn_ep0_policy_route_or_default(void)
{
    frame_allocate(32);
    r2 = r2 + r3;
    r8 = *(volatile u8 *)r2;
    r10 = 2;
    r9 = r8 - 4;
    r9 = (r9 >> 0) & 0xffu;
    r2 = r4;
    if (r10 >= r9) goto block_403882aa;
    if (r8 == 1) goto block_403882aa;
    r8 = r8 - 3;
    r2 = 1;
    r9 = 4;
    if (r8 == 0) r2 = r9;
block_403882aa: ;
    return;
}

/* 0x40384fd0  ep0_dispatch_live_setup */
void fn_ep0_dispatch_live_setup(void)
{
    frame_allocate(80);
    r9 = literal_40374428;  /* 0x3fcc68c8 */
    r8 = r7 | r7;
    memory_barrier();
    r10 = *(volatile u32 *)r9;
    r8 = (r8 >> 0) & 0xffu;
    r9 = *(volatile u8 *)r3;
    *(volatile u32 *)(sp + 20) = r5;
    memory_barrier();
    *(volatile u32 *)(sp + 44) = r10;
    *(volatile u32 *)(sp + 16) = r4;
    r10 = 96;
    *(volatile u32 *)(sp + 12) = r2;
    *(volatile u32 *)(sp + 8) = r6;
    *(volatile u32 *)(sp + 4) = r8;
    r7 = sp + 44;
    r5 = 255;
    if ((r10 & r9) != 0) goto block_40385004;
    r5 = *(volatile u8 *)(r3 + 1);
block_40385004: ;
    r8 = *(volatile u8 *)(r3 + 3);
    r9 = *(volatile u8 *)(r3 + 2);
    r8 = r8 << 8;
    r8 = r8 | r9;
    r4 = sp + 43;
    r2 = sp + 41;
    *(volatile u8 *)r4 = r8;
    r13 = sp + 42;
    r12 = r4;
    r11 = r2;
    r10 = r3;
    *(volatile u32 *)(sp + 24) = r8;
    fn_ep0_resolve_setup_policy();
    r8 = *(volatile u8 *)(sp + 42);
    r6 = r10;
    if (r8 == 0) goto block_4038503d;
    r9 = literal_40374c14;  /* 0x3fcd35de */
    memory_barrier();
    r8 = *(volatile u8 *)r9;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4038524f;
block_4038503d: ;
    r8 = *(volatile u8 *)r3;
    r10 = literal_40374c18;  /* 0x3fcd35e0 */
    r8 = r8 >> 7;
    r9 = *(volatile u8 *)r2;
    memory_barrier();
    *(volatile u8 *)r10 = r8;
    if (r9 != 0) goto block_40385107;
    r10 = literal_40374c1c;  /* 0x3fcd35df */
    r2 = r6 - 4;
    r8 = 1;
    r8 = r8 < r2;
    memory_barrier();
    *(volatile u8 *)r10 = r8;
    *(volatile u32 *)(sp + 28) = r9;
    fn_sub_4037f598();
    r9 = *(volatile u32 *)(sp + 28);
    if (r10 != 0) goto block_40385260;
    if (r6 == 0) goto block_403851b7;
block_40385072: ;
    if (r6 == 1) goto block_40385078;
    if (r2 != 0) goto block_403851c2;
block_40385078: ;
    r8 = *(volatile u8 *)r3;
    r9 = 31;
    r12 = -1;
    r11 = 0;
    r10 = r3;
    if (r9 < r8) goto block_40385089;
    goto block_40385203;
block_40385089: ;
    fn_sub_4037edcc();
    r8 = *(volatile u32 *)(sp + 8);
    if (r8 == 0) goto block_4038520e;
block_40385091: ;
    r8 = *(volatile u32 *)(sp + 4);
    r8 = count_leading_zeroes(r8);
    r8 = r8 >> 5;
    if (r5 == 6) goto block_4038509f;
    goto block_403851ed;
block_4038509f: ;
    if (r8 == 0) goto block_403851ed;
    r8 = *(volatile u32 *)(sp + 24);
    r10 = r8 >> 8;
    if (r10 != 2) goto block_403850ad;
    goto block_403852ba;
block_403850ad: ;
    r11 = 0;
    r10 = r11;
    fn_clone_set_descriptor_selection();
block_403850b5: ;
    r8 = *(volatile u8 *)r3;
    if ((r8 & (1u << 7)) != 0) goto block_403850d0;
    r8 = *(volatile u8 *)(r3 + 7);
    r10 = *(volatile u8 *)(r3 + 6);
    r8 = r8 << 8;
    r9 = literal_40374c24;  /* 0x00000800 */
    r8 = r8 | r10;
    if (r9 >= r8) goto block_403850d0;
    goto block_403851d7;
block_403850d0: ;
    if (r6 != 1) goto block_403850d6;
    goto block_403851d7;
block_403850d6: ;
    if (r6 == 4) goto block_403850f2;
    r8 = literal_40374c28;  /* 0x3fcd35e2 */
    r12 = *(volatile u32 *)(sp + 4);
    r11 = r6;
    r10 = r3;
    memory_barrier();
    *(volatile u8 *)r8 = r6;
    fn_ep0_note_transition();
    r10 = *(volatile u32 *)(sp + 12);
    r11 = r3;
    fn_usbd_event_ep0_setup_complete_handler();
block_403850f2: ;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_40385105;
    goto block_403852c6;
block_40385105: ;
    return;
block_40385107: ;
    r8 = literal_40374c1c;  /* 0x3fcd35df */
    r9 = 1;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    fn_sub_4037f598();
    if (r10 != 0) goto block_40385240;
block_40385119: ;
    r12 = *(volatile u32 *)(sp + 4);
    r11 = 2;
    r10 = r3;
    fn_sub_4037fe20();
    r2 = r10;
    r9 = 1;
block_40385128: ;
    r8 = *(volatile u8 *)r3;
    r10 = 31;
    if (r10 < r8) goto block_40385158;
    r8 = *(volatile u8 *)(r3 + 1);
    r10 = 11;
    if (r10 < r8) goto block_40385158;
    r10 = literal_40374c20;  /* 0x00000a0a */
    if ((r10 & (1u << (r8 & 31u))) == 0) goto block_40385158;
    if ((r2 & (1u << 0)) == 0) goto block_40385158;
    if (r9 == 0) goto block_40385158;
    r12 = r6;
    r11 = 1;
    r10 = r3;
    fn_sub_4037edcc();
block_4038514c: ;
    fn_ep0_keep_timed_transfer();
    if (r10 != 0) goto block_403850f2;
    fn_ep0_clear_timed_transfer();
    goto block_403850f2;
block_40385158: ;
    r12 = -1;
    r11 = r2 | r2;
    r10 = r3 | r3;
    fn_sub_4037edcc();
    if (r2 != 0) goto block_4038514c;
    r8 = *(volatile u32 *)(sp + 8);
    if (r8 == 0) goto block_4038520e;
block_4038516c: ;
    if (r6 != 0) goto block_40385091;
    r8 = *(volatile u8 *)r3;
    r9 = 31;
    if (r9 >= r8) goto block_4038517b;
    goto block_40385091;
block_4038517b: ;
    r9 = *(volatile u8 *)(r3 + 6);
    if (r9 != 0) goto block_40385091;
    r9 = *(volatile u8 *)(r3 + 7);
    if (r9 != 0) goto block_40385091;
    r10 = *(volatile u8 *)(r3 + 1);
    r9 = -3;
    r9 = r10 & r9;
    if (r9 == 1) goto block_403851a1;
    r9 = r10 - 11;
    if (r9 == 0) goto block_403851a1;
    if (r8 != 0) goto block_40385091;
    r10 = r10 - 9;
    if (r10 != 0) goto block_40385091;
block_403851a1: ;
    r10 = *(volatile u32 *)(sp + 12);
    fn_ep0_issue_timed_status();
    if (r10 == 0) goto block_40385091;
    if (r10 == 1) goto block_403851af;
    goto block_403850f2;
block_403851af: ;
    r10 = r3;
    fn_sub_4037ead8();
    goto block_403850f2;
block_403851b7: ;
    r10 = *(volatile u8 *)r3;
    r8 = 33;
    if (r10 != r8) goto block_403851c2;
    goto block_40385279;
block_403851c2: ;
    r12 = *(volatile u32 *)(sp + 4);
    r11 = r6 | r6;
    r10 = r3 | r3;
    *(volatile u32 *)(sp + 28) = r9;
    fn_sub_4037fe20();
    r9 = *(volatile u32 *)(sp + 28);
    r2 = r10;
    goto block_40385128;
block_403851d7: ;
    r6 = *(volatile u32 *)(sp + 12);
    r11 = 0;
    r10 = r6;
    fn_usb_device_set_stall();
    r11 = 128;
    r10 = r6;
    fn_usb_device_set_stall();
    goto block_403850f2;
block_403851ed: ;
    r9 = r5 - 9;
    if (r9 != 0) goto block_403850ad;
    if (r8 == 0) goto block_403850ad;
    r11 = r9;
    r10 = 1;
    fn_clone_set_descriptor_selection();
    goto block_403850b5;
block_40385203: ;
    sp = sp | sp;
    fn_sub_4037edcc();
    r8 = *(volatile u32 *)(sp + 8);
    if (r8 != 0) goto block_4038516c;
block_4038520e: ;
    r2 = 0;
block_40385211: ;
    fn_ep0_effectively_configured();
    *(volatile u32 *)(sp + 8) = r10;
    fn_ep0_current_max_packet();
    r14 = *(volatile u32 *)(sp + 8);
    r12 = *(volatile u32 *)(sp + 16);
    r13 = *(volatile u32 *)(sp + 20);
    r15 = r10;
    r10 = r3;
    fn_ep0_match_late();
    if (r2 == 0) goto block_4038516c;
block_40385229: ;
    r10 = *(volatile u32 *)(sp + 12);
    fn_ep0_issue_timed_status();
    r11 = r10 - 1;
    r11 = count_leading_zeroes(r11);
    r11 = r11 >> 5;
    r10 = r3;
    fn_sub_4037ec30();
    goto block_403850f2;
block_40385240: ;
    r11 = *(volatile u32 *)(sp + 4);
    r12 = r10;
    r10 = r3;
    r8 = literal_40374c2c;  /* ep0_pending_affects_setup */
    invoke(r8);
    goto block_40385119;
block_4038524f: ;
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    fn_ep0_advance_generation();
    goto block_4038503d;
block_40385260: ;
    r11 = *(volatile u32 *)(sp + 4);
    r12 = r10;
    r10 = r3;
    *(volatile u32 *)(sp + 28) = r9;
    r8 = literal_40374c2c;  /* ep0_pending_affects_setup */
    invoke(r8);
    r9 = *(volatile u32 *)(sp + 28);
    if (r10 != 0) goto block_40385119;
    if (r6 != 0) goto block_40385072;
    goto block_403851b7;
block_40385279: ;
    r8 = *(volatile u8 *)(r3 + 1);
    r8 = r8 - 10;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 < 2) goto block_40385288;
    goto block_403851c2;
block_40385288: ;
    r8 = *(volatile u8 *)(r3 + 6);
    if (r8 != 0) goto block_403851c2;
    r8 = *(volatile u8 *)(r3 + 7);
    if (r8 != 0) goto block_403851c2;
    *(volatile u32 *)(sp + 28) = r9;
    fn_ep0_hid_status_available();
    r9 = *(volatile u32 *)(sp + 28);
    if (r10 == 0) goto block_403851c2;
    fn_ep0_timed_status_ready();
    r9 = *(volatile u32 *)(sp + 28);
    r2 = r10;
    if (r10 == 0) goto block_403851c2;
    r12 = -1;
    r11 = r6;
    r10 = r3;
    fn_sub_4037edcc();
    r8 = *(volatile u32 *)(sp + 8);
    if (r8 != 0) goto block_40385229;
    goto block_40385211;
block_403852ba: ;
    r11 = *(volatile u8 *)r4;
    fn_clone_set_descriptor_selection();
    goto block_403850b5;
block_403852c6: ;
    fn___stack_chk_fail();
}

/* 0x4038cee8  dwc2_close_iso_in */
void fn_dwc2_close_iso_in(void)
{
    frame_allocate(32);
    r8 = r3 + 16;
    r6 = r3;
    r3 = 1;
    set_left_shift(r8);
    r3 = r3 << shift_amount;
    fn_xPortInIsrContext();
    r10 = literal_40374fd0;  /* 0x3fcb85e0 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r8 = literal_40374fe8;  /* 0x3fcd6788 */
    r7 = literal_40374fe4;  /* 0x3fcd6784 */
    r8 = r2 * 4u + r8;
    r11 = r2 * 4u + r7;
    r10 = *(volatile u32 *)r11;
    r8 = *(volatile u32 *)r8;
    r5 = r2 << 2;
    r10 = r3 | r10;
    if ((r3 & r8) == 0) goto block_4038cf34;
    r8 = literal_40374fcc;  /* 0x3fcd66e0 */
    r9 = r6 << 5;
    r8 = r2 * 8u + r8;
    r8 = *(volatile u32 *)(r8 + 4);
    r8 = r8 + 0x900;
    r8 = r8 + r9;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    if ((s32)r9 < 0) goto block_4038cf71;
block_4038cf34: ;
    r8 = r7 + r5;
    *(volatile u32 *)r8 = r10;
    fn_xPortInIsrContext();
    r10 = literal_40374fd0;  /* 0x3fcb85e0 */
    fn_vPortExitCritical();
    fn_xPortInIsrContext();
    r10 = literal_40374fd0;  /* 0x3fcb85e0 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
block_4038cf4c: ;
    r8 = literal_40374fe8;  /* 0x3fcd6788 */
    r7 = r7 + r5;
    r8 = r8 + r5;
    r10 = *(volatile u32 *)r8;
    r9 = *(volatile u32 *)r7;
    r11 = -1;
    r3 = r3 ^ r11;
    r10 = r10 & r3;
    r9 = r9 & r3;
    *(volatile u32 *)r8 = r10;
    *(volatile u32 *)r7 = r9;
    fn_xPortInIsrContext();
    r10 = literal_40374fd0;  /* 0x3fcb85e0 */
    fn_vPortExitCritical();
    return;
block_4038cf71: ;
    r9 = 64;
    memory_barrier();
    *(volatile u32 *)(r8 + 8) = r9;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    *(volatile u32 *)r11 = r10;
    r10 = literal_40374fec;  /* 0x08000000 */
    r9 = r9 | r10;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    fn_xPortInIsrContext();
    r10 = literal_40374fd0;  /* 0x3fcb85e0 */
    fn_vPortExitCritical();
    r11 = r6;
    r10 = r2;
    fn_dwc2_wait_in_nak();
    fn_xPortInIsrContext();
    r10 = literal_40374fd0;  /* 0x3fcb85e0 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r11 = r6;
    r10 = r2;
    fn_dwc2_stop_iso_in();
    goto block_4038cf4c;
}
