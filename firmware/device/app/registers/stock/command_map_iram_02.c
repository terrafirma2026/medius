#include "registers.h"

/* 0x403860f8  link_uart_interrupt_handler */
void fn_link_uart_interrupt_handler(void)
{
    frame_allocate(128);
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    r9 = literal_40374d18;  /* 0x3fcd57d8 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r3 = literal_40374ce8;  /* 0x60010000 */
    memory_barrier();
    *(volatile u32 *)(sp + 92) = r8;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r5 = literal_40374d1c;  /* 0x3fcd62fc */
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    memory_barrier();
    r7 = *(volatile u32 *)(r3 + 8);
    r8 = 0x101;
    if ((r7 & r8) == 0) goto block_40386169;
    memory_barrier();
    r2 = *(volatile u32 *)(r3 + 28);
    r2 = (r2 >> 0) & 0x3ffu;
    if (r2 == 0) goto block_40386161;
    r4 = 64;
block_40386135: ;
    r6 = unsigned_min(r2, r4);
    r8 = 1;
    r9 = sp + 28;
    r8 = signed_max(r8, r6);
    loop_remaining = r8; do {
        memory_barrier();
        r10 = *(volatile u32 *)r3;
        *(volatile u8 *)r9 = r10;
        r9 = r9 + 1;
    } while (--loop_remaining != 0);
block_40386150: ;
    r12 = r6 | r6;
    r11 = sp + 28;
    r10 = r5;
    r2 = r2 - r6;
    fn_link_parser_feed();
    if (r2 != 0) goto block_40386135;
block_40386161: ;
    r8 = 0x101;
    memory_barrier();
    *(volatile u32 *)(r3 + 16) = r8;
block_40386169: ;
    r8 = 16;
    if ((r7 & r8) == 0) goto block_40386171;
    goto block_4038633e;
block_40386171: ;
    r8 = 12;
    if ((r7 & r8) == 0) goto block_40386179;
    goto block_40386322;
block_40386179: ;
    r8 = *(volatile u32 *)(r5 + 24);
    if (r8 == 0) goto block_40386190;
    r8 = literal_40374d24;  /* 0x3fcd652d */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_403863b7;
block_4038618c: ;
    r8 = 0;
    *(volatile u32 *)(r5 + 24) = r8;
block_40386190: ;
    r8 = 2;
    r4 = literal_40374c6c;  /* 0x00004000 */
    if ((r7 & r8) != 0) goto block_403861b4;
    if ((r7 & (1u << 14)) == 0) goto block_4038619e;
    goto block_403862a3;
block_4038619e: ;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 92);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_403861b2;
    goto block_40386404;
block_403861b2: ;
    return;
block_403861b4: ;
    r2 = literal_40374d34;  /* 0x3fcb85b0 */
    r11 = -1;
    memory_barrier();
    *(volatile u32 *)(r3 + 16) = r8;
    r10 = r2;
    fn_xPortEnterCriticalTimeout();
    r8 = literal_40374cf8;  /* 0x3fcd6540 */
    r9 = literal_40374cf4;  /* 0x3fcd6544 */
    memory_barrier();
    r8 = *(volatile u16 *)r8;
    r10 = r2;
    r6 = (r8 >> 0) & 0xffffu;
    r5 = *(volatile u32 *)r9;
    *(volatile u32 *)(sp + 12) = r6;
    fn_vPortExitCritical();
    memory_barrier();
    r8 = *(volatile u32 *)(r3 + 28);
    r9 = r6;
    r8 = (r8 >> 16) & 0x3ffu;
    r8 = r8 - 128;
    r8 = -r8;
    r6 = unsigned_min(r6, r8);
    if (r6 == 0) goto block_403863e7;
    r8 = r8 < r9;
    r8 = r8 - 1;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_403863e5;
    memory_barrier();
    *(volatile u32 *)(r3 + 16) = r4;
block_40386206: ;
    r8 = 1;
    r9 = 0;
    r8 = signed_max(r8, r6);
    loop_remaining = r8; do {
        r10 = r5 + r9;
        r10 = *(volatile u8 *)r10;
        r9 = r9 + 1;
        memory_barrier();
        *(volatile u32 *)r3 = r10;
    } while (--loop_remaining != 0);
block_4038621e: ;
    r11 = -1;
    r10 = r2;
    fn_xPortEnterCriticalTimeout();
    r8 = *(volatile u32 *)(sp + 12);
    if (r8 == 0) goto block_4038624d;
    r8 = literal_40374cf8;  /* 0x3fcd6540 */
    memory_barrier();
    r8 = *(volatile u16 *)r8;
    r8 = (r8 >> 0) & 0xffffu;
    if (r8 == 0) goto block_4038624d;
    r9 = literal_40374cf4;  /* 0x3fcd6544 */
    r8 = *(volatile u32 *)(sp + 12);
    r5 = r5 + r6;
    *(volatile u32 *)r9 = r5;
    r9 = literal_40374cf8;  /* 0x3fcd6540 */
    r8 = r8 - r6;
    memory_barrier();
    *(volatile u16 *)r9 = r8;
block_4038624d: ;
    r8 = literal_40374cf8;  /* 0x3fcd6540 */
    memory_barrier();
    r8 = *(volatile u16 *)r8;
    r8 = (r8 >> 0) & 0xffffu;
    if (r8 != 0) goto block_40386264;
    r9 = literal_40374d38;  /* 0x3fcd653a */
    r11 = *(volatile u16 *)r9;
    if (r11 != 0) goto block_403863ed;
block_40386264: ;
    r8 = literal_40374cf8;  /* 0x3fcd6540 */
    memory_barrier();
    r8 = *(volatile u16 *)r8;
    r8 = (r8 >> 0) & 0xffffu;
    if (r8 != 0) goto block_40386298;
    memory_barrier();
    r8 = *(volatile u32 *)(r3 + 12);
    r9 = -3;
    r8 = r8 & r9;
    r9 = literal_40374d40;  /* 0x3fcd6538 */
    memory_barrier();
    *(volatile u32 *)(r3 + 12) = r8;
    r9 = *(volatile u8 *)r9;
    if (r9 == 0) goto block_40386298;
    memory_barrier();
    r8 = *(volatile u32 *)(r3 + 12);
    r8 = r8 | r4;
    memory_barrier();
    *(volatile u32 *)(r3 + 12) = r8;
block_40386298: ;
    r10 = r2;
    fn_vPortExitCritical();
    if ((r7 & (1u << 14)) != 0) goto block_403862a3;
    goto block_4038619e;
block_403862a3: ;
    r8 = 0;
    *(volatile u32 *)(sp + 24) = r8;
    r8 = literal_40374d00;  /* 0x3fcd62ec */
    memory_barrier();
    *(volatile u32 *)(r3 + 16) = r4;
    memory_barrier();
    r4 = *(volatile u32 *)r8;
    memory_barrier();
    r6 = literal_40374d04;  /* 0x3fcd62e0 */
    r11 = -1;
    memory_barrier();
    r5 = *(volatile u32 *)r6;
    memory_barrier();
    r2 = literal_40374d34;  /* 0x3fcb85b0 */
    r7 = sp + 24;
    r10 = r2;
    fn_xPortEnterCriticalTimeout();
    r8 = literal_40374cf8;  /* 0x3fcd6540 */
    memory_barrier();
    r8 = *(volatile u16 *)r8;
    r8 = (r8 >> 0) & 0xffffu;
    if (r8 != 0) goto block_403863a5;
    if (r4 == r5) goto block_403862f0;
    r8 = literal_40374d0c;  /* 0x3fcd5a7c */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4038637d;
block_403862f0: ;
    memory_barrier();
    r8 = *(volatile u32 *)(r3 + 12);
    r10 = literal_40374ce4;  /* 0xffffbfff */
    r9 = literal_40374d40;  /* 0x3fcd6538 */
    r8 = r8 & r10;
    r5 = *(volatile u8 *)r9;
    memory_barrier();
    *(volatile u32 *)(r3 + 12) = r8;
    r8 = 0;
    r10 = r2;
    *(volatile u8 *)r9 = r8;
    fn_vPortExitCritical();
    if (r5 == 0) goto block_403863ab;
    r8 = literal_40374d4c;  /* 0x3fcd6534 */
    r11 = r7;
    r10 = *(volatile u32 *)r8;
    fn_xQueueGiveFromISR();
    goto block_403863ab;
block_40386322: ;
    r10 = r5 | r5;
    memory_barrier();
    *(volatile u32 *)(r3 + 16) = r8;
    fn_leaf_4038839c_is_clear();
    if (r10 != 0) goto block_40386336;
    r8 = *(volatile u32 *)(r5 + 24);
    r8 = r8 + 1;
    *(volatile u32 *)(r5 + 24) = r8;
block_40386336: ;
    r10 = r5;
    fn_link_parser_reset();
    goto block_40386179;
block_4038633e: ;
    memory_barrier();
    *(volatile u32 *)(r3 + 16) = r8;
    memory_barrier();
    r8 = *(volatile u32 *)(r3 + 32);
    r9 = literal_40374c44;  /* 0x00020000 */
    r10 = r5 | r5;
    r8 = r8 | r9;
    memory_barrier();
    *(volatile u32 *)(r3 + 32) = r8;
    memory_barrier();
    r8 = *(volatile u32 *)(r3 + 32);
    r9 = literal_40374c48;  /* 0xfffdffff */
    r8 = r8 & r9;
    memory_barrier();
    *(volatile u32 *)(r3 + 32) = r8;
    fn_link_parser_reset();
    r9 = literal_40374d20;  /* 0x3fcd6570 */
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    goto block_40386171;
block_4038637d: ;
    r8 = literal_40374d14;  /* 0x3fcd62bc */
    r5 = literal_40374d44;  /* 0x3fcd5a8c */
    r10 = *(volatile u32 *)r8;
    r11 = r5;
    r12 = r7;
    fn_xQueueReceiveFromISR();
    r11 = r10;
    if (r10 == 1) goto block_40386395;
    goto block_403862f0;
block_40386395: ;
    r12 = 3;
    r10 = r6;
    fn___atomic_fetch_add_4();
    r11 = *(volatile u16 *)r5;
    r10 = literal_40374d48;  /* 0x3fcd5a8e */
    fn_sub_40385f28();
block_403863a5: ;
    r10 = r2 | r2;
    fn_vPortExitCritical();
block_403863ab: ;
    r8 = *(volatile u32 *)r7;
    if (r8 == 0) goto block_4038619e;
    fn__frxt_setup_switch();
    goto block_4038619e;
block_403863b7: ;
    fn_esp_timer_get_time();
    r8 = literal_40374d28;  /* 0x3fcd6530 */
    r9 = literal_40374d2c;  /* 0x0016e360 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r8 = r10 - r8;
    if ((s32)r9 >= (s32)r8) goto block_403863cf;
    goto block_4038618c;
block_403863cf: ;
    r9 = literal_40374d30;  /* 0x3fcd656c */
    r10 = *(volatile u32 *)(r5 + 24);
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 + r10;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    goto block_4038618c;
block_403863e5: ;
    if (r6 != 0) goto block_403863fe;
block_403863e7: ;
    r4 = literal_40374c6c;  /* 0x00004000 */
    goto block_4038621e;
block_403863ed: ;
    r10 = literal_40374d3c;  /* 0x3fcd653c */
    *(volatile u16 *)r9 = r8;
    r10 = *(volatile u32 *)r10;
    fn_sub_40385f28();
    goto block_40386298;
block_403863fe: ;
    r4 = literal_40374c6c;  /* 0x00004000 */
    goto block_40386206;
block_40386404: ;
    fn___stack_chk_fail();
}

/* 0x40385cac  link_frame_encode */
void fn_link_frame_encode(void)
{
    frame_allocate(64);
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    r9 = r7 | r7;
    memory_barrier();
    r10 = *(volatile u32 *)r8;
    r11 = r6 | r6;
    r14 = r4;
    *(volatile u32 *)(sp + 8) = r11;
    r4 = (r9 >> 0) & 0xffffu;
    memory_barrier();
    *(volatile u32 *)(sp + 28) = r10;
    r9 = 0x200;
    r7 = sp + 28;
    r6 = r2;
    r2 = (r14 >> 0) & 0xffu;
    if (r9 >= r4) goto block_40385cdb;
    goto block_40385d71;
block_40385cdb: ;
    r9 = r4 + 8;
    if (r3 >= r9) goto block_40385ce3;
    goto block_40385d71;
block_40385ce3: ;
    r9 = r5 << 8;
    r9 = r2 | r9;
    r10 = literal_40374bfc;  /* 0x0000ffff */
    r11 = sp + 24;
    *(volatile u16 *)r11 = r9;
    r12 = 4;
    *(volatile u16 *)(r11 + 2) = r4;
    *(volatile u32 *)(sp + 12) = r4;
    fn_crc16_update();
    r3 = r4 >> 8;
    r9 = r10;
    if (r4 != 0) goto block_40385d3a;
    r10 = -91;
    *(volatile u8 *)r6 = r10;
    *(volatile u8 *)(r6 + 1) = r2;
    *(volatile u8 *)(r6 + 2) = r5;
    *(volatile u8 *)(r6 + 3) = r4;
    *(volatile u8 *)(r6 + 4) = r4;
    r2 = 7;
    r11 = 6;
    r10 = 5;
block_40385d1b: ;
    r10 = r6 + r10;
    *(volatile u8 *)r10 = r9;
    r6 = r6 + r11;
    r9 = r9 >> 8;
    *(volatile u8 *)r6 = r9;
block_40385d28: ;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_40385d76;
    return;
block_40385d3a: ;
    r11 = *(volatile u32 *)(sp + 8);
    r12 = r4 | r4;
    fn_crc16_update();
    r9 = r10 | r10;
    r11 = *(volatile u32 *)(sp + 8);
    r10 = -91;
    *(volatile u8 *)r6 = r10;
    *(volatile u8 *)(r6 + 1) = r2;
    *(volatile u8 *)(r6 + 2) = r5;
    *(volatile u8 *)(r6 + 3) = r4;
    *(volatile u8 *)(r6 + 4) = r3;
    r12 = r4;
    r10 = r6 + 5;
    *(volatile u32 *)(sp + 8) = r9;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    r9 = *(volatile u32 *)(sp + 8);
    r10 = r4 + 5;
    r11 = r4 + 6;
    r2 = r4 + 7;
    goto block_40385d1b;
block_40385d71: ;
    r2 = -1;
    goto block_40385d28;
block_40385d76: ;
    fn___stack_chk_fail();
}

/* 0x40385d7c  link_frame_patch_payload */
void fn_link_frame_patch_payload(void)
{
    frame_allocate(32);
    r8 = r3;
    r4 = (r4 >> 0) & 0xffffu;
    r3 = r2;
    r12 = (r6 >> 0) & 0xffffu;
    r2 = 0;
    if (r8 < 7) goto block_40385d9f;
    r6 = *(volatile u8 *)(r3 + 4);
    r9 = *(volatile u8 *)(r3 + 3);
    r6 = r6 << 8;
    r6 = r6 | r9;
    r9 = r6 + 7;
    if (r9 == r8) goto block_40385da1;
block_40385d9f: ;
    return;
block_40385da1: ;
    r8 = r4 + r12;
    if (r6 < r8) goto block_40385d9f;
    r4 = r4 + 5;
    r11 = r5 | r5;
    r10 = r3 + r4;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    r10 = literal_40374bfc;  /* 0x0000ffff */
    r11 = r3 + 1;
    r12 = r6 + 4;
    fn_crc16_update();
    r3 = r3 + r6;
    r8 = r10 >> 8;
    *(volatile u8 *)(r3 + 5) = r10;
    *(volatile u8 *)(r3 + 6) = r8;
    r2 = 1;
    return;
}

/* 0x40385dd0  link_parser_feed */
void fn_link_parser_feed(void)
{
    frame_allocate(48);
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    r7 = sp + 12;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    memory_barrier();
    *(volatile u32 *)r7 = r9;
    if (r4 == 0) goto block_40385e51;
    r6 = r3 + r4;
    r5 = 0;
    r4 = 0;
    goto block_40385e0f;
block_40385dee: ;
    if (r8 != 2) goto block_40385df4;
    goto block_40385ed6;
block_40385df4: ;
    if (r8 != 3) goto block_40385dfa;
    goto block_40385ecc;
block_40385dfa: ;
    if (r8 == 0) goto block_40385e9a;
    if (r8 == 1) goto block_40385e03;
    goto block_40385e95;
block_40385e03: ;
    r8 = 2;
    *(volatile u8 *)(r2 + 12) = r9;
    *(volatile u32 *)(r2 + 8) = r8;
block_40385e0a: ;
    r3 = r3 + 1;
    if (r3 == r6) goto block_40385e51;
block_40385e0f: ;
    r8 = *(volatile u32 *)(r2 + 8);
    r9 = *(volatile u8 *)r3;
    if (r8 != 4) goto block_40385e1a;
    goto block_40385eaa;
block_40385e1a: ;
    if ((s32)r8 < 5) goto block_40385dee;
    if (r8 != 6) goto block_40385e23;
    goto block_40385ee0;
block_40385e23: ;
    if (r8 == 7) goto block_40385e66;
    if (r8 != 5) goto block_40385e95;
    r8 = *(volatile u16 *)(r2 + 16);
    r10 = 0x1ff;
    if (r10 >= r8) goto block_40385e35;
    goto block_40385ef7;
block_40385e35: ;
    r10 = r8 + 1;
    r10 = (r10 >> 0) & 0xffffu;
    r8 = r2 + r8;
    *(volatile u16 *)(r2 + 16) = r10;
    *(volatile u8 *)(r8 + 28) = r9;
    r8 = *(volatile u16 *)(r2 + 14);
    if (r10 < r8) goto block_40385e0a;
    r8 = 6;
    *(volatile u32 *)(r2 + 8) = r8;
    r3 = r3 + 1;
    if (r3 != r6) goto block_40385e0f;
block_40385e51: ;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_40385e64;
    goto block_40385f25;
block_40385e64: ;
    return;
block_40385e66: ;
    r10 = *(volatile u16 *)(r2 + 18);
    r9 = r9 << 8;
    r9 = r9 | r10;
    r8 = *(volatile u32 *)(r2 + 12);
    r10 = literal_40374bfc;  /* 0x0000ffff */
    r12 = 4;
    *(volatile u16 *)(r2 + 18) = r9;
    r11 = sp + 8;
    *(volatile u32 *)(sp + 8) = r8;
    fn_crc16_update();
    r12 = *(volatile u16 *)(r2 + 14);
    if (r12 != 0) goto block_40385f19;
block_40385e89: ;
    r8 = *(volatile u16 *)(r2 + 18);
    if (r8 == r10) goto block_40385efe;
    r8 = *(volatile u32 *)(r2 + 24);
    r8 = r8 + 1;
    *(volatile u32 *)(r2 + 24) = r8;
block_40385e95: ;
    *(volatile u32 *)(r2 + 8) = r4;
    goto block_40385e0a;
block_40385e9a: ;
    r8 = 165;
    if (r9 == r8) goto block_40385ea3;
    goto block_40385e0a;
block_40385ea3: ;
    r8 = 1;
    *(volatile u32 *)(r2 + 8) = r8;
    goto block_40385e0a;
block_40385eaa: ;
    r8 = *(volatile u16 *)(r2 + 14);
    r9 = r9 << 8;
    r9 = r9 | r8;
    *(volatile u16 *)(r2 + 14) = r9;
    *(volatile u16 *)(r2 + 16) = r5;
    r8 = 0x200;
    if (r8 >= r9) goto block_40385eea;
    r8 = *(volatile u32 *)(r2 + 24);
    r8 = r8 + 1;
    *(volatile u32 *)(r2 + 24) = r8;
    r8 = 0;
    *(volatile u32 *)(r2 + 8) = r8;
    goto block_40385e0a;
block_40385ecc: ;
    r8 = 4;
    *(volatile u16 *)(r2 + 14) = r9;
    *(volatile u32 *)(r2 + 8) = r8;
    goto block_40385e0a;
block_40385ed6: ;
    r8 = 3;
    *(volatile u8 *)(r2 + 13) = r9;
    *(volatile u32 *)(r2 + 8) = r8;
    goto block_40385e0a;
block_40385ee0: ;
    r8 = 7;
    *(volatile u16 *)(r2 + 18) = r9;
    *(volatile u32 *)(r2 + 8) = r8;
    goto block_40385e0a;
block_40385eea: ;
    r9 = count_leading_zeroes(r9);
    r9 = r9 >> 5;
    r9 = r9 + 5;
    *(volatile u32 *)(r2 + 8) = r9;
    goto block_40385e0a;
block_40385ef7: ;
    r8 = 0;
    *(volatile u32 *)(r2 + 8) = r8;
    goto block_40385e0a;
block_40385efe: ;
    r8 = *(volatile u32 *)r2;
    if (r8 == 0) goto block_40385e95;
    r14 = *(volatile u32 *)(r2 + 4);
    r13 = *(volatile u16 *)(r2 + 14);
    r11 = *(volatile u8 *)(r2 + 13);
    r10 = *(volatile u8 *)(r2 + 12);
    r12 = r2 + 28;
    invoke(r8);
    *(volatile u32 *)(r2 + 8) = r4;
    goto block_40385e0a;
block_40385f19: ;
    r11 = r2 + 28;
    fn_crc16_update();
    goto block_40385e89;
block_40385f25: ;
    fn___stack_chk_fail();
}

/* 0x40386574  link_receive_deferred_isr */
void fn_link_receive_deferred_isr(void)
{
    frame_allocate(64);
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    r9 = literal_40374d5c;  /* 0x3fcc23a4 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r10 = *(volatile u32 *)r9;
    memory_barrier();
    *(volatile u32 *)(sp + 28) = r8;
    r8 = literal_40374d90;  /* rom_xthal_set_intclear */
    invoke(r8);
    r8 = 0;
    r7 = literal_40374d6c;  /* 0x3fcd6558 */
    r6 = literal_40374d60;  /* 0x3fcd6554 */
    r5 = literal_40374d64;  /* 0x3fcc23e8 */
    r4 = literal_40374d74;  /* 0x3fcc23ec */
    *(volatile u32 *)(sp + 24) = r8;
    goto block_403865dc;
block_403865a2: ;
    r8 = *(volatile u32 *)r5;
    memory_barrier();
    r3 = *(volatile u32 *)r6;
    if (r8 == 0) goto block_403865fe;
    fn_spi_flash_cache_enabled();
    if (r10 == 0) goto block_403865fe;
    r8 = (r3 >> 0) & 0x3u;
    r9 = r8 * 8u + r8;
    r9 = r9 * 2u + r8;
    r9 = r9 * 4u + r4;
    r8 = *(volatile u32 *)r5;
    r12 = *(volatile u16 *)(r9 + 2);
    r10 = *(volatile u8 *)r9;
    r11 = r9 + 4;
    invoke(r8);
    if (r10 == 0) goto block_403865fe;
    memory_barrier();
    r8 = *(volatile u32 *)r6;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r6 = r8;
block_403865dc: ;
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r6;
    if (r9 != r8) goto block_403865a2;
block_403865e9: ;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 28);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_403865fc;
    goto block_40386738;
block_403865fc: ;
    return;
block_403865fe: ;
    r10 = literal_40374d68;  /* 0x3fcb85b8 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r4 = literal_40374d70;  /* 0x3fcd654c */
    memory_barrier();
    r7 = *(volatile u32 *)r7;
    memory_barrier();
    r9 = *(volatile u32 *)r6;
    memory_barrier();
    r8 = *(volatile u32 *)r4;
    r10 = literal_40374d68;  /* 0x3fcb85b8 */
    r8 = r8 + r7;
    r8 = r8 - r9;
    memory_barrier();
    *(volatile u32 *)r4 = r8;
    *(volatile u32 *)(sp + 8) = r9;
    fn_vPortExitCritical();
    r9 = *(volatile u32 *)(sp + 8);
    r5 = literal_40374d74;  /* 0x3fcc23ec */
    r2 = r7;
    if (r7 != r9) goto block_40386639;
    goto block_40386714;
block_40386639: ;
    *(volatile u32 *)(sp + 12) = r7;
    goto block_40386661;
block_4038663e: ;
    r8 = r8 - 57;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 >= 2) goto block_4038664a;
    goto block_403866fa;
block_4038664a: ;
    r9 = literal_40374d88;  /* 0x3fcd6574 */
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
block_40386659: ;
    r8 = *(volatile u32 *)(sp + 8);
    if (r8 != r7) goto block_40386661;
    goto block_40386711;
block_40386661: ;
    r7 = r7 - 1;
    r2 = (r7 >> 0) & 0x3u;
    r9 = r2 * 8u + r2;
    r9 = r9 * 2u + r2;
    r9 = r9 * 4u + r5;
    r12 = *(volatile u16 *)(r9 + 2);
    r8 = 72;
    r3 = r2 << 3;
    if (r8 < r12) goto block_403866bf;
    r8 = literal_40374d78;  /* 0x3fcd6564 */
    r10 = *(volatile u32 *)r8;
    if (r10 == 0) goto block_403866bf;
    r8 = literal_40374d7c;  /* 0x3fcc233c */
    r9 = *(volatile u8 *)r9;
    r11 = r2 * 8u + r2;
    *(volatile u8 *)r8 = r9;
    r11 = r11 * 2u + r2;
    r9 = 0;
    *(volatile u8 *)(r8 + 1) = r9;
    r10 = literal_40374d80;  /* 0x3fcc2341 */
    r9 = 1;
    r11 = r11 * 4u + r5;
    *(volatile u16 *)(r8 + 2) = r12;
    r11 = r11 + 4;
    *(volatile u8 *)(r8 + 4) = r9;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    r8 = literal_40374d78;  /* 0x3fcd6564 */
    r11 = literal_40374d7c;  /* 0x3fcc233c */
    r10 = *(volatile u32 *)r8;
    r13 = 1;
    r12 = sp + 24;
    fn_xQueueGenericSendFromISR();
    if (r10 == 1) goto block_40386659;
block_403866bf: ;
    r10 = literal_40374d68;  /* 0x3fcb85b8 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    memory_barrier();
    r9 = *(volatile u32 *)r4;
    r10 = literal_40374d68;  /* 0x3fcb85b8 */
    r9 = r9 - 1;
    r3 = r3 + r2;
    memory_barrier();
    *(volatile u32 *)r4 = r9;
    r3 = r3 * 2u + r2;
    fn_vPortExitCritical();
    r3 = r3 * 4u + r5;
    r8 = *(volatile u8 *)r3;
    r10 = r8 - 16;
    r9 = count_leading_zeroes(r10);
    r9 = r9 >> 5;
    if (r10 == 0) goto block_403866fa;
    r11 = r8 - 54;
    r10 = 1;
    if (r11 == 0) r9 = r10;
    if (r9 == 0) goto block_4038663e;
block_403866fa: ;
    r9 = literal_40374d84;  /* 0x3fcd6578 */
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    r8 = *(volatile u32 *)(sp + 8);
    if (r8 == r7) goto block_40386711;
    goto block_40386661;
block_40386711: ;
    r7 = *(volatile u32 *)(sp + 12);
block_40386714: ;
    r8 = literal_40374d8c;  /* 0x3fcd6560 */
    memory_barrier();
    *(volatile u32 *)r6 = r7;
    r10 = *(volatile u32 *)r8;
    if (r10 == 0) goto block_4038672a;
    r12 = sp + 24;
    r11 = 0;
    fn_vTaskGenericNotifyGiveFromISR();
block_4038672a: ;
    r8 = *(volatile u32 *)(sp + 24);
    if (r8 == 0) goto block_403865e9;
    fn__frxt_setup_switch();
    goto block_403865e9;
block_40386738: ;
    fn___stack_chk_fail();
}

/* 0x40386408  link_uart_transmit_wait */
void fn_link_uart_transmit_wait(void)
{
    frame_allocate(80);
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    r9 = *(volatile u8 *)(r2 + 1);
    memory_barrier();
    r11 = *(volatile u32 *)r8;
    r10 = r9 - 37;
    r8 = count_leading_zeroes(r10);
    memory_barrier();
    *(volatile u32 *)(sp + 44) = r11;
    r7 = sp + 44;
    r8 = r8 >> 5;
    if (r10 == 0) goto block_4038644b;
    r11 = r9 - 2;
    r10 = 1;
    if (r11 == 0) r8 = r10;
    if (r8 != 0) goto block_4038644b;
    if (r3 != 0) goto block_403864ae;
block_40386436: ;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_40386449;
    goto block_40386570;
block_40386449: ;
    return;
block_4038644b: ;
    r10 = literal_40374d34;  /* 0x3fcb85b0 */
    r11 = -1;
    *(volatile u32 *)(sp + 28) = r9;
    fn_xPortEnterCriticalTimeout();
    r8 = literal_40374cf8;  /* 0x3fcd6540 */
    r10 = literal_40374ce8;  /* 0x60010000 */
    memory_barrier();
    r8 = *(volatile u16 *)r8;
    memory_barrier();
    r10 = *(volatile u32 *)(r10 + 28);
    r8 = (r8 >> 0) & 0xffffu;
    r10 = (r10 >> 16) & 0x3ffu;
    r8 = r8 + r10;
    *(volatile u32 *)(sp + 24) = r8;
    fn_esp_timer_get_time();
    r8 = *(volatile u32 *)(sp + 24);
    r11 = r10;
    r8 = r8 * 4u + r8;
    r10 = literal_40374978;  /* 0xcccccccd */
    r8 = r8 + r8;
    r8 = unsigned_high_product(r8, r10);
    r10 = literal_40374d34;  /* 0x3fcb85b0 */
    r8 = r8 >> 4;
    r8 = r8 + r11;
    *(volatile u32 *)(sp + 24) = r8;
    fn_vPortExitCritical();
    r9 = *(volatile u32 *)(sp + 28);
    r8 = *(volatile u32 *)(sp + 24);
    r14 = 4;
    r9 = r9 - 37;
    r12 = 12;
    r13 = sp + 40;
    if (r9 == 0) r12 = r14;
    r11 = r3;
    r10 = r2;
    *(volatile u32 *)r13 = r8;
    fn_link_frame_patch_payload();
    if (r3 == 0) goto block_40386436;
block_403864ae: ;
    r10 = literal_40374d34;  /* 0x3fcb85b0 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r8 = literal_40374cf8;  /* 0x3fcd6540 */
    memory_barrier();
    r8 = *(volatile u16 *)r8;
    r8 = (r8 >> 0) & 0xffffu;
    if (r8 == 0) goto block_40386563;
    r8 = literal_40374d3c;  /* 0x3fcd653c */
    *(volatile u32 *)r8 = r2;
    r8 = literal_40374d38;  /* 0x3fcd653a */
    *(volatile u16 *)r8 = r3;
block_403864d0: ;
    r9 = literal_40374d40;  /* 0x3fcd6538 */
    r8 = 1;
    *(volatile u8 *)r9 = r8;
    r8 = literal_40374d08;  /* 0x3fcd62cc */
    r10 = literal_40374d34;  /* 0x3fcb85b0 */
    r9 = 0;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    fn_vPortExitCritical();
    r8 = literal_40374d4c;  /* 0x3fcd6534 */
    r11 = 50;
    r10 = *(volatile u32 *)r8;
    fn_xQueueSemaphoreTake();
    if (r10 != 1) goto block_403864f9;
    goto block_40386436;
block_403864f9: ;
    r10 = literal_40374d34;  /* 0x3fcb85b0 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r9 = literal_40374ce8;  /* 0x60010000 */
    r11 = literal_40374d50;  /* 0xffffbffd */
    memory_barrier();
    r8 = *(volatile u32 *)(r9 + 12);
    r10 = literal_40374d34;  /* 0x3fcb85b0 */
    r8 = r8 & r11;
    memory_barrier();
    *(volatile u32 *)(r9 + 12) = r8;
    fn_vPortExitCritical();
    r10 = literal_40374d34;  /* 0x3fcb85b0 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r9 = literal_40374d38;  /* 0x3fcd653a */
    r8 = 0;
    *(volatile u16 *)r9 = r8;
    r9 = literal_40374cf8;  /* 0x3fcd6540 */
    r10 = literal_40374d34;  /* 0x3fcb85b0 */
    memory_barrier();
    *(volatile u16 *)r9 = r8;
    r9 = literal_40374d40;  /* 0x3fcd6538 */
    *(volatile u8 *)r9 = r8;
    fn_vPortExitCritical();
    r8 = literal_40374d4c;  /* 0x3fcd6534 */
    r11 = 0;
    r10 = *(volatile u32 *)r8;
    fn_xQueueSemaphoreTake();
    fn_esp_log_timestamp();
    r11 = literal_40374d54;  /* 0x3fcc5d44 */
    r15 = *(volatile u8 *)(r2 + 1);
    r12 = literal_40374d58;  /* 0x3c056edc */
    r13 = r10;
    *(volatile u32 *)sp = r3;
    r14 = r11;
    r10 = 2;
    fn_esp_log();
    goto block_40386436;
block_40386563: ;
    r11 = r3;
    r10 = r2;
    fn_sub_40385f28();
    goto block_403864d0;
block_40386570: ;
    fn___stack_chk_fail();
}

/* 0x40385928  control_command_dispatch */
void fn_control_command_dispatch(void)
{
    frame_allocate(64);
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    r6 = r2;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r6 = (r6 >> 0) & 0xffu;
    memory_barrier();
    *(volatile u32 *)(sp + 28) = r8;
    r8 = literal_40374cb4;  /* 0x3fcd5667 */
    r2 = sp + 28;
    r8 = *(volatile u8 *)r8;
    r7 = r4;
    r3 = (r3 >> 0) & 0xffu;
    r5 = (r5 >> 0) & 0xffffu;
    if (r6 != 5) goto block_40385954;
    if (r5 != 0) goto block_403859e3;
block_40385954: ;
    r9 = r6 - 4;
    r4 = (r9 >> 0) & 0xffu;
    if (r8 != 0) goto block_40385a55;
    r10 = 1;
    r10 = r10 < r4;
    if (r6 != 5) goto block_40385968;
    goto block_403859fb;
block_40385968: ;
    fn_input_begin_change();
    fn_esp_timer_get_time();
    r12 = r10 | r10;
    r10 = literal_40374cc0;  /* 0x3fcb8580 */
    r13 = r11 | r11;
    r11 = -1;
    *(volatile u32 *)(sp + 8) = r12;
    *(volatile u32 *)(sp + 12) = r13;
    fn_xPortEnterCriticalTimeout();
    r8 = literal_40374cc4;  /* 0x3fcd5680 */
    r12 = *(volatile u32 *)(sp + 8);
    r13 = *(volatile u32 *)(sp + 12);
    memory_barrier();
    *(volatile u32 *)r8 = r12;
    r10 = literal_40374cc0;  /* 0x3fcb8580 */
    memory_barrier();
    *(volatile u32 *)(r8 + 4) = r13;
    fn_vPortExitCritical();
    if (r6 == 1) goto block_4038599e;
    goto block_40385aad;
block_4038599e: ;
    if (r5 >= 6) goto block_403859a4;
    goto block_40385b32;
block_403859a4: ;
    r10 = *(volatile u8 *)r7;
    if (r10 != 0) goto block_40385b3b;
    r12 = *(volatile u8 *)(r7 + 5);
    r8 = 6;
    if ((r12 & r8) == r8) goto block_403859b5;
    goto block_40385c29;
block_403859b5: ;
    fn_input_end_change();
block_403859b8: ;
    r8 = literal_40374cb4;  /* 0x3fcd5667 */
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_40385a40;
block_403859c1: ;
    fn_control_rx_has_pending();
    if (r10 == 0) goto block_403859d7;
    r9 = literal_40374ccc;  /* 0x3fcd5666 */
    r8 = *(volatile u8 *)r9;
    r8 = r8 + 1;
    r8 = (r8 >> 0) & 0xffu;
    *(volatile u8 *)r9 = r8;
    if (r8 != 8) goto block_40385a40;
block_403859d7: ;
    r8 = literal_40374cd4;  /* control_flush_deferred_queries */
    invoke(r8);
    goto block_40385a40;
block_403859e3: ;
    r6 = *(volatile u8 *)r4;
    if (r6 != 5) goto block_403859ec;
    goto block_40385ae9;
block_403859ec: ;
    if (r6 != 2) goto block_403859f2;
    goto block_40385ae9;
block_403859f2: ;
    r8 = literal_40374cb4;  /* 0x3fcd5667 */
    r8 = *(volatile u8 *)r8;
    if (r8 != 0) goto block_40385bef;
block_403859fb: ;
    fn_input_flush_if_pending();
    r13 = r5 | r5;
    r12 = r7 | r7;
    r11 = r3 | r3;
    r10 = 5;
    r8 = literal_40374cd8;  /* control_command_dispatch_slow */
    invoke(r8);
    r10 = 0;
    fn_input_begin_change();
    fn_esp_timer_get_time();
    r5 = literal_40374cc0;  /* 0x3fcb8580 */
    r6 = r10;
    r7 = r11;
    r10 = r5;
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r8 = literal_40374cc4;  /* 0x3fcd5680 */
    r10 = r5;
    memory_barrier();
    *(volatile u32 *)r8 = r6;
    memory_barrier();
    *(volatile u32 *)(r8 + 4) = r7;
    fn_vPortExitCritical();
block_40385a37: ;
    r8 = literal_40374cb4;  /* 0x3fcd5667 */
    r8 = *(volatile u8 *)r8;
    if (r8 != 0) goto block_403859c1;
block_40385a40: ;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r2;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_40385a53;
    goto block_40385ca9;
block_40385a53: ;
    return;
block_40385a55: ;
    r8 = 31;
    if (r8 >= r6) goto block_40385a5d;
    goto block_40385c74;
block_40385a5d: ;
    r8 = literal_40374cbc;  /* 0xd03c0c0a */
    r10 = 1;
    if ((r8 & (1u << (r6 & 31u))) == 0) goto block_40385a68;
    goto block_40385968;
block_40385a68: ;
    *(volatile u32 *)(sp + 8) = r9;
    r8 = literal_40374cd4;  /* control_flush_deferred_queries */
    invoke(r8);
    r9 = *(volatile u32 *)(sp + 8);
    if (r6 != 5) goto block_40385a78;
    goto block_403859fb;
block_40385a78: ;
    r4 = (r9 >> 0) & 0xffu;
    r10 = 1;
    r10 = r10 < r4;
    fn_input_begin_change();
    fn_esp_timer_get_time();
    r12 = r10;
    r10 = literal_40374cc0;  /* 0x3fcb8580 */
    r13 = r11;
    r11 = -1;
    *(volatile u32 *)(sp + 8) = r12;
    *(volatile u32 *)(sp + 12) = r13;
    fn_xPortEnterCriticalTimeout();
    r8 = literal_40374cc4;  /* 0x3fcd5680 */
    r12 = *(volatile u32 *)(sp + 8);
    r13 = *(volatile u32 *)(sp + 12);
    memory_barrier();
    *(volatile u32 *)r8 = r12;
    r10 = literal_40374cc0;  /* 0x3fcb8580 */
    memory_barrier();
    *(volatile u32 *)(r8 + 4) = r13;
    fn_vPortExitCritical();
block_40385aad: ;
    fn_input_flush_if_pending();
    if (r6 == 3) goto block_40385ab6;
    goto block_40385bd2;
block_40385ab6: ;
    if (r5 >= 4) goto block_40385abc;
    goto block_403859b5;
block_40385abc: ;
    r10 = *(volatile u8 *)r7;
    r8 = 15;
    if (r8 >= r10) goto block_40385ac8;
    goto block_403859b5;
block_40385ac8: ;
    r8 = literal_40374cc8;  /* 0x00009007 */
    if ((r8 & (1u << (r10 & 31u))) != 0) goto block_40385ad1;
    goto block_403859b5;
block_40385ad1: ;
    r8 = *(volatile u8 *)(r7 + 2);
    r11 = *(volatile u8 *)(r7 + 1);
    r8 = r8 << 8;
    r12 = *(volatile u8 *)(r7 + 3);
    r11 = r8 | r11;
    fn_input_inject();
    fn_input_end_change();
    goto block_403859b8;
block_40385ae9: ;
    if (r8 != 4) goto block_40385aef;
    goto block_40385bef;
block_40385aef: ;
    fn_control_rx_has_pending();
    if (r10 == 0) goto block_403859f2;
    r8 = literal_40374cb4;  /* 0x3fcd5667 */
    r7 = literal_40374cb8;  /* 0x3fcd5668 */
    r5 = *(volatile u8 *)r8;
    r5 = r5 * 2u + r5;
    r5 = r5 * 2u + r7;
    *(volatile u8 *)r5 = r6;
    *(volatile u8 *)(r5 + 1) = r3;
    fn_clone_get_attached();
    r8 = literal_40374cb4;  /* 0x3fcd5667 */
    r9 = literal_40374cb4;  /* 0x3fcd5667 */
    r6 = *(volatile u8 *)r8;
    *(volatile u8 *)(r5 + 2) = r10;
    r8 = r6 + 1;
    *(volatile u8 *)r9 = r8;
    r6 = r6 * 2u + r6;
    r8 = literal_40374cdc;  /* input_change_epoch */
    invoke(r8);
    r6 = r6 * 2u + r7;
    *(volatile u16 *)(r6 + 4) = r10;
    goto block_40385a40;
block_40385b32: ;
    if (r5 >= 4) goto block_40385b38;
    goto block_40385bf8;
block_40385b38: ;
    r10 = *(volatile u8 *)r7;
block_40385b3b: ;
    if (r10 != 1) goto block_40385b41;
    goto block_40385c01;
block_40385b41: ;
    if (r10 != 2) goto block_40385b47;
    goto block_40385c81;
block_40385b47: ;
    r8 = r10 - 3;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 < 8) goto block_40385b53;
    goto block_403859b5;
block_40385b53: ;
    r8 = literal_40374cd0;  /* 0x3c057059 */
    r9 = 0;
    r8 = r10 + r8;
    r14 = *(volatile u8 *)r8;
    *(volatile u32 *)(sp + 24) = r9;
    r8 = r14 - 1;
    *(volatile u32 *)(sp + 20) = r9;
    *(volatile u32 *)(sp + 16) = r9;
    r8 = (r8 >> 0) & 0xffffu;
    if (r8 < r5) goto block_40385b6e;
    goto block_403859b5;
block_40385b6e: ;
    r8 = 8;
    if (r8 >= r10) goto block_40385b76;
    goto block_40385c55;
block_40385b76: ;
    if (r14 == 1) goto block_40385bb0;
    r12 = r14 - 2;
    r12 = r12 >> 2;
    r13 = sp + 16;
    r8 = r7 + 1;
    r12 = r12 + 1;
    loop_remaining = r12; do {
        r15 = *(volatile u8 *)(r8 + 1);
        r6 = *(volatile u8 *)r8;
        r11 = *(volatile u8 *)(r8 + 2);
        r9 = *(volatile u8 *)(r8 + 3);
        r15 = r15 << 8;
        r15 = r15 | r6;
        r11 = r11 << 16;
        r11 = r11 | r15;
        r9 = r9 << 24;
        r9 = r9 | r11;
        *(volatile u32 *)r13 = r9;
        r8 = r8 + 4;
        r13 = r13 + 4;
    } while (--loop_remaining != 0);
block_40385bb0: ;
    if (r14 < r5) goto block_40385bb6;
    goto block_403859b5;
block_40385bb6: ;
    r14 = r7 + r14;
    r12 = *(volatile u8 *)r14;
    r8 = 6;
    if ((r12 & r8) != r8) goto block_40385bc3;
    goto block_403859b5;
block_40385bc3: ;
    r11 = sp + 16;
    r8 = literal_40374ce0;  /* input_move_extended */
    invoke(r8);
    fn_input_end_change();
    goto block_403859b8;
block_40385bd2: ;
    r13 = r5 | r5;
    r12 = r7 | r7;
    r11 = r3 | r3;
    r10 = r6;
    r8 = literal_40374cd8;  /* control_command_dispatch_slow */
    invoke(r8);
    if (r4 >= 2) goto block_40385be9;
    goto block_40385a37;
block_40385be9: ;
    fn_input_end_change();
    goto block_403859b8;
block_40385bef: ;
    r8 = literal_40374cd4;  /* control_flush_deferred_queries */
    invoke(r8);
    goto block_403859fb;
block_40385bf8: ;
    if (r5 == 0) goto block_403859b5;
    r10 = *(volatile u8 *)r7;
    goto block_40385b47;
block_40385c01: ;
    r11 = *(volatile u8 *)(r7 + 3);
    r8 = 6;
    if ((r11 & r8) != r8) goto block_40385c0c;
    goto block_403859b5;
block_40385c0c: ;
    r10 = *(volatile u8 *)(r7 + 2);
    r8 = *(volatile u8 *)(r7 + 1);
    r10 = r10 << 8;
    r10 = r10 | r8;
    r11 = (r11 >> 0) & 0x7u;
    r10 = sign_extend(r10, 15);
    fn_input_move_wheel();
    fn_input_end_change();
    goto block_403859b8;
block_40385c29: ;
    r11 = *(volatile u8 *)(r7 + 4);
    r10 = *(volatile u8 *)(r7 + 2);
    r9 = *(volatile u8 *)(r7 + 3);
    r8 = *(volatile u8 *)(r7 + 1);
    r11 = r11 << 8;
    r10 = r10 << 8;
    r11 = r11 | r9;
    r10 = r10 | r8;
    r12 = (r12 >> 0) & 0x7u;
    r11 = sign_extend(r11, 15);
    r10 = sign_extend(r10, 15);
    fn_input_move_cursor();
    fn_input_end_change();
    goto block_403859b8;
block_40385c55: ;
    r9 = *(volatile u8 *)(r7 + 2);
    r8 = *(volatile u8 *)(r7 + 4);
    r12 = *(volatile u8 *)(r7 + 1);
    r11 = *(volatile u8 *)(r7 + 3);
    r9 = r9 << 8;
    r8 = r8 << 8;
    r9 = r9 | r12;
    r8 = r8 | r11;
    *(volatile u32 *)(sp + 16) = r9;
    *(volatile u32 *)(sp + 20) = r8;
    goto block_40385bb0;
block_40385c74: ;
    *(volatile u32 *)(sp + 8) = r9;
    r8 = literal_40374cd4;  /* control_flush_deferred_queries */
    invoke(r8);
    r9 = *(volatile u32 *)(sp + 8);
    goto block_40385a78;
block_40385c81: ;
    r11 = *(volatile u8 *)(r7 + 3);
    r8 = 6;
    if ((r11 & r8) != r8) goto block_40385c8c;
    goto block_403859b5;
block_40385c8c: ;
    r10 = *(volatile u8 *)(r7 + 2);
    r8 = *(volatile u8 *)(r7 + 1);
    r10 = r10 << 8;
    r10 = r10 | r8;
    r11 = (r11 >> 0) & 0x7u;
    r10 = sign_extend(r10, 15);
    fn_input_move_pan();
    fn_input_end_change();
    goto block_403859b8;
block_40385ca9: ;
    fn___stack_chk_fail();
}
