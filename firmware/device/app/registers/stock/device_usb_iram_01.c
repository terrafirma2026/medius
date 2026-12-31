#include "registers.h"

/* 0x403772a4  ep0_reset_cycle_accounting */
void fn_ep0_reset_cycle_accounting(void)
{
    frame_allocate(32);
    r9 = system_ccount;
    r8 = literal_40374670;  /* 0x3fcd01f8 */
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    r9 = literal_40374674;  /* 0x3fcb849a */
    r8 = 0;
    memory_barrier();
    *(volatile u16 *)r9 = r8;
    r9 = literal_40374678;  /* 0x3fcd01f7 */
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    return;
}

/* 0x4037a324  ep0_lookup_string */
void fn_ep0_lookup_string(void)
{
    frame_allocate(32);
    r9 = -238;
    r8 = 0;
    r12 = 1;
    r9 = r3 + r9;
    r10 = 1;
    if (r3 != 0) r12 = r8;
    r14 = literal_40374904;  /* 0x3fcd1368 */
    if (r9 == 0) r8 = r10;
    r13 = literal_40374908;  /* 0x3fcd1364 */
    r15 = literal_4037490c;  /* 0x3fcd1366 */
    r12 = r12 | r8;
    r4 = sign_extend(r4, 15);
    r8 = 0;
block_4037a349: ;
    r9 = r8 + 4;
    if ((s32)r9 < (s32)r2) goto block_4037a353;
block_4037a34e: ;
    r2 = 0;
    goto block_4037a396;
block_4037a353: ;
    r9 = r14 + r8;
    r9 = *(volatile u8 *)r9;
    r10 = r8 + 5;
    r11 = r9 + r10;
    if (r2 < r11) goto block_4037a34e;
    r11 = r13 + r8;
    r11 = *(volatile u8 *)r11;
    if (r11 != r3) goto block_4037a398;
    if (r12 != 0) goto block_4037a382;
    r11 = r15 + r8;
    r7 = *(volatile u8 *)r11;
    r11 = literal_40374910;  /* 0x3fcd1365 */
    r7 = r7 << 8;
    r11 = r8 + r11;
    r11 = *(volatile u8 *)r11;
    r11 = r11 | r7;
    r11 = sign_extend(r11, 15);
    if (r11 != r4) goto block_4037a398;
block_4037a382: ;
    r11 = literal_40374914;  /* 0x3fcd1367 */
    r10 = r13 + r10;
    r8 = r11 + r8;
    r8 = *(volatile u8 *)r8;
    r2 = 1;
    *(volatile u8 *)r5 = r8;
    *(volatile u32 *)(r5 + 4) = r10;
    *(volatile u8 *)(r5 + 8) = r9;
block_4037a396: ;
    return;
block_4037a398: ;
    r9 = r9 + r10;
    r8 = (r9 >> 0) & 0xffffu;
    goto block_4037a349;
}

/* 0x4037a3a0  ep0_decode_speed_replies */
void fn_ep0_decode_speed_replies(void)
{
    frame_allocate(32);
    if (r2 >= 2) goto block_4037a3aa;
block_4037a3a6: ;
    r2 = 0;
block_4037a3a8: ;
    return;
block_4037a3aa: ;
    r11 = literal_40374918;  /* 0x3fcd0f52 */
    r9 = 10;
    r8 = *(volatile u8 *)(r11 + 1);
    if (r9 < r8) goto block_4037a3a6;
    r9 = r8 + 5;
    if (r2 < r9) goto block_4037a3a6;
    r9 = *(volatile u8 *)r11;
    *(volatile u16 *)(r3 + 2) = r8;
    *(volatile u8 *)r3 = r9;
    r9 = literal_4037491c;  /* 0x3fcd0f54 */
    r8 = r8 + 2;
    *(volatile u32 *)(r3 + 4) = r9;
    r9 = r9 + r8;
    r10 = *(volatile u8 *)r9;
    r9 = literal_40374920;  /* 0x3fcd0f53 */
    r10 = r10 << 8;
    r9 = r8 + r9;
    r9 = *(volatile u8 *)r9;
    r9 = r9 | r10;
    r10 = 0x400;
    r12 = sign_extend(r9, 15);
    if (r10 < r9) goto block_4037a3a6;
    r10 = r8 + 3;
    r12 = r12 + r10;
    if (r2 != r12) goto block_4037a3a6;
    r8 = r11 + r8;
    r8 = *(volatile u8 *)r8;
    r10 = r10 + r11;
    *(volatile u8 *)r4 = r8;
    *(volatile u16 *)(r4 + 2) = r9;
    *(volatile u32 *)(r4 + 4) = r10;
    r2 = 1;
    goto block_4037a3a8;
}

/* 0x4037c9f0  ep0_effectively_configured */
void fn_ep0_effectively_configured(void)
{
    frame_allocate(32);
    r8 = literal_40374728;  /* 0x3fcd0238 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4037ca0d;
block_4037ca01: ;
    r10 = 0;
    fn_usb_device_is_configured();
    r2 = r10 | r10;
block_4037ca0a: ;
    return;
block_4037ca0d: ;
    r11 = 0;
    r10 = 2;
    fn_sub_403779f8();
    if ((s32)r10 < 0) goto block_4037ca01;
    r2 = 1;
    if (r10 == 0) r2 = r10;
    goto block_4037ca0a;
}

/* 0x4037cb0c  ep0_before_rx_setup */
void fn_ep0_before_rx_setup(void)
{
    frame_allocate(48);
    r8 = literal_4037494c;  /* 0x60080908 */
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = literal_40374678;  /* 0x3fcd01f7 */
    r10 = (r9 >> 0) & 0x1u;
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if ((r9 & (1u << 0)) != 0) goto block_4037cb2d;
    if (r8 == 0) goto block_4037cb35;
block_4037cb2d: ;
    *(volatile u32 *)(sp + 12) = r10;
    fn_ep0_reset_cycle_accounting();
    r10 = *(volatile u32 *)(sp + 12);
block_4037cb35: ;
    r9 = literal_40374678;  /* 0x3fcd01f7 */
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    r8 = literal_403747a0;  /* 0x3fcd01f6 */
    r9 = literal_40374984;  /* 0x3fcd01f5 */
    r11 = 0;
    memory_barrier();
    *(volatile u8 *)r8 = r11;
    memory_barrier();
    r8 = *(volatile u8 *)r9;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4037cb74;
    memory_barrier();
    *(volatile u8 *)r9 = r11;
    r9 = literal_40374988;  /* 0x60080810 */
    r11 = -1;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r11 = r11 - 8192;
    r8 = r8 & r11;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
block_4037cb74: ;
    fn_ep0_record_previous_in_irq();
    return;
}

/* 0x4037ed58  nonzero_control_setup */
void fn_nonzero_control_setup(void)
{
    frame_allocate(32);
    r3 = (r3 >> 0) & 0xfu;
    r8 = r3 - 1;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 >= 6) goto block_4037edc7;
    r10 = r3 | r3;
    fn_clone_endpoint_in_control_list();
    if (r10 == 0) goto block_4037edc7;
    r10 = literal_40374930;  /* 0x3fcb7590 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r8 = literal_403746ec;  /* 0x03004048 */
    r11 = 1;
    r8 = r3 + r8;
    r8 = r8 << 5;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r11 = r11 << 19;
    r10 = (r9 >> 18) & 0x3u;
    r10 = r10 << 18;
    if (r10 != r11) goto block_4037eda6;
    r10 = literal_40374a68;  /* 0x1fd3ffff */
    r9 = r9 & r10;
    r10 = 1;
    r10 = r10 << 29;
    r9 = r9 | r10;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
block_4037eda6: ;
    r10 = literal_40374930;  /* 0x3fcb7590 */
    fn_vPortExitCritical();
    r11 = 128;
    r11 = r3 | r11;
    r10 = 0;
    fn_usb_device_clear_stall();
    r11 = r3;
    r10 = 0;
    fn_usb_device_clear_stall();
    r12 = -1;
    r11 = r4;
    r10 = r3;
    fn_sub_4037acd8();
block_4037edc7: ;
    return;
}

/* 0x40380764  ep0_sample_time */
void fn_ep0_sample_time(void)
{
    frame_allocate(32);
    r8 = literal_40374b4c;  /* 0x3fcd1c58 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_40380785;
    r8 = system_prid;
    r8 = (r8 >> 13) & 0x1u;
    r9 = literal_40374b50;  /* 0x3fcb84e4 */
    r9 = *(volatile u32 *)r9;
    if (r9 == r8) goto block_4038078f;
block_40380785: ;
    fn_esp_timer_get_time();
    r2 = r10 | r10;
    r3 = r11;
    return;
block_4038078f: ;
    r2 = system_ccount;
    r8 = literal_40374b54;  /* 0x3fcd1c60 */
    r10 = literal_40374b58;  /* 0x3fcd1c5c */
    r8 = *(volatile u32 *)r8;
    r9 = literal_40374b5c;  /* 0x3fcd1c68 */
    r10 = *(volatile u32 *)r10;
    r2 = r2 - r8;
    r2 = unsigned_high_product(r2, r10);
    r8 = *(volatile u32 *)r9;
    r3 = *(volatile u32 *)(r9 + 4);
    r2 = r2 + r8;
    r8 = r2 < r8;
    r3 = r3 + r8;
    return;
}

/* 0x40382bb4  ep0_match_late */
void fn_ep0_match_late(void)
{
    frame_allocate(48);
    r8 = literal_40374bd4;  /* 0x3fcd1b6c */
    r8 = *(volatile u16 *)r8;
    r6 = (r6 >> 0) & 0xffu;
    r7 = (r7 >> 0) & 0xffffu;
    if (r8 == 0) goto block_40382bf1;
    r12 = r4;
    r13 = r5;
    r11 = r6;
    r10 = r2;
    fn_ep0_measure_in_interval();
    r3 = r10;
block_40382bd2: ;
    r10 = literal_40374b70;  /* 0x3fcb84dc */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r10 = r2;
    *(volatile u32 *)sp = r3;
    r15 = r7;
    r14 = r6;
    r12 = r4;
    r13 = r5;
    fn_sub_4038121c();
    r10 = literal_40374b70;  /* 0x3fcb84dc */
    fn_vPortExitCritical();
    return;
block_40382bf1: ;
    r3 = literal_40374b8c;  /* 0x80000001 */
    goto block_40382bd2;
}

/* 0x403777c0  clone_endpoint_in_control_list */
void fn_clone_endpoint_in_control_list(void)
{
    frame_allocate(32);
    r10 = r2;
    r2 = 0;
    if (r10 >= 7) goto block_403777ee;
    r8 = literal_403746e4;  /* 0x3fcb7598 */
    r8 = r10 * 4u + r8;
    r8 = *(volatile u32 *)r8;
    if (r8 == 0) goto block_403777ee;
    r8 = literal_403746ac;  /* 0x3fcd0040 */
    r11 = 0;
    r13 = *(volatile u32 *)(r8 + 148);
    r14 = 0;
block_403777de: ;
    r12 = r11 - 6;
    r9 = 1;
    if (r12 == 0) r9 = r14;
    r12 = (s32)r11 < (s32)r13;
    r2 = r9 & r12;
    if (r2 != 0) goto block_403777f0;
block_403777ee: ;
    return;
block_403777f0: ;
    r9 = *(volatile u8 *)(r8 + 124);
    r8 = r8 + 1;
    if (r9 == r10) goto block_403777ee;
    r11 = r11 + 1;
    goto block_403777de;
}

/* 0x40377af0  ep0_reset_cached_choices */
void fn_ep0_reset_cached_choices(void)
{
    frame_allocate(32);
    fn_xPortInIsrContext();
    r10 = literal_40374734;  /* 0x3fcb75f0 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r9 = literal_403746e0;  /* 0x3fcc9594 */
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    r9 = literal_40374738;  /* 0x3fcc9593 */
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    fn_xPortInIsrContext();
    r10 = literal_40374734;  /* 0x3fcb75f0 */
    fn_vPortExitCritical();
    return;
}

/* 0x4037a404  ep0_normalize_recipient */
void fn_ep0_normalize_recipient(void)
{
    frame_allocate(32);
    r9 = r2;
    r8 = (r9 >> 5) & 0x3u;
    r2 = (r2 >> 0) & 0x1fu;
    if (r8 != 0) goto block_4037a437;
    r8 = r3 - 8;
    r8 = (r8 >> 0) & 0xffu;
    r10 = 1;
    r8 = r10 < r8;
    r8 = r8 - 1;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4037a42e;
    r3 = r3 - 5;
    if (r3 != 0) r10 = r8;
    if (r10 == 0) goto block_4037a437;
block_4037a42e: ;
    r8 = literal_403746e8;  /* 0x3fcd0cfc */
    r8 = *(volatile u8 *)(r8 + 6);
    if (r8 == 1) goto block_4037a455;
block_4037a437: ;
    r8 = (r9 >> 2) & 0x7u;
    if (r8 == 0) goto block_4037a453;
    r8 = literal_403746e8;  /* 0x3fcd0cfc */
    r10 = 129;
    r8 = *(volatile u32 *)r8;
    r10 = r10 << 17;
    r8 = (r8 >> 16) & 0xffffu;
    r8 = r8 << 16;
    if (r8 != r10) goto block_4037a453;
    r2 = (r9 >> 0) & 0x3u;
block_4037a453: ;
    return;
block_4037a455: ;
    r2 = 0;
    goto block_4037a453;
}

/* 0x4037a45c  ep0_lookup_hid_override */
void fn_ep0_lookup_hid_override(void)
{
    frame_allocate(32);
    r12 = literal_403746e8;  /* 0x3fcd0cfc */
    r14 = r2;
    r11 = *(volatile u32 *)(r12 + 76);
    r2 = -1;
    if (r11 == 0) goto block_4037a4b4;
    r15 = *(volatile u16 *)(r12 + 80);
    r10 = 0;
block_4037a471: ;
    r13 = r10 + 3;
    if ((s32)r13 >= (s32)r15) goto block_4037a482;
    r9 = r11 + r13;
    r2 = *(volatile u8 *)r9;
    r8 = r10 + 4;
    r9 = r2 + r8;
    if (r15 >= r9) goto block_4037a487;
block_4037a482: ;
    r2 = -1;
    goto block_4037a4b4;
block_4037a487: ;
    r9 = r11 + r10;
    r7 = *(volatile u8 *)r9;
    if (r7 != r14) goto block_4037a495;
    r9 = *(volatile u8 *)(r9 + 1);
    if (r9 == r3) goto block_4037a49d;
block_4037a495: ;
    r8 = r2 + r8;
    r10 = (r8 >> 0) & 0xffffu;
    goto block_4037a471;
block_4037a49d: ;
    r8 = r11 + r8;
    *(volatile u32 *)r4 = r8;
    r9 = *(volatile u32 *)(r12 + 76);
    r9 = r9 + r13;
    r9 = *(volatile u8 *)r9;
    *(volatile u8 *)r5 = r9;
    r8 = *(volatile u32 *)(r12 + 76);
    r8 = r8 + r10;
    r2 = *(volatile u8 *)(r8 + 2);
block_4037a4b4: ;
    return;
}

/* 0x4037e4a4  clone_interface_alternate_exists */
void fn_clone_interface_alternate_exists(void)
{
    frame_allocate(32);
    r8 = literal_40374710;  /* 0x3fcc9a58 */
    r12 = (r2 >> 0) & 0xffu;
    memory_barrier();
    r2 = *(volatile u8 *)r8;
    r3 = (r3 >> 0) & 0xffu;
    r2 = (r2 >> 0) & 0xffu;
    if (r2 == 0) goto block_4037e4ef;
    r8 = literal_40374980;  /* 0x3fcb84cc */
    r9 = 0;
    r13 = *(volatile u32 *)r8;
    r8 = literal_403746f8;  /* 0x3fcb84d4 */
    r10 = *(volatile u32 *)r8;
    r8 = literal_403746fc;  /* 0x3fcd1afe */
    r10 = r13 - r10;
    r8 = *(volatile u16 *)r8;
    if (r10 >= r8) goto block_4037e4e2;
    r9 = literal_4037497c;  /* 0x3fcd1966 */
    r8 = r8 - r10;
    r9 = *(volatile u16 *)r9;
    if (r9 < r8) goto block_4037e4e2;
    r9 = (r8 >> 0) & 0xffffu;
block_4037e4e2: ;
    r8 = 0;
    r15 = 0;
    r7 = 8;
block_4037e4e8: ;
    r10 = r8 + 1;
    if ((s32)r10 < (s32)r9) goto block_4037e4f1;
block_4037e4ed: ;
    r2 = 0;
block_4037e4ef: ;
    return;
block_4037e4f1: ;
    r11 = r13 + r8;
    r10 = *(volatile u8 *)r11;
    if (r10 < 2) goto block_4037e4ed;
    r8 = r10 + r8;
    if ((s32)r9 < (s32)r8) goto block_4037e4ed;
    r14 = *(volatile u8 *)(r11 + 1);
    r2 = 1;
    r14 = r14 - 4;
    if (r14 != 0) r2 = r15;
    r10 = r7 < r10;
    r2 = r2 & r10;
    if (r2 == 0) goto block_4037e51d;
    r10 = *(volatile u8 *)(r11 + 2);
    if (r10 != r12) goto block_4037e51d;
    r10 = *(volatile u8 *)(r11 + 3);
    if (r10 == r3) goto block_4037e4ef;
block_4037e51d: ;
    r8 = (r8 >> 0) & 0xffffu;
    goto block_4037e4e8;
}

/* 0x4037ecf8  nonzero_control_arm_status */
void fn_nonzero_control_arm_status(void)
{
    frame_allocate(32);
    r3 = (r3 >> 0) & 0xffu;
    r8 = r3 - 1;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 >= 6) goto block_4037ed53;
    r10 = literal_40374930;  /* 0x3fcb7590 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r9 = literal_4037478c;  /* 0x3fcc8c58 */
    r8 = r3 * 8u + r3;
    r8 = r8 * 2u + r3;
    r8 = r8 * 8u + r9;
    memory_barrier();
    r9 = *(volatile u8 *)(r8 + 5);
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 1) goto block_4037ed4d;
    r10 = *(volatile u8 *)(r8 + 20);
    if (r10 == 0) goto block_4037ed4d;
    r10 = *(volatile u16 *)(r8 + 18);
    if (r10 == 0) goto block_4037ed4d;
    r10 = *(volatile u8 *)(r8 + 111);
    if (r10 != 0) goto block_4037ed4d;
    *(volatile u8 *)(r8 + 111) = r9;
    r8 = literal_403746e4;  /* 0x3fcb7598 */
    r13 = 0;
    r8 = r3 * 4u + r8;
    r12 = *(volatile u32 *)r8;
    r8 = 0x340;
    r12 = r12 + r8;
    r11 = r3;
    fn_usb_device_read();
block_4037ed4d: ;
    r10 = literal_40374930;  /* 0x3fcb7590 */
    fn_vPortExitCritical();
block_4037ed53: ;
    return;
}

/* 0x4037ee78  clone_endpoint_is_served */
void fn_clone_endpoint_is_served(void)
{
    frame_allocate(32);
    r7 = (r2 >> 0) & 0xfu;
    r6 = (r2 >> 0) & 0xffu;
    if (r7 < 7) goto block_4037ee90;
    r10 = r6;
    sp = sp | sp;
    fn_clone_endpoint_is_in_active_alternate();
    r2 = r10;
block_4037ee8e: ;
    return;
block_4037ee90: ;
    r2 = 0;
    if (r7 == 0) goto block_4037ee8e;
    r10 = r7 | r7;
    fn_clone_endpoint_in_control_list();
    r2 = 1;
    if (r10 != 0) goto block_4037ee8e;
    r8 = literal_403746ac;  /* 0x3fcd0040 */
    r6 = (r6 >> 7) & 0x1u;
    r6 = r6 * 2u + r8;
    r2 = *(volatile u16 *)(r6 + 154);
    set_right_shift(r7);
    r2 = (s32)r2 >> shift_amount;
    r2 = (r2 >> 0) & 0x1u;
    goto block_4037ee8e;
}

/* 0x4037f60c  usb_device_in_complete */
void fn_usb_device_in_complete(void)
{
    frame_allocate(32);
    r8 = r3 | r3;
    r8 = (r8 >> 0) & 0x7fu;
    r2 = (r2 >> 0) & 0xffu;
    r3 = (r3 >> 0) & 0xffu;
    if (r8 != 0) goto block_4037f662;
    fn_ep0_accept_in_completion();
    if (r10 == 0) goto block_4037f64e;
    fn_ep0_reset_cycle_accounting();
    r9 = literal_4037478c;  /* 0x3fcc8c58 */
    memory_barrier();
    r8 = *(volatile u8 *)(r9 + 5);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4037f650;
    r8 = *(volatile u8 *)(r9 + 113);
    if (r8 == 0) goto block_4037f642;
    r12 = r4;
    r11 = r3;
    r10 = r2;
    fn_sub_403832b8();
block_4037f642: ;
    r12 = r4 | r4;
    r11 = r3 | r3;
    r10 = r2 | r2;
    fn_sub_4037a644();
block_4037f64e: ;
    return;
block_4037f650: ;
    r10 = r3 | r3;
    fn_ep0_take_timed_status();
    if (r10 != 0) goto block_4037f64e;
    r12 = r4;
    r11 = r3;
    r10 = r2;
    fn_sub_403832b8();
block_4037f662: ;
    r12 = r4;
    r11 = r3;
    r10 = r2;
    fn_usbd_event_ep_in_complete_handler();
    goto block_4037f64e;
}

/* 0x4037f670  usb_device_out_complete */
void fn_usb_device_out_complete(void)
{
    frame_allocate(32);
    r7 = (r3 >> 0) & 0xffu;
    r3 = (r3 >> 0) & 0x7fu;
    r2 = (r2 >> 0) & 0xffu;
    if (r3 != 0) goto block_4037f69a;
    r8 = literal_4037478c;  /* 0x3fcc8c58 */
    memory_barrier();
    r8 = *(volatile u8 *)(r8 + 5);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4037f69a;
    r12 = r4 | r4;
    r11 = r7;
    r10 = r2;
    fn_sub_4037a7b0();
block_4037f698: ;
    return;
block_4037f69a: ;
    r11 = r4 | r4;
    r10 = r7 | r7;
    fn_sub_403a1d28();
    if (r10 != 0) goto block_4037f698;
    r12 = r4;
    r11 = r7;
    r10 = r2;
    fn_usbd_event_ep_out_complete_handler();
    goto block_4037f698;
}

/* 0x4037f6d4  usb_device_read */
void fn_usb_device_read(void)
{
    frame_allocate(32);
    r7 = (r3 >> 0) & 0xffu;
    r3 = (r3 >> 0) & 0x7fu;
    r2 = (r2 >> 0) & 0xffu;
    if (r3 == 0) goto block_4037f701;
block_4037f6e2: ;
    r13 = r5 | r5;
    r12 = r4 | r4;
    r11 = r7;
    r10 = r2;
    fn_sub_40383138();
    if (r10 != 0) goto block_4037f716;
    r10 = r2;
    r13 = r5;
    r12 = r4;
    r11 = r7;
    fn_usbd_ep_start_read();
    r2 = r10;
    goto block_4037f718;
block_4037f701: ;
    r8 = literal_4037478c;  /* 0x3fcc8c58 */
    memory_barrier();
    r8 = *(volatile u8 *)(r8 + 5);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4037f6e2;
    fn_ep0_in_worker();
    if (r10 == 0) goto block_4037f6e2;
block_4037f716: ;
    r2 = 0;
block_4037f718: ;
    return;
}

/* 0x40380720  ep0_measure_in_interval */
void fn_ep0_measure_in_interval(void)
{
    frame_allocate(32);
    if (r3 == 0) goto block_4038072b;
    r8 = *(volatile u8 *)r2;
    if ((r8 & (1u << 7)) != 0) goto block_40380730;
block_4038072b: ;
    r2 = literal_40374b44;  /* 0x80000000 */
    return;
block_40380730: ;
    r8 = *(volatile u8 *)(r2 + 6);
    r9 = *(volatile u8 *)(r2 + 7);
    r8 = r8 | r9;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4038072b;
    r8 = literal_40374b48;  /* 0x3fcd1b09 */
    r10 = 0x7d0;
    memory_barrier();
    r11 = *(volatile u8 *)r8;
    r11 = (r11 >> 0) & 0xffu;
    fn_sub_4037cbe4();
    if (r10 == 0) goto block_4038072b;
    r10 = r4 | r4;
    r11 = r5 | r5;
    fn_sub_4037cfac();
    r2 = r10;
    return;
}

/* 0x4038352c  ep0_issue_timed_status */
void fn_ep0_issue_timed_status(void)
{
    frame_allocate(48);
    fn_xPortInIsrContext();
    r10 = literal_40374b70;  /* 0x3fcb84dc */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r8 = literal_40374b40;  /* 0x3fcd1bd8 */
    r6 = (r2 >> 0) & 0xffu;
    r9 = *(volatile u8 *)r8;
    if (r9 == 0) goto block_40383550;
    r9 = *(volatile u8 *)(r8 + 5);
    if (r9 == 0) goto block_40383550;
    r2 = *(volatile u8 *)(r8 + 114);
    if (r2 < 2) goto block_4038355d;
block_40383550: ;
    fn_xPortInIsrContext();
    r10 = literal_40374b70;  /* 0x3fcb84dc */
    r2 = 0;
    fn_vPortExitCritical();
    return;
block_4038355d: ;
    fn_ep0_sample_time();
    r8 = literal_40374b40;  /* 0x3fcd1bd8 */
    r2 = r2 + 1;
    r13 = *(volatile u32 *)(r8 + 24);
    r12 = *(volatile u32 *)(r8 + 40);
    r9 = *(volatile u32 *)(r8 + 28);
    r12 = r12 + r13;
    r13 = r12 < r13;
    r9 = r9 + r13;
    r15 = *(volatile u8 *)(r8 + 114);
    r13 = r9 - 1;
    r14 = r12 - 1;
    if (r12 != 0) r13 = r9;
    if (r15 == 1) goto block_403835e4;
    r9 = 1;
    r15 = 0;
    r12 = r13 - r11;
    *(volatile u8 *)(r8 + 1) = r9;
    *(volatile u8 *)(r8 + 115) = r9;
    *(volatile u8 *)(r8 + 56) = r9;
    *(volatile u8 *)(r8 + 112) = r9;
    r9 = r14 < r10;
    r12 = r12 - r9;
    *(volatile u8 *)(r8 + 60) = r6;
    *(volatile u32 *)(r8 + 64) = r15;
    *(volatile u32 *)(r8 + 68) = r15;
    *(volatile u32 *)(r8 + 80) = r14;
    *(volatile u32 *)(r8 + 84) = r13;
    r7 = r6;
    r9 = r14 - r10;
    if ((s32)r12 < 1) goto block_403835b5;
    goto block_40383644;
block_403835b5: ;
    if (r12 == 0) goto block_4038363c;
block_403835b8: ;
    r9 = 0;
    *(volatile u8 *)(r8 + 59) = r9;
    *(volatile u8 *)(r8 + 56) = r9;
    *(volatile u32 *)(sp + 12) = r13;
    *(volatile u32 *)(sp + 8) = r14;
    fn_xPortInIsrContext();
    r10 = literal_40374b70;  /* 0x3fcb84dc */
    fn_vPortExitCritical();
    r10 = *(volatile u32 *)(sp + 8);
    r11 = *(volatile u32 *)(sp + 12);
    r12 = 0;
    fn_sub_40380eb8();
    r13 = 0;
    r12 = r13;
    r11 = 128;
    r10 = r6;
    fn_usb_device_direct_write();
    return;
block_403835e4: ;
    r9 = 0x300;
    r7 = r6 | r9;
    r12 = r14 < r10;
    r9 = r13 - r11;
    r9 = r9 - r12;
    *(volatile u8 *)(r8 + 59) = r15;
    *(volatile u16 *)(r8 + 62) = r7;
    *(volatile u32 *)(r8 + 96) = r14;
    *(volatile u32 *)(r8 + 100) = r13;
    r12 = r14 - r10;
    if ((s32)r9 >= 1) goto block_40383644;
    if (r9 == 0) goto block_40383653;
block_40383608: ;
    r9 = 0;
    *(volatile u8 *)(r8 + 59) = r9;
    *(volatile u8 *)(r8 + 56) = r9;
    *(volatile u32 *)(sp + 12) = r13;
    *(volatile u32 *)(sp + 8) = r14;
    fn_xPortInIsrContext();
    r10 = literal_40374b70;  /* 0x3fcb84dc */
    r7 = r6;
    fn_vPortExitCritical();
    r10 = *(volatile u32 *)(sp + 8);
    r11 = *(volatile u32 *)(sp + 12);
    r12 = 0;
    fn_sub_40380eb8();
    r11 = 0;
    r10 = r6;
    fn_ep0_force_driver_stall();
    r11 = 128;
    r10 = r6;
    fn_ep0_force_driver_stall();
    return;
block_4038363c: ;
    r12 = 60;
    if (r12 < r9) goto block_40383644;
    goto block_403835b8;
block_40383644: ;
    fn_sub_403807b4();
    fn_xPortInIsrContext();
    r10 = literal_40374b70;  /* 0x3fcb84dc */
    fn_vPortExitCritical();
    return;
block_40383653: ;
    r9 = 60;
    if (r9 >= r12) goto block_40383608;
    goto block_40383644;
}

/* 0x403785fc  usb_device_write_aligned */
void fn_usb_device_write_aligned(void)
{
    frame_allocate(32);
    r8 = (r3 >> 0) & 0x7fu;
    r7 = r2;
    if (r8 == 0) goto block_4037862b;
block_40378606: ;
    if (r4 != 0) goto block_40378647;
block_40378608: ;
    r4 = 0;
block_4037860a: ;
    if (r3 != 128) goto block_40378618;
    r8 = literal_403747a0;  /* 0x3fcd01f6 */
    r9 = 1;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
block_40378618: ;
    r13 = r5 | r5;
    r12 = r4 | r4;
    r11 = r3 | r3;
    r10 = r7;
    fn_usbd_ep_start_write();
    r2 = r10;
    goto block_40378642;
block_4037862b: ;
    r8 = literal_4037478c;  /* 0x3fcc8c58 */
    memory_barrier();
    r8 = *(volatile u8 *)(r8 + 5);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_40378606;
    fn_ep0_in_worker();
    r2 = 0;
    if (r10 == 0) goto block_40378606;
block_40378642: ;
    return;
block_40378647: ;
    r8 = (r4 >> 0) & 0x3u;
    if (r8 == 0) goto block_4037860a;
    r8 = literal_40374790;  /* 0x3fcc9582 */
    r9 = literal_4037479c;  /* 0x3fcc958c */
    memory_barrier();
    *(volatile u8 *)r8 = r3;
    r8 = literal_40374794;  /* 0x3fcc9588 */
    memory_barrier();
    *(volatile u32 *)r8 = r4;
    r8 = literal_40374798;  /* 0x3fcc9584 */
    memory_barrier();
    *(volatile u32 *)r8 = r5;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    if (r5 == 0) goto block_40378608;
    r8 = 1;
    r8 = r8 << 11;
    r2 = -1;
    if (r8 < r5) goto block_40378642;
    r10 = literal_40374788;  /* 0x3fcbaec8 */
    r11 = r4;
    r12 = r5;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    r4 = literal_40374788;  /* 0x3fcbaec8 */
    goto block_4037860a;
}

/* 0x4037ca24  ep0_should_defer_setup */
void fn_ep0_should_defer_setup(void)
{
    frame_allocate(32);
    r9 = literal_40374728;  /* 0x3fcd0238 */
    r7 = r2;
    memory_barrier();
    r8 = *(volatile u8 *)r9;
    r3 = (r3 >> 0) & 0xffu;
    r8 = (r8 >> 0) & 0xffu;
    r4 = (r4 >> 0) & 0xffu;
    r2 = 0;
    if (r8 == 0) goto block_4037cad0;
    r8 = *(volatile u8 *)r7;
    r10 = (r8 >> 5) & 0x3u;
    if (r10 != 0) goto block_4037cad0;
    r10 = *(volatile u8 *)(r7 + 1);
    r11 = 11;
    if (r11 < r10) goto block_4037ca80;
    r11 = 42;
    r11 = r11 + 0xa00;
    if ((r11 & (1u << (r10 & 31u))) == 0) goto block_4037ca80;
    r8 = sign_extend(r8, 7);
    if ((s32)r8 < 0) goto block_4037ca6d;
    r8 = *(volatile u8 *)(r7 + 6);
    r10 = *(volatile u8 *)(r7 + 7);
    r8 = r8 | r10;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4037ca80;
block_4037ca6d: ;
    if (r4 != 0) goto block_4037ca74;
block_4037ca6f: ;
    r2 = 1;
    goto block_4037cad0;
block_4037ca74: ;
    memory_barrier();
    r8 = *(volatile u8 *)r9;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 >= 8) goto block_4037ca6f;
block_4037ca80: ;
    r8 = r3 - 1;
    r8 = (r8 >> 0) & 0xffu;
    r2 = 0;
    if (r8 >= 2) goto block_4037cad0;
    if (r3 != 2) goto block_4037ca95;
    r8 = *(volatile u8 *)(r7 + 4);
    r8 = (r8 >> 0) & 0xfu;
    if (r8 == 0) goto block_4037cad0;
block_4037ca95: ;
    r11 = 0;
    r10 = 2;
    fn_sub_403779f8();
    if ((s32)r10 < 1) goto block_4037cae1;
    r8 = literal_4037497c;  /* 0x3fcd1966 */
    r8 = *(volatile u16 *)r8;
    if (r8 < 6) goto block_4037ca6f;
    r8 = literal_40374980;  /* 0x3fcb84cc */
    r8 = *(volatile u32 *)r8;
    r8 = *(volatile u8 *)(r8 + 5);
    if (r8 != r10) goto block_4037ca6f;
    r8 = literal_40374718;  /* 0x3fcd027a */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4037ca6f;
    if (r3 != 1) goto block_4037ca6f;
    r10 = 0;
    fn_usb_device_is_configured();
    if (r10 == 0) goto block_4037cad2;
block_4037cace: ;
    r2 = 0;
block_4037cad0: ;
    return;
block_4037cad2: ;
    r2 = *(volatile u8 *)(r7 + 1);
    r2 = r2 - 10;
    r2 = (r2 >> 0) & 0xffu;
    r2 = r3 < r2;
    goto block_4037cad0;
block_4037cae1: ;
    if (r3 == 1) goto block_4037cace;
    r11 = 0;
    r10 = 1;
    fn_sub_403779f8();
    r2 = 0;
    r2 = (s32)r2 < (s32)r10;
    goto block_4037cad0;
}

/* 0x4037e42c  clone_interface_exists */
void fn_clone_interface_exists(void)
{
    frame_allocate(32);
    r8 = literal_40374710;  /* 0x3fcc9a58 */
    r11 = (r2 >> 0) & 0xffu;
    memory_barrier();
    r2 = *(volatile u8 *)r8;
    r2 = (r2 >> 0) & 0xffu;
    if (r2 == 0) goto block_4037e474;
    r8 = literal_40374980;  /* 0x3fcb84cc */
    r9 = 0;
    r13 = *(volatile u32 *)r8;
    r8 = literal_403746f8;  /* 0x3fcb84d4 */
    r10 = *(volatile u32 *)r8;
    r8 = literal_403746fc;  /* 0x3fcd1afe */
    r10 = r13 - r10;
    r8 = *(volatile u16 *)r8;
    if (r10 >= r8) goto block_4037e467;
    r9 = literal_4037497c;  /* 0x3fcd1966 */
    r8 = r8 - r10;
    r9 = *(volatile u16 *)r9;
    if (r9 < r8) goto block_4037e467;
    r9 = (r8 >> 0) & 0xffffu;
block_4037e467: ;
    r8 = 0;
    r15 = 0;
    r7 = 8;
block_4037e46d: ;
    r10 = r8 + 1;
    if ((s32)r10 < (s32)r9) goto block_4037e476;
block_4037e472: ;
    r2 = 0;
block_4037e474: ;
    return;
block_4037e476: ;
    r12 = r13 + r8;
    r10 = *(volatile u8 *)r12;
    if (r10 < 2) goto block_4037e472;
    r8 = r10 + r8;
    if ((s32)r9 < (s32)r8) goto block_4037e472;
    r14 = *(volatile u8 *)(r12 + 1);
    r2 = 1;
    r14 = r14 - 4;
    if (r14 != 0) r2 = r15;
    r10 = r7 < r10;
    r2 = r2 & r10;
    if (r2 == 0) goto block_4037e49c;
    r10 = *(volatile u8 *)(r12 + 2);
    if (r10 == r11) goto block_4037e474;
block_4037e49c: ;
    r8 = (r8 >> 0) & 0xffffu;
    goto block_4037e46d;
}

/* 0x4037ebdc  ep0_hid_status_available */
void fn_ep0_hid_status_available(void)
{
    frame_allocate(32);
    r9 = literal_40374710;  /* 0x3fcc9a58 */
    r2 = 0;
    memory_barrier();
    r8 = *(volatile u8 *)r9;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4037ec2d;
    r8 = literal_4037470c;  /* 0x3fcd01f4 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4037ec2d;
    r8 = literal_40374924;  /* 0x3fcc8c54 */
    r8 = *(volatile u32 *)r8;
    if (r8 == 0) goto block_4037ec2d;
    r8 = literal_4037477c;  /* 0x3fcd0ad8 */
    r8 = *(volatile u32 *)r8;
    if (r8 == 0) goto block_4037ec2d;
    memory_barrier();
    r8 = *(volatile u8 *)r9;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4037ec2d;
    r8 = literal_40374748;  /* 0x3fccdc50 */
    r9 = literal_4037474c;  /* 0x3fcca7a8 */
    r8 = *(volatile u8 *)(r8 + 2);
    r9 = *(volatile u8 *)(r9 + 128);
    r8 = r8 | r9;
    r8 = (r8 >> 0) & 0xffu;
    r9 = 1;
    if (r8 == 0) r2 = r9;
block_4037ec2d: ;
    return;
}

/* 0x4038296c  ep0_clear_timed_transfer */
void fn_ep0_clear_timed_transfer(void)
{
    frame_allocate(32);
    fn_xPortInIsrContext();
    r10 = literal_40374b70;  /* 0x3fcb84dc */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r11 = literal_40374bbc;  /* 0x3fcd1b65 */
    r8 = literal_40374b40;  /* 0x3fcd1bd8 */
    r10 = 0;
    r9 = 0;
    r11 = *(volatile u8 *)r11;
    *(volatile u8 *)r8 = r9;
    *(volatile u32 *)(r8 + 56) = r10;
    *(volatile u32 *)(r8 + 104) = r10;
    *(volatile u32 *)(r8 + 108) = r10;
    *(volatile u8 *)(r8 + 113) = r10;
    *(volatile u8 *)(r8 + 120) = r9;
    *(volatile u8 *)(r8 + 119) = r9;
    if (r11 == 0) goto block_403829a4;
    r8 = literal_40374bb8;  /* 0x3fcd1b68 */
    *(volatile u32 *)r8 = r10;
block_403829a4: ;
    r8 = literal_40374b64;  /* 0x3fcd1b08 */
    r10 = literal_40374b74;  /* 0x3fcd1b0b */
    r9 = 0;
    r7 = *(volatile u8 *)r8;
    memory_barrier();
    *(volatile u8 *)r10 = r9;
    *(volatile u8 *)r8 = r9;
    fn_xPortInIsrContext();
    r10 = literal_40374b70;  /* 0x3fcb84dc */
    fn_vPortExitCritical();
    if (r7 != 0) goto block_403829c7;
    return;
block_403829c7: ;
    fn_sub_4037f8e4();
    return;
}

/* 0x403829cc  ep0_begin_and_match */
void fn_ep0_begin_and_match(void)
{
    frame_allocate(64);
    r10 = literal_40374b7c;  /* 0x3fcd1b18 */
    r8 = r6;
    memory_barrier();
    *(volatile u32 *)r10 = r8;
    r10 = literal_40374b58;  /* 0x3fcd1c5c */
    r6 = r4;
    r4 = *(volatile u32 *)r10;
    r10 = literal_40374b78;  /* 0x3fcd1b10 */
    r9 = r7;
    memory_barrier();
    *(volatile u32 *)r10 = r6;
    memory_barrier();
    *(volatile u32 *)(r10 + 4) = r5;
    r7 = r5;
    r3 = *(volatile u16 *)(sp + 64);
    r5 = (r9 >> 0) & 0xffu;
    if (r4 == 0) goto block_40382aad;
block_403829fa: ;
    r9 = literal_40374b5c;  /* 0x3fcd1c68 */
    *(volatile u32 *)r9 = r6;
    *(volatile u32 *)(r9 + 4) = r7;
    r9 = literal_40374b54;  /* 0x3fcd1c60 */
    *(volatile u32 *)r9 = r8;
    r11 = system_prid;
    r11 = (r11 >> 13) & 0x1u;
    r9 = literal_40374b4c;  /* 0x3fcd1c58 */
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    r9 = literal_40374b50;  /* 0x3fcb84e4 */
    r10 = *(volatile u8 *)r2;
    *(volatile u32 *)r9 = r11;
    r9 = literal_40374b74;  /* 0x3fcd1b0b */
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    r9 = 0;
    if ((r10 & (1u << 7)) == 0) goto block_40382a3e;
    r9 = *(volatile u8 *)(r2 + 7);
    r8 = *(volatile u8 *)(r2 + 6);
    r8 = r8 | r9;
    r8 = (r8 >> 0) & 0xffu;
    r9 = 1;
    if (r8 == 0) r9 = r8;
block_40382a3e: ;
    r8 = literal_40374bd4;  /* 0x3fcd1b6c */
    r10 = literal_40374bd8;  /* 0x3fcd1b0a */
    r8 = *(volatile u16 *)r8;
    memory_barrier();
    *(volatile u8 *)r10 = r9;
    if (r8 == 0) goto block_40382acf;
    r12 = r6;
    r13 = r7;
    r11 = r5;
    r10 = r2;
    fn_ep0_measure_in_interval();
    r4 = r10;
block_40382a5d: ;
    r10 = literal_40374b70;  /* 0x3fcb84dc */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r10 = literal_40374bbc;  /* 0x3fcd1b65 */
    r8 = literal_40374b40;  /* 0x3fcd1bd8 */
    r9 = 0;
    *(volatile u8 *)r10 = r9;
    r11 = literal_40374b3c;  /* 0x00002010 */
    r10 = literal_40374a6c;  /* 0x60080b08 */
    *(volatile u8 *)r8 = r9;
    memory_barrier();
    *(volatile u32 *)r10 = r11;
    *(volatile u32 *)sp = r4;
    r11 = 0;
    r13 = r7;
    r10 = r2;
    r15 = r3;
    r14 = r5;
    r12 = r6;
    *(volatile u32 *)(r8 + 56) = r11;
    *(volatile u32 *)(r8 + 104) = r11;
    *(volatile u32 *)(r8 + 108) = r11;
    *(volatile u8 *)(r8 + 113) = r11;
    *(volatile u8 *)(r8 + 120) = r9;
    *(volatile u8 *)(r8 + 119) = r9;
    *(volatile u8 *)(r8 + 115) = r9;
    r7 = r11;
    fn_sub_4038121c();
    r10 = literal_40374b70;  /* 0x3fcb84dc */
    fn_vPortExitCritical();
    return;
block_40382aad: ;
    *(volatile u32 *)(sp + 28) = r8;
    r8 = literal_4037457c;  /* rom_ets_get_cpu_frequency */
    invoke(r8);
    r12 = r10;
    r13 = r4;
    r10 = r4;
    r11 = 1;
    r8 = literal_40374948;  /* rom___udivdi3 */
    invoke(r8);
    r8 = literal_40374b58;  /* 0x3fcd1c5c */
    r10 = r10 + 1;
    *(volatile u32 *)r8 = r10;
    r8 = *(volatile u32 *)(sp + 28);
    goto block_403829fa;
block_40382acf: ;
    r4 = literal_40374b8c;  /* 0x80000001 */
    goto block_40382a5d;
}

/* 0x40382ad8  ep0_begin_unmatched_setup */
void fn_ep0_begin_unmatched_setup(void)
{
    frame_allocate(48);
    r10 = literal_40374b7c;  /* 0x3fcd1b18 */
    r9 = r5 | r5;
    memory_barrier();
    *(volatile u32 *)r10 = r6;
    r10 = literal_40374b58;  /* 0x3fcd1c5c */
    r8 = r4;
    r5 = *(volatile u32 *)r10;
    r10 = literal_40374b78;  /* 0x3fcd1b10 */
    memory_barrier();
    *(volatile u32 *)r10 = r4;
    memory_barrier();
    *(volatile u32 *)(r10 + 4) = r9;
    if (r5 == 0) goto block_40382b8b;
block_40382afe: ;
    r10 = literal_40374b5c;  /* 0x3fcd1c68 */
    *(volatile u32 *)r10 = r8;
    r8 = literal_40374b54;  /* 0x3fcd1c60 */
    *(volatile u32 *)(r10 + 4) = r9;
    *(volatile u32 *)r8 = r6;
    r11 = system_prid;
    r11 = (r11 >> 13) & 0x1u;
    r9 = literal_40374b4c;  /* 0x3fcd1c58 */
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    r9 = literal_40374b50;  /* 0x3fcb84e4 */
    r10 = *(volatile u8 *)r2;
    *(volatile u32 *)r9 = r11;
    r9 = literal_40374b74;  /* 0x3fcd1b0b */
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    r9 = 0;
    if ((r10 & (1u << 7)) == 0) goto block_40382b42;
    r9 = *(volatile u8 *)(r2 + 7);
    r8 = *(volatile u8 *)(r2 + 6);
    r8 = r8 | r9;
    r8 = (r8 >> 0) & 0xffu;
    r9 = 1;
    if (r8 == 0) r9 = r8;
block_40382b42: ;
    r6 = literal_40374b70;  /* 0x3fcb84dc */
    r8 = literal_40374bd8;  /* 0x3fcd1b0a */
    r11 = -1;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    r10 = r6;
    fn_xPortEnterCriticalTimeout();
    r10 = literal_40374bbc;  /* 0x3fcd1b65 */
    r8 = literal_40374b40;  /* 0x3fcd1bd8 */
    r9 = 0;
    *(volatile u8 *)r10 = r9;
    r12 = literal_40374b3c;  /* 0x00002010 */
    r10 = literal_40374a6c;  /* 0x60080b08 */
    *(volatile u8 *)r8 = r9;
    memory_barrier();
    *(volatile u32 *)r10 = r12;
    r11 = 0;
    r10 = r6;
    *(volatile u32 *)(r8 + 56) = r11;
    *(volatile u32 *)(r8 + 104) = r11;
    *(volatile u32 *)(r8 + 108) = r11;
    *(volatile u8 *)(r8 + 113) = r11;
    *(volatile u8 *)(r8 + 120) = r9;
    *(volatile u8 *)(r8 + 119) = r9;
    *(volatile u8 *)(r8 + 115) = r9;
    fn_vPortExitCritical();
    return;
block_40382b8b: ;
    *(volatile u32 *)(sp + 12) = r9;
    *(volatile u32 *)(sp + 8) = r4;
    r8 = literal_4037457c;  /* rom_ets_get_cpu_frequency */
    invoke(r8);
    r12 = r10;
    r13 = r5;
    r10 = r5;
    r11 = 1;
    r8 = literal_40374948;  /* rom___udivdi3 */
    invoke(r8);
    r8 = literal_40374b58;  /* 0x3fcd1c5c */
    r10 = r10 + 1;
    *(volatile u32 *)r8 = r10;
    r9 = *(volatile u32 *)(sp + 12);
    r8 = *(volatile u32 *)(sp + 8);
    goto block_40382afe;
}

/* 0x4037cf48  usb_device_write */
void fn_usb_device_write(void)
{
    frame_allocate(32);
    r8 = literal_403749d0;  /* 0x3fcd00e4 */
    r7 = r4 | r4;
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r6 = r5;
    r8 = (r8 >> 0) & 0xffu;
    r5 = (r3 >> 0) & 0xffu;
    r4 = (r2 >> 0) & 0xffu;
    r3 = 0;
    if (r8 == 0) goto block_4037cf71;
    if (r5 != 128) goto block_4037cfa5;
    if (r6 != 0) goto block_4037cfa5;
    fn_ep0_in_worker();
    r3 = r10;
block_4037cf71: ;
    r13 = r6;
    r12 = r7;
    r11 = r5;
    r10 = r4;
    fn_sub_40382e00();
    r2 = 0;
    if (r10 != 0) goto block_4037cf8d;
    r13 = r6;
    r12 = r7;
    r11 = r5;
    r10 = r4;
    fn_usb_device_write_aligned();
    r2 = r10;
block_4037cf8d: ;
    if (r3 == 0) goto block_4037cfa3;
    r8 = literal_403749d0;  /* 0x3fcd00e4 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4037cfa3;
    r8 = literal_403749d4;  /* app_4204302c_leave_configuration_mode */
    invoke(r8);
block_4037cfa3: ;
    return;
block_4037cfa5: ;
    r3 = 0;
    goto block_4037cf71;
}
