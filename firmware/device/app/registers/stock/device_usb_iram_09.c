#include "registers.h"

/* 0x403a1f9c  usb_iso_in_complete */
void fn_usb_iso_in_complete(void)
{
    frame_allocate(32);
    r10 = literal_4037576c;  /* 0x3fcb8500 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r5 = literal_40375770;  /* 0x3fcd3579 */
    r6 = (r3 >> 0) & 0xffu;
    r8 = *(volatile u8 *)r5;
    if (r8 == 0) goto block_403a1fe8;
    r7 = literal_40375778;  /* 0x3fcd35ac */
    r3 = 0;
    goto block_403a1fcc;
block_403a1fbd: ;
    r3 = r3 + 1;
    r8 = *(volatile u8 *)r5;
    r3 = (r3 >> 0) & 0xffu;
    r7 = r7 + 20;
    if (r3 >= r8) goto block_403a1fe8;
block_403a1fcc: ;
    r8 = *(volatile u8 *)r7;
    if (r8 != r6) goto block_403a1fbd;
    r10 = r7 | r7;
    r11 = -1;
    fn_sub_403a1b74();
    r3 = r3 + 1;
    r8 = *(volatile u8 *)r5;
    r3 = (r3 >> 0) & 0xffu;
    r7 = r7 + 20;
    if (r3 < r8) goto block_403a1fcc;
block_403a1fe8: ;
    r10 = literal_4037576c;  /* 0x3fcb8500 */
    fn_vPortExitCritical();
    return;
}

/* 0x403a2040  usb_device_set_stall */
void fn_usb_device_set_stall(void)
{
    frame_allocate(32);
    r8 = (r3 >> 0) & 0x7fu;
    r2 = (r2 >> 0) & 0xffu;
    r3 = (r3 >> 0) & 0xffu;
    if (r8 != 0) goto block_403a206e;
    fn_ep0_worker_io_suppressed();
    if (r10 != 0) goto block_403a2087;
    r8 = literal_40374c1c;  /* 0x3fcd35df */
    r9 = 0;
    r11 = r3;
    r10 = r2;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    fn_sub_403831d8();
    if (r10 == 0) goto block_403a20a4;
block_403a206a: ;
    r2 = 0;
    return;
block_403a206e: ;
    fn_ep0_advance_generation();
    r11 = r3 | r3;
    r10 = r2;
    fn_sub_403831d8();
    if (r10 != 0) goto block_403a206a;
    r11 = r3;
    r10 = r2;
    fn_usbd_ep_set_stall();
    r2 = r10;
    return;
block_403a2087: ;
    fn_ep0_in_worker();
    if (r10 != 0) goto block_403a206a;
    r8 = literal_40374c1c;  /* 0x3fcd35df */
    r9 = 0;
    r11 = r3 | r3;
    r10 = r2;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    fn_sub_403831d8();
    if (r10 != 0) goto block_403a206a;
block_403a20a4: ;
    r11 = r3 | r3;
    r10 = r2 | r2;
    fn_usbd_ep_set_stall();
    r2 = r10;
    fn_ep0_note_driver_stall();
    return;
}

/* 0x403a20b4  ep0_process_setup */
void fn_ep0_process_setup(void)
{
    frame_allocate(64);
    r8 = literal_40374c30;  /* 0x3fcd35d4 */
    r6 = (r2 >> 0) & 0xffu;
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_403a20dc;
    r9 = literal_40374c1c;  /* 0x3fcd35df */
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    r9 = literal_40374c18;  /* 0x3fcd35e0 */
    memory_barrier();
    *(volatile u8 *)r9 = r8;
block_403a20dc: ;
    r9 = literal_40374c30;  /* 0x3fcd35d4 */
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    r5 = system_ccount;
    fn_esp_timer_get_time();
    r8 = *(volatile u8 *)r3;
    r9 = 96;
    r2 = r10 | r10;
    r7 = r11 | r11;
    r10 = r8 & r9;
    if ((r9 & r8) != 0) goto block_403a2103;
    goto block_403a221e;
block_403a2103: ;
    if (r10 != 32) goto block_403a2109;
    goto block_403a220f;
block_403a2109: ;
    fn_ep0_effectively_configured();
    r8 = r10 | r10;
    r14 = r5;
    r12 = r2;
    r13 = r7;
    r10 = r3;
    *(volatile u32 *)(sp + 28) = r8;
    fn_ep0_begin_unmatched_setup();
    r8 = 0;
    *(volatile u32 *)(sp + 24) = r8;
block_403a2120: ;
    fn_ep0_has_previous_transfer();
    if (r10 == 0) goto block_403a2140;
    r8 = *(volatile u8 *)(r3 + 1);
    r5 = 0;
    if (r8 != 7) goto block_403a2130;
    goto block_403a2290;
block_403a2130: ;
    r10 = r3 | r3;
    fn_sub_4037ea94();
    r12 = r10 | r10;
    r11 = r5;
    r10 = r6;
    fn_sub_40382c38();
block_403a2140: ;
    r8 = *(volatile u8 *)r3;
    if ((r8 & (1u << 7)) != 0) goto block_403a2149;
    goto block_403a21c9;
block_403a2149: ;
    r8 = *(volatile u8 *)(r3 + 6);
    r9 = *(volatile u8 *)(r3 + 7);
    r8 = r8 | r9;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_403a21c9;
    r10 = r2 | r2;
    r11 = r7 | r7;
    fn_ep0_cancel_pending_reply();
    r10 = 0;
    fn_report_set_endpoint_transition_pending();
    r4 = *(volatile u8 *)r3;
    if (r4 != 0) goto block_403a21de;
block_403a216c: ;
    r5 = *(volatile u8 *)(r3 + 1);
    if (r5 != 5) goto block_403a2175;
    goto block_403a223f;
block_403a2175: ;
    fn_ep0_get_request_policy();
    r8 = r5 - 8;
    r8 = (r8 >> 0) & 0xffu;
    r9 = 1;
    r8 = r9 < r8;
    r8 = r8 - 1;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_403a2266;
    r5 = r5 - 5;
    if (r5 != 0) r9 = r8;
    if (r9 != 0) goto block_403a2266;
    r9 = r4 | r4;
block_403a219c: ;
    r5 = r9;
block_403a219e: ;
    fn_ep0_runtime_phase_active();
    if (r10 == 0) goto block_403a21b2;
    fn_ep0_timed_status_ready();
    r12 = r10;
    r11 = r5;
    r10 = r3;
    fn_ep0_should_defer_setup();
    if (r10 != 0) goto block_403a22b9;
block_403a21b2: ;
    r14 = *(volatile u32 *)(sp + 24);
    r15 = r5;
    r12 = r2;
    r13 = r7;
    r11 = r3;
    r10 = r6;
    fn_ep0_dispatch_live_setup();
block_403a21c1: ;
    fn_ep0_end_clock_sample();
    return;
block_403a21c9: ;
    fn_ep0_advance_generation();
    r10 = r2;
    r11 = r7;
    fn_ep0_cancel_pending_reply();
    r10 = 0;
    fn_report_set_endpoint_transition_pending();
    r4 = *(volatile u8 *)r3;
    if (r4 == 0) goto block_403a216c;
block_403a21de: ;
    r5 = *(volatile u8 *)(r3 + 1);
    fn_ep0_get_request_policy();
    r8 = (r4 >> 5) & 0x3u;
    r9 = (r4 >> 0) & 0x1fu;
    if (r8 != 0) goto block_403a2273;
    r8 = r5 - 8;
    r8 = (r8 >> 0) & 0xffu;
    r11 = 1;
    r8 = r11 < r8;
    r8 = r8 - 1;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_403a2268;
    r5 = r5 - 5;
    if (r5 != 0) r11 = r8;
    if (r11 == 0) goto block_403a2273;
    goto block_403a2268;
block_403a220f: ;
    r8 = *(volatile u8 *)(r3 + 1);
    r9 = 246;
    r8 = r8 & r9;
    if (r8 == 2) goto block_403a221e;
    goto block_403a2109;
block_403a221e: ;
    fn_ep0_effectively_configured();
    r4 = r10 | r10;
    *(volatile u32 *)(sp + 28) = r10;
    fn_ep0_current_max_packet();
    *(volatile u32 *)sp = r10;
    r15 = r4;
    r14 = r5;
    r12 = r2;
    r13 = r7;
    r10 = r3;
    fn_ep0_begin_and_match();
    r8 = 1;
    *(volatile u32 *)(sp + 24) = r8;
    goto block_403a2120;
block_403a223f: ;
    r8 = *(volatile u8 *)(r3 + 6);
    if (r8 != 0) goto block_403a22ae;
    r10 = *(volatile u8 *)(r3 + 7);
    r8 = 1;
    r9 = r4 | r4;
    if (r10 != 0) r9 = r8;
    if (r9 != 0) goto block_403a2175;
    r9 = *(volatile u32 *)(sp + 28);
    if (r9 != 0) goto block_403a2175;
    fn_ep0_timed_status_ready();
    if (r10 != 0) goto block_403a22f1;
block_403a2260: ;
    r4 = *(volatile u8 *)r3;
    goto block_403a21de;
block_403a2266: ;
    r9 = r4;
block_403a2268: ;
    r8 = *(volatile u8 *)(r10 + 6);
    r5 = 0;
    if (r8 != 1) goto block_403a2273;
    goto block_403a219e;
block_403a2273: ;
    r8 = (r4 >> 2) & 0x7u;
    if (r8 == 0) goto block_403a219c;
    r8 = *(volatile u8 *)(r10 + 2);
    if (r8 == 2) goto block_403a2282;
    goto block_403a219c;
block_403a2282: ;
    r8 = *(volatile u8 *)(r10 + 3);
    r4 = (r4 >> 0) & 0x3u;
    r8 = r8 - 1;
    if (r8 == 0) r9 = r4;
    goto block_403a219c;
block_403a2290: ;
    r8 = literal_40374c18;  /* 0x3fcd35e0 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_403a2130;
    r8 = literal_40374c1c;  /* 0x3fcd35df */
    memory_barrier();
    r5 = *(volatile u8 *)r8;
    r5 = (r5 >> 0) & 0xffu;
    goto block_403a2130;
block_403a22ae: ;
    fn_ep0_get_request_policy();
    r9 = r4;
    goto block_403a2268;
block_403a22b9: ;
    fn_sub_4037f598();
    r12 = -1;
    r11 = 0;
    r10 = r3;
    fn_sub_4037edcc();
    r8 = literal_40374c30;  /* 0x3fcd35d4 */
    *(volatile u8 *)(r8 + 1) = r6;
    r9 = r8 + 2;
    r8 = 8;
    loop_remaining = r8; do {
        r10 = *(volatile u8 *)r3;
        r3 = r3 + 1;
        *(volatile u8 *)r9 = r10;
        r9 = r9 + 1;
    } while (--loop_remaining != 0);
block_403a22e0: ;
    r9 = literal_40374c30;  /* 0x3fcd35d4 */
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    fn_ep0_end_clock_sample();
    return;
block_403a22f1: ;
    r12 = -1;
    r11 = r4;
    r10 = r3;
    fn_sub_4037edcc();
    r10 = r6;
    fn_ep0_issue_timed_status();
    r8 = 1;
    if (r10 == 0) goto block_403a2260;
    r9 = literal_40374c18;  /* 0x3fcd35e0 */
    r11 = *(volatile u32 *)(sp + 28);
    memory_barrier();
    *(volatile u8 *)r9 = r11;
    r9 = literal_40374c1c;  /* 0x3fcd35df */
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    if (r10 == 1) goto block_403a231e;
    goto block_403a21c1;
block_403a231e: ;
    r11 = *(volatile u8 *)(r3 + 2);
    r10 = r6;
    fn_usbd_set_address();
    r11 = *(volatile u8 *)(r3 + 2);
    r10 = r6;
    fn_usbd_set_cached_address();
    goto block_403a21c1;
}

/* 0x403a25b8  ep0_note_transition */
void fn_ep0_note_transition(void)
{
    frame_allocate(32);
    r8 = *(volatile u8 *)r2;
    r9 = 96;
    r10 = r8 & r9;
    if ((r9 & r8) != 0) goto block_403a25d6;
    r8 = 1;
    if (r3 == 0) r10 = r8;
    if (r10 != 0) goto block_403a25d8;
    r3 = r3 - 5;
    if (r3 != 0) r8 = r10;
    if (r8 != 0) goto block_403a25d8;
block_403a25d6: ;
    return;
block_403a25d8: ;
    r3 = *(volatile u8 *)(r2 + 3);
    r8 = *(volatile u8 *)(r2 + 2);
    r3 = r3 << 8;
    r9 = *(volatile u8 *)(r2 + 1);
    r3 = r3 | r8;
    if (r4 != 0) goto block_403a260f;
    r8 = r9 - 9;
    if (r8 != 0) goto block_403a260f;
    r4 = (r3 >> 0) & 0xffu;
    r10 = r4;
    fn_clone_note_set_configuration();
    r3 = r4;
    if (r4 == 0) goto block_403a25d6;
    r10 = r4;
    fn_clone_configuration_value_exists();
    if (r10 == 0) goto block_403a25d6;
block_403a2605: ;
    r10 = 1;
    fn_report_set_endpoint_transition_pending();
    return;
block_403a260f: ;
    r8 = 0;
    r4 = r4 - 2;
    r9 = r9 - 3;
    r10 = 1;
    r11 = 1;
    if (r4 != 0) r10 = r8;
    if (r9 == 0) r8 = r11;
    if ((r10 & r8) == 0) goto block_403a25d6;
    if (r3 != 0) goto block_403a25d6;
    r8 = *(volatile u8 *)(r2 + 4);
    r9 = sign_extend(r8, 7);
    if ((s32)r9 >= 0) goto block_403a25d6;
    r8 = (r8 >> 0) & 0xfu;
    if (r8 != 0) goto block_403a2605;
    return;
}

/* 0x403a2638  ep0_get_route */
void fn_ep0_get_route(void)
{
    frame_allocate(32);
    r10 = 0;
    sp = sp | sp;
    fn_usbd_ep0_sync_active();
    if (r10 != 0) goto block_403a2653;
block_403a2645: ;
    r8 = literal_40374c28;  /* 0x3fcd35e2 */
    memory_barrier();
    r2 = *(volatile u8 *)r8;
    r2 = (r2 >> 0) & 0xffu;
    return;
block_403a2653: ;
    fn_ep0_in_worker();
    if (r10 == 0) goto block_403a2645;
    r8 = literal_403757b4;  /* 0x3fcd35e1 */
    memory_barrier();
    r2 = *(volatile u8 *)r8;
    r2 = (r2 >> 0) & 0xffu;
    return;
}

/* 0x403a1ff0  ep0_clear_stall_and_consume */
void fn_ep0_clear_stall_and_consume(void)
{
    frame_allocate(32);
    r2 = (r2 >> 0) & 0xffu;
    fn_ep0_worker_io_suppressed();
    if (r10 == 0) goto block_403a2001;
    fn_ep0_in_worker();
    if (r10 != 0) goto block_403a2011;
block_403a2001: ;
    r8 = literal_40374c1c;  /* 0x3fcd35df */
    r9 = 0;
    r10 = r2;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    fn_ep0_mark_handler_consumed();
block_403a2011: ;
    return;
}

/* 0x403a33c0  clone_selected_configuration_descriptor */
void fn_clone_selected_configuration_descriptor(void)
{
    frame_allocate(32);
    sp = sp | sp;
    fn_ep0_is_sync_worker();
    if (r10 == 0) goto block_403a33e1;
    r8 = literal_403757f4;  /* 0x3fcc9590 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_403a33f3;
block_403a33d9: ;
    r8 = literal_403746f8;  /* 0x3fcb84d4 */
block_403a33dc: ;
    r2 = *(volatile u32 *)r8;
    goto block_403a344b;
block_403a33e1: ;
    r8 = literal_403757f8;  /* 0x3fcc9592 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 1) goto block_403a33d9;
    if (r8 == 2) goto block_403a33f9;
block_403a33f3: ;
    r8 = literal_40374980;  /* 0x3fcb84cc */
    goto block_403a33dc;
block_403a33f9: ;
    r9 = literal_403757fc;  /* 0x3fcc9591 */
    r10 = literal_40375800;  /* 0x3fcb84d0 */
    memory_barrier();
    r8 = *(volatile u8 *)r9;
    r10 = *(volatile u8 *)r10;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 >= r10) goto block_403a33f3;
    memory_barrier();
    r8 = *(volatile u8 *)r9;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 >= 4) goto block_403a33f3;
    memory_barrier();
    r8 = *(volatile u8 *)r9;
    r10 = literal_40375804;  /* 0x3fcd1af4 */
    r8 = (r8 >> 0) & 0xffu;
    r8 = r8 * 2u + r10;
    r11 = *(volatile u16 *)r8;
    r8 = literal_403746fc;  /* 0x3fcd1afe */
    r8 = *(volatile u16 *)r8;
    if (r11 >= r8) goto block_403a33f3;
    memory_barrier();
    r8 = *(volatile u8 *)r9;
    r9 = literal_403746f8;  /* 0x3fcb84d4 */
    r8 = (r8 >> 0) & 0xffu;
    r8 = r8 * 2u + r10;
    r8 = *(volatile u16 *)r8;
    r2 = *(volatile u32 *)r9;
    r2 = r2 + r8;
block_403a344b: ;
    return;
}

/* 0x403a3450  clone_find_configuration_index */
void fn_clone_find_configuration_index(void)
{
    frame_allocate(32);
    r8 = literal_40375800;  /* 0x3fcb84d0 */
    r9 = literal_40375804;  /* 0x3fcd1af4 */
    r13 = *(volatile u8 *)r8;
    r8 = literal_403746fc;  /* 0x3fcd1afe */
    r10 = literal_40375808;  /* 0x3fcd1aec */
    r14 = *(volatile u16 *)r8;
    r11 = r2;
    r2 = 0;
block_403a3469: ;
    if (r2 == 4) goto block_403a3472;
    r8 = (r2 >> 0) & 0xffu;
    if (r8 < r13) goto block_403a3476;
block_403a3472: ;
    r2 = -1;
block_403a3474: ;
    return;
block_403a3476: ;
    r8 = *(volatile u16 *)r10;
    if (r8 < 6) goto block_403a3491;
    r8 = *(volatile u16 *)r9;
    r8 = r8 + 5;
    if (r8 >= r14) goto block_403a3491;
    r12 = literal_403746f8;  /* 0x3fcb84d4 */
    r12 = *(volatile u32 *)r12;
    r8 = r12 + r8;
    r8 = *(volatile u8 *)r8;
    if (r8 == r11) goto block_403a3474;
block_403a3491: ;
    r2 = r2 + 1;
    r9 = r9 + 2;
    r10 = r10 + 2;
    goto block_403a3469;
}

/* 0x403a349c  clone_selected_configuration_patched */
void fn_clone_selected_configuration_patched(void)
{
    frame_allocate(32);
    r8 = literal_40374ac8;  /* 0x3fccbb04 */
    r12 = 0;
    r9 = r8 + 0x400;
    r11 = *(volatile u8 *)(r9 + 162);
    r9 = literal_4037580c;  /* 0x3fcd1aea */
    r13 = *(volatile u8 *)r9;
    r9 = 0;
block_403a34b2: ;
    r10 = r9 - 16;
    r2 = 1;
    if (r10 == 0) r2 = r12;
    r10 = r9 < r11;
    r2 = r2 & r10;
    if (r2 != 0) goto block_403a34c4;
block_403a34c2: ;
    return;
block_403a34c4: ;
    r10 = *(volatile u8 *)r8;
    if (r10 != 1) goto block_403a34d0;
    r10 = *(volatile u8 *)(r8 + 1);
    if (r10 == r13) goto block_403a34c2;
block_403a34d0: ;
    r9 = r9 + 1;
    r9 = (r9 >> 0) & 0xffu;
    r8 = r8 + 10;
    goto block_403a34b2;
}

/* 0x403a427c  ep0_apply_descriptor_policy */
void fn_ep0_apply_descriptor_policy(void)
{
    frame_allocate(80);
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    r7 = r3 | r3;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r3 = sp + 44;
    memory_barrier();
    *(volatile u32 *)r3 = r8;
    r8 = literal_40374adc;  /* 0x3fcd0f50 */
    r9 = r6;
    r10 = *(volatile u16 *)r8;
    r8 = 0x40f;
    if (r8 < r10) goto block_403a4301;
    r6 = sp + 36;
    r12 = r6;
    r11 = sp + 28;
    *(volatile u32 *)(sp + 12) = r9;
    fn_ep0_decode_speed_replies();
    if (r10 == 0) goto block_403a4301;
    r9 = *(volatile u32 *)(sp + 12);
    r8 = sp + 28;
    if (r9 != 0) r8 = r6;
    r9 = *(volatile u8 *)(r7 + 2);
    if (r9 != 0) goto block_403a4301;
    r9 = *(volatile u8 *)r8;
    if (r9 == 2) goto block_403a42fc;
    r10 = 255;
    if (r9 == r10) goto block_403a42f3;
    if (r9 != 0) goto block_403a4301;
    r7 = *(volatile u16 *)(r8 + 2);
    r11 = *(volatile u32 *)(r8 + 4);
    r10 = *(volatile u32 *)r4;
    r12 = r7;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    r2 = 0;
    *(volatile u32 *)r5 = r7;
block_403a42e0: ;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r3;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_403a4309;
    fn___stack_chk_fail();
block_403a42f3: ;
    r8 = literal_403746e8;  /* 0x3fcd0cfc */
    r8 = *(volatile u8 *)(r8 + 8);
    if (r8 != 3) goto block_403a4301;
block_403a42fc: ;
    r10 = r2;
    fn_ep0_clear_stall_and_consume();
block_403a4301: ;
    r2 = -1;
    goto block_403a42e0;
block_403a4309: ;
    return;
}

/* 0x403921a8  usbd_ep0_thread */
void fn_usbd_ep0_thread(void)
{
    frame_allocate(96);
    r8 = literal_40375120;  /* 0x00000af4 */
    r5 = (r2 >> 0) & 0xffu;
    r9 = literal_4037511c;  /* 0x3fcc4df4 */
    r8 = multiply_u16(r5, r8);
    r11 = literal_40374428;  /* 0x3fcc68c8 */
    r13 = r8 + 28;
    memory_barrier();
    r14 = *(volatile u32 *)r11;
    r12 = r8 + 8;
    r11 = r8 + 16;
    r8 = r9 + r8;
    *(volatile u32 *)(sp + 12) = r8;
    r8 = literal_4037514c;  /* 0x3fcd66ec */
    r10 = literal_40375120;  /* 0x00000af4 */
    r8 = r5 * 4u + r8;
    *(volatile u32 *)sp = r8;
    r8 = r9 + r13;
    *(volatile u32 *)(sp + 8) = r8;
    r8 = r9 + r12;
    *(volatile u32 *)(sp + 36) = r8;
    r8 = r9 + r11;
    *(volatile u32 *)(sp + 40) = r8;
    r8 = literal_4037518c;  /* 0x3fcd66cc */
    r10 = r5 * r10;
    r8 = r5 * 8u + r8;
    r7 = literal_40375154;  /* 0x3fcd66e8 */
    r4 = literal_40375150;  /* 0x00000824 */
    r15 = r9 + r10;
    *(volatile u32 *)(sp + 32) = r8;
    r8 = r5 << 2;
    *(volatile u32 *)(sp + 4) = r15;
    memory_barrier();
    *(volatile u32 *)(sp + 60) = r14;
    r7 = r5 + r7;
    r6 = sp + 48;
    *(volatile u32 *)(sp + 44) = r8;
    r2 = 0;
    r4 = r15 + r4;
block_4039220b: ;
    memory_barrier();
    *(volatile u8 *)r7 = r2;
    memory_barrier();
    r10 = *(volatile u32 *)r4;
    r12 = -1;
    r11 = r6;
    fn_usb_osal_mq_recv();
    if ((s32)r10 < 0) goto block_4039220b;
    memory_barrier();
    r3 = 1;
    memory_barrier();
    *(volatile u8 *)r7 = r3;
    memory_barrier();
    r10 = *(volatile u32 *)sp;
    r12 = 5;
    r11 = 1;
    fn___atomic_fetch_sub_4();
    r8 = *(volatile u32 *)r6;
    if (r8 == 2) goto block_4039224c;
    if (r8 == 3) goto block_403922b7;
    if (r8 != 0) goto block_4039220b;
    r11 = *(volatile u32 *)(sp + 12);
    r10 = r5;
    fn_usbd_ep0_begin_setup();
    goto block_4039220b;
block_4039224c: ;
    r8 = literal_40375128;  /* 0x3fcd66dc */
    r10 = *(volatile u32 *)(sp + 8);
    r3 = r8 + r5;
    r8 = literal_40375130;  /* 0x3fcd66d4 */
    memory_barrier();
    *(volatile u8 *)r3 = r2;
    r9 = r8 + r5;
    r8 = *(volatile u32 *)(sp + 4);
    r13 = *(volatile u32 *)(sp + 40);
    r12 = *(volatile u32 *)(sp + 36);
    r11 = *(volatile u32 *)(sp + 12);
    *(volatile u32 *)(r8 + 8) = r10;
    memory_barrier();
    *(volatile u8 *)r9 = r2;
    r10 = r5;
    *(volatile u32 *)(sp + 16) = r9;
    fn_usbd_setup_request_handler();
    memory_barrier();
    r8 = *(volatile u8 *)r3;
    r9 = *(volatile u32 *)(sp + 16);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_40392348;
    if (r10 == 0) goto block_4039235b;
    r12 = *(volatile u32 *)(sp + 4);
    r10 = literal_40375124;  /* 0x0000081e */
    memory_barrier();
    r8 = *(volatile u8 *)r9;
    r10 = r12 + r10;
    r11 = 3;
    *(volatile u8 *)r10 = r11;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_403922a5;
    r13 = *(volatile u32 *)(r12 + 16);
    if (r13 != 0) goto block_40392373;
block_403922a5: ;
    r13 = 0;
    r12 = r13 | r13;
    r11 = 128;
    r10 = r5 | r5;
    fn_usb_device_write();
    goto block_4039220b;
block_403922b7: ;
    r8 = literal_40375128;  /* 0x3fcd66dc */
    r11 = *(volatile u32 *)(sp + 32);
    r8 = r8 + r5;
    memory_barrier();
    *(volatile u8 *)r8 = r2;
    *(volatile u32 *)(sp + 28) = r8;
    r8 = literal_4037512c;  /* 0x3fcd66d8 */
    r13 = sp + 56;
    r9 = r8 + r5;
    r8 = literal_40375130;  /* 0x3fcd66d4 */
    memory_barrier();
    *(volatile u8 *)r9 = r2;
    r14 = r8 + r5;
    r8 = literal_40375148;  /* 0x3fcd66c0 */
    memory_barrier();
    *(volatile u8 *)r14 = r2;
    r15 = r8 + r5;
    r8 = *(volatile u32 *)(sp + 8);
    memory_barrier();
    *(volatile u8 *)r15 = r3;
    r12 = sp + 52;
    r10 = r5;
    r3 = 0;
    *(volatile u32 *)(sp + 24) = r9;
    *(volatile u32 *)(sp + 20) = r14;
    *(volatile u32 *)(sp + 16) = r15;
    *(volatile u32 *)(sp + 52) = r8;
    *(volatile u32 *)(sp + 56) = r3;
    fn_usbd_setup_request_handler();
    r8 = literal_40375190;  /* 0x3fcd66c4 */
    r15 = *(volatile u32 *)(sp + 16);
    r11 = r8 + r5;
    memory_barrier();
    *(volatile u8 *)r11 = r10;
    r14 = *(volatile u32 *)(sp + 20);
    memory_barrier();
    *(volatile u8 *)r15 = r2;
    r9 = *(volatile u32 *)(sp + 24);
    r8 = *(volatile u32 *)(sp + 28);
    memory_barrier();
    *(volatile u8 *)r14 = r2;
    memory_barrier();
    *(volatile u8 *)r9 = r2;
    memory_barrier();
    *(volatile u8 *)r8 = r2;
    r10 = r5;
    r8 = literal_40375198;  /* sub_42046724 */
    invoke(r8);
    r9 = *(volatile u32 *)(sp + 44);
    r8 = literal_40375194;  /* 0x3fcd66c8 */
    r8 = r8 + r9;
    r10 = *(volatile u32 *)r8;
    r8 = literal_4037519c;  /* usb_osal_sem_give */
    invoke(r8);
    goto block_4039220b;
block_40392348: ;
    r8 = *(volatile u32 *)(sp + 4);
    r9 = literal_40375124;  /* 0x0000081e */
    memory_barrier();
    *(volatile u8 *)r3 = r2;
    r8 = r8 + r9;
    *(volatile u8 *)r8 = r2;
    goto block_4039220b;
block_4039235b: ;
    r8 = *(volatile u32 *)(sp + 4);
    r9 = literal_40375124;  /* 0x0000081e */
    r11 = 128;
    r8 = r8 + r9;
    *(volatile u8 *)r8 = r2;
    r10 = r5 | r5;
    fn_usb_device_set_stall();
    goto block_4039220b;
block_40392373: ;
    r12 = *(volatile u32 *)(r12 + 8);
    memory_barrier();
    *(volatile u8 *)r9 = r2;
    r11 = 128;
    r10 = r5;
    fn_usb_device_write();
    goto block_4039220b;
}

/* 0x403a2334  ep0_resolve_setup_policy */
void fn_ep0_resolve_setup_policy(void)
{
    frame_allocate(96);
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    r7 = sp + 60;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r6 = r2 | r2;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    r8 = 0;
    *(volatile u8 *)r5 = r8;
    r2 = r3;
    *(volatile u8 *)r2 = r8;
    fn_clone_get_attached();
    r3 = r4;
    r8 = 0;
    r4 = r5;
    if (r10 == 0) goto block_403a259d;
    r5 = sp + 8;
    r12 = 52;
    r11 = 0;
    r10 = r5;
    r8 = literal_403744bc;  /* rom_memset */
    invoke(r8);
    fn_ep0_get_request_policy();
    *(volatile u32 *)r5 = r10;
    fn_ep0_get_missing_interface_default_mask();
    *(volatile u16 *)(r5 + 4) = r10;
    fn_ep0_get_endpoint_status_stall_mask();
    *(volatile u16 *)(r5 + 6) = r10;
    fn_ep0_get_set_interface_stall_mask();
    *(volatile u16 *)(r5 + 8) = r10;
    fn_ep0_effectively_configured();
    *(volatile u8 *)(r5 + 10) = r10;
    fn_clone_get_configuration_count();
    *(volatile u8 *)(r5 + 11) = r10;
    fn_clone_configuration_has_remote_wakeup();
    *(volatile u8 *)(r5 + 12) = r10;
    fn_clone_has_bos_descriptor();
    r8 = literal_40375798;  /* clone_configuration_value_exists */
    *(volatile u8 *)(r5 + 13) = r10;
    *(volatile u32 *)(r5 + 16) = r8;
    r8 = literal_4037579c;  /* clone_interface_alternate_exists */
    *(volatile u32 *)(r5 + 20) = r8;
    r8 = literal_403757a0;  /* clone_interface_exists */
    *(volatile u32 *)(r5 + 24) = r8;
    r8 = literal_403757a4;  /* clone_endpoint_is_in_active_alternate */
    *(volatile u32 *)(r5 + 28) = r8;
    r8 = literal_403757a8;  /* clone_has_report_descriptor */
    *(volatile u32 *)(r5 + 32) = r8;
    r8 = literal_403757ac;  /* clone_has_hid_descriptor */
    *(volatile u32 *)(r5 + 36) = r8;
    r8 = literal_40374c18;  /* 0x3fcd35e0 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_403a23d4;
    r8 = literal_40374c1c;  /* 0x3fcd35df */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
block_403a23d4: ;
    *(volatile u8 *)(r5 + 40) = r8;
    r8 = literal_403757b0;  /* clone_endpoint_is_served */
    *(volatile u32 *)(r5 + 44) = r8;
    fn_ep0_get_interface_seen_mask();
    r8 = literal_40374c14;  /* 0x3fcd35de */
    *(volatile u16 *)(r5 + 48) = r10;
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r9 = 31;
    *(volatile u8 *)(r5 + 50) = r8;
    r10 = *(volatile u8 *)r6;
    r8 = 0;
    if (r9 < r10) goto block_403a2455;
    r11 = *(volatile u8 *)(r6 + 1);
    r9 = 11;
    if (r9 < r11) goto block_403a2455;
    r9 = 170;
    r9 = r9 + 0xa00;
    if ((r9 & (1u << (r11 & 31u))) == 0) goto block_403a2455;
    r9 = *(volatile u8 *)(r6 + 7);
    r8 = *(volatile u8 *)(r6 + 6);
    r9 = r9 << 8;
    r9 = r9 | r8;
    if (r9 == 0) goto block_403a2452;
    r8 = -3;
    r8 = r11 & r8;
    if (r8 == 5) goto block_403a2452;
    r8 = 9;
    r9 = *(volatile u32 *)r5;
    if (r11 != r8) goto block_403a2431;
    r11 = *(volatile u8 *)(r9 + 6);
    r8 = 1;
    if (r11 == 1) goto block_403a2455;
block_403a2431: ;
    r8 = (r10 >> 2) & 0x7u;
    if (r8 == 0) goto block_403a2445;
    r8 = *(volatile u8 *)(r9 + 2);
    if (r8 != 2) goto block_403a2445;
    r8 = *(volatile u8 *)(r9 + 3);
    if (r8 != 1) goto block_403a2445;
    r10 = (r10 >> 0) & 0x3u;
block_403a2445: ;
    r8 = 2;
    r8 = r8 < r10;
    r8 = r8 - 1;
    r8 = -r8;
    goto block_403a2455;
block_403a2452: ;
    r8 = 0;
block_403a2455: ;
    r8 = (r8 >> 0) & 0x1u;
    *(volatile u8 *)r2 = r8;
    r8 = *(volatile u8 *)r3;
    r9 = *(volatile u8 *)(r5 + 11);
    if (r8 < r9) goto block_403a2470;
    r9 = *(volatile u32 *)r5;
    r9 = *(volatile u8 *)(r9 + 9);
    if (r9 != 1) goto block_403a2470;
    r8 = 0;
block_403a2470: ;
    *(volatile u8 *)r3 = r8;
    r10 = *(volatile u32 *)r5;
    r8 = 0;
    r9 = *(volatile u8 *)(r10 + 61);
    if (r9 != 1) goto block_403a24bb;
    r9 = *(volatile u8 *)r6;
    r11 = (r9 >> 5) & 0x3u;
    if (r11 != 0) goto block_403a24bb;
    r11 = *(volatile u8 *)(r6 + 1);
    if (r11 != 10) goto block_403a24bb;
    r8 = (r9 >> 2) & 0x7u;
    r11 = (r9 >> 0) & 0x1fu;
    if (r8 == 0) goto block_403a24a2;
    r8 = *(volatile u8 *)(r10 + 2);
    if (r8 != 2) goto block_403a24a2;
    r8 = *(volatile u8 *)(r10 + 3);
    if (r8 != 1) goto block_403a24a2;
    r11 = (r9 >> 0) & 0x3u;
block_403a24a2: ;
    r8 = 0;
    if (r11 != 1) goto block_403a24bb;
    r9 = *(volatile u8 *)(r6 + 4);
    r10 = 15;
    if (r10 < r9) goto block_403a24bb;
    r8 = *(volatile u16 *)(r5 + 48);
    set_right_shift(r9);
    r8 = (s32)r8 >> shift_amount;
    r8 = (r8 >> 0) & 0x1u;
block_403a24bb: ;
    *(volatile u8 *)r4 = r8;
    r11 = r5;
    r10 = r6;
    fn_ep0_classify_standard_request();
    r11 = *(volatile u8 *)r6;
    r8 = r10;
    r9 = (r11 >> 5) & 0x7u;
    if (r9 == 4) goto block_403a24d3;
    goto block_403a259d;
block_403a24d3: ;
    r9 = *(volatile u8 *)(r6 + 6);
    if (r9 != 0) goto block_403a259d;
    r12 = *(volatile u8 *)(r6 + 7);
    if (r12 != 0) goto block_403a259d;
    r9 = -5;
    r9 = r10 & r9;
    r9 = r9 - 3;
    r10 = 1;
    r13 = r12;
    if (r9 != 0) r13 = r10;
    if (r13 == 0) goto block_403a24f6;
    if (r8 == 0) r10 = r12;
    if (r10 != 0) goto block_403a259d;
block_403a24f6: ;
    r10 = *(volatile u8 *)(r6 + 1);
    r12 = 1;
    r15 = r10 - 8;
    r9 = (r15 >> 0) & 0xffu;
    r9 = r12 < r9;
    r9 = r9 - 1;
    r9 = -r9;
    r9 = (r9 >> 0) & 0xffu;
    r13 = *(volatile u32 *)r5;
    r14 = (r11 >> 0) & 0x1fu;
    if (r9 != 0) goto block_403a251b;
    r6 = r10 - 5;
    if (r6 != 0) r12 = r9;
    if (r12 == 0) goto block_403a2521;
block_403a251b: ;
    r9 = *(volatile u8 *)(r13 + 6);
    if (r9 == 1) goto block_403a2545;
block_403a2521: ;
    r9 = (r11 >> 2) & 0x7u;
    if (r9 == 0) goto block_403a2535;
    r9 = *(volatile u8 *)(r13 + 2);
    if (r9 != 2) goto block_403a2535;
    r9 = *(volatile u8 *)(r13 + 3);
    if (r9 != 1) goto block_403a2535;
    r14 = (r11 >> 0) & 0x3u;
block_403a2535: ;
    if (r10 != 0) goto block_403a2547;
    r9 = 14;
    if (r14 == 0) goto block_403a2558;
    r9 = 20;
    if (r14 == 1) goto block_403a2558;
    r9 = 24;
    goto block_403a2558;
block_403a2545: ;
    r14 = 0;
block_403a2547: ;
    if (r14 != 0) goto block_403a254b;
    if (r15 == 0) goto block_403a2556;
block_403a254b: ;
    if (r10 != 10) goto block_403a2568;
    r9 = 22;
    if (r14 == 1) goto block_403a2558;
    goto block_403a2568;
block_403a2556: ;
    r9 = 17;
block_403a2558: ;
    r9 = r13 + r9;
    r9 = *(volatile u8 *)r9;
    if (r9 == 0) goto block_403a2568;
    if (r9 != 3) goto block_403a259d;
    r9 = *(volatile u8 *)r13;
    if (r9 != 3) goto block_403a259d;
block_403a2568: ;
    r9 = *(volatile u8 *)r13;
    if (r9 == 2) goto block_403a259a;
    if (r9 != 3) goto block_403a257d;
    r10 = 4;
    r9 = 5;
    if (r8 != 0) r9 = r10;
    r8 = r9;
    goto block_403a259d;
block_403a257d: ;
    r9 = r9 - 4;
    r11 = 0;
    r12 = 1;
    if (r9 != 0) r12 = r11;
    r10 = r10 - 6;
    r9 = 1;
    if (r10 != 0) r9 = r11;
    if ((r12 & r9) == 0) goto block_403a259d;
    r9 = 6;
    if (r8 == 0) r8 = r9;
    goto block_403a259d;
block_403a259a: ;
    r8 = 1;
block_403a259d: ;
    r9 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r10 = *(volatile u32 *)r7;
    memory_barrier();
    r9 = *(volatile u32 *)r9;
    if (r10 == r9) goto block_403a25b2;
    fn___stack_chk_fail();
block_403a25b2: ;
    r2 = r8;
    return;
}

/* 0x403a486c  ep0_get_special_descriptor */
void fn_ep0_get_special_descriptor(void)
{
    frame_allocate(64);
    r9 = literal_40374428;  /* 0x3fcc68c8 */
    r11 = r3 | r3;
    memory_barrier();
    r9 = *(volatile u32 *)r9;
    r3 = sp + 28;
    memory_barrier();
    *(volatile u32 *)r3 = r9;
    r9 = *(volatile u8 *)(r11 + 3);
    r15 = *(volatile u8 *)(r11 + 2);
    r9 = r9 << 8;
    r15 = r9 | r15;
    r9 = r9 >> 8;
    r12 = r4;
    r10 = (r2 >> 0) & 0xffu;
    r14 = 0;
    r8 = 0;
    if (r9 != 6) goto block_403a48a2;
    goto block_403a4a0b;
block_403a48a2: ;
    if (r9 != 7) goto block_403a48a8;
    goto block_403a4a1a;
block_403a48a8: ;
    r2 = 1;
    if (r9 == 3) goto block_403a48b0;
    goto block_403a4977;
block_403a48b0: ;
    r2 = (r15 >> 0) & 0xffu;
    r4 = *(volatile u32 *)r4;
    if (r2 == 0) goto block_403a48cc;
    r9 = literal_40374ac8;  /* 0x3fccbb04 */
    r10 = r9 + 0x400;
    r10 = *(volatile u8 *)(r10 + 162);
    *(volatile u32 *)(sp + 12) = r10;
    r10 = 0;
block_403a48c4: ;
    r12 = *(volatile u32 *)(sp + 12);
    if (r10 >= r12) goto block_403a48cc;
    if (r10 != 16) goto block_403a491e;
block_403a48cc: ;
    r9 = literal_40374acc;  /* 0x3fcd1362 */
    r10 = *(volatile u16 *)r9;
    r9 = 0x600;
    if (r9 >= r10) goto block_403a48db;
    goto block_403a4a1f;
block_403a48db: ;
    r9 = *(volatile u8 *)(r11 + 5);
    r12 = *(volatile u8 *)(r11 + 4);
    r9 = r9 << 8;
    r7 = sp + 16;
    r13 = r7;
    r12 = r9 | r12;
    r11 = (r15 >> 0) & 0xffu;
    *(volatile u8 *)(sp + 16) = r14;
    *(volatile u8 *)(sp + 24) = r8;
    fn_ep0_lookup_string();
    r14 = *(volatile u8 *)(sp + 16);
    r8 = *(volatile u8 *)(sp + 24);
    if (r2 != 0) goto block_403a49fe;
    if (r10 == 0) goto block_403a49ec;
    if (r14 != 0) goto block_403a49ea;
    if (r8 >= 3) goto block_403a490d;
    goto block_403a49ea;
block_403a490d: ;
    r11 = *(volatile u32 *)(sp + 20);
    r12 = r8;
    r10 = r4;
    r7 = r8;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    goto block_403a4973;
block_403a491e: ;
    r12 = *(volatile u8 *)r9;
    if (r12 == 3) goto block_403a4927;
    goto block_403a49aa;
block_403a4927: ;
    r12 = *(volatile u8 *)(r9 + 2);
    if (r12 != r2) goto block_403a49aa;
    r13 = *(volatile u16 *)(r9 + 8);
    r12 = *(volatile u16 *)(r9 + 6);
    r6 = 0x400;
    r7 = r12 + r13;
    if (r6 < r7) goto block_403a49aa;
    r10 = literal_403758a4;  /* 0x3fccbba4 */
    r8 = 0;
    r10 = r13 + r10;
    r13 = 126;
block_403a4948: ;
    r11 = (r8 >> 0) & 0xffffu;
    r9 = r8 + 1;
    if (r11 >= r12) goto block_403a495a;
    if (r8 == r13) goto block_403a4992;
    r8 = r10 + r8;
    r8 = *(volatile u8 *)r8;
    if (r8 != 0) goto block_403a498d;
block_403a495a: ;
    r9 = r9 + r9;
    r8 = 3;
    *(volatile u8 *)r4 = r9;
    *(volatile u8 *)(r4 + 1) = r8;
    r9 = r4 + 2;
    r8 = 0;
    r13 = 0;
block_403a496a: ;
    r12 = (r8 >> 0) & 0xffffu;
    if (r12 < r11) goto block_403a4998;
    r7 = *(volatile u8 *)r4;
block_403a4973: ;
    *(volatile u32 *)r5 = r7;
    r2 = 0;
block_403a4977: ;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r3;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_403a498a;
    goto block_403a4a27;
block_403a498a: ;
    fn___stack_chk_fail();
block_403a498d: ;
    r8 = r9;
    goto block_403a4948;
block_403a4992: ;
    r11 = 126;
    goto block_403a495a;
block_403a4998: ;
    r12 = r10 + r8;
    r12 = *(volatile u8 *)r12;
    r8 = r8 + 1;
    *(volatile u8 *)r9 = r12;
    *(volatile u8 *)(r9 + 1) = r13;
    r9 = r9 + 2;
    goto block_403a496a;
block_403a49aa: ;
    r10 = r10 + 1;
    r10 = (r10 >> 0) & 0xffu;
    r9 = r9 + 10;
    goto block_403a48c4;
block_403a49b4: ;
    r9 = *(volatile u8 *)r12;
    r11 = r11 + 1;
    r9 = r9 - 3;
    r9 = count_leading_zeroes(r9);
    r9 = r9 >> 5;
    r11 = (r11 >> 0) & 0xffu;
    r12 = r12 + 10;
block_403a49c7: ;
    if (r11 == r7) goto block_403a49d6;
    if (r11 == 16) goto block_403a49d6;
    r13 = r9 ^ r15;
    r13 = (r13 >> 0) & 0xffu;
    if (r13 != 0) goto block_403a49b4;
block_403a49d6: ;
    if (r9 == 0) goto block_403a49fe;
    r11 = literal_403758a8;  /* 0x3c058bee */
    r12 = 4;
    r10 = r4;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    r7 = 4;
    goto block_403a4973;
block_403a49ea: ;
    r10 = 1;
block_403a49ec: ;
    r12 = literal_40374ac8;  /* 0x3fccbb04 */
    r11 = 0;
    r9 = r12 + 0x400;
    r7 = *(volatile u8 *)(r9 + 162);
    r15 = 1;
    r9 = 0;
    goto block_403a49c7;
block_403a49fe: ;
    if (r10 != 0) goto block_403a4a05;
block_403a4a00: ;
    r2 = -1;
    goto block_403a4977;
block_403a4a05: ;
    if (r14 == 0) goto block_403a490d;
    goto block_403a4a00;
block_403a4a0b: ;
    r14 = 0;
block_403a4a0e: ;
    r13 = r5 | r5;
    fn_ep0_apply_descriptor_policy();
    r2 = r10 | r10;
    goto block_403a4977;
block_403a4a1a: ;
    r14 = 1;
    goto block_403a4a0e;
block_403a4a1f: ;
    if (r2 != 0) goto block_403a4a00;
    r10 = 0;
    goto block_403a49ec;
block_403a4a27: ;
    return;
}
