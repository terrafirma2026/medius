#include "registers.h"

/* 0x4203d2f4  motion_select_emission_period */
void fn_motion_select_emission_period(void)
{
    frame_allocate(32);
    r8 = literal_4202ea6c;  /* 0x3fccace4 */
    memory_barrier();
    r9 = *(volatile u8 *)r8;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 1) goto block_4203d31e;
    r8 = literal_4202ea70;  /* 0x3fccacdc */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
block_4203d30e: ;
    r9 = literal_4202ea78;  /* 0x3fccacd8 */
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    r8 = literal_4202ea7c;  /* status_signal_change */
    invoke(r8);
    return;
block_4203d31e: ;
    r8 = 0;
    if (r9 != 2) goto block_4203d30e;
    r10 = literal_4202ea74;  /* 0x3fccace0 */
    r8 = 0x3e8;
    memory_barrier();
    r9 = *(volatile u16 *)r10;
    r9 = (r9 >> 0) & 0xffffu;
    if (r9 == 0) goto block_4203d343;
    memory_barrier();
    r8 = *(volatile u16 *)r10;
    r9 = 0x3e8;
    r8 = (r8 >> 0) & 0xffffu;
    r8 = unsigned_min(r8, r9);
block_4203d343: ;
    r9 = 0x3e8;
    r9 = r9 * r9;
    r8 = r9 / r8;
    goto block_4203d30e;
}

/* 0x42047214  device_workers_init */
void fn_device_workers_init(void)
{
    frame_allocate(80);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    r6 = sp + 44;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r15 = literal_4202f13c;  /* 0x3fcc908c */
    r12 = literal_4202f140;  /* 0x00001000 */
    r11 = literal_4202f144;  /* 0x3c0529be */
    memory_barrier();
    *(volatile u32 *)r6 = r8;
    r10 = literal_4202f148;  /* report_fast_task */
    r8 = 0;
    *(volatile u32 *)sp = r8;
    r14 = 23;
    r13 = 0;
    fn_xTaskCreatePinnedToCore();
    r10 = literal_4202f14c;  /* sub_4037828c */
    fn_link_set_report_rx_hook();
    r12 = literal_4202f150;  /* 0x3c058b5d */
    r11 = literal_4202f154;  /* device_try_direct_report */
    r13 = 15;
    r10 = 16;
    fn_link_set_direct_receiver();
    r7 = literal_4202f15c;  /* 0x3c058b5a */
    r5 = literal_4202f158;  /* 0x3c058b50 */
    r10 = r7;
    r13 = 10;
    r12 = r5;
    r11 = 3;
    fn_link_set_priority_types();
    r14 = literal_4202f160;  /* device_soft_control_dispatch */
    r13 = 10;
    r12 = r5;
    r11 = 3;
    r10 = r7;
    fn_link_set_deferred_receiver();
    r10 = literal_4202f164;  /* device_build_credit_frame */
    fn_link_set_fast_tx_hook();
    fn_motion_select_emission_period();
    r7 = literal_4202efc0;  /* 0x3fcc9a54 */
    r8 = *(volatile u32 *)r7;
    if (r8 != 0) goto block_42047294;
    r10 = 1;
    fn_xQueueCreateMutex();
    *(volatile u32 *)r7 = r10;
    r12 = literal_4202f168;  /* sub_4203d988 */
    r11 = literal_4202f16c;  /* sub_4203d9dc */
    r10 = literal_4202e95c;  /* 0x3fccc660 */
    fn_set_42037cdc();
block_42047294: ;
    r7 = literal_4202eeb8;  /* 0x3fcc9a4c */
    r8 = *(volatile u32 *)r7;
    if (r8 != 0) goto block_420472a6;
    r12 = 3;
    r11 = 0;
    r10 = 1;
    fn_xQueueGenericCreate();
    *(volatile u32 *)r7 = r10;
block_420472a6: ;
    r7 = literal_4202f170;  /* 0x3fcc9a50 */
    r8 = *(volatile u32 *)r7;
    if (r8 != 0) goto block_420472f5;
    r15 = literal_4202e8fc;  /* 0x3fcc92b0 */
    r5 = literal_4202f178;  /* 0x3c0529c6 */
    r8 = *(volatile u32 *)r15;
    if (r8 != 0) goto block_420472c9;
    r12 = literal_4202f174;  /* 0x00000c00 */
    r10 = literal_4202f17c;  /* device_apply_configuration */
    *(volatile u32 *)sp = r8;
    r14 = 11;
    r13 = 0;
    r11 = r5;
    fn_xTaskCreatePinnedToCore();
block_420472c9: ;
    r11 = 0;
    r12 = 16;
    r10 = sp + 28;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r8 = literal_4202f180;  /* device_txwd_tick */
    *(volatile u32 *)(sp + 36) = r5;
    *(volatile u32 *)(sp + 24) = r8;
    r11 = r7;
    r10 = sp + 24;
    fn_esp_timer_create();
    if (r10 != 0) goto block_420472f5;
    r12 = literal_4202eda0;  /* 0x0000c350 */
    r10 = *(volatile u32 *)r7;
    r13 = 0;
    r8 = literal_4202f1d8;  /* esp_timer_start_periodic */
    invoke(r8);
block_420472f5: ;
    r5 = literal_4202f184;  /* 0x3fcc93ac */
    r8 = *(volatile u32 *)r5;
    if (r8 != 0) goto block_42047347;
    r9 = 4;
    *(volatile u32 *)(sp + 24) = r9;
    r9 = 1;
    *(volatile u32 *)(sp + 28) = r9;
    r9 = 0x3e8;
    r9 = r9 * r9;
    r10 = sp + 24;
    *(volatile u32 *)(r10 + 8) = r9;
    r9 = 3;
    *(volatile u32 *)(r10 + 12) = r9;
    r9 = literal_4202f188;  /* sub_4037b8e0 */
    r11 = sp + 20;
    *(volatile u32 *)(r10 + 16) = r8;
    *(volatile u32 *)(sp + 16) = r9;
    *(volatile u32 *)(sp + 20) = r8;
    fn_gptimer_new_timer();
    if (r10 != 0) goto block_42047537;
    r10 = *(volatile u32 *)(sp + 20);
    r12 = 0;
    r11 = sp + 16;
    fn_gptimer_register_event_callbacks();
    if (r10 != 0) goto block_42047537;
    r10 = *(volatile u32 *)(sp + 20);
    fn_gptimer_enable();
    if (r10 != 0) goto block_42047537;
    r10 = *(volatile u32 *)(sp + 20);
    fn_gptimer_start();
    if (r10 != 0) goto block_42047537;
    r8 = *(volatile u32 *)(sp + 20);
    *(volatile u32 *)r5 = r8;
block_42047347: ;
    fn_usb_start_auxiliary_timer();
    r7 = literal_4202eefc;  /* 0x3fccdc7c */
    r8 = *(volatile u32 *)r7;
    if (r8 != 0) goto block_42047358;
    r10 = 1;
    fn_xQueueCreateMutex();
    *(volatile u32 *)r7 = r10;
block_42047358: ;
    r7 = literal_4202f190;  /* 0x3fcc90a8 */
    r8 = *(volatile u32 *)r7;
    if (r8 != 0) goto block_42047369;
    r10 = 1;
    fn_xQueueCreateMutex();
    *(volatile u32 *)r7 = r10;
block_42047369: ;
    r7 = literal_4202ef00;  /* 0x3fccdc80 */
    r8 = *(volatile u32 *)r7;
    if (r8 != 0) goto block_42047392;
    r11 = 0;
    r12 = 16;
    r10 = sp + 28;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r8 = literal_4202f194;  /* sub_42045514 */
    r11 = r7;
    *(volatile u32 *)(sp + 24) = r8;
    r8 = literal_4202f198;  /* 0x3c0529f3 */
    r10 = sp + 24;
    *(volatile u32 *)(sp + 36) = r8;
    fn_esp_timer_create();
block_42047392: ;
    r7 = literal_4202e99c;  /* 0x3fccaa2c */
    r8 = *(volatile u32 *)r7;
    if (r8 != 0) goto block_420473b8;
    r11 = 0;
    r12 = 16;
    r10 = sp + 28;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r8 = literal_4202f19c;  /* invoke_4203ecc4 */
    r11 = r7;
    *(volatile u32 *)(sp + 24) = r8;
    r8 = literal_4202f1a0;  /* 0x3c0529f6 */
    r10 = sp + 24;
    *(volatile u32 *)(sp + 36) = r8;
    fn_esp_timer_create();
block_420473b8: ;
    fn_control_endpoint_reserve_task_storage();
    r10 = literal_4202f138;  /* 0x00010000 */
    r11 = 0x400;
    fn_heap_caps_malloc();
    r5 = literal_4202f1a4;  /* 0x3fccac8c */
    r7 = literal_4202f1a8;  /* 0x3fccac88 */
    *(volatile u32 *)r5 = r10;
    r12 = literal_4202f138;  /* 0x00010000 */
    r11 = r10;
    if (r10 != 0) goto block_420473ec;
    r11 = literal_4202e790;  /* 0x00000804 */
    *(volatile u32 *)r7 = r10;
    r10 = 1;
    r10 = r10 << 13;
    fn_heap_caps_malloc();
    r12 = 1;
    if (r10 == 0) r12 = r10;
    r11 = r10;
    *(volatile u32 *)r5 = r10;
    r12 = r12 << 13;
block_420473ec: ;
    r13 = literal_4202edd8;  /* 0x3fccaa42 */
    r10 = literal_4202ebb4;  /* 0x3fccac6c */
    *(volatile u32 *)r7 = r12;
    fn_clip_ring_init();
    r7 = literal_4202e8d0;  /* 0x3fcd028c */
    r8 = *(volatile u32 *)r7;
    if (r8 != 0) goto block_4204741f;
    r10 = 1;
    fn_xQueueCreateMutex();
    *(volatile u32 *)r7 = r10;
    if (r10 == 0) goto block_4204741f;
    r8 = literal_4202f1b8;  /* 0x7fffffff */
    r15 = literal_4202f1ac;  /* 0x3fcd0288 */
    r12 = literal_4202f174;  /* 0x00000c00 */
    r11 = literal_4202f1b0;  /* 0x3c0529f9 */
    r10 = literal_4202f1b4;  /* reset_relay_task */
    *(volatile u32 *)sp = r8;
    r14 = 21;
    r13 = 0;
    fn_xTaskCreatePinnedToCore();
block_4204741f: ;
    r7 = literal_4202ea9c;  /* 0x3fcd0ad8 */
    r8 = *(volatile u32 *)r7;
    if (r8 != 0) goto block_42047463;
    r10 = 1;
    fn_xQueueCreateMutex();
    r8 = literal_4202f1bc;  /* 0x3fcd0298 */
    r12 = 3;
    *(volatile u32 *)r8 = r10;
    r11 = 0;
    r10 = 1;
    fn_xQueueGenericCreate();
    r8 = literal_4202ee00;  /* 0x3fcd0ac0 */
    r12 = 0;
    *(volatile u32 *)r8 = r10;
    r11 = 84;
    r10 = 50;
    fn_xQueueGenericCreate();
    *(volatile u32 *)r7 = r10;
    if (r10 == 0) goto block_42047463;
    r8 = literal_4202f1b8;  /* 0x7fffffff */
    r12 = literal_4202f174;  /* 0x00000c00 */
    r11 = literal_4202f1c0;  /* 0x3c052a02 */
    r10 = literal_4202f1c4;  /* sub_4204a1f8 */
    *(volatile u32 *)sp = r8;
    r15 = 0;
    r14 = 5;
    r13 = 0;
    fn_xTaskCreatePinnedToCore();
block_42047463: ;
    r7 = literal_4202f1c8;  /* 0x3fcc8c54 */
    r5 = *(volatile u32 *)r7;
    if (r5 != 0) goto block_420474db;
    r8 = literal_4202ec2c;  /* 0x3fcc8c58 */
    r9 = 1;
    *(volatile u8 *)(r8 + 152) = r9;
    r10 = 2;
    r9 = r8 + 0x100;
    *(volatile u8 *)(r9 + 48) = r10;
    r10 = 3;
    *(volatile u8 *)(r9 + 200) = r10;
    r9 = r8 + 0x200;
    r10 = 4;
    *(volatile u8 *)(r9 + 96) = r10;
    r10 = 5;
    *(volatile u8 *)(r9 + 248) = r10;
    *(volatile u8 *)r8 = r5;
    r9 = 6;
    r8 = r8 + 0x300;
    *(volatile u8 *)(r8 + 144) = r9;
    r12 = 0;
    r11 = 70;
    r10 = 32;
    fn_xQueueGenericCreate();
    *(volatile u32 *)r7 = r10;
    if (r10 == 0) goto block_420474db;
    r12 = literal_4202f140;  /* 0x00001000 */
    r11 = literal_4202f1cc;  /* 0x3c052a09 */
    r10 = literal_4202f1d0;  /* sub_4204a730 */
    *(volatile u32 *)sp = r5;
    r15 = 0;
    r14 = 13;
    r13 = 0;
    fn_xTaskCreatePinnedToCore();
    if (r10 == 1) goto block_420474db;
    r10 = *(volatile u32 *)r7;
    fn_vQueueDelete();
    *(volatile u32 *)r7 = r5;
    r8 = literal_4202e570;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_4202e970;  /* 0x3c0522b9 */
    r12 = literal_4202f1d4;  /* 0x3c052a11 */
    r13 = r10;
    r14 = r11;
    r10 = 1;
    r8 = literal_4202e6c8;  /* esp_log */
    invoke(r8);
block_420474db: ;
    r11 = 0x400;
    r10 = 0x6ac;
    fn_heap_caps_malloc();
    r7 = r10;
    if (r10 != 0) goto block_420474f3;
    r11 = literal_4202e790;  /* 0x00000804 */
    r10 = 0x6ac;
    fn_heap_caps_malloc();
    r7 = r10;
block_420474f3: ;
    r5 = literal_4202eb88;  /* 0x3fccaa18 */
    r12 = 20;
    r11 = 0;
    r10 = r5;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r9 = 0;
    r8 = 0;
    r10 = 0;
    if (r7 == 0) goto block_42047513;
    r9 = r7 + 0x400;
    r8 = r7 + 0x600;
    r10 = 0x400;
block_42047513: ;
    *(volatile u32 *)(r5 + 4) = r10;
    r10 = literal_4202e818;  /* 0x3fccaa14 */
    *(volatile u32 *)r5 = r7;
    *(volatile u32 *)r10 = r9;
    r9 = literal_4202edd0;  /* 0x3fccaa10 */
    *(volatile u32 *)r9 = r8;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r6;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_42047552;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_42047537: ;
    r8 = literal_4202e570;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_4202e970;  /* 0x3c0522b9 */
    r12 = literal_4202f18c;  /* 0x3c0529cb */
    r13 = r10;
    r14 = r11;
    r10 = 1;
    r8 = literal_4202e6c8;  /* esp_log */
    invoke(r8);
    goto block_42047347;
block_42047552: ;
    return;
}

/* 0x420495c0  identity_initialize */
void fn_identity_initialize(void)
{
    frame_allocate(64);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    r7 = literal_4202ef14;  /* 0x3fccff34 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r3 = sp + 28;
    memory_barrier();
    *(volatile u32 *)r3 = r8;
    r8 = *(volatile u32 *)r7;
    if (r8 != 0) goto block_420495e4;
    r10 = 1;
    fn_xQueueCreateMutex();
    *(volatile u32 *)r7 = r10;
block_420495e4: ;
    r7 = literal_4202eb68;  /* 0x3fcc8794 */
    r8 = *(volatile u32 *)r7;
    if (r8 != 0) goto block_42049605;
    r12 = 3;
    r11 = 0;
    r10 = 1;
    fn_xQueueGenericCreate();
    *(volatile u32 *)r7 = r10;
    r13 = 0;
    r12 = 0;
    r11 = 0;
    r8 = literal_4202e5d4;  /* xQueueGenericSend */
    invoke(r8);
block_42049605: ;
    fn_store_initialize_nvs();
    r10 = literal_4202f328;  /* module_4203e0c0_flush_pending_settings */
    fn_esp_register_shutdown_handler();
    r11 = literal_4202ea50;  /* 0x3fccff39 */
    r10 = literal_4202eb14;  /* 0x3c052377 */
    fn_sub_4200e7b8();
    r10 = literal_4202eb1c;  /* 0x3c05237e */
    r8 = 0;
    r11 = sp + 2;
    *(volatile u16 *)(sp + 2) = r8;
    fn_sub_4200e94c();
    if (r10 == 0) goto block_4204963d;
    r9 = *(volatile u16 *)(sp + 2);
    r8 = r9 << 5;
    r8 = r8 - r9;
    r8 = r8 * 4u + r9;
    r9 = literal_4202eb18;  /* 0x3fccbafc */
    r8 = r8 << 3;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
block_4204963d: ;
    r8 = 0;
    r10 = literal_4202eb24;  /* 0x3c052381 */
    r11 = sp + 10;
    *(volatile u16 *)(sp + 4) = r8;
    *(volatile u16 *)(sp + 6) = r8;
    *(volatile u16 *)(sp + 8) = r8;
    *(volatile u16 *)r11 = r8;
    *(volatile u16 *)(sp + 12) = r8;
    r5 = sp + 4;
    r6 = sp + 6;
    r7 = sp + 8;
    r4 = sp + 12;
    fn_sub_4200e94c();
    if (r10 == 0) goto block_4204967a;
    r9 = *(volatile u16 *)(sp + 10);
    r8 = r9 << 5;
    r8 = r8 - r9;
    r8 = r8 * 4u + r9;
    r9 = literal_4202eb20;  /* 0x3fcb7660 */
    r8 = r8 << 3;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
block_4204967a: ;
    r10 = literal_4202eb2c;  /* 0x3c0562a2 */
    r11 = r4;
    fn_sub_4200e94c();
    if (r10 == 0) goto block_42049693;
    r8 = *(volatile u16 *)r4;
    if (r8 >= 2) goto block_42049693;
    r9 = literal_4202eb28;  /* 0x3fccbaf8 */
    memory_barrier();
    *(volatile u8 *)r9 = r8;
block_42049693: ;
    r10 = literal_4202eb34;  /* 0x3c052387 */
    r11 = r5;
    fn_sub_4200e94c();
    if (r10 == 0) goto block_420496ac;
    r8 = *(volatile u16 *)r5;
    if (r8 >= 3) goto block_420496ac;
    r9 = literal_4202ea6c;  /* 0x3fccace4 */
    memory_barrier();
    *(volatile u8 *)r9 = r8;
block_420496ac: ;
    r10 = literal_4202eb40;  /* 0x3c050d4f */
    r8 = 0;
    r11 = sp + 14;
    *(volatile u16 *)(sp + 14) = r8;
    fn_sub_4200e94c();
    if (r10 == 0) goto block_420496ca;
    r8 = *(volatile u16 *)(sp + 14);
    if (r8 >= 4) goto block_420496ca;
    r9 = literal_4202eb3c;  /* 0x3fcb765c */
    memory_barrier();
    *(volatile u8 *)r9 = r8;
block_420496ca: ;
    r10 = literal_4202eb48;  /* 0x3c05238d */
    r8 = 0;
    r11 = sp + 16;
    *(volatile u16 *)(sp + 16) = r8;
    fn_sub_4200e94c();
    if (r10 == 0) goto block_420496e9;
    r8 = *(volatile u16 *)(sp + 16);
    if (r8 >= 2) goto block_420496e9;
    r9 = literal_4202eb44;  /* 0x3fccace3 */
    memory_barrier();
    *(volatile u8 *)r9 = r8;
block_420496e9: ;
    r10 = literal_4202eb50;  /* 0x3c052390 */
    r8 = 0;
    r11 = sp + 18;
    *(volatile u16 *)(sp + 18) = r8;
    sp = sp | sp;
    fn_sub_4200e94c();
    if (r10 == 0) goto block_42049705;
    r9 = *(volatile u16 *)(sp + 18);
    r8 = literal_4202eb4c;  /* 0x3fcb765e */
    *(volatile u16 *)r8 = r9;
block_42049705: ;
    r5 = sp + 20;
    r8 = 0;
    r10 = literal_4202eb58;  /* 0x3c052393 */
    *(volatile u16 *)r5 = r8;
    r11 = r5 | r5;
    fn_sub_4200e94c();
    if (r10 == 0) goto block_42049729;
    r8 = *(volatile u16 *)r5;
    if (r8 >= 2) goto block_42049729;
    r9 = literal_4202eb54;  /* 0x3fcb765d */
    r8 = (r8 >> 0) & 0x1u;
    *(volatile u8 *)r9 = r8;
block_42049729: ;
    r10 = literal_4202eb38;  /* 0x3c05238a */
    r11 = r6 | r6;
    fn_sub_4200e94c();
    if (r10 == 0) goto block_42049741;
    r9 = *(volatile u16 *)r6;
    r8 = literal_4202ea74;  /* 0x3fccace0 */
    memory_barrier();
    *(volatile u16 *)r8 = r9;
block_42049741: ;
    r10 = literal_4202eb30;  /* 0x3c052384 */
    r11 = r7 | r7;
    fn_sub_4200e94c();
    if (r10 == 0) goto block_42049758;
    r9 = *(volatile u16 *)r7;
    r8 = literal_4202ea54;  /* 0x3fccacd6 */
    memory_barrier();
    *(volatile u16 *)r8 = r9;
block_42049758: ;
    r11 = literal_4202eb60;  /* 0x3fccacb1 */
    r10 = literal_4202eb64;  /* 0x3c052396 */
    r12 = 33;
    fn_module_4200eae0_sub_4200eae0();
    r7 = sp + 22;
    r12 = 6;
    r11 = 0;
    r10 = r7;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r10 = r7;
    fn_esp_efuse_mac_get_default();
    r14 = *(volatile u8 *)(r7 + 5);
    r13 = *(volatile u8 *)(r7 + 4);
    r12 = literal_4202f32c;  /* 0x3c052f3f */
    r10 = literal_4202f330;  /* 0x3fccac90 */
    r11 = 33;
    fn_snprintf();
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r3;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4204979e;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_4204979e: ;
    return;
}
