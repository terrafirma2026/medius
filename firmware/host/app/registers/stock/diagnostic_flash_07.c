#include "registers.h"

/* 0x4203ccc8  host_recover_capture_enumeration */
void fn_host_recover_capture_enumeration(void)
{
    frame_allocate(48);
    r7 = literal_420021dc;  /* 0x3fcb499c */
    memory_barrier();
    r8 = *(volatile u32 *)r7;
    if (r8 != 2) goto block_4203cd28;
    r8 = literal_420022a4;  /* 0x3fcb937d */
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_4203cd28;
    r8 = literal_42002328;  /* esp_timer_get_time */
    invoke(r8);
    r8 = literal_42002298;  /* 0x3fcb4998 */
    r12 = 0x3e8;
    r13 = 0;
    memory_barrier();
    r6 = *(volatile u32 *)r8;
    r8 = literal_42002400;  /* rom___divdi3 */
    invoke(r8);
    r8 = literal_42001f64;  /* 0x00001770 */
    r10 = r10 - r6;
    if (r8 >= r10) goto block_4203cd28;
    r8 = 0;
    r10 = literal_42002458;  /* 0x3c042e68 */
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    fn_host_usb_log();
    r8 = literal_42002308;  /* 0x3fcb937c */
    r8 = *(volatile u8 *)r8;
    if (r8 != 0) goto block_4203cd28;
    r8 = literal_420022b4;  /* 0x3fcb9378 */
    r12 = literal_42002484;  /* 0x00003a98 */
    r10 = *(volatile u32 *)r8;
    r13 = 0;
    r8 = literal_42002488;  /* esp_timer_start_once */
    invoke(r8);
block_4203cd28: ;
    r8 = literal_42002028;  /* 0x3fcb4996 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4203cd39;
    goto block_4203cd51;
block_4203cd39: ;
    r8 = literal_42002050;  /* 0x3fcbb880 */
    r8 = *(volatile u32 *)r8;
    if (r8 != 0) goto block_4203cd43;
    goto block_4203cd51;
block_4203cd43: ;
    r8 = literal_420021b0;  /* 0x3fcbb8ea */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4203cd5c;
block_4203cd51: ;
    r6 = literal_420021e0;  /* 0x3fcbb88c */
    r7 = literal_420021d8;  /* 0x3fcbb876 */
    goto block_4203cd99;
block_4203cd5c: ;
    r8 = literal_4200202c;  /* 0x3fcbb868 */
    r6 = literal_420021e0;  /* 0x3fcbb88c */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r7 = literal_420021d8;  /* 0x3fcbb876 */
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4203cd74;
    goto block_4203cd99;
block_4203cd74: ;
    memory_barrier();
    r8 = *(volatile u8 *)r6;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4203cd99;
    memory_barrier();
    r8 = *(volatile u8 *)r7;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4203cd99;
    r10 = literal_4200245c;  /* 0x3c042e94 */
    *(volatile u32 *)(sp + 12) = r8;
    fn_host_usb_log();
    r10 = *(volatile u32 *)(sp + 12);
    fn_host_schedule_reenumeration();
block_4203cd99: ;
    r9 = literal_420020e4;  /* 0x3fcb4995 */
    memory_barrier();
    r8 = *(volatile u8 *)r9;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4203ce61;
    r8 = literal_42002410;  /* 0x3fcb4993 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4203ce61;
    r11 = literal_42002050;  /* 0x3fcbb880 */
    r8 = *(volatile u32 *)r11;
    if (r8 == 0) goto block_4203ce61;
    r8 = literal_420021b0;  /* 0x3fcbb8ea */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4203ce61;
    r8 = literal_4200202c;  /* 0x3fcbb868 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4203ce61;
    memory_barrier();
    r8 = *(volatile u8 *)r6;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4203ce61;
    memory_barrier();
    r8 = *(volatile u8 *)r7;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4203ce61;
    r10 = literal_42002460;  /* 0x3c042ed8 */
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    fn_host_usb_log();
    r9 = literal_4200230c;  /* 0x3fcb4992 */
    r11 = literal_42002050;  /* 0x3fcbb880 */
    memory_barrier();
    r8 = *(volatile u8 *)r9;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4203ce1d;
    r8 = literal_42002308;  /* 0x3fcb937c */
    r8 = *(volatile u8 *)r8;
    if (r8 != 0) goto block_4203ce59;
block_4203ce1d: ;
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    r9 = literal_4200202c;  /* 0x3fcbb868 */
    r10 = *(volatile u32 *)r11;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    r11 = literal_42002320;  /* 0x3fcb4991 */
    r9 = literal_42002030;  /* 0x3fcb8b57 */
    memory_barrier();
    *(volatile u8 *)r11 = r8;
    r9 = *(volatile u8 *)r9;
    r8 = literal_42002034;  /* 0x3fcbb88d */
    r13 = 0;
    r12 = r13;
    r11 = r13;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    r8 = literal_420022e4;  /* xQueueGenericSend */
    invoke(r8);
    goto block_4203ce61;
block_4203ce59: ;
    r10 = 1;
    sp = sp | sp;
    fn_host_schedule_reenumeration();
block_4203ce61: ;
    memory_barrier();
    r8 = *(volatile u8 *)r6;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4203cec4;
    r8 = literal_42002328;  /* esp_timer_get_time */
    invoke(r8);
    r8 = literal_42002038;  /* 0x3fcbb884 */
    r12 = 0x3e8;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r13 = 0;
    *(volatile u32 *)(sp + 12) = r9;
    r8 = literal_42002400;  /* rom___divdi3 */
    invoke(r8);
    r9 = *(volatile u32 *)(sp + 12);
    r8 = literal_42001f64;  /* 0x00001770 */
    r10 = r10 - r9;
    if (r8 >= r10) goto block_4203cec4;
    r9 = 0;
    r10 = literal_42002034;  /* 0x3fcbb88d */
    memory_barrier();
    *(volatile u8 *)r6 = r9;
    r14 = literal_420022cc;  /* 0x3fcbb869 */
    memory_barrier();
    *(volatile u8 *)r10 = r9;
    r13 = 0;
    r11 = r13;
    r12 = r13;
    r10 = 18;
    memory_barrier();
    *(volatile u8 *)r14 = r9;
    r8 = literal_420023bc;  /* link_send_wait100 */
    invoke(r8);
    r11 = literal_42001f64;  /* 0x00001770 */
    r10 = literal_42002464;  /* 0x3c042f1c */
    fn_host_usb_log();
block_4203cec4: ;
    memory_barrier();
    r8 = *(volatile u8 *)r7;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4203cf99;
    r8 = literal_42002328;  /* esp_timer_get_time */
    invoke(r8);
    r8 = literal_42002304;  /* 0x3fcbb86c */
    r12 = 0x3e8;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r13 = 0;
    *(volatile u32 *)(sp + 12) = r8;
    r8 = literal_42002400;  /* rom___divdi3 */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 12);
    r12 = literal_42002468;  /* 0x00000bb8 */
    r10 = r10 - r8;
    if (r12 < r10) goto block_4203cefb;
    goto block_4203cf99;
block_4203cefb: ;
    r9 = literal_420022f8;  /* 0x3fcbb875 */
    memory_barrier();
    r8 = *(volatile u8 *)r7;
    memory_barrier();
    r11 = *(volatile u8 *)r9;
    r8 = (r8 >> 0) & 0xffu;
    r11 = (r11 >> 0) & 0xffu;
    if (r8 != 1) goto block_4203cf54;
    r13 = literal_4200246c;  /* 0x3c042f68 */
    r10 = literal_42002470;  /* 0x3c042f7c */
    fn_host_usb_log();
    r8 = 2;
    memory_barrier();
    *(volatile u8 *)r7 = r8;
    r8 = literal_42002034;  /* 0x3fcbb88d */
    r9 = 0;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    r8 = literal_42002328;  /* esp_timer_get_time */
    invoke(r8);
    r12 = 0x3e8;
    r13 = 0;
    r8 = literal_42002400;  /* rom___divdi3 */
    invoke(r8);
    r9 = literal_42002050;  /* 0x3fcbb880 */
    r8 = r10;
    r10 = *(volatile u32 *)r9;
    r9 = literal_42002304;  /* 0x3fcbb86c */
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    if (r10 != 0) goto block_4203cf8d;
    goto block_4203cf99;
block_4203cf54: ;
    r13 = literal_42002474;  /* 0x3c042fb8 */
    r10 = literal_42002470;  /* 0x3c042f7c */
    fn_host_usb_log();
    r8 = 0;
    r9 = literal_42002034;  /* 0x3fcbb88d */
    memory_barrier();
    *(volatile u8 *)r7 = r8;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    r9 = literal_420022cc;  /* 0x3fcbb869 */
    r13 = 0;
    r12 = r13 | r13;
    r11 = r13;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    r10 = 18;
    r8 = literal_420023bc;  /* link_send_wait100 */
    invoke(r8);
    goto block_4203cf99;
block_4203cf8d: ;
    r13 = 0;
    r12 = r13;
    r11 = r13;
    r8 = literal_420022e4;  /* xQueueGenericSend */
    invoke(r8);
block_4203cf99: ;
    r8 = literal_42002444;  /* 0x3fcb9860 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r8 == 0) goto block_4203d034;
    *(volatile u32 *)(sp + 12) = r8;
    r8 = literal_42002328;  /* esp_timer_get_time */
    invoke(r8);
    r12 = 0x3e8;
    r13 = 0;
    r8 = literal_42002400;  /* rom___divdi3 */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 12);
    r9 = r10;
    r10 = literal_42002478;  /* 0x00001f3f */
    r8 = r9 - r8;
    if (r10 >= r8) goto block_4203d034;
    r8 = literal_42002448;  /* 0x3fcb985c */
    r12 = *(volatile u32 *)r8;
    if ((s32)r12 >= 3) goto block_4203d034;
    r10 = literal_42002444;  /* 0x3fcb9860 */
    memory_barrier();
    r10 = *(volatile u32 *)r10;
    if (r10 == 0) goto block_4203d034;
    r10 = literal_4200202c;  /* 0x3fcbb868 */
    memory_barrier();
    r10 = *(volatile u8 *)r10;
    r10 = (r10 >> 0) & 0xffu;
    if (r10 != 0) goto block_4203d034;
    memory_barrier();
    r10 = *(volatile u8 *)r6;
    r10 = (r10 >> 0) & 0xffu;
    if (r10 != 0) goto block_4203d034;
    memory_barrier();
    r7 = *(volatile u8 *)r7;
    r7 = (r7 >> 0) & 0xffu;
    if (r7 != 0) goto block_4203d034;
    r12 = r12 + 1;
    *(volatile u32 *)r8 = r12;
    r8 = literal_42002444;  /* 0x3fcb9860 */
    r11 = literal_4200247c;  /* 0x00001f40 */
    r10 = literal_42002480;  /* 0x3c042fc4 */
    r13 = 3;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    fn_host_usb_log();
    fn_host_block_frame_interval_updates();
    r10 = r7 | r7;
    fn_usbh_deinitialize();
    r10 = 50;
    r8 = literal_420023b8;  /* vTaskDelay */
    invoke(r8);
    r12 = literal_42001ebc;  /* usb_host_event_callback */
    r11 = literal_42001ec0;  /* 0x60080000 */
    r10 = r7;
    fn_usbh_initialize();
    fn_app_420336f8_sub_420336f8();
block_4203d034: ;
    return;
}
