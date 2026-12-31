#include "registers.h"

/* 0x4200ed94  store_persist_patches */
void fn_store_persist_patches(void)
{
    frame_allocate(96);
    r8 = (r2 >> 0) & 0xffffu;
    *(volatile u32 *)(sp + 24) = r8;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    *(volatile u32 *)(sp + 28) = r4;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = literal_42000ae8;  /* 0x3fcd3b2c */
    memory_barrier();
    *(volatile u32 *)(sp + 60) = r9;
    r6 = *(volatile u8 *)r8;
    r2 = (r3 >> 0) & 0xffffu;
    r5 = (r5 >> 0) & 0xffffu;
    if (r6 != 0) goto block_4200edd4;
block_4200edb9: ;
    r6 = 0;
block_4200edbb: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 60);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_4200edce;
    goto block_4200eee8;
block_4200edce: ;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_4200edd4: ;
    r10 = *(volatile u32 *)(sp + 28);
    r8 = 0;
    r9 = 1;
    if (r10 != 0) r9 = r8;
    r10 = 1;
    if (r5 != 0) r8 = r10;
    if ((r9 & r8) != 0) goto block_4200edb9;
    r4 = sp + 36;
    r10 = literal_42000ab4;  /* 0x3c0530ea */
    r12 = r4;
    r11 = 1;
    fn_nvs_open();
    if (r10 != 0) goto block_4200edb9;
    r14 = *(volatile u32 *)(sp + 24);
    r12 = literal_42000ac8;  /* 0x3c0530f0 */
    r15 = r2;
    r13 = 120;
    r11 = 16;
    r10 = sp + 44;
    fn_snprintf();
    r3 = literal_42000b1c;  /* 0x3fcd35f0 */
    r10 = *(volatile u32 *)r4;
    r7 = sp + 40;
    r8 = 0x4b0;
    r13 = r7;
    r12 = r3;
    r11 = sp + 44;
    *(volatile u32 *)(sp + 40) = r8;
    fn_nvs_get_blob();
    r9 = r5 - 1;
    r9 = (r9 >> 0) & 0xffffu;
    r8 = 0x4af;
    r8 = r8 < r9;
    r8 = r8 - 1;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4200ee54;
    if (r10 != 0) goto block_4200ee54;
    r8 = *(volatile u32 *)(sp + 40);
    if (r5 != r8) goto block_4200ee60;
    r11 = *(volatile u32 *)(sp + 28);
    r12 = r5;
    r10 = r3;
    r8 = literal_42000900;  /* rom_memcmp */
    invoke(r8);
    if (r10 != 0) goto block_4200ee60;
block_4200ee49: ;
    r10 = *(volatile u32 *)r4;
    fn_nvs_close();
    goto block_4200edbb;
block_4200ee54: ;
    if (r5 != 0) goto block_4200ee60;
    r8 = literal_420008c8;  /* 0x00001102 */
    if (r10 == r8) goto block_4200ee49;
    if (r5 == 0) goto block_4200eec3;
block_4200ee60: ;
    fn_rewrite_lock();
    r7 = 9;
block_4200ee65: ;
    r12 = *(volatile u32 *)(sp + 28);
    r10 = *(volatile u32 *)r4;
    r13 = r5;
    r11 = sp + 44;
    fn_nvs_set_blob();
    r8 = 5;
    r8 = r8 + 0x1100;
    r3 = r10;
    if (r10 == r8) goto block_4200eea4;
    fn_app_4200df5c_give_rewrite_mutex();
    if (r3 == 0) goto block_4200eed8;
block_4200ee81: ;
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_42000adc;  /* 0x3c053102 */
    r15 = *(volatile u32 *)(sp + 24);
    r12 = literal_42000b20;  /* 0x3c0532fa */
    r13 = r10;
    *(volatile u32 *)(sp + 4) = r3;
    *(volatile u32 *)sp = r2;
    r14 = r11;
    r10 = 2;
    r8 = literal_4200019c;  /* esp_log */
    invoke(r8);
    r6 = 0;
    goto block_4200ee49;
block_4200eea4: ;
    r7 = r7 - 1;
    if (r7 != 0) goto block_4200eeb1;
block_4200eea8: ;
    fn_app_4200df5c_give_rewrite_mutex();
    goto block_4200ee81;
block_4200eeb1: ;
    r11 = *(volatile u32 *)(sp + 24);
    r12 = r2 | r2;
    r10 = 1;
    fn_store_drop_device();
    if (r10 != 0) goto block_4200ee65;
    goto block_4200eea8;
block_4200eec3: ;
    r10 = *(volatile u32 *)r4;
    r11 = sp + 44;
    fn_nvs_erase_key();
    r3 = r10 | r10;
    if (r10 == 0) goto block_4200eed8;
    r8 = literal_420008c8;  /* 0x00001102 */
    if (r10 != r8) goto block_4200ee81;
block_4200eed8: ;
    r10 = *(volatile u32 *)r4;
    fn_nvs_commit();
    r3 = r10;
    if (r10 != 0) goto block_4200ee81;
    goto block_4200ee49;
block_4200eee8: ;
    r2 = r6;
    return;
}

/* 0x42012d90  gamepad_allocate_interface_state */
void fn_gamepad_allocate_interface_state(void)
{
    frame_allocate(80);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r7 = sp + 44;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r9 = (r4 >> 0) & 0xffu;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    *(volatile u32 *)(sp + 28) = r5;
    *(volatile u32 *)(sp + 20) = r3;
    *(volatile u32 *)(sp + 24) = r9;
    fn_sub_42046a30();
    r5 = literal_42000b3c;  /* 0x3fcd3bcc */
    r2 = (r2 >> 0) & 0xffu;
    r6 = *(volatile u32 *)r5;
    r4 = r10;
    if (r6 == 0) goto block_42012dc1;
    if (r2 == 0) goto block_42012ec4;
block_42012dc1: ;
    r2 = 0;
block_42012dc4: ;
    r3 = literal_42000bd4;  /* 0x3fcb854c */
    r6 = 0;
    memory_barrier();
    *(volatile u16 *)r3 = r6;
    r9 = -1;
    memory_barrier();
    *(volatile u8 *)(r3 + 10) = r9;
    r9 = literal_42000c08;  /* 0x3fcd3bc8 */
    memory_barrier();
    *(volatile u8 *)(r3 + 11) = r6;
    memory_barrier();
    *(volatile u8 *)r9 = r6;
    r9 = literal_42000b70;  /* 0x3fcd3bc9 */
    r11 = 0;
    r10 = r11;
    memory_barrier();
    *(volatile u8 *)r9 = r6;
    fn_sub_4203aa88();
    r9 = -1;
    memory_barrier();
    *(volatile u16 *)(r3 + 8) = r9;
    r8 = literal_42000bdc;  /* 0x3fcd3b34 */
    memory_barrier();
    *(volatile u16 *)(r3 + 6) = r9;
    memory_barrier();
    *(volatile u8 *)r8 = r6;
    r10 = 0;
    fn_sub_42013208();
    r6 = *(volatile u32 *)r5;
    if (r6 == 0) goto block_42012f27;
    r8 = 0;
    *(volatile u32 *)r5 = r8;
block_42012e1c: ;
    r12 = literal_42000c34;  /* 0x00000ca8 */
    r11 = 0;
    r10 = r6 | r6;
    r8 = literal_420000dc;  /* rom_memset */
    invoke(r8);
    if (r4 == 0) goto block_42012eed;
    r11 = literal_42000c40;  /* 0x00000c10 */
    r10 = r6;
    r11 = r6 + r11;
    fn_sub_420114fc();
    if (r10 == 0) goto block_42012eed;
    r9 = r6 + 0xc00;
    r8 = 0x370;
    *(volatile u8 *)(r9 + 162) = r4;
    r10 = r6 + r8;
    r11 = r6 + 16;
    *(volatile u32 *)r5 = r6;
    fn_sub_42016e1c();
    r10 = *(volatile u32 *)r5;
    r8 = 0x370;
    r12 = *(volatile u32 *)(sp + 24);
    r11 = *(volatile u32 *)(sp + 20);
    r10 = r10 + r8;
    fn_leaf_420289f4_store_pair();
    r10 = *(volatile u32 *)r5;
    r12 = literal_42000b9c;  /* 0x00000a58 */
    r14 = 0;
    r8 = 0x370;
    r11 = *(volatile u32 *)(sp + 28);
    r15 = r14;
    r12 = r10 + r12;
    r10 = r10 + r8;
    fn_sub_42017d60();
    fn_sub_42011980();
    r8 = literal_420007f8;  /* esp_timer_get_time */
    invoke(r8);
    r8 = literal_42000c04;  /* sub_403888d8 */
    invoke(r8);
    r8 = literal_42000b88;  /* sub_40388e64 */
    invoke(r8);
    r8 = *(volatile u32 *)r5;
    r10 = *(volatile u32 *)r8;
    fn_sub_42013208();
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r8 = *(volatile u32 *)r5;
    r11 = literal_42000c2c;  /* 0x3c056de0 */
    r15 = *(volatile u8 *)(r8 + 16);
    r8 = *(volatile u8 *)(r8 + 6);
    r12 = literal_42000c44;  /* 0x3c056e70 */
    r13 = r10;
    *(volatile u32 *)sp = r8;
    r14 = r11;
    r10 = 3;
    r8 = literal_4200019c;  /* esp_log */
    invoke(r8);
block_42012eaf: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_42012ec2;
    goto block_4201300f;
block_42012ec2: ;
    return;
block_42012ec4: ;
    r8 = r6 + 0xc00;
    r8 = *(volatile u8 *)(r8 + 162);
    if (r8 != r10) goto block_42012ed0;
    goto block_42012f65;
block_42012ed0: ;
    if (r10 != 0) goto block_42012ef8;
block_42012ed3: ;
    r3 = 0x370;
    r10 = r6 + r3;
    fn_controller_has_pending();
    r2 = r10;
    if (r10 != 0) goto block_42012dc4;
    r10 = *(volatile u32 *)r5;
    r10 = r10 + r3;
    fn_controller_has_selection();
    r2 = r10;
    goto block_42012dc4;
block_42012eed: ;
    r10 = r6;
    fn_free();
    goto block_42012eaf;
    trap_invalid();
block_42012ef8: ;
    r11 = 0x370;
    r10 = 1;
    fn_calloc();
    *(volatile u8 *)(sp + 43) = r2;
    r11 = sp + 43;
    r3 = r10 | r10;
    if (r10 == 0) goto block_42012ed3;
    fn_sub_420114fc();
    r6 = *(volatile u32 *)r5;
    if (r10 == 0) goto block_42012f57;
    r10 = *(volatile u32 *)r3;
    r9 = *(volatile u32 *)r6;
    if (r10 == r9) goto block_42012f6e;
block_42012f1c: ;
    r10 = r3;
    fn_free();
    goto block_42012ed3;
    trap_invalid();
block_42012f27: ;
    r10 = literal_42000c34;  /* 0x00000ca8 */
    fn_malloc();
    r8 = 0;
    *(volatile u32 *)r5 = r8;
    r6 = r10 | r10;
    if (r10 != 0) goto block_42012e1c;
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_42000c2c;  /* 0x3c056de0 */
    r15 = literal_42000c34;  /* 0x00000ca8 */
    r12 = literal_42000c3c;  /* 0x3c056e34 */
    r13 = r10;
    r14 = r11;
    r10 = 1;
    r8 = literal_4200019c;  /* esp_log */
    invoke(r8);
    goto block_42012eaf;
block_42012f57: ;
    r10 = r3;
    fn_free();
    if (r6 == 0) goto block_42012dc1;
    goto block_42012ed3;
    trap_invalid();
block_42012f65: ;
    fn_sub_42012b40();
    goto block_42012eaf;
    trap_invalid();
block_42012f6e: ;
    r10 = *(volatile u8 *)(r3 + 8);
    r9 = *(volatile u8 *)(r6 + 8);
    if (r10 != r9) goto block_42012f1c;
    r10 = *(volatile u8 *)(r6 + 16);
    r9 = *(volatile u8 *)(r3 + 16);
    if (r10 != r9) goto block_42012f1c;
    r10 = *(volatile u32 *)(r6 + 24);
    r9 = *(volatile u32 *)(r3 + 24);
    if (r10 != r9) goto block_42012f1c;
    r10 = *(volatile u32 *)(r6 + 28);
    r9 = *(volatile u32 *)(r3 + 28);
    if (r10 != r9) goto block_42012f1c;
    r10 = *(volatile u8 *)(r6 + 32);
    r9 = *(volatile u8 *)(r3 + 32);
    if (r10 != r9) goto block_42012f1c;
    r10 = *(volatile u8 *)(r6 + 33);
    r9 = *(volatile u8 *)(r3 + 33);
    if (r10 == r9) goto block_42012fa6;
    goto block_42012f1c;
block_42012fa6: ;
    r10 = *(volatile u8 *)(r6 + 34);
    r9 = *(volatile u8 *)(r3 + 34);
    if (r10 == r9) goto block_42012fb2;
    goto block_42012f1c;
block_42012fb2: ;
    r10 = *(volatile u16 *)(r6 + 36);
    r9 = *(volatile u16 *)(r3 + 36);
    if (r10 == r9) goto block_42012fbe;
    goto block_42012f1c;
block_42012fbe: ;
    r9 = *(volatile u8 *)(r3 + 6);
    r11 = *(volatile u8 *)(sp + 43);
    *(volatile u8 *)(r6 + 6) = r9;
    r10 = *(volatile u16 *)(r3 + 4);
    r9 = r6 + 0xc00;
    *(volatile u16 *)(r6 + 4) = r10;
    *(volatile u8 *)(r9 + 16) = r11;
    *(volatile u8 *)(r9 + 162) = r4;
    r9 = literal_42000bdc;  /* 0x3fcd3b34 */
    r11 = 0;
    memory_barrier();
    *(volatile u8 *)r9 = r11;
    r10 = (r10 >> 0) & 0xffu;
    fn_app_42046a64_interval_us();
    r6 = r6 + 0x900;
    r9 = r10;
    r11 = r6 + 96;
    r12 = 0;
    r10 = 12;
    loop_remaining = r10; do {
        *(volatile u32 *)r11 = r12;
        r11 = r11 + 4;
    } while (--loop_remaining != 0);
block_42012ffb: ;
    *(volatile u32 *)(r6 + 108) = r9;
    r9 = 1;
    *(volatile u8 *)(r6 + 136) = r9;
    fn_sub_42012cb0();
    r10 = r3;
    fn_free();
    goto block_42012eaf;
block_4201300f: ;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
}

/* 0x42015720  device_relay_update_frame */
void fn_device_relay_update_frame(void)
{
    frame_allocate(32);
    r10 = literal_42000d54;  /* 0x3fcb8590 */
    r11 = -1;
    r8 = literal_420004c8;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r9 = literal_42000d68;  /* 0x3fcb858c */
    r8 = r3 << 8;
    r8 = r8 | r4;
    *(volatile u16 *)r9 = r8;
    r8 = literal_42000d6c;  /* 0x3fcd56b0 */
    r10 = literal_42000d54;  /* 0x3fcb8590 */
    r8 = r8 + r3;
    *(volatile u8 *)r8 = r4;
    r8 = literal_420004cc;  /* vPortExitCritical */
    invoke(r8);
    r10 = r2;
    r13 = r6;
    r12 = r5;
    r11 = 0;
    r8 = literal_42000d18;  /* link_send_wait100 */
    invoke(r8);
    r2 = r10;
    if (r10 != 0) goto block_42015792;
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_42000d70;  /* 0x3c05359f */
    r12 = literal_42000d74;  /* 0x3c0535a3 */
    r14 = r11;
    r13 = r10;
    r10 = 2;
    r8 = literal_4200019c;  /* esp_log */
    invoke(r8);
    r10 = literal_42000d54;  /* 0x3fcb8590 */
    r11 = -1;
    r8 = literal_420004c8;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r9 = literal_42000d68;  /* 0x3fcb858c */
    r8 = -256;
    r10 = literal_42000d54;  /* 0x3fcb8590 */
    *(volatile u16 *)r9 = r8;
    r8 = literal_420004cc;  /* vPortExitCritical */
    invoke(r8);
block_42015792: ;
    return;
}

/* 0x42015794  device_finish_update */
void fn_device_finish_update(void)
{
    frame_allocate(48);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r7 = sp + 12;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r9 = 0;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    r8 = literal_42000d80;  /* 0x3fcd56cd */
    *(volatile u8 *)r8 = r9;
    if (r2 == 0) goto block_420157cc;
    r10 = literal_42000d54;  /* 0x3fcb8590 */
    r11 = -1;
    r8 = literal_420004c8;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = literal_42000d84;  /* 0x3fcd56cc */
    r9 = 1;
    r10 = literal_42000d54;  /* 0x3fcb8590 */
    *(volatile u8 *)r8 = r9;
    r8 = literal_420004cc;  /* vPortExitCritical */
    invoke(r8);
block_420157cc: ;
    r8 = 0;
    r13 = 1;
    r12 = sp + 11;
    r11 = 0;
    r10 = 44;
    *(volatile u8 *)(sp + 11) = r8;
    r8 = literal_42000d18;  /* link_send_wait100 */
    invoke(r8);
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r15 = literal_42000d7c;  /* 0x3c0512c1 */
    r13 = r10;
    if (r2 == 0) goto block_420157ef;
    r15 = literal_42000d78;  /* 0x3c0535d8 */
block_420157ef: ;
    r11 = literal_42000d70;  /* 0x3c05359f */
    r12 = literal_42000d88;  /* 0x3c0535e5 */
    r14 = r11;
    r10 = 2;
    r8 = literal_4200019c;  /* esp_log */
    invoke(r8);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_42015815;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_42015815: ;
    return;
}

/* 0x420158ac  device_stop_clone_for_update */
void fn_device_stop_clone_for_update(void)
{
    frame_allocate(32);
    r8 = literal_42000d80;  /* 0x3fcd56cd */
    r9 = *(volatile u8 *)r8;
    if (r9 != 0) goto block_420158e0;
    r9 = 1;
    *(volatile u8 *)r8 = r9;
    fn_sub_42015864();
    fn_app_4204911c_reset_clone_state();
    r10 = 3;
    fn_led_set_status();
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_42000d70;  /* 0x3c05359f */
    r12 = literal_42000da0;  /* 0x3c053600 */
    r13 = r10;
    r14 = r11;
    r10 = 2;
    r8 = literal_4200019c;  /* esp_log */
    invoke(r8);
block_420158e0: ;
    return;
}

/* 0x4201d230  format_image_identifier */
void fn_format_image_identifier(void)
{
    frame_allocate(48);
    r2 = literal_42000fac;  /* 0x3fcd658c */
    r8 = *(volatile u8 *)r2;
    if (r8 != 0) goto block_4201d262;
    fn_esp_app_get_description();
    r8 = literal_42000fb4;  /* 0x3c0512c1 */
    r15 = *(volatile u8 *)(r10 + 145);
    r14 = *(volatile u8 *)(r10 + 144);
    *(volatile u32 *)(sp + 8) = r8;
    r8 = *(volatile u8 *)(r10 + 147);
    r12 = literal_42000fb0;  /* 0x3c053a8e */
    *(volatile u32 *)(sp + 4) = r8;
    r8 = *(volatile u8 *)(r10 + 146);
    r13 = r10 + 16;
    *(volatile u32 *)sp = r8;
    r11 = 32;
    r10 = r2;
    fn_snprintf();
block_4201d262: ;
    return;
}

/* 0x4201d264  log_watchdog_subscription */
void fn_log_watchdog_subscription(void)
{
    frame_allocate(64);
    r10 = 0;
    fn_esp_task_wdt_add();
    r7 = r10 | r10;
    if (r10 == 0) goto block_4201d299;
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    *(volatile u32 *)(sp + 28) = r10;
    r10 = 0;
    r8 = literal_42000988;  /* pcTaskGetName */
    invoke(r8);
    r11 = literal_42000fb8;  /* 0x3c052177 */
    r13 = *(volatile u32 *)(sp + 28);
    r12 = literal_42000fbc;  /* 0x3c053aa7 */
    r15 = r10;
    *(volatile u32 *)sp = r7;
    r14 = r11;
    r10 = 1;
    r8 = literal_4200019c;  /* esp_log */
    invoke(r8);
block_4201d299: ;
    return;
}

/* 0x4201d548  ota_end */
void fn_ota_end(void)
{
    frame_allocate(32);
    r8 = literal_42000fd8;  /* 0x3fcd6670 */
    r2 = -1000;
    r9 = *(volatile u8 *)r8;
    if (r9 == 0) goto block_4201d58b;
    r9 = 0;
    *(volatile u8 *)r8 = r9;
    r8 = literal_42000fdc;  /* 0x3fcd667c */
    r10 = *(volatile u32 *)r8;
    fn_esp_ota_end();
    r2 = r10;
    if (r10 == 0) goto block_4201d58d;
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_42000fe0;  /* 0x3c053acc */
    r12 = literal_42000fe4;  /* 0x3c053ad0 */
    r13 = r10;
    r15 = r2;
    r14 = r11;
    r10 = 1;
    r8 = literal_4200019c;  /* esp_log */
    invoke(r8);
    r8 = 0;
block_4201d586: ;
    r9 = literal_42000fe8;  /* 0x3fcd6674 */
    *(volatile u32 *)r9 = r8;
block_4201d58b: ;
    return;
block_4201d58d: ;
    r8 = literal_42000fec;  /* 0x3fcd6678 */
    r8 = *(volatile u32 *)r8;
    goto block_4201d586;
}

/* 0x4201d5bc  ota_begin */
void fn_ota_begin(void)
{
    frame_allocate(32);
    r10 = 0;
    fn_esp_ota_get_next_update_partition();
    r8 = literal_42000fec;  /* 0x3fcd6678 */
    r2 = -1000;
    *(volatile u32 *)r8 = r10;
    if (r10 == 0) goto block_4201d633;
    r12 = literal_42000fdc;  /* 0x3fcd667c */
    r11 = r3;
    fn_esp_ota_begin();
    r8 = 6;
    r8 = r8 + 0x1500;
    r2 = r10;
    if (r10 != r8) goto block_4201d5e6;
    goto block_4201d66d;
block_4201d5e6: ;
    r8 = 0;
    r11 = -261;
    r11 = r10 + r11;
    r9 = 1;
    r10 = r8;
    if (r11 == 0) r10 = r9;
    r11 = 1;
    r11 = r11 + 0x1500;
    r11 = r2 - r11;
    if (r11 == 0) r8 = r9;
    r8 = r10 | r8;
    if (r8 != 0) goto block_4201d616;
    r8 = -257;
    r8 = r2 + r8;
    r8 = r9 < r8;
    r8 = r8 - 1;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4201d635;
block_4201d616: ;
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_42000fe0;  /* 0x3c053acc */
    r12 = literal_42000ff0;  /* 0x3c053ae4 */
    r15 = r2;
    r13 = r10;
    r14 = r11;
    r10 = 1;
    r8 = literal_4200019c;  /* esp_log */
    invoke(r8);
    r2 = -1002;
block_4201d633: ;
    return;
block_4201d635: ;
    r10 = literal_42000fe8;  /* 0x3fcd6674 */
    *(volatile u32 *)r10 = r8;
    if (r2 == 0) goto block_4201d664;
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_42000fe0;  /* 0x3c053acc */
    r12 = literal_42000ff4;  /* 0x3c053b02 */
    r13 = r10 | r10;
    r15 = r2;
    r14 = r11;
    r10 = 1;
    r8 = literal_4200019c;  /* esp_log */
    invoke(r8);
    r8 = literal_42000fdc;  /* 0x3fcd667c */
    r10 = *(volatile u32 *)r8;
    fn_esp_ota_abort();
    goto block_4201d633;
block_4201d664: ;
    r8 = literal_42000fd8;  /* 0x3fcd6670 */
    *(volatile u8 *)r8 = r9;
    goto block_4201d633;
block_4201d66d: ;
    r2 = -1001;
    goto block_4201d633;
}

/* 0x4201d778  ota_check_timeout */
void fn_ota_check_timeout(void)
{
    frame_allocate(32);
    fn_app_4201d51c_sub_4201d51c();
    if (r10 == 0) goto block_4201d7ac;
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_42000fe0;  /* 0x3c053acc */
    r12 = literal_42001004;  /* 0x3c053b18 */
    r13 = r10 | r10;
    r14 = r11 | r11;
    r10 = 1;
    r8 = literal_4200019c;  /* esp_log */
    invoke(r8);
    r8 = literal_42001008;  /* 0x00000000 */
    if (r8 == 0) goto block_4201d7a9;
    r10 = literal_4200100c;  /* 0x3c053b48 */
    r8 = literal_42001008;  /* 0x00000000 */
    invoke(r8);
block_4201d7a9: ;
    fn_esp_ota_mark_app_invalid_rollback_and_reboot();
block_4201d7ac: ;
    return;
}

/* 0x4201d7b0  ota_select_boot_image */
void fn_ota_select_boot_image(void)
{
    frame_allocate(32);
    r7 = literal_42000fe8;  /* 0x3fcd6674 */
    r2 = -1000;
    r8 = *(volatile u32 *)r7;
    if (r8 == 0) goto block_4201d7fc;
    fn_app_4201d4ec_get_or_create_mutex();
    r11 = -1;
    r8 = literal_42000184;  /* xQueueSemaphoreTake */
    invoke(r8);
    r10 = *(volatile u32 *)r7;
    fn_esp_ota_set_boot_partition();
    r2 = r10;
    fn_app_4201d4ec_get_or_create_mutex();
    r13 = 0;
    r12 = 0;
    r11 = 0;
    r8 = literal_42000188;  /* xQueueGenericSend */
    invoke(r8);
    if (r2 == 0) goto block_4201d7fc;
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_42000fe0;  /* 0x3c053acc */
    r12 = literal_42001010;  /* 0x3c053b6b */
    r13 = r10;
    r15 = r2;
    r14 = r11;
    r10 = 1;
    r8 = literal_4200019c;  /* esp_log */
    invoke(r8);
block_4201d7fc: ;
    return;
}

/* 0x4201d8e4  ota_probation */
void fn_ota_probation(void)
{
    frame_allocate(64);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r7 = literal_4200101c;  /* 0x3fcd6608 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r6 = sp + 28;
    memory_barrier();
    *(volatile u32 *)r6 = r8;
    r8 = *(volatile u32 *)r7;
    if (r8 != 0) goto block_4201d910;
    r8 = literal_42000fd4;  /* 0x3fcd6604 */
    r5 = *(volatile u8 *)r8;
    if (r5 != 0) goto block_4201d910;
    fn_sub_4201d8a4();
    if (r10 != 0) goto block_4201d926;
    fn_app_4201d51c_sub_4201d51c();
block_4201d910: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r6;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4201d97b;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_4201d926: ;
    r11 = 0;
    r12 = 16;
    r10 = sp + 12;
    r8 = literal_420000dc;  /* rom_memset */
    invoke(r8);
    r8 = literal_42001020;  /* ota_check_timeout */
    r11 = r7;
    *(volatile u32 *)(sp + 8) = r8;
    r8 = literal_42001024;  /* 0x3c053b84 */
    r10 = sp + 8;
    *(volatile u32 *)(sp + 20) = r8;
    fn_esp_timer_create();
    if (r10 == 0) goto block_4201d94d;
    *(volatile u32 *)r7 = r5;
    goto block_4201d910;
block_4201d94d: ;
    r12 = 0x3e8;
    r13 = unsigned_high_product(r12, r2);
    r10 = *(volatile u32 *)r7;
    r12 = r12 * r2;
    r8 = literal_4200102c;  /* esp_timer_start_once */
    invoke(r8);
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_42000fe0;  /* 0x3c053acc */
    r12 = literal_42001028;  /* 0x3c053b8e */
    r13 = r10;
    r15 = r2;
    r14 = r11;
    r10 = 2;
    r8 = literal_4200019c;  /* esp_log */
    invoke(r8);
    goto block_4201d910;
block_4201d97b: ;
    return;
}

/* 0x42012bd4  gamepad_allocate_identity */
void fn_gamepad_allocate_identity(void)
{
    frame_allocate(32);
    r8 = literal_42000b98;  /* 0x3fcd3b30 */
    r3 = (r3 >> 0) & 0xffffu;
    r10 = *(volatile u32 *)r8;
    fn_free();
    if (r3 != 0) goto block_42012bf4;
    r8 = literal_42000b98;  /* 0x3fcd3b30 */
    *(volatile u32 *)r8 = r3;
    r8 = literal_42000b94;  /* 0x3fcd3b2e */
    *(volatile u16 *)r8 = r3;
    return;
block_42012bf4: ;
    r10 = r3 | r3;
    fn_malloc();
    r8 = literal_42000b98;  /* 0x3fcd3b30 */
    *(volatile u32 *)r8 = r10;
    if (r10 == 0) goto block_42012c15;
    r8 = literal_42000b94;  /* 0x3fcd3b2e */
    r12 = r3;
    r11 = r2;
    *(volatile u16 *)r8 = r3;
    r8 = literal_42000084;  /* rom_memcpy */
    invoke(r8);
    return;
block_42012c15: ;
    r8 = literal_42000b94;  /* 0x3fcd3b2e */
    *(volatile u16 *)r8 = r10;
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_42000c2c;  /* 0x3c056de0 */
    r12 = literal_42000c30;  /* 0x3c056dec */
    r13 = r10;
    r15 = r3;
    r14 = r11;
    r10 = 1;
    r8 = literal_4200019c;  /* esp_log */
    invoke(r8);
    return;
}

/* 0x42016110  device_commit_peer_update */
void fn_device_commit_peer_update(void)
{
    frame_allocate(48);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r5 = literal_42000d80;  /* 0x3fcd56cd */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r6 = sp + 12;
    memory_barrier();
    *(volatile u32 *)r6 = r8;
    r8 = *(volatile u8 *)r5;
    r7 = r2;
    if (r8 == 0) goto block_4201615a;
    r8 = literal_42000d5c;  /* 0x3fcd56ae */
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_4201615a;
    r9 = literal_42000d9c;  /* 0x3fcd5698 */
    r10 = literal_42000df0;  /* 0x001e8480 */
    r8 = *(volatile u32 *)r9;
    r8 = r2 - r8;
    if ((s32)r10 >= (s32)r8) goto block_4201615a;
    r8 = 1;
    *(volatile u32 *)r9 = r2;
    r13 = 1;
    r12 = sp + 4;
    r11 = 0;
    r10 = 44;
    *(volatile u8 *)(sp + 4) = r8;
    r8 = literal_42000d18;  /* link_send_wait100 */
    invoke(r8);
block_4201615a: ;
    r2 = literal_42000da8;  /* 0x3fcd56a4 */
    r8 = *(volatile u8 *)r2;
    if (r8 != 2) goto block_42016166;
    goto block_4201631b;
block_42016166: ;
    if (r8 != 3) goto block_4201616c;
    goto block_420163d7;
block_4201616c: ;
    if (r8 == 1) goto block_42016172;
    goto block_420163f1;
block_42016172: ;
    r4 = literal_42000dc8;  /* 0x3fcd56c8 */
    r5 = *(volatile u8 *)r4;
    if (r5 == 0) goto block_42016214;
    r10 = literal_42000d54;  /* 0x3fcb8590 */
    r11 = -1;
    r8 = literal_420004c8;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = literal_42000de8;  /* 0x3fcd56c4 */
    r7 = 0;
    r10 = literal_42000d54;  /* 0x3fcb8590 */
    r5 = *(volatile u8 *)r4;
    *(volatile u8 *)r4 = r7;
    r3 = *(volatile u32 *)r8;
    r8 = literal_420004cc;  /* vPortExitCritical */
    invoke(r8);
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_42000d70;  /* 0x3c05359f */
    r12 = literal_42000df4;  /* 0x3c053658 */
    r14 = r11;
    r13 = r10;
    r15 = r5;
    r10 = 1;
    r8 = literal_4200019c;  /* esp_log */
    invoke(r8);
    r8 = literal_42000d98;  /* 0x3fcd56c1 */
    *(volatile u8 *)r8 = r7;
    fn_sub_420156c8();
    r8 = literal_42000dcc;  /* 0x3fcd56c9 */
    r10 = literal_42000d54;  /* 0x3fcb8590 */
    *(volatile u8 *)r8 = r7;
    r11 = -1;
    r8 = literal_420004c8;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r4 = *(volatile u8 *)r2;
    if (r4 != 1) goto block_420161d9;
    *(volatile u8 *)r2 = r7;
block_420161d9: ;
    r10 = literal_42000d54;  /* 0x3fcb8590 */
    r8 = literal_420004cc;  /* vPortExitCritical */
    invoke(r8);
    if (r4 != 1) goto block_420161fb;
    r8 = literal_42000dac;  /* 0x3fcd568c */
    r13 = r3 | r3;
    r14 = *(volatile u8 *)r8;
    r12 = r5 | r5;
    r11 = 0;
    r10 = 4;
    fn_sub_42015670();
    fn_sub_42015830();
block_420161fb: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r6;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_4201620e;
    goto block_420164f2;
block_4201620e: ;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_42016214: ;
    r8 = literal_42000db0;  /* 0x3fcd56a0 */
    r9 = literal_42000780;  /* 0x000f4240 */
    r8 = *(volatile u32 *)r8;
    r8 = r7 - r8;
    if ((s32)r9 >= (s32)r8) goto block_420161fb;
    r9 = literal_42000de0;  /* 0x3fcd56aa */
    r9 = *(volatile u8 *)r9;
    if (r9 == 0) goto block_42016272;
    r9 = literal_42000dc4;  /* 0x3fcd56ac */
    r10 = *(volatile u16 *)r9;
    r9 = literal_42000dc0;  /* 0x3fcd56a8 */
    r9 = *(volatile u16 *)r9;
    if (r10 == r9) goto block_42016272;
    r9 = literal_42000db8;  /* 0x3fcb858a */
    r10 = *(volatile u8 *)r9;
    r9 = literal_42000dbc;  /* 0x3fcb8588 */
    r9 = *(volatile u8 *)r9;
    if (r10 == r9) goto block_42016272;
    r7 = literal_42000d54;  /* 0x3fcb8590 */
    r11 = -1;
    r10 = r7;
    r8 = literal_420004c8;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = *(volatile u8 *)r2;
    if (r8 != 1) goto block_42016267;
    r8 = 2;
    *(volatile u8 *)r2 = r8;
    r8 = literal_42000dcc;  /* 0x3fcd56c9 */
    *(volatile u8 *)r8 = r5;
block_42016267: ;
    r10 = r7;
    r8 = literal_420004cc;  /* vPortExitCritical */
    invoke(r8);
    goto block_420161fb;
block_42016272: ;
    r9 = literal_42000df8;  /* 0x01312d00 */
    if ((s32)r9 >= (s32)r8) goto block_420162ee;
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_42000d70;  /* 0x3c05359f */
    r12 = literal_42000dfc;  /* 0x3c05368b */
    r14 = r11;
    r13 = r10;
    r10 = 1;
    r8 = literal_4200019c;  /* esp_log */
    invoke(r8);
    r5 = literal_42000d54;  /* 0x3fcb8590 */
    r11 = -1;
    r10 = r5;
    r8 = literal_420004c8;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r7 = *(volatile u8 *)r2;
    if (r7 != 1) goto block_420162ae;
    r9 = literal_42000dcc;  /* 0x3fcd56c9 */
    r8 = 0;
    *(volatile u8 *)r2 = r8;
    *(volatile u8 *)r9 = r8;
block_420162ae: ;
    r10 = r5 | r5;
    r8 = literal_420004cc;  /* vPortExitCritical */
    invoke(r8);
    if (r7 == 1) goto block_420162bd;
    goto block_420161fb;
block_420162bd: ;
    r8 = 4;
    *(volatile u8 *)(sp + 5) = r8;
    r8 = 0;
    *(volatile u8 *)(sp + 6) = r8;
    *(volatile u8 *)(sp + 8) = r8;
    *(volatile u8 *)(sp + 9) = r8;
    *(volatile u8 *)(sp + 10) = r8;
    *(volatile u8 *)(sp + 11) = r8;
    r8 = literal_42000dac;  /* 0x3fcd568c */
    r9 = 24;
    r11 = *(volatile u8 *)r8;
    *(volatile u8 *)(sp + 7) = r9;
    r13 = 7;
    r12 = sp + 5;
    r10 = 24;
    fn_control_send_frame();
block_420162e8: ;
    fn_app_42015818_apply_update_if_queued();
    goto block_420161fb;
block_420162ee: ;
    r8 = literal_42000d5c;  /* 0x3fcd56ae */
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_420161fb;
    r9 = literal_42000db4;  /* 0x3fcd569c */
    r10 = literal_42000de4;  /* 0x0007a120 */
    r8 = *(volatile u32 *)r9;
    r8 = r7 - r8;
    if ((s32)r10 < (s32)r8) goto block_42016308;
    goto block_420161fb;
block_42016308: ;
    *(volatile u32 *)r9 = r7;
    r13 = 0;
    r12 = 0;
    r11 = 0;
    r10 = 45;
    r8 = literal_42000d18;  /* link_send_wait100 */
    invoke(r8);
    goto block_420161fb;
block_4201631b: ;
    r10 = literal_42000d90;  /* 0x3fcd56d0 */
    fn_update_state_byte();
    r4 = r10 | r10;
    r7 = literal_42000dac;  /* 0x3fcd568c */
    if (r10 == 0) goto block_420163ab;
    fn_device_stop_clone_for_update();
    r8 = literal_42000d5c;  /* 0x3fcd56ae */
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_42016340;
    fn_sub_42015864();
    r10 = 20;
    r8 = literal_420000e0;  /* vTaskDelay */
    invoke(r8);
block_42016340: ;
    fn_ota_select_boot_image();
    r11 = *(volatile u8 *)r7;
    r13 = r10 | r10;
    if (r10 == 0) goto block_4201636c;
    r8 = -1000;
    r12 = 22;
    if (r10 != r8) goto block_42016355;
    r12 = 25;
block_42016355: ;
    r14 = r11;
    r10 = 4;
    r11 = 0;
    fn_sub_42015670();
    r10 = literal_42000d90;  /* 0x3fcd56d0 */
    fn_invoke_4201d4e0();
    r8 = 0;
    *(volatile u8 *)r2 = r8;
    goto block_420162e8;
block_4201636c: ;
    r8 = 4;
    r12 = sp + 5;
    *(volatile u8 *)r12 = r8;
    *(volatile u8 *)(r12 + 1) = r10;
    *(volatile u8 *)(r12 + 2) = r10;
    *(volatile u8 *)(r12 + 3) = r10;
    *(volatile u8 *)(r12 + 4) = r10;
    *(volatile u8 *)(r12 + 5) = r10;
    *(volatile u8 *)(r12 + 6) = r10;
    r13 = 7;
    r10 = 24;
    fn_control_send_frame();
    r8 = *(volatile u8 *)r5;
    if (r8 == 0) goto block_42016398;
    r10 = 0;
    fn_device_finish_update();
block_42016398: ;
    r8 = 3;
    *(volatile u8 *)r2 = r8;
    r8 = literal_420007f8;  /* esp_timer_get_time */
    invoke(r8);
    r8 = literal_42000db0;  /* 0x3fcd56a0 */
    *(volatile u32 *)r8 = r10;
    goto block_420161fb;
block_420163ab: ;
    r8 = 4;
    r11 = *(volatile u8 *)r7;
    r12 = sp + 5;
    *(volatile u8 *)(r12 + 1) = r10;
    *(volatile u8 *)(r12 + 2) = r10;
    *(volatile u8 *)(r12 + 3) = r10;
    *(volatile u8 *)(r12 + 4) = r10;
    *(volatile u8 *)(r12 + 5) = r10;
    *(volatile u8 *)(r12 + 6) = r10;
    r13 = 7;
    r10 = 24;
    *(volatile u8 *)r12 = r8;
    fn_control_send_frame();
    *(volatile u8 *)r2 = r4;
    goto block_420162e8;
block_420163d7: ;
    r8 = literal_42000db0;  /* 0x3fcd56a0 */
    r9 = literal_42000e00;  /* 0x00030d40 */
    r8 = *(volatile u32 *)r8;
    r8 = r7 - r8;
    if ((s32)r9 < (s32)r8) goto block_420163e8;
    goto block_420161fb;
block_420163e8: ;
    fn_reboot_to_run();
    goto block_420161fb;
block_420163f1: ;
    r8 = literal_42000d5c;  /* 0x3fcd56ae */
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_4201641f;
    r8 = literal_42000de0;  /* 0x3fcd56aa */
    r8 = *(volatile u8 *)r8;
    if (r8 != 0) goto block_4201641f;
    r9 = literal_42000dec;  /* 0x3fcd5694 */
    r10 = literal_42000780;  /* 0x000f4240 */
    r8 = *(volatile u32 *)r9;
    r8 = r7 - r8;
    if ((s32)r10 >= (s32)r8) goto block_4201641f;
    *(volatile u32 *)r9 = r7;
    r13 = 0;
    r12 = 0;
    r11 = 0;
    r10 = 45;
    r8 = literal_42000d18;  /* link_send_wait100 */
    invoke(r8);
block_4201641f: ;
    r4 = literal_42000d94;  /* 0x3fcd56cb */
    r8 = *(volatile u8 *)r4;
    if (r8 == 0) goto block_42016445;
    r9 = literal_42000dd4;  /* 0x3fcd5690 */
    r10 = literal_42000e04;  /* 0x000493e0 */
    r8 = *(volatile u32 *)r9;
    r8 = r7 - r8;
    if ((s32)r10 >= (s32)r8) goto block_42016445;
    *(volatile u32 *)r9 = r7;
    r13 = 0;
    r12 = 0;
    r11 = 0;
    r10 = 45;
    r8 = literal_42000d18;  /* link_send_wait100 */
    invoke(r8);
block_42016445: ;
    r8 = *(volatile u8 *)r5;
    if (r8 == 0) goto block_420161fb;
    r8 = literal_42000da4;  /* 0x3fcd56b8 */
    r8 = *(volatile u32 *)r8;
    r7 = r7 - r8;
    r8 = literal_42000e08;  /* 0x00989680 */
    if ((s32)r8 < (s32)r7) goto block_4201645d;
    goto block_420161fb;
block_4201645d: ;
    r7 = literal_42000d90;  /* 0x3fcd56d0 */
    r10 = r7 | r7;
    fn_update_session_is_active();
    if (r10 == 0) goto block_42016485;
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_42000d70;  /* 0x3c05359f */
    r12 = literal_42000e0c;  /* 0x3c0536ca */
    r13 = r10;
    r14 = r11;
    r10 = 2;
    r8 = literal_4200019c;  /* esp_log */
    invoke(r8);
    r10 = r7;
    fn_invoke_4201d4e0();
block_42016485: ;
    r8 = *(volatile u8 *)r4;
    r7 = literal_42000d68;  /* 0x3fcb858c */
    if (r8 == 0) goto block_420164e9;
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_42000d70;  /* 0x3c05359f */
    r12 = literal_42000e10;  /* 0x3c0536f6 */
    r14 = r11 | r11;
    r13 = r10 | r10;
    r10 = 2;
    r8 = literal_4200019c;  /* esp_log */
    invoke(r8);
    r11 = *(volatile u16 *)r7;
    r9 = 255;
    r8 = r11 >> 8;
    if (r8 == r9) goto block_420164db;
    *(volatile u8 *)(sp + 5) = r8;
    r8 = 1;
    *(volatile u8 *)(sp + 6) = r8;
    r8 = 24;
    *(volatile u8 *)(sp + 7) = r8;
    r8 = 0;
    r12 = sp + 5;
    r13 = 7;
    r11 = (r11 >> 0) & 0xffu;
    r10 = 24;
    *(volatile u8 *)(r12 + 3) = r8;
    *(volatile u8 *)(r12 + 4) = r8;
    *(volatile u8 *)(r12 + 5) = r8;
    *(volatile u8 *)(r12 + 6) = r8;
    fn_control_send_frame();
block_420164db: ;
    fn_sub_420156c8();
    r9 = literal_42000d98;  /* 0x3fcd56c1 */
    r8 = 0;
    *(volatile u8 *)r4 = r8;
    *(volatile u8 *)r9 = r8;
block_420164e9: ;
    r8 = -256;
    *(volatile u16 *)r7 = r8;
    goto block_420162e8;
block_420164f2: ;
    return;
}
