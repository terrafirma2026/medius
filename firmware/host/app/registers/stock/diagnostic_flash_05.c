#include "registers.h"

/* 0x4203a190  host_apply_control_changes */
void fn_host_apply_control_changes(void)
{
    frame_allocate(192);
    r8 = literal_420021cc;  /* 0x3fcb3174 */
    r4 = literal_42002140;  /* 0x3fcb49a8 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    *(volatile u32 *)(sp + 28) = r2;
    memory_barrier();
    *(volatile u32 *)(sp + 156) = r8;
block_4203a1a6: ;
    r10 = literal_42002008;  /* 0x3fca60b0 */
    r11 = -1;
    memory_barrier();
    r2 = *(volatile u32 *)r4;
    r8 = literal_420023ac;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = literal_4200200c;  /* 0x3fcb49b0 */
    r9 = *(volatile u8 *)r8;
    if (r9 == 0) goto block_4203a22d;
    r8 = literal_42002010;  /* 0x3fcb49b1 */
    r11 = literal_42002014;  /* 0x3fcb49b4 */
    r10 = *(volatile u8 *)r8;
    r8 = r10 * 2u + r10;
    r8 = r8 * 4u + r11;
    r6 = *(volatile u32 *)r8;
    r11 = *(volatile u32 *)(sp + 28);
    if (r6 >= r11) goto block_4203a236;
    r12 = literal_42002010;  /* 0x3fcb49b1 */
    r10 = r10 + 1;
    r10 = (r10 >> 0) & 0x1fu;
    *(volatile u8 *)r12 = r10;
    r10 = literal_4200200c;  /* 0x3fcb49b0 */
    r9 = r9 - 1;
    *(volatile u8 *)r10 = r9;
    r9 = *(volatile u8 *)(r8 + 5);
    r5 = *(volatile u16 *)(r8 + 8);
    *(volatile u32 *)(sp + 32) = r9;
    r9 = *(volatile u8 *)(r8 + 6);
    r7 = *(volatile u8 *)(r8 + 4);
    r3 = *(volatile u16 *)(r8 + 10);
    memory_barrier();
    r11 = *(volatile u32 *)r4;
    r8 = sign_extend(r5, 15);
    *(volatile u32 *)(sp + 24) = r9;
    *(volatile u32 *)(sp + 20) = r8;
    r10 = literal_42002008;  /* 0x3fca60b0 */
    if (r11 >= r6) goto block_4203a214;
    memory_barrier();
    *(volatile u32 *)r4 = r6;
block_4203a214: ;
    r8 = literal_420023b0;  /* vPortExitCritical */
    invoke(r8);
    memory_barrier();
    r8 = *(volatile u32 *)r4;
    if (r2 == r8) goto block_4203a276;
    fn_out_wake_worker();
    fn_app_4202e314_notify_active_worker();
    goto block_4203a276;
block_4203a22d: ;
    r8 = literal_42002018;  /* 0x3fcb49ac */
    memory_barrier();
    r6 = *(volatile u32 *)r8;
block_4203a236: ;
    memory_barrier();
    r8 = *(volatile u32 *)r4;
    r10 = literal_42002008;  /* 0x3fca60b0 */
    if (r8 < r6) goto block_4203a25d;
    r8 = literal_420023b0;  /* vPortExitCritical */
    invoke(r8);
    memory_barrier();
    r8 = *(volatile u32 *)r4;
    if (r2 != r8) goto block_4203a254;
    goto block_4203b3ed;
block_4203a254: ;
    fn_out_wake_worker();
    fn_app_4202e314_notify_active_worker();
    goto block_4203b3ed;
block_4203a25d: ;
    memory_barrier();
    *(volatile u32 *)r4 = r6;
    r8 = literal_420023b0;  /* vPortExitCritical */
    invoke(r8);
    memory_barrier();
    r8 = *(volatile u32 *)r4;
    if (r2 != r8) goto block_4203a273;
    goto block_4203b3ed;
block_4203a273: ;
    goto block_4203a254;
block_4203a276: ;
    r8 = literal_4200213c;  /* 0x3fca60ac */
    memory_barrier();
    *(volatile u32 *)r8 = r6;
    r8 = 254;
    if (r7 != r8) goto block_4203a2bd;
    r10 = literal_42002008;  /* 0x3fca60b0 */
    r11 = -1;
    r8 = literal_420023ac;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = literal_42002364;  /* 0x3fca60ba */
    r10 = literal_42002008;  /* 0x3fca60b0 */
    *(volatile u16 *)r8 = r5;
    r8 = literal_420023b0;  /* vPortExitCritical */
    invoke(r8);
    r8 = literal_420023b4;  /* host_mark_activity */
    invoke(r8);
    r11 = 0x258;
    r10 = 1;
    fn_sub_4202e114();
    r8 = literal_420022c4;  /* 0x3fcb4b3c */
    r9 = r10;
    memory_barrier();
    r2 = *(volatile u32 *)r8;
    if (r2 != 0) goto block_4203a5c9;
    goto block_4203a5be;
block_4203a2bd: ;
    r8 = literal_420023b4;  /* host_mark_activity */
    invoke(r8);
    r8 = 252;
    if (r7 != r8) goto block_4203a2e5;
    r8 = literal_420022c4;  /* 0x3fcb4b3c */
    r5 = 1;
    memory_barrier();
    r2 = *(volatile u32 *)r8;
    r8 = *(volatile u32 *)(sp + 24);
    r7 = r2;
    if (r8 == 0) r5 = r8;
    if (r2 != 0) goto block_4203a2df;
    goto block_4203ab31;
block_4203a2df: ;
    goto block_4203aaed;
block_4203a2e5: ;
    r11 = 0x258;
    r10 = 1;
    fn_sub_4202e114();
    r9 = r7 + 8;
    r9 = (r9 >> 0) & 0xffu;
    r8 = r10 | r10;
    if (r9 >= 2) goto block_4203a2fd;
    goto block_4203ad18;
block_4203a2fd: ;
    goto block_4203b3ac;
block_4203a300: ;
    r9 = literal_420022c4;  /* 0x3fcb4b3c */
    memory_barrier();
    r2 = *(volatile u32 *)r9;
    if (r2 != 0) goto block_4203a30d;
    goto block_4203b2ee;
block_4203a30d: ;
    r10 = *(volatile u8 *)r2;
    if (r10 != 0) goto block_4203a315;
    goto block_4203b2ee;
block_4203a315: ;
    r10 = *(volatile u32 *)(r2 + 76);
    if (r10 != 0) goto block_4203a31d;
    goto block_4203b2ee;
block_4203a31d: ;
    r10 = literal_4200202c;  /* 0x3fcbb868 */
    memory_barrier();
    r10 = *(volatile u8 *)r10;
    r10 = (r10 >> 0) & 0xffu;
    if (r10 == 0) goto block_4203a32e;
    goto block_4203b2ee;
block_4203a32e: ;
    r10 = literal_420021e0;  /* 0x3fcbb88c */
    memory_barrier();
    r10 = *(volatile u8 *)r10;
    r10 = (r10 >> 0) & 0xffu;
    if (r10 == 0) goto block_4203a33f;
    goto block_4203b2ee;
block_4203a33f: ;
    r10 = literal_420021d8;  /* 0x3fcbb876 */
    memory_barrier();
    r10 = *(volatile u8 *)r10;
    r10 = (r10 >> 0) & 0xffu;
    if (r10 == 0) goto block_4203a350;
    goto block_4203b2ee;
block_4203a350: ;
    r3 = literal_420021ec;  /* 0x3fcb49a2 */
    r15 = literal_420020c4;  /* 0x3fcb4974 */
    memory_barrier();
    r10 = *(volatile u8 *)r3;
    r10 = (r10 >> 0) & 0xffu;
    if (r10 == 0) goto block_4203a39e;
    r10 = literal_420020c8;  /* 0x3fcb49a0 */
    r15 = literal_420020c4;  /* 0x3fcb4974 */
    memory_barrier();
    r10 = *(volatile u8 *)r10;
    r10 = (r10 >> 0) & 0xffu;
    if (r10 == 0) goto block_4203a375;
    goto block_4203a39e;
block_4203a375: ;
    r10 = *(volatile u8 *)r15;
    if (r10 != 0) goto block_4203a39e;
    r9 = literal_42002178;  /* 0x3fcb7d70 */
    r11 = 1;
    r9 = *(volatile u8 *)(r9 + 62);
    *(volatile u8 *)(r15 + 4) = r10;
    r13 = r9 - 1;
    r12 = r9 - 4;
    r9 = r10;
    if (r13 == 0) r9 = r11;
    if (r12 != 0) r11 = r10;
    r9 = r9 | r11;
    *(volatile u8 *)(r15 + 2) = r9;
    *(volatile u8 *)(r15 + 3) = r9;
    goto block_4203b2ee;
block_4203a39e: ;
    *(volatile u32 *)(sp + 32) = r15;
    *(volatile u32 *)(sp + 24) = r8;
    r8 = literal_42002328;  /* esp_timer_get_time */
    invoke(r8);
    r7 = r10;
    r5 = r11;
    goto block_4203a3b9;
block_4203a3b0: ;
    r10 = 1;
    r8 = literal_420023b8;  /* vTaskDelay */
    invoke(r8);
block_4203a3b9: ;
    r10 = r6 | r6;
    fn_out_pending_through();
    if (r10 != 0) goto block_4203a3f8;
block_4203a3c2: ;
    r10 = 1;
    memory_barrier();
    *(volatile u8 *)r3 = r10;
    r10 = literal_420022b0;  /* 0x3fcb49a1 */
    r8 = *(volatile u32 *)(sp + 24);
    r15 = *(volatile u32 *)(sp + 32);
    r11 = 0;
    memory_barrier();
    *(volatile u8 *)r10 = r11;
    *(volatile u32 *)(sp + 32) = r15;
    *(volatile u32 *)(sp + 24) = r8;
    fn_sub_42031308();
    fn_out_pause_discard();
    r10 = 1;
    fn_host_pause_iso();
    r15 = *(volatile u32 *)(sp + 32);
    r8 = *(volatile u32 *)(sp + 24);
    r10 = *(volatile u8 *)r15;
    if (r10 == 0) goto block_4203a42c;
    goto block_4203a419;
block_4203a3f8: ;
    r8 = literal_42002328;  /* esp_timer_get_time */
    invoke(r8);
    r8 = r10 < r7;
    r11 = r11 - r5;
    r11 = r11 - r8;
    r10 = r10 - r7;
    if ((s32)r11 >= 1) goto block_4203a3c2;
    if (r11 != 0) goto block_4203a3b0;
    r8 = literal_42002350;  /* 0x0000c34f */
    if (r8 >= r10) goto block_4203a3b0;
    goto block_4203a3c2;
block_4203a419: ;
    r11 = *(volatile u32 *)(r2 + 84);
    r10 = *(volatile u32 *)(r2 + 76);
    *(volatile u32 *)(sp + 32) = r15;
    *(volatile u32 *)(sp + 24) = r8;
    fn_sub_42035420();
    r15 = *(volatile u32 *)(sp + 32);
    r8 = *(volatile u32 *)(sp + 24);
block_4203a42c: ;
    r10 = literal_42002178;  /* 0x3fcb7d70 */
    r3 = 0;
    r10 = *(volatile u8 *)(r10 + 62);
    *(volatile u8 *)r15 = r3;
    r12 = r10 - 1;
    r13 = r10 - 4;
    r10 = 1;
    if (r12 != 0) r10 = r3;
    r12 = 1;
    if (r13 != 0) r12 = r3;
    r10 = r10 | r12;
    *(volatile u8 *)(r15 + 2) = r10;
    *(volatile u8 *)(r15 + 3) = r10;
    *(volatile u8 *)(r15 + 4) = r3;
    r10 = r2;
    *(volatile u32 *)(sp + 24) = r8;
    fn_capture_reset_port();
    r12 = *(volatile u8 *)r2;
    r8 = *(volatile u32 *)(sp + 24);
    if (r12 != 0) goto block_4203a463;
    goto block_4203b2ee;
block_4203a463: ;
    r12 = r10 + 4;
    if (r12 >= 2) goto block_4203a46c;
    goto block_4203b2ee;
block_4203a46c: ;
    if ((s32)r10 >= 0) goto block_4203a482;
    r10 = literal_42002368;  /* 0x3c042c48 */
    r11 = r3 | r3;
    *(volatile u32 *)(sp + 24) = r8;
    fn_host_request_recovery();
    r8 = *(volatile u32 *)(sp + 24);
    goto block_4203b2ee;
block_4203a482: ;
    *(volatile u32 *)(sp + 32) = r8;
    r10 = 8;
    r8 = *(volatile u8 *)(r2 + 2);
    *(volatile u8 *)(r2 + 2) = r3;
    *(volatile u32 *)(sp + 8) = r10;
    r10 = 0x100;
    *(volatile u32 *)sp = r10;
    *(volatile u32 *)(sp + 4) = r3;
    r15 = 6;
    r14 = 128;
    r12 = r7;
    r13 = r5;
    r10 = r2;
    *(volatile u32 *)(sp + 24) = r8;
    fn_sub_42035478();
    r10 = *(volatile u8 *)r2;
    r8 = *(volatile u32 *)(sp + 32);
    if (r10 != 0) goto block_4203a4b7;
    r9 = *(volatile u32 *)(sp + 24);
    *(volatile u8 *)(r2 + 2) = r9;
    goto block_4203b2ee;
block_4203a4b7: ;
    *(volatile u32 *)(sp + 32) = r8;
    r8 = *(volatile u32 *)(sp + 24);
    r12 = r7;
    *(volatile u32 *)sp = r8;
    *(volatile u32 *)(sp + 8) = r3;
    *(volatile u32 *)(sp + 4) = r3;
    r15 = 5;
    r14 = r3;
    r13 = r5;
    r10 = r2;
    fn_sub_42035478();
    r8 = *(volatile u32 *)(sp + 24);
    r12 = *(volatile u8 *)r2;
    *(volatile u8 *)(r2 + 2) = r8;
    r8 = *(volatile u32 *)(sp + 32);
    if (r12 != 0) goto block_4203a4df;
    goto block_4203b2ee;
block_4203a4df: ;
    *(volatile u32 *)(sp + 24) = r8;
    if ((s32)r10 >= 0) goto block_4203a4f1;
    r10 = literal_4200236c;  /* 0x3c042c6c */
    r11 = r3;
    fn_host_request_recovery();
    r8 = *(volatile u32 *)(sp + 24);
    goto block_4203b2ee;
block_4203a4f1: ;
    r10 = 3;
    r8 = literal_420023b8;  /* vTaskDelay */
    invoke(r8);
    r8 = 0x100;
    r10 = 18;
    *(volatile u32 *)(sp + 8) = r10;
    *(volatile u32 *)sp = r8;
    *(volatile u32 *)(sp + 4) = r3;
    r15 = 6;
    r14 = 128;
    r12 = r7;
    r13 = r5;
    r10 = r2;
    fn_sub_42035478();
    r9 = *(volatile u8 *)r2;
    r8 = *(volatile u32 *)(sp + 24);
    if (r9 != 0) goto block_4203a51c;
    goto block_4203b2ee;
block_4203a51c: ;
    if ((s32)r10 < 0) goto block_4203a590;
    r9 = literal_420020ec;  /* 0x3fcb9360 */
    r12 = r10 - 8;
    r9 = *(volatile u16 *)r9;
    if (r12 != r9) goto block_4203a53c;
    r11 = literal_420020a4;  /* 0x3fcb9364 */
    r10 = literal_420020bc;  /* 0x3fca99fc */
    r8 = literal_42000da4;  /* rom_memcmp */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 24);
    if (r10 == 0) goto block_4203a590;
block_4203a53c: ;
    *(volatile u32 *)(sp + 24) = r8;
    r8 = literal_42002328;  /* esp_timer_get_time */
    invoke(r8);
    r14 = literal_420022d0;  /* 0x3fcb4988 */
    r12 = r10;
    r13 = *(volatile u32 *)r14;
    r9 = *(volatile u32 *)(r14 + 4);
    r8 = *(volatile u32 *)(sp + 24);
    r10 = r13 | r9;
    r15 = r11;
    if (r10 == 0) goto block_4203a56d;
    r10 = r12 < r13;
    r9 = r11 - r9;
    r9 = r9 - r10;
    r13 = r12 - r13;
    if ((s32)r9 >= 1) goto block_4203a56d;
    if (r9 != 0) goto block_4203a585;
    r9 = literal_42000ba8;  /* 0x00989680 */
    if (r9 >= r13) goto block_4203a585;
block_4203a56d: ;
    r10 = literal_42002370;  /* 0x3c042c94 */
    r11 = 1;
    *(volatile u32 *)r14 = r12;
    *(volatile u32 *)(r14 + 4) = r15;
    *(volatile u32 *)(sp + 24) = r8;
    fn_host_request_recovery();
    r8 = *(volatile u32 *)(sp + 24);
    goto block_4203b2ee;
block_4203a585: ;
    r10 = literal_42002374;  /* 0x3c042cbc */
    *(volatile u32 *)(sp + 24) = r8;
    fn_host_usb_log();
    r8 = *(volatile u32 *)(sp + 24);
block_4203a590: ;
    r10 = 0;
    *(volatile u32 *)(sp + 24) = r8;
    fn_sub_42031488();
    fn_app_42034610_clear_ready_relay_slots();
    r10 = literal_420020c8;  /* 0x3fcb49a0 */
    r9 = 0;
    memory_barrier();
    *(volatile u8 *)r10 = r9;
    r10 = literal_42002028;  /* 0x3fcb4996 */
    r8 = *(volatile u32 *)(sp + 24);
    memory_barrier();
    *(volatile u8 *)r10 = r9;
    r10 = literal_4200203c;  /* 0x3fcb4990 */
    memory_barrier();
    *(volatile u8 *)r10 = r9;
    goto block_4203b2ee;
block_4203a5be: ;
    r7 = 255;
    if (r10 != 0) goto block_4203a5c6;
    goto block_4203b279;
block_4203a5c6: ;
    goto block_4203b276;
block_4203a5c9: ;
    r8 = *(volatile u8 *)r2;
    r7 = 255;
    if (r8 != 0) goto block_4203a5d4;
    goto block_4203b2e8;
block_4203a5d4: ;
    r10 = literal_4200202c;  /* 0x3fcbb868 */
    r7 = 0;
    memory_barrier();
    r10 = *(volatile u8 *)r10;
    r10 = (r10 >> 0) & 0xffu;
    if (r10 == 0) goto block_4203a5e7;
    goto block_4203b2e8;
block_4203a5e7: ;
    r10 = literal_420021e0;  /* 0x3fcbb88c */
    memory_barrier();
    r10 = *(volatile u8 *)r10;
    r10 = (r10 >> 0) & 0xffu;
    if (r10 == 0) goto block_4203a5f8;
    goto block_4203b2e8;
block_4203a5f8: ;
    r11 = literal_420021d8;  /* 0x3fcbb876 */
    memory_barrier();
    r7 = *(volatile u8 *)r11;
    r7 = (r7 >> 0) & 0xffu;
    if (r7 == 0) goto block_4203a609;
    goto block_4203b2e6;
block_4203a609: ;
    r10 = literal_420022ac;  /* 0x3fcb980c */
    memory_barrier();
    r10 = *(volatile u8 *)r10;
    r10 = (r10 >> 0) & 0xffu;
    *(volatile u32 *)(sp + 36) = r10;
    if (r10 == 0) goto block_4203a61c;
    goto block_4203b2e8;
block_4203a61c: ;
    *(volatile u32 *)(sp + 48) = r9;
    r9 = sign_extend(r3, 15);
    *(volatile u32 *)(sp + 56) = r9;
    r9 = *(volatile u32 *)(sp + 24);
    r11 = 1;
    if (r9 != 0) r10 = r11;
    *(volatile u32 *)(sp + 52) = r8;
    *(volatile u32 *)(sp + 40) = r10;
    r8 = literal_42002328;  /* esp_timer_get_time */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 32);
    *(volatile u32 *)(sp + 44) = r11;
    r12 = sign_extend(r8, 7);
    r9 = *(volatile u32 *)(sp + 48);
    r8 = *(volatile u32 *)(sp + 52);
    r3 = r10;
    if ((s32)r12 >= 0) goto block_4203a654;
    goto block_4203a6a2;
block_4203a648: ;
    r10 = 1;
    r8 = literal_420023b8;  /* vTaskDelay */
    invoke(r8);
    goto block_4203a65f;
block_4203a654: ;
    *(volatile u32 *)(sp + 60) = r2;
    r2 = *(volatile u32 *)(sp + 44);
    *(volatile u32 *)(sp + 48) = r9;
    *(volatile u32 *)(sp + 52) = r8;
block_4203a65f: ;
    r10 = r6;
    fn_out_pending_through();
    if (r10 != 0) goto block_4203a681;
block_4203a666: ;
    r9 = *(volatile u32 *)(sp + 48);
    r8 = *(volatile u32 *)(sp + 52);
    r10 = *(volatile u32 *)(sp + 32);
    r11 = r6;
    *(volatile u32 *)(sp + 52) = r8;
    *(volatile u32 *)(sp + 48) = r9;
    r2 = *(volatile u32 *)(sp + 60);
    fn_out_flush_endpoint();
    r9 = *(volatile u32 *)(sp + 48);
    r8 = *(volatile u32 *)(sp + 52);
    goto block_4203a6a2;
block_4203a681: ;
    r8 = literal_42002328;  /* esp_timer_get_time */
    invoke(r8);
    r8 = r10 < r3;
    r11 = r11 - r2;
    r11 = r11 - r8;
    r10 = r10 - r3;
    if ((s32)r11 >= 1) goto block_4203a666;
    if (r11 != 0) goto block_4203a648;
    r8 = literal_42002350;  /* 0x0000c34f */
    if (r8 >= r10) goto block_4203a648;
    goto block_4203a666;
block_4203a6a2: ;
    r10 = *(volatile u32 *)(sp + 32);
    r11 = *(volatile u32 *)(sp + 40);
    *(volatile u32 *)(sp + 52) = r8;
    *(volatile u32 *)(sp + 48) = r9;
    fn_sub_42030e90();
    r10 = *(volatile u32 *)(sp + 24);
    r9 = *(volatile u32 *)(sp + 48);
    r8 = *(volatile u32 *)(sp + 52);
    if (r10 == 0) goto block_4203a6f6;
    r10 = *(volatile u32 *)(sp + 32);
    r12 = 0;
    r11 = 1;
    *(volatile u32 *)(sp + 24) = r9;
    fn_out_set_halt();
    r8 = *(volatile u32 *)(sp + 56);
    r9 = *(volatile u32 *)(sp + 24);
    if ((s32)r8 < 0) goto block_4203a78c;
    r9 = *(volatile u32 *)(sp + 32);
    r8 = 0;
    *(volatile u32 *)(sp + 8) = r8;
    *(volatile u32 *)sp = r8;
    r8 = literal_420020c8;  /* 0x3fcb49a0 */
    *(volatile u32 *)(sp + 4) = r9;
    r13 = *(volatile u32 *)(sp + 44);
    r11 = 1;
    r15 = 3;
    r14 = 2;
    r12 = r3;
    r10 = r2;
    memory_barrier();
    *(volatile u8 *)r8 = r11;
    fn_sub_42035478();
    r9 = *(volatile u32 *)(sp + 24);
    r13 = r10;
    if ((s32)r10 >= 0) goto block_4203a78c;
    goto block_4203b38e;
block_4203a6f6: ;
    r10 = *(volatile u32 *)(sp + 56);
    if ((s32)r10 >= 0) goto block_4203a700;
block_4203a6fb: ;
    r7 = *(volatile u32 *)(sp + 24);
    goto block_4203a779;
block_4203a700: ;
    *(volatile u32 *)(sp + 48) = r8;
    *(volatile u32 *)(sp + 40) = r9;
    r8 = *(volatile u32 *)(sp + 24);
    r9 = *(volatile u32 *)(sp + 32);
    r11 = literal_420020c8;  /* 0x3fcb49a0 */
    *(volatile u32 *)(sp + 8) = r8;
    *(volatile u32 *)(sp + 4) = r9;
    *(volatile u32 *)sp = r8;
    r13 = *(volatile u32 *)(sp + 44);
    r7 = 1;
    r15 = 1;
    r14 = 2;
    r12 = r3;
    r10 = r2;
    memory_barrier();
    *(volatile u8 *)r11 = r7;
    fn_sub_42035478();
    r9 = *(volatile u32 *)(sp + 40);
    r8 = *(volatile u32 *)(sp + 48);
    r13 = r10;
    if ((s32)r10 >= 0) goto block_4203a735;
    goto block_4203b380;
block_4203a735: ;
    goto block_4203a6fb;
block_4203a738: ;
    r7 = *(volatile u8 *)r2;
    r8 = -1;
    r7 = r7 ^ r8;
    goto block_4203a764;
block_4203a744: ;
    r7 = *(volatile u8 *)r2;
    r8 = -1;
    r7 = r7 ^ r8;
block_4203a74c: ;
    r12 = literal_42002378;  /* 0x3c042d04 */
    r10 = literal_4200237c;  /* 0x3c042d0c */
    r11 = *(volatile u32 *)(sp + 32);
    *(volatile u32 *)(sp + 24) = r9;
    fn_host_usb_log();
    r9 = *(volatile u32 *)(sp + 24);
block_4203a75e: ;
    r8 = *(volatile u32 *)(sp + 36);
    goto block_4203a779;
block_4203a764: ;
    r12 = literal_42002380;  /* 0x3c042cb8 */
    r10 = literal_4200237c;  /* 0x3c042d0c */
    r11 = *(volatile u32 *)(sp + 32);
    *(volatile u32 *)(sp + 24) = r9;
    fn_host_usb_log();
    r9 = *(volatile u32 *)(sp + 24);
    goto block_4203a75e;
block_4203a779: ;
    r10 = literal_420022ac;  /* 0x3fcb980c */
    memory_barrier();
    r10 = *(volatile u8 *)r10;
    r10 = (r10 >> 0) & 0xffu;
    if (r10 != 0) goto block_4203a78c;
    r10 = *(volatile u8 *)r2;
    if (r10 != 0) goto block_4203a7a0;
block_4203a78c: ;
    r8 = *(volatile u32 *)(sp + 20);
    if ((s32)r8 >= 0) goto block_4203a794;
    goto block_4203b2e8;
block_4203a794: ;
    r10 = literal_42002384;  /* 0x3fcb49b3 */
    memory_barrier();
    *(volatile u8 *)r10 = r8;
    goto block_4203b2e8;
block_4203a7a0: ;
    r10 = *(volatile u32 *)(sp + 32);
    *(volatile u32 *)(sp + 36) = r8;
    *(volatile u32 *)(sp + 24) = r9;
    fn_sub_420310ec();
    r10 = *(volatile u32 *)(sp + 20);
    r9 = *(volatile u32 *)(sp + 24);
    r8 = *(volatile u32 *)(sp + 36);
    if ((s32)r10 < 0) goto block_4203a7be;
    r11 = literal_42002384;  /* 0x3fcb49b3 */
    memory_barrier();
    *(volatile u8 *)r11 = r10;
block_4203a7be: ;
    r3 = *(volatile u32 *)(sp + 32);
    r11 = r8 | r8;
    r10 = r3;
    *(volatile u32 *)(sp + 36) = r9;
    *(volatile u32 *)(sp + 24) = r8;
    fn_sub_42031160();
    r12 = *(volatile u32 *)(sp + 24);
    r11 = 0;
    r10 = r3;
    fn_out_set_halt();
    r9 = *(volatile u32 *)(sp + 36);
    goto block_4203b2e8;
block_4203a7db: ;
    r9 = literal_420022c4;  /* 0x3fcb4b3c */
    memory_barrier();
    r7 = *(volatile u32 *)r9;
    if (r7 != 0) goto block_4203a7e8;
    goto block_4203b2ee;
block_4203a7e8: ;
    r9 = *(volatile u8 *)r7;
    if (r9 != 0) goto block_4203a7f0;
    goto block_4203b2ee;
block_4203a7f0: ;
    r9 = literal_4200202c;  /* 0x3fcbb868 */
    memory_barrier();
    r9 = *(volatile u8 *)r9;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 == 0) goto block_4203a801;
    goto block_4203b2ee;
block_4203a801: ;
    r9 = literal_420021e0;  /* 0x3fcbb88c */
    memory_barrier();
    r9 = *(volatile u8 *)r9;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 == 0) goto block_4203a812;
    goto block_4203b2ee;
block_4203a812: ;
    r9 = literal_420021d8;  /* 0x3fcbb876 */
    memory_barrier();
    r9 = *(volatile u8 *)r9;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 == 0) goto block_4203a823;
    goto block_4203b2ee;
block_4203a823: ;
    *(volatile u32 *)(sp + 36) = r8;
    *(volatile u32 *)(sp + 40) = r13;
    r8 = literal_42002328;  /* esp_timer_get_time */
    invoke(r8);
    *(volatile u32 *)(sp + 48) = r10;
    r2 = *(volatile u32 *)(sp + 40);
    r3 = r11;
    r5 = r10;
    goto block_4203a841;
block_4203a838: ;
    r10 = 1;
    r8 = literal_420023b8;  /* vTaskDelay */
    invoke(r8);
block_4203a841: ;
    r10 = r6 | r6;
    fn_out_pending_through();
    if (r10 != 0) goto block_4203a860;
block_4203a84a: ;
    r8 = *(volatile u32 *)(sp + 36);
    r12 = *(volatile u32 *)(r7 + 40);
    memory_barrier();
    r9 = *(volatile u16 *)(r7 + 44);
    memory_barrier();
    r10 = *(volatile u32 *)(r7 + 40);
    r13 = r2;
    if (r12 != 0) goto block_4203a881;
    goto block_4203a901;
block_4203a860: ;
    r8 = literal_42002328;  /* esp_timer_get_time */
    invoke(r8);
    r8 = r10 < r5;
    r11 = r11 - r3;
    r11 = r11 - r8;
    r10 = r10 - r5;
    if ((s32)r11 >= 1) goto block_4203a84a;
    if (r11 != 0) goto block_4203a838;
    r8 = literal_42002350;  /* 0x0000c34f */
    if (r8 >= r10) goto block_4203a838;
    goto block_4203a84a;
block_4203a881: ;
    if (r10 != r12) goto block_4203a901;
    r11 = *(volatile u32 *)(sp + 32);
    r9 = r11 < r9;
    r9 = r9 - 1;
    r9 = -r9;
    r2 = (r9 >> 0) & 0xffu;
    if (r2 != 0) goto block_4203a901;
    r9 = r11 << 5;
    r5 = r12 + r9;
    r9 = *(volatile u8 *)(r5 + 28);
    if (r9 != 0) goto block_4203a8a1;
    goto block_4203b324;
block_4203a8a1: ;
    *(volatile u32 *)(sp + 40) = r7;
    r11 = *(volatile u32 *)(r5 + 24);
    *(volatile u32 *)(sp + 36) = r8;
    *(volatile u32 *)(sp + 44) = r13;
    r7 = r2;
    *(volatile u32 *)(sp + 52) = r3;
    goto block_4203a8ef;
block_4203a8b0: ;
    r8 = *(volatile u32 *)(r10 + 12);
    r9 = r3 * 8u - r3;
    r8 = r8 + r9;
    r10 = *(volatile u8 *)(r8 + 2);
    r8 = sign_extend(r10, 7);
    if ((s32)r8 < 1) goto block_4203a8ca;
    r11 = r6 | r6;
    fn_out_flush_endpoint();
    r11 = *(volatile u32 *)(r5 + 24);
block_4203a8ca: ;
    r10 = r11 + r2;
    r3 = r3 + 1;
    r8 = *(volatile u8 *)(r10 + 4);
    r9 = (r3 >> 0) & 0xffu;
    if (r9 < r8) goto block_4203a8b0;
    r9 = *(volatile u8 *)(r5 + 28);
block_4203a8da: ;
    r7 = r7 + 1;
    r8 = (r7 >> 0) & 0xffu;
    if (r8 < r9) goto block_4203a8ef;
    r7 = *(volatile u32 *)(sp + 40);
    r8 = *(volatile u32 *)(sp + 36);
    r13 = *(volatile u32 *)(sp + 44);
    r3 = *(volatile u32 *)(sp + 52);
    r10 = *(volatile u32 *)(r7 + 40);
    goto block_4203a901;
block_4203a8ef: ;
    r2 = r7 << 4;
    r10 = r11 + r2;
    r14 = *(volatile u8 *)(r10 + 4);
    r3 = 0;
    if (r14 != 0) goto block_4203a8b0;
    goto block_4203a8da;
block_4203a901: ;
    memory_barrier();
    r9 = *(volatile u16 *)(r7 + 44);
    memory_barrier();
    if (r10 != 0) goto block_4203a916;
block_4203a90c: ;
    r9 = 0;
    *(volatile u32 *)(sp + 44) = r9;
    goto block_4203a942;
block_4203a916: ;
    r11 = *(volatile u32 *)(r7 + 40);
    if (r11 != r10) goto block_4203a90c;
    r11 = *(volatile u32 *)(sp + 32);
    r9 = r11 < r9;
    r9 = r9 - 1;
    r9 = -r9;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 0) goto block_4203a90c;
    r9 = r11 << 5;
    r9 = r10 + r9;
    r10 = *(volatile u8 *)(r9 + 28);
    if (r10 == 0) goto block_4203a90c;
    r10 = *(volatile u32 *)(r9 + 24);
    r10 = *(volatile u8 *)(r10 + 5);
    if (r10 != 3) goto block_4203a90c;
    r9 = *(volatile u32 *)(r9 + 20);
    *(volatile u32 *)(sp + 44) = r9;
block_4203a942: ;
    r10 = *(volatile u32 *)(sp + 32);
    *(volatile u32 *)(sp + 40) = r13;
    *(volatile u32 *)(sp + 36) = r8;
    fn_module_42030d78_pause_interface();
    r13 = *(volatile u32 *)(sp + 40);
    r8 = *(volatile u32 *)(sp + 36);
    r11 = 0;
    if ((s32)r13 < 0) goto block_4203a97a;
    r8 = *(volatile u32 *)(sp + 32);
    r9 = literal_420020c8;  /* 0x3fcb49a0 */
    *(volatile u32 *)(sp + 4) = r8;
    r8 = *(volatile u32 *)(sp + 24);
    *(volatile u32 *)(sp + 8) = r11;
    *(volatile u32 *)sp = r8;
    r11 = 1;
    r12 = *(volatile u32 *)(sp + 48);
    memory_barrier();
    *(volatile u8 *)r9 = r11;
    r15 = 11;
    r14 = 1;
    r13 = r3;
    r10 = r7;
    fn_sub_42035478();
    r8 = *(volatile u32 *)(sp + 36);
    r11 = r10;
block_4203a97a: ;
    r9 = *(volatile u8 *)r7;
    if (r9 != 0) goto block_4203a982;
    goto block_4203b2ee;
block_4203a982: ;
    r9 = literal_420022ac;  /* 0x3fcb980c */
    memory_barrier();
    r5 = *(volatile u8 *)r9;
    r5 = (r5 >> 0) & 0xffu;
    if (r5 == 0) goto block_4203a993;
    goto block_4203b2ee;
block_4203a993: ;
    r9 = literal_420022a4;  /* 0x3fcb937d */
    r9 = *(volatile u8 *)r9;
    if (r9 != 0) goto block_4203a99e;
    goto block_4203b2ee;
block_4203a99e: ;
    *(volatile u32 *)(sp + 36) = r8;
    if ((s32)r11 >= 0) goto block_4203a9bd;
    r7 = *(volatile u32 *)(sp + 32);
    r10 = literal_42002388;  /* 0x3c042d3c */
    r12 = *(volatile u32 *)(sp + 24);
    r13 = r11;
    r11 = r7;
    fn_host_usb_log();
    r10 = r7;
    fn_module_42030db0_resume_interface();
    r8 = *(volatile u32 *)(sp + 36);
    goto block_4203b2ee;
block_4203a9bd: ;
    r10 = 50;
    fn_host_drain_vendor_workers();
    r8 = 148;
    r2 = sp + r8;
    r8 = *(volatile u32 *)(sp + 36);
    r10 = sp + 68;
    r9 = 20;
    loop_remaining = r9; do {
        *(volatile u32 *)r10 = r5;
        r10 = r10 + 4;
    } while (--loop_remaining != 0);
block_4203a9d8: ;
    r5 = literal_4200238c;  /* 0x3fcbb8ec */
    r11 = 0;
    r10 = *(volatile u32 *)r5;
    *(volatile u32 *)(sp + 36) = r8;
    r8 = literal_420022e0;  /* xQueueSemaphoreTake */
    invoke(r8);
    r9 = literal_42002390;  /* 0x3fcbb8f0 */
    r13 = 0;
    r10 = *(volatile u32 *)r9;
    r12 = 50;
    r11 = sp + 68;
    r8 = literal_420022e4;  /* xQueueGenericSend */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 36);
    if (r10 != 1) goto block_4203aa0c;
    r10 = *(volatile u32 *)r5;
    r11 = 50;
    r8 = literal_420022e0;  /* xQueueSemaphoreTake */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 36);
block_4203aa0c: ;
    r10 = sp + 68;
    *(volatile u32 *)(sp + 36) = r8;
    fn_link_snapshot_tx_counts();
    r8 = literal_42002328;  /* esp_timer_get_time */
    invoke(r8);
    r9 = literal_420023a8;  /* 0x0000c350 */
    r3 = r10 + r9;
    r9 = r3 < r9;
    r5 = r11 + r9;
    goto block_4203aa31;
block_4203aa29: ;
    r10 = 1;
    r8 = literal_420023b8;  /* vTaskDelay */
    invoke(r8);
block_4203aa31: ;
    r10 = sp + 68;
    fn_link_tx_counts_reached();
    if (r10 == 0) goto block_4203aa44;
block_4203aa39: ;
    r9 = *(volatile u32 *)(sp + 20);
    r8 = *(volatile u32 *)(sp + 36);
    if ((s32)r9 >= 0) goto block_4203aa56;
    goto block_4203aa7b;
block_4203aa44: ;
    r8 = literal_42002328;  /* esp_timer_get_time */
    invoke(r8);
    if ((s32)r11 < (s32)r5) goto block_4203aa29;
    if (r5 != r11) goto block_4203aa39;
    if (r10 < r3) goto block_4203aa29;
    goto block_4203aa39;
block_4203aa56: ;
    r9 = *(volatile u32 *)(sp + 20);
    r14 = literal_42002384;  /* 0x3fcb49b3 */
    *(volatile u8 *)r2 = r9;
    memory_barrier();
    *(volatile u8 *)r14 = r9;
    r9 = 0;
    r13 = 2;
    r12 = r2;
    r11 = 0;
    r10 = 68;
    *(volatile u8 *)(r2 + 1) = r9;
    *(volatile u32 *)(sp + 36) = r8;
    r8 = literal_420023bc;  /* link_send_wait100 */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 36);
block_4203aa7b: ;
    r10 = sp + 68;
    *(volatile u32 *)(sp + 20) = r8;
    fn_link_snapshot_tx_counts();
    r8 = literal_42002328;  /* esp_timer_get_time */
    invoke(r8);
    r9 = literal_420023a8;  /* 0x0000c350 */
    r2 = *(volatile u32 *)(sp + 20);
    r3 = r10 + r9;
    r9 = r3 < r9;
    r5 = r11 + r9;
    goto block_4203aaa1;
block_4203aa99: ;
    r10 = 1;
    r8 = literal_420023b8;  /* vTaskDelay */
    invoke(r8);
block_4203aaa1: ;
    r10 = sp + 68;
    fn_link_tx_counts_reached();
    if (r10 == 0) goto block_4203aab0;
block_4203aaa9: ;
    r9 = *(volatile u32 *)(sp + 44);
    if (r9 != 0) goto block_4203aac2;
    goto block_4203aad7;
block_4203aab0: ;
    r8 = literal_42002328;  /* esp_timer_get_time */
    invoke(r8);
    if ((s32)r11 < (s32)r5) goto block_4203aa99;
    if (r5 != r11) goto block_4203aaa9;
    if (r10 < r3) goto block_4203aa99;
    goto block_4203aaa9;
block_4203aac2: ;
    r12 = *(volatile u32 *)(sp + 24);
    r11 = *(volatile u32 *)(sp + 44);
    r13 = 1;
    r10 = r7;
    *(volatile u32 *)(sp + 20) = r2;
    fn_sub_42039b9c();
    r8 = *(volatile u32 *)(sp + 20);
    goto block_4203aae7;
block_4203aad7: ;
    r12 = *(volatile u32 *)(sp + 24);
    r11 = *(volatile u32 *)(sp + 32);
    r10 = r7 | r7;
    *(volatile u32 *)(sp + 20) = r2;
    fn_vendor_restore_alternate();
    r8 = *(volatile u32 *)(sp + 20);
block_4203aae7: ;
    if (r8 != 0) goto block_4203b265;
    goto block_4203b268;
block_4203aaed: ;
    r8 = *(volatile u8 *)r2;
    r7 = 0;
    if (r8 == 0) goto block_4203ab31;
    r8 = *(volatile u32 *)(r2 + 76);
    if (r8 == 0) goto block_4203ab31;
    r8 = literal_4200202c;  /* 0x3fcbb868 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4203ab31;
    r8 = literal_420021e0;  /* 0x3fcbb88c */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4203ab31;
    r8 = literal_420021d8;  /* 0x3fcbb876 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4203ab31;
    r8 = literal_420022ac;  /* 0x3fcb980c */
    r7 = 1;
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r7 = r7 ^ r8;
block_4203ab31: ;
    r10 = literal_42002008;  /* 0x3fca60b0 */
    r11 = -1;
    r8 = literal_420023ac;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = literal_4200200c;  /* 0x3fcb49b0 */
    r3 = 0;
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_4203ab64;
    r8 = literal_42002010;  /* 0x3fcb49b1 */
    r9 = literal_42002014;  /* 0x3fcb49b4 */
    r8 = *(volatile u8 *)r8;
    r8 = r8 * 2u + r8;
    r8 = r8 * 4u + r9;
    r3 = *(volatile u8 *)(r8 + 4);
    r8 = -255;
    r3 = r3 + r8;
    r3 = count_leading_zeroes(r3);
    r3 = r3 >> 5;
block_4203ab64: ;
    r10 = literal_42002008;  /* 0x3fca60b0 */
    r8 = literal_420023b0;  /* vPortExitCritical */
    invoke(r8);
    r15 = literal_420020c4;  /* 0x3fcb4974 */
    r9 = *(volatile u32 *)(sp + 32);
    *(volatile u8 *)(r15 + 2) = r5;
    r8 = *(volatile u8 *)r15;
    if (r9 == 0) goto block_4203acb0;
    if (r8 != 0) goto block_4203b315;
    if ((r7 & (1u << (r8 & 31u))) != 0) goto block_4203ab84;
    goto block_4203b315;
block_4203ab84: ;
    *(volatile u32 *)(sp + 24) = r15;
    r8 = literal_42002328;  /* esp_timer_get_time */
    invoke(r8);
    r7 = r10;
    r3 = *(volatile u32 *)(sp + 24);
    r5 = r11;
    goto block_4203ab9f;
block_4203ab96: ;
    r10 = 1;
    r8 = literal_420023b8;  /* vTaskDelay */
    invoke(r8);
block_4203ab9f: ;
    r10 = r6 | r6;
    fn_out_pending_through();
    if (r10 != 0) goto block_4203abb9;
block_4203aba8: ;
    r9 = *(volatile u8 *)(r3 + 3);
    r8 = *(volatile u8 *)(r3 + 2);
    r15 = r3;
    if (r9 == r8) goto block_4203abe9;
    goto block_4203abda;
block_4203abb9: ;
    r8 = literal_42002328;  /* esp_timer_get_time */
    invoke(r8);
    r8 = r10 < r7;
    r11 = r11 - r5;
    r11 = r11 - r8;
    r10 = r10 - r7;
    if ((s32)r11 >= 1) goto block_4203aba8;
    if (r11 != 0) goto block_4203ab96;
    r8 = literal_42002350;  /* 0x0000c34f */
    if (r8 >= r10) goto block_4203ab96;
    goto block_4203aba8;
block_4203abda: ;
    r12 = r7;
    r13 = r5;
    r10 = r2;
    *(volatile u32 *)(sp + 24) = r3;
    fn_sub_42035548();
    r15 = *(volatile u32 *)(sp + 24);
block_4203abe9: ;
    r3 = literal_420021ec;  /* 0x3fcb49a2 */
    memory_barrier();
    r7 = *(volatile u8 *)r3;
    r7 = (r7 >> 0) & 0xffu;
    if (r7 == 0) goto block_4203abfb;
    goto block_4203b3d0;
block_4203abfb: ;
    *(volatile u32 *)(sp + 32) = r15;
    fn_sub_42030de8();
    r9 = literal_420020b4;  /* 0x3fcb4964 */
    *(volatile u32 *)r9 = r10;
    *(volatile u32 *)(sp + 24) = r9;
    fn_out_pause_keep();
    r10 = 1;
    fn_host_pause_iso();
    r8 = 1;
    r15 = *(volatile u32 *)(sp + 32);
    r5 = literal_420020ac;  /* 0x3fcb4971 */
    memory_barrier();
    *(volatile u8 *)r3 = r8;
    r10 = *(volatile u8 *)r2;
    *(volatile u8 *)r15 = r8;
    *(volatile u8 *)(r15 + 4) = r7;
    memory_barrier();
    *(volatile u8 *)r5 = r8;
    r9 = *(volatile u32 *)(sp + 24);
    if (r10 == 0) goto block_4203b3b8;
    goto block_4203ac4a;
block_4203ac34: ;
    r15 = *(volatile u32 *)(sp + 24);
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)r5 = r8;
    *(volatile u8 *)r15 = r8;
    r9 = literal_420020b4;  /* 0x3fcb4964 */
    if (r7 == 0) goto block_4203ac5e;
    goto block_4203b315;
block_4203ac4a: ;
    r8 = *(volatile u32 *)(r2 + 84);
    *(volatile u32 *)(sp + 24) = r15;
    r10 = *(volatile u8 *)(r8 + 4);
    fn_dwc2_host_suspend();
    if ((s32)r10 >= 0) goto block_4203ac80;
    goto block_4203ac34;
block_4203ac5e: ;
    r10 = *(volatile u32 *)r9;
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)r3 = r8;
    *(volatile u32 *)(sp + 24) = r9;
    fn_module_42030e50_resume_masked_streams();
    r9 = *(volatile u32 *)(sp + 24);
    r7 = 0;
    *(volatile u32 *)r9 = r7;
    fn_out_resume();
    r10 = r7;
    fn_host_pause_iso();
    goto block_4203b315;
block_4203ac80: ;
    r10 = 1;
    fn_host_set_frame_clock_blocked();
    r10 = 21;
    r8 = literal_420023b8;  /* vTaskDelay */
    invoke(r8);
    memory_barrier();
    r8 = *(volatile u8 *)r5;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4203b315;
    r8 = *(volatile u8 *)r2;
    if (r8 == 0) goto block_4203b315;
    r8 = *(volatile u32 *)(r2 + 84);
    r11 = 1;
    r10 = *(volatile u8 *)(r8 + 4);
    fn_dwc2_host_gate_suspended_clock();
    goto block_4203b315;
block_4203acb0: ;
    r10 = *(volatile u32 *)(sp + 32);
    r8 = r8 - 1;
    r11 = 1;
    r9 = r10;
    if (r8 != 0) r9 = r11;
    if (r9 != 0) goto block_4203b315;
    if (r3 != 0) goto block_4203b315;
    r8 = 2;
    *(volatile u8 *)r15 = r8;
    r8 = literal_420020ac;  /* 0x3fcb4971 */
    memory_barrier();
    *(volatile u8 *)r8 = r10;
    if (r2 == 0) goto block_4203acff;
    r8 = *(volatile u8 *)r2;
    if (r8 == 0) goto block_4203acff;
    r8 = *(volatile u32 *)(r2 + 84);
    *(volatile u32 *)(sp + 24) = r15;
    r7 = *(volatile u8 *)(r8 + 4);
    r10 = r7;
    fn_dwc2_host_resume_control();
    r10 = 31;
    r8 = literal_420023b8;  /* vTaskDelay */
    invoke(r8);
    r11 = *(volatile u32 *)(sp + 32);
    r10 = r7 | r7;
    fn_dwc2_host_resume_control();
    r10 = 11;
    r8 = literal_420023b8;  /* vTaskDelay */
    invoke(r8);
    r15 = *(volatile u32 *)(sp + 24);
block_4203acff: ;
    r11 = *(volatile u8 *)(r15 + 4);
    r8 = 1;
    r11 = r11 ^ r8;
    r8 = 0;
    *(volatile u8 *)r15 = r8;
    r11 = (r11 >> 0) & 0xffu;
    r10 = r2;
    fn_host_check_resume_frames();
    goto block_4203b315;
block_4203ad18: ;
    r9 = 249;
    if (r7 == r9) goto block_4203ad21;
    goto block_4203aea8;
block_4203ad21: ;
    goto block_4203adaf;
block_4203ad24: ;
    r9 = 251;
    if (r7 == r9) goto block_4203ad2d;
    goto block_4203afc8;
block_4203ad2d: ;
    r15 = literal_420020c4;  /* 0x3fcb4974 */
    r10 = *(volatile u32 *)(sp + 24);
    r11 = literal_420022c4;  /* 0x3fcb4b3c */
    r9 = 1;
    if (r10 == 0) r9 = r10;
    r10 = *(volatile u8 *)(r15 + 3);
    memory_barrier();
    r7 = *(volatile u32 *)r11;
    *(volatile u8 *)(r15 + 2) = r9;
    if (r10 != r9) goto block_4203ad4b;
    goto block_4203b2ee;
block_4203ad4b: ;
    if ((s32)r13 >= 0) goto block_4203ad54;
    *(volatile u8 *)(r15 + 3) = r9;
    goto block_4203b2ee;
block_4203ad54: ;
    if (r7 == 0) goto block_4203b2ee;
    r9 = *(volatile u8 *)r7;
    if (r9 == 0) goto block_4203b2ee;
    r9 = *(volatile u32 *)(r7 + 76);
    if (r9 == 0) goto block_4203b2ee;
    r9 = literal_4200202c;  /* 0x3fcbb868 */
    memory_barrier();
    r9 = *(volatile u8 *)r9;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 0) goto block_4203b2ee;
    r9 = literal_420021e0;  /* 0x3fcbb88c */
    memory_barrier();
    r9 = *(volatile u8 *)r9;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 0) goto block_4203b2ee;
    r9 = literal_420021d8;  /* 0x3fcbb876 */
    r10 = *(volatile u8 *)r15;
    memory_barrier();
    r9 = *(volatile u8 *)r9;
    r9 = r9 | r10;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 0) goto block_4203b2ee;
    *(volatile u32 *)(sp + 24) = r8;
    r8 = literal_42002328;  /* esp_timer_get_time */
    invoke(r8);
    r12 = r10 | r10;
    r13 = r11 | r11;
    r10 = r7;
    fn_sub_42035548();
    r8 = *(volatile u32 *)(sp + 24);
    goto block_4203b2ee;
block_4203adaf: ;
    r9 = literal_420022c4;  /* 0x3fcb4b3c */
    memory_barrier();
    r7 = *(volatile u32 *)r9;
    if (r7 != 0) goto block_4203adbc;
    goto block_4203adc2;
block_4203adbc: ;
    r9 = *(volatile u8 *)r7;
    if (r9 != 0) goto block_4203addd;
block_4203adc2: ;
    r7 = 255;
    if (r8 == 0) goto block_4203b305;
    fn_host_pipe_submit_event4();
    r9 = literal_4200213c;  /* 0x3fca60ac */
    r8 = -1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    r7 = 255;
    goto block_4203b2ab;
block_4203addd: ;
    r9 = *(volatile u32 *)(r7 + 76);
    if (r9 != 0) goto block_4203ade5;
    goto block_4203adc2;
block_4203ade5: ;
    r9 = literal_4200202c;  /* 0x3fcbb868 */
    memory_barrier();
    r9 = *(volatile u8 *)r9;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 0) goto block_4203b2ee;
    r9 = literal_420021e0;  /* 0x3fcbb88c */
    memory_barrier();
    r9 = *(volatile u8 *)r9;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 0) goto block_4203b2ee;
    r9 = literal_420021d8;  /* 0x3fcbb876 */
    memory_barrier();
    r9 = *(volatile u8 *)r9;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 == 0) goto block_4203ae14;
    goto block_4203b2ee;
block_4203ae14: ;
    r9 = literal_420021ec;  /* 0x3fcb49a2 */
    memory_barrier();
    r9 = *(volatile u8 *)r9;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 0) goto block_4203b2ee;
    r15 = literal_420020c4;  /* 0x3fcb4974 */
    r9 = *(volatile u8 *)r15;
    if (r9 != 0) goto block_4203b2ee;
    *(volatile u32 *)(sp + 36) = r10;
    r8 = literal_42002328;  /* esp_timer_get_time */
    invoke(r8);
    r5 = r10;
    r2 = r11;
    goto block_4203ae45;
block_4203ae3c: ;
    r10 = 1;
    r8 = literal_420023b8;  /* vTaskDelay */
    invoke(r8);
block_4203ae45: ;
    r10 = r6 | r6;
    fn_out_pending_through();
    if (r10 != 0) goto block_4203ae7c;
block_4203ae4e: ;
    r8 = *(volatile u32 *)(sp + 36);
    r9 = 0;
    *(volatile u32 *)(sp + 36) = r8;
    r8 = *(volatile u32 *)(sp + 32);
    *(volatile u32 *)(sp + 8) = r9;
    r9 = literal_420020c8;  /* 0x3fcb49a0 */
    *(volatile u32 *)(sp + 4) = r8;
    *(volatile u32 *)sp = r3;
    r11 = 1;
    r15 = *(volatile u32 *)(sp + 24);
    r14 = 33;
    r12 = r5;
    r13 = r2;
    r10 = r7;
    memory_barrier();
    *(volatile u8 *)r9 = r11;
    fn_sub_42035478();
    r8 = *(volatile u32 *)(sp + 36);
    if ((s32)r10 >= 0) goto block_4203b2ee;
    goto block_4203ae9d;
block_4203ae7c: ;
    r8 = literal_42002328;  /* esp_timer_get_time */
    invoke(r8);
    r8 = r10 < r5;
    r11 = r11 - r2;
    r11 = r11 - r8;
    r10 = r10 - r5;
    if ((s32)r11 >= 1) goto block_4203ae4e;
    if (r11 != 0) goto block_4203ae3c;
    r8 = literal_42002350;  /* 0x0000c34f */
    if (r8 >= r10) goto block_4203ae3c;
    goto block_4203ae4e;
block_4203ae9d: ;
    r9 = -8;
    if (r10 == r9) goto block_4203aea5;
    goto block_4203b2fd;
block_4203aea5: ;
    goto block_4203b2f5;
block_4203aea8: ;
    r9 = *(volatile u32 *)(sp + 32);
    r13 = *(volatile u32 *)(sp + 24);
    r10 = r9 << 8;
    r11 = (r3 >> 0) & 0xffu;
    r11 = r11 << 16;
    r10 = r13 | r10;
    r12 = r3 >> 8;
    r9 = 3;
    r10 = r10 | r11;
    r9 = r9 < r13;
    r11 = 148;
    r12 = r12 << 24;
    r2 = sp + r11;
    r10 = r10 | r12;
    r11 = literal_420022c4;  /* 0x3fcb4b3c */
    r9 = r9 - 1;
    r9 = -r9;
    *(volatile u32 *)r2 = r10;
    r10 = 255;
    memory_barrier();
    r7 = *(volatile u32 *)r11;
    *(volatile u16 *)(r2 + 4) = r10;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 == 0) goto block_4203afb2;
    if (r7 == 0) goto block_4203afb2;
    r9 = *(volatile u8 *)r7;
    if (r9 == 0) goto block_4203afb2;
    r9 = literal_4200202c;  /* 0x3fcbb868 */
    memory_barrier();
    r9 = *(volatile u8 *)r9;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 0) goto block_4203afb2;
    r9 = literal_420021e0;  /* 0x3fcbb88c */
    memory_barrier();
    r9 = *(volatile u8 *)r9;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 0) goto block_4203afb2;
    r15 = literal_420020c4;  /* 0x3fcb4974 */
    r9 = literal_420021d8;  /* 0x3fcbb876 */
    r10 = *(volatile u8 *)r15;
    memory_barrier();
    r9 = *(volatile u8 *)r9;
    r9 = r9 | r10;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 0) goto block_4203afb2;
    *(volatile u32 *)(sp + 36) = r8;
    r8 = literal_42002328;  /* esp_timer_get_time */
    invoke(r8);
    r9 = literal_420020c8;  /* 0x3fcb49a0 */
    r12 = 1;
    memory_barrier();
    *(volatile u8 *)r9 = r12;
    r9 = *(volatile u32 *)(sp + 24);
    r8 = *(volatile u32 *)(sp + 36);
    r12 = r10;
    r13 = r11;
    if (r9 >= 2) goto block_4203af7e;
    if (r9 == 1) goto block_4203af4c;
    goto block_4203b340;
block_4203af4c: ;
    r10 = literal_42002178;  /* 0x3fcb7d70 */
    r9 = *(volatile u32 *)(sp + 32);
    r10 = *(volatile u8 *)(r10 + 61);
    if (r10 == 1) goto block_4203af5a;
    goto block_4203b34e;
block_4203af5a: ;
    r10 = 15;
    r10 = r10 < r9;
    r10 = r10 - 1;
    r10 = -r10;
    r10 = (r10 >> 0) & 0xffu;
    if (r10 == 0) goto block_4203b34e;
    r10 = literal_42002190;  /* 0x3fcb7d64 */
    r10 = *(volatile u16 *)r10;
    if ((r10 & (1u << (r9 & 31u))) != 0) goto block_4203af76;
    goto block_4203b34e;
block_4203af76: ;
    r9 = -3;
    *(volatile u8 *)(r2 + 4) = r9;
    goto block_4203afb2;
block_4203af7e: ;
    r10 = *(volatile u32 *)(sp + 24);
    r9 = literal_42002394;  /* 0x3c046a04 */
    r9 = r9 + r10;
    r14 = *(volatile u8 *)r9;
    r9 = -128;
    r14 = r14 | r9;
    r9 = literal_42002398;  /* 0x3c046a00 */
    r14 = (r14 >> 0) & 0xffu;
    r9 = r9 + r10;
    r15 = *(volatile u8 *)r9;
    if (r10 != 2) goto block_4203af9f;
    goto block_4203b35a;
block_4203af9f: ;
    r9 = *(volatile u32 *)(sp + 32);
    r5 = 10;
    r10 = 2;
    goto block_4203b363;
block_4203afa8: ;
    r10 = -8;
    if (r9 == r10) goto block_4203af76;
    r9 = -2;
    *(volatile u8 *)(r2 + 4) = r9;
block_4203afb2: ;
    r13 = 6;
    r12 = r2;
    r11 = 0;
    r10 = 79;
    *(volatile u32 *)(sp + 24) = r8;
    r8 = literal_420023bc;  /* link_send_wait100 */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 24);
    goto block_4203b2ee;
block_4203afc8: ;
    r9 = 250;
    if (r7 == r9) goto block_4203afd1;
    goto block_4203b121;
block_4203afd1: ;
    r9 = literal_420021d8;  /* 0x3fcbb876 */
    memory_barrier();
    r9 = *(volatile u8 *)r9;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 0) goto block_4203b2ee;
    r9 = literal_4200230c;  /* 0x3fcb4992 */
    memory_barrier();
    r9 = *(volatile u8 *)r9;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 0) goto block_4203b2ee;
    r15 = literal_420020c4;  /* 0x3fcb4974 */
    r9 = *(volatile u8 *)r15;
    if (r9 != 0) goto block_4203b2ee;
    r9 = literal_42002028;  /* 0x3fcb4996 */
    memory_barrier();
    r9 = *(volatile u8 *)r9;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 0) goto block_4203b2ee;
    r9 = literal_4200202c;  /* 0x3fcbb868 */
    memory_barrier();
    r9 = *(volatile u8 *)r9;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 0) goto block_4203b03c;
    r9 = literal_420021e0;  /* 0x3fcbb88c */
    memory_barrier();
    r9 = *(volatile u8 *)r9;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 0) goto block_4203b03c;
    r9 = literal_42002050;  /* 0x3fcbb880 */
    r10 = *(volatile u32 *)r9;
    if (r10 == 0) goto block_4203b049;
    *(volatile u32 *)(sp + 32) = r13;
    *(volatile u32 *)(sp + 24) = r8;
    r8 = literal_42002360;  /* uxQueueMessagesWaiting */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 24);
    r13 = *(volatile u32 *)(sp + 32);
    if (r10 == 0) goto block_4203b049;
block_4203b03c: ;
    r9 = literal_420022c4;  /* 0x3fcb4b3c */
    memory_barrier();
    r9 = *(volatile u32 *)r9;
    goto block_4203b2ee;
block_4203b049: ;
    r9 = literal_420022c4;  /* 0x3fcb4b3c */
    memory_barrier();
    r2 = *(volatile u32 *)r9;
    if (r2 == 0) goto block_4203b2ee;
    r9 = *(volatile u8 *)r2;
    if (r9 == 0) goto block_4203b2ee;
    *(volatile u32 *)(sp + 24) = r8;
    *(volatile u32 *)(sp + 32) = r13;
    r8 = literal_42002328;  /* esp_timer_get_time */
    invoke(r8);
    r3 = literal_420021ec;  /* 0x3fcb49a2 */
    r8 = *(volatile u32 *)(sp + 24);
    memory_barrier();
    r9 = *(volatile u8 *)r3;
    r13 = *(volatile u32 *)(sp + 32);
    r9 = (r9 >> 0) & 0xffu;
    r7 = r10;
    r5 = r11;
    if (r9 != 0) goto block_4203b0e1;
    goto block_4203b087;
block_4203b07e: ;
    r10 = 1;
    r8 = literal_420023b8;  /* vTaskDelay */
    invoke(r8);
block_4203b087: ;
    r10 = r6 | r6;
    fn_out_pending_through();
    if (r10 != 0) goto block_4203b0c0;
block_4203b090: ;
    r9 = 1;
    memory_barrier();
    *(volatile u8 *)r3 = r9;
    r9 = literal_420022b0;  /* 0x3fcb49a1 */
    r8 = *(volatile u32 *)(sp + 24);
    r13 = *(volatile u32 *)(sp + 32);
    r10 = 0;
    memory_barrier();
    *(volatile u8 *)r9 = r10;
    *(volatile u32 *)(sp + 32) = r13;
    *(volatile u32 *)(sp + 24) = r8;
    fn_sub_42031308();
    fn_out_pause_discard();
    r10 = 1;
    fn_host_pause_iso();
    r8 = *(volatile u32 *)(sp + 24);
    r13 = *(volatile u32 *)(sp + 32);
    goto block_4203b0e1;
block_4203b0c0: ;
    r8 = literal_42002328;  /* esp_timer_get_time */
    invoke(r8);
    r9 = r10 < r7;
    r8 = r11 - r5;
    r8 = r8 - r9;
    r10 = r10 - r7;
    if ((s32)r8 >= 1) goto block_4203b090;
    if (r8 != 0) goto block_4203b07e;
    r8 = literal_42002350;  /* 0x0000c34f */
    if (r8 >= r10) goto block_4203b07e;
    goto block_4203b090;
block_4203b0e1: ;
    if ((s32)r13 < 0) goto block_4203b2ee;
    r3 = 0;
    r9 = literal_420020c8;  /* 0x3fcb49a0 */
    r11 = 1;
    *(volatile u32 *)(sp + 8) = r3;
    *(volatile u32 *)(sp + 4) = r3;
    *(volatile u32 *)sp = r3;
    memory_barrier();
    *(volatile u8 *)r9 = r11;
    r15 = 9;
    r14 = r3;
    r12 = r7;
    r13 = r5;
    r10 = r2;
    *(volatile u32 *)(sp + 24) = r8;
    fn_sub_42035478();
    r11 = *(volatile u8 *)r2;
    r8 = *(volatile u32 *)(sp + 24);
    if (r11 == 0) goto block_4203b2ee;
    if ((s32)r10 >= 0) goto block_4203b2ee;
    r10 = literal_4200239c;  /* 0x3c042d68 */
    r11 = r3 | r3;
    fn_host_request_recovery();
    r8 = *(volatile u32 *)(sp + 24);
    goto block_4203b2ee;
block_4203b121: ;
    r9 = 247;
    if (r7 == r9) goto block_4203b12a;
    goto block_4203b221;
block_4203b12a: ;
    r9 = literal_420022c4;  /* 0x3fcb4b3c */
    r10 = 1;
    memory_barrier();
    r7 = *(volatile u32 *)r9;
    r9 = literal_420021dc;  /* 0x3fcb499c */
    memory_barrier();
    r9 = *(volatile u32 *)r9;
    r9 = r9 - 1;
    if (r9 == 0) r10 = r9;
    if (r9 != 0) goto block_4203b2ee;
    r9 = 1;
    if (r7 != 0) r9 = r10;
    if (r9 != 0) goto block_4203b2ee;
    r9 = *(volatile u8 *)r7;
    if (r9 == 0) goto block_4203b2ee;
    r9 = literal_420021b0;  /* 0x3fcbb8ea */
    memory_barrier();
    r9 = *(volatile u8 *)r9;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 0) goto block_4203b2ee;
    r9 = literal_4200202c;  /* 0x3fcbb868 */
    memory_barrier();
    r9 = *(volatile u8 *)r9;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 0) goto block_4203b2ee;
    r9 = literal_420021e0;  /* 0x3fcbb88c */
    memory_barrier();
    r9 = *(volatile u8 *)r9;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 0) goto block_4203b2ee;
    r9 = literal_420021d8;  /* 0x3fcbb876 */
    memory_barrier();
    r9 = *(volatile u8 *)r9;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 0) goto block_4203b2ee;
    r10 = literal_420021ec;  /* 0x3fcb49a2 */
    r11 = 1;
    memory_barrier();
    *(volatile u8 *)r10 = r11;
    r10 = literal_420022b0;  /* 0x3fcb49a1 */
    *(volatile u32 *)(sp + 24) = r8;
    memory_barrier();
    *(volatile u8 *)r10 = r9;
    fn_sub_42031308();
    fn_out_pause_discard();
    r10 = 1;
    fn_host_pause_iso();
    r15 = literal_420020c4;  /* 0x3fcb4974 */
    r8 = *(volatile u32 *)(sp + 24);
    r9 = *(volatile u8 *)r15;
    if (r9 == 0) goto block_4203b1ca;
    r11 = *(volatile u32 *)(r7 + 84);
    r10 = *(volatile u32 *)(r7 + 76);
    *(volatile u32 *)(sp + 32) = r15;
    fn_sub_42035420();
    r15 = *(volatile u32 *)(sp + 32);
    r8 = *(volatile u32 *)(sp + 24);
block_4203b1ca: ;
    r9 = literal_42002178;  /* 0x3fcb7d70 */
    r5 = 0;
    r9 = *(volatile u8 *)(r9 + 62);
    *(volatile u8 *)r15 = r5;
    r10 = r9 - 1;
    r11 = r9 - 4;
    r9 = 1;
    if (r10 != 0) r9 = r5;
    r10 = 1;
    if (r11 != 0) r10 = r5;
    r9 = r9 | r10;
    *(volatile u8 *)(r15 + 2) = r9;
    *(volatile u8 *)(r15 + 3) = r9;
    *(volatile u8 *)(r15 + 4) = r5;
    *(volatile u32 *)(sp + 24) = r8;
    r8 = literal_42002328;  /* esp_timer_get_time */
    invoke(r8);
    *(volatile u32 *)(sp + 8) = r5;
    *(volatile u32 *)(sp + 4) = r5;
    r9 = *(volatile u8 *)(r7 + 33);
    r12 = r10;
    *(volatile u32 *)sp = r9;
    r15 = 9;
    r14 = r5;
    r13 = r11;
    r10 = r7 | r7;
    fn_sub_42035478();
    r9 = *(volatile u8 *)r7;
    r8 = *(volatile u32 *)(sp + 24);
    if (r9 == 0) goto block_4203b2ee;
    r10 = r7;
    fn_host_gamepad_restart();
    r8 = *(volatile u32 *)(sp + 24);
    goto block_4203b2ee;
block_4203b221: ;
    r9 = literal_42002160;  /* 0x3fcb8b58 */
    r9 = *(volatile u8 *)r9;
    if (r7 < r9) goto block_4203b22d;
    goto block_4203b2ee;
block_4203b22d: ;
    r9 = literal_420021d8;  /* 0x3fcbb876 */
    memory_barrier();
    r9 = *(volatile u8 *)r9;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 0) goto block_4203b2ee;
    r9 = literal_4200230c;  /* 0x3fcb4992 */
    memory_barrier();
    r9 = *(volatile u8 *)r9;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 0) goto block_4203b2ee;
    r15 = literal_420020c4;  /* 0x3fcb4974 */
    r12 = *(volatile u8 *)r15;
    if (r12 != 0) goto block_4203b2ee;
    r13 = (r13 >> 31) & 0x1u;
    r11 = r6;
    r10 = r7;
    *(volatile u32 *)(sp + 24) = r8;
    fn_host_restore_configuration_after_reset();
    r8 = *(volatile u32 *)(sp + 24);
    goto block_4203b2ee;
block_4203b265: ;
    fn_host_pipe_submit_event4();
block_4203b268: ;
    r9 = literal_4200213c;  /* 0x3fca60ac */
    r8 = -1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    goto block_4203b2d6;
block_4203b276: ;
    fn_host_pipe_submit_event4();
block_4203b279: ;
    r9 = literal_4200213c;  /* 0x3fca60ac */
    r8 = -1;
    r10 = literal_42002008;  /* 0x3fca60b0 */
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    r11 = -1;
    r8 = literal_420023ac;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r9 = literal_42002364;  /* 0x3fca60ba */
    r8 = -1;
    *(volatile u16 *)r9 = r8;
    r8 = literal_420023a0;  /* 0x3fca60b8 */
    r10 = literal_42002008;  /* 0x3fca60b0 */
    *(volatile u16 *)r8 = r5;
    r8 = literal_420023a4;  /* 0x3fcb49b2 */
    *(volatile u8 *)r8 = r7;
    r8 = literal_420023b0;  /* vPortExitCritical */
    invoke(r8);
block_4203b2ab: ;
    r8 = *(volatile u32 *)(sp + 20);
    if ((s32)r8 < 0) goto block_4203b2d6;
    r8 = *(volatile u8 *)(sp + 20);
    r9 = 148;
    r12 = sp + r9;
    r7 = r7 << 8;
    r9 = literal_42002384;  /* 0x3fcb49b3 */
    r7 = r8 | r7;
    r13 = 2;
    r11 = 0;
    r10 = 68;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    *(volatile u16 *)r12 = r7;
    r8 = literal_420023bc;  /* link_send_wait100 */
    invoke(r8);
block_4203b2d6: ;
    r6 = r6 + 1;
    memory_barrier();
    *(volatile u32 *)r4 = r6;
    fn_out_wake_worker();
    fn_app_4202e314_notify_active_worker();
    goto block_4203a1a6;
block_4203b2e6: ;
    r7 = r10;
block_4203b2e8: ;
    if (r9 == 0) goto block_4203b279;
    goto block_4203b276;
block_4203b2ee: ;
    r7 = 0;
    if (r8 == 0) goto block_4203b305;
    goto block_4203b312;
block_4203b2f5: ;
    r7 = 253;
    if (r8 == 0) goto block_4203b305;
    goto block_4203b302;
block_4203b2fd: ;
    r7 = 254;
    if (r8 == 0) goto block_4203b305;
block_4203b302: ;
    fn_host_pipe_submit_event4();
block_4203b305: ;
    r9 = literal_4200213c;  /* 0x3fca60ac */
    r8 = -1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    goto block_4203b2ab;
block_4203b312: ;
    fn_host_pipe_submit_event4();
block_4203b315: ;
    r9 = literal_4200213c;  /* 0x3fca60ac */
    r8 = -1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    r7 = 0;
    goto block_4203b2ab;
block_4203b324: ;
    memory_barrier();
    r9 = *(volatile u16 *)(r7 + 44);
    memory_barrier();
    goto block_4203a916;
block_4203b331: ;
    r9 = literal_420020bc;  /* 0x3fca99fc */
    *(volatile u8 *)(r2 + 4) = r3;
    r9 = *(volatile u8 *)r9;
    *(volatile u8 *)(r2 + 5) = r9;
    goto block_4203afb2;
block_4203b340: ;
    r9 = 0;
    r5 = 9;
    r10 = 1;
    r15 = 8;
    r14 = 128;
    goto block_4203b363;
block_4203b34e: ;
    r5 = 9;
    r10 = 1;
    r15 = 10;
    r14 = 129;
    goto block_4203b363;
block_4203b35a: ;
    r10 = *(volatile u32 *)(sp + 24);
    r9 = 0;
    r5 = 10;
block_4203b363: ;
    r3 = 0;
    *(volatile u32 *)(sp + 8) = r10;
    *(volatile u32 *)(sp + 4) = r9;
    *(volatile u32 *)sp = r3;
    r10 = r7;
    *(volatile u32 *)(sp + 24) = r8;
    fn_sub_42035478();
    r8 = *(volatile u32 *)(sp + 24);
    r9 = r10;
    if (r5 == r10) goto block_4203b37c;
    goto block_4203afa8;
block_4203b37c: ;
    goto block_4203b331;
block_4203b380: ;
    r8 = -8;
    r7 = 253;
    if (r10 != r8) goto block_4203b38b;
    goto block_4203a74c;
block_4203b38b: ;
    goto block_4203a744;
block_4203b38e: ;
    r8 = -8;
    r7 = 253;
    if (r10 != r8) goto block_4203b399;
    goto block_4203a764;
block_4203b399: ;
    goto block_4203a738;
block_4203b39c: ;
    r9 = 253;
    r13 = sign_extend(r3, 15);
    if (r7 == r9) goto block_4203b3a8;
    goto block_4203ad24;
block_4203b3a8: ;
    goto block_4203a7db;
block_4203b3ac: ;
    r9 = 255;
    if (r7 != r9) goto block_4203b3b5;
    goto block_4203a300;
block_4203b3b5: ;
    goto block_4203b39c;
block_4203b3b8: ;
    memory_barrier();
    *(volatile u8 *)r5 = r10;
    *(volatile u8 *)r15 = r10;
    goto block_4203ac5e;
block_4203b3c4: ;
    memory_barrier();
    *(volatile u8 *)r5 = r9;
    *(volatile u8 *)r15 = r9;
    goto block_4203b315;
block_4203b3d0: ;
    r5 = literal_420020ac;  /* 0x3fcb4971 */
    r8 = 1;
    r9 = *(volatile u8 *)r2;
    *(volatile u8 *)r15 = r8;
    *(volatile u8 *)(r15 + 4) = r8;
    memory_barrier();
    *(volatile u8 *)r5 = r8;
    if (r9 == 0) goto block_4203b3c4;
    goto block_4203ac4a;
block_4203b3ed: ;
    r8 = literal_420021cc;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 156);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4203b404;
    r8 = literal_4200228c;  /* __stack_chk_fail */
    invoke(r8);
block_4203b404: ;
    return;
}
