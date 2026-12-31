#include "registers.h"

/* 0x420286a4  link_retry_baud */
void fn_link_retry_baud(void)
{
    frame_allocate(64);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    r7 = literal_4200187c;  /* 0x3fcd5bb0 */
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r5 = literal_42001880;  /* 0x3fcd5bb4 */
    r3 = literal_42001884;  /* 0x0016e360 */
    memory_barrier();
    *(volatile u32 *)(sp + 28) = r9;
    r4 = 1;
    r6 = sp + 12;
block_420286c1: ;
    r10 = 0x190;
    r8 = literal_42000b1c;  /* vTaskDelay */
    invoke(r8);
    memory_barrier();
    r2 = *(volatile u8 *)r7;
    r2 = (r2 >> 0) & 0xffu;
    if (r2 != 0) goto block_420286c1;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    memory_barrier();
    r9 = *(volatile u32 *)r5;
    r8 = r10;
    r8 = r8 - r9;
    r14 = r2;
    r13 = 16;
    r12 = r6;
    r11 = r2;
    r10 = 37;
    if ((s32)r3 >= (s32)r8) goto block_420286c1;
    *(volatile u32 *)r6 = r2;
    *(volatile u32 *)(r6 + 4) = r2;
    *(volatile u32 *)(r6 + 8) = r2;
    *(volatile u32 *)(r6 + 12) = r2;
    r8 = literal_420018a0;  /* link_frame_enqueue */
    invoke(r8);
    r10 = 0x12c;
    r8 = literal_42000b1c;  /* vTaskDelay */
    invoke(r8);
    memory_barrier();
    r8 = *(volatile u8 *)r7;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_420286c1;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    memory_barrier();
    r11 = *(volatile u32 *)r5;
    r8 = r10;
    r8 = r8 - r11;
    r10 = literal_42000988;  /* 0xaaaaaaab */
    r11 = literal_42001888;  /* 0x000493e0 */
    r9 = r4 + 1;
    r12 = unsigned_high_product(r9, r10);
    r10 = 1;
    if ((s32)r11 >= (s32)r8) goto block_420286c1;
    set_right_shift(r10);
    r4 = r12 >> shift_amount;
    r8 = literal_4200188c;  /* 0x3c053400 */
    r4 = r4 * 2u + r4;
    r4 = r9 - r4;
    r8 = r4 * 4u + r8;
    r2 = *(volatile u32 *)r8;
    r11 = r2;
    fn_uart_set_baudrate();
    r8 = literal_42000890;  /* 0x60010000 */
    r9 = literal_42000c9c;  /* 0x00020000 */
    memory_barrier();
    r8 = *(volatile u32 *)(r8 + 32);
    r10 = literal_42001894;  /* 0x3fcd5980 */
    r8 = r8 | r9;
    r9 = literal_42000890;  /* 0x60010000 */
    memory_barrier();
    *(volatile u32 *)(r9 + 32) = r8;
    memory_barrier();
    r8 = *(volatile u32 *)(r9 + 32);
    r9 = literal_42001890;  /* 0xfffdffff */
    r8 = r8 & r9;
    r9 = literal_42000890;  /* 0x60010000 */
    memory_barrier();
    *(volatile u32 *)(r9 + 32) = r8;
    r8 = literal_420018a4;  /* link_parser_reset */
    invoke(r8);
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r14 = literal_42001898;  /* 0x3fcb2b04 */
    r12 = literal_4200189c;  /* 0x3c0438b8 */
    r13 = r10;
    r15 = r2;
    r11 = r14;
    r10 = 2;
    r8 = literal_42000178;  /* esp_log */
    invoke(r8);
    goto block_420286c1;
}

/* 0x4202ef08  host_resume_stream_polling */
void fn_host_resume_stream_polling(void)
{
    frame_allocate(64);
    r9 = literal_42001da8;  /* 0x3fcbc1c9 */
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    fn_host_recovery_gate();
    if (r10 != 0) goto block_4202f2c5;
    r8 = literal_42000b8c;  /* host_get_forwarding_inhibit */
    invoke(r8);
    r6 = r10 | r10;
    if (r10 != 0) goto block_4202f2c5;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    r2 = r10;
    r4 = r6;
    r3 = r6 | r6;
block_4202ef35: ;
    r8 = literal_42001dac;  /* 0x3fcbca94 */
    r8 = r6 * 4u + r8;
    memory_barrier();
    r7 = *(volatile u32 *)r8;
    if (r7 == 0) goto block_4202f0a8;
    memory_barrier();
    r8 = *(volatile u8 *)(r7 + 43);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4202f0a8;
    *(volatile u32 *)(sp + 16) = r8;
    r8 = literal_42001dc0;  /* get_403770c8 */
    invoke(r8);
    memory_barrier();
    r9 = *(volatile u8 *)(r7 + 61);
    r8 = *(volatile u32 *)(sp + 16);
    r9 = (r9 >> 0) & 0xffu;
    r15 = r10;
    if (r9 == 0) goto block_4202f004;
    memory_barrier();
    r9 = *(volatile u8 *)(r7 + 47);
    r9 = (r9 >> 0) & 0xffu;
    if (r9 == 0) goto block_4202f004;
    memory_barrier();
    r9 = *(volatile u8 *)(r7 + 48);
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 0) goto block_4202ef8c;
    r9 = *(volatile u32 *)(r7 + 52);
    r10 = literal_42001d54;  /* 0x0001869f */
    r9 = r2 - r9;
    if (r10 >= r9) goto block_4202f004;
block_4202ef8c: ;
    *(volatile u32 *)(sp + 28) = r15;
    *(volatile u32 *)(sp + 24) = r8;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    *(volatile u32 *)(r7 + 52) = r10;
    *(volatile u32 *)(sp + 20) = r10;
    r8 = literal_420001e4;  /* xPortInIsrContext */
    invoke(r8);
    r10 = literal_42001d30;  /* 0x3fca60d8 */
    r11 = -1;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r14 = *(volatile u8 *)(r7 + 34);
    r5 = *(volatile u8 *)(r7 + 72);
    *(volatile u32 *)(sp + 16) = r14;
    r8 = literal_420001e4;  /* xPortInIsrContext */
    invoke(r8);
    r10 = literal_42001d30;  /* 0x3fca60d8 */
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    r11 = *(volatile u8 *)(r7 + 35);
    r12 = *(volatile u32 *)(sp + 20);
    r9 = 0;
    r13 = *(volatile u32 *)r7;
    r10 = *(volatile u8 *)(r7 + 26);
    memory_barrier();
    *(volatile u8 *)(r7 + 48) = r9;
    r8 = 1;
    r9 = 0;
    *(volatile u32 *)(sp + 4) = r8;
    *(volatile u32 *)sp = r12;
    *(volatile u32 *)(sp + 8) = r9;
    r12 = r11;
    r11 = literal_42001d5c;  /* 0x3fcabf94 */
    r9 = *(volatile u32 *)(r13 + 4);
    r10 = r10 << 7;
    r15 = *(volatile u32 *)(sp + 28);
    r14 = *(volatile u32 *)(sp + 16);
    r11 = r11 + r10;
    r13 = r5;
    r10 = r7;
    invoke(r9);
    r8 = *(volatile u32 *)(sp + 24);
    if (r10 != 0) goto block_4202f004;
    r9 = 1;
    memory_barrier();
    *(volatile u8 *)(r7 + 48) = r9;
block_4202f004: ;
    memory_barrier();
    r9 = *(volatile u8 *)(r7 + 61);
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 0) goto block_4202f0a8;
    memory_barrier();
    r9 = *(volatile u8 *)(r7 + 64);
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 0) goto block_4202f0a8;
    memory_barrier();
    r9 = *(volatile u8 *)(r7 + 45);
    r9 = (r9 >> 0) & 0xffu;
    r3 = r9;
    if (r9 == 0) goto block_4202f0a6;
    memory_barrier();
    r8 = *(volatile u8 *)(r7 + 62);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4202f044;
    r8 = literal_42001db0;  /* 0x3fca60d6 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4202f0a6;
block_4202f044: ;
    r8 = *(volatile u32 *)(r7 + 4);
    if (r8 == 0) goto block_4202f0a0;
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_4202f0a0;
    memory_barrier();
    r8 = *(volatile u8 *)(r7 + 60);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4202f065;
    r8 = *(volatile u32 *)(r7 + 56);
    r9 = literal_42001db4;  /* 0x0003d08f */
    r8 = r2 - r8;
    if (r9 >= r8) goto block_4202f0a0;
block_4202f065: ;
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)(r7 + 60) = r8;
    memory_barrier();
    r8 = *(volatile u16 *)(r7 + 40);
    *(volatile u32 *)(r7 + 56) = r2;
    r8 = (r8 >> 0) & 0xffffu;
    if (r8 < 2) goto block_4202f08d;
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)(r7 + 44) = r8;
    memory_barrier();
    *(volatile u8 *)(r7 + 45) = r8;
    goto block_4202f0a0;
block_4202f08d: ;
    r10 = r7;
    r8 = literal_42001da4;  /* hid_rearm_with_credit_gate */
    invoke(r8);
    if ((s32)r10 < 0) goto block_4202f0a0;
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)(r7 + 45) = r8;
block_4202f0a0: ;
    r4 = r3;
    goto block_4202f0a8;
block_4202f0a6: ;
    r3 = r8;
block_4202f0a8: ;
    r6 = r6 + 1;
    if (r6 == 6) goto block_4202f0b0;
    goto block_4202ef35;
block_4202f0b0: ;
    r13 = literal_42001d40;  /* 0x3fcbd370 */
    r11 = literal_42000b48;  /* 0x00000bb8 */
    r6 = r3;
    r7 = r13;
    r11 = r13 + r11;
    r9 = 0;
    r12 = 200;
block_4202f0c2: ;
    r8 = *(volatile u32 *)r7;
    if (r8 != 0) goto block_4202f290;
    r8 = r9 * 4u + r9;
    r8 = r8 * 4u + r8;
    r8 = r8 * 8u + r13;
    memory_barrier();
    r14 = *(volatile u8 *)(r8 + 43);
    r15 = r9 << 2;
    r14 = (r14 >> 0) & 0xffu;
    if (r14 == 0) goto block_4202f290;
    memory_barrier();
    r10 = *(volatile u8 *)(r8 + 61);
    r10 = (r10 >> 0) & 0xffu;
    if (r10 != 0) goto block_4202f290;
    memory_barrier();
    r10 = *(volatile u8 *)(r8 + 64);
    r10 = (r10 >> 0) & 0xffu;
    if (r10 != 0) goto block_4202f290;
    memory_barrier();
    r10 = *(volatile u8 *)(r8 + 47);
    r10 = (r10 >> 0) & 0xffu;
    if (r10 != 0) goto block_4202f290;
    memory_barrier();
    r6 = *(volatile u8 *)(r8 + 62);
    r6 = (r6 >> 0) & 0xffu;
    if (r6 != 0) goto block_4202f290;
    memory_barrier();
    r6 = *(volatile u8 *)(r8 + 45);
    memory_barrier();
    r10 = *(volatile u8 *)(r8 + 44);
    r5 = r4;
    r10 = (r10 >> 0) & 0xffu;
    r4 = r4 | r6;
    if (r10 != 0) goto block_4202f17e;
    r10 = 0;
    r10 = r8 + r10;
    memory_barrier();
    r10 = *(volatile u8 *)(r10 + 184);
    r10 = (r10 >> 0) & 0xffu;
    if (r10 != 0) goto block_4202f17e;
    memory_barrier();
    r10 = *(volatile u8 *)(r8 + 46);
    r10 = (r10 >> 0) & 0xffu;
    if (r10 != 0) goto block_4202f17e;
    memory_barrier();
    r8 = *(volatile u16 *)(r8 + 40);
    r8 = (r8 >> 0) & 0xffffu;
    if (r8 < 2) goto block_4202f160;
    r8 = r15 + r9;
    r8 = r8 * 4u + r8;
    r8 = r8 * 8u + r13;
    memory_barrier();
    r8 = *(volatile u8 *)(r8 + 45);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4202f17e;
block_4202f160: ;
    r8 = r15 + r9;
    r8 = r8 * 4u + r8;
    r8 = r8 * 8u + r13;
    memory_barrier();
    r8 = *(volatile u8 *)(r8 + 60);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4202f184;
    r8 = *(volatile u32 *)(r7 + 56);
    r10 = literal_42001db4;  /* 0x0003d08f */
    r8 = r2 - r8;
    if (r10 < r8) goto block_4202f184;
block_4202f17e: ;
    r6 = r14;
    goto block_4202f290;
block_4202f184: ;
    r8 = r15 + r9;
    r8 = r8 * 4u + r8;
    r8 = r8 * 8u + r13;
    r6 = 1;
    memory_barrier();
    *(volatile u8 *)(r8 + 60) = r6;
    memory_barrier();
    r10 = *(volatile u16 *)(r8 + 40);
    *(volatile u32 *)(r7 + 56) = r2;
    r10 = (r10 >> 0) & 0xffffu;
    r5 = r2;
    if (r10 < 2) goto block_4202f1af;
    r10 = 0;
    memory_barrier();
    *(volatile u8 *)(r8 + 45) = r10;
    goto block_4202f17e;
block_4202f1af: ;
    memory_barrier();
    *(volatile u8 *)(r8 + 65) = r6;
    memory_barrier();
    r10 = *(volatile u8 *)(r8 + 43);
    r10 = (r10 >> 0) & 0xffu;
    if (r10 == 0) goto block_4202f27c;
    memory_barrier();
    r10 = *(volatile u8 *)(r8 + 64);
    r10 = (r10 >> 0) & 0xffu;
    if (r10 != 0) goto block_4202f27c;
    memory_barrier();
    r10 = *(volatile u8 *)(r8 + 61);
    r10 = (r10 >> 0) & 0xffu;
    if (r10 != 0) goto block_4202f27c;
    memory_barrier();
    r8 = *(volatile u8 *)(r8 + 47);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4202f27c;
    r8 = literal_42001d84;  /* 0x3fcbcaac */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4202f27c;
    r8 = *(volatile u32 *)(r7 + 4);
    if (r8 == 0) goto block_4202f27c;
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_4202f27c;
    r10 = r7;
    *(volatile u32 *)(sp + 24) = r9;
    *(volatile u32 *)(sp + 20) = r15;
    *(volatile u32 *)(sp + 16) = r14;
    fn_vendor_claim_arm();
    r14 = *(volatile u32 *)(sp + 16);
    r11 = literal_42001dbc;  /* 0x3fcbdf28 */
    r15 = *(volatile u32 *)(sp + 20);
    r13 = literal_42001d40;  /* 0x3fcbd370 */
    r9 = *(volatile u32 *)(sp + 24);
    r12 = 200;
    if (r10 == 0) goto block_4202f27c;
    r10 = r7;
    r8 = literal_42001d7c;  /* vendor_rearm */
    invoke(r8);
    r14 = *(volatile u32 *)(sp + 16);
    r11 = literal_42001dbc;  /* 0x3fcbdf28 */
    r15 = *(volatile u32 *)(sp + 20);
    r13 = literal_42001d40;  /* 0x3fcbd370 */
    r9 = *(volatile u32 *)(sp + 24);
    r8 = r10;
    r12 = 200;
    if ((s32)r10 >= 0) goto block_4202f26c;
    r10 = -6;
    if (r8 == r10) goto block_4202f27c;
    r8 = r15 + r9;
    r8 = r8 * 4u + r8;
    r8 = r8 * 8u + r13;
    r10 = 0;
    memory_barrier();
    *(volatile u8 *)(r8 + 44) = r10;
    memory_barrier();
    r10 = *(volatile u8 *)(r8 + 61);
    r10 = (r10 >> 0) & 0xffu;
    if (r10 != 0) goto block_4202f27c;
    r10 = 1;
    memory_barrier();
    *(volatile u8 *)(r8 + 45) = r10;
    r8 = literal_42001d78;  /* 0x3fcbca8b */
    memory_barrier();
    *(volatile u8 *)r8 = r10;
    goto block_4202f27c;
block_4202f26c: ;
    r8 = r15 + r9;
    r8 = r8 * 4u + r8;
    r8 = r8 * 8u + r13;
    r10 = 0;
    memory_barrier();
    *(volatile u8 *)(r8 + 45) = r10;
block_4202f27c: ;
    r15 = r15 + r9;
    r15 = r15 * 4u + r15;
    r8 = r15 * 8u + r13;
    r10 = 0;
    memory_barrier();
    *(volatile u8 *)(r8 + 65) = r10;
    goto block_4202f17e;
block_4202f290: ;
    r7 = r7 + r12;
    r9 = r9 + 1;
    if (r7 == r11) goto block_4202f29c;
    goto block_4202f0c2;
block_4202f29c: ;
    r8 = 1;
    r8 = r4 ^ r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4202f2c5;
    if (r6 == 0) goto block_4202f2c5;
    r9 = literal_42001d78;  /* 0x3fcbca8b */
    memory_barrier();
    r8 = *(volatile u8 *)r9;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4202f2c5;
    r8 = 0;
    r10 = literal_42001db8;  /* 0x3c0431b8 */
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    fn_host_usb_log();
block_4202f2c5: ;
    r9 = literal_42001da8;  /* 0x3fcbc1c9 */
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    return;
}

/* 0x42036410  host_send_clone_snapshot */
void fn_host_send_clone_snapshot(void)
{
    frame_allocate(80);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    r9 = 0;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r11 = 0;
    memory_barrier();
    *(volatile u32 *)(sp + 44) = r8;
    r8 = literal_42002154;  /* 0x3fcbb8e9 */
    *(volatile u32 *)(sp + 40) = r11;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    r8 = 255;
    *(volatile u32 *)(sp + 36) = r8;
    r13 = 8;
    r12 = sp + 36;
    r10 = 38;
    r8 = literal_42000b14;  /* link_send_wait100 */
    invoke(r8);
    r8 = literal_42002104;  /* 0x3fcb8b50 */
    r11 = *(volatile u16 *)r8;
    r8 = literal_42002030;  /* 0x3fcb8b57 */
    r7 = *(volatile u8 *)r8;
    if (r11 == 0) goto block_4203645e;
    r10 = r7;
    fn_sub_42034d60();
    r8 = literal_42002030;  /* 0x3fcb8b57 */
    r7 = *(volatile u8 *)r8;
block_4203645e: ;
    r8 = literal_42002044;  /* 0x3fcbb87c */
    r5 = literal_42002138;  /* 0x3fca60bc */
    r10 = *(volatile u16 *)r8;
    r8 = literal_42002158;  /* 0x3fcb9866 */
    r13 = *(volatile u16 *)(r5 + 6);
    r8 = *(volatile u16 *)r8;
    r4 = *(volatile u32 *)r5;
    r9 = r13;
    r15 = r13;
    r2 = 0;
    if (r10 != r8) goto block_420364ee;
    r8 = literal_4200204c;  /* 0x3fcbb87a */
    r10 = *(volatile u16 *)r8;
    r8 = literal_4200215c;  /* 0x3fcb9864 */
    r8 = *(volatile u16 *)r8;
    if (r10 != r8) goto block_420364ee;
    goto block_420364ae;
block_4203648d: ;
    r8 = r8 - 4;
    r11 = *(volatile u8 *)(r11 + 1);
    r13 = (r8 >> 0) & 0xffffu;
    r12 = r4 + r12;
    fn_sub_4203473c();
    r8 = literal_42002030;  /* 0x3fcb8b57 */
    r9 = *(volatile u16 *)(r5 + 6);
    r4 = *(volatile u32 *)r5;
    r7 = *(volatile u8 *)r8;
    r2 = r2 + 1;
    goto block_420364b3;
block_420364ae: ;
    r6 = r2;
    r3 = 255;
block_420364b3: ;
    r13 = r9;
    r15 = r9;
    goto block_420364e9;
block_420364ba: ;
    r12 = r6 + 4;
    if (r9 < r12) goto block_420364ee;
    r11 = r4 + r6;
    r8 = *(volatile u8 *)(r11 + 3);
    r11 = *(volatile u8 *)(r11 + 2);
    r8 = r8 << 8;
    r8 = r8 | r11;
    r8 = r8 + 4;
    r11 = r6 + r8;
    if (r9 < r11) goto block_420364ee;
    r11 = r4 + r6;
    r10 = *(volatile u8 *)r11;
    r6 = r8 + r6;
    r6 = (r6 >> 0) & 0xffffu;
    if (r10 == r3) goto block_420364e9;
    if (r10 != r7) goto block_4203648d;
    goto block_420364b3;
block_420364e9: ;
    r8 = r6 + 3;
    if ((s32)r8 < (s32)r9) goto block_420364ba;
block_420364ee: ;
    r6 = 0;
    r14 = r6;
    r12 = r6 | r6;
block_420364f5: ;
    if (r7 != r14) goto block_420364fb;
    goto block_42036614;
block_420364fb: ;
    if ((s32)r13 < 4) goto block_42036509;
    r9 = r2;
block_42036500: ;
    r10 = 0;
    r8 = r12;
    r3 = r12;
    goto block_42036535;
block_42036509: ;
    r8 = r14 + 1;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 8) goto block_42036514;
    goto block_4203662c;
block_42036514: ;
    r14 = r14 + 2;
    if (r7 != r8) goto block_4203651c;
    goto block_420365ec;
block_4203651c: ;
    r14 = (r14 >> 0) & 0xffu;
    if (r14 != 8) goto block_42036525;
    goto block_4203662c;
block_42036525: ;
    if (r7 != r14) goto block_4203652b;
    goto block_42036614;
block_4203652b: ;
    goto block_42036509;
block_4203652e: ;
    r11 = r8 + 4;
    r10 = r8;
    if (r15 < r11) goto block_42036588;
block_42036535: ;
    r5 = r4 + r10;
    r11 = *(volatile u8 *)(r5 + 3);
    r2 = *(volatile u8 *)(r5 + 2);
    r11 = r11 << 8;
    r11 = r11 | r2;
    r11 = r11 + 4;
    r10 = r10 + r11;
    if (r15 < r10) goto block_42036588;
    r10 = *(volatile u8 *)r5;
    if (r10 != r14) goto block_42036556;
    r10 = *(volatile u8 *)(r5 + 1);
    if (r10 == 0) goto block_420368fd;
block_42036556: ;
    r11 = r8 + r11;
    r8 = (r11 >> 0) & 0xffffu;
    r10 = r8 + 3;
    r3 = r8;
    if ((s32)r10 < (s32)r13) goto block_4203652e;
    goto block_42036593;
block_42036565: ;
    r2 = r4 + r2;
    r8 = *(volatile u8 *)(r2 + 3);
    r11 = *(volatile u8 *)(r2 + 2);
    r8 = r8 << 8;
    r8 = r8 | r11;
    r8 = r8 + r10;
    if (r15 < r8) goto block_4203657b;
    goto block_420365fd;
block_4203657b: ;
    goto block_42036593;
block_4203657e: ;
    r9 = r8 + 4;
    r10 = r8;
    if (r15 >= r9) goto block_4203659d;
    goto block_420368ed;
block_42036588: ;
    r10 = 0;
    r8 = r12;
    r11 = r12;
    r2 = r9;
    goto block_4203659d;
block_42036593: ;
    r10 = 0;
    r8 = r10;
    r11 = r10 | r10;
    r2 = r9 | r9;
block_4203659d: ;
    r5 = r4 + r10;
    r9 = *(volatile u8 *)(r5 + 3);
    r3 = *(volatile u8 *)(r5 + 2);
    r9 = r9 << 8;
    r9 = r9 | r3;
    r9 = r9 + 4;
    r10 = r10 + r9;
    if (r15 >= r10) goto block_420365b5;
    goto block_420368ed;
block_420365b5: ;
    r10 = *(volatile u8 *)r5;
    if (r10 != r14) goto block_420365c4;
    r10 = *(volatile u8 *)(r5 + 1);
    if (r10 != 1) goto block_420365c4;
    goto block_420368e0;
block_420365c4: ;
    r9 = r8 + r9;
    r8 = (r9 >> 0) & 0xffffu;
    r9 = r8 + 3;
    r11 = r8;
    if ((s32)r9 < (s32)r13) goto block_4203657e;
    goto block_420368ed;
block_420365d4: ;
    r11 = r4 + r11;
    r8 = *(volatile u8 *)(r11 + 3);
    r11 = *(volatile u8 *)(r11 + 2);
    r8 = r8 << 8;
    r8 = r8 | r11;
    r8 = r8 + r10;
    r14 = r14 + 1;
    if (r15 >= r8) goto block_42036600;
    goto block_420368f1;
block_420365ec: ;
    r6 = r6 + 1;
    r14 = (r14 >> 0) & 0xffu;
    r6 = (r6 >> 0) & 0xffu;
    if (r14 == 8) goto block_420365fa;
    goto block_42036509;
block_420365fa: ;
    goto block_4203662c;
block_420365fd: ;
    r14 = r14 + 1;
block_42036600: ;
    r6 = r6 + 1;
    r14 = (r14 >> 0) & 0xffu;
    r6 = (r6 >> 0) & 0xffu;
    if (r14 == 8) goto block_4203662a;
block_4203660b: ;
    if (r7 == r14) goto block_42036611;
    goto block_42036500;
block_42036611: ;
    r2 = r9 | r9;
block_42036614: ;
    r14 = r14 + 1;
    r6 = r6 + 1;
    r14 = (r14 >> 0) & 0xffu;
    r6 = (r6 >> 0) & 0xffu;
    if (r14 == 8) goto block_42036624;
    goto block_420364f5;
block_42036624: ;
    goto block_4203662c;
block_4203662a: ;
    r2 = r9;
block_4203662c: ;
    r5 = literal_42002160;  /* 0x3fcb8b58 */
    r10 = literal_42002164;  /* 0x3c0425fc */
    r14 = *(volatile u8 *)r5;
    r11 = r7;
    r13 = r6;
    r12 = r2;
    fn_host_usb_log();
    r8 = literal_420020ec;  /* 0x3fcb9360 */
    r7 = literal_42002168;  /* snapshot_send_section_frame */
    r12 = *(volatile u16 *)r8;
    r8 = literal_42001ffc;  /* 0x3fcbb8e8 */
    r9 = 0;
    r15 = 0;
    r11 = literal_420020a4;  /* 0x3fcb9364 */
    *(volatile u8 *)r8 = r9;
    r10 = r15;
    r14 = r7;
    r13 = 0x100;
    fn_sub_4201b5d4();
    r8 = literal_420020d8;  /* 0x3fcb8b5c */
    r11 = literal_420020dc;  /* 0x3fcb8b60 */
    r12 = *(volatile u16 *)r8;
    r15 = 0;
    r14 = r7;
    r13 = 0x100;
    r10 = 1;
    fn_sub_4201b5d4();
    r8 = literal_42002104;  /* 0x3fcb8b50 */
    r11 = literal_42002070;  /* 0x500000cc */
    r12 = *(volatile u16 *)r8;
    r15 = 0;
    r14 = r7;
    r13 = 0x100;
    r10 = 2;
    fn_sub_4201b5d4();
    r8 = literal_42002108;  /* 0x3fcb4b4c */
    r11 = literal_4200210c;  /* 0x3fcb8ad0 */
    r12 = *(volatile u16 *)r8;
    r15 = 0;
    r14 = r7;
    r13 = 0x100;
    r10 = 3;
    fn_sub_4201b5d4();
    r8 = literal_42002110;  /* 0x3fcb4b4a */
    r11 = literal_42002114;  /* 0x3fcb8a50 */
    r12 = *(volatile u16 *)r8;
    r15 = 0;
    r14 = r7;
    r13 = 0x100;
    r10 = 4;
    fn_sub_4201b5d4();
    r8 = literal_42002118;  /* 0x3fcb4b48 */
    r11 = literal_4200211c;  /* 0x3fcb89d0 */
    r12 = *(volatile u16 *)r8;
    r15 = 0;
    r14 = r7;
    r13 = 0x100;
    r10 = 5;
    fn_sub_4201b5d4();
    r8 = literal_42002120;  /* 0x3fcb4b46 */
    r12 = *(volatile u16 *)r8;
    if (r12 == 0) goto block_420366e0;
    r11 = literal_42002124;  /* 0x3fca9bfc */
    r15 = 0;
    r14 = r7 | r7;
    r13 = 0x100;
    r10 = 7;
    fn_sub_4201b5d4();
block_420366e0: ;
    r8 = literal_4200207c;  /* 0x3fcb83cc */
    r12 = *(volatile u16 *)r8;
    if (r12 == 0) goto block_420366f8;
    r11 = literal_42002084;  /* 0x3fcb83d0 */
    r15 = 0;
    r14 = r7;
    r13 = 0x100;
    r10 = 13;
    fn_sub_4201b5d4();
block_420366f8: ;
    r8 = literal_42002128;  /* 0x3fcb7fb8 */
    r12 = *(volatile u16 *)r8;
    if (r12 == 0) goto block_42036710;
    r11 = literal_4200212c;  /* 0x3fcb7fbc */
    r15 = 0;
    r14 = r7;
    r13 = 0x100;
    r10 = 14;
    fn_sub_4201b5d4();
block_42036710: ;
    r9 = literal_4200204c;  /* 0x3fcbb87a */
    r8 = literal_42002044;  /* 0x3fcbb87c */
    r10 = *(volatile u16 *)r9;
    r8 = *(volatile u16 *)r8;
    r9 = literal_4200216c;  /* 0x3fcb7db0 */
    r8 = r8 << 16;
    r9 = *(volatile u32 *)r9;
    r8 = r8 | r10;
    if (r8 == r9) goto block_4203672d;
    goto block_420367dc;
block_4203672d: ;
    r8 = literal_42002170;  /* 0x3fcb4b4e */
    r3 = literal_42002174;  /* 0x3fcb4b50 */
    r6 = *(volatile u16 *)r8;
    r11 = literal_42002178;  /* 0x3fcb7d70 */
    r4 = literal_4200217c;  /* 0x3fcb4b51 */
    if (r6 == 0) goto block_42036741;
    goto block_42036769;
block_42036741: ;
    r8 = 63;
    *(volatile u8 *)r3 = r8;
    r12 = 63;
    r10 = r4;
    *(volatile u32 *)(sp + 24) = r11;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
    r9 = literal_42002170;  /* 0x3fcb4b4e */
    r8 = 75;
    r11 = *(volatile u32 *)(sp + 24);
    *(volatile u32 *)(r3 + 64) = r6;
    *(volatile u32 *)(r3 + 68) = r6;
    *(volatile u16 *)(r3 + 72) = r6;
    *(volatile u8 *)(r3 + 74) = r6;
    *(volatile u16 *)r9 = r8;
block_42036769: ;
    r8 = literal_42002180;  /* 0x3fcb7d6c */
    r10 = r4;
    r9 = *(volatile u16 *)r8;
    r8 = literal_42002184;  /* 0x3fcb7d6a */
    r12 = 63;
    r4 = *(volatile u16 *)r8;
    r8 = literal_42002188;  /* 0x3fcb7d68 */
    *(volatile u32 *)(sp + 28) = r9;
    r2 = *(volatile u16 *)r8;
    r8 = literal_4200218c;  /* 0x3fcb7d66 */
    r6 = *(volatile u16 *)r8;
    r8 = literal_42002190;  /* 0x3fcb7d64 */
    r8 = *(volatile u16 *)r8;
    *(volatile u32 *)(sp + 24) = r8;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
    r9 = *(volatile u32 *)(sp + 28);
    r8 = literal_42002170;  /* 0x3fcb4b4e */
    r10 = (r4 >> 0) & 0xffu;
    r11 = (r6 >> 0) & 0xffu;
    r11 = r11 << 16;
    r10 = r10 << 16;
    r4 = r4 >> 8;
    r6 = r6 >> 8;
    r10 = r9 | r10;
    r12 = *(volatile u16 *)r8;
    r9 = r2 | r11;
    r8 = *(volatile u32 *)(sp + 24);
    r4 = r4 << 24;
    r6 = r6 << 24;
    r10 = r10 | r4;
    r9 = r9 | r6;
    *(volatile u32 *)(r3 + 64) = r10;
    *(volatile u32 *)(r3 + 68) = r9;
    *(volatile u16 *)(r3 + 72) = r8;
    r15 = 0;
    r14 = r7;
    r13 = 0x100;
    r11 = r3 | r3;
    r10 = 16;
    fn_sub_4201b5d4();
block_420367dc: ;
    r8 = literal_42002194;  /* 0x3fcb7db4 */
    r12 = *(volatile u16 *)r8;
    if (r12 == 0) goto block_420367f4;
    r11 = literal_42002198;  /* 0x3fcb7db8 */
    r15 = 0;
    r14 = r7;
    r13 = 0x100;
    r10 = 18;
    fn_sub_4201b5d4();
block_420367f4: ;
    r6 = literal_420020f8;  /* 0x3fcb4b44 */
    r12 = 1;
    r15 = 0;
    r14 = r7;
    r13 = 0x100;
    r11 = r6;
    r10 = 10;
    fn_sub_4201b5d4();
    r8 = literal_420020fc;  /* 0x3fcb8b5a */
    r12 = *(volatile u16 *)r8;
    if (r12 == 0) goto block_42036820;
    r11 = literal_42002100;  /* 0x3fcaa4fc */
    r15 = 0;
    r14 = r7 | r7;
    r13 = 0x100;
    r10 = 11;
    fn_sub_4201b5d4();
block_42036820: ;
    r4 = literal_42002148;  /* 0x3fcb4d60 */
    r12 = *(volatile u16 *)r4;
    if (r12 == 0) goto block_42036838;
    r11 = literal_4200214c;  /* 0x3fcb4d64 */
    r15 = 0;
    r14 = r7;
    r13 = 0x100;
    r10 = 17;
    fn_sub_4201b5d4();
block_42036838: ;
    r8 = literal_4200219c;  /* 0x3fcb8b52 */
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_42036860;
    r8 = literal_420021a0;  /* 0x3fcb8b54 */
    r15 = 0;
    r9 = *(volatile u16 *)r8;
    r8 = *(volatile u8 *)(r8 + 2);
    r14 = r7;
    r13 = 0x100;
    r12 = 3;
    r11 = sp + 36;
    r10 = 15;
    *(volatile u16 *)(sp + 36) = r9;
    *(volatile u8 *)(sp + 38) = r8;
    fn_sub_4201b5d4();
block_42036860: ;
    r8 = literal_42002030;  /* 0x3fcb8b57 */
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_4203687a;
    r11 = literal_42002030;  /* 0x3fcb8b57 */
    r15 = 0;
    r14 = r7;
    r13 = 0x100;
    r12 = 1;
    r10 = 12;
    fn_sub_4201b5d4();
block_4203687a: ;
    r11 = 0;
    r10 = r7 | r7;
    fn_sub_4201b658();
    r8 = *(volatile u16 *)r4;
    if (r8 == 0) goto block_42036890;
    fn_invoke_420174f0();
    goto block_42036893;
block_42036890: ;
    fn_invoke_420174fc();
block_42036893: ;
    r8 = literal_42002044;  /* 0x3fcbb87c */
    r3 = *(volatile u8 *)r5;
    r7 = *(volatile u16 *)r8;
    r8 = literal_4200204c;  /* 0x3fcbb87a */
    r6 = *(volatile u8 *)r6;
    r4 = *(volatile u16 *)r8;
    r8 = literal_42002030;  /* 0x3fcb8b57 */
    r5 = *(volatile u8 *)r8;
    r8 = literal_42002104;  /* 0x3fcb8b50 */
    r2 = *(volatile u16 *)r8;
    fn_get_firmware_label();
    r8 = r10 | r10;
    r10 = literal_420021a4;  /* 0x3c042658 */
    *(volatile u32 *)(sp + 4) = r8;
    *(volatile u32 *)sp = r2;
    r15 = r5;
    r14 = r3;
    r13 = r6;
    r12 = r4;
    r11 = r7 | r7;
    fn_host_usb_log();
    r8 = literal_42000080;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 44);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_42036910;
    goto block_4203690a;
block_420368e0: ;
    r10 = r11 + 4;
    r9 = r2;
    if (r15 < r10) goto block_420368ea;
    goto block_420365d4;
block_420368ea: ;
    goto block_420368ef;
block_420368ed: ;
    r9 = r2;
block_420368ef: ;
    r14 = r14 + 1;
block_420368f1: ;
    r14 = (r14 >> 0) & 0xffu;
    if (r14 != 8) goto block_420368fa;
    goto block_4203662a;
block_420368fa: ;
    goto block_4203660b;
block_420368fd: ;
    r10 = r3 + 4;
    r2 = r3;
    if (r15 < r10) goto block_42036907;
    goto block_42036565;
block_42036907: ;
    goto block_42036593;
block_4203690a: ;
    r8 = literal_420000ac;  /* __stack_chk_fail */
    invoke(r8);
block_42036910: ;
    return;
}

/* 0x4201b6f4  log_watchdog_subscription */
void fn_log_watchdog_subscription(void)
{
    frame_allocate(64);
    r10 = 0;
    fn_esp_task_wdt_add();
    if (r10 == 0) goto block_4201b72c;
    *(volatile u32 *)(sp + 28) = r10;
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r13 = r10;
    r10 = 0;
    *(volatile u32 *)(sp + 24) = r13;
    r8 = literal_420009a0;  /* pcTaskGetName */
    invoke(r8);
    r11 = literal_42001024;  /* 0x3c0439f0 */
    r8 = *(volatile u32 *)(sp + 28);
    r12 = literal_42001028;  /* 0x3c0439f4 */
    r13 = *(volatile u32 *)(sp + 24);
    r15 = r10;
    *(volatile u32 *)sp = r8;
    r14 = r11;
    r10 = 1;
    r8 = literal_42000178;  /* esp_log */
    invoke(r8);
block_4201b72c: ;
    return;
}

/* 0x4201bb5c  ota_select_boot_image */
void fn_ota_select_boot_image(void)
{
    frame_allocate(32);
    r2 = literal_42001044;  /* 0x3fcd5cf8 */
    r8 = *(volatile u32 *)r2;
    if (r8 == 0) goto block_4201bbf5;
    r10 = literal_4200107c;  /* 0x3fca6178 */
    r11 = -1;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r7 = literal_42001080;  /* 0x3fcd5c84 */
    r8 = *(volatile u32 *)r7;
    if (r8 != 0) goto block_4201bb87;
    r11 = literal_42001084;  /* 0x3fcd5c30 */
    r10 = 1;
    r8 = literal_420001c4;  /* xQueueCreateMutexStatic */
    invoke(r8);
    *(volatile u32 *)r7 = r10;
block_4201bb87: ;
    r10 = literal_4200107c;  /* 0x3fca6178 */
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    r10 = *(volatile u32 *)r7;
    r11 = -1;
    r8 = literal_4200015c;  /* xQueueSemaphoreTake */
    invoke(r8);
    r10 = *(volatile u32 *)r2;
    fn_esp_ota_set_boot_partition();
    r2 = r10;
    r10 = literal_4200107c;  /* 0x3fca6178 */
    r11 = -1;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = *(volatile u32 *)r7;
    if (r8 != 0) goto block_4201bbbd;
    r11 = literal_42001084;  /* 0x3fcd5c30 */
    r10 = 1;
    r8 = literal_420001c4;  /* xQueueCreateMutexStatic */
    invoke(r8);
    *(volatile u32 *)r7 = r10;
block_4201bbbd: ;
    r10 = literal_4200107c;  /* 0x3fca6178 */
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    r13 = 0;
    r10 = *(volatile u32 *)r7;
    r12 = r13;
    r11 = r13;
    r8 = literal_42000160;  /* xQueueGenericSend */
    invoke(r8);
    if (r2 == 0) goto block_4201bbf8;
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_4200103c;  /* 0x3c043a1c */
    r12 = literal_42001088;  /* 0x3c043ac0 */
    r13 = r10;
    r15 = r2;
    r14 = r11;
    r10 = 1;
    r8 = literal_42000178;  /* esp_log */
    invoke(r8);
    goto block_4201bbf8;
block_4201bbf5: ;
    r2 = -1000;
block_4201bbf8: ;
    return;
}

/* 0x4201bcf8  ota_probation */
void fn_ota_probation(void)
{
    frame_allocate(80);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    r14 = literal_42001094;  /* 0x3fcd5c8c */
    memory_barrier();
    r10 = *(volatile u32 *)r8;
    r8 = *(volatile u32 *)r14;
    memory_barrier();
    *(volatile u32 *)(sp + 44) = r10;
    r9 = sp + 44;
    if (r8 != 0) goto block_4201bdc0;
    r8 = literal_4200106c;  /* 0x3fcd5c88 */
    r8 = *(volatile u8 *)r8;
    if (r8 != 0) goto block_4201bdc0;
    r10 = sp + 23;
    r11 = sp + 24;
    *(volatile u32 *)(sp + 12) = r8;
    fn_sub_4201bc0c();
    r10 = *(volatile u8 *)(sp + 24);
    r12 = sp + 24;
    r8 = *(volatile u32 *)(sp + 12);
    r14 = literal_42001094;  /* 0x3fcd5c8c */
    if (r10 == 1) goto block_4201bd64;
    r2 = literal_42001068;  /* 0x3fca6180 */
    r11 = -1;
    r10 = r2;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = literal_4200106c;  /* 0x3fcd5c88 */
    r8 = *(volatile u8 *)r8;
    if (r8 != 0) goto block_4201bd54;
    r10 = literal_4200106c;  /* 0x3fcd5c88 */
    r8 = 1;
    *(volatile u8 *)r10 = r8;
block_4201bd54: ;
    r10 = r2;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    r9 = sp + 44;
    goto block_4201bdc0;
block_4201bd64: ;
    r13 = literal_42001098;  /* ota_grace_timer_cb */
    *(volatile u32 *)(sp + 28) = r8;
    *(volatile u32 *)(sp + 32) = r8;
    *(volatile u32 *)(sp + 40) = r8;
    *(volatile u32 *)r12 = r13;
    r13 = literal_4200109c;  /* 0x3c043adc */
    r11 = r14;
    r10 = r12;
    *(volatile u32 *)(r12 + 12) = r13;
    *(volatile u32 *)(sp + 12) = r8;
    fn_esp_timer_create();
    r14 = literal_42001094;  /* 0x3fcd5c8c */
    r9 = sp + 44;
    if (r10 == 0) goto block_4201bd90;
    r8 = *(volatile u32 *)(sp + 12);
    *(volatile u32 *)r14 = r8;
    goto block_4201bdc0;
block_4201bd90: ;
    r12 = 0x3e8;
    r13 = unsigned_high_product(r12, r2);
    r10 = *(volatile u32 *)r14;
    r12 = r12 * r2;
    r8 = literal_42000dd4;  /* esp_timer_start_once */
    invoke(r8);
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_4200103c;  /* 0x3c043a1c */
    r12 = literal_420010a0;  /* 0x3c043ae8 */
    r13 = r10;
    r15 = r2;
    r14 = r11 | r11;
    r10 = 2;
    r8 = literal_42000178;  /* esp_log */
    invoke(r8);
    r9 = sp + 44;
block_4201bdc0: ;
    r8 = literal_42000080;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)r9;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4201bdd6;
    r8 = literal_420000ac;  /* __stack_chk_fail */
    invoke(r8);
block_4201bdd6: ;
    return;
}

/* 0x4201bdd8  ota_confirm_image */
void fn_ota_confirm_image(void)
{
    frame_allocate(32);
    r7 = literal_42001094;  /* 0x3fcd5c8c */
    r10 = *(volatile u32 *)r7;
    if (r10 == 0) goto block_4201bde9;
    r8 = literal_42000dd0;  /* esp_timer_stop */
    invoke(r8);
block_4201bde9: ;
    r10 = literal_42001068;  /* 0x3fca6180 */
    r11 = -1;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = literal_4200106c;  /* 0x3fcd5c88 */
    r10 = literal_42001068;  /* 0x3fca6180 */
    r2 = *(volatile u8 *)r8;
    if (r2 == 0) goto block_4201be0d;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    r2 = 0;
    goto block_4201bed6;
block_4201be0d: ;
    r9 = 1;
    *(volatile u8 *)r8 = r9;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    r10 = *(volatile u32 *)r7;
    if (r10 == 0) goto block_4201be22;
    fn_esp_timer_delete();
    *(volatile u32 *)r7 = r2;
block_4201be22: ;
    r10 = literal_4200107c;  /* 0x3fca6178 */
    r11 = -1;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r7 = literal_42001080;  /* 0x3fcd5c84 */
    r8 = *(volatile u32 *)r7;
    if (r8 != 0) goto block_4201be45;
    r11 = literal_42001084;  /* 0x3fcd5c30 */
    r10 = 1;
    r8 = literal_420001c4;  /* xQueueCreateMutexStatic */
    invoke(r8);
    *(volatile u32 *)r7 = r10;
block_4201be45: ;
    r10 = literal_4200107c;  /* 0x3fca6178 */
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    r10 = *(volatile u32 *)r7;
    r11 = -1;
    r8 = literal_4200015c;  /* xQueueSemaphoreTake */
    invoke(r8);
    fn_esp_ota_mark_app_valid_cancel_rollback();
    r2 = r10;
    r10 = literal_4200107c;  /* 0x3fca6178 */
    r11 = -1;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = *(volatile u32 *)r7;
    if (r8 != 0) goto block_4201be7d;
    r11 = literal_42001084;  /* 0x3fcd5c30 */
    r10 = 1;
    r8 = literal_420001c4;  /* xQueueCreateMutexStatic */
    invoke(r8);
    *(volatile u32 *)r7 = r10;
block_4201be7d: ;
    r10 = literal_4200107c;  /* 0x3fca6178 */
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    r13 = 0;
    r10 = *(volatile u32 *)r7;
    r12 = r13;
    r11 = r13;
    r8 = literal_42000160;  /* xQueueGenericSend */
    invoke(r8);
    if (r2 != 0) goto block_4201beb4;
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_4200103c;  /* 0x3c043a1c */
    r12 = literal_420010a4;  /* 0x3c043b1c */
    r13 = r10;
    r14 = r11 | r11;
    r10 = 3;
    r8 = literal_42000178;  /* esp_log */
    invoke(r8);
    goto block_4201bed0;
block_4201beb4: ;
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_4200103c;  /* 0x3c043a1c */
    r12 = literal_420010a8;  /* 0x3c043b3c */
    r13 = r10;
    r15 = r2;
    r14 = r11 | r11;
    r10 = 1;
    r8 = literal_42000178;  /* esp_log */
    invoke(r8);
block_4201bed0: ;
    r2 = count_leading_zeroes(r2);
    r2 = r2 >> 5;
block_4201bed6: ;
    return;
}
