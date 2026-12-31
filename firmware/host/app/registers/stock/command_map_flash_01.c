#include "registers.h"

/* 0x42017508  host_receive_status_52 */
void fn_host_receive_status_52(void)
{
    frame_allocate(32);
    r3 = (r3 >> 0) & 0xffffu;
    r8 = 11;
    if (r8 < r3) goto block_42017516;
    goto block_420175b1;
block_42017516: ;
    r10 = literal_42000d40;  /* 0x3fca6138 */
    r3 = *(volatile u8 *)(r2 + 11);
    r11 = -1;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = 11;
    if (r3 != 1) goto block_42017568;
    r8 = literal_42000d94;  /* 0x3fcc3839 */
    r8 = *(volatile u8 *)r8;
    if (r8 != 0) goto block_42017534;
    goto block_420175a8;
block_42017534: ;
    r8 = literal_42000d98;  /* 0x3fcc383a */
    r9 = *(volatile u8 *)r2;
    r8 = *(volatile u8 *)r8;
    if (r9 != r8) goto block_420175a8;
    r10 = literal_42000d4c;  /* 0x3fcc3848 */
    r12 = 0x1c0;
    r11 = 0;
    r8 = literal_420004dc;  /* rom_memset */
    invoke(r8);
    r8 = literal_42000d9c;  /* 0x3fcc3838 */
    r10 = literal_42000d40;  /* 0x3fca6138 */
    *(volatile u8 *)r8 = r3;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    r8 = literal_42000d3c;  /* 0x3fcc3834 */
    r10 = *(volatile u32 *)r8;
    if (r10 != 0) goto block_42017596;
    goto block_420175b1;
block_42017568: ;
    if (r3 != 0) goto block_420175a8;
    r3 = literal_42000d4c;  /* 0x3fcc3848 */
block_4201756d: ;
    r9 = *(volatile u16 *)r3;
    r12 = r8;
    r11 = r2 | r2;
    r10 = r3 + 16;
    if (r9 == 0) goto block_42017588;
    r8 = literal_42000da4;  /* rom_memcmp */
    invoke(r8);
    r8 = 11;
    if (r10 != 0) goto block_42017588;
    *(volatile u16 *)r3 = r10;
block_42017588: ;
    r9 = literal_42000da0;  /* 0x3fcc3a08 */
    r3 = r3 + 112;
    if (r9 != r3) goto block_4201756d;
    goto block_420175a8;
block_42017596: ;
    r14 = 0;
    r13 = 2;
    r12 = r14;
    r11 = r14;
    r8 = literal_420001b0;  /* xTaskGenericNotify */
    invoke(r8);
    goto block_420175b1;
block_420175a8: ;
    r10 = literal_42000d40;  /* 0x3fca6138 */
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
block_420175b1: ;
    return;
}

/* 0x4201c09c  host_led_override_set */
void fn_host_led_override_set(void)
{
    frame_allocate(32);
    r2 = (r2 >> 0) & 0xffu;
    if (r2 == 2) goto block_4201c0cc;
    if (r2 == 3) goto block_4201c0eb;
    if (r2 != 1) goto block_4201c10c;
    r9 = literal_420010b0;  /* 0x3fcd5d08 */
    r8 = 0;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    r9 = literal_420010b4;  /* 0x3fcd5d04 */
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    r8 = literal_420010ac;  /* 0x3fcd5d0c */
    memory_barrier();
    *(volatile u8 *)r8 = r2;
    goto block_4201c117;
block_4201c0cc: ;
    r9 = literal_420010b0;  /* 0x3fcd5d08 */
    r8 = 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    r9 = literal_420010b4;  /* 0x3fcd5d04 */
    memory_barrier();
    *(volatile u8 *)r9 = r3;
    r9 = literal_420010ac;  /* 0x3fcd5d0c */
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    goto block_4201c117;
block_4201c0eb: ;
    r8 = literal_420010b0;  /* 0x3fcd5d08 */
    r9 = 2;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    r8 = literal_420010b4;  /* 0x3fcd5d04 */
    r9 = 1;
    memory_barrier();
    *(volatile u8 *)r8 = r3;
    r8 = literal_420010ac;  /* 0x3fcd5d0c */
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    goto block_4201c117;
block_4201c10c: ;
    r8 = literal_420010ac;  /* 0x3fcd5d0c */
    r9 = 0;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
block_4201c117: ;
    return;
}

/* 0x42028e10  link_sync_task */
void fn_link_sync_task(void)
{
    frame_allocate(112);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    r4 = 0;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = 1;
    if (r2 == 0) r8 = r2;
    memory_barrier();
    *(volatile u32 *)(sp + 76) = r9;
    *(volatile u32 *)(sp + 8) = r8;
    r8 = literal_420018e8;  /* xTaskGetTickCount */
    invoke(r8);
    r7 = literal_420018a8;  /* 0x3fcd4e7c */
    r3 = r10;
    r2 = r4;
block_42028e37: ;
    r8 = 15;
    r8 = r8 < r4;
    r8 = r8 - 1;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_42028e51;
    r8 = *(volatile u32 *)(sp + 8);
    r5 = 20;
    r6 = r5 | r5;
    if (r8 != 0) goto block_42028e70;
block_42028e51: ;
    r8 = literal_420018d0;  /* 0x3fca6150 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r6 = r8 << 5;
    r6 = r6 - r8;
    r6 = r6 * 4u + r8;
    r8 = literal_420007a4;  /* 0x10624dd3 */
    r6 = r6 << 3;
    r6 = unsigned_high_product(r6, r8);
    r6 = r6 >> 6;
    r5 = r6;
block_42028e70: ;
    r3 = r3 + r6;
    r8 = literal_420018e8;  /* xTaskGetTickCount */
    invoke(r8);
    r10 = r10 - r3;
    if ((s32)r5 >= (s32)r10) goto block_42028e86;
    r8 = literal_420018e8;  /* xTaskGetTickCount */
    invoke(r8);
    r3 = r10 + r6;
block_42028e86: ;
    r8 = literal_420018e8;  /* xTaskGetTickCount */
    invoke(r8);
    r8 = literal_420018d4;  /* 0x3fcd4e78 */
    r12 = r3 - r10;
    r10 = *(volatile u32 *)r8;
    r12 = signed_max(r12, r2);
    r11 = sp + 44;
    r8 = literal_42001878;  /* xQueueReceive */
    invoke(r8);
    if (r10 == 1) goto block_42028ea6;
    goto block_42029059;
block_42028ea6: ;
    r5 = *(volatile u32 *)(sp + 44);
    r9 = *(volatile u32 *)(sp + 48);
    r6 = *(volatile u32 *)(sp + 56);
    r8 = *(volatile u32 *)(sp + 52);
    r6 = r6 - r5;
    r8 = r8 - r9;
    r10 = r6 | r8;
    if ((s32)r10 < 0) goto block_4202901f;
    r6 = r6 - r8;
    if ((s32)r6 < 0) goto block_4202901f;
    r10 = literal_420003cc;  /* 0x00002710 */
    if ((s32)r10 >= (s32)r8) goto block_42028ec9;
    goto block_4202901f;
block_42028ec9: ;
    r8 = literal_420018cc;  /* 0x3fcd507c */
    r9 = r9 - r5;
    r10 = (s32)r6 >> 1;
    r9 = r9 - r10;
    r8 = *(volatile u8 *)(r8 + 108);
    *(volatile u32 *)(sp + 12) = r9;
    if (r8 == 0) goto block_42028f85;
    r14 = *(volatile u32 *)(r7 + 0x260);
    r10 = *(volatile u32 *)(r7 + 0x268);
    r14 = r5 - r14;
    r11 = signed_high_product(r14, r10);
    r12 = literal_42000918;  /* 0x3b9aca00 */
    r10 = r14 * r10;
    *(volatile u32 *)(sp + 20) = r14;
    r13 = 0;
    r8 = literal_42000c44;  /* rom___divdi3 */
    invoke(r8);
    r9 = *(volatile u32 *)(r7 + 0x264);
    r12 = *(volatile u32 *)(sp + 12);
    r9 = r9 + r6;
    r11 = r9 < r6;
    r8 = (s32)r6 >> 31;
    r8 = r8 + r11;
    r11 = *(volatile u32 *)(r7 + 0x25c);
    r10 = r12 - r10;
    r10 = r10 - r11;
    set_shift_amount(1);
    r9 = shift_pair_right(r8, r9);
    r9 = r9 + 50;
    *(volatile u32 *)(sp + 16) = r10;
    r15 = 50;
    r14 = *(volatile u32 *)(sp + 20);
    r15 = r9 < r15;
    *(volatile u32 *)(sp + 28) = r9;
    r9 = *(volatile u32 *)(sp + 16);
    r8 = (s32)r8 >> 1;
    r8 = r8 + r15;
    r10 = int_abs(r14);
    r12 = literal_420010d8;  /* 0x00001388 */
    r14 = (s32)r9 >> 31;
    *(volatile u32 *)(sp + 24) = r14;
    *(volatile u32 *)(sp + 20) = r8;
    r13 = 0;
    r11 = r2;
    r8 = literal_42000c44;  /* rom___divdi3 */
    invoke(r8);
    r9 = *(volatile u32 *)(sp + 28);
    r8 = *(volatile u32 *)(sp + 20);
    r9 = r9 + r10;
    r8 = r8 + r11;
    r10 = r9 < r10;
    r14 = *(volatile u32 *)(sp + 24);
    r8 = r8 + r10;
    if ((s32)r8 < (s32)r14) goto block_42028f78;
    if (r14 != r8) goto block_42028f61;
    r10 = *(volatile u32 *)(sp + 16);
    if (r9 < r10) goto block_42028f78;
block_42028f61: ;
    r8 = -r8;
    r10 = r8 - 1;
    if (r9 != 0) r8 = r10;
    r9 = -r9;
    if ((s32)r14 < (s32)r8) goto block_42028f78;
    if (r8 != r14) goto block_42028f85;
    r8 = *(volatile u32 *)(sp + 16);
    if (r8 >= r9) goto block_42028f85;
block_42028f78: ;
    r12 = 0x270;
    r11 = r2;
    r10 = r7;
    r8 = literal_420004dc;  /* rom_memset */
    invoke(r8);
block_42028f85: ;
    r8 = *(volatile u8 *)(r7 + 193);
    r13 = *(volatile u32 *)(sp + 12);
    r9 = r8 + 1;
    r12 = r8 * 4u + r7;
    r9 = (r9 >> 0) & 0xfu;
    r10 = *(volatile u8 *)(r7 + 192);
    *(volatile u32 *)r12 = r13;
    *(volatile u32 *)(r12 + 64) = r6;
    *(volatile u32 *)(r12 + 128) = r5;
    *(volatile u8 *)(r7 + 193) = r9;
    r8 = 15;
    if (r8 < r10) goto block_42028fac;
    r10 = r10 + 1;
    *(volatile u8 *)(r7 + 192) = r10;
block_42028fac: ;
    r8 = literal_420018cc;  /* 0x3fcd507c */
    r10 = literal_420018cc;  /* 0x3fcd507c */
    r9 = 1;
    r8 = *(volatile u8 *)(r8 + 88);
    *(volatile u8 *)(r10 + 108) = r9;
    if (r8 == 0) goto block_42029096;
    r8 = *(volatile u32 *)(r7 + 0x254);
    r9 = literal_420018d8;  /* 0x000f423f */
    r8 = r5 - r8;
    if ((s32)r9 < (s32)r8) goto block_42028fcc;
    goto block_420290b0;
block_42028fcc: ;
    r8 = *(volatile u8 *)(r10 + 69);
    r11 = *(volatile u32 *)(r10 + 72);
    r9 = r8 * 2u + r8;
    r10 = 0;
    r9 = r9 * 4u + r7;
    r9 = r9 + r10;
    r10 = literal_420018cc;  /* 0x3fcd507c */
    *(volatile u32 *)(r9 + 196) = r11;
    r13 = *(volatile u32 *)(r10 + 76);
    r12 = *(volatile u32 *)(r10 + 80);
    r10 = r9;
    r9 = literal_420018cc;  /* 0x3fcd507c */
    r8 = r8 + 1;
    *(volatile u32 *)(r10 + 200) = r13;
    *(volatile u32 *)(r10 + 204) = r12;
    r10 = literal_420018cc;  /* 0x3fcd507c */
    r8 = (r8 >> 0) & 0x1fu;
    r9 = *(volatile u8 *)(r9 + 68);
    *(volatile u8 *)(r10 + 69) = r8;
    r8 = 31;
    if (r8 >= r9) goto block_42029009;
    goto block_42029096;
block_42029009: ;
    r9 = r9 + 1;
    *(volatile u8 *)(r10 + 68) = r9;
    goto block_42029096;
block_42029011: ;
    r8 = *(volatile u32 *)(sp + 12);
    *(volatile u32 *)(r7 + 0x248) = r5;
    *(volatile u32 *)(r7 + 0x24c) = r6;
    *(volatile u32 *)(r7 + 0x250) = r8;
block_4202901c: ;
    fn_sub_420287a0();
block_4202901f: ;
    r10 = literal_420018dc;  /* 0x3fca6154 */
    r11 = -1;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = literal_420018cc;  /* 0x3fcd507c */
    r14 = literal_420018e0;  /* 0x3fcd4e64 */
    r13 = *(volatile u16 *)(r8 + 108);
    r12 = *(volatile u32 *)(r7 + 0x25c);
    r11 = *(volatile u32 *)(r7 + 0x268);
    r8 = *(volatile u32 *)(r7 + 0x260);
    r9 = *(volatile u32 *)(r7 + 0x264);
    r10 = literal_420018dc;  /* 0x3fca6154 */
    *(volatile u16 *)(r14 + 16) = r13;
    *(volatile u32 *)r14 = r12;
    *(volatile u32 *)(r14 + 4) = r11;
    *(volatile u32 *)(r14 + 8) = r9;
    *(volatile u32 *)(r14 + 12) = r8;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    goto block_42028e86;
block_42029059: ;
    r8 = literal_420018e4;  /* 0x3fcd4e60 */
    r13 = literal_420018e4;  /* 0x3fcd4e60 */
    r8 = *(volatile u32 *)r8;
    r12 = 4;
    r9 = r8 + 1;
    *(volatile u32 *)r13 = r9;
    r11 = sp + 40;
    r10 = sp + 60;
    *(volatile u32 *)(sp + 40) = r8;
    *(volatile u32 *)(sp + 60) = r2;
    *(volatile u32 *)(sp + 64) = r2;
    *(volatile u32 *)(sp + 68) = r2;
    *(volatile u32 *)(sp + 72) = r2;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
    r14 = r2;
    r13 = 16;
    r12 = sp + 60;
    r11 = r2;
    r10 = 37;
    r8 = literal_420018a0;  /* link_frame_enqueue */
    invoke(r8);
    r4 = r4 + 1;
    goto block_42028e37;
block_42029096: ;
    r8 = *(volatile u32 *)(sp + 12);
    r9 = literal_420018cc;  /* 0x3fcd507c */
    *(volatile u32 *)(r7 + 0x250) = r8;
    r8 = 1;
    *(volatile u32 *)(r7 + 0x248) = r5;
    *(volatile u32 *)(r7 + 0x24c) = r6;
    *(volatile u32 *)(r7 + 0x254) = r5;
    *(volatile u8 *)(r9 + 88) = r8;
    goto block_4202901c;
block_420290b0: ;
    r8 = *(volatile u32 *)(r7 + 0x24c);
    if (r8 < r6) goto block_420290b9;
    goto block_42029011;
block_420290b9: ;
    goto block_4202901c;
}

/* 0x42029274  link_read_sync_status */
void fn_link_read_sync_status(void)
{
    frame_allocate(64);
    r10 = literal_420018dc;  /* 0x3fca6154 */
    r11 = -1;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = literal_420018e0;  /* 0x3fcd4e64 */
    r10 = literal_420018dc;  /* 0x3fca6154 */
    r13 = *(volatile u8 *)(r8 + 16);
    r12 = *(volatile u8 *)(r8 + 17);
    r15 = *(volatile u32 *)r8;
    r14 = *(volatile u32 *)(r8 + 4);
    r9 = *(volatile u32 *)(r8 + 8);
    r8 = *(volatile u32 *)(r8 + 12);
    *(volatile u32 *)(sp + 28) = r13;
    *(volatile u32 *)(sp + 24) = r12;
    *(volatile u32 *)(sp + 20) = r15;
    *(volatile u32 *)(sp + 16) = r14;
    *(volatile u32 *)(sp + 12) = r9;
    *(volatile u32 *)(sp + 8) = r8;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 8);
    r13 = *(volatile u32 *)(sp + 28);
    r10 = r10 - r8;
    r8 = literal_42001914;  /* 0x039386ff */
    r9 = *(volatile u32 *)(sp + 12);
    r8 = r8 < r10;
    r8 = r8 - 1;
    r8 = -r8;
    r14 = *(volatile u32 *)(sp + 16);
    r15 = *(volatile u32 *)(sp + 20);
    r12 = *(volatile u32 *)(sp + 24);
    r11 = r13 & r8;
    if ((r13 & r8) == 0) goto block_420292e1;
    r8 = literal_420007a4;  /* 0x10624dd3 */
    r10 = unsigned_high_product(r10, r8);
    r8 = literal_42000244;  /* 0x0000ffff */
    r10 = r10 >> 6;
    if (r12 == 0) goto block_420292f0;
    r11 = r12;
    goto block_420292f2;
block_420292e1: ;
    r8 = literal_42000244;  /* 0x0000ffff */
    r12 = r11;
    r15 = r11;
    r10 = r8;
    r14 = r11;
    goto block_420292f2;
block_420292f0: ;
    r14 = r12;
block_420292f2: ;
    *(volatile u8 *)r6 = r11;
    *(volatile u32 *)r2 = r15;
    *(volatile u32 *)r3 = r14;
    r6 = unsigned_min(r9, r8);
    *(volatile u16 *)r4 = r6;
    *(volatile u8 *)r7 = r12;
    *(volatile u16 *)r5 = r10;
    return;
}

/* 0x42029308  link_remote_to_local_us */
void fn_link_remote_to_local_us(void)
{
    frame_allocate(48);
    r5 = literal_420018dc;  /* 0x3fca6154 */
    r11 = -1;
    r10 = r5;
    *(volatile u32 *)(sp + 4) = r2;
    *(volatile u32 *)(sp + 8) = r3;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = literal_420018e0;  /* 0x3fcd4e64 */
    r10 = r5;
    r6 = *(volatile u8 *)(r8 + 16);
    r7 = *(volatile u8 *)(r8 + 17);
    r2 = *(volatile u32 *)r8;
    r5 = *(volatile u32 *)(r8 + 4);
    r4 = *(volatile u32 *)(r8 + 12);
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    r3 = r10;
    r9 = r11;
    r14 = r6 & r7;
    if ((r6 & r7) == 0) goto block_4202938e;
    r10 = literal_420005f0;  /* 0x000f4240 */
    r8 = r3 - r4;
    if (r10 < r8) goto block_4202938c;
    r7 = *(volatile u32 *)(sp + 4);
    r10 = r2 + r4;
    r10 = r7 - r10;
    r11 = signed_high_product(r10, r5);
    r12 = literal_42000918;  /* 0x3b9aca00 */
    r10 = r10 * r5;
    *(volatile u32 *)(sp + 4) = r14;
    *(volatile u32 *)(sp + 12) = r9;
    r13 = 0;
    r8 = literal_42000c44;  /* rom___divdi3 */
    invoke(r8);
    r8 = r2 + r10;
    r8 = r8 - r7;
    r8 = r8 + r3;
    r9 = *(volatile u32 *)(sp + 12);
    r10 = (s32)r8 >> 31;
    r9 = r9 - r10;
    r10 = r3 < r8;
    r3 = r3 - r8;
    r8 = *(volatile u32 *)(sp + 8);
    r9 = r9 - r10;
    r14 = *(volatile u32 *)(sp + 4);
    *(volatile u32 *)r8 = r3;
    *(volatile u32 *)(r8 + 4) = r9;
    goto block_4202938e;
block_4202938c: ;
    r14 = 0;
block_4202938e: ;
    r2 = r14;
    return;
}

/* 0x420293c4  link_snapshot_tx_counts */
void fn_link_snapshot_tx_counts(void)
{
    frame_allocate(32);
    r8 = literal_42001924;  /* 0x3fcd5970 */
    r10 = r8 + 12;
block_420293cc: ;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    memory_barrier();
    *(volatile u32 *)r2 = r9;
    r8 = r8 + 4;
    r2 = r2 + 4;
    if (r8 != r10) goto block_420293cc;
    return;
}

/* 0x420293e0  link_tx_counts_reached */
void fn_link_tx_counts_reached(void)
{
    frame_allocate(32);
    r8 = literal_42001928;  /* 0x3fcd5964 */
    r11 = r8 + 12;
block_420293e8: ;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    memory_barrier();
    r10 = *(volatile u32 *)r2;
    r8 = r8 + 4;
    r9 = r9 - r10;
    if ((s32)r9 < 0) goto block_42029404;
    r2 = r2 + 4;
    if (r8 != r11) goto block_420293e8;
    r2 = 1;
    goto block_42029406;
block_42029404: ;
    r2 = 0;
block_42029406: ;
    return;
}

/* 0x4202f6e4  hid_set_exact_polling */
void fn_hid_set_exact_polling(void)
{
    frame_allocate(48);
    r9 = literal_42001db0;  /* 0x3fca60d6 */
    r2 = (r2 >> 0) & 0xffu;
    memory_barrier();
    r8 = *(volatile u8 *)r9;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != r2) goto block_4202f6fc;
    goto block_4202f7ee;
block_4202f6fc: ;
    memory_barrier();
    *(volatile u8 *)r9 = r2;
    if (r2 == 0) goto block_4202f710;
    r11 = literal_42001dd8;  /* 0x3c042888 */
    r10 = literal_42001ddc;  /* 0x3c0431d8 */
    fn_host_usb_log();
    goto block_4202f7ee;
block_4202f710: ;
    r11 = literal_42001de0;  /* 0x3c0431ec */
    r10 = literal_42001ddc;  /* 0x3c0431d8 */
    sp = sp | sp;
    fn_host_usb_log();
    r8 = literal_42000b8c;  /* host_get_forwarding_inhibit */
    invoke(r8);
    r2 = r10;
    if (r10 != 0) goto block_4202f7ee;
    r12 = literal_42001de4;  /* 0x3fcbc1ca */
    r8 = 1;
    r11 = literal_42001dac;  /* 0x3fcbca94 */
    memory_barrier();
    *(volatile u8 *)r12 = r8;
block_4202f735: ;
    r8 = r2 * 4u + r11;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r8 == 0) goto block_4202f7de;
    memory_barrier();
    r9 = *(volatile u8 *)(r8 + 43);
    r9 = (r9 >> 0) & 0xffu;
    if (r9 == 0) goto block_4202f7de;
    memory_barrier();
    r9 = *(volatile u8 *)(r8 + 44);
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 0) goto block_4202f7de;
    memory_barrier();
    r9 = *(volatile u16 *)(r8 + 40);
    r9 = (r9 >> 0) & 0xffffu;
    if (r9 >= 2) goto block_4202f7de;
    memory_barrier();
    r9 = *(volatile u8 *)(r8 + 64);
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 0) goto block_4202f7de;
    memory_barrier();
    r9 = *(volatile u8 *)(r8 + 61);
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 0) goto block_4202f7de;
    memory_barrier();
    r9 = *(volatile u8 *)(r8 + 45);
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 0) goto block_4202f7de;
    *(volatile u32 *)(sp + 8) = r8;
    r8 = literal_42001da0;  /* get_403770dc */
    invoke(r8);
    r12 = literal_42001de4;  /* 0x3fcbc1ca */
    r11 = literal_42001dac;  /* 0x3fcbca94 */
    if (r10 != 0) goto block_4202f7de;
    r8 = *(volatile u32 *)(sp + 8);
    memory_barrier();
    r9 = *(volatile u8 *)(r8 + 184);
    r10 = r8;
    r9 = (r9 >> 0) & 0xffu;
    *(volatile u32 *)(sp + 12) = r8;
    *(volatile u32 *)(sp + 8) = r9;
    r8 = literal_42001da4;  /* hid_rearm_with_credit_gate */
    invoke(r8);
    r9 = *(volatile u32 *)(sp + 8);
    r8 = *(volatile u32 *)(sp + 12);
    r12 = literal_42001de4;  /* 0x3fcbc1ca */
    r11 = literal_42001dac;  /* 0x3fcbca94 */
    if ((s32)r10 >= 0) goto block_4202f7ce;
    r10 = 1;
    r13 = literal_42001d78;  /* 0x3fcbca8b */
    memory_barrier();
    *(volatile u8 *)(r8 + 45) = r10;
    memory_barrier();
    *(volatile u8 *)r13 = r10;
block_4202f7ce: ;
    if (r9 == 0) goto block_4202f7de;
    r10 = r8;
    r8 = literal_42001dc4;  /* sub_4038ebe0 */
    invoke(r8);
    r11 = literal_42001dac;  /* 0x3fcbca94 */
    r12 = literal_42001de4;  /* 0x3fcbc1ca */
block_4202f7de: ;
    r2 = r2 + 1;
    if (r2 == 6) goto block_4202f7e6;
    goto block_4202f735;
block_4202f7e6: ;
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)r12 = r8;
block_4202f7ee: ;
    return;
}

/* 0x4202f7f0  hid_apply_poll_phases */
void fn_hid_apply_poll_phases(void)
{
    frame_allocate(112);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    r3 = (r3 >> 0) & 0xffffu;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    memory_barrier();
    *(volatile u32 *)(sp + 76) = r8;
    if (r3 >= 7) goto block_4202f80b;
    goto block_4202fb9d;
block_4202f80b: ;
    r8 = literal_42000b8c;  /* host_get_forwarding_inhibit */
    invoke(r8);
    *(volatile u32 *)(sp + 36) = r10;
    if (r10 != 0) goto block_4202fb9d;
    r9 = *(volatile u8 *)r2;
    r8 = 2;
    r8 = r9 & r8;
    r9 = r8 >> 1;
    *(volatile u32 *)(sp + 16) = r8;
    *(volatile u32 *)(sp + 40) = r9;
    r6 = (r8 >> 1) & 0x1u;
    if (r8 == 0) goto block_4202f87d;
    r8 = 14;
    if (r8 < r3) goto block_4202f84c;
    fn_host_get_current_generation();
    r7 = literal_42001d30;  /* 0x3fca60d8 */
    r8 = r10;
    r11 = -1;
    r10 = r7;
    *(volatile u32 *)(sp + 32) = r8;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r5 = *(volatile u32 *)(sp + 36);
    goto block_4202f8ab;
block_4202f84c: ;
    r10 = r2 - 8;
    r5 = *(volatile u32 *)(sp + 36);
    r9 = r2 + 7;
    r10 = -r10;
    r11 = 1;
block_4202f858: ;
    r8 = *(volatile u8 *)(r9 + 1);
    if (r8 == 0) goto block_4202f86c;
    r8 = *(volatile u8 *)r9;
    r8 = (r8 >> 0) & 0xfu;
    set_left_shift(r8);
    r8 = r11 << shift_amount;
    r5 = r5 | r8;
block_4202f86c: ;
    r8 = r10 + r9;
    r8 = (r8 >> 0) & 0xffffu;
    r8 = r8 + 7;
    r9 = r9 + 8;
    if ((s32)r8 < (s32)r3) goto block_4202f858;
    goto block_4202f897;
block_4202f87d: ;
    fn_host_get_current_generation();
    r7 = literal_42001d30;  /* 0x3fca60d8 */
    r8 = r10 | r10;
    r11 = -1;
    r10 = r7 | r7;
    *(volatile u32 *)(sp + 32) = r8;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    goto block_4202f8d1;
block_4202f897: ;
    fn_host_get_current_generation();
    r7 = literal_42001d30;  /* 0x3fca60d8 */
    r8 = r10;
    r11 = -1;
    r10 = r7;
    *(volatile u32 *)(sp + 32) = r8;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
block_4202f8ab: ;
    r8 = literal_42001d58;  /* 0x3fcbca88 */
    memory_barrier();
    *(volatile u16 *)r8 = r5;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    r8 = literal_42001d4c;  /* 0x3fcbca84 */
    r9 = literal_42001d48;  /* 0x3fcbca80 */
    memory_barrier();
    *(volatile u32 *)r8 = r10;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
block_4202f8d1: ;
    r8 = literal_42001d50;  /* 0x3fcbca8a */
    r10 = r7;
    memory_barrier();
    *(volatile u8 *)r8 = r6;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    r9 = literal_42001de4;  /* 0x3fcbc1ca */
    r8 = 1;
    r4 = r2 - 8;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    r5 = 0;
    r8 = r2 + 7;
    *(volatile u32 *)(sp + 20) = r2;
    *(volatile u32 *)(sp + 12) = r8;
    r6 = -r4;
    r2 = r5;
block_4202f8fd: ;
    r8 = literal_42001dac;  /* 0x3fcbca94 */
    r8 = r2 * 4u + r8;
    memory_barrier();
    r4 = *(volatile u32 *)r8;
    if (r4 == 0) goto block_4202f9d3;
    r11 = -1;
    r10 = r7;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r13 = *(volatile u8 *)(r4 + 28);
    r8 = literal_42001d44;  /* 0x3fcbc1ec */
    r10 = 16;
    loop_remaining = r10; do {
        r9 = *(volatile u8 *)(r8 + 9);
        if (r9 == 0) goto block_4202f92c;
        r9 = *(volatile u8 *)(r8 + 8);
        if (r9 == r13) goto block_4202f931;
    block_4202f92c: ;
        r8 = r8 + 12;
    } while (--loop_remaining != 0);
block_4202f92e: ;
    goto block_4202f956;
block_4202f931: ;
    r10 = *(volatile u8 *)(r4 + 63);
    if (r10 == 0) goto block_4202f956;
    r8 = *(volatile u32 *)r8;
    r9 = *(volatile u32 *)(sp + 32);
    r8 = r8 - r9;
    if ((s32)r8 < 0) goto block_4202f956;
    memory_barrier();
    r8 = *(volatile u8 *)(r4 + 43);
    r10 = r7 | r7;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    goto block_4202f9d3;
block_4202f956: ;
    r8 = 0;
    *(volatile u8 *)(r4 + 63) = r8;
    r8 = 14;
    if (r8 < r3) goto block_4202f963;
    goto block_4202fb60;
block_4202f963: ;
    r10 = *(volatile u8 *)(r4 + 30);
    r5 = *(volatile u32 *)(sp + 12);
block_4202f968: ;
    r8 = *(volatile u8 *)r5;
    if (r8 != r10) goto block_4202f971;
    goto block_4202fb8c;
block_4202f971: ;
    r8 = r6 + r5;
    r8 = (r8 >> 0) & 0xffffu;
    r8 = r8 + 7;
    r5 = r5 + 8;
    if ((s32)r8 < (s32)r3) goto block_4202f968;
    goto block_4202fb60;
block_4202f981: ;
    r9 = *(volatile u32 *)(sp + 16);
    if (r9 != 0) goto block_4202f98f;
    goto block_4202f9ac;
block_4202f988: ;
    r8 = *(volatile u32 *)(sp + 16);
    if (r8 != 0) goto block_4202f998;
    goto block_4202f9ac;
block_4202f98f: ;
    r10 = *(volatile u8 *)(r5 + 1);
    if (r10 == 0) goto block_4202f998;
    goto block_4202f99a;
block_4202f998: ;
    r8 = 1;
block_4202f99a: ;
    memory_barrier();
    *(volatile u8 *)(r4 + 62) = r8;
    r10 = r7;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    goto block_4202f9d3;
block_4202f9ac: ;
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)(r4 + 62) = r8;
    r10 = r7;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    goto block_4202f9d3;
block_4202f9c0: ;
    r11 = *(volatile u32 *)(sp + 40);
    goto block_4202f9ce;
block_4202f9c5: ;
    r11 = *(volatile u8 *)(r5 + 1);
    r11 = count_leading_zeroes(r11);
    r11 = r11 >> 5;
block_4202f9ce: ;
    r10 = r4;
    fn_sub_4202f2d4();
block_4202f9d3: ;
    r2 = r2 + 1;
    if (r2 == 6) goto block_4202f9db;
    goto block_4202f8fd;
block_4202f9db: ;
    r9 = literal_42001de4;  /* 0x3fcbc1ca */
    r8 = 0;
    r10 = sp + 61;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    r2 = *(volatile u32 *)(sp + 20);
    r8 = literal_42001d88;  /* vendor_sorted_indices */
    invoke(r8);
    if (r10 == 0) goto block_4202fb9d;
    r5 = sp + 61;
    r8 = r5 + r10;
    r11 = r2 - 8;
    *(volatile u32 *)(sp + 12) = r8;
    r6 = literal_42001d40;  /* 0x3fcbd370 */
    r8 = r2 + 7;
    *(volatile u32 *)(sp + 44) = r8;
    r4 = -r11;
block_4202fa08: ;
    r2 = *(volatile u8 *)r5;
    r11 = -1;
    r10 = r7;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = r2 * 4u + r2;
    r8 = r8 * 4u + r8;
    r8 = r8 * 8u + r6;
    r10 = *(volatile u8 *)(r8 + 42);
    r12 = r2 << 2;
    if (r10 == 0) goto block_4202fad1;
    r13 = *(volatile u32 *)r8;
    if (r13 != 0) goto block_4202fad1;
    r15 = *(volatile u8 *)(r8 + 28);
    r8 = literal_42001d44;  /* 0x3fcbc1ec */
    r11 = 16;
    loop_remaining = r11; do {
        r9 = *(volatile u8 *)(r8 + 9);
        if (r9 == 0) goto block_4202fa44;
        r9 = *(volatile u8 *)(r8 + 8);
        if (r9 == r15) goto block_4202fa4a;
    block_4202fa44: ;
        r8 = r8 + 12;
    } while (--loop_remaining != 0);
block_4202fa46: ;
    goto block_4202fa61;
block_4202fa4a: ;
    r11 = r12 + r2;
    r11 = r11 * 4u + r11;
    r11 = r11 * 8u + r6;
    r11 = *(volatile u8 *)(r11 + 63);
    if (r11 == 0) goto block_4202fa61;
    r8 = *(volatile u32 *)r8;
    r9 = *(volatile u32 *)(sp + 32);
    r8 = r8 - r9;
    if ((s32)r8 >= 0) goto block_4202fad1;
block_4202fa61: ;
    r8 = r12 + r2;
    r8 = r8 * 4u + r8;
    r11 = 0;
    r8 = r8 * 8u + r6;
    *(volatile u8 *)(r8 + 63) = r11;
    r11 = 14;
    if (r11 >= r3) goto block_4202fa90;
    r14 = *(volatile u8 *)(r8 + 30);
    r11 = *(volatile u32 *)(sp + 44);
block_4202fa78: ;
    r8 = *(volatile u8 *)r11;
    if (r8 != r14) goto block_4202fa81;
    goto block_4202fb48;
block_4202fa81: ;
    r8 = r4 + r11;
    r8 = (r8 >> 0) & 0xffffu;
    r8 = r8 + 7;
    r11 = r11 + 8;
    if ((s32)r8 < (s32)r3) goto block_4202fa78;
    goto block_4202fa99;
block_4202fa90: ;
    r10 = *(volatile u32 *)(sp + 40);
    r11 = r13;
    *(volatile u32 *)(sp + 28) = r10;
    goto block_4202fabb;
block_4202fa99: ;
    r9 = *(volatile u32 *)(sp + 16);
    r8 = 1;
    if (r9 == 0) r8 = r9;
    *(volatile u32 *)(sp + 28) = r8;
    r8 = *(volatile u32 *)(sp + 36);
    r11 = r13;
    if (r9 == 0) r11 = r13;
    if (r9 == 0) r10 = r8;
    goto block_4202fabb;
block_4202fab0: ;
    r10 = *(volatile u8 *)(r11 + 1);
    r10 = count_leading_zeroes(r10);
    r10 = r10 >> 5;
    *(volatile u32 *)(sp + 28) = r10;
block_4202fabb: ;
    r8 = r12 + r2;
    r8 = r8 * 4u + r8;
    r8 = r8 * 8u + r6;
    memory_barrier();
    r13 = *(volatile u8 *)(r8 + 43);
    r13 = (r13 >> 0) & 0xffu;
    if (r13 != 0) goto block_4202fadc;
    goto block_4202faef;
block_4202fad1: ;
    r10 = r7;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    goto block_4202fb38;
block_4202fadc: ;
    r10 = r7;
    *(volatile u32 *)(sp + 24) = r12;
    *(volatile u32 *)(sp + 20) = r11;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    r11 = *(volatile u32 *)(sp + 20);
    r12 = *(volatile u32 *)(sp + 24);
    goto block_4202fb05;
block_4202faef: ;
    memory_barrier();
    *(volatile u8 *)(r8 + 62) = r10;
    r10 = r7;
    *(volatile u32 *)(sp + 24) = r12;
    *(volatile u32 *)(sp + 20) = r11;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    r12 = *(volatile u32 *)(sp + 24);
    r11 = *(volatile u32 *)(sp + 20);
block_4202fb05: ;
    r12 = r12 + r2;
    r12 = r12 * 4u + r12;
    r8 = r12 * 8u + r6;
    r10 = 1;
    memory_barrier();
    *(volatile u8 *)(r8 + 65) = r10;
    memory_barrier();
    r10 = *(volatile u8 *)(r8 + 43);
    r10 = (r10 >> 0) & 0xffu;
    if (r10 != 0) goto block_4202fb29;
    memory_barrier();
    *(volatile u8 *)(r8 + 65) = r10;
    goto block_4202fb38;
block_4202fb29: ;
    r9 = r2 * 4u + r2;
    r9 = r9 * 4u + r9;
    r12 = *(volatile u32 *)(sp + 28);
    r10 = r9 * 8u + r6;
    fn_sub_4202ebdc();
block_4202fb38: ;
    r8 = *(volatile u32 *)(sp + 12);
    r5 = r5 + 1;
    if (r8 == r5) goto block_4202fb44;
    goto block_4202fa08;
block_4202fb44: ;
    goto block_4202fb9d;
block_4202fb48: ;
    r8 = *(volatile u32 *)(sp + 16);
    if (r8 != 0) goto block_4202fab0;
    r10 = *(volatile u32 *)(sp + 36);
    *(volatile u32 *)(sp + 28) = r8;
    goto block_4202fabb;
block_4202fb54: ;
    r10 = r7;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    goto block_4202f9c0;
block_4202fb60: ;
    memory_barrier();
    r8 = *(volatile u8 *)(r4 + 43);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4202f988;
    goto block_4202fb54;
block_4202fb70: ;
    r10 = r7 | r7;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    r11 = r5 | r5;
    r10 = r4 | r4;
    fn_sub_4202e430();
    r11 = *(volatile u32 *)(sp + 16);
    if (r11 != 0) goto block_4202f9c5;
    goto block_4202f9ce;
block_4202fb8c: ;
    memory_barrier();
    r8 = *(volatile u8 *)(r4 + 43);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4202fb70;
    goto block_4202f981;
block_4202fb9d: ;
    r8 = literal_42000080;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 76);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4202fbb4;
    r8 = literal_420000ac;  /* __stack_chk_fail */
    invoke(r8);
block_4202fbb4: ;
    return;
}

/* 0x4202de68  host_enqueue_transfer_31 */
void fn_host_enqueue_transfer_31(void)
{
    frame_allocate(176);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    r9 = 140;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r7 = r4;
    r4 = sp + r9;
    memory_barrier();
    *(volatile u32 *)r4 = r8;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    r9 = r11;
    r14 = literal_42001c9c;  /* 0x3fcc0aa4 */
    r11 = literal_42001d08;  /* 0x3fcc2ac0 */
    r8 = r10;
    memory_barrier();
    *(volatile u32 *)r11 = r8;
    r10 = *(volatile u32 *)r14;
    memory_barrier();
    *(volatile u32 *)(r11 + 4) = r9;
    r2 = (r2 >> 0) & 0xffu;
    r7 = (r7 >> 0) & 0xffffu;
    if (r10 == 0) goto block_4202e060;
    r8 = 10;
    r8 = r8 < r7;
    r8 = r8 - 1;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4202e060;
    r9 = *(volatile u8 *)(r3 + 2);
    r10 = *(volatile u8 *)(r3 + 1);
    r9 = r9 << 8;
    r9 = r9 | r10;
    r15 = *(volatile u8 *)r3;
    r10 = 1;
    if (r9 == 0) r8 = r10;
    r11 = *(volatile u8 *)(r3 + 3);
    r10 = 6;
    r10 = r10 < r15;
    r8 = r8 | r10;
    if ((r11 & (1u << 7)) == 0) goto block_4202dede;
    if (r8 != 0) goto block_4202def8;
    goto block_4202df08;
block_4202dede: ;
    if (r8 != 0) goto block_4202def8;
    r8 = *(volatile u8 *)(r3 + 10);
    r10 = *(volatile u8 *)(r3 + 9);
    r8 = r8 << 8;
    r8 = r8 | r10;
    r7 = r7 - 10;
    if ((s32)r8 >= (s32)r7) goto block_4202def8;
    r10 = 0x1f5;
    if (r10 >= r8) goto block_4202df08;
block_4202def8: ;
    r8 = 134;
    r12 = sp + r8;
    r13 = 6;
    r11 = r2;
    r10 = 50;
    goto block_4202dfc2;
block_4202df08: ;
    r10 = literal_42001ca8;  /* 0x3fca60fc */
    r7 = r2 >> 7;
    r11 = -1;
    *(volatile u32 *)(sp + 20) = r8;
    *(volatile u32 *)(sp + 16) = r9;
    *(volatile u32 *)(sp + 8) = r15;
    *(volatile u32 *)(sp + 12) = r7;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r11 = 0x588;
    r13 = r7 * r11;
    r9 = literal_42001c90;  /* 0x3fcc1fb0 */
    r15 = *(volatile u32 *)(sp + 8);
    r13 = r9 + r13;
    r6 = *(volatile u8 *)r13;
    r8 = r7;
    if (r6 != 0) goto block_4202dfa9;
    r7 = -r7;
    r7 = r7 & r11;
    r7 = r9 + r7;
    r10 = 1;
    r8 = r11 * r8;
    *(volatile u16 *)r7 = r10;
    r10 = literal_42001ca8;  /* 0x3fca60fc */
    *(volatile u32 *)(sp + 24) = r15;
    *(volatile u32 *)(sp + 8) = r8;
    *(volatile u32 *)(sp + 28) = r13;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 8);
    r13 = *(volatile u32 *)(sp + 28);
    r15 = *(volatile u32 *)(sp + 24);
    r10 = r8 + 11;
    r8 = literal_42001c90;  /* 0x3fcc1fb0 */
    *(volatile u16 *)(r7 + 2) = r6;
    *(volatile u16 *)(r7 + 4) = r6;
    *(volatile u8 *)(r13 + 7) = r15;
    r12 = 8;
    r10 = r8 + r10;
    *(volatile u8 *)(r13 + 6) = r2;
    r11 = r3 + 3;
    *(volatile u32 *)(sp + 24) = r13;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
    r13 = *(volatile u32 *)(sp + 24);
    *(volatile u32 *)(r13 + 20) = r5;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    r9 = *(volatile u32 *)(sp + 16);
    r12 = 0x3e8;
    r9 = r12 * r9;
    r13 = *(volatile u32 *)(sp + 24);
    r10 = r9 + r10;
    r8 = *(volatile u32 *)(sp + 20);
    r9 = r10 < r9;
    r11 = r11 + r9;
    *(volatile u16 *)(r13 + 48) = r8;
    *(volatile u32 *)(r13 + 24) = r10;
    *(volatile u32 *)(r13 + 28) = r11;
    *(volatile u16 *)(r13 + 50) = r6;
    if (r8 == 0) goto block_4202dff4;
    goto block_4202dfdf;
block_4202dfa9: ;
    r10 = literal_42001ca8;  /* 0x3fca60fc */
    *(volatile u32 *)(sp + 8) = r15;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    r8 = 134;
    r15 = *(volatile u32 *)(sp + 8);
    r12 = sp + r8;
    r13 = 6;
    r11 = r2;
    r10 = 50;
block_4202dfc2: ;
    r8 = -4;
    *(volatile u8 *)(r12 + 1) = r8;
    r8 = 0x100;
    *(volatile u16 *)(r12 + 2) = r8;
    r8 = 0;
    *(volatile u8 *)r12 = r15;
    *(volatile u16 *)(r12 + 4) = r8;
    r8 = literal_42000b14;  /* link_send_wait100 */
    invoke(r8);
    goto block_4202e060;
block_4202dfdf: ;
    r9 = *(volatile u32 *)(sp + 8);
    r12 = r8;
    r8 = literal_42001c90;  /* 0x3fcc1fb0 */
    r10 = r9 + 80;
    r11 = r3 + 11;
    r10 = r8 + r10;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
block_4202dff4: ;
    r9 = *(volatile u32 *)(sp + 12);
    r8 = 0x588;
    r8 = r9 * r8;
    r10 = literal_42001c90;  /* 0x3fcc1fb0 */
    r9 = 0;
    r8 = r10 + r8;
    r10 = 0;
    *(volatile u16 *)(r8 + 52) = r9;
    *(volatile u8 *)(r8 + 68) = r9;
    *(volatile u8 *)(r8 + 54) = r9;
    *(volatile u16 *)(r8 + 72) = r9;
    *(volatile u16 *)(r8 + 70) = r9;
    *(volatile u32 *)(r8 + 76) = r10;
    r9 = sp + 42;
    r8 = 45;
    loop_remaining = r8; do {
        *(volatile u16 *)r9 = r10;
        r9 = r9 + 2;
    } while (--loop_remaining != 0);
block_4202e025: ;
    r8 = *(volatile u32 *)(sp + 8);
    r9 = literal_42001c94;  /* 0xe02e4851 */
    r8 = (s32)r8 >> 3;
    r8 = r8 * r9;
    r9 = literal_42001ce0;  /* 0x3fcc0aa8 */
    r11 = sp + 40;
    r10 = *(volatile u32 *)r9;
    r9 = 5;
    r13 = 0;
    r12 = -1;
    *(volatile u8 *)r11 = r9;
    *(volatile u8 *)(r11 + 1) = r8;
    r8 = literal_42000160;  /* xQueueGenericSend */
    invoke(r8);
    r14 = literal_42001c9c;  /* 0x3fcc0aa4 */
    r13 = 1;
    r10 = *(volatile u32 *)r14;
    r14 = 0;
    r12 = 0x100;
    r11 = r14;
    r8 = literal_420001b0;  /* xTaskGenericNotify */
    invoke(r8);
block_4202e060: ;
    r8 = literal_42000080;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)r4;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4202e076;
    r8 = literal_420000ac;  /* __stack_chk_fail */
    invoke(r8);
block_4202e076: ;
    return;
}

/* 0x4202e078  host_enqueue_transfer_33 */
void fn_host_enqueue_transfer_33(void)
{
    frame_allocate(128);
    r15 = literal_42000080;  /* 0x3fcb3174 */
    r11 = r3;
    memory_barrier();
    r8 = *(volatile u32 *)r15;
    r3 = sp + 92;
    memory_barrier();
    *(volatile u32 *)r3 = r8;
    r4 = (r4 >> 0) & 0xffffu;
    r9 = sp + 2;
    r10 = 0;
    r8 = 45;
    loop_remaining = r8; do {
        *(volatile u16 *)r9 = r10;
        r9 = r9 + 2;
    } while (--loop_remaining != 0);
block_4202e09e: ;
    r9 = r2 << 8;
    r8 = 6;
    r8 = r8 | r9;
    r9 = literal_42001c9c;  /* 0x3fcc0aa4 */
    *(volatile u16 *)sp = r8;
    r10 = *(volatile u32 *)r9;
    r2 = sp;
    if (r10 == 0) goto block_4202e0fc;
    r8 = 2;
    r4 = r8 < r4;
    r4 = r4 - 1;
    r4 = -r4;
    r4 = (r4 >> 0) & 0xffu;
    if (r4 != 0) goto block_4202e0fc;
    r8 = 3;
    r12 = 3;
    r10 = sp + 24;
    *(volatile u16 *)(sp + 4) = r8;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
    r8 = literal_42001ce0;  /* 0x3fcc0aa8 */
    r13 = r4;
    r10 = *(volatile u32 *)r8;
    r12 = -1;
    r11 = sp;
    r8 = literal_42000160;  /* xQueueGenericSend */
    invoke(r8);
    r8 = literal_42001c9c;  /* 0x3fcc0aa4 */
    r14 = r4;
    r10 = *(volatile u32 *)r8;
    r13 = 1;
    r12 = 0x100;
    r11 = r4;
    r8 = literal_420001b0;  /* xTaskGenericNotify */
    invoke(r8);
    r15 = literal_42000080;  /* 0x3fcb3174 */
block_4202e0fc: ;
    memory_barrier();
    r9 = *(volatile u32 *)r3;
    memory_barrier();
    r8 = *(volatile u32 *)r15;
    if (r9 == r8) goto block_4202e110;
    r8 = literal_420000ac;  /* __stack_chk_fail */
    invoke(r8);
block_4202e110: ;
    return;
}

/* 0x4200e5a8  host_update_link_dispatch */
void fn_host_update_link_dispatch(void)
{
    frame_allocate(48);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    r7 = sp + 12;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r6 = 0;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    r2 = (r2 >> 0) & 0xffu;
    *(volatile u32 *)(sp + 8) = r6;
    r8 = 45;
    r4 = (r4 >> 0) & 0xffffu;
    if (r2 != r8) goto block_4200e5d0;
    fn_host_send_image_status();
    goto block_4200e799;
block_4200e5d0: ;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    r9 = literal_42000b98;  /* 0x3fcc2f6c */
    r8 = 43;
    *(volatile u32 *)r9 = r10;
    if (r2 != r8) goto block_4200e5e3;
    goto block_4200e77b;
block_4200e5e3: ;
    if (r8 < r2) goto block_4200e5fe;
    r8 = 40;
    if (r2 != r8) goto block_4200e5ee;
    goto block_4200e6c1;
block_4200e5ee: ;
    r8 = 42;
    if (r2 != r8) goto block_4200e5f6;
    goto block_4200e719;
block_4200e5f6: ;
    r8 = 39;
    if (r2 == r8) goto block_4200e634;
    goto block_4200e799;
block_4200e5fe: ;
    r8 = 44;
    if (r2 == r8) goto block_4200e611;
    r8 = 47;
    if (r2 != r8) goto block_4200e60b;
    goto block_4200e731;
block_4200e60b: ;
    goto block_4200e799;
block_4200e611: ;
    if (r4 == 0) goto block_4200e799;
    r4 = *(volatile u8 *)r3;
    r3 = 1;
    if (r4 == 0) r3 = r4;
    r10 = r3 | r3;
    fn_sub_4203ca98();
    r10 = r3;
    fn_link_set_baud_probe_inhibit();
    r10 = 3;
    if (r4 == 0) r10 = r6;
    fn_led_set_status();
    goto block_4200e799;
block_4200e634: ;
    r8 = 35;
    if (r8 < r4) goto block_4200e649;
    r12 = r6 | r6;
    r11 = 26;
    r10 = r6;
    fn_link_update_reply();
    goto block_4200e799;
block_4200e649: ;
    r10 = 1;
    fn_sub_4203ca98();
    r10 = 1;
    fn_link_set_baud_probe_inhibit();
    r10 = 3;
    fn_led_set_status();
    r9 = *(volatile u8 *)(r3 + 1);
    r10 = *(volatile u8 *)r3;
    r8 = *(volatile u8 *)(r3 + 2);
    r4 = *(volatile u8 *)(r3 + 3);
    r9 = r9 << 8;
    r9 = r9 | r10;
    r8 = r8 << 16;
    r8 = r8 | r9;
    r4 = r4 << 24;
    r4 = r4 | r8;
    r10 = literal_42000b94;  /* 0x3fcc2f70 */
    r12 = r3 + 4;
    r13 = sp + 8;
    r11 = r4;
    fn_sub_4201b750();
    r12 = *(volatile u32 *)(sp + 8);
    r11 = r10;
    r3 = r10;
    r10 = r6;
    fn_link_update_reply();
    r6 = r10;
    if (r3 == 1) goto block_4200e6a9;
    r10 = literal_42000b94;  /* 0x3fcc2f70 */
    fn_update_session_is_staged();
    r2 = r10;
    if (r10 != 0) goto block_4200e6a9;
    fn_sub_4203ca98();
    r10 = r2;
    fn_link_set_baud_probe_inhibit();
    r10 = r2;
    fn_led_set_status();
block_4200e6a9: ;
    r8 = literal_42000b9c;  /* 0x3c043408 */
    r13 = literal_42000ba0;  /* 0x3c043410 */
    r10 = literal_42000ba4;  /* 0x3c043418 */
    if (r6 != 0) r13 = r8;
    r12 = r3;
    r11 = r4;
    fn_host_usb_log();
    goto block_4200e799;
block_4200e6c1: ;
    if (r4 >= 3) goto block_4200e6d4;
    r12 = 1;
    r11 = 26;
    r10 = r12 | r12;
    fn_link_update_reply();
    goto block_4200e799;
block_4200e6d4: ;
    r8 = *(volatile u8 *)(r3 + 1);
    r11 = *(volatile u8 *)r3;
    r8 = r8 << 8;
    r4 = r4 - 2;
    r10 = literal_42000b94;  /* 0x3fcc2f70 */
    r15 = sp + 7;
    r14 = sp + 8;
    r13 = (r4 >> 0) & 0xffffu;
    r12 = r3 + 2;
    r11 = r8 | r11;
    *(volatile u8 *)(sp + 7) = r6;
    fn_sub_420263fc();
    if (r10 == 0) goto block_4200e703;
    r12 = *(volatile u32 *)(sp + 8);
    r11 = r10;
    r10 = 1;
    fn_link_update_reply();
    goto block_4200e799;
block_4200e703: ;
    r8 = *(volatile u8 *)(sp + 7);
    if (r8 == 0) goto block_4200e799;
    r12 = *(volatile u32 *)(sp + 8);
    r11 = 2;
    r10 = 1;
    fn_link_update_reply();
    goto block_4200e799;
block_4200e719: ;
    r10 = literal_42000b94;  /* 0x3fcc2f70 */
    r11 = sp + 8;
    fn_sub_4201b7e8();
    r12 = *(volatile u32 *)(sp + 8);
    r11 = r10;
    r10 = 2;
    fn_link_update_reply();
    goto block_4200e799;
block_4200e731: ;
    r10 = literal_42000b94;  /* 0x3fcc2f70 */
    fn_update_session_is_staged();
    if (r10 != 0) goto block_4200e748;
    r12 = r10 | r10;
    r11 = 25;
    r10 = 4;
    fn_link_update_reply();
    goto block_4200e799;
block_4200e748: ;
    fn_ota_select_boot_image();
    r12 = r10 | r10;
    if (r10 == 0) goto block_4200e768;
    r8 = -1000;
    r8 = r10 - r8;
    r9 = 22;
    r11 = 25;
    if (r8 != 0) r11 = r9;
    r10 = 4;
    fn_link_update_reply();
    goto block_4200e799;
block_4200e768: ;
    r11 = r10 | r10;
    r10 = 4;
    fn_link_update_reply();
    r10 = 50;
    r8 = literal_42000b1c;  /* vTaskDelay */
    invoke(r8);
    fn_esp_restart();
block_4200e77b: ;
    r10 = literal_42000b94;  /* 0x3fcc2f70 */
    fn_app_42026528_release_if_active();
    r12 = r6;
    r11 = r6;
    r10 = 3;
    fn_link_update_reply();
    r10 = r6;
    fn_sub_4203ca98();
    r10 = r6;
    fn_link_set_baud_probe_inhibit();
    r10 = r6;
    fn_led_set_status();
block_4200e799: ;
    r8 = literal_42000080;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4200e7b0;
    r8 = literal_420000ac;  /* __stack_chk_fail */
    invoke(r8);
block_4200e7b0: ;
    return;
}
