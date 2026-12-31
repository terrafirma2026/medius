#include "registers.h"

/* 0x420290bc  link_configure_receive */
void fn_link_configure_receive(void)
{
    frame_allocate(32);
    r7 = literal_420018ec;  /* 0x3fcafe7c */
    r12 = 32;
    r11 = 0;
    r10 = r7;
    r8 = literal_420004dc;  /* rom_memset */
    invoke(r8);
    r8 = 1;
    r5 = (r5 >> 0) & 0xffu;
    if (r4 == 0) r8 = r4;
    r13 = 1;
    if (r5 == 0) goto block_42029109;
    if (r8 == 0) goto block_42029109;
    r10 = r5 - 1;
    r10 = (r10 >> 0) & 0xffu;
    r10 = r10 + r13;
    r11 = 0;
    if (r5 == 0) r10 = r13;
    loop_remaining = r10; do {
        r8 = r4 + r11;
        r8 = *(volatile u8 *)r8;
        r11 = r11 + 1;
        r9 = r8 >> 5;
        r9 = r9 * 4u + r7;
        r12 = *(volatile u32 *)r9;
        set_left_shift(r8);
        r8 = r13 << shift_amount;
        r8 = r8 | r12;
        *(volatile u32 *)r9 = r8;
    } while (--loop_remaining != 0);
block_42029106: ;
    goto block_42029135;
block_42029109: ;
    r9 = literal_420018f0;  /* 0x3fcafe78 */
    *(volatile u8 *)r9 = r8;
    if (r4 == 0) goto block_42029128;
block_42029111: ;
    r7 = literal_420018f4;  /* 0x3fcd5be8 */
    r12 = *(volatile u32 *)r7;
    if (r12 != 0) goto block_42029128;
    r11 = 102;
    r10 = 20;
    r8 = literal_42000154;  /* xQueueGenericCreate */
    invoke(r8);
    *(volatile u32 *)r7 = r10;
block_42029128: ;
    r8 = literal_420018f8;  /* 0x3fcafe9c */
    *(volatile u8 *)r8 = r2;
    r8 = literal_420018fc;  /* 0x3fcafea0 */
    *(volatile u32 *)r8 = r3;
    return;
block_42029135: ;
    r8 = literal_420018f0;  /* 0x3fcafe78 */
    *(volatile u8 *)r8 = r13;
    goto block_42029111;
}

/* 0x42029140  link_configure_soft_receive */
void fn_link_configure_soft_receive(void)
{
    frame_allocate(80);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    r7 = sp + 12;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r3 = (r3 >> 0) & 0xffu;
    memory_barrier();
    *(volatile u32 *)(sp + 44) = r8;
    r5 = (r5 >> 0) & 0xffu;
    r10 = r7;
    r11 = 0;
    r8 = 8;
    loop_remaining = r8; do {
        *(volatile u32 *)r10 = r11;
        r10 = r10 + 4;
    } while (--loop_remaining != 0);
block_42029165: ;
    r10 = literal_42001900;  /* 0x3fcafc7c */
    r12 = 32;
    r11 = 0;
    r8 = literal_420004dc;  /* rom_memset */
    invoke(r8);
    memory_barrier();
    r8 = literal_420018f4;  /* 0x3fcd5be8 */
    r12 = *(volatile u32 *)r8;
    if (r12 != 0) goto block_4202918e;
    r11 = 102;
    r10 = 20;
    r8 = literal_42000154;  /* xQueueGenericCreate */
    invoke(r8);
    r8 = literal_420018f4;  /* 0x3fcd5be8 */
    *(volatile u32 *)r8 = r10;
block_4202918e: ;
    r10 = literal_42001904;  /* 0x3fcafc5c */
    r12 = 32;
    r11 = 0;
    r8 = literal_420004dc;  /* rom_memset */
    invoke(r8);
    if (r5 == 0) goto block_420291c1;
    r13 = literal_42001904;  /* 0x3fcafc5c */
    r11 = 1;
block_420291a4: ;
    r8 = *(volatile u8 *)r4;
    r4 = r4 + 1;
    r9 = r8 >> 5;
    r9 = r9 * 4u + r13;
    r10 = *(volatile u32 *)r9;
    set_left_shift(r8);
    r8 = r11 << shift_amount;
    r8 = r8 | r10;
    *(volatile u32 *)r9 = r8;
    r5 = r5 - 1;
    if (r5 != 0) goto block_420291a4;
block_420291c1: ;
    r8 = literal_42001908;  /* 0x3fcafc9c */
    *(volatile u32 *)r8 = r6;
    if (r3 == 0) goto block_420291e9;
    r11 = 1;
block_420291cc: ;
    r8 = *(volatile u8 *)r2;
    r2 = r2 + 1;
    r9 = r8 >> 5;
    r9 = r9 * 4u + r7;
    r10 = *(volatile u32 *)r9;
    set_left_shift(r8);
    r8 = r11 << shift_amount;
    r8 = r8 | r10;
    *(volatile u32 *)r9 = r8;
    r3 = r3 - 1;
    if (r3 != 0) goto block_420291cc;
block_420291e9: ;
    memory_barrier();
    if (r6 == 0) goto block_42029204;
    r8 = literal_420018f4;  /* 0x3fcd5be8 */
    r8 = *(volatile u32 *)r8;
    if (r8 == 0) goto block_42029204;
    r10 = literal_42001900;  /* 0x3fcafc7c */
    r12 = 32;
    r11 = r7 | r7;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
block_42029204: ;
    r8 = literal_42000080;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 44);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4202921a;
    r8 = literal_420000ac;  /* __stack_chk_fail */
    invoke(r8);
block_4202921a: ;
    return;
}

/* 0x4202dd6c  host_pipe_submit_event1 */
void fn_host_pipe_submit_event1(void)
{
    frame_allocate(128);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    r15 = sp + 92;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r9 = sp;
    memory_barrier();
    *(volatile u32 *)r15 = r8;
    r10 = 0;
    r8 = 23;
    loop_remaining = r8; do {
        *(volatile u32 *)r9 = r10;
        r9 = r9 + 4;
    } while (--loop_remaining != 0);
block_4202dd8c: ;
    r8 = literal_42001c9c;  /* 0x3fcc0aa4 */
    r9 = 1;
    r8 = *(volatile u32 *)r8;
    *(volatile u8 *)sp = r9;
    *(volatile u32 *)(sp + 20) = r2;
    if (r8 == 0) goto block_4202ddc4;
    r8 = literal_42001ce0;  /* 0x3fcc0aa8 */
    r13 = 0;
    r10 = *(volatile u32 *)r8;
    r12 = -1;
    r11 = sp | sp;
    r8 = literal_42000160;  /* xQueueGenericSend */
    invoke(r8);
    r8 = literal_42001c9c;  /* 0x3fcc0aa4 */
    r14 = 0;
    r10 = *(volatile u32 *)r8;
    r13 = 1;
    r12 = 0x100;
    r11 = r14 | r14;
    r8 = literal_420001b0;  /* xTaskGenericNotify */
    invoke(r8);
    r15 = sp + 92;
block_4202ddc4: ;
    r8 = literal_42000080;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)r15;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4202ddda;
    r8 = literal_420000ac;  /* __stack_chk_fail */
    invoke(r8);
block_4202ddda: ;
    return;
}

/* 0x4202e240  host_pipe_submit_event4 */
void fn_host_pipe_submit_event4(void)
{
    frame_allocate(128);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    r7 = sp + 92;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    r8 = r10;
    r10 = literal_42001d14;  /* 0x3fcc2ac8 */
    r9 = sp;
    memory_barrier();
    *(volatile u32 *)r10 = r8;
    memory_barrier();
    *(volatile u32 *)(r10 + 4) = r11;
    r8 = 23;
    r10 = 0;
    loop_remaining = r8; do {
        *(volatile u32 *)r9 = r10;
        r9 = r9 + 4;
    } while (--loop_remaining != 0);
block_4202e275: ;
    r8 = literal_42001c9c;  /* 0x3fcc0aa4 */
    r9 = 4;
    r8 = *(volatile u32 *)r8;
    *(volatile u8 *)sp = r9;
    if (r8 == 0) goto block_4202e2a8;
    r8 = literal_42001ce0;  /* 0x3fcc0aa8 */
    r13 = 0;
    r10 = *(volatile u32 *)r8;
    r12 = -1;
    r11 = sp | sp;
    r8 = literal_42000160;  /* xQueueGenericSend */
    invoke(r8);
    r8 = literal_42001c9c;  /* 0x3fcc0aa4 */
    r14 = 0;
    r10 = *(volatile u32 *)r8;
    r13 = 1;
    r12 = 0x100;
    r11 = r14;
    r8 = literal_420001b0;  /* xTaskGenericNotify */
    invoke(r8);
block_4202e2a8: ;
    r8 = literal_42000080;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4202e2be;
    r8 = literal_420000ac;  /* __stack_chk_fail */
    invoke(r8);
block_4202e2be: ;
    return;
}

/* 0x4202ead8  vendor_forward_task */
void fn_vendor_forward_task(void)
{
    frame_allocate(160);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    r6 = literal_42001d60;  /* 0x3fcbcf70 */
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r4 = literal_42001d8c;  /* 0x3fcbc118 */
    r2 = literal_42001d90;  /* 0x3fcbcab8 */
    r5 = literal_42001d80;  /* 0x3fcbcab0 */
    r3 = literal_42001d40;  /* 0x3fcbd370 */
    memory_barrier();
    *(volatile u32 *)(sp + 124) = r9;
    r7 = sp + 28;
block_4202eafc: ;
    r10 = *(volatile u32 *)r6;
    r12 = -1;
    r11 = r7;
    r8 = literal_42001d94;  /* xQueuePeek */
    invoke(r8);
    if (r10 == 0) goto block_4202eafc;
    r8 = *(volatile u8 *)r7;
    if (r8 == 0) goto block_4202eb1a;
    r11 = r4;
    r10 = r7;
    r8 = literal_42001d98;  /* vendor_forward_item */
    invoke(r8);
block_4202eb1a: ;
    r10 = *(volatile u32 *)r6;
    r11 = r7 | r7;
    r12 = 0;
    r8 = literal_42001878;  /* xQueueReceive */
    invoke(r8);
    r11 = *(volatile u8 *)r7;
    if (r11 != 0) goto block_4202eb3c;
    r10 = *(volatile u32 *)r2;
    r13 = r11;
    r12 = r11;
    r8 = literal_42000160;  /* xQueueGenericSend */
    invoke(r8);
    goto block_4202eafc;
block_4202eb3c: ;
    r10 = *(volatile u32 *)r5;
    if (r10 == 0) goto block_4202eafc;
    r11 = 50;
    r8 = literal_4200015c;  /* xQueueSemaphoreTake */
    invoke(r8);
    if (r10 != 1) goto block_4202eafc;
    r10 = sp + 109;
    r8 = literal_42001d88;  /* vendor_sorted_indices */
    invoke(r8);
    if (r10 == 0) goto block_4202ebca;
    r9 = sp + 109;
    r11 = r9 + r10;
block_4202eb5d: ;
    r12 = *(volatile u8 *)r9;
    r8 = r12 * 4u + r12;
    r8 = r8 * 4u + r8;
    r8 = r8 * 8u + r3;
    memory_barrier();
    r10 = *(volatile u8 *)(r8 + 43);
    r10 = (r10 >> 0) & 0xffu;
    if (r10 == 0) goto block_4202ebc5;
    r10 = *(volatile u32 *)(r8 + 4);
    if (r10 == 0) goto block_4202ebc5;
    r10 = *(volatile u8 *)r10;
    if (r10 == 0) goto block_4202ebc5;
    memory_barrier();
    r10 = *(volatile u8 *)(r8 + 46);
    r10 = (r10 >> 0) & 0xffu;
    if (r10 == 0) goto block_4202ebc5;
    r10 = literal_42001d84;  /* 0x3fcbcaac */
    memory_barrier();
    r10 = *(volatile u8 *)r10;
    r10 = (r10 >> 0) & 0xffu;
    if (r10 != 0) goto block_4202ebc5;
    memory_barrier();
    r10 = *(volatile u8 *)(r8 + 64);
    r10 = (r10 >> 0) & 0xffu;
    if (r10 != 0) goto block_4202ebc5;
    memory_barrier();
    r8 = *(volatile u8 *)(r8 + 61);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4202ebc5;
    r12 = r12 * 4u + r12;
    r12 = r12 * 4u + r12;
    r10 = r12 * 8u + r3;
    *(volatile u32 *)(sp + 12) = r9;
    *(volatile u32 *)(sp + 8) = r11;
    fn_sub_4202e88c();
    r9 = *(volatile u32 *)(sp + 12);
    r11 = *(volatile u32 *)(sp + 8);
block_4202ebc5: ;
    r9 = r9 + 1;
    if (r11 != r9) goto block_4202eb5d;
block_4202ebca: ;
    r13 = 0;
    r10 = *(volatile u32 *)r5;
    r12 = r13;
    r11 = r13;
    r8 = literal_42000160;  /* xQueueGenericSend */
    invoke(r8);
    goto block_4202eafc;
}

/* 0x4202fdec  host_drain_vendor_workers */
void fn_host_drain_vendor_workers(void)
{
    frame_allocate(160);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    r4 = sp + 124;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r7 = sp + 44;
    memory_barrier();
    *(volatile u32 *)r4 = r8;
    r9 = r7;
    r10 = 0;
    r8 = 20;
    loop_remaining = r8; do {
        *(volatile u32 *)r9 = r10;
        r9 = r9 + 4;
    } while (--loop_remaining != 0);
block_4202fe10: ;
    r9 = literal_42001d64;  /* 0x3fcbcabc */
    r8 = r2 << 5;
    r12 = *(volatile u32 *)r9;
    r9 = literal_42001dec;  /* 0x3fcbcab4 */
    r8 = r8 - r2;
    r11 = *(volatile u32 *)r9;
    r9 = literal_42001d60;  /* 0x3fcbcf70 */
    r8 = r8 * 4u + r2;
    r13 = literal_420007a4;  /* 0x10624dd3 */
    r10 = *(volatile u32 *)r9;
    r8 = r8 << 3;
    r9 = literal_42001d90;  /* 0x3fcbcab8 */
    r8 = unsigned_high_product(r8, r13);
    r9 = *(volatile u32 *)r9;
    r8 = r8 >> 6;
    r3 = sp + 28;
    *(volatile u32 *)(sp + 8) = r8;
    r5 = 1;
    r2 = 0;
    *(volatile u32 *)r3 = r12;
    *(volatile u32 *)(r3 + 4) = r11;
    *(volatile u32 *)(r3 + 8) = r10;
    *(volatile u32 *)(r3 + 12) = r9;
block_4202fe4a: ;
    r6 = *(volatile u32 *)(r3 + 4);
    r11 = r2;
    r10 = r6;
    r8 = literal_4200015c;  /* xQueueSemaphoreTake */
    invoke(r8);
    r12 = *(volatile u32 *)(sp + 8);
    r10 = *(volatile u32 *)r3;
    r13 = r2;
    r11 = r7 | r7;
    r8 = literal_42000160;  /* xQueueGenericSend */
    invoke(r8);
    if (r10 != 1) goto block_4202fe81;
    r11 = *(volatile u32 *)(sp + 8);
    *(volatile u32 *)(sp + 12) = r10;
    r10 = r6;
    r8 = literal_4200015c;  /* xQueueSemaphoreTake */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 12);
    r10 = r10 - 1;
    if (r10 != 0) r8 = r2;
    r5 = r5 & r8;
    goto block_4202fe83;
block_4202fe81: ;
    r5 = r2;
block_4202fe83: ;
    r3 = r3 + 8;
    if (r7 != r3) goto block_4202fe4a;
    r8 = literal_42000080;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)r4;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4202fe9e;
    r8 = literal_420000ac;  /* __stack_chk_fail */
    invoke(r8);
block_4202fe9e: ;
    r2 = r5;
    return;
}

/* 0x42035054  host_admit_link_frame */
void fn_host_admit_link_frame(void)
{
    frame_allocate(32);
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    r9 = r10;
    r8 = literal_42002094;  /* 0x3fcb4960 */
    r10 = literal_42000ba8;  /* 0x00989680 */
    r3 = (r3 >> 0) & 0xffffu;
    r11 = unsigned_high_product(r3, r10);
    memory_barrier();
    r7 = *(volatile u32 *)r8;
    r10 = r3 * r10;
    r12 = literal_42001950;  /* 0x01312d00 */
    r13 = 0;
    r3 = r9 | r9;
    r6 = r9 - r7;
    r8 = literal_420002a4;  /* rom___udivdi3 */
    invoke(r8);
    r2 = (r2 >> 0) & 0xffu;
    r9 = 87;
    if (r2 != r9) goto block_420350fd;
    r8 = literal_42002098;  /* 0x3fcb495c */
    r11 = literal_42001d70;  /* 0x00004e20 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r2 = r11 < r6;
    r9 = count_leading_zeroes(r8);
    r9 = r9 >> 5;
    r2 = r2 | r9;
    if (r2 != 0) goto block_420350ac;
    if (r11 >= r8) goto block_420350d0;
    goto block_42035115;
block_420350ac: ;
    if (r11 >= r6) goto block_420350b2;
    goto block_42035136;
block_420350b2: ;
    r11 = literal_42000c38;  /* 0x00004e1f */
    r9 = r8 - 1;
    if (r11 >= r9) goto block_420350bd;
    goto block_42035115;
block_420350bd: ;
    r2 = 0;
    if (r6 >= r8) goto block_42035136;
    r8 = r7 + r8;
    r2 = r10 + 100;
    r8 = r8 - r3;
    r2 = r2 < r8;
    goto block_42035136;
block_420350d0: ;
    r9 = r6 < r8;
    r9 = r9 - 1;
    r9 = -r9;
    r9 = (r9 >> 0) & 0xffu;
    r6 = r6 % r8;
    if (r9 == 0) goto block_420350f1;
    r9 = 99;
    r9 = r9 < r6;
    r9 = r9 - 1;
    r9 = -r9;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 0) goto block_42035136;
block_420350f1: ;
    r2 = r10 + 100;
    r8 = r8 - r6;
    r2 = r2 < r8;
    goto block_42035136;
block_420350fd: ;
    r8 = literal_42002098;  /* 0x3fcb495c */
    r9 = literal_42001d70;  /* 0x00004e20 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r2 = 1;
    if (r9 < r6) goto block_42035136;
    r11 = literal_42000c38;  /* 0x00004e1f */
    r9 = r8 - 1;
    if (r11 >= r9) goto block_42035126;
block_42035115: ;
    r2 = 0x12c;
    r2 = r2 < r10;
    r2 = r2 - 1;
    r2 = -r2;
    r2 = (r2 >> 0) & 0xffu;
    goto block_42035136;
block_42035126: ;
    r2 = 0;
    if (r6 >= r8) goto block_42035136;
    r8 = r7 + r8;
    r10 = r10 + 100;
    r8 = r8 - r3;
    r2 = r10 < r8;
block_42035136: ;
    return;
}

/* 0x4203d3f0  hid_get_report_enqueue */
void fn_hid_get_report_enqueue(void)
{
    frame_allocate(80);
    r8 = literal_420021cc;  /* 0x3fcb3174 */
    r9 = r5;
    memory_barrier();
    r10 = *(volatile u32 *)r8;
    r8 = r9 - 1;
    memory_barrier();
    *(volatile u32 *)(sp + 44) = r10;
    r10 = -1;
    *(volatile u8 *)(sp + 27) = r10;
    r8 = (r8 >> 0) & 0xffffu;
    r10 = 0x1f7;
    r5 = sp + 44;
    r2 = (r2 >> 0) & 0xffu;
    if (r10 >= r8) goto block_4203d41d;
    goto block_4203d4a5;
block_4203d41d: ;
    r8 = literal_42002498;  /* 0x0000a100 */
    r10 = literal_4200249c;  /* 0xff00ffff */
    r8 = r2 | r8;
    r8 = r8 & r10;
    r10 = literal_420024a0;  /* 0x00010000 */
    r7 = 0;
    r8 = r8 | r10;
    r8 = r8 << 8;
    r8 = r8 >> 8;
    r12 = 16;
    r11 = r7;
    r10 = sp + 28;
    r4 = r4 << 24;
    r4 = r8 | r4;
    *(volatile u32 *)(sp + 12) = r9;
    r8 = literal_42002288;  /* rom_memset */
    invoke(r8);
    r8 = literal_42002018;  /* 0x3fcb49ac */
    r9 = *(volatile u32 *)(sp + 12);
    r10 = literal_420023cc;  /* 0x3fcb4b40 */
    memory_barrier();
    r11 = *(volatile u32 *)r8;
    r3 = r3 << 8;
    r8 = 1;
    r8 = r8 | r3;
    r12 = r9 >> 8;
    r10 = *(volatile u32 *)r10;
    *(volatile u32 *)(sp + 28) = r4;
    *(volatile u16 *)(sp + 32) = r8;
    *(volatile u8 *)(sp + 34) = r7;
    *(volatile u8 *)(sp + 35) = r9;
    *(volatile u8 *)(sp + 36) = r12;
    *(volatile u32 *)(sp + 40) = r11;
    r15 = sp + 28;
    if (r10 == 0) goto block_4203d4a5;
    r13 = r7;
    r12 = r7;
    r11 = r15;
    r8 = literal_420022e4;  /* xQueueGenericSend */
    invoke(r8);
    if (r10 != 1) goto block_4203d4a5;
    r8 = literal_42002024;  /* 0x3fcb49a4 */
    r10 = *(volatile u32 *)r8;
    if (r10 == 0) goto block_4203d4b4;
    r14 = r7;
    r13 = 2;
    r12 = r7;
    r11 = r7;
    r8 = literal_42002490;  /* xTaskGenericNotify */
    invoke(r8);
    goto block_4203d4b4;
block_4203d4a5: ;
    r13 = 1;
    r12 = sp + 27;
    r11 = r2;
    r10 = 23;
    r8 = literal_420023bc;  /* link_send_wait100 */
    invoke(r8);
block_4203d4b4: ;
    r8 = literal_420021cc;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)r5;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4203d4ca;
    r8 = literal_4200228c;  /* __stack_chk_fail */
    invoke(r8);
block_4203d4ca: ;
    return;
}
