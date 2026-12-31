#include "registers.h"

/* 0x4200dd44  usb_start_auxiliary_timer */
void fn_usb_start_auxiliary_timer(void)
{
    frame_allocate(64);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r9 = literal_42000a80;  /* 0x3fcd1bd0 */
    memory_barrier();
    r10 = *(volatile u32 *)r8;
    r9 = *(volatile u32 *)r9;
    memory_barrier();
    *(volatile u32 *)(sp + 28) = r10;
    r8 = sp + 28;
    if (r9 == 0) goto block_4200dd70;
block_4200dd5e: ;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_4200dddb;
    return;
block_4200dd70: ;
    r13 = 4;
    r12 = 1;
    *(volatile u32 *)(sp + 8) = r13;
    r13 = literal_42000780;  /* 0x000f4240 */
    *(volatile u32 *)(sp + 12) = r12;
    *(volatile u32 *)(sp + 20) = r12;
    r12 = literal_42000a84;  /* sub_40380f5c */
    r10 = sp + 8;
    r11 = sp + 4;
    *(volatile u32 *)(r10 + 16) = r9;
    *(volatile u32 *)(r10 + 8) = r13;
    *(volatile u32 *)sp = r12;
    *(volatile u32 *)(sp + 4) = r9;
    fn_gptimer_new_timer();
    r12 = r10;
    if (r10 != 0) goto block_4200dd9e;
    r10 = *(volatile u32 *)(sp + 4);
    r11 = sp;
    fn_gptimer_register_event_callbacks();
    if (r10 == 0) goto block_4200ddbc;
block_4200dd9e: ;
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_42000a88;  /* 0x3c056db4 */
    r12 = literal_42000a8c;  /* 0x3c056dbc */
    r13 = r10;
    r14 = r11;
    r10 = 1;
    r8 = literal_4200019c;  /* esp_log */
    invoke(r8);
    r8 = sp + 28;
    goto block_4200dd5e;
block_4200ddbc: ;
    r10 = *(volatile u32 *)(sp + 4);
    fn_gptimer_enable();
    if (r10 != 0) goto block_4200dd9e;
    r10 = *(volatile u32 *)(sp + 4);
    fn_gptimer_start();
    r8 = sp + 28;
    if (r10 != 0) goto block_4200dd9e;
    r9 = *(volatile u32 *)(sp + 4);
    r10 = literal_42000a80;  /* 0x3fcd1bd0 */
    *(volatile u32 *)r10 = r9;
    goto block_4200dd5e;
block_4200dddb: ;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
    trap_invalid();
}

/* 0x4200de94  usb_osal_thread_create_with_reserved_ep0 */
void fn_usb_osal_thread_create_with_reserved_ep0(void)
{
    frame_allocate(48);
    r11 = literal_42000aa0;  /* 0x3c0530e1 */
    r10 = r2;
    r7 = r3;
    r3 = r6;
    r8 = literal_42000478;  /* rom_strcmp */
    invoke(r8);
    if (r10 != 0) goto block_4200dec6;
    r8 = literal_42000a98;  /* 0x3fcd35e8 */
    r15 = *(volatile u32 *)r8;
    r8 = 3;
    r8 = r8 << 11;
    r9 = r8 < r7;
    if (r9 != 0) goto block_4200dec6;
    r6 = 1;
    if (r15 != 0) r6 = r9;
    if (r6 != 0) goto block_4200dec6;
    r9 = literal_42000aa4;  /* 0x3fcb8540 */
    r9 = *(volatile u8 *)r9;
    if (r9 != 0) goto block_4200deda;
block_4200dec6: ;
    r10 = r2 | r2;
    r14 = r3 | r3;
    r13 = r5 | r5;
    r12 = r4;
    r11 = r7;
    fn_usb_osal_thread_create();
    r2 = r10;
block_4200ded8: ;
    return;
block_4200deda: ;
    r9 = literal_42000a9c;  /* 0x3fcd35ec */
    *(volatile u32 *)(sp + 4) = r6;
    r9 = *(volatile u32 *)r9;
    r14 = r4 - 24;
    r12 = r8 | r8;
    r11 = r2;
    *(volatile u32 *)sp = r9;
    r14 = -r14;
    r13 = r3;
    r10 = r5;
    fn_xTaskCreateStaticPinnedToCore();
    r8 = literal_42000aa8;  /* 0x3fcd35e4 */
    r2 = r10;
    *(volatile u32 *)r8 = r10;
    r8 = literal_42000aa4;  /* 0x3fcb8540 */
    *(volatile u8 *)r8 = r6;
    goto block_4200ded8;
}

/* 0x42013bc4  control_uart_init */
void fn_control_uart_init(void)
{
    frame_allocate(112);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r5 = sp + 76;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r10 = 1;
    memory_barrier();
    *(volatile u32 *)r5 = r8;
    fn_xQueueCreateMutex();
    r8 = literal_42000ca0;  /* 0x3fcd43d4 */
    r9 = r10;
    r12 = 0;
    r13 = literal_42000ca4;  /* 0x3fcd43e4 */
    r11 = r12;
    *(volatile u32 *)r8 = r9;
    r14 = 3;
    r10 = 1;
    fn_xQueueGenericCreateStatic();
    r8 = literal_42000ca8;  /* 0x3fcd4438 */
    r9 = r10;
    r11 = literal_42000cac;  /* control_receive_publish */
    r10 = literal_42000cb0;  /* 0x3fcd41b8 */
    *(volatile u32 *)r8 = r9;
    r12 = 0;
    fn_link_parser_init();
    r9 = sp + 48;
    r10 = 0;
    r8 = 7;
    loop_remaining = r8; do {
        *(volatile u32 *)r9 = r10;
        r9 = r9 + 4;
    } while (--loop_remaining != 0);
block_42013c12: ;
    r8 = literal_42000cb4;  /* 0x005b8d80 */
    r11 = sp + 40;
    *(volatile u32 *)(sp + 40) = r8;
    r8 = 3;
    *(volatile u32 *)(sp + 44) = r8;
    r8 = 1;
    *(volatile u32 *)(sp + 52) = r8;
    r10 = 0;
    r8 = 4;
    *(volatile u32 *)(sp + 68) = r8;
    fn_uart_param_config();
    if (r10 != 0) goto block_42013d10;
    r6 = -1;
    r13 = r6;
    *(volatile u32 *)sp = r6;
    r15 = r6;
    r14 = r6;
    r12 = 44;
    r11 = 43;
    fn__uart_set_pin6();
    r13 = r10;
    if (r10 != 0) goto block_42013d10;
    r7 = literal_42000c84;  /* 0x60000000 */
    r9 = -1024;
    memory_barrier();
    r8 = *(volatile u32 *)(r7 + 36);
    r12 = literal_42000498;  /* 0x00001800 */
    r8 = r8 & r9;
    r9 = 32;
    r8 = r8 | r9;
    *(volatile u32 *)sp = r13;
    *(volatile u32 *)(sp + 28) = r13;
    r11 = literal_42000cb8;  /* 0x3c056ea0 */
    r10 = literal_42000cbc;  /* control_receive_task */
    r15 = r13;
    r14 = 12;
    memory_barrier();
    *(volatile u32 *)(r7 + 36) = r8;
    fn_xTaskCreatePinnedToCore();
    memory_barrier();
    r8 = *(volatile u32 *)(r7 + 36);
    r9 = literal_42000cc0;  /* 0xfff003ff */
    r12 = sp + 36;
    r8 = r8 & r9;
    r9 = literal_42000cc4;  /* 0x00004000 */
    r11 = literal_42000cd0;  /* control_uart_register_isr */
    r8 = r8 | r9;
    memory_barrier();
    *(volatile u32 *)(r7 + 36) = r8;
    memory_barrier();
    r8 = *(volatile u32 *)(r7 + 96);
    r9 = literal_42000cc8;  /* 0xf801ffff */
    r10 = 1;
    r8 = r8 & r9;
    r9 = literal_42000ccc;  /* 0x00280000 */
    r8 = r8 | r9;
    memory_barrier();
    *(volatile u32 *)(r7 + 96) = r8;
    memory_barrier();
    r8 = *(volatile u32 *)(r7 + 36);
    r9 = literal_420009d8;  /* 0x00800000 */
    r8 = r8 | r9;
    memory_barrier();
    *(volatile u32 *)(r7 + 36) = r8;
    r13 = *(volatile u32 *)(sp + 28);
    memory_barrier();
    r8 = *(volatile u32 *)(r7 + 12);
    memory_barrier();
    *(volatile u32 *)(r7 + 12) = r13;
    memory_barrier();
    *(volatile u32 *)(r7 + 16) = r6;
    *(volatile u32 *)r12 = r6;
    fn_esp_ipc_call_blocking();
    r8 = *(volatile u32 *)(sp + 36);
    r10 = r10 | r8;
    if (r10 != 0) goto block_42013d10;
    r10 = literal_42000c74;  /* 0x3fcb8578 */
    r11 = r6;
    r8 = literal_420004c8;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    memory_barrier();
    r8 = *(volatile u32 *)(r7 + 12);
    r9 = 0x11d;
    r8 = r8 | r9;
    r10 = literal_42000c74;  /* 0x3fcb8578 */
    memory_barrier();
    *(volatile u32 *)(r7 + 12) = r8;
    r8 = literal_420004cc;  /* vPortExitCritical */
    invoke(r8);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r5;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_42013d0a;
    return;
block_42013d0a: ;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_42013d10: ;
    r8 = literal_4200027c;  /* abort */
    invoke(r8);
}

/* 0x42031110  link_start_sync_task */
void fn_link_start_sync_task(void)
{
    frame_allocate(48);
    r10 = literal_4202e100;  /* 0x3fcd57f8 */
    r12 = 0x270;
    r11 = 0;
    r8 = literal_420000dc;  /* rom_memset */
    invoke(r8);
    r12 = 0;
    r11 = 16;
    r10 = 4;
    fn_xQueueGenericCreate();
    r8 = literal_42000b4c;  /* 0x7fffffff */
    r9 = r10;
    *(volatile u32 *)sp = r8;
    r8 = literal_4202e130;  /* 0x3fcd57f4 */
    r2 = (r2 >> 0) & 0xffu;
    r12 = literal_42000d48;  /* 0x00000c00 */
    r11 = literal_4202e1a0;  /* 0x3c056f10 */
    r10 = literal_4202e1a4;  /* link_sync_task */
    r15 = 0;
    r14 = 10;
    r13 = r2;
    *(volatile u32 *)r8 = r9;
    fn_xTaskCreatePinnedToCore();
    return;
}

/* 0x4203122c  link_init */
void fn_link_init(void)
{
    frame_allocate(112);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r6 = sp + 76;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    memory_barrier();
    *(volatile u32 *)r6 = r8;
    if (r2 != 0) goto block_42031464;
    r8 = literal_4202e1c4;  /* 0x3fcb85ac */
    r9 = 32;
    *(volatile u32 *)r8 = r9;
block_42031249: ;
    r5 = 2;
    r4 = 1;
block_4203124d: ;
    r3 = literal_4202e1c8;  /* 0x3fcd6518 */
    r7 = r3 + 12;
block_42031252: ;
    r10 = 1;
    fn_xQueueCreateMutex();
    *(volatile u32 *)r3 = r10;
    r3 = r3 + 4;
    if (r3 != r7) goto block_42031252;
    r12 = 3;
    r11 = 0;
    r10 = 1;
    fn_xQueueGenericCreate();
    r8 = literal_4202e1cc;  /* 0x3fcd6534 */
    r9 = r10;
    *(volatile u32 *)r8 = r9;
    r12 = 0;
    r11 = 0x20a;
    r10 = 8;
    fn_xQueueGenericCreate();
    r7 = literal_4202e1d0;  /* 0x3fcd62bc */
    r8 = r10;
    r12 = 0;
    r11 = 0x20a;
    *(volatile u32 *)r7 = r8;
    r10 = 8;
    fn_xQueueGenericCreate();
    r8 = r10;
    r12 = 0;
    r11 = 0x20a;
    *(volatile u32 *)(r7 + 4) = r8;
    r10 = 8;
    fn_xQueueGenericCreate();
    r8 = r10;
    r11 = literal_4202e1d4;  /* link_receive_publish */
    r10 = literal_4202e0ec;  /* 0x3fcd62fc */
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
block_420312b7: ;
    r8 = literal_42000df8;  /* 0x01312d00 */
    r10 = 1;
    *(volatile u32 *)(sp + 40) = r8;
    r8 = 3;
    *(volatile u32 *)(sp + 44) = r8;
    r11 = sp + 40;
    r8 = 4;
    *(volatile u32 *)(sp + 52) = r10;
    *(volatile u32 *)(sp + 68) = r8;
    fn_uart_param_config();
    if (r10 != 0) goto block_420314bc;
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
    if (r10 != 0) goto block_420314bc;
    r3 = literal_4200151c;  /* 0x60010000 */
    r9 = -15;
    memory_barrier();
    r8 = *(volatile u32 *)(r3 + 96);
    r12 = literal_42000ecc;  /* 0x00002000 */
    r8 = r8 & r9;
    r9 = 6;
    r8 = r8 | r9;
    memory_barrier();
    *(volatile u32 *)(r3 + 96) = r8;
    memory_barrier();
    r8 = *(volatile u32 *)(r3 + 32);
    r9 = literal_4202e0e4;  /* 0x00020000 */
    r11 = literal_4202e1d8;  /* 0x3c056f2c */
    r8 = r8 | r9;
    memory_barrier();
    *(volatile u32 *)(r3 + 32) = r8;
    memory_barrier();
    r8 = *(volatile u32 *)(r3 + 32);
    r9 = literal_4202e0e8;  /* 0xfffdffff */
    r15 = literal_4202e19c;  /* 0x3fcd6560 */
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
    r9 = literal_42000cc8;  /* 0xf801ffff */
    r10 = literal_4202e1dc;  /* link_receive_task */
    r8 = r8 & r9;
    r9 = literal_42000ccc;  /* 0x00280000 */
    r14 = 12;
    r8 = r8 | r9;
    memory_barrier();
    *(volatile u32 *)(r3 + 96) = r8;
    memory_barrier();
    r8 = *(volatile u32 *)(r3 + 36);
    r9 = literal_420009d8;  /* 0x00800000 */
    r8 = r8 | r9;
    memory_barrier();
    *(volatile u32 *)(r3 + 36) = r8;
    memory_barrier();
    r8 = *(volatile u32 *)(r3 + 36);
    r9 = literal_42000cc0;  /* 0xfff003ff */
    *(volatile u32 *)sp = r13;
    r8 = r8 & r9;
    r9 = literal_42000cc4;  /* 0x00004000 */
    *(volatile u32 *)(sp + 28) = r13;
    r8 = r8 | r9;
    memory_barrier();
    *(volatile u32 *)(r3 + 36) = r8;
    fn_xTaskCreatePinnedToCore();
    r8 = literal_42000c70;  /* 0x3c057940 */
    r13 = *(volatile u32 *)(sp + 28);
    r10 = *(volatile u32 *)(r8 + 52);
    memory_barrier();
    r8 = *(volatile u32 *)(r3 + 12);
    r11 = 0x404;
    memory_barrier();
    *(volatile u32 *)(r3 + 12) = r13;
    r8 = 0x408;
    r14 = literal_4202e1e0;  /* 0x3fcd6548 */
    r12 = literal_4202e1e4;  /* link_uart_interrupt_handler */
    if (r2 != 0) r11 = r8;
    memory_barrier();
    *(volatile u32 *)(r3 + 16) = r7;
    fn_esp_intr_alloc();
    if (r10 != 0) goto block_420314bc;
    r13 = system_prid;
    r13 = (r13 >> 13) & 0x1u;
    if (r13 != 0) goto block_420313d0;
    r12 = literal_4202e1ec;  /* link_receive_deferred_isr */
    r14 = literal_4202e1e8;  /* 0x3fcd6550 */
    r11 = 0x402;
    r10 = -4;
    fn_esp_intr_alloc();
    if (r10 == 0) goto block_42031498;
block_420313d0: ;
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r7 = literal_4202e0f0;  /* 0x3fcc5d44 */
    r12 = literal_4202e1f4;  /* 0x3c056f34 */
    r13 = r10;
    r14 = r7;
    r11 = r7;
    r10 = 2;
    r8 = literal_4200019c;  /* esp_log */
    invoke(r8);
block_420313ea: ;
    r10 = literal_4202e1f8;  /* 0x3fcb85b0 */
    r11 = -1;
    r8 = literal_420004c8;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    memory_barrier();
    r8 = *(volatile u32 *)(r3 + 12);
    r9 = 0x11d;
    r10 = literal_4202e1f8;  /* 0x3fcb85b0 */
    r8 = r8 | r9;
    memory_barrier();
    *(volatile u32 *)(r3 + 12) = r8;
    r8 = literal_420004cc;  /* vPortExitCritical */
    invoke(r8);
    r3 = literal_42000b4c;  /* 0x7fffffff */
    r15 = literal_4202e1fc;  /* 0x3fcd62b8 */
    r12 = literal_42000d48;  /* 0x00000c00 */
    r11 = literal_4202e200;  /* 0x3c056f7c */
    r10 = literal_4202e204;  /* link_transmit_task */
    *(volatile u32 *)sp = r3;
    r14 = 13;
    r13 = 0;
    fn_xTaskCreatePinnedToCore();
    if (r2 == 1) goto block_42031471;
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r15 = literal_4202e1c0;  /* 0x3c056f24 */
    r3 = 3;
    r13 = r10;
block_42031436: ;
    r8 = literal_42000df8;  /* 0x01312d00 */
    r12 = literal_4202e210;  /* 0x3c056f90 */
    *(volatile u32 *)(sp + 12) = r8;
    r8 = 1;
    *(volatile u32 *)sp = r8;
    *(volatile u32 *)(sp + 8) = r4;
    *(volatile u32 *)(sp + 4) = r5;
    r14 = r7;
    r11 = r7;
    r10 = r3;
    r8 = literal_4200019c;  /* esp_log */
    invoke(r8);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r6;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_420314b6;
    return;
block_42031464: ;
    if (r2 == 1) goto block_4203146a;
    goto block_42031249;
block_4203146a: ;
    r5 = r2;
    r4 = 2;
    goto block_4203124d;
block_42031471: ;
    r15 = 0;
    r12 = literal_42000d48;  /* 0x00000c00 */
    r11 = literal_4202e208;  /* 0x3c056f84 */
    r10 = literal_4202e20c;  /* link_retry_baud */
    r13 = r15 | r15;
    *(volatile u32 *)sp = r3;
    r14 = 2;
    fn_xTaskCreatePinnedToCore();
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r15 = literal_4202e1bc;  /* 0x3c056f1c */
    r3 = 3;
    r13 = r10;
    goto block_42031436;
block_42031498: ;
    r8 = literal_4202e1e8;  /* 0x3fcd6550 */
    r10 = *(volatile u32 *)r8;
    fn_esp_intr_get_intno();
    r8 = 1;
    set_left_shift(r10);
    r10 = r8 << shift_amount;
    r8 = literal_4202e1f0;  /* 0x3fcc23a4 */
    r7 = literal_4202e0f0;  /* 0x3fcc5d44 */
    *(volatile u32 *)r8 = r10;
    goto block_420313ea;
block_420314b6: ;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_420314bc: ;
    r8 = literal_4200027c;  /* abort */
    invoke(r8);
}

/* 0x42033a8c  xPortStartScheduler */
void fn_xPortStartScheduler(void)
{
    frame_allocate(32);
    swap_interrupt_level(&r8, 3);
    r8 = literal_4202e460;  /* _xt_coproc_init */
    invoke(r8);
    fn_vPortSetupTimer();
    r8 = system_prid;
    r8 = (r8 >> 13) & 0x1u;
    r9 = literal_4202e430;  /* 0x3fcc6e00 */
    r8 = r8 << 2;
    r9 = r9 + r8;
    r10 = 1;
    memory_barrier();
    *(volatile u32 *)r9 = r10;
    r9 = literal_4202e418;  /* 0x3fcc6de0 */
    r8 = r9 + r8;
    r9 = 0;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    r8 = literal_4202e464;  /* xthal_window_spill */
    invoke(r8);
    r0 = literal_4202e468;  /* _frxt_dispatch */
    invoke_flat(r0);
    r2 = 1;
    return;
}

/* 0x42038384  clone_request */
void fn_clone_request(void)
{
    frame_allocate(48);
    r8 = r2;
    r2 = literal_4202e528;  /* 0x3fcc68c8 */
    r12 = sp + 11;
    memory_barrier();
    r9 = *(volatile u32 *)r2;
    *(volatile u8 *)r12 = r8;
    r13 = 1;
    r11 = 0;
    r10 = 21;
    memory_barrier();
    *(volatile u32 *)(sp + 12) = r9;
    r8 = literal_42000d18;  /* link_send_wait100 */
    invoke(r8);
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 12);
    memory_barrier();
    r8 = *(volatile u32 *)r2;
    r7 = sp + 12;
    if (r9 == r8) goto block_420383bc;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_420383bc: ;
    return;
}

/* 0x420384e4  clone_release_assembly */
void fn_clone_release_assembly(void)
{
    frame_allocate(32);
    r10 = literal_4202e584;  /* 0x3fcd3e98 */
    r7 = r2 | r2;
    fn_clone_assembly_reset();
    r10 = literal_4202e588;  /* 0x3fcb8570 */
    r11 = -1;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r9 = literal_4202e58c;  /* 0x3fcd3e96 */
    r8 = 0;
    memory_barrier();
    r2 = *(volatile u8 *)r9;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    r9 = literal_4202e584;  /* 0x3fcd3e98 */
    r2 = (r2 >> 0) & 0xffu;
    *(volatile u8 *)(r9 + 217) = r2;
    r9 = literal_4202e590;  /* 0x3fcd3e97 */
    r10 = literal_4202e588;  /* 0x3fcb8570 */
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    if (r2 == 0) goto block_42038531;
    if (r7 == 0) goto block_42038531;
    r10 = 0;
    fn_clone_request();
block_42038531: ;
    return;
}

/* 0x42038558  clone_publish_section17 */
void fn_clone_publish_section17(void)
{
    frame_allocate(48);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    r10 = literal_4202e584;  /* 0x3fcd3e98 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r2 = sp + 8;
    r12 = r2 | r2;
    r11 = 10;
    memory_barrier();
    *(volatile u32 *)(sp + 12) = r8;
    fn_clone_section_get();
    r3 = r10;
    r5 = sp + 10;
    r10 = literal_4202e584;  /* 0x3fcd3e98 */
    r12 = r5;
    r11 = 17;
    fn_clone_section_get();
    r4 = sp + 12;
    r7 = r10;
    r6 = 0;
    if (r3 == 0) goto block_4203859c;
    r8 = *(volatile u16 *)(sp + 8);
    if (r8 == 0) goto block_4203859c;
    r8 = *(volatile u8 *)r3;
    r9 = 1;
    r8 = r8 - 1;
    if (r8 == 0) r6 = r9;
block_4203859c: ;
    if (r7 == 0) goto block_420385e2;
    r3 = literal_4202e594;  /* 0x3fcd3c00 */
    r8 = *(volatile u32 *)r3;
    if (r7 != r8) goto block_420385d5;
    r10 = literal_4202e584;  /* 0x3fcd3e98 */
    r12 = 0;
    r11 = 0;
    fn_clone_set_section17_storage();
    r8 = 0;
    r11 = *(volatile u16 *)r5;
    *(volatile u32 *)r3 = r8;
    r12 = r6;
    r10 = r7;
    fn_app_4200dcb0_transfer_in_place();
block_420385bf: ;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r4;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_420385e7;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_420385d5: ;
    r11 = *(volatile u16 *)r5;
block_420385d8: ;
    r12 = r6;
    r10 = r7;
    fn_app_4200dc98_transfer_without_target();
    goto block_420385bf;
block_420385e2: ;
    r11 = 0;
    goto block_420385d8;
block_420385e7: ;
    return;
}

/* 0x42038b18  app_main */
void fn_app_main(void)
{
    frame_allocate(0x270);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = 0x1fc;
    r8 = r8 + 80;
    r8 = r8 + sp;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    fn_esp_psram_get_size();
    r6 = literal_4202e618;  /* 0x3fcd3c04 */
    *(volatile u32 *)r6 = r10;
    if (r10 == 0) goto block_42038ecf;
block_42038b3d: ;
    r10 = literal_4202e5f8;  /* 0x00004000 */
    r11 = 0x404;
    fn_heap_caps_malloc();
    r7 = r10;
    r4 = literal_4202e5f8;  /* 0x00004000 */
    if (r10 != 0) goto block_42038b5f;
block_42038b4d: ;
    r10 = literal_4202e5fc;  /* 0x00000f00 */
    r11 = 4;
    r11 = r11 + 0x800;
    fn_heap_caps_malloc();
    r4 = literal_4202e5fc;  /* 0x00000f00 */
    r7 = r10 | r10;
block_42038b5f: ;
    r3 = literal_4202e598;  /* 0x3fcd3e38 */
    r12 = 24;
    r11 = 0;
    r10 = r3;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r5 = 0;
    r10 = literal_4202e624;  /* sub_420388d0 */
    if (r7 == 0) r4 = r5;
    *(volatile u32 *)r3 = r7;
    *(volatile u32 *)(r3 + 4) = r4;
    fn_control_set_log_session_hook();
    fn_control_uart_init();
    fn_identity_initialize();
    r10 = 48;
    r10 = r10 + 0x7500;
    fn_ota_probation();
    fn_control_protocol_init();
    fn_app_42015908_prepare_update_state();
    r10 = literal_4202e628;  /* control_send_initial_version */
    r7 = 0;
    fn_control_set_first_frame_hook();
    fn_device_workers_init();
    r11 = 1;
    r10 = 9;
    fn_module_4201db18_sub_4201db18();
    r12 = 0;
    r11 = 1;
    r10 = 8;
    fn_xQueueGenericCreate();
    r8 = literal_4202e5d0;  /* 0x3fcd3e68 */
    r4 = literal_4202e584;  /* 0x3fcd3e98 */
    *(volatile u32 *)r8 = r10;
    r10 = r4;
    fn_clone_assembly_reset();
    r8 = *(volatile u32 *)r6;
    r12 = 0;
    if (r8 == 0) goto block_42038bd1;
    r10 = literal_4202e600;  /* 0x00003000 */
    r11 = 0x404;
    fn_heap_caps_malloc();
    r12 = literal_4202e600;  /* 0x00003000 */
    r7 = r10;
    if (r10 == 0) r12 = r5;
block_42038bd1: ;
    r11 = r7 | r7;
    r10 = r4 | r4;
    fn_clone_set_section17_storage();
    r8 = literal_4202e62c;  /* 0x3fcd3c08 */
    r9 = literal_42000de4;  /* 0x0007a120 */
    *(volatile u32 *)r8 = r7;
    r8 = literal_4202e630;  /* 0x3fcd3e50 */
    r10 = literal_4202e634;  /* sub_42038608 */
    *(volatile u32 *)r8 = r9;
    r9 = 0;
    *(volatile u32 *)(r8 + 4) = r9;
    *(volatile u32 *)(r8 + 8) = r9;
    *(volatile u32 *)(r8 + 12) = r9;
    *(volatile u32 *)(r8 + 16) = r9;
    *(volatile u16 *)(r8 + 20) = r9;
    fn_esp_log_set_vprintf();
    r8 = 252;
    r8 = r8 + 80;
    r7 = r8 + sp;
    r11 = 0x100;
    r10 = r7;
    fn_format_saved_fault();
    r4 = r10;
    fn_format_image_identifier();
    r5 = r10;
    fn_esp_reset_reason();
    r15 = literal_4202e604;  /* 0x3c053357 */
    r14 = r10;
    if (r4 != 0) goto block_42038c21;
    r15 = literal_4202e608;  /* 0x3c0512c1 */
    r7 = r15;
block_42038c21: ;
    r4 = literal_4202e5d8;  /* 0x3fcd3cc0 */
    r12 = literal_4202e638;  /* 0x3c05336f */
    r13 = r5 | r5;
    r11 = 0x140;
    *(volatile u32 *)sp = r7;
    r10 = r4 | r4;
    fn_snprintf();
    r8 = literal_4202e570;  /* esp_log_timestamp */
    invoke(r8);
    r7 = literal_4202e5dc;  /* 0x3fcc622e */
    r12 = literal_4202e63c;  /* 0x3c053397 */
    r15 = r4;
    r13 = r10;
    r14 = r7;
    r11 = r7;
    r10 = 3;
    r8 = literal_4202e6c8;  /* esp_log */
    invoke(r8);
    fn_clip_get_allocation_capacity();
    r8 = 1;
    r8 = r8 << 16;
    r4 = literal_4202e610;  /* 0x3c053360 */
    r5 = r10;
    if (r10 == r8) goto block_42038c6a;
    r4 = literal_4202e60c;  /* 0x3c05335b */
    if (r10 == 0) goto block_42038c6a;
    r4 = literal_4202e614;  /* 0x3c053366 */
block_42038c6a: ;
    r8 = *(volatile u32 *)r6;
    if (r8 == 0) goto block_42038f0a;
    r8 = literal_4202e570;  /* esp_log_timestamp */
    invoke(r8);
    *(volatile u32 *)(sp + 4) = r4;
    *(volatile u32 *)sp = r5;
    r15 = *(volatile u32 *)r6;
    r12 = literal_4202e640;  /* 0x3c0533a7 */
    r13 = r10;
    r14 = r7;
    r11 = r7;
    r10 = 3;
block_42038c86: ;
    r8 = literal_4202e6c8;  /* esp_log */
    invoke(r8);
    fn_control_send_initial_version();
    r10 = literal_4202e648;  /* device_link_message */
    r11 = 0;
    fn_link_set_frame_handler();
    r10 = 0;
    fn_link_init();
    r10 = 1;
    fn_link_start_sync_task();
    r10 = 1;
    fn_clone_request();
    fn_get_420469a8();
    *(volatile u32 *)(sp + 116) = r10;
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    *(volatile u32 *)(sp + 104) = r10;
    *(volatile u32 *)(sp + 124) = r11;
    r10 = 0;
    r11 = 14;
    r8 = literal_4202e6cc;  /* vTaskPrioritySet */
    invoke(r8);
    fn_log_watchdog_subscription();
    r8 = 0;
    *(volatile u32 *)(sp + 96) = r8;
    *(volatile u32 *)(sp + 112) = r8;
    *(volatile u32 *)(sp + 120) = r8;
    r8 = 1;
    *(volatile u32 *)(sp + 92) = r8;
    r8 = 0;
    *(volatile u32 *)(sp + 108) = r8;
    r8 = -1;
    r8 = r8 << 30;
    *(volatile u32 *)(sp + 128) = r8;
    r8 = 0;
    *(volatile u32 *)(sp + 88) = r8;
    *(volatile u32 *)(sp + 100) = r8;
    r6 = 0;
    *(volatile u32 *)(sp + 80) = r8;
    r7 = sp + 80;
block_42038cf2: ;
    fn_feed_current_task_watchdog();
    r8 = 169;
    r11 = sp + r8;
    r8 = literal_4202e5d0;  /* 0x3fcd3e68 */
    r12 = 50;
    r10 = *(volatile u32 *)r8;
    r8 = literal_4202e150;  /* xQueueReceive */
    invoke(r8);
    if (r10 == 0) goto block_42038d20;
    fn_update_clone_is_suspended();
    *(volatile u32 *)(sp + 84) = r10;
    r8 = *(volatile u8 *)(r7 + 89);
    if (r10 == 0) goto block_42038f27;
    if (r8 != 1) goto block_42038d20;
    fn_clone_free_temporary_storage();
    r10 = 0;
    fn_clone_release_assembly();
block_42038d20: ;
    *(volatile u32 *)(sp + 84) = r6;
block_42038d23: ;
    r10 = literal_4202e664;  /* 0x3fcd3e95 */
    r12 = 4;
    r11 = 0;
    r8 = literal_4202e6d0;  /* __atomic_exchange_1 */
    invoke(r8);
    *(volatile u32 *)(sp + 132) = r10;
    fn_device_forward_log();
    r10 = literal_4202e668;  /* 0x3fcb8560 */
    r11 = -1;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r9 = literal_4202e670;  /* 0x3fcd3bfc */
    r8 = literal_4202e66c;  /* 0x3fcd3bf8 */
    r4 = *(volatile u32 *)r9;
    r9 = 0;
    r2 = *(volatile u8 *)r8;
    r5 = literal_4202e678;  /* 0x3fcd3be8 */
    *(volatile u8 *)r8 = r9;
    r8 = literal_4202e674;  /* 0x3fcd3be4 */
    r9 = r5;
    r11 = *(volatile u8 *)r8;
    r3 = 0;
    r8 = 0;
    r12 = 0;
block_42038d64: ;
    if (r8 == r11) goto block_42038d6a;
    goto block_42039255;
block_42038d6a: ;
    r6 = 0;
    if (r8 == 0) goto block_42038d73;
    r8 = literal_4202e678;  /* 0x3fcd3be8 */
    r6 = *(volatile u32 *)r8;
block_42038d73: ;
    r10 = literal_4202e668;  /* 0x3fcb8560 */
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    if (r2 == 0) goto block_42038db8;
    r2 = (r4 >> 16) & 0xffffu;
    r10 = 1;
    if (r3 != 0) goto block_42038d8d;
    r11 = (r4 >> 0) & 0xffffu;
    r10 = r2;
    fn_module_4200f0e0_sub_4200f0e0();
block_42038d8d: ;
    r8 = 220;
    r8 = r8 + 80;
    r12 = r8 + sp;
    *(volatile u8 *)(r12 + 2) = r4;
    r8 = (r4 >> 24) & 0xffu;
    r4 = r4 >> 8;
    *(volatile u8 *)(r12 + 4) = r10;
    *(volatile u8 *)r12 = r2;
    *(volatile u8 *)(r12 + 1) = r8;
    *(volatile u8 *)(r12 + 3) = r4;
    r13 = 5;
    r11 = 0;
    r10 = 84;
    r8 = literal_4202e6d4;  /* link_send_wait100 */
    invoke(r8);
block_42038db8: ;
    if (r6 == 0) goto block_42038e31;
    fn_sub_4204cd40();
    if (r10 == 0) goto block_42038e31;
    r4 = (r6 >> 16) & 0xffffu;
    r6 = (r6 >> 0) & 0xffffu;
    r11 = r6;
    r10 = r4;
    fn_module_4200f140_sub_4200f140();
    if (r10 != 0) goto block_42038dfd;
    r9 = literal_4202e67c;  /* 0x3fcd3bd8 */
    r8 = *(volatile u8 *)r9;
    r8 = r8 + 1;
    r8 = (r8 >> 0) & 0xffu;
    *(volatile u8 *)r9 = r8;
    if (r8 < 8) goto block_42038e31;
    r8 = literal_4202e570;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_4202e5dc;  /* 0x3fcc622e */
    r12 = literal_4202e680;  /* 0x3c05347e */
    r13 = r10;
    *(volatile u32 *)sp = r6;
    r15 = r4;
    r14 = r11;
    r10 = 2;
    r8 = literal_4202e6c8;  /* esp_log */
    invoke(r8);
block_42038dfd: ;
    r8 = literal_4202e67c;  /* 0x3fcd3bd8 */
    r9 = 0;
    r10 = literal_4202e668;  /* 0x3fcb8560 */
    *(volatile u8 *)r8 = r9;
    r11 = -1;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = literal_4202e674;  /* 0x3fcd3be4 */
    r9 = 1;
    r8 = *(volatile u8 *)r8;
block_42038e18: ;
    if (r9 >= r8) goto block_42038e1e;
    goto block_4203926c;
block_42038e1e: ;
    if (r8 == 0) goto block_42038e28;
    r9 = literal_4202e674;  /* 0x3fcd3be4 */
    r8 = r8 - 1;
    *(volatile u8 *)r9 = r8;
block_42038e28: ;
    r10 = literal_4202e668;  /* 0x3fcb8560 */
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
block_42038e31: ;
    fn_get_42043ad8();
    r8 = literal_4202e684;  /* 0x3fcd3bdc */
    r6 = r10;
    r9 = *(volatile u32 *)r8;
    if (r9 == r10) goto block_42038e7b;
    *(volatile u32 *)r8 = r10;
    r8 = 200;
    r12 = sp + r8;
    r8 = 196;
    r11 = sp + r8;
    r8 = 194;
    r10 = sp + r8;
    fn_set_42043ae8();
    r8 = literal_4202e570;  /* esp_log_timestamp */
    invoke(r8);
    r8 = *(volatile u32 *)(r7 + 120);
    r11 = literal_4202e5dc;  /* 0x3fcc622e */
    *(volatile u32 *)(sp + 8) = r8;
    r8 = *(volatile u32 *)(r7 + 116);
    r12 = literal_4202e688;  /* 0x3c0534c8 */
    *(volatile u32 *)(sp + 4) = r8;
    r8 = *(volatile u8 *)(r7 + 114);
    r13 = r10;
    *(volatile u32 *)sp = r8;
    r15 = r6;
    r14 = r11;
    r10 = 2;
    r8 = literal_4202e6c8;  /* esp_log */
    invoke(r8);
block_42038e7b: ;
    r8 = 196;
    r10 = sp + r8;
    fn_link_read_activity();
    r4 = r10;
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    r6 = r10;
    r5 = r11;
    fn_update_clone_is_suspended();
    if (r10 == 0) goto block_42038e97;
    goto block_42039637;
block_42038e97: ;
    if (r4 == 0) goto block_4203927a;
    r11 = 0;
block_42038e9c: ;
    r8 = literal_4202e630;  /* 0x3fcd3e50 */
    r9 = *(volatile u32 *)(r7 + 116);
    r10 = *(volatile u8 *)(r8 + 20);
    if (r10 == 0) goto block_42038eac;
    r10 = *(volatile u32 *)(r8 + 16);
    if (r9 == r10) goto block_42038ec4;
block_42038eac: ;
    *(volatile u32 *)(r8 + 16) = r9;
    r10 = r6 - r9;
    r12 = r5;
    if (r6 >= r10) goto block_42038eb8;
    r12 = r5 - 1;
block_42038eb8: ;
    *(volatile u32 *)(r8 + 8) = r9;
    *(volatile u32 *)(r8 + 12) = r12;
    r8 = literal_4202e630;  /* 0x3fcd3e50 */
    r9 = 1;
    *(volatile u8 *)(r8 + 20) = r9;
block_42038ec4: ;
    if (r11 == 0) goto block_4203927a;
    r11 = literal_4202e6c4;  /* 0x00e4e1c0 */
    r9 = 0;
    goto block_4203928a;
block_42038ecf: ;
    fn_esp_psram_init();
    r8 = literal_4202e61c;  /* 0x3fcd3be0 */
    *(volatile u32 *)r8 = r10;
    if (r10 != 0) goto block_42038eea;
    fn_esp_psram_extram_add_to_heap_allocator();
    fn_esp_psram_get_size();
    *(volatile u32 *)r6 = r10;
block_42038ee2: ;
    r8 = *(volatile u32 *)r6;
    if (r8 == 0) goto block_42038b4d;
    goto block_42038b3d;
block_42038eea: ;
    r7 = literal_4202e620;  /* 0x3fcb8558 */
    r11 = -1;
    r10 = r7;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r10 = 0;
    r8 = literal_4202e3cc;  /* mspi_timing_change_speed_mode_cache_safe */
    invoke(r8);
    r10 = r7;
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    goto block_42038ee2;
block_42038f0a: ;
    r8 = literal_4202e570;  /* esp_log_timestamp */
    invoke(r8);
    r8 = literal_4202e61c;  /* 0x3fcd3be0 */
    *(volatile u32 *)(sp + 4) = r4;
    *(volatile u32 *)sp = r5;
    r13 = r10;
    r15 = *(volatile u32 *)r8;
    r12 = literal_4202e644;  /* 0x3c0533d7 */
    r14 = r7;
    r11 = r7;
    r10 = 2;
    goto block_42038c86;
block_42038f27: ;
    if (r8 != 2) goto block_42038f58;
    fn_sub_4204d334();
    fn_session_reset();
    fn_app_4204911c_reset_clone_state();
    r10 = literal_4202e64c;  /* 0x3fcd3e6c */
    r12 = 32;
    r11 = 0;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    memory_barrier();
    r8 = literal_4202e650;  /* 0x3fcd3e8c */
    r9 = *(volatile u32 *)(sp + 84);
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    r8 = 0;
    *(volatile u32 *)(sp + 80) = r8;
    goto block_42038d23;
block_42038f58: ;
    if (r8 == 1) goto block_42038f5e;
    goto block_42038d20;
block_42038f5e: ;
    fn_clear_snapshot_auxiliary_state();
    r12 = 96;
    r11 = 0;
    r10 = r7 + 124;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r8 = 204;
    r11 = literal_42001000;  /* 0x02000009 */
    r10 = sp + r8;
    fn_psa_hash_setup();
    r5 = literal_4202e654;  /* 0x00020040 */
    r4 = 0;
block_42038f81: ;
    set_right_shift(r4);
    r2 = r5 >> shift_amount;
    r2 = (r2 >> 0) & 0x1u;
    if (r2 != 0) goto block_42038fd8;
    r8 = 200;
    r10 = literal_4202e584;  /* 0x3fcd3e98 */
    r12 = sp + r8;
    *(volatile u16 *)(r7 + 120) = r2;
    r11 = r4 | r4;
    fn_clone_section_get();
    r8 = 220;
    r8 = r8 + 80;
    r11 = r8 + sp;
    r8 = 1;
    if (r10 == 0) r8 = r2;
    *(volatile u8 *)r11 = r8;
    r8 = *(volatile u16 *)(r7 + 120);
    r3 = r10;
    *(volatile u8 *)(r11 + 1) = r8;
    r8 = r8 >> 8;
    *(volatile u8 *)(r11 + 2) = r8;
    r8 = 204;
    r2 = sp + r8;
    r12 = 3;
    r10 = r2;
    fn_psa_hash_update();
    if (r3 == 0) goto block_42038fd8;
    r12 = *(volatile u16 *)(r7 + 120);
    if (r12 == 0) goto block_42038fd8;
    r11 = r3;
    r10 = r2;
    fn_psa_hash_update();
block_42038fd8: ;
    r4 = r4 + 1;
    r8 = 19;
    if (r4 != r8) goto block_42038f81;
    r8 = 0;
    *(volatile u32 *)(r7 + 120) = r8;
    r8 = 220;
    r8 = r8 + 80;
    r5 = r8 + sp;
    r8 = 204;
    r4 = sp + r8;
    r8 = 200;
    r13 = sp + r8;
    r12 = 32;
    r11 = r5;
    r10 = r4;
    fn_psa_hash_finish();
    if (r10 == 0) goto block_42039012;
    r10 = r4;
    fn_psa_hash_abort();
    r12 = 32;
    r11 = 0;
    r10 = r5;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
block_42039012: ;
    r9 = *(volatile u32 *)(sp + 80);
    r8 = 1;
    r8 = r6 ^ r8;
    r8 = r9 & r8;
    r8 = (r8 >> 0) & 0xffu;
    *(volatile u32 *)(sp + 80) = r8;
    if (r8 == 0) goto block_420390a8;
    r8 = 220;
    r8 = r8 + 80;
    r11 = literal_4202e64c;  /* 0x3fcd3e6c */
    r12 = 32;
    r10 = r8 + sp;
    r8 = literal_4202e6d8;  /* rom_memcmp */
    invoke(r8);
    if (r10 != 0) goto block_420390a8;
    r8 = literal_4202e570;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_4202e5dc;  /* 0x3fcc622e */
    r12 = literal_4202e658;  /* 0x3c05340e */
    r13 = r10;
    r14 = r11;
    r10 = 3;
    r8 = literal_4202e6c8;  /* esp_log */
    invoke(r8);
    fn_clone_publish_section17();
block_42039057: ;
    fn_clone_free_temporary_storage();
    r10 = 1;
    fn_clone_release_assembly();
    r8 = *(volatile u32 *)(sp + 80);
    *(volatile u32 *)(sp + 88) = r10;
    if (r8 != 0) goto block_42038d23;
    fn_sub_4201d8a4();
    r5 = 100;
    r6 = literal_4202e5b8;  /* 0x3fcd3e25 */
    if (r10 == 0) goto block_42038d23;
block_42039074: ;
    fn_control_pc_has_sent_frame();
    if (r10 == 0) goto block_4203908c;
    r8 = *(volatile u8 *)r6;
    if (r8 != 0) goto block_4203908c;
    r8 = literal_4202e5a4;  /* 0x3fcd3e12 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4203909f;
block_4203908c: ;
    fn_feed_current_task_watchdog();
    fn_device_forward_log();
    r10 = 50;
    r5 = r5 - 1;
    r8 = literal_4202e5f4;  /* vTaskDelay */
    invoke(r8);
    if (r5 != 0) goto block_42039074;
block_4203909f: ;
    r10 = literal_4202e660;  /* 0x3c053467 */
    fn_ota_request_rollback();
    goto block_42038d23;
block_420390a8: ;
    r6 = literal_4202e584;  /* 0x3fcd3e98 */
    r8 = 170;
    r12 = sp + r8;
    r11 = 0;
    r10 = r6;
    fn_clone_section_get();
    r8 = 172;
    r12 = sp + r8;
    r11 = 1;
    r5 = r10;
    r10 = r6;
    fn_clone_section_get();
    r8 = 174;
    r12 = sp + r8;
    r11 = 2;
    r2 = r10;
    r10 = r6;
    fn_clone_section_get();
    r8 = 176;
    r12 = sp + r8;
    *(volatile u32 *)(sp + 88) = r10;
    r11 = 3;
    r10 = r6;
    fn_clone_section_get();
    r8 = 178;
    r12 = sp + r8;
    *(volatile u32 *)(sp + 132) = r10;
    r11 = 4;
    r10 = r6;
    fn_clone_section_get();
    r8 = 180;
    r12 = sp + r8;
    *(volatile u32 *)(sp + 136) = r10;
    r11 = 5;
    r10 = r6;
    fn_clone_section_get();
    r8 = 182;
    r12 = sp + r8;
    *(volatile u32 *)(sp + 140) = r10;
    r11 = 7;
    r10 = r6;
    fn_clone_section_get();
    r8 = 184;
    r12 = sp + r8;
    *(volatile u32 *)(sp + 144) = r10;
    r11 = 13;
    r10 = r6;
    fn_clone_section_get();
    r8 = 186;
    r12 = sp + r8;
    *(volatile u32 *)(sp + 148) = r10;
    r11 = 14;
    r10 = r6;
    fn_clone_section_get();
    r8 = 188;
    *(volatile u32 *)(sp + 152) = r10;
    r12 = sp + r8;
    r11 = 10;
    r10 = r6;
    fn_clone_section_get();
    r4 = 0;
    if (r10 == 0) goto block_42039148;
    r8 = *(volatile u16 *)(r7 + 108);
    if (r8 == 0) goto block_42039148;
    r4 = *(volatile u8 *)r10;
block_42039148: ;
    r6 = literal_4202e584;  /* 0x3fcd3e98 */
    r8 = 190;
    r12 = sp + r8;
    r11 = 11;
    r10 = r6;
    fn_clone_section_get();
    r8 = 192;
    *(volatile u32 *)(sp + 156) = r10;
    r12 = sp + r8;
    r11 = 12;
    r10 = r6;
    fn_clone_section_get();
    r3 = 0;
    if (r10 == 0) goto block_42039172;
    r8 = *(volatile u16 *)(r7 + 112);
    if (r8 == 0) goto block_42039172;
    r3 = *(volatile u8 *)r10;
block_42039172: ;
    r8 = 0;
    r9 = 1;
    r10 = 1;
    if (r5 != 0) r9 = r8;
    if (r2 == 0) r8 = r10;
    r8 = r9 | r8;
    *(volatile u32 *)(sp + 80) = r8;
    if (r8 == 0) goto block_420391b4;
    r8 = literal_4202e570;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_4202e5dc;  /* 0x3fcc622e */
    r12 = literal_4202e65c;  /* 0x3c05343b */
    r13 = r10;
    r14 = r11;
    r10 = 1;
    r8 = literal_4202e6c8;  /* esp_log */
    invoke(r8);
block_4203919e: ;
    r8 = 220;
    r8 = r8 + 80;
    r10 = literal_4202e64c;  /* 0x3fcd3e6c */
    r12 = 32;
    r11 = r8 + sp;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    goto block_42039057;
block_420391b4: ;
    r8 = 194;
    r10 = literal_4202e584;  /* 0x3fcd3e98 */
    r12 = sp + r8;
    r11 = 15;
    fn_clone_section_get();
    r8 = 196;
    r6 = r10;
    r10 = literal_4202e584;  /* 0x3fcd3e98 */
    r12 = sp + r8;
    r11 = 16;
    fn_clone_section_get();
    *(volatile u32 *)(sp + 80) = r10;
    r8 = 200;
    r10 = literal_4202e584;  /* 0x3fcd3e98 */
    r11 = 18;
    r12 = sp + r8;
    fn_clone_section_get();
    r11 = 0;
    if (r10 == 0) goto block_420391e8;
    r11 = *(volatile u16 *)(sp + 200);
block_420391e8: ;
    fn_app_4204d5cc_assign_gamepad_identity();
    fn_clone_publish_section17();
    r8 = *(volatile u16 *)(r7 + 116);
    r12 = r2 | r2;
    *(volatile u32 *)(sp + 64) = r8;
    r8 = *(volatile u32 *)(sp + 80);
    r10 = r5;
    *(volatile u32 *)(sp + 60) = r8;
    r8 = *(volatile u16 *)(r7 + 114);
    *(volatile u32 *)(sp + 52) = r6;
    *(volatile u32 *)(sp + 56) = r8;
    *(volatile u32 *)(sp + 48) = r3;
    *(volatile u32 *)(sp + 44) = r4;
    r8 = *(volatile u16 *)(r7 + 106);
    *(volatile u32 *)(sp + 40) = r8;
    r8 = *(volatile u32 *)(sp + 152);
    *(volatile u32 *)(sp + 36) = r8;
    r8 = *(volatile u16 *)(r7 + 104);
    *(volatile u32 *)(sp + 32) = r8;
    r8 = *(volatile u32 *)(sp + 148);
    *(volatile u32 *)(sp + 28) = r8;
    r8 = *(volatile u16 *)(r7 + 102);
    *(volatile u32 *)(sp + 24) = r8;
    r8 = *(volatile u32 *)(sp + 144);
    *(volatile u32 *)(sp + 20) = r8;
    r8 = *(volatile u32 *)(sp + 140);
    *(volatile u32 *)(sp + 16) = r8;
    r8 = *(volatile u32 *)(sp + 136);
    *(volatile u32 *)(sp + 12) = r8;
    r8 = *(volatile u32 *)(sp + 132);
    *(volatile u32 *)(sp + 8) = r8;
    r8 = *(volatile u16 *)(r7 + 94);
    *(volatile u32 *)(sp + 4) = r8;
    r8 = *(volatile u32 *)(sp + 88);
    *(volatile u32 *)sp = r8;
    r15 = *(volatile u16 *)(r7 + 110);
    r14 = *(volatile u32 *)(sp + 156);
    r13 = *(volatile u16 *)(r7 + 92);
    r11 = *(volatile u16 *)(r7 + 90);
    fn_device_start_clone();
    *(volatile u32 *)(sp + 80) = r10;
    goto block_4203919e;
block_42039255: ;
    r10 = *(volatile u32 *)r9;
    r13 = 1;
    r10 = r10 - r4;
    if (r10 != 0) r13 = r12;
    r8 = r8 + 1;
    r3 = r3 | r13;
    r8 = (r8 >> 0) & 0xffu;
    r9 = r9 + 4;
    goto block_42038d64;
block_4203926c: ;
    r10 = *(volatile u32 *)(r5 + 4);
    r9 = r9 + 1;
    *(volatile u32 *)r5 = r10;
    r9 = (r9 >> 0) & 0xffu;
    r5 = r5 + 4;
    goto block_42038e18;
block_4203927a: ;
    r8 = literal_4202e630;  /* 0x3fcd3e50 */
    r11 = *(volatile u32 *)r8;
    r9 = *(volatile u32 *)(r8 + 4);
block_42039281: ;
    r8 = literal_4202e630;  /* 0x3fcd3e50 */
    r8 = *(volatile u8 *)(r8 + 20);
    if (r8 == 0) goto block_4203941c;
block_4203928a: ;
    r8 = literal_4202e630;  /* 0x3fcd3e50 */
    r10 = *(volatile u32 *)(r8 + 8);
    r8 = *(volatile u32 *)(r8 + 12);
    r8 = r5 - r8;
    if (r6 >= r10) goto block_42039299;
    r8 = r8 - 1;
block_42039299: ;
    r10 = r6 - r10;
    if ((s32)r8 < (s32)r9) goto block_420392ab;
    if (r9 == r8) goto block_420392a5;
    goto block_4203941c;
block_420392a5: ;
    if (r10 < r11) goto block_420392ab;
    goto block_4203941c;
block_420392ab: ;
    r8 = literal_4202e630;  /* 0x3fcd3e50 */
    r9 = *(volatile u8 *)(r8 + 21);
    if (r9 != 0) goto block_420392d3;
    r9 = 1;
    *(volatile u8 *)(r8 + 21) = r9;
    r8 = literal_4202e570;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_4202e5dc;  /* 0x3fcc622e */
    r12 = literal_4202e68c;  /* 0x3c053520 */
    r13 = r10;
    r14 = r11;
    r10 = 3;
    r8 = literal_4202e6c8;  /* esp_log */
    invoke(r8);
    fn_relay_poll_options();
block_420392d3: ;
    r4 = 1;
block_420392d5: ;
    r8 = *(volatile u32 *)(sp + 80);
    r11 = 0;
    if (r8 == 0) goto block_420392e1;
    fn_primary_input_interface_is_selected();
    r11 = r10;
block_420392e1: ;
    r10 = r4;
    fn_control_publish_link_and_interface_state();
    r10 = r4;
    fn_sub_42015fc0();
    r10 = r6;
    r11 = r5;
    fn_device_commit_peer_update();
    fn_update_take_reclone_request();
    if (r10 == 0) goto block_42039322;
    r10 = literal_4202e64c;  /* 0x3fcd3e6c */
    r12 = 32;
    r11 = 0;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    memory_barrier();
    r8 = literal_4202e650;  /* 0x3fcd3e8c */
    r9 = 0;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    r10 = 1;
    fn_clone_request();
    r8 = 0;
    *(volatile u32 *)(sp + 92) = r8;
    *(volatile u32 *)(sp + 84) = r8;
    *(volatile u32 *)(sp + 80) = r8;
block_42039322: ;
    if ((s32)r5 >= 1) goto block_4203932d;
    if (r5 != 0) goto block_42039340;
    r8 = literal_4202e694;  /* 0x00989680 */
    if (r8 >= r6) goto block_42039340;
block_4203932d: ;
    fn_sub_4204cd40();
    if ((s32)r5 >= 1) goto block_4203933d;
    if (r5 != 0) goto block_4203933b;
    r8 = literal_4202e698;  /* 0x017d7840 */
    if (r8 < r6) goto block_4203933d;
block_4203933b: ;
    if (r10 == 0) goto block_42039340;
block_4203933d: ;
    fn_ota_confirm_image();
block_42039340: ;
    fn_update_clone_is_suspended();
    if (r10 != 0) goto block_42039355;
    if (r4 == 0) goto block_4203934f;
    r8 = *(volatile u32 *)(sp + 80);
    if (r8 != 0) goto block_4203944e;
block_4203934f: ;
    r10 = r4 | r4;
block_42039352: ;
    fn_led_set_status();
block_42039355: ;
    r12 = r4;
    r10 = r6;
    r11 = r5;
    fn_sub_4201558c();
    fn_sub_4204d260();
    r8 = *(volatile u32 *)(sp + 96);
    r9 = *(volatile u32 *)(sp + 120);
    r3 = r8 + 1;
    r8 = 1;
    r8 = r9 ^ r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4203937e;
    r9 = *(volatile u32 *)(sp + 92);
    r8 = 0;
    if (r4 != 0) r9 = r8;
    *(volatile u32 *)(sp + 92) = r9;
block_4203937e: ;
    r10 = literal_4202e69c;  /* 0x3fcd3e90 */
    memory_barrier();
    r8 = *(volatile u32 *)r10;
    memory_barrier();
    *(volatile u32 *)(r7 + 120) = r8;
    if (r8 == 0) goto block_420393b8;
    r9 = literal_4202e6a0;  /* 0x000493e0 */
    r8 = r6 - r8;
    if ((s32)r9 >= (s32)r8) goto block_420393b8;
    r8 = 200;
    r14 = 2;
    r13 = 4;
    r12 = 0;
    r11 = sp + r8;
    r8 = literal_4202e2c4;  /* __atomic_compare_exchange_4 */
    invoke(r8);
    if (r10 == 0) goto block_420393b8;
    memory_barrier();
    r8 = literal_4202e6a4;  /* 0x3fcd3e94 */
    r9 = 1;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
block_420393b8: ;
    r10 = literal_4202e6a4;  /* 0x3fcd3e94 */
    r12 = 4;
    r11 = 0;
    r8 = literal_4202e6d0;  /* __atomic_exchange_1 */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 80);
    r2 = 1;
    r2 = r8 ^ r2;
    if (r10 != 0) goto block_4203945c;
    r9 = *(volatile u32 *)(sp + 132);
    r8 = 1;
    if (r9 != 0) r10 = r8;
    r8 = *(volatile u32 *)(sp + 88);
    r10 = r8 | r10;
    r8 = (r10 >> 0) & 0xffu;
    *(volatile u32 *)(sp + 88) = r8;
    r8 = r2 | r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_42039504;
    if (r4 == 0) goto block_4203950c;
block_420393f3: ;
    fn_update_clone_is_suspended();
    if (r10 != 0) goto block_42039413;
    r8 = *(volatile u32 *)(sp + 92);
    if ((s32)r8 >= 6) goto block_4203940d;
    r8 = literal_4202e6b0;  /* 0xaaaaaaab */
    r9 = literal_4202e6b4;  /* 0x55555555 */
    r8 = r3 * r8;
    if (r9 < r8) goto block_4203940d;
    goto block_420394ba;
block_4203940d: ;
    r8 = (r3 >> 0) & 0xfu;
    if (r8 == 0) goto block_420394ba;
block_42039413: ;
    r8 = *(volatile u32 *)(sp + 88);
block_42039416: ;
    *(volatile u32 *)(sp + 88) = r8;
    goto block_420394d4;
block_4203941c: ;
    r8 = literal_4202e630;  /* 0x3fcd3e50 */
    r9 = *(volatile u8 *)(r8 + 21);
    if (r9 == 0) goto block_42039449;
    r9 = 0;
    *(volatile u8 *)(r8 + 21) = r9;
    fn_sub_4204996c();
    fn_session_reset();
    r8 = literal_4202e570;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_4202e5dc;  /* 0x3fcc622e */
    r12 = literal_4202e690;  /* 0x3c053540 */
    r13 = r10;
    r14 = r11;
    r10 = 2;
    r8 = literal_4202e6c8;  /* esp_log */
    invoke(r8);
block_42039449: ;
    r4 = 0;
    goto block_420392d5;
block_4203944e: ;
    fn_clone_is_configured();
    if (r10 == 0) goto block_4203934f;
    r10 = 2;
    goto block_42039352;
block_4203945c: ;
    r8 = literal_4202e570;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_4202e5dc;  /* 0x3fcc622e */
    r12 = literal_4202e6a8;  /* 0x3c053572 */
    r13 = r10 | r10;
    r14 = r11 | r11;
    r10 = 2;
    r8 = literal_4202e6c8;  /* esp_log */
    invoke(r8);
    r8 = 1;
    *(volatile u32 *)(sp + 88) = r8;
    if (r4 == 0) goto block_4203950c;
    fn_update_clone_is_suspended();
    if (r10 != 0) goto block_420394b4;
    r8 = *(volatile u32 *)(sp + 128);
    r9 = *(volatile u32 *)(sp + 108);
    r8 = r5 - r8;
    if (r6 >= r9) goto block_42039491;
    r8 = r8 - 1;
block_42039491: ;
    r9 = *(volatile u32 *)(sp + 108);
    r9 = r6 - r9;
    if ((s32)r8 >= 1) goto block_420394a2;
    if (r8 != 0) goto block_420394b4;
    r8 = literal_4202e6ac;  /* 0x00030d3f */
    if (r8 >= r9) goto block_420394b4;
block_420394a2: ;
    r8 = *(volatile u32 *)(sp + 84);
    r10 = r8 | r2;
    r10 = (r10 >> 0) & 0xffu;
    fn_clone_request();
    *(volatile u32 *)(sp + 108) = r6;
    *(volatile u32 *)(sp + 128) = r5;
block_420394b4: ;
    *(volatile u32 *)(sp + 88) = r4;
    goto block_420393f3;
block_420394ba: ;
    r8 = *(volatile u32 *)(sp + 84);
    r10 = r8 | r2;
    r10 = (r10 >> 0) & 0xffu;
    fn_clone_request();
    r8 = *(volatile u32 *)(sp + 92);
    if ((s32)r8 < 6) goto block_420394cf;
    goto block_42039413;
block_420394cf: ;
    r8 = r8 + 1;
    *(volatile u32 *)(sp + 92) = r8;
block_420394d4: ;
    fn_update_clone_is_suspended();
    if (r10 != 0) goto block_4203950c;
    fn_sub_4204c910();
    r8 = *(volatile u32 *)(sp + 80);
    r2 = r8 & r10;
    r2 = (r2 >> 0) & 0xffu;
    if (r2 == 0) goto block_420395fb;
    memory_barrier();
    r8 = literal_4202e650;  /* 0x3fcd3e8c */
    r9 = 1;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    r10 = 1;
    fn_clone_request();
    *(volatile u32 *)(sp + 100) = r3;
    *(volatile u32 *)(sp + 84) = r2;
    goto block_4203950c;
block_42039504: ;
    r9 = 0;
    *(volatile u32 *)(sp + 88) = r9;
    if (r4 != 0) goto block_42039416;
block_4203950c: ;
    r8 = *(volatile u32 *)(sp + 124);
    r9 = *(volatile u32 *)(sp + 104);
    r8 = r5 - r8;
    if (r6 >= r9) goto block_4203951a;
    r8 = r8 - 1;
block_4203951a: ;
    r9 = *(volatile u32 *)(sp + 104);
    r9 = r6 - r9;
    if ((s32)r8 >= 1) goto block_4203952e;
    if (r8 != 0) goto block_42039542;
    r8 = 0x3e8;
    r8 = r8 * r8;
    if (r8 >= r9) goto block_42039542;
block_4203952e: ;
    fn_relay_poll_options();
    fn_update_clone_is_suspended();
    if (r10 != 0) goto block_4203953c;
    fn_sub_420468f4();
    fn_sub_42049880();
block_4203953c: ;
    *(volatile u32 *)(sp + 104) = r6;
    *(volatile u32 *)(sp + 124) = r5;
block_42039542: ;
    fn_get_420469a8();
    r8 = *(volatile u32 *)(sp + 116);
    r6 = r10 | r10;
    if (r8 == r10) goto block_42039561;
    r8 = literal_4202e6b8;  /* 0x3fcd3cbc */
    r9 = 0;
    *(volatile u32 *)r8 = r9;
    r8 = *(volatile u32 *)(sp + 96);
    r8 = r8 + 11;
    *(volatile u32 *)(sp + 112) = r8;
    fn_profile_refresh_capture_flag();
block_42039561: ;
    r8 = *(volatile u32 *)(sp + 80);
    if (r8 == 0) goto block_420395ec;
    r5 = literal_4202e6b8;  /* 0x3fcd3cbc */
    r8 = 0;
    r9 = *(volatile u32 *)r5;
    r8 = (s32)r8 < (s32)r9;
    r8 = r8 - 1;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_420395ec;
    r8 = *(volatile u32 *)(sp + 112);
    r8 = (s32)r3 < (s32)r8;
    r8 = r8 - 1;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_420395ec;
    r8 = literal_4202e6bc;  /* 0xcccccccd */
    r9 = literal_4202e6c0;  /* 0x19999999 */
    r8 = r3 * r8;
    set_shift_amount(1);
    r8 = shift_pair_right(r8, r8);
    if (r9 < r8) goto block_420395ec;
    r8 = 194;
    r12 = sp + r8;
    r8 = 192;
    r11 = sp + r8;
    r8 = 190;
    r10 = sp + r8;
    fn_sub_4204cb34();
    if (r10 == 0) goto block_420395ec;
    r8 = 220;
    r8 = r8 + 80;
    r2 = r8 + sp;
    r8 = *(volatile u8 *)(r7 + 110);
    *(volatile u8 *)r2 = r8;
    r8 = *(volatile u8 *)(r7 + 112);
    *(volatile u8 *)(r2 + 1) = r8;
    r8 = *(volatile u16 *)(r7 + 114);
    *(volatile u8 *)(r2 + 2) = r8;
    r8 = r8 >> 8;
    *(volatile u8 *)(r2 + 3) = r8;
    fn_invoke_42041d58();
    r13 = 4;
    r12 = r2;
    r11 = 0;
    r10 = 22;
    r8 = literal_4202e6d4;  /* link_send_wait100 */
    invoke(r8);
    r8 = *(volatile u32 *)r5;
    r8 = r8 + 1;
    *(volatile u32 *)r5 = r8;
block_420395ec: ;
    *(volatile u32 *)(sp + 116) = r6;
    *(volatile u32 *)(sp + 96) = r3;
    r6 = *(volatile u32 *)(sp + 84);
    *(volatile u32 *)(sp + 120) = r4;
    goto block_42038cf2;
block_420395fb: ;
    r8 = *(volatile u32 *)(sp + 84);
    if (r8 == 0) goto block_4203950c;
    r8 = *(volatile u32 *)(sp + 80);
    if (r8 == 0) goto block_4203950c;
    r8 = *(volatile u32 *)(sp + 100);
    r10 = *(volatile u32 *)(sp + 80);
    r8 = r3 - r8;
    r9 = 15;
    *(volatile u32 *)(sp + 84) = r10;
    if ((s32)r9 < (s32)r8) goto block_4203961c;
    goto block_4203950c;
block_4203961c: ;
    memory_barrier();
    r8 = literal_4202e650;  /* 0x3fcd3e8c */
    r9 = 1;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    r10 = 1;
    fn_clone_request();
    *(volatile u32 *)(sp + 100) = r3;
    goto block_4203950c;
block_42039637: ;
    r11 = literal_4202e6c4;  /* 0x00e4e1c0 */
    r9 = 0;
    if (r4 == 0) goto block_42039281;
    goto block_42038e9c;
}
