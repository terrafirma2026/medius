#include "registers.h"

/* 0x4203035c  link_retry_baud */
void fn_link_retry_baud(void)
{
    frame_allocate(64);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r7 = literal_4202e0d4;  /* 0x3fcd652c */
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r5 = literal_4202e0d8;  /* 0x3fcd6530 */
    r3 = literal_4202e0dc;  /* 0x0016e360 */
    memory_barrier();
    *(volatile u32 *)(sp + 28) = r9;
    r4 = 1;
    r6 = sp + 12;
block_42030379: ;
    r10 = 0x190;
    r8 = literal_420000e0;  /* vTaskDelay */
    invoke(r8);
    memory_barrier();
    r2 = *(volatile u8 *)r7;
    r2 = (r2 >> 0) & 0xffu;
    if (r2 != 0) goto block_42030379;
    r8 = literal_420007f8;  /* esp_timer_get_time */
    invoke(r8);
    memory_barrier();
    r9 = *(volatile u32 *)r5;
    r8 = r10 | r10;
    r8 = r8 - r9;
    r14 = r2 | r2;
    r13 = 16;
    r12 = r6;
    r11 = r2;
    r10 = 37;
    if ((s32)r3 >= (s32)r8) goto block_42030379;
    *(volatile u32 *)r6 = r2;
    *(volatile u32 *)(r6 + 4) = r2;
    *(volatile u32 *)(r6 + 8) = r2;
    *(volatile u32 *)(r6 + 12) = r2;
    r8 = literal_4202e0f8;  /* link_frame_enqueue */
    invoke(r8);
    r10 = 0x12c;
    r8 = literal_420000e0;  /* vTaskDelay */
    invoke(r8);
    memory_barrier();
    r8 = *(volatile u8 *)r7;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_42030379;
    r8 = literal_420007f8;  /* esp_timer_get_time */
    invoke(r8);
    memory_barrier();
    r11 = *(volatile u32 *)r5;
    r8 = r10;
    r8 = r8 - r11;
    r10 = literal_42000958;  /* 0xaaaaaaab */
    r11 = literal_42000e04;  /* 0x000493e0 */
    r9 = r4 + 1;
    r12 = unsigned_high_product(r9, r10);
    r10 = 1;
    if ((s32)r11 >= (s32)r8) goto block_42030379;
    set_right_shift(r10);
    r4 = r12 >> shift_amount;
    r8 = literal_4202e0e0;  /* 0x3c058a20 */
    r4 = r4 * 2u + r4;
    r4 = r9 - r4;
    r8 = r4 * 4u + r8;
    r2 = *(volatile u32 *)r8;
    r11 = r2;
    fn_uart_set_baudrate();
    r8 = literal_4200151c;  /* 0x60010000 */
    r9 = literal_4202e0e4;  /* 0x00020000 */
    memory_barrier();
    r8 = *(volatile u32 *)(r8 + 32);
    r10 = literal_4202e0ec;  /* 0x3fcd62fc */
    r8 = r8 | r9;
    r9 = literal_4200151c;  /* 0x60010000 */
    memory_barrier();
    *(volatile u32 *)(r9 + 32) = r8;
    memory_barrier();
    r8 = *(volatile u32 *)(r9 + 32);
    r9 = literal_4202e0e8;  /* 0xfffdffff */
    r8 = r8 & r9;
    r9 = literal_4200151c;  /* 0x60010000 */
    memory_barrier();
    *(volatile u32 *)(r9 + 32) = r8;
    r8 = literal_4202e0fc;  /* link_parser_reset */
    invoke(r8);
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r14 = literal_4202e0f0;  /* 0x3fcc5d44 */
    r12 = literal_4202e0f4;  /* 0x3c056eb0 */
    r13 = r10;
    r15 = r2;
    r11 = r14;
    r10 = 2;
    r8 = literal_4200019c;  /* esp_log */
    invoke(r8);
    goto block_42030379;
}

/* 0x4203c75c  store_drop_persist_retry */
void fn_store_drop_persist_retry(void)
{
    frame_allocate(32);
    r8 = r2;
    r2 = r3;
    if (r3 == 0) goto block_4203c76f;
    r9 = 0;
    *(volatile u8 *)r8 = r9;
block_4203c76a: ;
    r2 = 1;
    goto block_4203c77d;
block_4203c76f: ;
    r9 = *(volatile u8 *)r8;
    r9 = r9 + 1;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 >= 8) goto block_4203c77f;
    *(volatile u8 *)r8 = r9;
block_4203c77d: ;
    return;
block_4203c77f: ;
    *(volatile u8 *)r8 = r3;
    r8 = literal_4202e570;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_4202e970;  /* 0x3c0522b9 */
    r12 = literal_4202e97c;  /* 0x3c052339 */
    r13 = r10;
    r15 = 8;
    r14 = r11;
    r10 = 2;
    r8 = literal_4202e6c8;  /* esp_log */
    invoke(r8);
    goto block_4203c76a;
}

/* 0x4201d980  ota_request_rollback */
void fn_ota_request_rollback(void)
{
    frame_allocate(32);
    r8 = literal_4200101c;  /* 0x3fcd6608 */
    r10 = *(volatile u32 *)r8;
    if (r10 == 0) goto block_4201d990;
    r8 = literal_42001038;  /* esp_timer_stop */
    invoke(r8);
block_4201d990: ;
    fn_app_4201d51c_sub_4201d51c();
    if (r10 == 0) goto block_4201d9cd;
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_42000fe0;  /* 0x3c053acc */
    r12 = literal_42001030;  /* 0x3c053bc0 */
    r13 = r10 | r10;
    r15 = r2;
    r14 = r11;
    r10 = 1;
    r8 = literal_4200019c;  /* esp_log */
    invoke(r8);
    r8 = literal_42001008;  /* 0x00000000 */
    if (r8 == 0) goto block_4201d9c1;
    r10 = literal_42001034;  /* 0x3c053bde */
    r11 = r2;
    r8 = literal_42001008;  /* 0x00000000 */
    invoke(r8);
block_4201d9c1: ;
    r10 = 0x12c;
    r8 = literal_420000e0;  /* vTaskDelay */
    invoke(r8);
    fn_esp_ota_mark_app_invalid_rollback_and_reboot();
block_4201d9cd: ;
    return;
}

/* 0x4201d9d0  ota_confirm_image */
void fn_ota_confirm_image(void)
{
    frame_allocate(32);
    r7 = literal_4200101c;  /* 0x3fcd6608 */
    r10 = *(volatile u32 *)r7;
    if (r10 == 0) goto block_4201d9e0;
    r8 = literal_42001038;  /* esp_timer_stop */
    invoke(r8);
block_4201d9e0: ;
    fn_app_4201d51c_sub_4201d51c();
    r2 = r10 | r10;
    if (r10 == 0) goto block_4201da37;
    r10 = *(volatile u32 *)r7;
    if (r10 == 0) goto block_4201d9f5;
    fn_esp_timer_delete();
    r8 = 0;
    *(volatile u32 *)r7 = r8;
block_4201d9f5: ;
    fn_app_4201d4ec_get_or_create_mutex();
    r11 = -1;
    r8 = literal_42000184;  /* xQueueSemaphoreTake */
    invoke(r8);
    fn_esp_ota_mark_app_valid_cancel_rollback();
    r2 = r10;
    fn_app_4201d4ec_get_or_create_mutex();
    r13 = 0;
    r12 = 0;
    r11 = 0;
    r8 = literal_42000188;  /* xQueueGenericSend */
    invoke(r8);
    r7 = literal_42000fe0;  /* 0x3c053acc */
    if (r2 != 0) goto block_4201da39;
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r12 = literal_4200103c;  /* 0x3c053bef */
    r13 = r10;
    r14 = r7;
    r11 = r7;
    r10 = 3;
    r8 = literal_4200019c;  /* esp_log */
    invoke(r8);
block_4201da31: ;
    r2 = count_leading_zeroes(r2);
    r2 = r2 >> 5;
block_4201da37: ;
    return;
block_4201da39: ;
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r12 = literal_42001040;  /* 0x3c053c0c */
    r13 = r10;
    r15 = r2;
    r14 = r7;
    r11 = r7;
    r10 = 1;
    r8 = literal_4200019c;  /* esp_log */
    invoke(r8);
    goto block_4201da31;
}

/* 0x4203845c  device_format_log */
void fn_device_format_log(void)
{
    frame_allocate(240);
    r8 = 188;
    r8 = r8 + 16;
    r7 = r8 + sp;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    *(volatile u32 *)(sp + 28) = r3;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r3 = sp + 44;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    r8 = literal_4202e570;  /* esp_log_timestamp */
    invoke(r8);
    r15 = *(volatile u32 *)(sp + 28);
    r12 = literal_4202e56c;  /* 0x3c053330 */
    r14 = r10;
    r13 = r2;
    r11 = 160;
    *(volatile u32 *)sp = r4;
    r10 = r3;
    fn_snprintf();
    r11 = 159;
    r11 = signed_min(r10, r11);
    r10 = r3;
    fn_sub_420383c0();
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_420384b5;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_420384b5: ;
    return;
}

/* 0x420389a4  device_forward_log */
void fn_device_forward_log(void)
{
    frame_allocate(0x160);
    r8 = 0x13c;
    r3 = sp + r8;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    memory_barrier();
    *(volatile u32 *)r3 = r8;
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    r8 = literal_42001074;  /* 0x0000c350 */
    r6 = r11;
    r5 = r10 + r8;
    if (r5 >= r8) goto block_420389ce;
    r6 = r11 + 1;
block_420389ce: ;
    r8 = literal_4202e5a4;  /* 0x3fcd3e12 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_42038ac1;
    fn_control_tx_budget_bytes();
    r8 = 0x351;
    if (r8 < r10) goto block_42038a06;
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    if ((s32)r11 < (s32)r6) goto block_420389fb;
    if (r6 == r11) goto block_420389f5;
    goto block_42038ac1;
block_420389f5: ;
    if (r10 < r5) goto block_420389fb;
    goto block_42038ac1;
block_420389fb: ;
    r10 = 1;
    r8 = literal_4202e5f4;  /* vTaskDelay */
    invoke(r8);
    goto block_420389ce;
block_42038a06: ;
    r8 = -192;
    r4 = sp + r8;
    r7 = 0;
    r10 = literal_4202e574;  /* 0x3fcb8568 */
    r11 = -1;
    *(volatile u32 *)(r4 + 192) = r7;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = literal_4202e5c4;  /* 0x3fcd3e11 */
    r2 = *(volatile u8 *)r8;
    *(volatile u8 *)r8 = r7;
    fn_app_420385ec_sub_420385ec();
    r13 = literal_4202e5cc;  /* 0x3fcd3e14 */
    *(volatile u32 *)(sp + 8) = r11;
    r11 = literal_4202e5b0;  /* 0x3fcd3e08 */
    r12 = *(volatile u32 *)r13;
    r9 = *(volatile u32 *)r11;
    *(volatile u32 *)(sp + 4) = r10;
    r14 = r9 - r12;
    r8 = r9;
    if ((s32)r14 >= 0) goto block_42038aed;
    r8 = r10;
    r10 = r9 - r10;
    if ((s32)r10 < 0) goto block_42038ad7;
block_42038a48: ;
    r11 = sp | sp;
    r10 = sp + 61;
    fn_sub_420387ec();
    r7 = r10;
    if (r10 != 0) goto block_42038a61;
    r8 = literal_4202e5b4;  /* 0x3fcd3e10 */
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_42038b0a;
    fn_sub_4203886c();
block_42038a61: ;
    r10 = literal_4202e574;  /* 0x3fcb8568 */
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    if (r2 == 0) goto block_42038a87;
    r12 = literal_4202e5d8;  /* 0x3fcd3cc0 */
    r11 = literal_4202e5dc;  /* 0x3fcc622e */
    r10 = 73;
    fn_device_format_log();
    r12 = literal_4202e5e0;  /* 0x3fcd3c1c */
    r8 = *(volatile u8 *)r12;
    if (r8 == 0) goto block_42038a87;
    r11 = literal_4202e5e4;  /* 0x3fcc626e */
    r10 = 73;
    fn_device_format_log();
block_42038a87: ;
    r13 = *(volatile u32 *)(r4 + 192);
    if (r13 == 0) goto block_42038aa2;
    r12 = literal_4202e5e8;  /* 0x3c053340 */
    r4 = sp + 13;
    r11 = 48;
    r10 = r4;
    fn_snprintf();
    r11 = literal_4202e5ec;  /* 0x3c053353 */
    r12 = r4;
    r10 = 87;
    fn_device_format_log();
block_42038aa2: ;
    if (r7 == 0) goto block_42038aac;
    r11 = r7;
    r10 = sp + 61;
    fn_sub_420383c0();
block_42038aac: ;
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    if ((s32)r11 >= (s32)r6) goto block_42038ab8;
    goto block_420389ce;
block_42038ab8: ;
    if (r6 != r11) goto block_42038ac1;
    if (r10 >= r5) goto block_42038ac1;
    goto block_420389ce;
block_42038ac1: ;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r3;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_42038b16;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_42038ad7: ;
    r10 = r8 - r12;
    if ((s32)r10 >= 0) goto block_42038b01;
    r13 = *(volatile u32 *)(r4 + 200);
block_42038ae0: ;
    r9 = r8 - r9;
    *(volatile u32 *)(r4 + 192) = r9;
    *(volatile u32 *)r11 = r8;
    *(volatile u32 *)(r11 + 4) = r13;
    if (r10 != 0) goto block_42038a48;
block_42038aed: ;
    r10 = literal_4202e5c8;  /* 0x3fcd3e00 */
    r9 = *(volatile u32 *)r10;
    r8 = r8 - r9;
    if ((s32)r8 >= 0) goto block_42038a48;
    r8 = *(volatile u32 *)(r10 + 4);
    *(volatile u32 *)r11 = r9;
    *(volatile u32 *)(r11 + 4) = r8;
    goto block_42038a48;
block_42038b01: ;
    r13 = *(volatile u32 *)(r13 + 4);
    r8 = r12;
    r10 = 0;
    goto block_42038ae0;
block_42038b0a: ;
    r8 = literal_4202e5a4;  /* 0x3fcd3e12 */
    memory_barrier();
    *(volatile u8 *)r8 = r10;
    goto block_42038a61;
block_42038b16: ;
    return;
}

/* 0x4203c6d4  device_log_interface_report */
void fn_device_log_interface_report(void)
{
    frame_allocate(64);
    r8 = literal_4202e570;  /* esp_log_timestamp */
    invoke(r8);
    r8 = literal_4202e86c;  /* 0x3fccdc9c */
    r6 = literal_4202e800;  /* 0x3fcd0ce4 */
    r8 = *(volatile u32 *)r8;
    r14 = literal_4202e970;  /* 0x3c0522b9 */
    *(volatile u32 *)(sp + 16) = r8;
    r8 = literal_4202e868;  /* 0x3fcb7668 */
    r12 = literal_4202e974;  /* 0x3c0522c0 */
    r9 = r8 + 0x800;
    r9 = *(volatile u32 *)(r9 + 224);
    r15 = r2;
    *(volatile u32 *)(sp + 12) = r9;
    r9 = r8 + 0x400;
    r9 = *(volatile u32 *)(r9 + 112);
    r13 = r10;
    *(volatile u32 *)(sp + 8) = r9;
    r8 = *(volatile u32 *)r8;
    r11 = r14;
    *(volatile u32 *)(sp + 4) = r8;
    r8 = *(volatile u32 *)r6;
    r10 = 3;
    *(volatile u32 *)sp = r8;
    r8 = literal_4202e6c8;  /* esp_log */
    invoke(r8);
    r7 = literal_4202e804;  /* 0x3fcd0ccc */
    r2 = 0;
block_4203c71b: ;
    r8 = *(volatile u32 *)r6;
    if ((s32)r2 >= (s32)r8) goto block_4203c723;
    if (r2 != 6) goto block_4203c725;
block_4203c723: ;
    return;
block_4203c725: ;
    r8 = literal_4202e570;  /* esp_log_timestamp */
    invoke(r8);
    r8 = literal_4202e808;  /* 0x3fcd0cc0 */
    r14 = literal_4202e970;  /* 0x3c0522b9 */
    r8 = r2 + r8;
    r15 = *(volatile u8 *)r8;
    r8 = *(volatile u16 *)r7;
    r12 = literal_4202e978;  /* 0x3c052311 */
    *(volatile u32 *)(sp + 4) = r8;
    r8 = literal_4202e828;  /* 0x3fcd0cba */
    r13 = r10;
    r8 = r2 + r8;
    r8 = *(volatile u8 *)r8;
    r11 = r14;
    *(volatile u32 *)sp = r8;
    r10 = 3;
    r8 = literal_4202e6c8;  /* esp_log */
    invoke(r8);
    r2 = r2 + 1;
    r7 = r7 + 2;
    goto block_4203c71b;
}

/* 0x4204099c  device_configure_control_relay */
void fn_device_configure_control_relay(void)
{
    frame_allocate(144);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    r6 = literal_4202ecf8;  /* 0x3fcd0bb8 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r5 = literal_4202e800;  /* 0x3fcd0ce4 */
    memory_barrier();
    *(volatile u32 *)(sp + 108) = r8;
    r7 = 0;
block_420409b5: ;
    r8 = *(volatile u32 *)r5;
    if ((s32)r7 >= (s32)r8) goto block_420409c0;
    if (r7 == 6) goto block_420409c0;
    goto block_42040a5e;
block_420409c0: ;
    r6 = literal_4202ecfc;  /* 0x3fcd0b6c */
    r5 = literal_4202ecac;  /* 0x3fcd0ba0 */
    r7 = 0;
block_420409c8: ;
    r8 = *(volatile u32 *)r5;
    if ((s32)r7 >= (s32)r8) goto block_420409d3;
    if (r7 == 6) goto block_420409d3;
    goto block_42040a81;
block_420409d3: ;
    r5 = literal_4202ed04;  /* 0x3fccff40 */
    r7 = literal_4202e830;  /* 0x3fcd0040 */
    r6 = 0;
block_420409db: ;
    r8 = *(volatile u32 *)(r7 + 120);
    if ((s32)r6 >= (s32)r8) goto block_420409e7;
    if (r6 == 12) goto block_420409e7;
    goto block_42040aa2;
block_420409e7: ;
    r8 = literal_4202ed08;  /* 0x3fcd1964 */
    r9 = 64;
    r8 = *(volatile u8 *)r8;
    if (r9 >= r8) goto block_420409f5;
    goto block_42040ad0;
block_420409f5: ;
    r9 = 8;
    if (r8 == 0) r8 = r9;
block_420409fa: ;
    r9 = literal_4202ec2c;  /* 0x3fcc8c58 */
    r3 = 1;
    r6 = 152;
    *(volatile u16 *)(r9 + 2) = r8;
    if (r2 == 0) r3 = r2;
    r6 = r6 + r9;
    r5 = 1;
block_42040a0c: ;
    r9 = literal_4202ec0c;  /* 0x3fcb7598 */
    r8 = (r5 >> 0) & 0xffffu;
    r8 = r8 * 4u + r9;
    r8 = *(volatile u32 *)r8;
    if (r8 == 0) goto block_42040b27;
    r10 = *(volatile u32 *)(r7 + 148);
    r8 = r7;
    r4 = 0;
    r11 = (r5 >> 0) & 0xffu;
block_42040a24: ;
    if ((s32)r4 >= (s32)r10) goto block_42040a2a;
    goto block_42040ad5;
block_42040a2a: ;
    r10 = literal_4202e8c8;  /* 0x3fcb7590 */
    r11 = -1;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r12 = 1;
    r11 = sp + 38;
    r10 = r6;
    r8 = literal_4202ec30;  /* sub_40378ca0 */
    invoke(r8);
    r4 = r10;
    r10 = literal_4202e8c8;  /* 0x3fcb7590 */
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    if (r4 == 0) goto block_42040b27;
    r11 = 0;
    r10 = sp + 38;
    r8 = literal_4202ec34;  /* device_queue_slot_event */
    invoke(r8);
    goto block_42040b27;
block_42040a5e: ;
    r8 = literal_4202e828;  /* 0x3fcd0cba */
    r8 = r7 + r8;
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_42040a7a;
    *(volatile u8 *)r6 = r8;
    r8 = literal_4202ecf0;  /* sub_403a168c */
    r11 = r6 | r6;
    *(volatile u32 *)(r6 + 4) = r8;
    r10 = 0;
    fn_usbd_add_endpoint();
block_42040a7a: ;
    r7 = r7 + 1;
    r6 = r6 + 8;
    goto block_420409b5;
block_42040a81: ;
    r8 = literal_4202eca8;  /* 0x3fcd0bb0 */
    r11 = r6 | r6;
    r8 = r7 + r8;
    r8 = *(volatile u8 *)r8;
    r10 = 0;
    *(volatile u8 *)r6 = r8;
    r8 = literal_4202ed00;  /* sub_42043a94 */
    r7 = r7 + 1;
    *(volatile u32 *)(r6 + 4) = r8;
    fn_usbd_add_endpoint();
    r6 = r6 + 8;
    goto block_420409c8;
block_42040aa2: ;
    r8 = (r6 >> 0) & 0xffffu;
    r8 = r8 * 4u + r8;
    r8 = r8 * 2u + r7;
    r8 = *(volatile u8 *)r8;
    r9 = literal_4202ecf4;  /* sub_42043a34 */
    *(volatile u8 *)r5 = r8;
    r8 = sign_extend(r8, 7);
    if ((s32)r8 >= 0) goto block_42040abd;
    r9 = literal_4202ecf0;  /* sub_403a168c */
block_42040abd: ;
    *(volatile u32 *)(r5 + 4) = r9;
    r11 = r5 | r5;
    r10 = 0;
    fn_usbd_add_endpoint();
    r6 = r6 + 1;
    r5 = r5 + 8;
    goto block_420409db;
block_42040ad0: ;
    r8 = 64;
    goto block_420409fa;
block_42040ad5: ;
    r12 = *(volatile u8 *)(r8 + 124);
    r8 = r8 + 1;
    r9 = r4 + 1;
    if (r12 == r11) goto block_42040ae4;
    r4 = r9;
    goto block_42040a24;
block_42040ae4: ;
    r8 = -130;
    if ((r8 & (1u << (r9 & 31u))) != 0) goto block_42040aed;
    goto block_42040a2a;
block_42040aed: ;
    if (r3 == 0) goto block_42040a2a;
    r8 = r4 * 2u + r7;
    r8 = *(volatile u16 *)(r8 + 130);
    r9 = 64;
    if (r9 < r8) goto block_42040b60;
    r9 = 8;
    if (r8 == 0) r8 = r9;
block_42040b00: ;
    r9 = *(volatile u16 *)(r6 + 2);
    if (r9 == r8) goto block_42040b09;
    goto block_42040a2a;
block_42040b09: ;
    r11 = *(volatile u8 *)(r6 + 4);
    r10 = r2;
    r8 = literal_4202ed20;  /* leaf_40388164_bit_in_set */
    invoke(r8);
    if (r10 != 0) goto block_42040a2a;
    r4 = r7 + r4;
    r11 = *(volatile u8 *)(r4 + 142);
    r10 = r2;
    r8 = literal_4202ed20;  /* leaf_40388164_bit_in_set */
    invoke(r8);
    if (r10 != 0) goto block_42040a2a;
block_42040b27: ;
    r8 = 152;
    r5 = r5 + 1;
    r6 = r6 + r8;
    if (r5 == 7) goto block_42040b34;
    goto block_42040a0c;
block_42040b34: ;
    r6 = literal_4202ed0c;  /* 0x3fcc99e8 */
    r5 = r7;
    r3 = r7;
    r4 = 0;
block_42040b3d: ;
    r8 = *(volatile u32 *)(r7 + 148);
    if ((s32)r4 >= (s32)r8) goto block_42040b46;
    if (r4 != 6) goto block_42040b65;
block_42040b46: ;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 108);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_42040b5a;
    goto block_42040c35;
block_42040b5a: ;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_42040b60: ;
    r8 = 64;
    goto block_42040b00;
block_42040b65: ;
    r2 = *(volatile u8 *)(r5 + 124);
    if (r2 >= 7) goto block_42040ba5;
    r8 = literal_4202ec0c;  /* 0x3fcb7598 */
    r8 = r2 * 4u + r8;
    r9 = *(volatile u32 *)r8;
    if (r9 != 0) goto block_42040bb1;
    r11 = 4;
    r11 = r11 + 0x800;
    r10 = 0x42c;
    *(volatile u32 *)(sp + 28) = r8;
    fn_heap_caps_malloc();
    r8 = *(volatile u32 *)(sp + 28);
    *(volatile u32 *)r8 = r10;
    if (r10 != 0) goto block_42040bb1;
    r8 = literal_4202e570;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_4202e970;  /* 0x3c0522b9 */
    r12 = literal_4202ed10;  /* 0x3c052399 */
    r13 = r10;
    r15 = r2;
    r14 = r11;
    r10 = 1;
    r8 = literal_4202e6c8;  /* esp_log */
    invoke(r8);
block_42040ba5: ;
    r4 = r4 + 1;
    r5 = r5 + 1;
    r6 = r6 + 16;
    r3 = r3 + 2;
    goto block_42040b3d;
block_42040bb1: ;
    r10 = literal_4202e8c8;  /* 0x3fcb7590 */
    r11 = -1;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r9 = *(volatile u16 *)(r3 + 130);
    r8 = 64;
    if (r8 < r9) goto block_42040c30;
    r8 = 8;
    if (r9 == 0) r9 = r8;
block_42040bcb: ;
    r10 = literal_4202ec2c;  /* 0x3fcc8c58 */
    r8 = r2 * 8u + r2;
    r8 = r8 * 2u + r2;
    r8 = r8 * 8u + r10;
    *(volatile u16 *)(r8 + 2) = r9;
    r9 = *(volatile u8 *)(r5 + 142);
    r10 = literal_4202e8c8;  /* 0x3fcb7590 */
    *(volatile u8 *)(r8 + 4) = r9;
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    r8 = literal_4202ed14;  /* sub_4037a7b0 */
    *(volatile u8 *)r6 = r2;
    *(volatile u32 *)(r6 + 4) = r8;
    r11 = r6;
    r10 = 0;
    fn_usbd_add_endpoint();
    r8 = -128;
    r2 = r2 | r8;
    r8 = literal_4202ed18;  /* sub_4037a644 */
    r11 = r6 + 8;
    *(volatile u32 *)(r6 + 12) = r8;
    *(volatile u8 *)(r6 + 8) = r2;
    r10 = 0;
    fn_usbd_add_endpoint();
    r8 = literal_4202e570;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_4202e970;  /* 0x3c0522b9 */
    r8 = *(volatile u16 *)(r3 + 130);
    r15 = *(volatile u8 *)(r5 + 124);
    r12 = literal_4202ed1c;  /* 0x3c0523e3 */
    r13 = r10;
    *(volatile u32 *)sp = r8;
    r14 = r11;
    r10 = 3;
    r8 = literal_4202e6c8;  /* esp_log */
    invoke(r8);
    goto block_42040ba5;
block_42040c30: ;
    r9 = 64;
    goto block_42040bcb;
block_42040c35: ;
    return;
}

/* 0x42040fb8  device_check_iso_endpoint_budget */
void fn_device_check_iso_endpoint_budget(void)
{
    frame_allocate(160);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    *(volatile u32 *)(sp + 32) = r7;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = 0;
    memory_barrier();
    *(volatile u32 *)(sp + 124) = r9;
    r9 = *(volatile u32 *)(sp + 32);
    *(volatile u8 *)r6 = r8;
    *(volatile u8 *)r9 = r8;
    r12 = *(volatile u16 *)(r2 + 20);
    *(volatile u32 *)(sp + 16) = r4;
    *(volatile u32 *)(sp + 12) = r6;
    *(volatile u32 *)(sp + 28) = r5;
    r8 = 18;
    r7 = r2;
    r2 = literal_4202ed64;  /* 0x3c05264b */
    if (r8 >= r12) goto block_42040feb;
    goto block_42041201;
block_42040feb: ;
    r6 = literal_4202e7f4;  /* 0x3fcd1afe */
    r8 = *(volatile u16 *)(r7 + 22);
    r9 = *(volatile u16 *)r6;
    if (r9 >= r8) goto block_42040ffa;
    goto block_42041201;
block_42040ffa: ;
    r11 = *(volatile u32 *)r7;
    r10 = literal_4202e7e4;  /* 0x3fcbd0e0 */
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r8 = literal_4202e7e0;  /* 0x3fcd1968 */
    r9 = *(volatile u16 *)(r7 + 20);
    *(volatile u16 *)r8 = r9;
    r8 = 0;
    if (r9 < 8) goto block_42041018;
    r8 = *(volatile u32 *)r7;
    r8 = *(volatile u8 *)(r8 + 7);
block_42041018: ;
    r5 = literal_4202e7f0;  /* 0x3fcb84d4 */
    r9 = literal_4202ed08;  /* 0x3fcd1964 */
    r11 = *(volatile u32 *)(r7 + 4);
    r12 = *(volatile u16 *)(r7 + 22);
    r10 = *(volatile u32 *)r5;
    *(volatile u8 *)r9 = r8;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r8 = *(volatile u16 *)(r7 + 22);
    r4 = literal_4202ec74;  /* 0x3fcd1afc */
    r11 = *(volatile u32 *)(r7 + 8);
    *(volatile u16 *)r4 = r8;
    if (r11 == 0) goto block_42041060;
    r12 = *(volatile u16 *)(r7 + 24);
    if (r12 == 0) goto block_42041060;
    r10 = *(volatile u16 *)r6;
    r9 = r12 + r8;
    if (r10 < r9) goto block_42041060;
    r10 = *(volatile u32 *)r5;
    r10 = r10 + r8;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r9 = *(volatile u16 *)r4;
    r8 = *(volatile u16 *)(r7 + 24);
    r8 = r8 + r9;
    r8 = (r8 >> 0) & 0xffffu;
    *(volatile u16 *)r4 = r8;
block_42041060: ;
    r10 = literal_4202ecbc;  /* 0x3fcd01ea */
    r9 = 0;
    *(volatile u8 *)r10 = r9;
    r10 = literal_4202ec60;  /* 0x3fcb84d0 */
    r6 = *(volatile u16 *)r6;
    *(volatile u8 *)r10 = r9;
    if (r6 < r8) goto block_42041077;
    goto block_420411b4;
block_42041077: ;
    r9 = *(volatile u16 *)(r7 + 22);
    r8 = literal_4202ec74;  /* 0x3fcd1afc */
    r10 = literal_4202ec60;  /* 0x3fcb84d0 */
    *(volatile u16 *)r8 = r9;
    r8 = 1;
    *(volatile u8 *)r10 = r8;
    r10 = literal_4202ec64;  /* 0x3fcd1af4 */
    r11 = 0;
    *(volatile u16 *)r10 = r11;
    r10 = literal_4202ec68;  /* 0x3fcd1aec */
    *(volatile u16 *)r10 = r9;
    r9 = literal_4202ecbc;  /* 0x3fcd01ea */
    *(volatile u8 *)r9 = r8;
    r9 = 1;
block_4204109e: ;
    r11 = literal_4202ec64;  /* 0x3fcd1af4 */
    r10 = literal_4202ec68;  /* 0x3fcd1aec */
    r8 = 0;
block_420410a6: ;
    r12 = *(volatile u16 *)r11;
    r13 = *(volatile u16 *)r10;
    r12 = r12 + r13;
    if (r6 >= r12) goto block_420410b4;
    goto block_420411fe;
block_420410b4: ;
    r8 = r8 + 1;
    r8 = (r8 >> 0) & 0xffu;
    r11 = r11 + 2;
    r10 = r10 + 2;
    if (r8 != r9) goto block_420410a6;
    r6 = 0;
    if (r3 == 0) goto block_420410eb;
    r8 = literal_4202e7f0;  /* 0x3fcb84d4 */
    r9 = *(volatile u32 *)r8;
    r8 = literal_4202ec74;  /* 0x3fcd1afc */
    r2 = *(volatile u16 *)r8;
    r8 = 0;
block_420410d1: ;
    r10 = r8 + 1;
    if ((s32)r10 >= (s32)r2) goto block_420410d9;
    goto block_42041249;
block_420410d9: ;
    r8 = 0;
    r6 = 0;
    r5 = 0;
    r15 = 6;
    r14 = 8;
block_420410e3: ;
    r10 = r5 + 1;
    if ((s32)r10 >= (s32)r2) goto block_420410eb;
    goto block_42041262;
block_420410eb: ;
    r8 = *(volatile u32 *)(sp + 16);
    r9 = literal_4202e848;  /* 0x3fccacd4 */
    *(volatile u32 *)r8 = r6;
    r8 = 0;
    r8 = (s32)r8 < (s32)r6;
    r11 = *(volatile u32 *)(r7 + 16);
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    r5 = 0;
    r6 = 0;
    if (r11 == 0) goto block_42041120;
    r12 = *(volatile u16 *)(r7 + 28);
    r9 = 255;
    r8 = r12 - 1;
    r8 = (r8 >> 0) & 0xffffu;
    if (r9 < r8) goto block_42041120;
    r10 = literal_4202ed6c;  /* 0x3fcbadc8 */
    r5 = 1;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r6 = 1;
block_42041120: ;
    r8 = *(volatile u32 *)(sp + 28);
    if (r8 == 0) goto block_420413b8;
    r4 = sp + 68;
    r12 = 16;
    r11 = 0;
    r10 = r4;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r3 = literal_4202ec60;  /* 0x3fcb84d0 */
    r2 = 0;
block_4204113b: ;
    r8 = *(volatile u8 *)r3;
    if (r2 >= r8) goto block_42041144;
    goto block_42041312;
block_42041144: ;
    r8 = literal_4202e7e0;  /* 0x3fcd1968 */
    r13 = literal_4202e7e4;  /* 0x3fcbd0e0 */
    r14 = *(volatile u16 *)r8;
    r12 = 0;
    r11 = 0;
    r10 = 0;
    fn_sub_4203efdc();
    r2 = literal_4202ec60;  /* 0x3fcb84d0 */
    r4 = 0;
block_4204115b: ;
    r8 = *(volatile u8 *)r2;
    if (r4 >= r8) goto block_42041164;
    goto block_42041341;
block_42041164: ;
    if (r5 == 0) goto block_42041175;
    r14 = *(volatile u16 *)(r7 + 28);
    r13 = literal_4202ed6c;  /* 0x3fcbadc8 */
    r12 = 0;
    r11 = 0;
    r10 = 4;
    fn_sub_4203efdc();
block_42041175: ;
    r8 = literal_4202e7e0;  /* 0x3fcd1968 */
    r10 = 1;
    r4 = *(volatile u16 *)r8;
    if (r4 < 2) goto block_4204119e;
    r8 = *(volatile u16 *)(r7 + 20);
    r10 = 0;
    r8 = unsigned_min(r8, r4);
    if (r8 < 2) goto block_4204119e;
    r11 = *(volatile u32 *)r7;
    r10 = literal_4202e7e4;  /* 0x3fcbd0e0 */
    r12 = 2;
    r8 = literal_4202e6d8;  /* rom_memcmp */
    invoke(r8);
    r10 = count_leading_zeroes(r10);
    r10 = r10 >> 5;
block_4204119e: ;
    r8 = literal_4202e7f0;  /* 0x3fcb84d4 */
    r3 = *(volatile u8 *)r2;
    r9 = *(volatile u32 *)r8;
    r2 = 0;
    r13 = sp + 68;
block_420411ab: ;
    if (r10 != 0) goto block_42041380;
    r2 = literal_4202ed3c;  /* 0x3c052407 */
    goto block_42041201;
block_420411b4: ;
    r14 = literal_4202ec64;  /* 0x3fcd1af4 */
    r15 = literal_4202ec68;  /* 0x3fcd1aec */
    r4 = *(volatile u32 *)r5;
    r11 = 0;
    r9 = 0;
    r10 = 0;
    r5 = 8;
block_420411c4: ;
    r13 = r10 + 3;
    r12 = r11;
    if ((s32)r13 >= (s32)r8) goto block_420411e1;
    if (r11 != 4) goto block_420411d9;
    if (r9 == 0) goto block_420411e9;
    r9 = literal_4202ec60;  /* 0x3fcb84d0 */
    *(volatile u8 *)r9 = r11;
    goto block_420411e9;
block_420411d9: ;
    r13 = r4 + r10;
    r2 = *(volatile u8 *)r13;
    if (r5 < r2) goto block_4204121b;
block_420411e1: ;
    if (r9 == 0) goto block_420411e9;
    r9 = literal_4202ec60;  /* 0x3fcb84d0 */
    *(volatile u8 *)r9 = r12;
block_420411e9: ;
    r9 = literal_4202ec60;  /* 0x3fcb84d0 */
    r9 = *(volatile u8 *)r9;
    if (r9 == 0) goto block_42041077;
    if (r10 == r8) goto block_420411f8;
    goto block_42041077;
block_420411f8: ;
    if (r9 >= 5) goto block_420411fe;
    goto block_4204109e;
block_420411fe: ;
    r2 = literal_4202ed48;  /* 0x3c052453 */
block_42041201: ;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 124);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_42041215;
    goto block_420418c4;
block_42041215: ;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_4204121b: ;
    r2 = *(volatile u8 *)(r13 + 1);
    if (r2 != 2) goto block_420411e1;
    r2 = *(volatile u8 *)(r13 + 3);
    r13 = *(volatile u8 *)(r13 + 2);
    r2 = r2 << 8;
    r13 = r13 | r2;
    if (r5 >= r13) goto block_420411e1;
    r2 = r13 + r10;
    if (r8 < r2) goto block_420411e1;
    *(volatile u16 *)r14 = r10;
    *(volatile u16 *)r15 = r13;
    r10 = (r2 >> 0) & 0xffffu;
    r11 = r11 + 1;
    r14 = r14 + 2;
    r15 = r15 + 2;
    r9 = 1;
    goto block_420411c4;
block_42041249: ;
    r10 = r9 + r8;
    r10 = *(volatile u8 *)r10;
    if (r10 >= 2) goto block_42041254;
    goto block_4204130d;
block_42041254: ;
    r8 = r10 + r8;
    if ((s32)r2 >= (s32)r8) goto block_4204125c;
    goto block_4204130d;
block_4204125c: ;
    r8 = (r8 >> 0) & 0xffffu;
    goto block_420410d1;
block_42041262: ;
    r12 = r9 + r5;
    r4 = *(volatile u8 *)r12;
    if (r4 >= 2) goto block_4204126d;
    goto block_420410eb;
block_4204126d: ;
    r10 = r4 + r5;
    if ((s32)r2 >= (s32)r10) goto block_42041275;
    goto block_420410eb;
block_42041275: ;
    r10 = *(volatile u8 *)(r12 + 1);
    if (r10 != 4) goto block_420412cc;
    r8 = 0;
    if (r14 >= r4) goto block_420412c4;
    r10 = *(volatile u8 *)(r12 + 5);
    r8 = 1;
    if (r10 == 3) goto block_420412c4;
    r11 = 255;
    r8 = 0;
    if (r10 != r11) goto block_420412c4;
    r10 = *(volatile u8 *)(r12 + 6);
    r12 = *(volatile u8 *)(r12 + 7);
    r8 = r10 - 93;
    if (r8 != 0) goto block_420412a0;
    r8 = 1;
    if (r12 == 1) goto block_420412c4;
block_420412a0: ;
    r8 = r9 + r5;
    r8 = *(volatile u8 *)(r8 + 2);
    r11 = 0;
    r13 = 1;
    if (r8 != 0) r13 = r11;
    r10 = r10 - 71;
    r8 = 1;
    if (r10 != 0) r8 = r11;
    r10 = -208;
    r10 = r12 + r10;
    r12 = 1;
    if (r10 == 0) r11 = r12;
    r8 = r8 & r11;
    r8 = r13 & r8;
block_420412c4: ;
    r4 = r4 + r5;
    r5 = (r4 >> 0) & 0xffffu;
    goto block_420410e3;
block_420412cc: ;
    if (r10 == 2) goto block_42041308;
    if (r10 != 5) goto block_420412c4;
    if (r15 >= r4) goto block_420412c4;
    if (r8 == 0) goto block_420412c4;
    r11 = *(volatile u8 *)(r12 + 3);
    r10 = *(volatile u8 *)(r12 + 2);
    *(volatile u32 *)(sp + 24) = r8;
    *(volatile u32 *)(sp + 20) = r9;
    fn_app_4204db58_endpoint_class();
    r9 = *(volatile u32 *)(sp + 20);
    r8 = *(volatile u32 *)(sp + 24);
    r15 = 6;
    r14 = 8;
    if (r10 != 1) goto block_420412c4;
    r10 = r5 + 6;
    r10 = r9 + r10;
    r11 = *(volatile u8 *)r10;
    if (r11 == r3) goto block_420412c4;
    r6 = r6 + 1;
    *(volatile u8 *)r10 = r3;
    r6 = (r6 >> 0) & 0xffffu;
    goto block_420412c4;
block_42041308: ;
    r8 = 0;
    goto block_420412c4;
block_4204130d: ;
    r6 = -1;
    goto block_420410eb;
block_42041312: ;
    r8 = literal_4202ec68;  /* 0x3fcd1aec */
    r9 = r2 + r2;
    r8 = r8 + r9;
    r8 = *(volatile u16 *)r8;
    if (r8 < 4) goto block_42041339;
    r8 = literal_4202ec64;  /* 0x3fcd1af4 */
    r12 = 4;
    r8 = r8 + r9;
    r9 = literal_4202e7f0;  /* 0x3fcb84d4 */
    r8 = *(volatile u16 *)r8;
    r11 = *(volatile u32 *)r9;
    r10 = r2 * 4u + r4;
    r11 = r11 + r8;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
block_42041339: ;
    r2 = r2 + 1;
    r2 = (r2 >> 0) & 0xffu;
    goto block_4204113b;
block_42041341: ;
    r8 = literal_4202ec68;  /* 0x3fcd1aec */
    r9 = r4 + r4;
    r10 = r8 + r9;
    r8 = literal_4202ec64;  /* 0x3fcd1af4 */
    r14 = *(volatile u16 *)r10;
    r8 = r8 + r9;
    r9 = literal_4202e7f0;  /* 0x3fcb84d4 */
    r8 = *(volatile u16 *)r8;
    r13 = *(volatile u32 *)r9;
    r11 = r4;
    r13 = r13 + r8;
    r12 = 0;
    r10 = 1;
    r4 = r4 + 1;
    fn_sub_4203efdc();
    r4 = (r4 >> 0) & 0xffu;
    goto block_4204115b;
block_4204136e: ;
    r8 = literal_4202ec68;  /* 0x3fcd1aec */
    r10 = r2 + r2;
    r11 = r10 + r8;
    r11 = *(volatile u16 *)r11;
    if (r11 < 4) goto block_4204137e;
    goto block_420414f0;
block_4204137e: ;
    r2 = r2 + 1;
block_42041380: ;
    r10 = (r2 >> 0) & 0xffu;
    if (r10 < r3) goto block_4204136e;
    if (r5 == 0) goto block_420413a1;
    r12 = *(volatile u16 *)(r7 + 28);
    r8 = 4;
    r11 = *(volatile u32 *)(r7 + 16);
    r10 = literal_4202ed6c;  /* 0x3fcbadc8 */
    r12 = unsigned_min(r12, r8);
    r8 = literal_4202e6d8;  /* rom_memcmp */
    invoke(r8);
    r2 = literal_4202ed3c;  /* 0x3c052407 */
    if (r10 != 0) goto block_42041201;
block_420413a1: ;
    if (r4 < 8) goto block_420413b8;
    r8 = *(volatile u32 *)r7;
    r9 = literal_4202e7e4;  /* 0x3fcbd0e0 */
    r8 = *(volatile u8 *)(r8 + 7);
    r9 = *(volatile u8 *)(r9 + 7);
    r2 = literal_4202ed40;  /* 0x3c052437 */
    if (r9 == r8) goto block_420413b8;
    goto block_42041201;
block_420413b8: ;
    r9 = literal_4202ec60;  /* 0x3fcb84d0 */
    r8 = *(volatile u8 *)(r7 + 30);
    r9 = *(volatile u8 *)r9;
    if (r8 < r9) goto block_420413c6;
    r8 = 0;
block_420413c6: ;
    r5 = literal_4202ec78;  /* 0x3fcd1aea */
    r10 = literal_4202ec64;  /* 0x3fcd1af4 */
    *(volatile u8 *)r5 = r8;
    r8 = r8 + r8;
    r10 = r10 + r8;
    r11 = *(volatile u16 *)r10;
    r10 = literal_4202e7f0;  /* 0x3fcb84d4 */
    r10 = *(volatile u32 *)r10;
    r10 = r10 + r11;
    r11 = literal_4202e7ec;  /* 0x3fcb84cc */
    *(volatile u32 *)r11 = r10;
    r10 = literal_4202ec68;  /* 0x3fcd1aec */
    r11 = 17;
    r8 = r10 + r8;
    r10 = *(volatile u16 *)r8;
    r8 = literal_4202e7f8;  /* 0x3fcd1966 */
    *(volatile u16 *)r8 = r10;
    r10 = *(volatile u16 *)(r7 + 20);
    r8 = 1;
    if (r11 >= r10) goto block_42041400;
    r8 = literal_4202e7e4;  /* 0x3fcbd0e0 */
    r8 = *(volatile u8 *)(r8 + 17);
block_42041400: ;
    r10 = literal_4202ed70;  /* 0x3fcb8498 */
    r11 = r9 < r8;
    *(volatile u8 *)r10 = r8;
    r10 = literal_4202e834;  /* 0x3fccff3b */
    *(volatile u8 *)r10 = r11;
    if (r9 >= r8) goto block_42041418;
    r8 = literal_4202e7e4;  /* 0x3fcbd0e0 */
    *(volatile u8 *)(r8 + 17) = r9;
block_42041418: ;
    r10 = literal_4202e7fc;  /* 0x3fcd00e6 */
    r11 = 0;
    r12 = 0x100;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r8 = literal_4202ea10;  /* 0x3fcd00e0 */
    r9 = 0;
    r11 = 0;
    r3 = *(volatile u32 *)(r7 + 12);
    r10 = *(volatile u16 *)(r7 + 26);
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    r8 = 1;
    r9 = r11;
    if (r3 == 0) r9 = r8;
    if (r10 == 0) r11 = r8;
    r9 = r9 | r11;
    r4 = *(volatile u8 *)r5;
    if (r9 != 0) goto block_42041455;
    r11 = -255;
    r11 = r4 + r11;
    if (r11 != 0) r8 = r9;
    if (r8 == 0) goto block_42041517;
block_42041455: ;
    r8 = literal_4202ecbc;  /* 0x3fcd01ea */
    r7 = literal_4202ec54;  /* 0x3fcd01eb */
    r8 = *(volatile u8 *)r8;
    *(volatile u8 *)r7 = r8;
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    r10 = 1;
    fn_sub_4203f588();
    fn_sub_4203c098();
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    r8 = literal_4202ec4c;  /* 0x3fcd01ec */
    r2 = literal_4202ed50;  /* 0x3c052502 */
    r8 = *(volatile u8 *)r8;
    if (r8 != 0) goto block_42041201;
    r8 = literal_4202ec44;  /* 0x3fcd01ee */
    r2 = literal_4202ed54;  /* 0x3c052539 */
    r8 = *(volatile u8 *)r8;
    if (r8 != 0) goto block_42041201;
    r8 = literal_4202ec48;  /* 0x3fcd01ed */
    r2 = literal_4202ed58;  /* 0x3c05256f */
    r8 = *(volatile u8 *)r8;
    if (r8 != 0) goto block_42041201;
    r8 = literal_4202ec50;  /* 0x3fcd0b9c */
    r2 = literal_4202ed5c;  /* 0x3c0525c4 */
    r8 = *(volatile u8 *)r8;
    if (r8 != 0) goto block_42041201;
    r8 = *(volatile u8 *)r7;
    if (r8 != 0) goto block_420411fe;
    r10 = literal_4202e830;  /* 0x3fcd0040 */
    r2 = literal_4202ed60;  /* 0x3c052600 */
    r8 = *(volatile u8 *)(r10 + 158);
    if (r8 != 0) goto block_42041201;
    r8 = literal_4202ea50;  /* 0x3fccff39 */
    r11 = 1;
    r9 = *(volatile u8 *)r8;
    r9 = r9 ^ r11;
    r11 = *(volatile u32 *)(sp + 12);
    *(volatile u8 *)r11 = r9;
    r9 = literal_4202e834;  /* 0x3fccff3b */
    r9 = *(volatile u8 *)r9;
    if (r9 == 0) goto block_420415e2;
    r9 = *(volatile u8 *)r8;
    if (r9 != 0) goto block_420415e2;
    r8 = literal_4202ec60;  /* 0x3fcb84d0 */
    r12 = literal_4202ed74;  /* 0x3c05268b */
    r14 = *(volatile u8 *)r8;
    r8 = literal_4202ed70;  /* 0x3fcb8498 */
    r13 = *(volatile u8 *)r8;
block_420414e7: ;
    r10 = literal_4202ed44;  /* 0x3fcc87a4 */
    r11 = 192;
    goto block_4204163e;
block_420414f0: ;
    r8 = literal_4202ec64;  /* 0x3fcd1af4 */
    r11 = r2 * 4u + r13;
    r10 = r8 + r10;
    r10 = *(volatile u16 *)r10;
    r12 = 4;
    r10 = r9 + r10;
    *(volatile u32 *)(sp + 16) = r9;
    r8 = literal_4202e6d8;  /* rom_memcmp */
    invoke(r8);
    r10 = count_leading_zeroes(r10);
    r9 = *(volatile u32 *)(sp + 16);
    r10 = r10 >> 5;
    r2 = r2 + 1;
    r13 = sp + 68;
    goto block_420411ab;
block_42041517: ;
    r12 = *(volatile u8 *)r3;
    r7 = 0;
    r8 = 1;
block_42041520: ;
    if (r12 != r7) goto block_42041544;
    r5 = literal_4202ea24;  /* 0x3fcd0cf4 */
    r2 = 0;
block_42041529: ;
    r9 = *(volatile u16 *)(r5 + 6);
    r8 = r2 + 3;
    if ((s32)r8 >= (s32)r9) goto block_4204153d;
    r11 = r2;
    r10 = r5;
    fn_leaf_4204daac_read_record_length();
    if (r10 != 0) goto block_4204156a;
    *(volatile u16 *)(r5 + 6) = r2;
block_4204153d: ;
    r2 = 0;
    r5 = 1;
    goto block_420415dc;
block_42041544: ;
    r11 = r8 + 3;
    if (r10 >= r11) goto block_4204154c;
    goto block_42041455;
block_4204154c: ;
    r8 = r3 + r8;
    r9 = *(volatile u8 *)(r8 + 2);
    r8 = *(volatile u8 *)(r8 + 1);
    r9 = r9 << 8;
    r8 = r8 | r9;
    r8 = r11 + r8;
    if (r10 >= r8) goto block_42041562;
    goto block_42041455;
block_42041562: ;
    r7 = r7 + 1;
    r7 = (r7 >> 0) & 0xffu;
    goto block_42041520;
block_4204156a: ;
    r8 = *(volatile u32 *)r5;
    r8 = r8 + r2;
    r8 = *(volatile u8 *)r8;
    if (r8 != r4) goto block_4204157f;
    r10 = r2 | r2;
    fn_sub_4203ea80();
    goto block_42041529;
block_4204157f: ;
    r10 = r2 + r10;
    r2 = (r10 >> 0) & 0xffffu;
    goto block_42041529;
block_42041587: ;
    r8 = r3 + r5;
    r10 = *(volatile u8 *)(r8 + 2);
    r12 = *(volatile u8 *)(r8 + 1);
    r10 = r10 << 8;
    r11 = *(volatile u8 *)r8;
    r12 = r12 | r10;
    r13 = r4 | r4;
    r10 = r4 | r4;
    *(volatile u32 *)(sp + 16) = r12;
    fn_sub_4203eb78();
    r12 = *(volatile u32 *)(sp + 16);
    r5 = r5 + 3;
    if (r10 == 0) goto block_420415d5;
    r11 = r3 + r5;
    *(volatile u32 *)(sp + 20) = r12;
    *(volatile u32 *)(sp + 16) = r10;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r8 = literal_4202ea24;  /* 0x3fcd0cf4 */
    r12 = *(volatile u32 *)(sp + 20);
    r10 = *(volatile u32 *)r8;
    r8 = *(volatile u32 *)(sp + 16);
    r11 = r10 + 4;
    if (r8 < r11) goto block_420415d5;
    r9 = literal_4202ea24;  /* 0x3fcd0cf4 */
    r11 = *(volatile u16 *)(r9 + 6);
    r10 = r10 + r11;
    if (r10 < r8) goto block_420415d5;
    r8 = r8 - 4;
    *(volatile u8 *)r8 = r4;
block_420415d5: ;
    r9 = r2 + 1;
    r5 = r5 + r12;
    r2 = (r9 >> 0) & 0xffu;
block_420415dc: ;
    if (r7 != r2) goto block_42041587;
    goto block_42041455;
block_420415e2: ;
    r9 = *(volatile u8 *)(r10 + 153);
    if (r9 == 0) goto block_420415f0;
    r9 = *(volatile u8 *)r8;
    r2 = literal_4202ed68;  /* 0x3c05265d */
    if (r9 == 0) goto block_42041201;
block_420415f0: ;
    r9 = literal_4202e83c;  /* 0x3fcd01e8 */
    r13 = *(volatile u8 *)r9;
    if (r13 == 0) goto block_42041605;
    r9 = *(volatile u8 *)r8;
    if (r9 != 0) goto block_42041605;
    r12 = literal_4202ed78;  /* 0x3c0526c7 */
    r14 = 6;
    goto block_420414e7;
block_42041605: ;
    r9 = literal_4202e838;  /* 0x3fcd01e9 */
    r9 = *(volatile u8 *)r9;
    if (r9 == 0) goto block_42041683;
    r9 = *(volatile u8 *)r8;
    if (r9 != 0) goto block_42041683;
    r8 = literal_4202ec74;  /* 0x3fcd1afc */
    r7 = sp + 68;
    r12 = *(volatile u16 *)r8;
    r8 = literal_4202e7f0;  /* 0x3fcb84d4 */
    r10 = r7 | r7;
    r11 = *(volatile u32 *)r8;
    fn_sub_4203afbc();
    r13 = *(volatile u16 *)(r7 + 38);
    r8 = 0x100;
    r10 = literal_4202ed44;  /* 0x3fcc87a4 */
    if (r8 >= r13) goto block_42041644;
    r12 = literal_4202ed7c;  /* 0x3c0526e8 */
    r14 = 0x100;
block_4204163b: ;
    r11 = 192;
block_4204163e: ;
    fn_snprintf();
    goto block_42041661;
block_42041644: ;
    r13 = *(volatile u8 *)(r7 + 50);
    r14 = *(volatile u8 *)(r7 + 51);
    r9 = 8;
    r8 = r13 + r14;
    r8 = r8 + 2;
    if (r9 >= r8) goto block_42041667;
    r12 = literal_4202ed80;  /* 0x3c052712 */
    r15 = 8;
    r11 = 192;
    fn_snprintf();
block_42041661: ;
    r2 = literal_4202ed44;  /* 0x3fcc87a4 */
    goto block_42041201;
block_42041667: ;
    r8 = *(volatile u8 *)(r7 + 54);
    if (r8 != 0) goto block_42041678;
    r14 = *(volatile u16 *)(r7 + 48);
    r13 = *(volatile u16 *)(r7 + 46);
    r12 = literal_4202ed84;  /* 0x3c052771 */
    goto block_4204163b;
block_42041678: ;
    r13 = *(volatile u8 *)(r7 + 36);
    r12 = literal_4202ed88;  /* 0x3c0527bb */
    r14 = 2;
    goto block_4204163b;
block_42041683: ;
    r9 = literal_4202e840;  /* 0x3fcd01e7 */
    r9 = *(volatile u8 *)r9;
    if (r9 == 0) goto block_420416a7;
    r9 = *(volatile u8 *)r8;
    if (r9 != 0) goto block_420416a7;
    r13 = 1;
    r12 = literal_4202ed8c;  /* 0x3c0527e7 */
    r13 = r13 << 11;
block_4204169b: ;
    r10 = literal_4202ed44;  /* 0x3fcc87a4 */
    r11 = 192;
    fn_snprintf();
    goto block_42041661;
block_420416a7: ;
    r9 = literal_4202e82c;  /* 0x3fccff3a */
    r9 = *(volatile u8 *)r9;
    if (r9 == 0) goto block_420416be;
    r9 = *(volatile u8 *)r8;
    if (r9 != 0) goto block_420416be;
    r12 = literal_4202ed90;  /* 0x3c05281d */
    r14 = 6;
    r13 = 4;
    goto block_420414e7;
block_420416be: ;
    r9 = literal_4202e844;  /* 0x3fcd01e6 */
    r9 = *(volatile u8 *)r9;
    if (r9 == 0) goto block_420416cf;
    r9 = *(volatile u8 *)r8;
    r2 = literal_4202ed4c;  /* 0x3c0524a0 */
    if (r9 == 0) goto block_42041201;
block_420416cf: ;
    r9 = literal_4202e84c;  /* 0x3fccff3c */
    r10 = *(volatile u8 *)r9;
    if (r10 == 0) goto block_420416e8;
    r8 = *(volatile u8 *)r8;
    if (r8 != 0) goto block_420416e8;
    r14 = *(volatile u8 *)(r9 + 2);
    r13 = *(volatile u8 *)(r9 + 1);
    r12 = literal_4202ed94;  /* 0x3c05289b */
    goto block_420414e7;
block_420416e8: ;
    r9 = *(volatile u32 *)(sp + 12);
    r8 = 0;
    *(volatile u8 *)r9 = r8;
    fn_sub_4203b564();
    r8 = literal_4202eca0;  /* 0x3fccff38 */
    r9 = literal_4202e804;  /* 0x3fcd0ccc */
    *(volatile u8 *)r8 = r10;
    r8 = literal_4202e800;  /* 0x3fcd0ce4 */
    r10 = literal_4202ec7c;  /* 0x3fcd0cc6 */
    r8 = *(volatile u32 *)r8;
    *(volatile u32 *)(sp + 16) = r8;
    r8 = 0;
block_4204170a: ;
    r11 = *(volatile u32 *)(sp + 16);
    if ((s32)r8 >= (s32)r11) goto block_42041712;
    if (r8 != 6) goto block_42041756;
block_42041712: ;
    r8 = literal_4202e7e0;  /* 0x3fcd1968 */
    r9 = 0;
    r8 = *(volatile u16 *)r8;
    if (r8 < 4) goto block_42041723;
    r8 = literal_4202e7e4;  /* 0x3fcbd0e0 */
    r9 = *(volatile u16 *)(r8 + 2);
block_42041723: ;
    r8 = 0x200;
    r8 = r8 < r9;
    r8 = r8 - 1;
    r8 = -r8;
    r6 = r6 | r8;
    r8 = 1;
    r6 = r6 ^ r8;
    r4 = 0;
block_42041738: ;
    r8 = literal_4202ec60;  /* 0x3fcb84d0 */
    r2 = (r4 >> 0) & 0xffu;
    r8 = *(volatile u8 *)r8;
    if (r2 >= r8) goto block_42041747;
    if (r4 != 4) goto block_42041777;
block_42041747: ;
    r8 = *(volatile u32 *)(sp + 32);
    *(volatile u8 *)r8 = r6;
    r8 = *(volatile u32 *)(sp + 28);
    if (r8 != 0) goto block_420418b9;
block_42041751: ;
    r2 = 0;
    goto block_42041201;
block_42041756: ;
    r11 = *(volatile u16 *)r9;
    if (r11 != 0) goto block_42041770;
    r11 = r8 + r10;
    r11 = *(volatile u8 *)r11;
    if (r11 != 0) goto block_42041770;
    r9 = literal_4202e808;  /* 0x3fcd0cc0 */
    r12 = literal_4202ed98;  /* 0x3c0528df */
    r8 = r9 + r8;
    r13 = *(volatile u8 *)r8;
    goto block_4204169b;
block_42041770: ;
    r8 = r8 + 1;
    r9 = r9 + 2;
    goto block_4204170a;
block_42041777: ;
    r10 = literal_4202ec68;  /* 0x3fcd1aec */
    r9 = literal_4202ec64;  /* 0x3fcd1af4 */
    r8 = (r4 >> 0) & 0xffffu;
    r8 = r8 + r8;
    r9 = r8 + r9;
    r8 = r8 + r10;
    r10 = literal_4202e7f4;  /* 0x3fcd1afe */
    r9 = *(volatile u16 *)r9;
    r15 = *(volatile u16 *)r8;
    r10 = *(volatile u16 *)r10;
    r8 = r9 + r15;
    if (r10 < r8) goto block_420417be;
    r8 = literal_4202e7f0;  /* 0x3fcb84d4 */
    r3 = 0;
    r8 = *(volatile u32 *)r8;
    r7 = -1;
    r8 = r8 + r9;
    *(volatile u32 *)(sp + 20) = r8;
    r8 = literal_4202ec78;  /* 0x3fcd1aea */
    r9 = 0;
    r8 = *(volatile u8 *)r8;
    *(volatile u32 *)(sp + 12) = r9;
    *(volatile u32 *)(sp + 24) = r8;
    r8 = r8 - r2;
    r8 = count_leading_zeroes(r8);
    r8 = r8 >> 5;
block_420417b9: ;
    r9 = r3 + 1;
    if ((s32)r9 < (s32)r15) goto block_420417c3;
block_420417be: ;
    r4 = r4 + 1;
    goto block_42041738;
block_420417c3: ;
    r9 = *(volatile u32 *)(sp + 20);
    r9 = r9 + r3;
    r5 = *(volatile u8 *)r9;
    if (r5 < 2) goto block_420417be;
    r10 = r5 + r3;
    if (r15 < r10) goto block_420417be;
    r11 = *(volatile u8 *)(r9 + 1);
    r10 = 8;
    r10 = r10 < r5;
    if (r11 != 4) goto block_42041812;
    if (r10 == 0) goto block_42041812;
    r9 = *(volatile u8 *)(r9 + 2);
    *(volatile u32 *)(sp + 12) = r9;
    r9 = *(volatile u32 *)(sp + 24);
    if (r9 == r2) goto block_4204180a;
block_420417e9: ;
    r7 = -1;
block_420417eb: ;
    r5 = r5 + r3;
    r3 = (r5 >> 0) & 0xffffu;
    goto block_420417b9;
block_420417f3: ;
    r10 = r7 + r9;
    r10 = *(volatile u8 *)r10;
    r11 = *(volatile u32 *)(sp + 12);
    if (r11 == r10) goto block_420417eb;
    r7 = r7 + 1;
block_420417ff: ;
    if (r7 == 6) goto block_420417e9;
    r10 = *(volatile u32 *)(sp + 16);
    if ((s32)r7 < (s32)r10) goto block_420417f3;
    goto block_420417e9;
block_4204180a: ;
    r9 = literal_4202e808;  /* 0x3fcd0cc0 */
    r7 = 0;
    goto block_420417ff;
block_42041812: ;
    r12 = r11 - 33;
    if (r12 != 0) goto block_42041862;
    if (r10 == 0) goto block_42041862;
    r11 = *(volatile u32 *)(sp + 12);
    r13 = sp + 60;
    r12 = sp + 64;
    r10 = r4 | r4;
    *(volatile u32 *)(sp + 40) = r8;
    *(volatile u32 *)(sp + 36) = r15;
    *(volatile u32 *)(sp + 44) = r9;
    fn_sub_4203eb44();
    r15 = *(volatile u32 *)(sp + 36);
    r8 = *(volatile u32 *)(sp + 40);
    if (r10 == 0) goto block_420417eb;
    r13 = *(volatile u16 *)(sp + 60);
    r9 = *(volatile u32 *)(sp + 44);
    if (r13 == 0) goto block_420417eb;
    r12 = sp + 62;
    r11 = r5;
    r10 = r9;
    *(volatile u32 *)(sp + 44) = r13;
    fn_sub_4204dbc8();
    r15 = *(volatile u32 *)(sp + 36);
    r8 = *(volatile u32 *)(sp + 40);
    if (r10 == 0) goto block_420417eb;
    r9 = *(volatile u16 *)(sp + 62);
    r13 = *(volatile u32 *)(sp + 44);
    if (r9 == r13) goto block_420417eb;
    r9 = 2;
block_4204185c: ;
    r6 = r6 | r9;
    goto block_420417eb;
block_42041862: ;
    if (r11 != 5) goto block_420417eb;
    r9 = 6;
    if (r9 < r5) goto block_4204186d;
    goto block_420417eb;
block_4204186d: ;
    if (r7 != -1) goto block_42041873;
    goto block_420417eb;
block_42041873: ;
    if (r8 == 0) goto block_420417eb;
    r9 = *(volatile u32 *)(sp + 20);
    r9 = r9 + r3;
    r10 = *(volatile u8 *)(r9 + 2);
    if ((r10 & (1u << 7)) != 0) goto block_42041883;
    goto block_420417eb;
block_42041883: ;
    r11 = *(volatile u8 *)(r9 + 3);
    r10 = 3;
    if ((r11 & r10) == r10) goto block_4204188e;
    goto block_420417eb;
block_4204188e: ;
    r11 = *(volatile u8 *)(r9 + 5);
    r9 = *(volatile u8 *)(r9 + 4);
    r11 = r11 << 8;
    r10 = r9 | r11;
    r9 = r7 * 8u + r7;
    r11 = literal_4202e89c;  /* 0x3fccf808 */
    r9 = r9 * 2u + r7;
    r9 = r9 << 4;
    r9 = r11 + r9;
    r11 = *(volatile u16 *)(r9 + 2);
    r9 = (r10 >> 0) & 0x7ffu;
    if (r9 < r11) goto block_420418b4;
    goto block_420417eb;
block_420418b4: ;
    r9 = 4;
    goto block_4204185c;
block_420418b9: ;
    r8 = literal_4202eca0;  /* 0x3fccff38 */
    r9 = 1;
    *(volatile u8 *)r8 = r9;
    goto block_42041751;
block_420418c4: ;
    return;
}
