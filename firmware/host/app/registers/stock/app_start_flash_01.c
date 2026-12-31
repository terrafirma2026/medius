#include "registers.h"

/* 0x4200e510  host_send_image_status */
void fn_host_send_image_status(void)
{
    frame_allocate(48);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    r11 = sp + 5;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r10 = sp + 4;
    memory_barrier();
    *(volatile u32 *)(sp + 12) = r8;
    fn_sub_4201bc0c();
    r9 = *(volatile u8 *)(sp + 4);
    r8 = *(volatile u8 *)(sp + 5);
    r11 = 0x603;
    r10 = literal_42000b94;  /* 0x3fcc2f70 */
    *(volatile u16 *)(sp + 6) = r11;
    r11 = 2;
    *(volatile u8 *)(sp + 9) = r9;
    *(volatile u8 *)(sp + 8) = r11;
    *(volatile u8 *)(sp + 10) = r8;
    fn_update_session_is_staged();
    r13 = 6;
    r8 = r10;
    r12 = sp + r13;
    *(volatile u8 *)(r12 + 5) = r8;
    r11 = 0;
    r10 = 46;
    r8 = literal_42000b14;  /* link_send_wait100 */
    invoke(r8);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 12);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r7 = sp + 12;
    if (r9 == r8) goto block_4200e570;
    r8 = literal_420000ac;  /* __stack_chk_fail */
    invoke(r8);
block_4200e570: ;
    return;
}

/* 0x42029230  link_start_sync_task */
void fn_link_start_sync_task(void)
{
    frame_allocate(48);
    r10 = literal_420018a8;  /* 0x3fcd4e7c */
    r12 = 0x270;
    r11 = 0;
    r8 = literal_420004dc;  /* rom_memset */
    invoke(r8);
    r12 = 0;
    r11 = 16;
    r10 = 4;
    r8 = literal_42000154;  /* xQueueGenericCreate */
    invoke(r8);
    r8 = literal_42000268;  /* 0x7fffffff */
    r9 = r10;
    *(volatile u32 *)sp = r8;
    r8 = literal_420018d4;  /* 0x3fcd4e78 */
    r2 = (r2 >> 0) & 0xffu;
    r12 = literal_42001228;  /* 0x00000c00 */
    r11 = literal_4200190c;  /* 0x3c043918 */
    r10 = literal_42001910;  /* link_sync_task */
    r15 = 0;
    r14 = 10;
    r13 = r2;
    *(volatile u32 *)r8 = r9;
    r8 = literal_420001cc;  /* xTaskCreatePinnedToCore */
    invoke(r8);
    return;
}

/* 0x42029450  link_init */
void fn_link_init(void)
{
    frame_allocate(112);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    r6 = sp + 76;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    memory_barrier();
    *(volatile u32 *)r6 = r8;
    if (r2 != 0) goto block_42029475;
    r8 = literal_42001940;  /* 0x3fca6164 */
    r9 = 32;
    *(volatile u32 *)r8 = r9;
block_4202946c: ;
    r5 = 2;
    r4 = 1;
    goto block_4202947c;
block_42029475: ;
    if (r2 != 1) goto block_4202946c;
    r5 = r2;
    r4 = 2;
block_4202947c: ;
    r3 = literal_42001944;  /* 0x3fcd5b9c */
    r7 = r3 + 12;
block_42029481: ;
    r10 = 1;
    r8 = literal_42000144;  /* xQueueCreateMutex */
    invoke(r8);
    *(volatile u32 *)r3 = r10;
    r3 = r3 + 4;
    if (r7 != r3) goto block_42029481;
    r12 = 3;
    r11 = 0;
    r10 = 1;
    r8 = literal_42000154;  /* xQueueGenericCreate */
    invoke(r8);
    r8 = literal_42001948;  /* 0x3fcd5bb8 */
    r9 = r10;
    *(volatile u32 *)r8 = r9;
    r12 = 0;
    r11 = 0x20a;
    r10 = 8;
    r8 = literal_42000154;  /* xQueueGenericCreate */
    invoke(r8);
    r7 = literal_42001920;  /* 0x3fcd5940 */
    r8 = r10;
    r12 = 0;
    r11 = 0x20a;
    *(volatile u32 *)r7 = r8;
    r10 = 8;
    r8 = literal_42000154;  /* xQueueGenericCreate */
    invoke(r8);
    r8 = r10;
    r12 = 0;
    r11 = 0x20a;
    *(volatile u32 *)(r7 + 4) = r8;
    r10 = 8;
    r8 = literal_42000154;  /* xQueueGenericCreate */
    invoke(r8);
    r8 = r10;
    r11 = literal_4200194c;  /* link_receive_publish */
    r10 = literal_42001894;  /* 0x3fcd5980 */
    *(volatile u32 *)(r7 + 8) = r8;
    r12 = 0;
    fn_link_parser_init();
    r9 = sp + 48;
    r10 = 0;
    r8 = 7;
    loop_remaining = r8; do {
        *(volatile u32 *)r9 = r10;
        r9 = r9 + 4;
    } while (--loop_remaining != 0);
block_420294f2: ;
    r8 = literal_42001950;  /* 0x01312d00 */
    r10 = 1;
    *(volatile u32 *)(sp + 40) = r8;
    r8 = 3;
    *(volatile u32 *)(sp + 44) = r8;
    r11 = sp + 40;
    r8 = 4;
    *(volatile u32 *)(sp + 52) = r10;
    *(volatile u32 *)(sp + 68) = r8;
    fn_uart_param_config();
    if (r10 == 0) goto block_42029512;
block_4202950c: ;
    r8 = literal_42000280;  /* abort */
    invoke(r8);
block_42029512: ;
    r7 = -1;
    r13 = r7;
    *(volatile u32 *)sp = r7;
    r15 = r7;
    r14 = r7;
    r12 = r4;
    r11 = r5;
    r10 = 1;
    fn__uart_set_pin6();
    r13 = r10;
    if (r10 != 0) goto block_4202950c;
    r3 = literal_42000890;  /* 0x60010000 */
    r9 = -15;
    memory_barrier();
    r8 = *(volatile u32 *)(r3 + 96);
    r12 = literal_42000a8c;  /* 0x00002000 */
    r8 = r8 & r9;
    r9 = 6;
    r8 = r8 | r9;
    memory_barrier();
    *(volatile u32 *)(r3 + 96) = r8;
    memory_barrier();
    r8 = *(volatile u32 *)(r3 + 32);
    r9 = literal_42000c9c;  /* 0x00020000 */
    r11 = literal_42001960;  /* 0x3c043934 */
    r8 = r8 | r9;
    memory_barrier();
    *(volatile u32 *)(r3 + 32) = r8;
    memory_barrier();
    r8 = *(volatile u32 *)(r3 + 32);
    r9 = literal_42001890;  /* 0xfffdffff */
    r15 = literal_4200195c;  /* 0x3fcd5be4 */
    r8 = r8 & r9;
    memory_barrier();
    *(volatile u32 *)(r3 + 32) = r8;
    memory_barrier();
    r8 = *(volatile u32 *)(r3 + 36);
    r9 = -1024;
    r8 = r8 & r9;
    r9 = 32;
    r8 = r8 | r9;
    memory_barrier();
    *(volatile u32 *)(r3 + 36) = r8;
    memory_barrier();
    r8 = *(volatile u32 *)(r3 + 96);
    r9 = literal_42001954;  /* 0xf801ffff */
    r10 = literal_42001964;  /* link_receive_task */
    r8 = r8 & r9;
    r9 = literal_42001958;  /* 0x00280000 */
    r14 = 12;
    r8 = r8 | r9;
    memory_barrier();
    *(volatile u32 *)(r3 + 96) = r8;
    memory_barrier();
    r8 = *(volatile u32 *)(r3 + 36);
    r9 = literal_42000894;  /* 0x00800000 */
    r8 = r8 | r9;
    memory_barrier();
    *(volatile u32 *)(r3 + 36) = r8;
    memory_barrier();
    r8 = *(volatile u32 *)(r3 + 36);
    r9 = literal_42001340;  /* 0xfff003ff */
    *(volatile u32 *)sp = r13;
    r8 = r8 & r9;
    r9 = literal_42000384;  /* 0x00004000 */
    *(volatile u32 *)(sp + 28) = r13;
    r8 = r8 | r9;
    memory_barrier();
    *(volatile u32 *)(r3 + 36) = r8;
    r8 = literal_420001cc;  /* xTaskCreatePinnedToCore */
    invoke(r8);
    r8 = literal_42000870;  /* 0x3c052030 */
    r13 = *(volatile u32 *)(sp + 28);
    r10 = *(volatile u32 *)(r8 + 52);
    memory_barrier();
    r8 = *(volatile u32 *)(r3 + 12);
    r11 = 0x404;
    memory_barrier();
    *(volatile u32 *)(r3 + 12) = r13;
    r8 = 0x408;
    r14 = literal_42001968;  /* 0x3fcd5bcc */
    r12 = literal_4200196c;  /* link_uart_interrupt_handler */
    if (r2 != 0) r11 = r8;
    memory_barrier();
    *(volatile u32 *)(r3 + 16) = r7;
    fn_esp_intr_alloc();
    if (r10 != 0) goto block_4202950c;
    r13 = system_prid;
    r13 = (r13 >> 13) & 0x1u;
    if (r13 != 0) goto block_4202962c;
    r12 = literal_42001974;  /* link_receive_deferred_isr */
    r14 = literal_42001970;  /* 0x3fcd5bd4 */
    r11 = 0x402;
    r10 = -4;
    fn_esp_intr_alloc();
    if (r10 != 0) goto block_4202962c;
    r8 = literal_42001970;  /* 0x3fcd5bd4 */
    r10 = *(volatile u32 *)r8;
    fn_esp_intr_get_intno();
    r8 = 1;
    set_left_shift(r10);
    r10 = r8 << shift_amount;
    r8 = literal_42001978;  /* 0x3fcafc58 */
    r7 = literal_42001898;  /* 0x3fcb2b04 */
    *(volatile u32 *)r8 = r10;
    goto block_42029649;
block_4202962c: ;
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r7 = literal_42001898;  /* 0x3fcb2b04 */
    r12 = literal_4200197c;  /* 0x3c04393c */
    r13 = r10;
    r14 = r7 | r7;
    r11 = r7 | r7;
    r10 = 2;
    r8 = literal_42000178;  /* esp_log */
    invoke(r8);
block_42029649: ;
    r10 = literal_42001980;  /* 0x3fca6168 */
    r11 = -1;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    memory_barrier();
    r8 = *(volatile u32 *)(r3 + 12);
    r9 = 0x11d;
    r10 = literal_42001980;  /* 0x3fca6168 */
    r8 = r8 | r9;
    memory_barrier();
    *(volatile u32 *)(r3 + 12) = r8;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    r3 = literal_42000268;  /* 0x7fffffff */
    r15 = literal_42001984;  /* 0x3fcd593c */
    r12 = literal_42001228;  /* 0x00000c00 */
    r11 = literal_42001988;  /* 0x3c043984 */
    r10 = literal_4200198c;  /* link_transmit_task */
    *(volatile u32 *)sp = r3;
    r14 = 13;
    r13 = 0;
    r8 = literal_420001cc;  /* xTaskCreatePinnedToCore */
    invoke(r8);
    if (r2 != 1) goto block_420296b4;
    r15 = 0;
    r12 = literal_42001228;  /* 0x00000c00 */
    r11 = literal_42001990;  /* 0x3c04398c */
    r10 = literal_42001994;  /* link_retry_baud */
    r13 = r15;
    *(volatile u32 *)sp = r3;
    r14 = 2;
    r8 = literal_420001cc;  /* xTaskCreatePinnedToCore */
    invoke(r8);
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r15 = literal_42001938;  /* 0x3c043924 */
    r3 = 3;
    r13 = r10;
    goto block_420296c1;
block_420296b4: ;
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r15 = literal_4200193c;  /* 0x3c04392c */
    r3 = 3;
    r13 = r10;
block_420296c1: ;
    r8 = literal_42001950;  /* 0x01312d00 */
    r12 = literal_42001998;  /* 0x3c043998 */
    *(volatile u32 *)(sp + 12) = r8;
    r8 = 1;
    *(volatile u32 *)sp = r8;
    *(volatile u32 *)(sp + 8) = r4;
    *(volatile u32 *)(sp + 4) = r5;
    r14 = r7;
    r11 = r7;
    r10 = r3;
    r8 = literal_42000178;  /* esp_log */
    invoke(r8);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)r6;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_420296f4;
    r8 = literal_420000ac;  /* __stack_chk_fail */
    invoke(r8);
block_420296f4: ;
    return;
}

/* 0x4202dca4  host_control_pipe_initialize */
void fn_host_control_pipe_initialize(void)
{
    frame_allocate(80);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    r7 = sp + 44;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = literal_42001c8c;  /* 0x3fcc2ad0 */
    memory_barrier();
    *(volatile u32 *)r7 = r9;
    r10 = -1;
    r11 = 168;
    r9 = 7;
    loop_remaining = r9; do {
        *(volatile u32 *)(r8 + 68) = r10;
        *(volatile u32 *)(r8 + 56) = r10;
        *(volatile u8 *)(r8 + 66) = r10;
        r8 = r8 + r11;
    } while (--loop_remaining != 0);
block_4202dcce: ;
    r12 = 0;
    r11 = 92;
    r10 = 24;
    r8 = literal_42000154;  /* xQueueGenericCreate */
    invoke(r8);
    r8 = literal_42001ce0;  /* 0x3fcc0aa8 */
    r9 = r10;
    *(volatile u32 *)r8 = r9;
    r12 = 3;
    r11 = 0;
    r10 = 1;
    r8 = literal_42000154;  /* xQueueGenericCreate */
    invoke(r8);
    r8 = literal_42001ce4;  /* 0x3fcc0aa0 */
    r9 = r10;
    *(volatile u32 *)r8 = r9;
    r12 = 3;
    r11 = 0;
    r10 = 1;
    r8 = literal_42000154;  /* xQueueGenericCreate */
    invoke(r8);
    r6 = 0;
    r8 = literal_42001ce8;  /* 0x3fcc0a9c */
    r9 = r10;
    r11 = literal_42001cec;  /* 0x3c0433c8 */
    *(volatile u32 *)sp = r6;
    r15 = literal_42001c9c;  /* 0x3fcc0aa4 */
    r12 = literal_42000b30;  /* 0x00001000 */
    r10 = literal_42001cf0;  /* sub_4038c270 */
    *(volatile u32 *)r8 = r9;
    r14 = 13;
    r13 = r6;
    r8 = literal_420001cc;  /* xTaskCreatePinnedToCore */
    invoke(r8);
    r8 = literal_42001cf4;  /* app_4202d180_notify_worker */
    r11 = literal_42001cdc;  /* 0x3fcc2f68 */
    *(volatile u32 *)(sp + 24) = r8;
    r8 = literal_42001cf8;  /* 0x3c0433d4 */
    r10 = sp + 24;
    *(volatile u32 *)(sp + 28) = r6;
    *(volatile u32 *)(sp + 32) = r6;
    *(volatile u32 *)(sp + 40) = r6;
    *(volatile u32 *)(sp + 36) = r8;
    fn_esp_timer_create();
    if (r10 == 0) goto block_4202dd41;
    r8 = literal_42001cdc;  /* 0x3fcc2f68 */
    *(volatile u32 *)r8 = r6;
block_4202dd41: ;
    r14 = literal_42001cfc;  /* sub_40379de8 */
    r12 = literal_42001d00;  /* 0x3c046b1c */
    r10 = literal_42001d04;  /* 0x3c046b28 */
    r13 = 9;
    r11 = 3;
    fn_link_configure_soft_receive();
    r8 = literal_42000080;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4202dd6a;
    r8 = literal_420000ac;  /* __stack_chk_fail */
    invoke(r8);
block_4202dd6a: ;
    return;
}

/* 0x4202fce4  vendor_start_workers */
void fn_vendor_start_workers(void)
{
    frame_allocate(80);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    r6 = sp + 44;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r12 = 0;
    r11 = 80;
    memory_barrier();
    *(volatile u32 *)r6 = r8;
    r10 = 32;
    r8 = literal_42000154;  /* xQueueGenericCreate */
    invoke(r8);
    r8 = literal_42001d60;  /* 0x3fcbcf70 */
    r9 = r10;
    *(volatile u32 *)r8 = r9;
    r12 = 0;
    r11 = 80;
    r10 = 16;
    r8 = literal_42000154;  /* xQueueGenericCreate */
    invoke(r8);
    r8 = literal_42001d64;  /* 0x3fcbcabc */
    r9 = r10;
    *(volatile u32 *)r8 = r9;
    r12 = 3;
    r11 = 0;
    r10 = 1;
    r8 = literal_42000154;  /* xQueueGenericCreate */
    invoke(r8);
    r8 = literal_42001d90;  /* 0x3fcbcab8 */
    r9 = r10;
    r12 = 3;
    r11 = 0;
    *(volatile u32 *)r8 = r9;
    r10 = 1;
    r8 = literal_42000154;  /* xQueueGenericCreate */
    invoke(r8);
    r8 = literal_42001dec;  /* 0x3fcbcab4 */
    r9 = r10;
    *(volatile u32 *)r8 = r9;
    r10 = 1;
    r8 = literal_42000144;  /* xQueueCreateMutex */
    invoke(r8);
    r7 = 0;
    r8 = literal_42001d80;  /* 0x3fcbcab0 */
    r9 = r10;
    r12 = literal_42001228;  /* 0x00000c00 */
    r11 = literal_42001df0;  /* 0x3c0431f0 */
    *(volatile u32 *)sp = r7;
    r10 = literal_42001df4;  /* vendor_forward_task */
    *(volatile u32 *)r8 = r9;
    r15 = r7;
    r14 = 6;
    r13 = r7;
    r8 = literal_420001cc;  /* xTaskCreatePinnedToCore */
    invoke(r8);
    r12 = literal_42001228;  /* 0x00000c00 */
    r11 = literal_42001df8;  /* 0x3c0431f8 */
    r10 = literal_42001dfc;  /* vendor_interrupt_task */
    r15 = r7;
    r14 = 14;
    r13 = r7;
    *(volatile u32 *)sp = r7;
    r8 = literal_420001cc;  /* xTaskCreatePinnedToCore */
    invoke(r8);
    r15 = literal_42001e00;  /* 0x3fcbc1b8 */
    r12 = literal_42001228;  /* 0x00000c00 */
    r11 = literal_42001e04;  /* 0x3c043200 */
    r10 = literal_42001e08;  /* sub_4038ce34 */
    r14 = 16;
    r13 = r7;
    *(volatile u32 *)sp = r7;
    r8 = literal_420001cc;  /* xTaskCreatePinnedToCore */
    invoke(r8);
    r11 = literal_42001e0c;  /* credit_receive */
    r10 = 64;
    r13 = r7;
    r12 = r7;
    fn_link_configure_receive();
    r8 = literal_42001e10;  /* host_resume_stream_polling */
    r11 = literal_42001e18;  /* 0x3fcbc1b4 */
    *(volatile u32 *)(sp + 24) = r8;
    r8 = literal_42001e14;  /* 0x3c043208 */
    r10 = sp + 24;
    *(volatile u32 *)(sp + 28) = r7;
    *(volatile u32 *)(sp + 32) = r7;
    *(volatile u32 *)(sp + 40) = r7;
    *(volatile u32 *)(sp + 36) = r8;
    fn_esp_timer_create();
    if (r10 != 0) goto block_4202fdd4;
    r8 = literal_42001e18;  /* 0x3fcbc1b4 */
    r12 = literal_42001d70;  /* 0x00004e20 */
    r10 = *(volatile u32 *)r8;
    r13 = r7;
    r8 = literal_420010e4;  /* esp_timer_start_periodic */
    invoke(r8);
block_4202fdd4: ;
    r8 = literal_42000080;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)r6;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4202fdea;
    r8 = literal_420000ac;  /* __stack_chk_fail */
    invoke(r8);
block_4202fdea: ;
    return;
}

/* 0x42032300  host_heartbeat_task */
void fn_host_heartbeat_task(void)
{
    frame_allocate(64);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    r7 = sp + 12;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = 0;
    memory_barrier();
    *(volatile u32 *)(sp + 28) = r9;
    *(volatile u32 *)r7 = r8;
block_42032318: ;
    r10 = 100;
    r8 = literal_42000b1c;  /* vTaskDelay */
    invoke(r8);
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    r8 = r10 | r10;
    r12 = 4;
    r11 = r7;
    r10 = sp + 20;
    *(volatile u32 *)(sp + 16) = r8;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
    r12 = 4;
    r11 = sp + 16;
    r10 = sp + 24;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
    r13 = 8;
    r12 = sp + 20;
    r11 = 0;
    r10 = 1;
    r8 = literal_42000b90;  /* link_send_now */
    invoke(r8);
    r8 = *(volatile u32 *)r7;
    r8 = r8 + 1;
    *(volatile u32 *)r7 = r8;
    fn_sub_42034320();
    fn_sub_4202f674();
    r8 = r10;
    r10 = 1;
    if (r8 == 0) goto block_42032318;
    fn_host_set_sof_interrupt();
    goto block_42032318;
}

/* 0x42032370  app_main */
void fn_app_main(void)
{
    frame_allocate(0x100);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    r10 = literal_420003c4;  /* 0x00009c40 */
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = 0;
    r8 = sp + r8;
    memory_barrier();
    *(volatile u32 *)(r8 + 220) = r9;
    fn_ota_probation();
    fn_sub_4200e574();
    r10 = 1;
    fn_link_init();
    fn_host_log_initialize();
    r10 = 0;
    fn_link_start_sync_task();
    r10 = 20;
    fn_link_set_sync_period();
    r10 = literal_42001eb4;  /* host_link_message */
    r11 = 0;
    fn_link_set_frame_handler();
    fn_host_workers_initialize();
    fn_vendor_start_workers();
    fn_out_init();
    r11 = 1;
    r10 = 9;
    fn_sub_4201bfd8();
    r7 = sp + 44;
    r11 = 176;
    r10 = r7;
    fn_format_saved_fault();
    if (r10 == 0) goto block_420323cd;
    r10 = literal_42001eb8;  /* 0x3c0425a0 */
    r11 = r7;
    fn_host_usb_log();
block_420323cd: ;
    r12 = literal_42001ebc;  /* usb_host_event_callback */
    r11 = literal_42001ec0;  /* 0x60080000 */
    r10 = 0;
    fn_usbh_initialize();
    r6 = r10;
    fn_get_firmware_label();
    r7 = r10;
    fn_esp_reset_reason();
    r13 = r10;
    r10 = literal_42001ec4;  /* 0x3c0425a4 */
    r12 = r6;
    r11 = r7;
    fn_host_usb_log();
    fn_app_420336f8_sub_420336f8();
    fn_host_motion_initialize();
    r5 = 0;
    r12 = literal_42001ec8;  /* 0x00000a00 */
    r11 = literal_42001ecc;  /* 0x3c0425d4 */
    r10 = literal_42001ed0;  /* host_heartbeat_task */
    *(volatile u32 *)sp = r5;
    r15 = r5;
    r14 = 5;
    r13 = r5;
    r8 = literal_420001cc;  /* xTaskCreatePinnedToCore */
    invoke(r8);
    r2 = literal_4200052c;  /* 0xcccccccd */
    r3 = literal_4200175c;  /* 0x33333333 */
    r7 = r5;
    r6 = sp - 32;
block_42032418: ;
    r10 = 0x3e8;
    r8 = literal_42000b1c;  /* vTaskDelay */
    invoke(r8);
    r8 = 0;
    *(volatile u8 *)(r6 + 62) = r8;
    r15 = sp + 31;
    r14 = sp + 30;
    r13 = sp + 34;
    r12 = sp + 32;
    r11 = sp + 40;
    r10 = sp + 36;
    fn_link_read_sync_status();
    r8 = *(volatile u8 *)(r6 + 62);
    if (r8 == 0) goto block_42032449;
    fn_ota_confirm_image();
    if (r10 == 0) goto block_42032449;
    fn_host_send_image_status();
block_42032449: ;
    fn_host_recover_capture_enumeration();
    fn_host_update_poll_timeout();
    r8 = literal_42000b8c;  /* host_get_forwarding_inhibit */
    invoke(r8);
    if (r10 != 0) goto block_42032460;
    fn_host_forwarding_indicator();
    r10 = r10 + r10;
    fn_led_set_status();
block_42032460: ;
    r8 = literal_42001ed8;  /* get_4038e9f0 */
    invoke(r8);
    r7 = r7 + 1;
    r8 = r7 * r2;
    r4 = r10;
    r8 = r3 < r8;
    r8 = r8 - 1;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_42032418;
    r12 = r10;
    r11 = r10 - r5;
    r10 = literal_42001ed4;  /* 0x3c0425dc */
    if (r5 != r4) goto block_42032489;
    goto block_42032418;
block_42032489: ;
    fn_host_usb_log();
    r5 = r4;
    goto block_42032418;
}

/* 0x42032540  host_motion_initialize */
void fn_host_motion_initialize(void)
{
    frame_allocate(64);
    r9 = literal_42000080;  /* 0x3fcb3174 */
    r8 = literal_42001ee8;  /* 0x3fcc3538 */
    memory_barrier();
    r10 = *(volatile u32 *)r9;
    r9 = *(volatile u32 *)r8;
    memory_barrier();
    *(volatile u32 *)(sp + 28) = r10;
    r7 = sp + 28;
    if (r9 != 0) goto block_42032569;
    r10 = 1;
    r8 = literal_42000144;  /* xQueueCreateMutex */
    invoke(r8);
    r8 = literal_42001ee8;  /* 0x3fcc3538 */
    *(volatile u32 *)r8 = r10;
block_42032569: ;
    r11 = literal_42001eec;  /* 0x3fcc3444 */
    r10 = literal_42001ef0;  /* 0x00640064 */
    r8 = r11;
    r9 = 4;
    loop_remaining = r9; do {
        *(volatile u32 *)r8 = r10;
        *(volatile u32 *)(r8 + 4) = r10;
        r8 = r8 + 8;
    } while (--loop_remaining != 0);
block_4203257e: ;
    r8 = 0;
    r10 = literal_42001ef4;  /* motion_complete_output */
    *(volatile u32 *)(r11 + 32) = r8;
    *(volatile u32 *)(r11 + 36) = r8;
    *(volatile u32 *)(r11 + 40) = r8;
    *(volatile u32 *)(r11 + 44) = r8;
    *(volatile u32 *)(r11 + 48) = r8;
    *(volatile u32 *)(r11 + 52) = r8;
    *(volatile u32 *)(r11 + 56) = r8;
    *(volatile u32 *)(r11 + 60) = r8;
    *(volatile u32 *)(r11 + 68) = r8;
    *(volatile u32 *)(r11 + 64) = r8;
    fn_motion_start_renderer();
    if (r10 != 0) goto block_420325b7;
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_42001ef8;  /* 0x3c0434a4 */
    r12 = literal_42001efc;  /* 0x3c0434ac */
    r13 = r10;
    r14 = r11;
    r10 = 2;
    r8 = literal_42000178;  /* esp_log */
    invoke(r8);
block_420325b7: ;
    r8 = literal_42001f00;  /* sub_4038f818 */
    r11 = literal_42001f08;  /* 0x3fcc31c8 */
    *(volatile u32 *)(sp + 8) = r8;
    r8 = literal_42001f04;  /* 0x3c0434d8 */
    r9 = 0;
    r10 = sp + 8;
    *(volatile u32 *)(sp + 12) = r9;
    *(volatile u32 *)(sp + 16) = r9;
    *(volatile u32 *)(sp + 24) = r9;
    *(volatile u32 *)(sp + 20) = r8;
    fn_esp_timer_create();
    r13 = r10;
    if (r10 == 0) goto block_420325f0;
block_420325d5: ;
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_42001ef8;  /* 0x3c0434a4 */
    r12 = literal_42001f0c;  /* 0x3c0434e0 */
    r13 = r10;
    r14 = r11;
    r10 = 1;
    r8 = literal_42000178;  /* esp_log */
    invoke(r8);
    goto block_42032601;
block_420325f0: ;
    r8 = literal_42001f08;  /* 0x3fcc31c8 */
    r12 = 0x3e8;
    r10 = *(volatile u32 *)r8;
    r8 = literal_42000dd4;  /* esp_timer_start_once */
    invoke(r8);
    if (r10 != 0) goto block_420325d5;
block_42032601: ;
    r10 = 1;
    r8 = literal_42001ee4;  /* sub_40391398 */
    invoke(r8);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_42032620;
    r8 = literal_420000ac;  /* __stack_chk_fail */
    invoke(r8);
block_42032620: ;
    return;
}

/* 0x4203d4cc  host_workers_initialize */
void fn_host_workers_initialize(void)
{
    frame_allocate(80);
    r8 = literal_420021cc;  /* 0x3fcb3174 */
    r11 = literal_420024a4;  /* 0x3fcbb890 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r10 = 1;
    memory_barrier();
    *(volatile u32 *)(sp + 44) = r8;
    r8 = literal_420024d8;  /* xQueueCreateMutexStatic */
    invoke(r8);
    memory_barrier();
    r8 = literal_420021a8;  /* 0x3fcbb8e4 */
    r12 = 0;
    memory_barrier();
    *(volatile u32 *)r8 = r10;
    r11 = 80;
    r10 = 64;
    r8 = literal_420024dc;  /* xQueueGenericCreate */
    invoke(r8);
    r8 = literal_42002390;  /* 0x3fcbb8f0 */
    r9 = r10;
    *(volatile u32 *)r8 = r9;
    r12 = 3;
    r11 = 0;
    r10 = 1;
    r8 = literal_420024dc;  /* xQueueGenericCreate */
    invoke(r8);
    r7 = 0;
    r8 = literal_4200238c;  /* 0x3fcbb8ec */
    r9 = r10;
    r12 = literal_420024a8;  /* 0x00000c00 */
    r11 = literal_420024ac;  /* 0x3c042ff8 */
    *(volatile u32 *)sp = r7;
    r10 = literal_420024b0;  /* hid_forward_task */
    *(volatile u32 *)r8 = r9;
    r15 = r7;
    r14 = 15;
    r13 = r7;
    r8 = literal_420024e0;  /* xTaskCreatePinnedToCore */
    invoke(r8);
    r12 = r7;
    r11 = 16;
    r10 = 6;
    r8 = literal_420024dc;  /* xQueueGenericCreate */
    invoke(r8);
    r8 = literal_420023cc;  /* 0x3fcb4b40 */
    r6 = sp + 44;
    *(volatile u32 *)r8 = r10;
    fn_host_control_pipe_initialize();
    r15 = literal_42002024;  /* 0x3fcb49a4 */
    r12 = literal_420024b4;  /* 0x00001000 */
    r11 = literal_420024b8;  /* 0x3c043000 */
    r10 = literal_420024bc;  /* host_recover_after_capture_timeout */
    r14 = 7;
    r13 = r7;
    *(volatile u32 *)sp = r7;
    r8 = literal_420024e0;  /* xTaskCreatePinnedToCore */
    invoke(r8);
    r12 = 3;
    r11 = r7;
    r10 = 1;
    r8 = literal_420024dc;  /* xQueueGenericCreate */
    invoke(r8);
    r8 = literal_42002050;  /* 0x3fcbb880 */
    r9 = r10;
    r12 = literal_420024c0;  /* 0x00002000 */
    r11 = literal_420024c4;  /* 0x3c043008 */
    *(volatile u32 *)sp = r7;
    r10 = literal_420024c8;  /* host_walk_configurations */
    *(volatile u32 *)r8 = r9;
    r15 = r7;
    r14 = 6;
    r13 = r7;
    r8 = literal_420024e0;  /* xTaskCreatePinnedToCore */
    invoke(r8);
    r8 = literal_420024cc;  /* host_bind_configuration_reports */
    r11 = literal_420022b4;  /* 0x3fcb9378 */
    *(volatile u32 *)(sp + 24) = r8;
    r8 = literal_420024d0;  /* 0x3c043014 */
    r10 = sp + 24;
    *(volatile u32 *)(sp + 36) = r8;
    *(volatile u32 *)(sp + 28) = r7;
    *(volatile u32 *)(sp + 32) = r7;
    *(volatile u32 *)(sp + 40) = r7;
    fn_esp_timer_create();
    r10 = literal_420024d4;  /* host_admit_link_frame */
    r11 = r7;
    fn_link_set_tx_filter();
    r8 = literal_420021cc;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 44);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4203d5c2;
    r8 = literal_4200228c;  /* __stack_chk_fail */
    invoke(r8);
block_4203d5c2: ;
    return;
}

/* 0x4203ef1c  motion_start_renderer */
void fn_motion_start_renderer(void)
{
    frame_allocate(48);
    r11 = literal_420025e4;  /* 0x3c046f68 */
    r12 = literal_420025e0;  /* 0x3c051d2c */
    r8 = literal_42002598;  /* 0x3fcc42d0 */
    r10 = literal_42002544;  /* 0x3fcc8d10 */
    *(volatile u32 *)r8 = r2;
    r12 = r12 - r11;
    fn_sub_420199e4();
    r2 = r10 | r10;
    if (r10 == 0) goto block_4203ef40;
block_4203ef3a: ;
    r2 = 0;
    goto block_4203efb2;
block_4203ef40: ;
    r10 = literal_420025e8;  /* 0x3fcc8d18 */
    fn_sub_4201af50();
    r11 = literal_42002544;  /* 0x3fcc8d10 */
    r10 = literal_42002548;  /* 0x3fcc7ad0 */
    fn_sub_42019b3c();
    r9 = literal_4200250c;  /* 0x3fcc43fc */
    r8 = literal_4200254c;  /* 0x3fcc43d8 */
    *(volatile u16 *)r9 = r2;
    *(volatile u8 *)(r9 + 2) = r2;
    r9 = literal_42002550;  /* sub_4037b6b0 */
    r10 = literal_42002554;  /* 0x3fcc42d8 */
    *(volatile u32 *)r8 = r9;
    *(volatile u32 *)(r8 + 4) = r2;
    *(volatile u32 *)(r8 + 8) = r2;
    *(volatile u32 *)(r8 + 12) = r2;
    *(volatile u32 *)(r8 + 16) = r2;
    *(volatile u8 *)(r8 + 20) = r2;
    *(volatile u16 *)(r8 + 22) = r2;
    *(volatile u32 *)(r8 + 24) = r2;
    *(volatile u16 *)(r8 + 28) = r2;
    *(volatile u32 *)(r8 + 32) = r2;
    fn_motion_filter_reset();
    r11 = r2;
    r10 = 4;
    r8 = literal_420025f4;  /* xQueueCreateCountingSemaphore */
    invoke(r8);
    r8 = literal_42002574;  /* 0x3fcc42b8 */
    *(volatile u32 *)r8 = r10;
    if (r10 == 0) goto block_4203ef3a;
    r8 = 1;
    r15 = literal_420025d0;  /* 0x3fcc42bc */
    r12 = literal_420024c0;  /* 0x00002000 */
    r11 = literal_420025ec;  /* 0x3c0438b0 */
    r10 = literal_420025f0;  /* sub_4203da5c */
    r13 = r2;
    *(volatile u32 *)sp = r8;
    r14 = 6;
    r8 = literal_420024e0;  /* xTaskCreatePinnedToCore */
    invoke(r8);
    r2 = r10 - 1;
    r2 = count_leading_zeroes(r2);
    r2 = r2 >> 5;
block_4203efb2: ;
    return;
}
