#include "registers.h"

/* 0x42039ac0  host_check_resume_frames */
void fn_host_check_resume_frames(void)
{
    frame_allocate(32);
    r10 = 0;
    fn_host_set_frame_clock_blocked();
    if (r2 == 0) goto block_42039b36;
    r8 = *(volatile u8 *)r2;
    if (r8 == 0) goto block_42039b36;
    r8 = *(volatile u32 *)(r2 + 84);
    r2 = 4;
    r10 = *(volatile u8 *)(r8 + 4);
    fn_dwc2_host_port_raw();
    r11 = r10 & r2;
    if ((r10 & r2) != 0) goto block_42039aec;
    r10 = literal_42002334;  /* 0x3c042b4c */
    fn_host_request_recovery();
    goto block_42039b36;
block_42039aec: ;
    r8 = literal_4200233c;  /* host_get_frame */
    invoke(r8);
    r8 = r10;
    r10 = r2;
    r2 = r8 | r8;
    r8 = literal_42000b1c;  /* vTaskDelay */
    invoke(r8);
    r8 = literal_4200233c;  /* host_get_frame */
    invoke(r8);
    if (r2 != r10) goto block_42039b14;
    r10 = literal_42002338;  /* 0x3c042b68 */
    r11 = 0;
    fn_host_request_recovery();
    goto block_42039b36;
block_42039b14: ;
    if (r3 == 0) goto block_42039b36;
    r2 = literal_420020b4;  /* 0x3fcb4964 */
    r8 = literal_420021ec;  /* 0x3fcb49a2 */
    r10 = *(volatile u32 *)r2;
    r9 = 0;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    r3 = 0;
    fn_module_42030e50_resume_masked_streams();
    *(volatile u32 *)r2 = r3;
    fn_out_resume();
    r10 = r3;
    fn_host_pause_iso();
block_42039b36: ;
    return;
}

/* 0x42039d4c  host_restore_configuration_after_reset */
void fn_host_restore_configuration_after_reset(void)
{
    frame_allocate(64);
    r8 = literal_4200202c;  /* 0x3fcbb868 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_42039d70;
block_42039d5d: ;
    r8 = literal_42002034;  /* 0x3fcbb88d */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != r2) goto block_42039d98;
    goto block_42039feb;
block_42039d70: ;
    r8 = literal_420021e0;  /* 0x3fcbb88c */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_42039d5d;
    r8 = literal_42002050;  /* 0x3fcbb880 */
    r10 = *(volatile u32 *)r8;
    if (r10 == 0) goto block_42039da1;
    *(volatile u32 *)(sp + 20) = r8;
    r8 = literal_42002360;  /* uxQueueMessagesWaiting */
    invoke(r8);
    if (r10 != 0) goto block_42039d5d;
    r8 = *(volatile u32 *)(sp + 20);
    goto block_42039da1;
block_42039d98: ;
    r8 = literal_42002050;  /* 0x3fcbb880 */
    if (r4 == 0) goto block_42039f88;
    goto block_4203a18c;
block_42039da1: ;
    r9 = literal_42002030;  /* 0x3fcb8b57 */
    r9 = *(volatile u8 *)r9;
    if (r9 != r2) goto block_42039dad;
    goto block_4203a005;
block_42039dad: ;
    if (r4 != 0) goto block_42039dc6;
    r9 = literal_42002160;  /* 0x3fcb8b58 */
    r10 = literal_420022c4;  /* 0x3fcb4b3c */
    r9 = *(volatile u8 *)r9;
    memory_barrier();
    r7 = *(volatile u32 *)r10;
    if (r2 < r9) goto block_42039dc3;
    goto block_42039f88;
block_42039dc3: ;
    goto block_42039dd7;
block_42039dc6: ;
    r9 = literal_420022c4;  /* 0x3fcb4b3c */
    memory_barrier();
    r9 = *(volatile u32 *)r9;
    if (r9 != 0) goto block_42039f88;
    goto block_4203a18c;
block_42039dd7: ;
    if (r2 != 0) goto block_42039de5;
    r9 = literal_420020d8;  /* 0x3fcb8b5c */
    r12 = *(volatile u16 *)r9;
    if (r12 != 0) goto block_42039e38;
    goto block_42039f88;
block_42039de5: ;
    r9 = literal_420020fc;  /* 0x3fcb8b5a */
    r11 = *(volatile u16 *)r9;
    if (r11 >= 4) goto block_42039df1;
    goto block_42039f88;
block_42039df1: ;
    r10 = r2 - 1;
    r10 = (r10 >> 0) & 0xffu;
    r9 = r4;
block_42039df8: ;
    r12 = literal_42002214;  /* 0x3fcaa4ff */
    r15 = r10 - 1;
    r13 = r12 + r4;
    r12 = literal_42002218;  /* 0x3fcaa4fe */
    r13 = *(volatile u8 *)r13;
    r12 = r12 + r4;
    r12 = *(volatile u8 *)r12;
    r13 = r13 << 8;
    r12 = r12 | r13;
    r9 = r12 + r9;
    r9 = (r9 >> 0) & 0xffffu;
    r13 = r12 + r4;
    r14 = r9 + 4;
    if (r12 >= 4) goto block_42039e1f;
    goto block_42039f88;
block_42039e1f: ;
    if (r11 >= r13) goto block_42039e25;
    goto block_42039f88;
block_42039e25: ;
    if (r10 != 0) goto block_42039e2c;
    if (r7 != 0) goto block_42039e48;
    goto block_42039f88;
block_42039e2c: ;
    r10 = (r15 >> 0) & 0xffu;
    r4 = r9;
    if (r11 >= r14) goto block_42039df8;
    goto block_42039f88;
block_42039e38: ;
    if (r7 == 0) goto block_42039f88;
    r10 = literal_420020dc;  /* 0x3fcb8b60 */
    r9 = *(volatile u8 *)r7;
    *(volatile u32 *)(sp + 28) = r10;
    if (r9 != 0) goto block_42039e55;
    goto block_42039f88;
block_42039e48: ;
    r9 = *(volatile u8 *)r7;
    if (r9 == 0) goto block_42039f88;
    r9 = literal_42002100;  /* 0x3fcaa4fc */
    r9 = r4 + r9;
    *(volatile u32 *)(sp + 28) = r9;
block_42039e55: ;
    r9 = literal_42002028;  /* 0x3fcb4996 */
    memory_barrier();
    r9 = *(volatile u8 *)r9;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 0) goto block_42039f88;
    *(volatile u32 *)(sp + 24) = r8;
    *(volatile u32 *)(sp + 20) = r12;
    r8 = literal_42002328;  /* esp_timer_get_time */
    invoke(r8);
    r4 = r10;
    r6 = *(volatile u32 *)(sp + 20);
    *(volatile u32 *)(sp + 20) = r5;
    r5 = r11;
    goto block_42039e7f;
block_42039e79: ;
    r8 = literal_42000b1c;  /* vTaskDelay */
    invoke(r8);
block_42039e7f: ;
    r10 = r3;
    fn_out_pending_through();
    if (r10 != 0) goto block_42039f14;
block_42039e87: ;
    r9 = literal_420021ec;  /* 0x3fcb49a2 */
    r3 = 1;
    r10 = literal_420022b0;  /* 0x3fcb49a1 */
    r8 = *(volatile u32 *)(sp + 24);
    memory_barrier();
    *(volatile u8 *)r9 = r3;
    r4 = 0;
    memory_barrier();
    *(volatile u8 *)r10 = r4;
    r5 = *(volatile u32 *)(sp + 20);
    *(volatile u32 *)(sp + 24) = r8;
    *(volatile u32 *)(sp + 20) = r6;
    fn_sub_42031308();
    fn_out_pause_discard();
    r10 = 1;
    fn_host_pause_iso();
    r10 = literal_420020c8;  /* 0x3fcb49a0 */
    r8 = literal_420022c0;  /* 0x3fcbb878 */
    memory_barrier();
    *(volatile u8 *)r10 = r3;
    r10 = literal_42002034;  /* 0x3fcbb88d */
    r13 = r5 ^ r3;
    memory_barrier();
    *(volatile u8 *)r10 = r2;
    r10 = literal_42002044;  /* 0x3fcbb87c */
    r5 = literal_42002040;  /* 0x3fcbb88a */
    r15 = *(volatile u16 *)r10;
    r10 = literal_4200204c;  /* 0x3fcbb87a */
    memory_barrier();
    *(volatile u8 *)r8 = r3;
    r9 = *(volatile u16 *)r10;
    r8 = literal_420022d4;  /* 0x3fcbb877 */
    *(volatile u16 *)r5 = r15;
    r15 = literal_42002048;  /* 0x3fcbb888 */
    r12 = *(volatile u32 *)(sp + 20);
    r14 = literal_42002318;  /* 0x00000fa0 */
    r11 = *(volatile u32 *)(sp + 28);
    memory_barrier();
    *(volatile u8 *)r8 = r3;
    r13 = (r13 >> 0) & 0xffu;
    r10 = r7 | r7;
    *(volatile u16 *)r15 = r9;
    fn_usbh_request_configuration();
    r8 = literal_420022c0;  /* 0x3fcbb878 */
    r12 = r10;
    memory_barrier();
    *(volatile u8 *)r8 = r4;
    r8 = *(volatile u32 *)(sp + 24);
    if ((s32)r10 >= 0) goto block_42039f40;
    goto block_42039f49;
block_42039f14: ;
    r8 = literal_42002328;  /* esp_timer_get_time */
    invoke(r8);
    r8 = r10;
    r9 = r8 < r4;
    r11 = r11 - r5;
    r11 = r11 - r9;
    r10 = 1;
    r8 = r8 - r4;
    if ((s32)r11 < 1) goto block_42039f30;
    goto block_42039e87;
block_42039f30: ;
    if (r11 != 0) goto block_42039e79;
    r9 = literal_42002350;  /* 0x0000c34f */
    if (r9 < r8) goto block_42039f3c;
    goto block_42039e79;
block_42039f3c: ;
    goto block_42039e87;
block_42039f40: ;
    r9 = literal_420022a4;  /* 0x3fcb937d */
    r9 = *(volatile u8 *)r9;
    if (r9 != 0) goto block_42039f6d;
block_42039f49: ;
    r11 = literal_420022d4;  /* 0x3fcbb877 */
    r10 = 0;
    r9 = *(volatile u8 *)r7;
    memory_barrier();
    *(volatile u8 *)r11 = r10;
    if (r9 == 0) goto block_4203a18c;
    r10 = literal_42002354;  /* 0x3c042bac */
    r11 = r2 | r2;
    *(volatile u32 *)(sp + 20) = r8;
    fn_host_usb_log();
    r8 = *(volatile u32 *)(sp + 20);
    goto block_42039f88;
block_42039f6d: ;
    r9 = literal_420022c4;  /* 0x3fcb4b3c */
    r10 = r7 | r7;
    memory_barrier();
    *(volatile u32 *)r9 = r7;
    fn_host_pipe_submit_event1();
    r10 = literal_42002358;  /* 0x3c042bf8 */
    r11 = r2;
    fn_host_usb_log();
    goto block_4203a18c;
block_42039f88: ;
    r9 = *(volatile u32 *)r8;
    if (r9 == 0) goto block_4203a18c;
    r10 = literal_4200202c;  /* 0x3fcbb868 */
    r9 = 1;
    memory_barrier();
    *(volatile u8 *)r10 = r9;
    r9 = literal_42002034;  /* 0x3fcbb88d */
    *(volatile u32 *)(sp + 20) = r8;
    memory_barrier();
    *(volatile u8 *)r9 = r2;
    r8 = literal_42002328;  /* esp_timer_get_time */
    invoke(r8);
    r12 = 0x3e8;
    r13 = 0;
    r8 = literal_42000c44;  /* rom___divdi3 */
    invoke(r8);
    r9 = r10;
    r10 = literal_42002044;  /* 0x3fcbb87c */
    r8 = *(volatile u32 *)(sp + 20);
    r15 = *(volatile u16 *)r10;
    r10 = literal_4200204c;  /* 0x3fcbb87a */
    r13 = 0;
    r14 = *(volatile u16 *)r10;
    r10 = *(volatile u32 *)r8;
    r8 = r9;
    r9 = literal_42002038;  /* 0x3fcbb884 */
    r12 = r13;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    r8 = literal_42002040;  /* 0x3fcbb88a */
    r11 = r13;
    *(volatile u16 *)r8 = r15;
    r8 = literal_42002048;  /* 0x3fcbb888 */
    *(volatile u16 *)r8 = r14;
    r8 = literal_420022e4;  /* xQueueGenericSend */
    invoke(r8);
    goto block_4203a18c;
block_42039feb: ;
    r8 = literal_42002028;  /* 0x3fcb4996 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4203a18c;
    r8 = literal_420022c4;  /* 0x3fcb4b3c */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    goto block_4203a18c;
block_4203a005: ;
    r8 = literal_42002028;  /* 0x3fcb4996 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4203a18c;
    r8 = literal_420022c4;  /* 0x3fcb4b3c */
    memory_barrier();
    r2 = *(volatile u32 *)r8;
    if (r2 == 0) goto block_4203a18c;
    r8 = *(volatile u8 *)r2;
    if (r8 == 0) goto block_4203a18c;
    r8 = literal_420021ec;  /* 0x3fcb49a2 */
    r7 = r8;
    if (r4 != 0) goto block_4203a030;
    goto block_4203a03c;
block_4203a030: ;
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4203a18c;
block_4203a03c: ;
    r8 = literal_42002328;  /* esp_timer_get_time */
    invoke(r8);
    memory_barrier();
    r8 = *(volatile u8 *)r7;
    r4 = r10;
    r8 = (r8 >> 0) & 0xffu;
    r6 = r11;
    if (r8 != 0) goto block_4203a0b1;
    *(volatile u32 *)(sp + 20) = r5;
    r5 = r11;
    goto block_4203a05f;
block_4203a059: ;
    r8 = literal_42000b1c;  /* vTaskDelay */
    invoke(r8);
block_4203a05f: ;
    r10 = r3;
    fn_out_pending_through();
    if (r10 != 0) goto block_4203a08c;
block_4203a066: ;
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)r7 = r8;
    r8 = literal_420022b0;  /* 0x3fcb49a1 */
    r9 = 0;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    r5 = *(volatile u32 *)(sp + 20);
    fn_sub_42031308();
    fn_out_pause_discard();
    r10 = 1;
    fn_host_pause_iso();
    goto block_4203a0b1;
block_4203a08c: ;
    r8 = literal_42002328;  /* esp_timer_get_time */
    invoke(r8);
    r8 = r10;
    r9 = r8 < r4;
    r11 = r11 - r5;
    r11 = r11 - r9;
    r10 = 1;
    r8 = r8 - r4;
    if ((s32)r11 >= 1) goto block_4203a066;
    if (r11 != 0) goto block_4203a059;
    r9 = literal_42002350;  /* 0x0000c34f */
    if (r9 >= r8) goto block_4203a059;
    goto block_4203a066;
block_4203a0b1: ;
    if (r5 == 0) goto block_4203a0bc;
    r8 = *(volatile u8 *)r2;
    if (r8 != 0) goto block_4203a0f4;
    goto block_4203a18c;
block_4203a0bc: ;
    *(volatile u32 *)(sp + 8) = r5;
    *(volatile u32 *)(sp + 4) = r5;
    r8 = *(volatile u8 *)(r2 + 33);
    r9 = 1;
    *(volatile u32 *)sp = r8;
    r8 = literal_420020c8;  /* 0x3fcb49a0 */
    r15 = 9;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    r14 = r5;
    r12 = r4;
    r13 = r6;
    r10 = r2;
    fn_sub_42035478();
    r8 = *(volatile u8 *)r2;
    if (r8 == 0) goto block_4203a18c;
    if ((s32)r10 >= 0) goto block_4203a0f4;
    r10 = literal_4200235c;  /* 0x3c042c1c */
    r11 = r5;
    fn_host_request_recovery();
    goto block_4203a18c;
block_4203a0f4: ;
    r8 = literal_420021dc;  /* 0x3fcb499c */
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    if (r9 != 3) goto block_4203a106;
    r9 = 1;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
block_4203a106: ;
    r10 = 1;
    fn_sub_42031488();
    sp = sp | sp;
    fn_app_42034610_clear_ready_relay_slots();
    r3 = literal_420022b8;  /* 0x3fcb970c */
    r5 = 0;
block_4203a116: ;
    r8 = r3 + r5;
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_4203a160;
    r10 = *(volatile u32 *)(r2 + 40);
    memory_barrier();
    r11 = *(volatile u16 *)(r2 + 44);
    r8 = (r5 >> 0) & 0xffffu;
    r9 = r8 << 5;
    r8 = r8 < r11;
    r8 = r8 - 1;
    r8 = -r8;
    memory_barrier();
    r9 = r10 + r9;
    r8 = (r8 >> 0) & 0xffu;
    if (r10 == 0) goto block_4203a160;
    r11 = *(volatile u32 *)(r2 + 40);
    if (r11 != r10) goto block_4203a160;
    if (r8 != 0) goto block_4203a160;
    r8 = *(volatile u8 *)(r9 + 28);
    r13 = 0;
    r12 = r13;
    r10 = r2;
    if (r8 == 0) goto block_4203a160;
    r8 = *(volatile u32 *)(r9 + 24);
    r8 = *(volatile u8 *)(r8 + 5);
    if (r8 != 3) goto block_4203a160;
    r11 = *(volatile u32 *)(r9 + 20);
    if (r11 == 0) goto block_4203a160;
    fn_sub_42039b9c();
block_4203a160: ;
    r5 = r5 + 1;
    if (r5 != 0x100) goto block_4203a116;
    r10 = r2;
    fn_vendor_restore_configuration();
    fn_out_reset_toggles_resume();
    r10 = 0;
    fn_host_pause_iso();
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)r7 = r8;
    r8 = literal_420022b0;  /* 0x3fcb49a1 */
    r9 = 1;
    r10 = r2 | r2;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    fn_sub_420314dc();
block_4203a18c: ;
    return;
}

/* 0x420390a8  host_gamepad_restart */
void fn_host_gamepad_restart(void)
{
    frame_allocate(32);
    r11 = literal_42002198;  /* 0x3fcb7db8 */
    r12 = literal_42002194;  /* 0x3fcb7db4 */
    r10 = r2 | r2;
    fn_sub_4200e0c8();
    r8 = literal_42002194;  /* 0x3fcb7db4 */
    r2 = r10;
    r11 = *(volatile u16 *)r8;
    r10 = literal_42002290;  /* 0x3c04288c */
    fn_host_usb_log();
    if ((s32)r2 >= 0) goto block_420390dd;
    r10 = literal_42002294;  /* 0x3c0428ac */
    r11 = r2;
    fn_host_usb_log();
    r8 = literal_420021dc;  /* 0x3fcb499c */
    r9 = 0;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    goto block_42039100;
block_420390dd: ;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    r12 = 0x3e8;
    r13 = 0;
    r8 = literal_42000c44;  /* rom___divdi3 */
    invoke(r8);
    r8 = literal_42002298;  /* 0x3fcb4998 */
    r9 = 2;
    memory_barrier();
    *(volatile u32 *)r8 = r10;
    r8 = literal_420021dc;  /* 0x3fcb499c */
    memory_barrier();
    *(volatile u32 *)r8 = r9;
block_42039100: ;
    return;
}

/* 0x42039334  host_collect_config_reports */
void fn_host_collect_config_reports(void)
{
    frame_allocate(48);
    r11 = literal_42002160;  /* 0x3fcb8b58 */
    r8 = literal_42002158;  /* 0x3fcb9866 */
    r9 = literal_42002044;  /* 0x3fcbb87c */
    r12 = *(volatile u8 *)r11;
    r9 = *(volatile u16 *)r9;
    r11 = literal_4200204c;  /* 0x3fcbb87a */
    r10 = *(volatile u16 *)r8;
    r11 = *(volatile u16 *)r11;
    r13 = literal_4200215c;  /* 0x3fcb9864 */
    if (r10 != r9) goto block_4203935b;
    r10 = *(volatile u16 *)r13;
    if (r10 == r11) goto block_42039373;
block_4203935b: ;
    *(volatile u16 *)r8 = r9;
    r14 = literal_42002138;  /* 0x3fca60bc */
    r8 = literal_420022cc;  /* 0x3fcbb869 */
    r10 = 0;
    *(volatile u16 *)(r14 + 6) = r10;
    *(volatile u16 *)r13 = r11;
    memory_barrier();
    *(volatile u8 *)r8 = r10;
block_42039373: ;
    r8 = literal_420021d8;  /* 0x3fcbb876 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_420393c0;
    r8 = literal_420022e8;  /* 0x3fcbb872 */
    memory_barrier();
    r8 = *(volatile u16 *)r8;
    r8 = (r8 >> 0) & 0xffffu;
    if (r9 != r8) goto block_420393a0;
    r8 = literal_420022ec;  /* 0x3fcbb870 */
    memory_barrier();
    r8 = *(volatile u16 *)r8;
    r8 = (r8 >> 0) & 0xffffu;
    if (r8 == r11) goto block_420393c0;
block_420393a0: ;
    r10 = literal_420022f0;  /* 0x3c042940 */
    fn_host_usb_log();
    r9 = literal_420021d8;  /* 0x3fcbb876 */
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    r9 = literal_42002034;  /* 0x3fcbb88d */
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    goto block_420394a9;
block_420393c0: ;
    r8 = literal_420021d8;  /* 0x3fcbb876 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_420393d4;
    if (r8 == 1) goto block_4203942c;
    goto block_42039493;
block_420393d4: ;
    if (r12 >= 2) goto block_420393da;
    goto block_420394a9;
block_420393da: ;
    r8 = literal_420022cc;  /* 0x3fcbb869 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_420394a9;
    r8 = literal_42002030;  /* 0x3fcb8b57 */
    r13 = literal_420022f4;  /* 0x3fcbb874 */
    r10 = *(volatile u8 *)r8;
    r8 = literal_420022e8;  /* 0x3fcbb872 */
    *(volatile u32 *)(sp + 8) = r13;
    memory_barrier();
    *(volatile u16 *)r8 = r9;
    r8 = literal_420022ec;  /* 0x3fcbb870 */
    r9 = (r10 >> 0) & 0x7u;
    memory_barrier();
    *(volatile u16 *)r8 = r11;
    r8 = 1;
    set_left_shift(r9);
    r8 = r8 << shift_amount;
    r9 = literal_42002104;  /* 0x3fcb8b50 */
    memory_barrier();
    *(volatile u8 *)r13 = r8;
    r11 = *(volatile u16 *)r9;
    *(volatile u32 *)(sp + 12) = r12;
    fn_sub_42035d44();
    r13 = *(volatile u32 *)(sp + 8);
    r12 = *(volatile u32 *)(sp + 12);
    goto block_420394b0;
block_4203942c: ;
    r7 = literal_420022f8;  /* 0x3fcbb875 */
    r13 = literal_420022f4;  /* 0x3fcbb874 */
    memory_barrier();
    r9 = *(volatile u8 *)r7;
    memory_barrier();
    r10 = *(volatile u8 *)r13;
    r9 = (r9 >> 0) & 0x7u;
    set_left_shift(r9);
    r8 = r8 << shift_amount;
    r8 = r8 | r10;
    memory_barrier();
    *(volatile u8 *)r13 = r8;
    r8 = literal_42002104;  /* 0x3fcb8b50 */
    memory_barrier();
    r10 = *(volatile u8 *)r7;
    r11 = *(volatile u16 *)r8;
    r10 = (r10 >> 0) & 0xffu;
    *(volatile u32 *)(sp + 12) = r12;
    *(volatile u32 *)(sp + 8) = r13;
    fn_sub_42035d44();
    r13 = *(volatile u32 *)(sp + 8);
    r12 = *(volatile u32 *)(sp + 12);
    if (r10 != 0) goto block_42039486;
    memory_barrier();
    r11 = *(volatile u8 *)r7;
    r10 = literal_420022fc;  /* 0x3c042970 */
    r11 = (r11 >> 0) & 0xffu;
    *(volatile u32 *)(sp + 12) = r13;
    *(volatile u32 *)(sp + 8) = r12;
    fn_host_usb_log();
    r13 = *(volatile u32 *)(sp + 12);
    r12 = *(volatile u32 *)(sp + 8);
block_42039486: ;
    if (r12 != 0) goto block_420394b0;
block_42039488: ;
    r8 = literal_42002030;  /* 0x3fcb8b57 */
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_42039495;
    goto block_420395f1;
block_42039493: ;
    r8 = 0;
block_42039495: ;
    r9 = literal_420021d8;  /* 0x3fcbb876 */
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    r8 = literal_420022cc;  /* 0x3fcbb869 */
    r9 = 1;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
block_420394a9: ;
    r2 = 0;
    goto block_42039637;
block_420394b0: ;
    memory_barrier();
    r8 = *(volatile u8 *)r13;
    r9 = literal_420020fc;  /* 0x3fcb8b5a */
    r2 = (r8 >> 0) & 0x1u;
    r14 = *(volatile u16 *)r9;
    if ((r8 & (1u << 0)) == 0) goto block_420394c5;
    goto block_420395b8;
block_420394c5: ;
    r8 = literal_420020d8;  /* 0x3fcb8b5c */
    r8 = *(volatile u16 *)r8;
    if (r8 != 0) goto block_4203951c;
    goto block_42039564;
block_420394d1: ;
    if (r14 >= 4) goto block_420394d7;
    goto block_42039570;
block_420394d7: ;
    r4 = literal_42002214;  /* 0x3fcaa4ff */
    r5 = literal_42002218;  /* 0x3fcaa4fe */
    r9 = r10;
    *(volatile u32 *)(sp + 8) = r2;
block_420394e1: ;
    r7 = r4 + r10;
    r7 = *(volatile u8 *)r7;
    r8 = r5 + r10;
    r8 = *(volatile u8 *)r8;
    r7 = r7 << 8;
    r8 = r8 | r7;
    r9 = r8 + r9;
    r9 = (r9 >> 0) & 0xffffu;
    r7 = r8 + r10;
    r2 = r11 - 1;
    r6 = r9 + 4;
    if (r8 < 4) goto block_4203956e;
    if (r14 < r7) goto block_4203956e;
    if (r11 != 0) goto block_42039510;
    r9 = literal_42002100;  /* 0x3fcaa4fc */
    r2 = *(volatile u32 *)(sp + 8);
    r10 = r10 + r9;
    goto block_42039526;
block_42039510: ;
    r11 = (r2 >> 0) & 0xffu;
    r10 = r9;
    if (r14 >= r6) goto block_420394e1;
    goto block_4203956e;
block_4203951c: ;
    if (r8 == 1) goto block_42039564;
    r10 = literal_420020dc;  /* 0x3fcb8b60 */
    r15 = r2;
    r3 = r2;
block_42039526: ;
    r7 = 0;
    r9 = r7;
    r6 = 8;
    *(volatile u32 *)(sp + 8) = r2;
block_4203952e: ;
    r5 = r10 + r9;
    r11 = *(volatile u8 *)r5;
    r4 = r11 + r9;
    r9 = (r4 >> 0) & 0xffffu;
    r2 = r9 + 1;
    if (r11 < 2) goto block_4203955c;
    if (r8 < r4) goto block_4203955c;
    r4 = *(volatile u8 *)(r5 + 1);
    if (r4 != 4) goto block_42039559;
    if (r6 >= r11) goto block_42039559;
    r11 = *(volatile u8 *)(r5 + 3);
    r4 = r7 + 1;
    if (r11 != 0) goto block_42039559;
    r11 = *(volatile u8 *)(r5 + 5);
    r11 = r11 - 3;
    if (r11 == 0) r7 = r4;
block_42039559: ;
    if ((s32)r2 < (s32)r8) goto block_4203952e;
block_4203955c: ;
    r2 = *(volatile u32 *)(sp + 8);
    if (r7 != 0) goto block_4203958d;
    goto block_42039570;
block_42039564: ;
    r15 = r2;
    r3 = r2;
    goto block_42039570;
block_4203956e: ;
    r2 = *(volatile u32 *)(sp + 8);
block_42039570: ;
    memory_barrier();
    r9 = *(volatile u8 *)r13;
    r8 = 1;
    set_left_shift(r3);
    r8 = r8 << shift_amount;
    r8 = r8 | r9;
    memory_barrier();
    *(volatile u8 *)r13 = r8;
    r11 = r2;
    goto block_420395c2;
block_4203958d: ;
    r9 = literal_420021d8;  /* 0x3fcbb876 */
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    r8 = literal_420022f8;  /* 0x3fcbb875 */
    r10 = literal_42002300;  /* 0x3c0429b8 */
    memory_barrier();
    *(volatile u8 *)r8 = r2;
    r11 = r3;
    fn_host_usb_log();
    r8 = literal_42002034;  /* 0x3fcbb88d */
    memory_barrier();
    *(volatile u8 *)r8 = r2;
    goto block_42039607;
block_420395b8: ;
    r11 = 0;
    r15 = r11;
    goto block_420395c2;
block_420395c0: ;
    r11 = r2;
block_420395c2: ;
    r2 = r11 + 1;
    r2 = (r2 >> 0) & 0xffu;
    if (r2 < r12) goto block_420395cd;
    goto block_42039488;
block_420395cd: ;
    if (r2 != 8) goto block_420395d3;
    goto block_42039488;
block_420395d3: ;
    memory_barrier();
    r8 = *(volatile u8 *)r13;
    r15 = r15 + 1;
    r8 = (r8 >> 0) & 0xffu;
    set_right_shift(r15);
    r8 = r8 >> shift_amount;
    r3 = r15;
    r10 = (r8 >> 0) & 0x1u;
    if ((r8 & (1u << 0)) != 0) goto block_420395c0;
    goto block_420394d1;
block_420395f1: ;
    r9 = literal_420021d8;  /* 0x3fcbb876 */
    r8 = 2;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    r8 = literal_42002034;  /* 0x3fcbb88d */
    r9 = 0;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
block_42039607: ;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    r12 = 0x3e8;
    r13 = 0;
    r8 = literal_42000c44;  /* rom___divdi3 */
    invoke(r8);
    r9 = literal_42002050;  /* 0x3fcbb880 */
    r8 = r10;
    r10 = *(volatile u32 *)r9;
    r9 = literal_42002304;  /* 0x3fcbb86c */
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    if (r10 == 0) goto block_42039635;
    r13 = 0;
    r12 = r13;
    r11 = r13;
    r8 = literal_420022e4;  /* xQueueGenericSend */
    invoke(r8);
block_42039635: ;
    r2 = 1;
block_42039637: ;
    return;
}

/* 0x4203963c  host_bind_configuration_reports */
void fn_host_bind_configuration_reports(void)
{
    frame_allocate(48);
    r8 = literal_420022a4;  /* 0x3fcb937d */
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_4203983a;
    r8 = literal_42002308;  /* 0x3fcb937c */
    r9 = *(volatile u8 *)r8;
    if (r9 != 0) goto block_4203983a;
    r9 = literal_420021e0;  /* 0x3fcbb88c */
    r15 = literal_4200230c;  /* 0x3fcb4992 */
    memory_barrier();
    r11 = *(volatile u8 *)r9;
    r9 = literal_420022d4;  /* 0x3fcbb877 */
    r12 = 1;
    memory_barrier();
    r10 = *(volatile u8 *)r9;
    memory_barrier();
    r9 = *(volatile u8 *)r15;
    *(volatile u8 *)r8 = r12;
    r8 = (r9 >> 0) & 0xffu;
    r10 = (r10 >> 0) & 0xffu;
    r9 = (r11 >> 0) & 0xffu;
    if (r8 != 0) goto block_4203969a;
    r8 = literal_420020e4;  /* 0x3fcb4995 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_420396a6;
    if (r9 != 0) goto block_420396ac;
    r8 = literal_420021d8;  /* 0x3fcbb876 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_420396a9;
block_4203969a: ;
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)r15 = r8;
    goto block_4203983a;
block_420396a6: ;
    if (r9 != 0) goto block_420396ac;
block_420396a9: ;
    if (r10 == 0) goto block_42039834;
block_420396ac: ;
    r8 = literal_42002044;  /* 0x3fcbb87c */
    r13 = *(volatile u16 *)r8;
    r8 = literal_42002040;  /* 0x3fcbb88a */
    r11 = *(volatile u16 *)r8;
    r8 = literal_4200204c;  /* 0x3fcbb87a */
    r14 = *(volatile u16 *)r8;
    r8 = literal_42002048;  /* 0x3fcbb888 */
    r12 = *(volatile u16 *)r8;
    if (r13 != r11) goto block_420396d9;
    if (r12 != r14) goto block_420396d9;
    r8 = literal_4200203c;  /* 0x3fcb4990 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_42039740;
block_420396d9: ;
    r8 = literal_420020e4;  /* 0x3fcb4995 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_420397e9;
    r8 = 1;
    r10 = literal_42002310;  /* 0x3c0429e0 */
    memory_barrier();
    *(volatile u8 *)r15 = r8;
    fn_host_usb_log();
    r9 = literal_420021e0;  /* 0x3fcbb88c */
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    r9 = literal_420022d4;  /* 0x3fcbb877 */
    r13 = 0;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    r9 = literal_4200203c;  /* 0x3fcb4990 */
    r12 = r13;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    r9 = literal_42002034;  /* 0x3fcbb88d */
    r11 = r13;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    r9 = literal_420022cc;  /* 0x3fcbb869 */
    r10 = 18;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    r8 = literal_42002138;  /* 0x3fca60bc */
    r9 = 0;
    *(volatile u16 *)(r8 + 6) = r9;
    r8 = literal_42000b14;  /* link_send_wait100 */
    invoke(r8);
    goto block_4203983a;
block_42039740: ;
    if (r9 != 0) goto block_42039745;
    if (r10 == 0) goto block_42039834;
block_42039745: ;
    r9 = literal_420021a8;  /* 0x3fcbb8e4 */
    r8 = 0;
    r10 = *(volatile u32 *)r9;
    r9 = literal_420021e0;  /* 0x3fcbb88c */
    r11 = -1;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    r9 = literal_420022d4;  /* 0x3fcbb877 */
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    r8 = literal_420022e0;  /* xQueueSemaphoreTake */
    invoke(r8);
    r8 = literal_42002034;  /* 0x3fcbb88d */
    r9 = literal_42002104;  /* 0x3fcb8b50 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r11 = *(volatile u16 *)r9;
    r10 = (r8 >> 0) & 0xffu;
    if (r11 == 0) goto block_42039783;
    fn_sub_42034d60();
    r8 = literal_42002104;  /* 0x3fcb8b50 */
    r11 = *(volatile u16 *)r8;
block_42039783: ;
    r8 = literal_42002034;  /* 0x3fcbb88d */
    memory_barrier();
    r10 = *(volatile u8 *)r8;
    r10 = (r10 >> 0) & 0xffu;
    fn_sub_42035d44();
    r8 = literal_420021a8;  /* 0x3fcbb8e4 */
    r13 = 0;
    r10 = *(volatile u32 *)r8;
    r8 = literal_420021ac;  /* 0x3fcbb88e */
    r9 = 1;
    r12 = r13;
    r11 = r13 | r13;
    *(volatile u8 *)r8 = r9;
    r8 = literal_420022e4;  /* xQueueGenericSend */
    invoke(r8);
    r8 = literal_42002034;  /* 0x3fcbb88d */
    r10 = literal_42002314;  /* 0x3c042a34 */
    memory_barrier();
    r11 = *(volatile u8 *)r8;
    r8 = literal_42002104;  /* 0x3fcb8b50 */
    r11 = (r11 >> 0) & 0xffu;
    r12 = *(volatile u16 *)r8;
    fn_host_usb_log();
    goto block_420397cb;
block_420397c8: ;
    fn_sub_42036914();
block_420397cb: ;
    r8 = literal_420022bc;  /* 0x3fcb4b38 */
    r9 = literal_420022c4;  /* 0x3fcb4b3c */
    memory_barrier();
    r10 = *(volatile u32 *)r8;
    memory_barrier();
    *(volatile u32 *)r9 = r10;
    memory_barrier();
    r10 = *(volatile u32 *)r8;
    fn_host_pipe_submit_event1();
    goto block_4203983a;
block_420397e9: ;
    r10 = literal_42002310;  /* 0x3c0429e0 */
    *(volatile u32 *)(sp + 12) = r8;
    fn_host_usb_log();
    r8 = *(volatile u32 *)(sp + 12);
    r9 = literal_420021e0;  /* 0x3fcbb88c */
    r13 = r8;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    r9 = literal_420022d4;  /* 0x3fcbb877 */
    r12 = r8;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    r9 = literal_4200203c;  /* 0x3fcb4990 */
    r11 = r8;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    r9 = literal_42002034;  /* 0x3fcbb88d */
    r10 = 18;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    r9 = literal_420022cc;  /* 0x3fcbb869 */
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    r9 = literal_42002138;  /* 0x3fca60bc */
    *(volatile u16 *)(r9 + 6) = r8;
    r8 = literal_42000b14;  /* link_send_wait100 */
    invoke(r8);
block_42039834: ;
    fn_host_collect_config_reports();
    if (r10 == 0) goto block_420397c8;
block_4203983a: ;
    return;
}

/* 0x4203983c  host_walk_configurations */
void fn_host_walk_configurations(void)
{
    frame_allocate(48);
    r5 = literal_42002050;  /* 0x3fcbb880 */
    r3 = literal_420021d8;  /* 0x3fcbb876 */
    r4 = literal_4200202c;  /* 0x3fcbb868 */
    r7 = literal_420022c8;  /* 0x3fcb4b34 */
block_4203984b: ;
    r10 = *(volatile u32 *)r5;
    r11 = -1;
    r8 = literal_420022e0;  /* xQueueSemaphoreTake */
    invoke(r8);
    if (r10 != 1) goto block_4203984b;
    memory_barrier();
    r8 = *(volatile u8 *)r3;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_42039881;
block_42039864: ;
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)r4 = r8;
    r8 = literal_42002328;  /* esp_timer_get_time */
    invoke(r8);
    memory_barrier();
    r8 = *(volatile u8 *)r7;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_420399a0;
    goto block_42039992;
block_42039881: ;
    memory_barrier();
    r8 = *(volatile u8 *)r4;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_42039864;
    r8 = literal_420022bc;  /* 0x3fcb4b38 */
    r9 = literal_42002160;  /* 0x3fcb8b58 */
    memory_barrier();
    r2 = *(volatile u32 *)r8;
    r8 = literal_42002034;  /* 0x3fcbb88d */
    r9 = *(volatile u8 *)r9;
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 >= r9) goto block_42039864;
    if (r8 != 0) goto block_420398b8;
    r9 = literal_420020d8;  /* 0x3fcb8b5c */
    r12 = *(volatile u16 *)r9;
    if (r12 != 0) goto block_4203990c;
    goto block_42039864;
block_420398b8: ;
    r9 = literal_420020fc;  /* 0x3fcb8b5a */
    r14 = *(volatile u16 *)r9;
    if (r14 < 4) goto block_42039864;
    r13 = r8 - 1;
    r6 = 0;
    r13 = (r13 >> 0) & 0xffu;
    r9 = r6 | r6;
block_420398cc: ;
    r10 = literal_42002214;  /* 0x3fcaa4ff */
    r11 = literal_42002218;  /* 0x3fcaa4fe */
    r10 = r10 + r6;
    r11 = r11 + r6;
    r10 = *(volatile u8 *)r10;
    r12 = *(volatile u8 *)r11;
    r10 = r10 << 8;
    r12 = r12 | r10;
    r9 = r9 + r12;
    r9 = (r9 >> 0) & 0xffffu;
    r10 = r12 + r6;
    r15 = r13 - 1;
    r11 = r9 + 4;
    if (r12 >= 4) goto block_420398f3;
    goto block_42039864;
block_420398f3: ;
    if (r14 >= r10) goto block_420398f9;
    goto block_42039864;
block_420398f9: ;
    if (r13 != 0) goto block_42039900;
    if (r2 != 0) goto block_4203991d;
    goto block_42039864;
block_42039900: ;
    r13 = (r15 >> 0) & 0xffu;
    r6 = r9;
    if (r14 >= r11) goto block_420398cc;
    goto block_42039864;
block_4203990c: ;
    if (r2 == 0) goto block_42039864;
    r10 = literal_420020dc;  /* 0x3fcb8b60 */
    r9 = *(volatile u8 *)r2;
    *(volatile u32 *)(sp + 12) = r10;
    if (r9 != 0) goto block_4203992a;
    goto block_42039864;
block_4203991d: ;
    r9 = *(volatile u8 *)r2;
    if (r9 == 0) goto block_42039864;
    r9 = literal_42002100;  /* 0x3fcaa4fc */
    r9 = r9 + r6;
    *(volatile u32 *)(sp + 12) = r9;
block_4203992a: ;
    *(volatile u32 *)(sp + 8) = r8;
    r8 = literal_420021ec;  /* 0x3fcb49a2 */
    r15 = 1;
    memory_barrier();
    *(volatile u8 *)r8 = r15;
    r8 = literal_420022b0;  /* 0x3fcb49a1 */
    r6 = 0;
    memory_barrier();
    *(volatile u8 *)r8 = r6;
    *(volatile u32 *)(sp + 4) = r12;
    *(volatile u32 *)sp = r15;
    fn_sub_42031308();
    fn_out_pause_discard();
    r10 = 1;
    fn_host_pause_iso();
    r8 = literal_420022c0;  /* 0x3fcbb878 */
    r15 = *(volatile u32 *)sp;
    r14 = literal_42002318;  /* 0x00000fa0 */
    r12 = *(volatile u32 *)(sp + 4);
    r11 = *(volatile u32 *)(sp + 12);
    memory_barrier();
    *(volatile u8 *)r8 = r15;
    r13 = 1;
    r10 = r2 | r2;
    fn_usbh_request_configuration();
    r8 = literal_420022c0;  /* 0x3fcbb878 */
    memory_barrier();
    *(volatile u8 *)r8 = r6;
    if ((s32)r10 >= 0) goto block_4203984b;
    r9 = *(volatile u8 *)r2;
    r8 = *(volatile u32 *)(sp + 8);
    if (r9 == 0) goto block_4203984b;
    r12 = r10;
    r10 = literal_4200231c;  /* 0x3c042a80 */
    r11 = r8;
    fn_host_usb_log();
    r8 = *(volatile u8 *)r2;
    if (r8 != 0) goto block_42039864;
    goto block_4203984b;
block_42039992: ;
    memory_barrier();
    r8 = *(volatile u8 *)r3;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_420399d5;
    goto block_420399f0;
block_420399a0: ;
    r8 = literal_42001e64;  /* 0x000927c0 */
    r2 = r10 + r8;
    r8 = r2 < r8;
    r6 = r11 + r8;
    goto block_420399bf;
block_420399ad: ;
    r8 = literal_42000b1c;  /* vTaskDelay */
    invoke(r8);
    memory_barrier();
    r8 = *(volatile u8 *)r7;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_42039992;
block_420399bf: ;
    r8 = literal_42002328;  /* esp_timer_get_time */
    invoke(r8);
    r8 = r10;
    r10 = 1;
    if ((s32)r11 < (s32)r6) goto block_420399ad;
    if (r6 != r11) goto block_42039992;
    if (r8 < r2) goto block_420399ad;
    goto block_42039992;
block_420399d5: ;
    r8 = literal_42002320;  /* 0x3fcb4991 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_420399f0;
    r9 = literal_420021e0;  /* 0x3fcbb88c */
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
block_420399f0: ;
    r8 = literal_42002320;  /* 0x3fcb4991 */
    r6 = 0;
    memory_barrier();
    *(volatile u8 *)r8 = r6;
    r8 = literal_42002034;  /* 0x3fcbb88d */
    r10 = literal_42002324;  /* 0x3c042abc */
    memory_barrier();
    r11 = *(volatile u8 *)r8;
    r11 = (r11 >> 0) & 0xffu;
    fn_host_usb_log();
    fn_host_block_frame_interval_updates();
    r10 = 0;
    fn_usbh_deinitialize();
    r10 = 50;
    r8 = literal_42000b1c;  /* vTaskDelay */
    invoke(r8);
    r12 = literal_42001ebc;  /* usb_host_event_callback */
    r11 = literal_42001ec0;  /* 0x60080000 */
    r10 = 0;
    fn_usbh_initialize();
    fn_app_420336f8_sub_420336f8();
    memory_barrier();
    *(volatile u8 *)r4 = r6;
    goto block_4203984b;
}
