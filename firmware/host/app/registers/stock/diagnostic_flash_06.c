#include "registers.h"

/* 0x4203b408  host_recover_after_capture_timeout */
void fn_host_recover_after_capture_timeout(void)
{
    frame_allocate(64);
    r8 = literal_420021cc;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    memory_barrier();
    *(volatile u32 *)(sp + 28) = r9;
    r8 = literal_420023fc;  /* xTaskGetCurrentTaskHandle */
    invoke(r8);
    r8 = literal_42002024;  /* 0x3fcb49a4 */
    r4 = literal_420020b0;  /* 0x3fcb4970 */
    r6 = literal_420022c8;  /* 0x3fcb4b34 */
    r7 = literal_420020c4;  /* 0x3fcb4974 */
    *(volatile u32 *)r8 = r10;
block_4203b42e: ;
    memory_barrier();
    r5 = *(volatile u8 *)r4;
    r5 = (r5 >> 0) & 0xffu;
    if (r5 == 0) goto block_4203b5a9;
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)r6 = r8;
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)r4 = r8;
    r8 = literal_420022c4;  /* 0x3fcb4b3c */
    r9 = *(volatile u8 *)r7;
    memory_barrier();
    r3 = *(volatile u32 *)r8;
    if (r9 == 1) goto block_4203b45b;
    goto block_4203b706;
block_4203b45b: ;
    r8 = literal_420023c0;  /* 0x3fcb4968 */
    r10 = 2;
    r9 = *(volatile u8 *)(r7 + 2);
    *(volatile u8 *)r7 = r10;
    r2 = *(volatile u32 *)r8;
    r5 = *(volatile u32 *)(r8 + 4);
    if (r9 != 0) goto block_4203b478;
block_4203b46c: ;
    if (r3 == 0) goto block_4203b487;
    r9 = *(volatile u8 *)r3;
    if (r9 != 0) goto block_4203b4b0;
    goto block_4203b487;
block_4203b478: ;
    r9 = *(volatile u8 *)(r7 + 1);
    if (r9 == 0) goto block_4203b46c;
    if (r3 == 0) goto block_4203b487;
    r9 = *(volatile u8 *)r3;
    if (r9 != 0) goto block_4203b4a2;
block_4203b487: ;
    r11 = *(volatile u8 *)(r7 + 4);
    r9 = 1;
    r11 = r11 ^ r9;
    r8 = 0;
    r11 = (r11 >> 0) & 0xffu;
    r10 = r3;
    *(volatile u8 *)r7 = r8;
    fn_host_check_resume_frames();
    goto block_4203b706;
block_4203b4a2: ;
    r13 = 0;
    r12 = r13;
    r11 = r13;
    r10 = 67;
    r8 = literal_420023bc;  /* link_send_wait100 */
    invoke(r8);
block_4203b4b0: ;
    r9 = *(volatile u32 *)(r3 + 84);
    r8 = *(volatile u8 *)(r9 + 4);
    r10 = r8 | r8;
    *(volatile u32 *)(sp + 8) = r8;
    fn_dwc2_host_port_raw();
    if ((r10 & (1u << 6)) != 0) goto block_4203b4c9;
    r10 = *(volatile u32 *)(sp + 8);
    r11 = 1;
    fn_dwc2_host_resume_control();
block_4203b4c9: ;
    r8 = literal_42002328;  /* esp_timer_get_time */
    invoke(r8);
    r8 = literal_420023f8;  /* 0x00007530 */
    r2 = r2 + r8;
    r9 = r2 < r8;
    r5 = r5 + r9;
    r11 = r5 - r11;
    r9 = r2 < r10;
    r11 = r11 - r9;
    r10 = r2 - r10;
    if ((s32)r11 >= 1) goto block_4203b4ed;
    if (r11 != 0) goto block_4203b516;
    if (r10 == 0) goto block_4203b516;
block_4203b4ed: ;
    r12 = 0x3e8;
    r13 = 0;
    r8 = literal_42002400;  /* rom___divdi3 */
    invoke(r8);
    r9 = r10 << 5;
    r9 = r9 - r10;
    r8 = literal_420023c4;  /* 0x10624dd3 */
    r10 = r9 * 4u + r10;
    r10 = r10 << 3;
    r10 = unsigned_high_product(r10, r8);
    r10 = r10 >> 6;
    r10 = r10 + 1;
    r8 = literal_420023b8;  /* vTaskDelay */
    invoke(r8);
block_4203b516: ;
    r10 = *(volatile u32 *)(sp + 8);
    r11 = 0;
    fn_dwc2_host_resume_control();
    r10 = 11;
    r8 = literal_420023b8;  /* vTaskDelay */
    invoke(r8);
    r9 = *(volatile u8 *)(r7 + 2);
    if (r9 != 0) goto block_4203b545;
    r9 = *(volatile u8 *)(r7 + 1);
    if (r9 == 0) goto block_4203b545;
    r9 = *(volatile u8 *)r3;
    if (r9 == 0) goto block_4203b545;
    r8 = literal_420020ac;  /* 0x3fcb4971 */
    r9 = 1;
    *(volatile u8 *)r7 = r9;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
block_4203b545: ;
    r8 = literal_420020ac;  /* 0x3fcb4971 */
    memory_barrier();
    r9 = *(volatile u8 *)r8;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 == 0) goto block_4203b584;
    r10 = *(volatile u32 *)(sp + 8);
    fn_dwc2_host_suspend();
    if (r10 != 0) goto block_4203b584;
    r10 = 21;
    r8 = literal_420023b8;  /* vTaskDelay */
    invoke(r8);
    r8 = literal_420020ac;  /* 0x3fcb4971 */
    memory_barrier();
    r9 = *(volatile u8 *)r8;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 == 0) goto block_4203b706;
    r8 = *(volatile u8 *)r3;
    if (r8 == 0) goto block_4203b706;
    r10 = *(volatile u32 *)(sp + 8);
    r11 = 1;
    fn_dwc2_host_gate_suspended_clock();
    goto block_4203b706;
block_4203b584: ;
    r11 = *(volatile u8 *)(r7 + 4);
    r8 = literal_420020ac;  /* 0x3fcb4971 */
    r9 = 1;
    r11 = r11 ^ r9;
    r9 = 0;
    r11 = (r11 >> 0) & 0xffu;
    r10 = r3 | r3;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    *(volatile u8 *)r7 = r9;
    fn_host_check_resume_frames();
    goto block_4203b706;
block_4203b5a9: ;
    r8 = literal_420023cc;  /* 0x3fcb4b40 */
    r11 = literal_420023c8;  /* 0x3fcb47a4 */
    r10 = *(volatile u32 *)r8;
    r12 = r5 | r5;
    r8 = literal_42001878;  /* xQueueReceive */
    invoke(r8);
    r3 = r10 | r10;
    if (r10 != 1) goto block_4203b5c4;
    goto block_4203b75c;
block_4203b5c4: ;
    r8 = literal_42002140;  /* 0x3fcb49a8 */
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = literal_42002018;  /* 0x3fcb49ac */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4203b5f5;
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)r6 = r8;
    r8 = literal_42002140;  /* 0x3fcb49a8 */
    memory_barrier();
    r10 = *(volatile u32 *)r8;
    r10 = r10 + 1;
    fn_host_apply_control_changes();
    memory_barrier();
    *(volatile u8 *)r6 = r5;
    goto block_4203b42e;
block_4203b5f5: ;
    r10 = literal_42002008;  /* 0x3fca60b0 */
    r11 = -1;
    r8 = literal_420023ac;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = literal_420023d0;  /* 0x3fcb4984 */
    r8 = *(volatile u16 *)r8;
    if (r8 != 0) goto block_4203b614;
    r10 = literal_42002008;  /* 0x3fca60b0 */
    r8 = literal_420023b0;  /* vPortExitCritical */
    invoke(r8);
    goto block_4203b711;
block_4203b614: ;
    r9 = literal_420023d4;  /* 0x3fcb4980 */
    r9 = *(volatile u32 *)r9;
    *(volatile u32 *)(sp + 8) = r9;
    r9 = literal_42002020;  /* 0x3fcb497c */
    r10 = *(volatile u32 *)(sp + 8);
    r9 = *(volatile u32 *)r9;
    if (r10 != r9) goto block_4203b668;
    r9 = literal_4200200c;  /* 0x3fcb49b0 */
    r3 = *(volatile u8 *)r9;
    if (r3 != 0) goto block_4203b668;
    r5 = r8 - 1;
    r8 = literal_420023d0;  /* 0x3fcb4984 */
    r10 = literal_42002008;  /* 0x3fca60b0 */
    *(volatile u16 *)r8 = r3;
    r8 = literal_420023b0;  /* vPortExitCritical */
    invoke(r8);
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)r6 = r8;
    r8 = literal_420021ec;  /* 0x3fcb49a2 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4203b67c;
block_4203b654: ;
    r8 = literal_420021ec;  /* 0x3fcb49a2 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4203b706;
    goto block_4203b68b;
block_4203b668: ;
    r9 = literal_420023d0;  /* 0x3fcb4984 */
    r8 = 0;
    r10 = literal_42002008;  /* 0x3fca60b0 */
    *(volatile u16 *)r9 = r8;
    r8 = literal_420023b0;  /* vPortExitCritical */
    invoke(r8);
    goto block_4203b711;
block_4203b67c: ;
    r11 = 20;
    r10 = r3 | r3;
    fn_sub_4202e114();
    if (r10 != 0) goto block_4203b6b0;
    goto block_4203b654;
block_4203b68b: ;
    r8 = literal_42002160;  /* 0x3fcb8b58 */
    r9 = literal_42002018;  /* 0x3fcb49ac */
    r8 = *(volatile u8 *)r8;
    memory_barrier();
    r11 = *(volatile u32 *)r9;
    r9 = (r5 >> 0) & 0xffu;
    if (r9 >= r8) goto block_4203b706;
    r8 = literal_420021d8;  /* 0x3fcbb876 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4203b6e9;
    goto block_4203b706;
block_4203b6b0: ;
    r8 = literal_42002160;  /* 0x3fcb8b58 */
    r9 = literal_42002018;  /* 0x3fcb49ac */
    r8 = *(volatile u8 *)r8;
    memory_barrier();
    r11 = *(volatile u32 *)r9;
    r9 = (r5 >> 0) & 0xffu;
    if (r9 >= r8) goto block_4203b700;
    r8 = literal_420021d8;  /* 0x3fcbb876 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4203b700;
    r8 = literal_4200230c;  /* 0x3fcb4992 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4203b700;
    r8 = *(volatile u8 *)r7;
    if (r8 == 0) goto block_4203baec;
    goto block_4203b700;
block_4203b6e9: ;
    r8 = literal_4200230c;  /* 0x3fcb4992 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4203b706;
    r8 = *(volatile u8 *)r7;
    if (r8 == 0) goto block_4203bafc;
    goto block_4203b706;
block_4203b700: ;
    sp = sp | sp;
    fn_host_pipe_submit_event4();
block_4203b706: ;
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)r6 = r8;
    goto block_4203b42e;
block_4203b711: ;
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)r6 = r8;
    r8 = literal_4200202c;  /* 0x3fcbb868 */
    r10 = 0;
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4203b731;
    r8 = literal_420022c4;  /* 0x3fcb4b3c */
    memory_barrier();
    r10 = *(volatile u32 *)r8;
block_4203b731: ;
    fn_sub_420175b4();
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)r6 = r8;
    r12 = r10 | r10;
    if (r10 == -1) goto block_4203b74e;
    r8 = literal_420023d8;  /* 0x0000ea60 */
    r12 = unsigned_min(r10, r8);
    r8 = 1;
    r12 = unsigned_max(r12, r8);
block_4203b74e: ;
    r11 = 1;
    r10 = 0;
    r8 = literal_420015e0;  /* ulTaskGenericNotifyTake */
    invoke(r8);
    goto block_4203b42e;
block_4203b75c: ;
    r8 = literal_420023c8;  /* 0x3fcb47a4 */
    memory_barrier();
    *(volatile u8 *)r6 = r10;
    r10 = *(volatile u32 *)(r8 + 12);
    r8 = literal_42002140;  /* 0x3fcb49a8 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r8 >= r10) goto block_4203b775;
    fn_host_apply_control_changes();
block_4203b775: ;
    r8 = literal_4200202c;  /* 0x3fcbb868 */
    memory_barrier();
    r5 = *(volatile u8 *)r8;
    r5 = (r5 >> 0) & 0xffu;
    if (r5 == 0) goto block_4203b7a8;
    r8 = literal_420023c8;  /* 0x3fcb47a4 */
    r13 = 1;
    r11 = *(volatile u8 *)r8;
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)r6 = r8;
    r8 = -1;
    r12 = sp + 27;
    *(volatile u8 *)(sp + 27) = r8;
    r10 = 23;
    r8 = literal_420023bc;  /* link_send_wait100 */
    invoke(r8);
    goto block_4203b42e;
block_4203b7a8: ;
    r8 = literal_420022c4;  /* 0x3fcb4b3c */
    memory_barrier();
    r2 = *(volatile u32 *)r8;
    if (r2 == 0) goto block_4203b8dd;
    r9 = *(volatile u8 *)r2;
    if (r9 != 0) goto block_4203b7c1;
    memory_barrier();
    *(volatile u8 *)r6 = r9;
    goto block_4203b8ad;
block_4203b7c1: ;
    r11 = 0x258;
    r10 = r5 | r5;
    fn_sub_4202e114();
    r8 = *(volatile u8 *)r2;
    r9 = r10 | r10;
    if (r10 != 0) goto block_4203b7e1;
    if (r8 == 0) goto block_4203b8d1;
    r8 = r2 + 96;
    r5 = r2 + 88;
    *(volatile u32 *)(sp + 12) = r8;
    goto block_4203b900;
block_4203b7e1: ;
    if (r8 == 0) goto block_4203b8ca;
    r8 = literal_420021ec;  /* 0x3fcb49a2 */
    memory_barrier();
    r9 = *(volatile u8 *)r8;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 0) goto block_4203b8a4;
    r8 = literal_420020c8;  /* 0x3fcb49a0 */
    r13 = 1;
    r11 = literal_420023dc;  /* 0x3fcb47a5 */
    r10 = literal_420020b8;  /* 0x3fca99f4 */
    memory_barrier();
    *(volatile u8 *)r8 = r13;
    r12 = 8;
    *(volatile u32 *)(sp + 8) = r9;
    r8 = literal_42002284;  /* rom_memcpy */
    invoke(r8);
    r10 = *(volatile u32 *)(r2 + 164);
    r5 = r2 + 88;
    fn_usb_osal_mutex_take();
    r9 = literal_420020b8;  /* 0x3fca99f4 */
    r8 = literal_420020b8;  /* 0x3fca99f4 */
    *(volatile u32 *)(r2 + 120) = r9;
    r9 = literal_420020bc;  /* 0x3fca99fc */
    r10 = *(volatile u16 *)(r8 + 6);
    *(volatile u32 *)(r2 + 124) = r9;
    r9 = *(volatile u32 *)(sp + 8);
    r8 = r2 + 96;
    *(volatile u32 *)(r2 + 128) = r10;
    r10 = 0x1f4;
    *(volatile u32 *)(r2 + 140) = r10;
    *(volatile u32 *)(r2 + 156) = r9;
    *(volatile u32 *)(r2 + 160) = r9;
    *(volatile u32 *)(r2 + 104) = r2;
    *(volatile u32 *)(r2 + 108) = r5;
    r10 = r8;
    *(volatile u32 *)(sp + 12) = r8;
    r8 = literal_42002404;  /* usbh_submit_urb */
    invoke(r8);
    r9 = r10;
    if (r10 != 0) goto block_4203b855;
    r9 = *(volatile u32 *)(r2 + 136);
block_4203b855: ;
    r10 = *(volatile u32 *)(r2 + 164);
    if ((s32)r9 >= 0) goto block_4203b86e;
    *(volatile u32 *)(sp + 8) = r9;
    fn_usb_osal_mutex_give();
    r9 = *(volatile u32 *)(sp + 8);
    r10 = -8;
    if (r9 == r10) goto block_4203b86a;
    goto block_4203b8e8;
block_4203b86a: ;
    goto block_4203b8b6;
block_4203b86e: ;
    r8 = 8;
    if ((s32)r8 >= (s32)r9) goto block_4203b890;
    r5 = r9 - 8;
    fn_usb_osal_mutex_give();
    fn_host_pipe_submit_event4();
    r9 = 0;
    r5 = (r5 >> 0) & 0xffffu;
    memory_barrier();
    *(volatile u8 *)r6 = r9;
    if (r5 != 0) goto block_4203ba17;
    goto block_4203ba29;
block_4203b890: ;
    fn_usb_osal_mutex_give();
    fn_host_pipe_submit_event4();
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)r6 = r8;
    goto block_4203ba29;
block_4203b8a4: ;
    fn_host_pipe_submit_event4();
    memory_barrier();
    *(volatile u8 *)r6 = r5;
block_4203b8ad: ;
    r10 = 255;
    goto block_4203ba2b;
block_4203b8b6: ;
    fn_host_pipe_submit_event4();
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)r6 = r8;
    r10 = 253;
    goto block_4203ba2b;
block_4203b8ca: ;
    *(volatile u32 *)(sp + 8) = r8;
    fn_host_pipe_submit_event4();
    r8 = *(volatile u32 *)(sp + 8);
block_4203b8d1: ;
    memory_barrier();
    *(volatile u8 *)r6 = r8;
    goto block_4203b8ad;
block_4203b8dd: ;
    memory_barrier();
    *(volatile u8 *)r6 = r2;
    goto block_4203b8ad;
block_4203b8e8: ;
    r9 = *(volatile u8 *)r2;
    if (r9 != 0) goto block_4203b900;
    *(volatile u32 *)(sp + 8) = r9;
    fn_host_pipe_submit_event4();
    r9 = *(volatile u32 *)(sp + 8);
    memory_barrier();
    *(volatile u8 *)r6 = r9;
    goto block_4203b965;
block_4203b900: ;
    r8 = literal_420023e0;  /* 0x3c0469f8 */
    r10 = *(volatile u32 *)(r2 + 164);
    r12 = *(volatile u32 *)r8;
    r11 = *(volatile u32 *)(r8 + 4);
    r8 = literal_420020b8;  /* 0x3fca99f4 */
    *(volatile u32 *)(sp + 8) = r9;
    *(volatile u32 *)r8 = r12;
    *(volatile u32 *)(r8 + 4) = r11;
    fn_usb_osal_mutex_take();
    r8 = literal_420020b8;  /* 0x3fca99f4 */
    r10 = 0;
    *(volatile u32 *)(r2 + 120) = r8;
    r8 = literal_420020bc;  /* 0x3fca99fc */
    r11 = 50;
    *(volatile u32 *)(r2 + 124) = r8;
    *(volatile u32 *)(r2 + 156) = r10;
    r8 = 18;
    *(volatile u32 *)(r2 + 160) = r10;
    r10 = *(volatile u32 *)(sp + 12);
    *(volatile u32 *)(r2 + 128) = r8;
    *(volatile u32 *)(r2 + 108) = r5;
    *(volatile u32 *)(r2 + 140) = r11;
    *(volatile u32 *)(r2 + 104) = r2;
    r8 = literal_42002404;  /* usbh_submit_urb */
    invoke(r8);
    r5 = r10;
    r10 = *(volatile u32 *)(r2 + 164);
    fn_usb_osal_mutex_give();
    r9 = *(volatile u32 *)(sp + 8);
    r8 = -5;
    r5 = r5 & r8;
    if (r9 == 0) goto block_4203b958;
    fn_host_pipe_submit_event4();
block_4203b958: ;
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)r6 = r8;
    r8 = -14;
    if (r5 == r8) goto block_4203b96c;
block_4203b965: ;
    r10 = 254;
    goto block_4203ba2b;
block_4203b96c: ;
    r8 = literal_420023c8;  /* 0x3fcb47a4 */
    r13 = 1;
    r11 = *(volatile u8 *)r8;
    r8 = -4;
    *(volatile u8 *)(sp + 27) = r8;
    r12 = sp + 27;
    r10 = 23;
    r8 = literal_420023bc;  /* link_send_wait100 */
    invoke(r8);
    r10 = literal_420023e4;  /* 0x3c042d84 */
    fn_host_usb_log();
    r8 = literal_42002050;  /* 0x3fcbb880 */
    r8 = *(volatile u32 *)r8;
    if (r8 == 0) goto block_4203b42e;
    r8 = literal_4200202c;  /* 0x3fcbb868 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4203b42e;
    r8 = literal_420021e0;  /* 0x3fcbb88c */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4203b42e;
    r8 = literal_420021d8;  /* 0x3fcbb876 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4203b42e;
    r8 = literal_42002030;  /* 0x3fcb8b57 */
    r9 = literal_42002034;  /* 0x3fcbb88d */
    r8 = *(volatile u8 *)r8;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    r8 = literal_42002328;  /* esp_timer_get_time */
    invoke(r8);
    r12 = 0x3e8;
    r13 = 0;
    r8 = literal_42002400;  /* rom___divdi3 */
    invoke(r8);
    r9 = literal_42002044;  /* 0x3fcbb87c */
    r15 = literal_42002038;  /* 0x3fcbb884 */
    r8 = r10;
    r14 = *(volatile u16 *)r9;
    memory_barrier();
    *(volatile u32 *)r15 = r8;
    r9 = literal_4200204c;  /* 0x3fcbb87a */
    r8 = literal_42002040;  /* 0x3fcbb88a */
    r10 = literal_42002050;  /* 0x3fcbb880 */
    *(volatile u16 *)r8 = r14;
    r9 = *(volatile u16 *)r9;
    r8 = literal_42002048;  /* 0x3fcbb888 */
    r10 = *(volatile u32 *)r10;
    r13 = 0;
    r12 = 0;
    r11 = 0;
    *(volatile u16 *)r8 = r9;
    r8 = literal_420022e4;  /* xQueueGenericSend */
    invoke(r8);
    goto block_4203b42e;
block_4203ba17: ;
    r8 = 0x1f8;
    r5 = unsigned_min(r5, r8);
    r8 = literal_420023e8;  /* 0x3fcb45a8 */
    *(volatile u8 *)r8 = r9;
    goto block_4203bac0;
block_4203ba29: ;
    r10 = 0;
block_4203ba2b: ;
    r8 = literal_420023c8;  /* 0x3fcb47a4 */
    r13 = literal_420023ec;  /* 0x3fcb938c */
    r14 = *(volatile u8 *)(r8 + 5);
    r8 = literal_420023f4;  /* 0x3fcb9818 */
    r12 = 0;
    r9 = 6;
    loop_remaining = r9; do {
        r11 = *(volatile u32 *)r8;
        r8 = r8 + 12;
        if (r11 == 0) goto block_4203bab1;
        memory_barrier();
        r15 = *(volatile u8 *)(r11 + 43);
        r15 = (r15 >> 0) & 0xffu;
        if (r15 == 0) goto block_4203bab1;
        r11 = *(volatile u8 *)(r11 + 28);
        if (r11 != r14) goto block_4203bab1;
        r11 = literal_42002344;  /* 0x3fcb9380 */
        r15 = r12 + r12;
        r11 = r12 * 2u + r11;
        memory_barrier();
        r11 = *(volatile u16 *)r11;
        r11 = (r11 >> 0) & 0xffffu;
        if (r11 == 0) goto block_4203bab1;
        r11 = literal_420023c8;  /* 0x3fcb47a4 */
        r11 = *(volatile u8 *)(r11 + 3);
        if (r11 == 0) goto block_4203ba79;
        r5 = *(volatile u8 *)r13;
        if (r5 != r11) goto block_4203bab1;
    block_4203ba79: ;
        r8 = literal_42002344;  /* 0x3fcb9380 */
        r11 = (r12 >> 0) & 0xffffu;
        r15 = r8 + r15;
        memory_barrier();
        r2 = *(volatile u16 *)r15;
        r8 = literal_420023ec;  /* 0x3fcb938c */
        r2 = (r2 >> 0) & 0xffffu;
        r5 = 64;
        r10 = literal_420020bc;  /* 0x3fca99fc */
        r5 = unsigned_min(r2, r5);
        r11 = r11 << 6;
        r11 = r8 + r11;
        r12 = r5 | r5;
        r8 = literal_42002284;  /* rom_memcpy */
        invoke(r8);
        r9 = literal_420023e8;  /* 0x3fcb45a8 */
        r8 = 0;
        *(volatile u8 *)r9 = r8;
        if (r2 != 0) goto block_4203bac0;
        goto block_4203bad3;
    block_4203bab1: ;
        r12 = r12 + 1;
        r13 = r13 + 64;
    } while (--loop_remaining != 0);
block_4203bab6: ;
    r8 = literal_420023e8;  /* 0x3fcb45a8 */
    *(volatile u8 *)r8 = r10;
    goto block_4203bad3;
block_4203bac0: ;
    r11 = literal_420020bc;  /* 0x3fca99fc */
    r10 = literal_420023f0;  /* 0x3fcb45a9 */
    r12 = r5;
    r5 = r5 + 1;
    r8 = literal_42002284;  /* rom_memcpy */
    invoke(r8);
    r3 = (r5 >> 0) & 0xffffu;
block_4203bad3: ;
    r8 = literal_420023c8;  /* 0x3fcb47a4 */
    r12 = literal_420023e8;  /* 0x3fcb45a8 */
    r11 = *(volatile u8 *)r8;
    r13 = r3 | r3;
    r10 = 23;
    r8 = literal_420023bc;  /* link_send_wait100 */
    invoke(r8);
    goto block_4203b42e;
block_4203baec: ;
    r13 = 0;
    r12 = 1;
    r10 = (r5 >> 0) & 0xffu;
    fn_host_restore_configuration_after_reset();
    goto block_4203b700;
block_4203bafc: ;
    r13 = 0;
    r12 = 1;
    r10 = (r5 >> 0) & 0xffu;
    fn_host_restore_configuration_after_reset();
    goto block_4203b706;
}

/* 0x4203bb0c  host_read_configurations_and_strings */
void fn_host_read_configurations_and_strings(void)
{
    frame_allocate(208);
    r7 = literal_420021a8;  /* 0x3fcbb8e4 */
    r8 = literal_420021cc;  /* 0x3fcb3174 */
    r10 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r11 = -1;
    memory_barrier();
    *(volatile u32 *)(sp + 172) = r8;
    *(volatile u32 *)(sp + 8) = r2;
    r8 = literal_420022e0;  /* xQueueSemaphoreTake */
    invoke(r8);
    r8 = literal_420021ac;  /* 0x3fcbb88e */
    r13 = 0;
    r5 = 0;
    r10 = *(volatile u32 *)r7;
    r12 = r13;
    r11 = r13;
    *(volatile u8 *)r8 = r5;
    r8 = literal_420022e4;  /* xQueueGenericSend */
    invoke(r8);
    r9 = literal_420021e8;  /* 0x3fcb4d62 */
    r10 = literal_4200230c;  /* 0x3fcb4992 */
    r8 = *(volatile u8 *)r9;
    r4 = 1;
    r8 = r8 + 1;
    r8 = (r8 >> 0) & 0xffu;
    r6 = literal_420021ec;  /* 0x3fcb49a2 */
    r8 = unsigned_max(r8, r4);
    memory_barrier();
    *(volatile u8 *)r10 = r5;
    *(volatile u8 *)r9 = r8;
    r7 = literal_420022b0;  /* 0x3fcb49a1 */
    r8 = literal_420022a4;  /* 0x3fcb937d */
    memory_barrier();
    *(volatile u8 *)r6 = r5;
    *(volatile u8 *)r8 = r4;
    memory_barrier();
    *(volatile u8 *)r7 = r5;
    fn_invoke_420174fc();
    fn_vendor_reset_selection_state();
    fn_out_reset_toggles_resume();
    r10 = 0;
    fn_host_pause_iso();
    r10 = r2;
    fn_host_allocate_iso_packet_memory();
    r8 = literal_420021dc;  /* 0x3fcb499c */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r8 != 3) goto block_4203bbb5;
    memory_barrier();
    *(volatile u8 *)r6 = r4;
    memory_barrier();
    *(volatile u8 *)r7 = r5;
    fn_sub_42031308();
    fn_out_pause_discard();
    r10 = r4 | r4;
    fn_host_pause_iso();
    r8 = literal_420020c8;  /* 0x3fcb49a0 */
    memory_barrier();
    *(volatile u8 *)r8 = r5;
block_4203bbb5: ;
    r8 = literal_42002308;  /* 0x3fcb937c */
    r5 = 0;
    *(volatile u8 *)r8 = r5;
    r8 = literal_420022a8;  /* 0x3fcb9810 */
    r7 = 0;
    *(volatile u32 *)r8 = r7;
    fn_set_4202f664();
    r8 = literal_420022bc;  /* 0x3fcb4b38 */
    r9 = *(volatile u32 *)(sp + 8);
    r6 = 1;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    r9 = literal_42002070;  /* 0x500000cc */
    r8 = literal_420022c0;  /* 0x3fcbb878 */
    *(volatile u8 *)r9 = r7;
    r9 = literal_42002104;  /* 0x3fcb8b50 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    *(volatile u16 *)r9 = r6;
    r9 = literal_4200240c;  /* 0x3fcb48d2 */
    r8 = (r8 >> 0) & 0xffu;
    *(volatile u8 *)r9 = r5;
    *(volatile u32 *)(sp + 16) = r8;
    if (r8 == 0) goto block_4203bc49;
    r10 = literal_42002034;  /* 0x3fcbb88d */
    r8 = literal_42002160;  /* 0x3fcb8b58 */
    memory_barrier();
    r9 = *(volatile u8 *)r10;
    r11 = *(volatile u8 *)r8;
    r9 = (r9 >> 0) & 0xffu;
    r8 = r7;
    if (r9 >= r11) goto block_4203bc14;
    memory_barrier();
    r8 = *(volatile u8 *)r10;
block_4203bc14: ;
    r9 = literal_420021d8;  /* 0x3fcbb876 */
    r10 = literal_42002030;  /* 0x3fcb8b57 */
    memory_barrier();
    r9 = *(volatile u8 *)r9;
    *(volatile u8 *)r10 = r8;
    r8 = (r9 >> 0) & 0xffu;
    if (r8 != 0) goto block_4203bc2c;
    goto block_4203c965;
block_4203bc2c: ;
    r7 = literal_42002410;  /* 0x3fcb4993 */
    r8 = 1;
    r10 = *(volatile u32 *)(sp + 8);
    memory_barrier();
    *(volatile u8 *)r7 = r8;
    fn_capture_control_requests();
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)r7 = r8;
    goto block_4203c965;
block_4203bc49: ;
    r7 = *(volatile u32 *)(sp + 8);
    r8 = literal_420020ec;  /* 0x3fcb9360 */
    r9 = 18;
    r10 = literal_420020a4;  /* 0x3fcb9364 */
    *(volatile u16 *)r8 = r9;
    r12 = 18;
    r11 = r7 + 7;
    r8 = literal_42002284;  /* rom_memcpy */
    invoke(r8);
    r9 = *(volatile u8 *)(r7 + 3);
    r8 = literal_420020f8;  /* 0x3fcb4b44 */
    r10 = literal_4200204c;  /* 0x3fcbb87a */
    *(volatile u8 *)r8 = r9;
    r8 = *(volatile u8 *)(r7 + 16);
    r9 = *(volatile u8 *)(r7 + 15);
    r8 = r8 << 8;
    r8 = r8 | r9;
    r9 = literal_42002044;  /* 0x3fcbb87c */
    *(volatile u16 *)r9 = r8;
    r8 = *(volatile u32 *)(r7 + 16);
    r9 = *(volatile u8 *)(r7 + 24);
    r8 = (r8 >> 8) & 0xffffu;
    *(volatile u16 *)r10 = r8;
    r10 = literal_420020d8;  /* 0x3fcb8b5c */
    r8 = *(volatile u32 *)(sp + 16);
    *(volatile u16 *)r10 = r8;
    r10 = literal_420020fc;  /* 0x3fcb8b5a */
    *(volatile u16 *)r10 = r8;
    r10 = literal_42002160;  /* 0x3fcb8b58 */
    *(volatile u8 *)r10 = r6;
    if (r9 >= 2) goto block_4203bcac;
    r10 = literal_42002030;  /* 0x3fcb8b57 */
    *(volatile u8 *)r10 = r8;
    if (r9 == 0) goto block_4203bcbd;
    goto block_4203c958;
block_4203bcac: ;
    r10 = literal_42002034;  /* 0x3fcbb88d */
    memory_barrier();
    r8 = *(volatile u8 *)r10;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4203bcc5;
    r10 = literal_42002030;  /* 0x3fcb8b57 */
block_4203bcbd: ;
    r8 = 0;
    *(volatile u8 *)r10 = r8;
    goto block_4203c958;
block_4203bcc5: ;
    memory_barrier();
    r8 = *(volatile u8 *)r10;
    r10 = literal_42002030;  /* 0x3fcb8b57 */
    r8 = (r8 >> 0) & 0xffu;
    *(volatile u8 *)r10 = r8;
    if (r8 >= r9) goto block_4203bcbd;
    if (r8 != 0) goto block_4203bd11;
    goto block_4203c958;
block_4203bcdc: ;
    r8 = *(volatile u32 *)(sp + 8);
    r9 = 8;
    r8 = *(volatile u16 *)(r8 + 68);
    if (r9 >= r8) goto block_4203bd11;
    r7 = *(volatile u8 *)(r11 + 3);
    r9 = *(volatile u8 *)(r11 + 2);
    r7 = r7 << 8;
    r7 = r7 | r9;
    r9 = literal_42002408;  /* 0x00000800 */
    r10 = literal_420020dc;  /* 0x3fcb8b60 */
    r8 = unsigned_min(r8, r9);
    r7 = unsigned_min(r7, r8);
    r12 = r7;
    *(volatile u32 *)(sp + 36) = r10;
    r8 = literal_42002284;  /* rom_memcpy */
    invoke(r8);
    r8 = literal_420020d8;  /* 0x3fcb8b5c */
    *(volatile u16 *)r8 = r7;
    goto block_4203bd3b;
block_4203bd11: ;
    r10 = *(volatile u32 *)(sp + 8);
    r11 = 0;
    fn_host_read_config_descriptor();
    r8 = r10 - 1;
    r7 = r10;
    r10 = literal_420020dc;  /* 0x3fcb8b60 */
    r8 = (r8 >> 0) & 0xffffu;
    r9 = 0x7ff;
    *(volatile u32 *)(sp + 36) = r10;
    if (r9 < r8) goto block_4203bd3b;
    r11 = literal_420020a8;  /* 0x3fca90f4 */
    r12 = r7;
    r8 = literal_42002284;  /* rom_memcpy */
    invoke(r8);
    r8 = literal_420020d8;  /* 0x3fcb8b5c */
    *(volatile u16 *)r8 = r7;
block_4203bd3b: ;
    r8 = *(volatile u32 *)(sp + 8);
    r3 = *(volatile u8 *)(r8 + 24);
    if (r3 < 2) goto block_4203bdad;
    r9 = literal_42002160;  /* 0x3fcb8b58 */
    r8 = 1;
    r6 = literal_42002414;  /* 0x00001800 */
    *(volatile u8 *)r9 = r8;
    r7 = 1;
    r4 = 0;
    r5 = 0x7ff;
block_4203bd56: ;
    r10 = *(volatile u32 *)(sp + 8);
    r11 = r7 | r7;
    fn_host_read_config_descriptor();
    r8 = r10 - 1;
    r8 = (r8 >> 0) & 0xffffu;
    r12 = r10;
    if (r5 < r8) goto block_4203bda5;
    r2 = r4 + r10;
    if (r6 >= r2) goto block_4203bd7d;
    r10 = literal_42002418;  /* 0x3c042dd0 */
    r11 = r7;
    r2 = r4;
    fn_host_usb_log();
    goto block_4203bda7;
block_4203bd7d: ;
    r8 = literal_42002100;  /* 0x3fcaa4fc */
    r11 = literal_420020a8;  /* 0x3fca90f4 */
    r10 = r8 + r4;
    r8 = literal_42002284;  /* rom_memcpy */
    invoke(r8);
    r8 = literal_42002160;  /* 0x3fcb8b58 */
    r9 = literal_42002160;  /* 0x3fcb8b58 */
    r8 = *(volatile u8 *)r8;
    r7 = r7 + 1;
    r8 = r8 + 1;
    *(volatile u8 *)r9 = r8;
    r8 = (r7 >> 0) & 0xffu;
    r4 = (r2 >> 0) & 0xffffu;
    if (r8 < r3) goto block_4203bd56;
block_4203bda5: ;
    r2 = r4;
block_4203bda7: ;
    r8 = literal_420020fc;  /* 0x3fcb8b5a */
    *(volatile u16 *)r8 = r2;
block_4203bdad: ;
    r10 = literal_4200207c;  /* 0x3fcb83cc */
    r9 = 0;
    r7 = 0;
    *(volatile u16 *)r10 = r9;
    *(volatile u32 *)(sp + 56) = r7;
    *(volatile u32 *)(sp + 60) = r7;
    r8 = literal_42002328;  /* esp_timer_get_time */
    invoke(r8);
    r8 = r10;
    r10 = *(volatile u32 *)(sp + 8);
    r9 = r11;
    r13 = r7;
    r14 = 255;
    r12 = r7;
    r11 = sp + 48;
    *(volatile u32 *)(sp + 48) = r8;
    *(volatile u32 *)(sp + 52) = r9;
    fn_sub_42035138();
    r8 = literal_4200207c;  /* 0x3fcb83cc */
    r13 = *(volatile u16 *)r8;
    r8 = r10;
    if (r13 >= 5) goto block_4203bde7;
    goto block_4203be6c;
block_4203bde7: ;
    r14 = literal_42002080;  /* 0x3fcb83d4 */
    r10 = literal_42002084;  /* 0x3fcb83d0 */
    r9 = r7 | r7;
block_4203bdf0: ;
    r11 = r14 + r9;
    r11 = *(volatile u8 *)r11;
    r12 = r9 + 5;
    r15 = r11 + r12;
    if (r13 < r15) goto block_4203be6c;
    r15 = r10 + r9;
    r15 = *(volatile u8 *)r15;
    if (r15 != 0) goto block_4203be15;
    r13 = literal_42002090;  /* 0x3fcb83d3 */
    r9 = r9 + r13;
    r9 = *(volatile u8 *)r9;
    *(volatile u32 *)(sp + 32) = r9;
    if (r9 != 0) goto block_4203be6c;
    goto block_4203be22;
block_4203be15: ;
    r11 = r11 + r12;
    r9 = (r11 >> 0) & 0xffffu;
    r11 = r9 + 4;
    if ((s32)r11 < (s32)r13) goto block_4203bdf0;
    goto block_4203be6c;
block_4203be22: ;
    if (r11 < 2) goto block_4203be6c;
    r9 = r10 + r12;
    r10 = *(volatile u8 *)(r9 + 1);
    if (r10 != 3) goto block_4203be6c;
    r10 = *(volatile u8 *)r9;
    r10 = unsigned_min(r10, r11);
    if (r10 < 4) goto block_4203be6c;
    r10 = r10 >> 1;
    r12 = sp + 68;
    r10 = r10 - 1;
    r13 = *(volatile u32 *)(sp + 32);
    *(volatile u32 *)(sp + 20) = r12;
    r9 = r9 + 2;
    r10 = (r10 >> 0) & 0xffu;
    r11 = 4;
    loop_remaining = r11; do {
        r15 = *(volatile u8 *)(r9 + 1);
        r14 = *(volatile u8 *)r9;
        r15 = r15 << 8;
        r13 = r13 + 1;
        r14 = r14 | r15;
        r13 = (r13 >> 0) & 0xffu;
        *(volatile u16 *)r12 = r14;
        if (r13 == r10) goto block_4203be7e;
        r9 = r9 + 2;
        r12 = r12 + 2;
    } while (--loop_remaining != 0);
block_4203be67: ;
    goto block_4203be7e;
block_4203be6c: ;
    r10 = sp + 68;
    r9 = 0x409;
    *(volatile u16 *)r10 = r9;
    r9 = 1;
    *(volatile u32 *)(sp + 20) = r10;
    *(volatile u32 *)(sp + 32) = r9;
    goto block_4203be81;
block_4203be7e: ;
    *(volatile u32 *)(sp + 32) = r13;
block_4203be81: ;
    r11 = 0;
    r3 = sp + 76;
    r12 = r3;
    r10 = r11;
    *(volatile u32 *)(sp + 12) = r8;
    fn_sub_42035264();
    r8 = literal_420020d8;  /* 0x3fcb8b5c */
    r9 = r10;
    r11 = *(volatile u16 *)r8;
    r10 = *(volatile u32 *)(sp + 36);
    r12 = r3;
    *(volatile u32 *)(sp + 28) = r9;
    fn_sub_42035264();
    r8 = literal_42002160;  /* 0x3fcb8b58 */
    r4 = r10;
    r9 = *(volatile u8 *)r8;
    r8 = *(volatile u32 *)(sp + 12);
    if (r9 >= 2) goto block_4203beb1;
    goto block_4203bf9e;
block_4203beb1: ;
    r9 = literal_420020fc;  /* 0x3fcb8b5a */
    r2 = *(volatile u16 *)r9;
    if (r2 >= 4) goto block_4203bebd;
    goto block_4203bf9e;
block_4203bebd: ;
    r6 = literal_42002214;  /* 0x3fcaa4ff */
    r5 = literal_42002218;  /* 0x3fcaa4fe */
    r7 = 0;
    r9 = 1;
    *(volatile u32 *)(sp + 24) = r8;
    goto block_4203bece;
block_4203becc: ;
    r9 = r8;
block_4203bece: ;
    r10 = 0;
    r8 = r10;
block_4203bed2: ;
    r11 = r6 + r10;
    r12 = *(volatile u8 *)r11;
    r11 = r5 + r10;
    r11 = *(volatile u8 *)r11;
    r12 = r12 << 8;
    r11 = r11 | r12;
    if (r11 >= 4) goto block_4203beea;
    goto block_4203bf9c;
block_4203beea: ;
    r12 = r11 + r10;
    if (r2 >= r12) goto block_4203bef3;
    goto block_4203bf9c;
block_4203bef3: ;
    if (r7 != 0) goto block_4203bf0c;
    r8 = literal_42002100;  /* 0x3fcaa4fc */
    r12 = sp + 124;
    r10 = r8 + r10;
    *(volatile u32 *)(sp + 12) = r9;
    fn_sub_42035264();
    r9 = *(volatile u32 *)(sp + 12);
    r15 = 47;
    if (r10 != 0) goto block_4203bf20;
    goto block_4203bf88;
block_4203bf0c: ;
    r11 = r8 + r11;
    r8 = (r11 >> 0) & 0xffffu;
    r7 = r7 - 1;
    r11 = r8 + 4;
    r7 = (r7 >> 0) & 0xffu;
    r10 = r8;
    if (r2 >= r11) goto block_4203bed2;
    goto block_4203bf9c;
block_4203bf20: ;
    r8 = 48;
    r10 = unsigned_min(r10, r8);
    r13 = (r10 >> 0) & 0xffu;
    r12 = sp + 124;
    r8 = r9;
block_4203bf2d: ;
    r11 = *(volatile u8 *)r12;
    if (r11 == 0) goto block_4203bf7c;
    if (r4 == 0) goto block_4203bf62;
block_4203bf35: ;
    r14 = r3 + r4;
block_4203bf37: ;
    r9 = r3;
    r10 = r14 - r3;
    *(volatile u32 *)(sp + 12) = r14;
    loop_remaining = r10; do {
        r14 = *(volatile u8 *)r9;
        if (r14 == r11) goto block_4203bf7c;
        r9 = r9 + 1;
    } while (--loop_remaining != 0);
block_4203bf49: ;
    r14 = *(volatile u32 *)(sp + 12);
    if (r15 >= r4) goto block_4203bf62;
    r7 = r7 + 1;
    r7 = (r7 >> 0) & 0xffu;
    if (r7 >= r13) goto block_4203bf86;
    r11 = *(volatile u8 *)(r12 + 1);
    r12 = r12 + 1;
    if (r11 != 0) goto block_4203bf37;
    goto block_4203bf7c;
block_4203bf62: ;
    r9 = r3 + r4;
    r7 = r7 + 1;
    r4 = r4 + 1;
    *(volatile u8 *)r9 = r11;
    r7 = (r7 >> 0) & 0xffu;
    r4 = (r4 >> 0) & 0xffu;
    if (r7 >= r13) goto block_4203bf86;
    r11 = *(volatile u8 *)(r12 + 1);
    r12 = r12 + 1;
    if (r11 != 0) goto block_4203bf35;
block_4203bf7c: ;
    r7 = r7 + 1;
    r7 = (r7 >> 0) & 0xffu;
    r12 = r12 + 1;
    if (r7 < r13) goto block_4203bf2d;
block_4203bf86: ;
    r9 = r8;
block_4203bf88: ;
    r10 = literal_42002160;  /* 0x3fcb8b58 */
    r8 = r9 + 1;
    r10 = *(volatile u8 *)r10;
    r8 = (r8 >> 0) & 0xffu;
    r7 = r9;
    if (r8 >= r10) goto block_4203bf9c;
    goto block_4203becc;
block_4203bf9c: ;
    r8 = *(volatile u32 *)(sp + 24);
block_4203bf9e: ;
    r9 = 48;
    r12 = *(volatile u32 *)(sp + 32);
    r4 = unsigned_min(r4, r9);
    r11 = *(volatile u32 *)(sp + 28);
    r10 = (r4 >> 0) & 0xffu;
    r2 = unsigned_min(r11, r10);
    r9 = r12 + r12;
    r11 = *(volatile u32 *)(sp + 20);
    r9 = r9 - 2;
    *(volatile u32 *)(sp + 12) = r10;
    r10 = r9 >> 1;
    r9 = r12 * 2u + r11;
    r12 = *(volatile u32 *)(sp + 16);
    r2 = (r2 >> 0) & 0xffu;
    r4 = r11;
    *(volatile u32 *)(sp + 40) = r9;
    r15 = -1033;
    r14 = 0;
    r10 = r10 + 1;
    loop_remaining = r10; do {
        r9 = *(volatile u16 *)r11;
        r13 = 1;
        r9 = r9 + r15;
        if (r9 != 0) r13 = r14;
        r11 = r11 + 2;
        r12 = r12 | r13;
    } while (--loop_remaining != 0);
block_4203bfdf: ;
    if (r2 == 0) goto block_4203c056;
    if (r8 == 0) goto block_4203c064;
    r8 = 1;
    r12 = r12 ^ r8;
    r8 = (r12 >> 0) & 0xffu;
    *(volatile u32 *)(sp + 44) = r4;
    r5 = 0;
    r4 = *(volatile u32 *)(sp + 32);
    *(volatile u32 *)(sp + 28) = r8;
    r6 = r3;
    *(volatile u32 *)(sp + 24) = r2;
    goto block_4203c048;
block_4203bffc: ;
    r13 = *(volatile u16 *)r7;
    r12 = *(volatile u8 *)r6;
    r10 = *(volatile u32 *)(sp + 8);
    r2 = r2 + 1;
    r14 = 255;
    r11 = sp + 48;
    r2 = (r2 >> 0) & 0xffu;
    fn_sub_42035138();
    r7 = r7 + 2;
    if (r2 >= r4) goto block_4203c020;
    if (r10 != 0) goto block_4203bffc;
    goto block_4203c03a;
block_4203c020: ;
    if (r10 == 0) goto block_4203c03a;
    r8 = *(volatile u32 *)(sp + 28);
    if (r8 == 0) goto block_4203c03a;
    r12 = *(volatile u8 *)r6;
    r10 = *(volatile u32 *)(sp + 8);
    r14 = 255;
    r13 = 0x409;
    r11 = sp + 48;
    fn_sub_42035138();
block_4203c03a: ;
    r8 = r5 + 1;
    r5 = (r8 >> 0) & 0xffu;
    r8 = *(volatile u32 *)(sp + 24);
    r6 = r6 + 1;
    if (r5 >= r8) goto block_4203c050;
    if (r10 == 0) goto block_4203c05c;
block_4203c048: ;
    r7 = *(volatile u32 *)(sp + 20);
    r2 = 0;
    goto block_4203bffc;
block_4203c050: ;
    r2 = *(volatile u32 *)(sp + 24);
    r4 = *(volatile u32 *)(sp + 44);
    r8 = r10;
block_4203c056: ;
    if (r8 != 0) goto block_4203c06a;
    goto block_4203c064;
block_4203c05c: ;
    r4 = *(volatile u32 *)(sp + 44);
    goto block_4203c064;
block_4203c062: ;
    r4 = *(volatile u32 *)(sp + 24);
block_4203c064: ;
    r5 = *(volatile u32 *)(sp + 16);
    goto block_4203c0c8;
block_4203c06a: ;
    r10 = *(volatile u32 *)(sp + 8);
    r14 = 18;
    r13 = 0;
    r12 = 238;
    r11 = sp + 48;
    fn_sub_42035138();
    if (r10 == 0) goto block_4203c064;
    r3 = r3 + r2;
    *(volatile u32 *)(sp + 24) = r4;
    r6 = *(volatile u32 *)(sp + 32);
    r4 = r2;
    r7 = 0;
    *(volatile u32 *)(sp + 28) = r10;
    r2 = r3;
    goto block_4203c0bf;
block_4203c090: ;
    r5 = *(volatile u32 *)(sp + 20);
    r3 = r7;
block_4203c094: ;
    r13 = *(volatile u16 *)r5;
    r12 = *(volatile u8 *)r2;
    r10 = *(volatile u32 *)(sp + 8);
    r3 = r3 + 1;
    r14 = 255;
    r11 = sp + 48;
    r3 = (r3 >> 0) & 0xffu;
    fn_sub_42035138();
    r5 = r5 + 2;
    if (r3 >= r6) goto block_4203c0b5;
    if (r10 != 0) goto block_4203c094;
block_4203c0b5: ;
    r12 = r4 + 1;
    r4 = (r12 >> 0) & 0xffu;
    r2 = r2 + 1;
    if (r10 == 0) goto block_4203c062;
block_4203c0bf: ;
    r8 = *(volatile u32 *)(sp + 12);
    if (r4 < r8) goto block_4203c090;
    r5 = *(volatile u32 *)(sp + 28);
    r4 = *(volatile u32 *)(sp + 24);
block_4203c0c8: ;
    r9 = *(volatile u32 *)(sp + 20);
    r8 = *(volatile u32 *)(sp + 40);
    r7 = *(volatile u16 *)r9;
    r8 = r8 - r9;
    r8 = r8 - 2;
    r8 = r8 >> 1;
    r11 = 0x409;
    r8 = r8 + 1;
    loop_remaining = r8; do {
        r9 = *(volatile u16 *)r4;
        r4 = r4 + 2;
        r10 = r9 - r11;
        if (r10 == 0) r7 = r9;
    } while (--loop_remaining != 0);
block_4203c0eb: ;
    r6 = *(volatile u32 *)(sp + 8);
    r12 = literal_4200210c;  /* 0x3fcb8ad0 */
    r10 = *(volatile u8 *)(r6 + 21);
    r11 = r7;
    fn_sub_42034db8();
    r8 = literal_42002108;  /* 0x3fcb4b4c */
    r9 = r10;
    r12 = literal_42002114;  /* 0x3fcb8a50 */
    r10 = *(volatile u8 *)(r6 + 22);
    *(volatile u16 *)r8 = r9;
    r11 = r7;
    fn_sub_42034db8();
    r8 = literal_42002110;  /* 0x3fcb4b4a */
    r9 = r10;
    r12 = literal_4200211c;  /* 0x3fcb89d0 */
    r10 = *(volatile u8 *)(r6 + 23);
    *(volatile u16 *)r8 = r9;
    r11 = r7 | r7;
    fn_sub_42034db8();
    r8 = literal_42002118;  /* 0x3fcb4b48 */
    *(volatile u16 *)r8 = r10;
    if (r5 != 0) goto block_4203c134;
    r8 = literal_4200207c;  /* 0x3fcb83cc */
    r10 = literal_4200241c;  /* 0x3c042e08 */
    r11 = *(volatile u16 *)r8;
    fn_host_usb_log();
block_4203c134: ;
    r8 = *(volatile u32 *)(sp + 8);
    r9 = 0x200;
    r8 = *(volatile u32 *)(r8 + 8);
    r2 = 0;
    r8 = (r8 >> 8) & 0xffffu;
    if (r9 < r8) goto block_4203c146;
    goto block_4203c201;
block_4203c146: ;
    r7 = literal_42002124;  /* 0x3fca9bfc */
    r8 = *(volatile u32 *)(sp + 8);
    r12 = 0x100;
    r11 = r2;
    r10 = r7;
    r4 = *(volatile u32 *)(r8 + 72);
    r6 = 2;
    r8 = literal_42002288;  /* rom_memset */
    invoke(r8);
    r5 = r2;
    r3 = 15;
    goto block_4203c167;
block_4203c164: ;
    r6 = 1;
block_4203c167: ;
    r8 = -128;
    r9 = 5;
    *(volatile u8 *)r4 = r8;
    r10 = *(volatile u32 *)(sp + 8);
    r8 = 6;
    *(volatile u8 *)(r4 + 1) = r8;
    *(volatile u8 *)(r4 + 2) = r5;
    *(volatile u8 *)(r4 + 3) = r3;
    *(volatile u8 *)(r4 + 4) = r5;
    *(volatile u8 *)(r4 + 5) = r5;
    *(volatile u8 *)(r4 + 6) = r9;
    *(volatile u8 *)(r4 + 7) = r5;
    r12 = r7;
    r11 = r4;
    fn_usbh_control_transfer();
    r8 = 12;
    if ((s32)r8 >= (s32)r10) goto block_4203c1e5;
    r10 = *(volatile u8 *)(r7 + 1);
    r8 = 15;
    if (r10 != r8) goto block_4203c1e5;
    r2 = *(volatile u16 *)(r7 + 2);
    if (r2 < 5) goto block_4203c1e5;
    r8 = 0x100;
    r9 = 5;
    if (r8 >= r2) goto block_4203c1b8;
    r8 = *(volatile u32 *)(sp + 8);
    r2 = r9;
    r8 = *(volatile u32 *)(r8 + 8);
    r8 = (r8 >> 8) & 0xffffu;
    goto block_4203c201;
block_4203c1b8: ;
    r8 = r2 >> 8;
    r10 = *(volatile u32 *)(sp + 8);
    *(volatile u8 *)(r4 + 7) = r8;
    *(volatile u8 *)(r4 + 6) = r2;
    r12 = r7 | r7;
    r11 = r4 | r4;
    fn_usbh_control_transfer();
    r9 = 7;
    r8 = signed_max(r10, r9);
    r8 = r8 - 8;
    if (r8 != r2) goto block_4203c1e5;
    r8 = *(volatile u32 *)(sp + 8);
    r8 = *(volatile u32 *)(r8 + 8);
    r8 = (r8 >> 8) & 0xffffu;
    goto block_4203c201;
block_4203c1e5: ;
    if (r6 == 1) goto block_4203c1eb;
    goto block_4203c164;
block_4203c1eb: ;
    r12 = 0x100;
    r11 = 0;
    r10 = r7;
    r8 = literal_42002288;  /* rom_memset */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 8);
    r2 = 0;
    r8 = *(volatile u32 *)(r8 + 8);
    r8 = (r8 >> 8) & 0xffffu;
block_4203c201: ;
    r10 = literal_42002120;  /* 0x3fcb4b46 */
    r9 = 0x1ff;
    *(volatile u16 *)r10 = r2;
    if (r9 < r8) goto block_4203c221;
    r8 = literal_4200212c;  /* 0x3fcb7fbc */
    r9 = literal_42002420;  /* 0x00ff00ff */
    r5 = 5;
    *(volatile u32 *)r8 = r9;
    r9 = 0;
    *(volatile u8 *)(r8 + 4) = r9;
    goto block_4203c408;
block_4203c221: ;
    r10 = *(volatile u32 *)(sp + 8);
    r8 = -128;
    r11 = *(volatile u32 *)(r10 + 72);
    r7 = 0;
    *(volatile u8 *)r11 = r8;
    r8 = 6;
    *(volatile u8 *)(r11 + 1) = r8;
    r12 = literal_420020a8;  /* 0x3fca90f4 */
    r8 = 6;
    r6 = 10;
    *(volatile u8 *)(r11 + 2) = r7;
    *(volatile u8 *)(r11 + 3) = r8;
    *(volatile u8 *)(r11 + 4) = r7;
    *(volatile u8 *)(r11 + 5) = r7;
    *(volatile u8 *)(r11 + 6) = r6;
    *(volatile u8 *)(r11 + 7) = r7;
    fn_usbh_control_transfer();
    r9 = -8;
    if (r10 == r9) goto block_4203c295;
    if ((s32)r10 < 8) goto block_4203c2ae;
    r8 = r10 + r9;
    r8 = signed_min(r8, r6);
    r11 = literal_420020a8;  /* 0x3fca90f4 */
    r3 = r8;
    r12 = r8;
    r10 = sp + 124;
    r8 = (r8 >> 0) & 0xffu;
    *(volatile u32 *)(sp + 12) = r8;
    r8 = literal_42002284;  /* rom_memcpy */
    invoke(r8);
    r11 = r3 + 2;
    r10 = r3 + 3;
    r8 = r3 + 4;
    r9 = r3 + 5;
    r11 = (r11 >> 0) & 0xffffu;
    r10 = (r10 >> 0) & 0xffffu;
    r8 = (r8 >> 0) & 0xffffu;
    r5 = r9;
    *(volatile u32 *)(sp + 20) = r11;
    *(volatile u32 *)(sp + 24) = r10;
    r9 = (r9 >> 0) & 0xffffu;
    *(volatile u32 *)(sp + 28) = r8;
    r14 = r7;
    goto block_4203c2c4;
block_4203c295: ;
    r8 = 4;
    *(volatile u32 *)(sp + 28) = r8;
    r8 = 3;
    r9 = 5;
    *(volatile u32 *)(sp + 24) = r8;
    r8 = 2;
    r3 = r7;
    *(volatile u32 *)(sp + 20) = r8;
    r5 = r9;
    r14 = 1;
    *(volatile u32 *)(sp + 12) = r7;
    goto block_4203c2c4;
block_4203c2ae: ;
    r8 = 4;
    r9 = 5;
    r14 = 2;
    *(volatile u32 *)(sp + 28) = r8;
    r8 = 3;
    *(volatile u32 *)(sp + 20) = r14;
    r3 = r7;
    *(volatile u32 *)(sp + 24) = r8;
    r5 = r9;
    *(volatile u32 *)(sp + 12) = r7;
block_4203c2c4: ;
    *(volatile u32 *)(sp + 40) = r9;
    r9 = *(volatile u32 *)(sp + 8);
    r4 = 0;
    r11 = *(volatile u32 *)(r9 + 72);
    r8 = 7;
    r10 = 9;
    r12 = literal_420020a8;  /* 0x3fca90f4 */
    r2 = -128;
    r7 = 6;
    *(volatile u8 *)(r11 + 6) = r10;
    *(volatile u8 *)r11 = r2;
    r10 = r9;
    *(volatile u8 *)(r11 + 1) = r7;
    *(volatile u8 *)(r11 + 2) = r4;
    *(volatile u8 *)(r11 + 3) = r8;
    *(volatile u8 *)(r11 + 4) = r4;
    *(volatile u8 *)(r11 + 5) = r4;
    *(volatile u8 *)(r11 + 7) = r4;
    *(volatile u32 *)(sp + 32) = r14;
    fn_usbh_control_transfer();
    r13 = -8;
    r14 = *(volatile u32 *)(sp + 32);
    r9 = *(volatile u32 *)(sp + 40);
    if (r10 == r13) goto block_4203c351;
    if ((s32)r10 < 8) goto block_4203c364;
    r10 = r10 + r13;
    if ((s32)r10 >= 4) goto block_4203c30c;
    goto block_4203c39a;
block_4203c30c: ;
    r8 = literal_420020a8;  /* 0x3fca90f4 */
    r6 = 0x400;
    r12 = *(volatile u16 *)(r8 + 2);
    if (r6 >= r12) goto block_4203c31b;
    goto block_4203c3ac;
block_4203c31b: ;
    r8 = 7;
    if ((s32)r10 >= (s32)r12) goto block_4203c371;
    r9 = *(volatile u32 *)(sp + 8);
    r10 = r12 >> 8;
    r11 = *(volatile u32 *)(r9 + 72);
    *(volatile u8 *)(r11 + 6) = r12;
    r12 = literal_420020a8;  /* 0x3fca90f4 */
    *(volatile u8 *)(r11 + 7) = r10;
    *(volatile u8 *)r11 = r2;
    r10 = r9;
    *(volatile u8 *)(r11 + 1) = r7;
    *(volatile u8 *)(r11 + 2) = r4;
    *(volatile u8 *)(r11 + 3) = r8;
    *(volatile u8 *)(r11 + 4) = r4;
    *(volatile u8 *)(r11 + 5) = r4;
    fn_usbh_control_transfer();
    r13 = -8;
    r14 = *(volatile u32 *)(sp + 32);
    r9 = *(volatile u32 *)(sp + 40);
    if (r10 != r13) goto block_4203c361;
block_4203c351: ;
    r6 = 0;
    r2 = r6;
    r7 = r6;
    r8 = r6;
    r4 = 1;
    goto block_4203c3b6;
block_4203c361: ;
    if ((s32)r10 >= 8) goto block_4203c394;
block_4203c364: ;
    r6 = 0;
    r2 = r6;
    r7 = r6;
    r8 = r6;
    r4 = 2;
    goto block_4203c3b6;
block_4203c371: ;
    if ((s32)r6 >= (s32)r10) goto block_4203c384;
block_4203c374: ;
    r7 = 0x400;
    r2 = 0;
    r5 = r5 + r7;
    r6 = 4;
    r8 = r7;
    r4 = r2;
    goto block_4203c3b6;
block_4203c384: ;
    r7 = r10;
    r8 = (r10 >> 0) & 0xffffu;
    r5 = r5 + r10;
    r2 = r10;
    r6 = (r10 >> 8) & 0xffu;
    goto block_4203c3b6;
block_4203c394: ;
    r10 = r10 - 8;
    if ((s32)r6 < (s32)r10) goto block_4203c374;
block_4203c39a: ;
    r7 = r10;
    r8 = (r10 >> 0) & 0xffffu;
    r5 = r5 + r10;
    r2 = r10;
    r6 = (r10 >> 8) & 0xffu;
    r4 = 0;
    goto block_4203c3b6;
block_4203c3ac: ;
    r6 = r4;
    r2 = r4;
    r7 = r4;
    r8 = r4;
    r4 = 3;
block_4203c3b6: ;
    r13 = literal_4200212c;  /* 0x3fcb7fbc */
    r10 = *(volatile u32 *)(sp + 12);
    *(volatile u8 *)r13 = r14;
    *(volatile u8 *)(r13 + 1) = r10;
    if (r10 != 0) goto block_4203c3dd;
block_4203c3c3: ;
    r10 = *(volatile u32 *)(sp + 20);
    r10 = r13 + r10;
    *(volatile u8 *)r10 = r4;
    r10 = *(volatile u32 *)(sp + 24);
    r10 = r13 + r10;
    *(volatile u8 *)r10 = r2;
    r10 = *(volatile u32 *)(sp + 28);
    r10 = r13 + r10;
    *(volatile u8 *)r10 = r6;
    if (r8 == 0) goto block_4203c408;
    goto block_4203c3fb;
block_4203c3dd: ;
    r10 = literal_42002424;  /* 0x3fcb7fbe */
    r12 = r3;
    r11 = sp + 124;
    *(volatile u32 *)(sp + 32) = r9;
    *(volatile u32 *)(sp + 12) = r8;
    r8 = literal_42002284;  /* rom_memcpy */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 12);
    r9 = *(volatile u32 *)(sp + 32);
    r13 = literal_4200212c;  /* 0x3fcb7fbc */
    goto block_4203c3c3;
block_4203c3fb: ;
    r11 = literal_420020a8;  /* 0x3fca90f4 */
    r12 = r7;
    r10 = r13 + r9;
    r8 = literal_42002284;  /* rom_memcpy */
    invoke(r8);
block_4203c408: ;
    r9 = literal_42002128;  /* 0x3fcb7fb8 */
    r8 = *(volatile u32 *)(sp + 8);
    r10 = literal_4200240c;  /* 0x3fcb48d2 */
    *(volatile u16 *)r9 = r5;
    r8 = *(volatile u32 *)(r8 + 64);
    r9 = 0;
    *(volatile u8 *)r10 = r9;
    if (r8 != 0) goto block_4203c450;
block_4203c41d: ;
    r7 = literal_42002410;  /* 0x3fcb4993 */
    r8 = 1;
    r10 = *(volatile u32 *)(sp + 8);
    memory_barrier();
    *(volatile u8 *)r7 = r8;
    fn_capture_control_requests();
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)r7 = r8;
    r8 = literal_420021dc;  /* 0x3fcb499c */
    r9 = literal_420020d8;  /* 0x3fcb8b5c */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r7 = *(volatile u16 *)r9;
    if (r8 == 3) goto block_4203c44c;
    goto block_4203c5e0;
block_4203c44c: ;
    goto block_4203c6ec;
block_4203c450: ;
    r5 = *(volatile u32 *)(sp + 8);
    r10 = *(volatile u16 *)(r5 + 44);
    if (r10 == 0) goto block_4203c41d;
    r6 = 0;
block_4203c45a: ;
    r9 = *(volatile u32 *)(r5 + 40);
    r8 = (r6 >> 0) & 0xffu;
    r8 = r8 << 5;
    r9 = r9 + r8;
    r11 = *(volatile u8 *)(r9 + 28);
    r8 = (r6 >> 0) & 0xffu;
    if (r11 == 0) goto block_4203c5c4;
    r9 = *(volatile u32 *)(r9 + 24);
    r9 = *(volatile u8 *)(r9 + 5);
    if (r9 == 3) goto block_4203c478;
    goto block_4203c5c4;
block_4203c478: ;
    r13 = *(volatile u16 *)(r5 + 30);
    *(volatile u32 *)(sp + 12) = r8;
    if (r13 >= 2) goto block_4203c483;
    goto block_4203c551;
block_4203c483: ;
    r10 = 0;
    *(volatile u32 *)(sp + 20) = r8;
    r15 = *(volatile u32 *)(r5 + 64);
    r4 = literal_42002428;  /* 0x00000814 */
    r14 = *(volatile u32 *)(sp + 16);
    r12 = 2;
    r9 = r10;
    r7 = 11;
    r3 = 1;
    r2 = 8;
    r8 = r10;
    *(volatile u32 *)(sp + 24) = r6;
    goto block_4203c532;
block_4203c4a0: ;
    r10 = *(volatile u8 *)(r9 + 1);
    if (r7 < r10) goto block_4203c4cd;
    if ((r4 & (1u << (r10 & 31u))) == 0) goto block_4203c528;
    if (r14 != 0) goto block_4203c54d;
    r10 = r10 - 4;
    r6 = r14;
    if (r10 == 0) r6 = r3;
    r11 = r2 < r11;
    if ((r6 & r11) == 0) goto block_4203c528;
    r12 = r15 + r12;
    r10 = *(volatile u8 *)r12;
    r11 = *(volatile u32 *)(sp + 12);
    if (r10 != r11) goto block_4203c528;
    r9 = *(volatile u8 *)(r9 + 3);
    if (r9 == 0) r14 = r3;
    goto block_4203c528;
block_4203c4cd: ;
    r10 = r10 - 33;
    if (r10 != 0) goto block_4203c528;
    if (r14 == 0) goto block_4203c528;
    r8 = *(volatile u32 *)(sp + 20);
    r6 = *(volatile u32 *)(sp + 24);
    if (r11 < 6) goto block_4203c551;
    r12 = *(volatile u8 *)(r9 + 1);
    r10 = 33;
    if (r12 != r10) goto block_4203c551;
    r7 = *(volatile u8 *)(r9 + 5);
    if (r7 == 0) goto block_4203c545;
    r7 = r7 * 2u + r7;
    r10 = 0;
    r13 = 34;
    goto block_4203c51f;
block_4203c4f5: ;
    r12 = r9 + r10;
    r14 = *(volatile u8 *)(r12 + 6);
    if (r14 != r13) goto block_4203c51a;
    r9 = *(volatile u8 *)(r12 + 8);
    r7 = *(volatile u8 *)(r12 + 7);
    r9 = r9 << 8;
    r7 = r7 | r9;
    r9 = r7 - 1;
    r9 = (r9 >> 0) & 0xffffu;
    r10 = 0x7ff;
    r4 = sign_extend(r7, 15);
    if (r10 >= r9) goto block_4203c556;
    goto block_4203c545;
block_4203c51a: ;
    r10 = r10 + 3;
    if (r10 == r7) goto block_4203c551;
block_4203c51f: ;
    r12 = r10 + 9;
    if (r11 >= r12) goto block_4203c4f5;
    goto block_4203c551;
block_4203c528: ;
    r8 = (r8 >> 0) & 0xffffu;
    r12 = r8 + 2;
    r9 = r8;
    if (r13 < r12) goto block_4203c54d;
block_4203c532: ;
    r9 = r15 + r9;
    r11 = *(volatile u8 *)r9;
    if (r11 < 2) goto block_4203c54d;
    r8 = r11 + r8;
    if ((s32)r13 < (s32)r8) goto block_4203c542;
    goto block_4203c4a0;
block_4203c542: ;
    goto block_4203c54d;
block_4203c545: ;
    r4 = literal_42002408;  /* 0x00000800 */
    goto block_4203c556;
block_4203c54d: ;
    r8 = *(volatile u32 *)(sp + 20);
    r6 = *(volatile u32 *)(sp + 24);
block_4203c551: ;
    r4 = literal_42002408;  /* 0x00000800 */
    r7 = 0;
block_4203c556: ;
    r12 = r4 | r4;
    r11 = r8 | r8;
    r10 = r5 | r5;
    *(volatile u32 *)(sp + 20) = r8;
    fn_hid_fetch_report_descriptor();
    r9 = r10 + 4;
    if (r9 >= 2) goto block_4203c56c;
    goto block_4203c41d;
block_4203c56c: ;
    r8 = 7;
    r9 = (s32)r8 < (s32)r10;
    r9 = r9 - 1;
    r9 = -r9;
    r9 = (r9 >> 0) & 0xffu;
    r8 = *(volatile u32 *)(sp + 20);
    if (r9 == 0) goto block_4203c58a;
    r9 = r10 + 8;
    if (r9 == 0) goto block_4203c58a;
    r10 = *(volatile u16 *)(r5 + 44);
    goto block_4203c5c4;
block_4203c58a: ;
    r13 = r7;
    r11 = r10;
    r12 = r4;
    r10 = r8;
    fn_hid_store_report_descriptor();
    r8 = literal_4200240c;  /* 0x3fcb48d2 */
    r9 = *(volatile u32 *)(sp + 12);
    r7 = *(volatile u8 *)r8;
    r8 = literal_4200242c;  /* 0x3fcb48cc */
    r8 = r8 + r7;
    *(volatile u8 *)r8 = r9;
    r8 = 0;
    if ((s32)r10 < 1) goto block_4203c5b0;
    fn_hid_max_input_report_size();
    r8 = r10;
block_4203c5b0: ;
    r10 = literal_42002430;  /* 0x3fcb48c0 */
    r11 = literal_4200240c;  /* 0x3fcb48d2 */
    r9 = r7 + 1;
    r7 = r7 * 2u + r10;
    r10 = *(volatile u16 *)(r5 + 44);
    *(volatile u8 *)r11 = r9;
    *(volatile u16 *)r7 = r8;
block_4203c5c4: ;
    r6 = r6 + 1;
    r6 = (r6 >> 0) & 0xffffu;
    if (r6 < r10) goto block_4203c5cf;
    goto block_4203c41d;
block_4203c5cf: ;
    r8 = literal_4200240c;  /* 0x3fcb48d2 */
    r8 = *(volatile u8 *)r8;
    if (r8 >= 6) goto block_4203c5db;
    goto block_4203c45a;
block_4203c5db: ;
    goto block_4203c41d;
block_4203c5e0: ;
    r8 = literal_42002044;  /* 0x3fcbb87c */
    r10 = literal_42002194;  /* 0x3fcb7db4 */
    r9 = *(volatile u16 *)r8;
    r8 = 0;
    *(volatile u16 *)r10 = r8;
    r8 = 0x54c;
    if (r9 == r8) goto block_4203c5f7;
    goto block_4203c6ec;
block_4203c5f7: ;
    r8 = literal_420020e4;  /* 0x3fcb4995 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4203c6ec;
    r6 = -1;
    r9 = 8;
    r11 = 1;
    r14 = r8;
    r15 = r6;
    if (r9 < r7) goto block_4203c639;
    goto block_4203c6ec;
block_4203c618: ;
    r12 = *(volatile u8 *)(r9 + 1);
    r6 = r15;
    if (r12 != 4) goto block_4203c629;
    r12 = *(volatile u8 *)(r9 + 5);
    if (r12 != 3) goto block_4203c629;
    r6 = *(volatile u8 *)(r9 + 2);
block_4203c629: ;
    r8 = r10 + r8;
    r8 = (r8 >> 0) & 0xffffu;
    r9 = r8 + 8;
    if ((s32)r9 < (s32)r7) goto block_4203c636;
    goto block_4203c6d7;
block_4203c636: ;
    goto block_4203c63b;
block_4203c639: ;
    r5 = *(volatile u32 *)(sp + 36);
block_4203c63b: ;
    r9 = r5 + r8;
    r10 = *(volatile u8 *)r9;
    if (r11 < r10) goto block_4203c646;
    goto block_4203c6d7;
block_4203c646: ;
    r13 = r6 + 1;
    r12 = r14;
    if (r13 == 0) r12 = r11;
    if (r12 != 0) goto block_4203c618;
    goto block_4203c6d7;
block_4203c655: ;
    r8 = literal_4200204c;  /* 0x3fcbb87a */
    r9 = *(volatile u16 *)r2;
    r8 = *(volatile u16 *)r8;
    if (r9 != r8) goto block_4203c6c8;
    r13 = *(volatile u32 *)(sp + 8);
    r8 = 1;
    r11 = *(volatile u32 *)(r13 + 72);
    r9 = 3;
    *(volatile u8 *)r11 = r4;
    *(volatile u8 *)(r11 + 1) = r8;
    r8 = *(volatile u8 *)(r2 + 2);
    *(volatile u8 *)(r11 + 3) = r9;
    *(volatile u8 *)(r11 + 2) = r8;
    *(volatile u8 *)(r11 + 4) = r7;
    *(volatile u8 *)(r11 + 5) = r3;
    r9 = *(volatile u8 *)(r2 + 3);
    r10 = 0;
    r12 = literal_420020a8;  /* 0x3fca90f4 */
    *(volatile u8 *)(r11 + 6) = r9;
    *(volatile u8 *)(r11 + 7) = r10;
    r10 = r13;
    *(volatile u32 *)(sp + 20) = r8;
    *(volatile u32 *)(sp + 12) = r9;
    fn_usbh_control_transfer();
    r9 = *(volatile u32 *)(sp + 12);
    r13 = r10;
    r10 = r9 + 8;
    r8 = *(volatile u32 *)(sp + 20);
    if (r13 != r10) goto block_4203c6bc;
    r8 = literal_42002194;  /* 0x3fcb7db4 */
    r11 = literal_420020a8;  /* 0x3fca90f4 */
    r10 = literal_42002198;  /* 0x3fcb7db8 */
    r12 = r9;
    *(volatile u16 *)r8 = r9;
    r8 = literal_42002284;  /* rom_memcpy */
    invoke(r8);
    goto block_4203c6c8;
block_4203c6bc: ;
    r10 = literal_42002438;  /* 0x3c042e38 */
    r12 = r8 | r8;
    r11 = r6 | r6;
    fn_host_usb_log();
block_4203c6c8: ;
    r2 = r2 + 4;
    if (r2 != r5) goto block_4203c655;
    r8 = literal_420020d8;  /* 0x3fcb8b5c */
    r7 = *(volatile u16 *)r8;
    goto block_4203c6ec;
block_4203c6d7: ;
    r2 = literal_42002434;  /* 0x3c046a08 */
    r5 = r2 + 16;
    if (r6 == -1) goto block_4203c6f2;
    r7 = r6;
    r4 = -95;
    r3 = r6 >> 8;
    goto block_4203c655;
block_4203c6ec: ;
    if (r7 >= 2) goto block_4203c6f2;
    goto block_4203c79c;
block_4203c6f2: ;
    r8 = 0;
    r2 = literal_4200243c;  /* 0x3fcb8b61 */
    r3 = *(volatile u32 *)(sp + 36);
    r6 = -1;
    r13 = 2;
    r4 = r8;
    r10 = r8;
    *(volatile u32 *)(sp + 12) = r8;
    goto block_4203c77e;
block_4203c706: ;
    r11 = r10 + r2;
    r11 = *(volatile u8 *)r11;
    if (r11 != 5) goto block_4203c720;
    if (r9 < 7) goto block_4203c774;
    r12 = *(volatile u32 *)(sp + 16);
    if (r6 == -1) goto block_4203c774;
    r4 = r4 + 1;
    r4 = (r4 >> 0) & 0xffu;
    r12 = 1;
    goto block_4203c774;
block_4203c720: ;
    r15 = r11 - 4;
    r5 = 1;
    r14 = r11 - 11;
    if (r15 == 0) r5 = r15;
    if (r14 == 0) goto block_4203c740;
    if (r5 == 0) goto block_4203c740;
    if (r11 != 2) goto block_4203c774;
    r9 = *(volatile u32 *)(sp + 12);
    r9 = r9 < r4;
    r12 = r12 & r9;
    if (r12 != 0) goto block_4203c7b0;
    goto block_4203c772;
block_4203c740: ;
    r11 = *(volatile u32 *)(sp + 12);
    r11 = r11 < r4;
    r12 = r12 & r11;
    if (r12 != 0) goto block_4203c7b0;
    r11 = 8;
    r9 = r11 < r9;
    r9 = r9 - 1;
    r9 = -r9;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 0) goto block_4203c772;
    if (r5 != 0) goto block_4203c772;
    r9 = literal_42002440;  /* 0x3fcb8b64 */
    r13 = r3 + r13;
    r10 = r9 + r10;
    r9 = *(volatile u8 *)r10;
    r6 = *(volatile u8 *)r13;
    *(volatile u32 *)(sp + 12) = r9;
    r12 = 1;
    r4 = r5;
    goto block_4203c774;
block_4203c772: ;
    r6 = -1;
block_4203c774: ;
    r8 = (r8 >> 0) & 0xffffu;
    r13 = r8 + 2;
    r10 = r8;
    if (r7 < r13) goto block_4203c795;
block_4203c77e: ;
    r9 = r3 + r10;
    r9 = *(volatile u8 *)r9;
    r11 = r6 + 1;
    r12 = 1;
    if (r11 == 0) r12 = r11;
    if (r9 < 2) goto block_4203c795;
    r8 = r8 + r9;
    if ((s32)r7 < (s32)r8) goto block_4203c795;
    goto block_4203c706;
block_4203c795: ;
    r3 = *(volatile u32 *)(sp + 12);
    if (r3 >= r4) goto block_4203c79c;
    if (r12 != 0) goto block_4203c7b0;
block_4203c79c: ;
    r8 = literal_42002160;  /* 0x3fcb8b58 */
    r9 = literal_4200219c;  /* 0x3fcb8b52 */
    r3 = *(volatile u8 *)r8;
    r8 = 0;
    *(volatile u8 *)r9 = r8;
    if (r3 >= 2) goto block_4203c7c9;
    goto block_4203c90f;
block_4203c7b0: ;
    r8 = literal_420021a0;  /* 0x3fcb8b54 */
    r9 = 4;
    *(volatile u8 *)r8 = r9;
    *(volatile u8 *)(r8 + 1) = r6;
    *(volatile u8 *)(r8 + 2) = r4;
    r8 = literal_4200219c;  /* 0x3fcb8b52 */
    r9 = 1;
    *(volatile u8 *)r8 = r9;
    goto block_4203c90f;
block_4203c7c9: ;
    r8 = literal_420020fc;  /* 0x3fcb8b5a */
    r14 = *(volatile u16 *)r8;
    if (r14 >= 4) goto block_4203c7d5;
    goto block_4203c90f;
block_4203c7d5: ;
    r6 = literal_42002214;  /* 0x3fcaa4ff */
    r5 = literal_42002218;  /* 0x3fcaa4fe */
    r15 = *(volatile u32 *)(sp + 16);
    r13 = 0;
    r9 = 1;
    r2 = r3;
    *(volatile u32 *)(sp + 28) = r14;
    *(volatile u32 *)(sp + 32) = r5;
    *(volatile u32 *)(sp + 36) = r6;
    goto block_4203c7ee;
block_4203c7ec: ;
    r9 = r8;
block_4203c7ee: ;
    r11 = 0;
    r14 = *(volatile u32 *)(sp + 28);
    r3 = *(volatile u32 *)(sp + 32);
    r5 = *(volatile u32 *)(sp + 36);
    r10 = r11;
block_4203c7f8: ;
    r8 = r5 + r11;
    r12 = *(volatile u8 *)r8;
    r8 = r3 + r11;
    r8 = *(volatile u8 *)r8;
    r12 = r12 << 8;
    r8 = r8 | r12;
    if (r8 >= 4) goto block_4203c80e;
    goto block_4203c843;
block_4203c80e: ;
    r12 = r11 + r8;
    if (r14 >= r12) goto block_4203c816;
    goto block_4203c843;
block_4203c816: ;
    if (r13 != 0) goto block_4203c832;
    r10 = literal_42002100;  /* 0x3fcaa4fc */
    *(volatile u32 *)(sp + 20) = r2;
    r11 = r11 + r10;
    r3 = r13;
    r10 = r13;
    r6 = 2;
    r4 = -1;
    r12 = r13;
    *(volatile u32 *)(sp + 12) = r13;
    r2 = r13;
    *(volatile u32 *)(sp + 24) = r9;
    goto block_4203c8ba;
block_4203c832: ;
    r8 = r10 + r8;
    r10 = (r8 >> 0) & 0xffffu;
    r13 = r13 - 1;
    r8 = r10 + 4;
    r13 = (r13 >> 0) & 0xffu;
    r11 = r10;
    if (r14 >= r8) goto block_4203c7f8;
block_4203c843: ;
    if (r15 == 0) goto block_4203c90f;
    goto block_4203c8eb;
block_4203c849: ;
    r13 = *(volatile u8 *)(r12 + 1);
    if (r13 != 5) goto block_4203c861;
    if (r9 < 7) goto block_4203c8b0;
    r7 = *(volatile u32 *)(sp + 16);
    if (r4 == -1) goto block_4203c8b0;
    r3 = r3 + 1;
    r3 = (r3 >> 0) & 0xffu;
    r7 = 1;
    goto block_4203c8b0;
block_4203c861: ;
    r15 = r13 - 4;
    r5 = 1;
    r14 = r13 - 11;
    if (r15 == 0) r5 = r15;
    if (r14 == 0) goto block_4203c880;
    if (r5 == 0) goto block_4203c880;
    if (r13 != 2) goto block_4203c8b0;
    r9 = r2 < r3;
    r7 = r7 & r9;
    if (r7 != 0) goto block_4203c888;
    goto block_4203c8ae;
block_4203c880: ;
    r13 = r2 < r3;
    r7 = r7 & r13;
    if (r7 == 0) goto block_4203c88d;
block_4203c888: ;
    r2 = r3;
    goto block_4203c8f8;
block_4203c88d: ;
    r13 = 8;
    r9 = r13 < r9;
    r9 = r9 - 1;
    r9 = -r9;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 0) goto block_4203c8ae;
    if (r5 != 0) goto block_4203c8ae;
    r6 = r11 + r6;
    r4 = *(volatile u8 *)r6;
    r2 = *(volatile u8 *)(r12 + 4);
    r3 = *(volatile u32 *)(sp + 12);
    r7 = 1;
    goto block_4203c8b0;
block_4203c8ae: ;
    r4 = -1;
block_4203c8b0: ;
    r10 = (r10 >> 0) & 0xffffu;
    r6 = r10 + 2;
    r12 = r10;
    if (r8 < r6) goto block_4203c8d1;
block_4203c8ba: ;
    r12 = r11 + r12;
    r9 = *(volatile u8 *)r12;
    r13 = r4 + 1;
    r7 = 1;
    if (r13 == 0) r7 = r13;
    if (r9 < 2) goto block_4203c8d1;
    r10 = r10 + r9;
    if ((s32)r8 < (s32)r10) goto block_4203c8d1;
    goto block_4203c849;
block_4203c8d1: ;
    r8 = r2;
    r9 = *(volatile u32 *)(sp + 24);
    r2 = *(volatile u32 *)(sp + 20);
    if (r8 >= r3) goto block_4203c8dc;
    if (r7 != 0) goto block_4203c8f6;
block_4203c8dc: ;
    r8 = r9 + 1;
    r8 = (r8 >> 0) & 0xffu;
    r15 = 1;
    r13 = r9;
    if (r8 >= r2) goto block_4203c8eb;
    goto block_4203c7ec;
block_4203c8eb: ;
    r9 = literal_4200219c;  /* 0x3fcb8b52 */
    r8 = 0;
    *(volatile u8 *)r9 = r8;
    goto block_4203c90f;
block_4203c8f6: ;
    r2 = r3;
block_4203c8f8: ;
    r8 = literal_420021a0;  /* 0x3fcb8b54 */
    r9 = 4;
    *(volatile u8 *)r8 = r9;
    r9 = literal_4200219c;  /* 0x3fcb8b52 */
    *(volatile u8 *)(r8 + 1) = r4;
    *(volatile u8 *)(r8 + 2) = r2;
    r8 = 1;
    *(volatile u8 *)r9 = r8;
block_4203c90f: ;
    r8 = literal_420021dc;  /* 0x3fcb499c */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r8 != 1) goto block_4203c965;
    r8 = literal_420021e0;  /* 0x3fcbb88c */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4203c965;
    r8 = literal_420021d8;  /* 0x3fcbb876 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4203c965;
    r8 = literal_42002160;  /* 0x3fcb8b58 */
    r8 = *(volatile u8 *)r8;
    if (r8 != 1) goto block_4203c965;
    r8 = literal_420020e4;  /* 0x3fcb4995 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4203c965;
    r10 = *(volatile u32 *)(sp + 8);
    fn_host_gamepad_restart();
    goto block_4203c965;
block_4203c958: ;
    r8 = *(volatile u32 *)(sp + 8);
    r11 = *(volatile u32 *)(r8 + 64);
    if (r11 == 0) goto block_4203c962;
    goto block_4203bcdc;
block_4203c962: ;
    goto block_4203bd11;
block_4203c965: ;
    r8 = literal_420021cc;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 172);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4203c97c;
    r8 = literal_4200228c;  /* __stack_chk_fail */
    invoke(r8);
block_4203c97c: ;
    return;
}
