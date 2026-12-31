#include "registers.h"

/* 0x40379ce4  sub_40379ce4 */
void fn_sub_40379ce4(void)
{
    frame_allocate(32);
    r10 = literal_403748b8;  /* 0x3fcb75f8 */
    r11 = -1;
    sp = sp | sp;
    fn_xPortEnterCriticalTimeout();
    r8 = literal_403748bc;  /* 0x3fcc95c0 */
    r8 = *(volatile u32 *)r8;
    if (r8 == r3) goto block_40379d07;
block_40379cfa: ;
    r2 = -1;
block_40379cfc: ;
    r10 = literal_403748b8;  /* 0x3fcb75f8 */
    fn_vPortExitCritical();
    return;
block_40379d07: ;
    r8 = literal_403748c0;  /* 0x3fcc95bc */
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = literal_403748c4;  /* 0x3fcc95b8 */
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_40379cfa;
    r10 = r2 | r2;
    fn_sub_40379c98();
    r2 = r10;
    goto block_40379cfc;
}

/* 0x40379dc8  sub_40379dc8 */
void fn_sub_40379dc8(void)
{
    frame_allocate(32);
    r8 = literal_4037474c;  /* 0x3fcca7a8 */
    r10 = r2 | r2;
    r8 = *(volatile u8 *)(r8 + 128);
    r13 = r5 | r5;
    r11 = r3 | r3;
    r12 = r4;
    r14 = r6;
    r2 = 0;
    if (r8 == 0) goto block_40379de7;
    fn_sub_403a34dc();
    r2 = r10;
block_40379de7: ;
    return;
}

/* 0x40379dec  sub_40379dec */
void fn_sub_40379dec(void)
{
    frame_allocate(32);
    r8 = *(volatile u16 *)(r2 + 42);
    r9 = *(volatile u16 *)(r2 + 40);
    r14 = 1;
    r13 = r8 + r9;
    r14 = r14 << 11;
    r12 = r2;
    r10 = r3;
    r11 = 0;
    if (r14 < r13) goto block_40379e0a;
    r11 = literal_403748e0;  /* 0x3fccd450 */
    r11 = r8 + r11;
block_40379e0a: ;
    r8 = *(volatile u8 *)(r12 + 37);
    r2 = 2;
    if (r8 == 5) goto block_40379e33;
    if (r8 >= 6) goto block_40379e28;
    if (r8 == 3) goto block_40379e55;
    if (r8 == 4) goto block_40379e6d;
    r2 = 1;
    if (r8 == 1) goto block_40379e33;
    if (r8 == 2) goto block_40379e35;
block_40379e23: ;
    r2 = 0;
    goto block_40379e33;
block_40379e28: ;
    if (r8 == 7) goto block_40379e35;
    if (r8 == 8) goto block_40379e55;
    r2 = 3;
    if (r8 != 6) goto block_40379e23;
block_40379e33: ;
    return;
block_40379e35: ;
    if (r11 == 0) goto block_40379e23;
    r13 = *(volatile u16 *)(r12 + 38);
    r8 = *(volatile u16 *)r4;
    r14 = 64;
    r12 = r9 + r13;
    r8 = unsigned_min(r8, r14);
    if (r8 < r12) goto block_40379e23;
    r12 = r9;
    r10 = r10 + r13;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    goto block_40379e23;
block_40379e55: ;
    if (r11 == 0) goto block_40379e23;
    r3 = 64;
    r3 = unsigned_min(r9, r3);
    if (r9 == 0) goto block_40379e67;
    r12 = r3;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
block_40379e67: ;
    *(volatile u16 *)r4 = r3;
    goto block_40379e23;
block_40379e6d: ;
    if (r11 == 0) goto block_40379e23;
    r3 = 64;
    r3 = unsigned_min(r9, r3);
    if (r9 == 0) goto block_40379e7f;
    r12 = r3;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
block_40379e7f: ;
    *(volatile u16 *)r4 = r3;
    r2 = 4;
    goto block_40379e33;
}

/* 0x40379e88  sub_40379e88 */
void fn_sub_40379e88(void)
{
    frame_allocate(80);
    *(volatile u32 *)(sp + 36) = r2;
    r2 = literal_403748e4;  /* 0x3fccce50 */
    r7 = r5;
    r9 = r2 + 0xe00;
    r9 = *(volatile u8 *)(r9 + 2);
    r8 = r6;
    *(volatile u32 *)(sp + 32) = r9;
    r5 = 0;
    r9 = -1;
    r6 = -1;
block_40379ea2: ;
    if (r5 == 32) goto block_40379ead;
    r11 = *(volatile u32 *)(sp + 32);
    r10 = (r5 >> 0) & 0xffu;
    if (r10 < r11) goto block_40379ed3;
block_40379ead: ;
    r2 = 0;
    if (r6 == -1) goto block_40379ed1;
    r2 = (r6 >> 0) & 0xffffu;
    r8 = literal_403748e4;  /* 0x3fccce50 */
    r2 = r2 * 2u + r2;
    r6 = r6 * 2u + r6;
    r2 = r2 << 4;
    r6 = r6 << 4;
    r2 = r2 + r8;
    r8 = r8 + r6;
    r9 = *(volatile u32 *)(r8 + 44);
    if (r9 == -1) goto block_40379ed1;
    r9 = r9 + 1;
    *(volatile u32 *)(r8 + 44) = r9;
block_40379ed1: ;
    return;
block_40379ed3: ;
    r13 = *(volatile u8 *)(r2 + 4);
    r12 = *(volatile u8 *)(r2 + 3);
    r11 = *(volatile u16 *)r2;
    r10 = *(volatile u8 *)(r2 + 2);
    *(volatile u32 *)(sp + 40) = r8;
    *(volatile u32 *)(sp + 16) = r8;
    r8 = *(volatile u32 *)(sp + 36);
    *(volatile u32 *)(sp + 12) = r7;
    *(volatile u32 *)sp = r8;
    *(volatile u32 *)(sp + 8) = r4;
    *(volatile u32 *)(sp + 4) = r3;
    r15 = r2 + 21;
    r14 = r2 + 5;
    *(volatile u32 *)(sp + 44) = r9;
    fn_sub_403790e0();
    r9 = *(volatile u32 *)(sp + 44);
    r8 = *(volatile u32 *)(sp + 40);
    if ((s32)r9 >= (s32)r10) goto block_40379f05;
    r6 = r5;
    r9 = r10;
block_40379f05: ;
    r5 = r5 + 1;
    r2 = r2 + 48;
    goto block_40379ea2;
}

/* 0x4037a110  sub_4037a110 */
void fn_sub_4037a110(void)
{
    frame_allocate(32);
    r8 = literal_403748f0;  /* 0x3fccdc80 */
    r8 = *(volatile u32 *)r8;
    if (r8 == 0) goto block_4037a152;
    r8 = literal_403748f4;  /* 0x3fccdc7c */
    r10 = *(volatile u32 *)r8;
    if (r10 == 0) goto block_4037a152;
    r11 = -1;
    fn_xQueueSemaphoreTake();
    r9 = literal_403748f8;  /* 0x3fccdc78 */
    memory_barrier();
    r8 = *(volatile u8 *)r9;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4037a141;
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    fn_sub_40379f10();
block_4037a141: ;
    r8 = literal_403748f4;  /* 0x3fccdc7c */
    r13 = 0;
    r10 = *(volatile u32 *)r8;
    r12 = 0;
    r11 = 0;
    fn_xQueueGenericSend();
block_4037a152: ;
    return;
}

/* 0x4037a2e8  sub_4037a2e8 */
void fn_sub_4037a2e8(void)
{
    frame_allocate(32);
    r10 = literal_40374900;  /* 0x3fccb7e4 */
    r8 = r10 + 0x300;
    r9 = *(volatile u16 *)(r8 + 8);
    r8 = 0x3e8;
    if (r9 == 0) goto block_4037a304;
    r8 = r9 << 5;
    r8 = r8 - r9;
    r8 = r8 * 4u + r9;
    r8 = r8 + r8;
block_4037a304: ;
    r8 = r2 * r8;
    r9 = -1;
    r9 = r9 + 0x7d00;
    r2 = 0;
    if (r9 < r8) goto block_4037a320;
    r9 = literal_40374874;  /* 0x10624dd3 */
    r8 = unsigned_high_product(r8, r9);
    r8 = r8 >> 4;
    r8 = r8 * 2u + r10;
    r2 = *(volatile u16 *)r8;
block_4037a320: ;
    return;
}

/* 0x4037a5e4  sub_4037a5e4 */
void fn_sub_4037a5e4(void)
{
    frame_allocate(112);
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    r6 = sp + 76;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r7 = r2 | r2;
    memory_barrier();
    *(volatile u32 *)r6 = r8;
    r8 = 255;
    r2 = r3;
    r3 = r5;
    if (r4 == r8) goto block_4037a629;
    r11 = 0;
    r12 = 66;
    r10 = sp + 10;
    r8 = literal_403744bc;  /* rom_memset */
    invoke(r8);
    r5 = sp + 6;
    r8 = 3;
    r11 = r3;
    r10 = r5;
    *(volatile u8 *)(sp + 6) = r8;
    *(volatile u8 *)(sp + 7) = r7;
    *(volatile u8 *)(sp + 8) = r2;
    *(volatile u8 *)(sp + 9) = r4;
    fn_device_queue_slot_event();
block_4037a629: ;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r6;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4037a63e;
    fn___stack_chk_fail();
block_4037a63e: ;
    return;
}

/* 0x4037aabc  sub_4037aabc */
void fn_sub_4037aabc(void)
{
    frame_allocate(112);
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    r12 = 69;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r11 = 0;
    r10 = sp + 7;
    memory_barrier();
    *(volatile u32 *)(sp + 76) = r8;
    r8 = literal_403744bc;  /* rom_memset */
    invoke(r8);
    r8 = 11;
    r11 = r2;
    r10 = sp + 6;
    *(volatile u8 *)(sp + 6) = r8;
    fn_device_queue_slot_event();
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 76);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r7 = sp + 76;
    if (r9 == r8) goto block_4037aafe;
    fn___stack_chk_fail();
block_4037aafe: ;
    return;
}

/* 0x4037ab00  sub_4037ab00 */
void fn_sub_4037ab00(void)
{
    frame_allocate(32);
    r8 = r2;
    r2 = -1;
    if (r3 == 0) goto block_4037ab1b;
    r9 = literal_403746a0;  /* 0x3fcd0ce4 */
    r10 = literal_403746a8;  /* 0x3fcd0cba */
    r9 = *(volatile u32 *)r9;
    r2 = 0;
block_4037ab13: ;
    if ((s32)r2 >= (s32)r9) goto block_4037ab19;
    if (r2 != 6) goto block_4037ab1d;
block_4037ab19: ;
    r2 = -1;
block_4037ab1b: ;
    return;
block_4037ab1d: ;
    r11 = r2 + r10;
    r11 = *(volatile u8 *)r11;
    if (r11 == r8) goto block_4037ab1b;
    r2 = r2 + 1;
    goto block_4037ab13;
}

/* 0x40379d24  sub_40379d24 */
void fn_sub_40379d24(void)
{
    frame_allocate(48);
    r7 = literal_403748c8;  /* 0x3fccc478 */
    r8 = *(volatile u32 *)(r7 + 0x158);
    r9 = *(volatile u32 *)(r7 + 0x15c);
    r8 = r8 | r9;
    if (r8 == 0) goto block_40379da9;
    r8 = literal_403748cc;  /* 0x3fcc9092 */
    r10 = 0;
    r8 = *(volatile u8 *)r8;
    if (r8 != 0) goto block_40379d57;
    r11 = literal_4037480c;  /* 0x3fccc660 */
    r10 = r7;
    r8 = literal_403748d4;  /* sub_42010bf4 */
    invoke(r8);
    r12 = r10;
    r13 = r11;
    r10 = r7;
    r8 = literal_403748d8;  /* sub_42010c48 */
    invoke(r8);
block_40379d57: ;
    r8 = literal_40374808;  /* 0x3fccc475 */
    r9 = *(volatile u32 *)(r7 + 0x1a8);
    memory_barrier();
    *(volatile u8 *)r8 = r10;
    r8 = *(volatile u32 *)(r7 + 0x1ac);
    r9 = r9 | r8;
    r8 = 1;
    if (r9 != 0) goto block_40379d8d;
    *(volatile u32 *)(sp + 12) = r8;
    r8 = literal_403748dc;  /* app_4203e4cc_sub_4203e4cc */
    invoke(r8);
    r8 = 1;
    if (r10 != 0) goto block_40379d8d;
    r9 = *(volatile u32 *)(r7 + 0x1a0);
    r10 = *(volatile u32 *)(r7 + 0x1a4);
    r9 = r9 | r10;
    if (r9 != 0) goto block_40379d8d;
    r8 = literal_403748a0;  /* 0x3fcccc60 */
    r8 = *(volatile u8 *)(r8 + 3);
    r8 = (r8 >> 5) & 0x1u;
block_40379d8d: ;
    r9 = literal_40374880;  /* 0x3fcca840 */
    r13 = 17;
    r10 = r9 + 0x100;
    r12 = *(volatile u8 *)(r10 + 128);
    r10 = 0;
block_40379d9a: ;
    if (r10 == 32) goto block_40379da0;
    if (r10 < r12) goto block_40379dab;
block_40379da0: ;
    r9 = literal_403748d0;  /* 0x3fccc474 */
    memory_barrier();
    *(volatile u8 *)r9 = r8;
block_40379da9: ;
    return;
block_40379dab: ;
    r14 = *(volatile u8 *)(r9 + 6);
    r11 = 0;
    if (r14 != r13) goto block_40379db9;
    r11 = *(volatile u8 *)(r9 + 9);
    r11 = (r11 >> 1) & 0x1u;
block_40379db9: ;
    r10 = r10 + 1;
    r8 = r8 | r11;
    r10 = (r10 >> 0) & 0xffu;
    r9 = r9 + 12;
    goto block_40379d9a;
}

/* 0x40379f10  sub_40379f10 */
void fn_sub_40379f10(void)
{
    frame_allocate(80);
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    r4 = sp + 32;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r3 = sp + 24;
    memory_barrier();
    *(volatile u32 *)(sp + 44) = r9;
    fn_esp_timer_get_time();
    r8 = -1000;
    *(volatile u32 *)r4 = r8;
    r8 = -1;
    *(volatile u32 *)(r4 + 4) = r8;
    r8 = literal_403748e8;  /* 0x3fcc92e7 */
    r13 = r3;
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r12 = 0;
    r8 = (r8 >> 0) & 0xffu;
    r6 = r10;
    r7 = r11;
    *(volatile u32 *)(sp + 8) = r8;
    fn_sub_40377cf0();
    r5 = r10;
    r2 = literal_403748ec;  /* 0x3fcc92e8 */
    if (r10 == 0) goto block_4037a0d0;
    r8 = *(volatile u32 *)(sp + 8);
    if (r8 == 0) goto block_40379f63;
    r13 = r4;
    r12 = r8;
    r10 = r6;
    r11 = r7;
    fn_sub_40377cf0();
block_40379f63: ;
    r10 = *(volatile u32 *)r3;
    r11 = *(volatile u32 *)(r3 + 4);
    r12 = 0x3e8;
    r13 = 0;
    r8 = literal_40374650;  /* rom___divdi3 */
    invoke(r8);
    r3 = *(volatile u32 *)r4;
    r4 = *(volatile u32 *)(r4 + 4);
    *(volatile u32 *)(sp + 12) = r10;
    r12 = 0x3e8;
    r13 = 0;
    r10 = r3;
    r11 = r4;
    r8 = literal_40374650;  /* rom___divdi3 */
    invoke(r8);
    r14 = *(volatile u32 *)(r2 + 4);
    *(volatile u32 *)(sp + 8) = r10;
    r9 = *(volatile u32 *)r2;
    r8 = *(volatile u32 *)(sp + 12);
    if ((s32)r14 < (s32)r7) goto block_40379f98;
    if (r7 != r14) goto block_40379fae;
    if (r9 >= r6) goto block_40379fae;
block_40379f98: ;
    r10 = r7 - r14;
    if (r6 >= r9) goto block_40379fa0;
    r10 = r10 - 1;
block_40379fa0: ;
    r11 = r6 - r9;
    if ((s32)r10 >= 1) goto block_40379fae;
    if (r10 != 0) goto block_40379fb2;
    r10 = 0x383;
    if (r10 >= r11) goto block_40379fb2;
block_40379fae: ;
    r9 = r6;
    r14 = r7;
block_40379fb2: ;
    r2 = *(volatile u8 *)(r2 + 8);
    r10 = -150;
    r10 = r10 + r8;
    r11 = 50;
    if (r2 == 0) goto block_4037a0a9;
    r8 = r9 + 50;
    r13 = r14;
    if (r8 >= r11) goto block_40379fc9;
    r13 = r14 + 1;
block_40379fc9: ;
    r11 = literal_40374874;  /* 0x10624dd3 */
    r10 = r10 - r8;
    r15 = signed_high_product(r10, r11);
    r12 = (s32)r10 >> 31;
    r15 = (s32)r15 >> 6;
    r15 = r15 - r12;
    r12 = r15 << 5;
    r12 = r12 - r15;
    r12 = r12 * 4u + r15;
    r12 = r12 << 3;
    r15 = r10 - r12;
    if ((s32)r15 >= 1) goto block_40379ff2;
    r10 = 0x3e8;
    r15 = r15 + r10;
block_40379ff2: ;
    r10 = (s32)r15 >> 31;
    r8 = r15 + r8;
    r13 = r10 + r13;
    if (r8 >= r15) goto block_40379ffe;
    r13 = r13 + 1;
block_40379ffe: ;
    r10 = *(volatile u32 *)(sp + 8);
    r12 = 0x12c;
    r12 = r12 + r10;
    if (r2 == 0) goto block_4037a0b9;
    r10 = 50;
    r9 = r6 + 50;
    r14 = r7;
    if (r9 >= r10) goto block_4037a014;
    r14 = r7 + 1;
block_4037a014: ;
    r12 = r12 - r9;
    r11 = signed_high_product(r12, r11);
    r10 = (s32)r12 >> 31;
    r11 = (s32)r11 >> 6;
    r11 = r11 - r10;
    r10 = r11 << 5;
    r10 = r10 - r11;
    r10 = r10 * 4u + r11;
    r10 = r10 << 3;
    r11 = r12 - r10;
    if ((s32)r11 >= 1) goto block_4037a03a;
    r10 = 0x3e8;
    r11 = r11 + r10;
block_4037a03a: ;
    if ((s32)r4 < -1) goto block_4037a067;
    if (r4 != -1) goto block_4037a046;
    r10 = -999;
    if (r3 < r10) goto block_4037a067;
block_4037a046: ;
    r10 = (s32)r11 >> 31;
    r9 = r11 + r9;
    r14 = r10 + r14;
    if (r9 >= r11) goto block_4037a052;
    r14 = r14 + 1;
block_4037a052: ;
    r12 = 250;
    r11 = r9 + r12;
    r10 = r14;
    if (r11 >= r12) goto block_4037a05e;
    r10 = r14 + 1;
block_4037a05e: ;
    if ((s32)r10 < (s32)r13) goto block_4037a0c9;
    if (r13 != r10) goto block_4037a067;
    if (r11 < r8) goto block_4037a0c9;
block_4037a067: ;
    r5 = 0;
block_4037a069: ;
    r9 = literal_403748ec;  /* 0x3fcc92e8 */
    *(volatile u8 *)(r9 + 8) = r5;
block_4037a06f: ;
    r9 = literal_403748ec;  /* 0x3fcc92e8 */
    *(volatile u32 *)(r9 + 4) = r13;
    *(volatile u32 *)r9 = r8;
    r13 = r13 - r7;
    if (r8 >= r6) goto block_4037a07e;
    r13 = r13 - 1;
block_4037a07e: ;
    r12 = r8 - r6;
    if ((s32)r13 >= 1) goto block_4037a08c;
    if (r13 != 0) goto block_4037a088;
    if (r12 != 0) goto block_4037a08c;
block_4037a088: ;
    r12 = 1;
    r13 = 0;
block_4037a08c: ;
    r8 = literal_403748f0;  /* 0x3fccdc80 */
    r10 = *(volatile u32 *)r8;
    fn_esp_timer_start_once();
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 44);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4037a10e;
    fn___stack_chk_fail();
block_4037a0a9: ;
    r8 = r6 + 50;
    r13 = r7;
    if (r8 < r11) goto block_4037a0b4;
    goto block_40379fc9;
block_4037a0b4: ;
    r13 = r7 + 1;
    goto block_40379fc9;
block_4037a0b9: ;
    r10 = 150;
    r9 = r9 + r10;
    if (r9 < r10) goto block_4037a0c4;
    goto block_4037a014;
block_4037a0c4: ;
    r14 = r14 + 1;
    goto block_4037a014;
block_4037a0c9: ;
    r8 = r9;
    r13 = r14;
    goto block_4037a069;
block_4037a0d0: ;
    r8 = *(volatile u32 *)r2;
    r13 = *(volatile u32 *)(r2 + 4);
    r11 = 0x3e7;
    *(volatile u8 *)(r2 + 8) = r10;
    r10 = r8 + r11;
    r9 = r13;
    if (r10 >= r11) goto block_4037a0e3;
    r9 = r13 + 1;
block_4037a0e3: ;
    if ((s32)r9 < (s32)r7) goto block_4037a0fc;
    if (r7 != r9) goto block_4037a0ec;
    if (r10 < r6) goto block_4037a0fc;
block_4037a0ec: ;
    r9 = 0x3e8;
    r8 = r8 + r9;
    if (r8 < r9) goto block_4037a0f7;
    goto block_4037a06f;
block_4037a0f7: ;
    r13 = r13 + 1;
    goto block_4037a06f;
block_4037a0fc: ;
    r9 = 0x3e8;
    r8 = r6 + r9;
    r13 = r7;
    if (r8 < r9) goto block_4037a109;
    goto block_4037a06f;
block_4037a109: ;
    r13 = r7 + 1;
    goto block_4037a06f;
block_4037a10e: ;
    return;
}

/* 0x4037a154  sub_4037a154 */
void fn_sub_4037a154(void)
{
    frame_allocate(32);
    memory_barrier();
    r9 = *(volatile u32 *)(r2 + 0x2a8);
    memory_barrier();
    r8 = *(volatile u32 *)(r2 + 0x2ac);
    if (r9 != r8) goto block_4037a169;
    goto block_4037a2b7;
block_4037a169: ;
    memory_barrier();
    r9 = *(volatile u32 *)(r2 + 0x2a8);
    memory_barrier();
    r8 = *(volatile u32 *)(r2 + 0x2ac);
    r10 = 0;
    r9 = r9 - r8;
    r8 = 0;
    if (r9 == 0) goto block_4037a197;
    if (r9 < 5) goto block_4037a184;
    goto block_4037a2b9;
block_4037a184: ;
    memory_barrier();
    r8 = *(volatile u32 *)(r2 + 0x2ac);
    r8 = (r8 >> 0) & 0x3u;
    r8 = r8 + 86;
    r8 = r8 * 8u + r2;
    r10 = *(volatile u32 *)r8;
    r8 = *(volatile u32 *)(r8 + 4);
block_4037a197: ;
    r11 = r2 + 0x200;
    r12 = *(volatile u8 *)(r11 + 248);
    memory_barrier();
    r9 = *(volatile u32 *)(r2 + 0x2ac);
    r11 = 0;
    if (r12 == 0) goto block_4037a1b4;
    r9 = (r9 >> 0) & 0x3u;
    r11 = 0x2d0;
    r9 = r2 + r9;
    r9 = r9 + r11;
    r11 = *(volatile u8 *)r9;
block_4037a1b4: ;
    r12 = 0;
    r9 = *(volatile u32 *)(r2 + 0x380);
    r13 = *(volatile u32 *)(r2 + 0x384);
    *(volatile u32 *)(r2 + 0x380) = r12;
    *(volatile u32 *)(r2 + 0x384) = r12;
    memory_barrier();
    r12 = *(volatile u32 *)(r2 + 0x2ac);
    r12 = r12 + 1;
    memory_barrier();
    *(volatile u32 *)(r2 + 0x2ac) = r12;
    r12 = 1;
    r6 = r6 ^ r12;
    if (r6 != 0) goto block_4037a2b7;
    r12 = literal_403748fc;  /* 0xc0000000 */
    r8 = r8 ^ r12;
    r8 = r8 | r10;
    r12 = 1;
    if (r8 == 0) r6 = r12;
    if (r6 != 0) goto block_4037a2b7;
    r8 = r9 | r13;
    if (r8 == 0) r12 = r6;
    if (r12 == 0) goto block_4037a285;
    if ((s32)r5 >= (s32)r13) goto block_4037a1f8;
    goto block_4037a285;
block_4037a1f8: ;
    if (r13 != r5) goto block_4037a201;
    if (r4 >= r9) goto block_4037a201;
    goto block_4037a285;
block_4037a201: ;
    r13 = 0x388;
    r12 = 0x3a0;
    r9 = r4 - r9;
    r13 = r2 + r13;
    r12 = r2 + r12;
    r15 = 0;
    r14 = 0;
    r6 = 0x38c;
block_4037a215: ;
    r8 = *(volatile u8 *)(r13 + 4);
    if (r8 == 0) goto block_4037a2c1;
    r7 = *(volatile u8 *)r13;
    r8 = r14;
    if (r7 == r11) goto block_4037a24a;
    r8 = r2 + r15;
    r8 = r8 + r6;
    r7 = *(volatile u8 *)r8;
    r8 = -1;
    if (r7 == 0) goto block_4037a24a;
    r8 = r15 + 116;
    r8 = r8 * 8u + r2;
    r3 = *(volatile u32 *)(r8 + 4);
    r7 = *(volatile u32 *)(r12 + 4);
    if ((s32)r7 >= (s32)r3) goto block_4037a23e;
    goto block_4037a2c1;
block_4037a23e: ;
    if (r3 != r7) goto block_4037a248;
    r8 = *(volatile u32 *)r8;
    r7 = *(volatile u32 *)r12;
    if (r7 < r8) goto block_4037a2c1;
block_4037a248: ;
    r8 = -1;
block_4037a24a: ;
    r14 = r14 + 1;
    r13 = r13 + 1;
    r12 = r12 + 8;
    if (r14 == 4) goto block_4037a2c6;
    if (r8 == -1) goto block_4037a215;
block_4037a256: ;
    r11 = r8 * 4u + r2;
    r12 = *(volatile u32 *)(r11 + 0x390);
    if (r9 >= r12) goto block_4037a267;
    r12 = 1;
    r9 = unsigned_max(r9, r12);
    *(volatile u32 *)(r11 + 0x390) = r9;
block_4037a267: ;
    r11 = 0x38c;
    r9 = r2 + r8;
    r9 = r9 + r11;
    r11 = *(volatile u8 *)r9;
    r12 = 31;
    if (r12 < r11) goto block_4037a27b;
    r11 = r11 + 1;
    *(volatile u8 *)r9 = r11;
block_4037a27b: ;
    r8 = r8 + 116;
    r8 = r8 * 8u + r2;
    *(volatile u32 *)r8 = r4;
    *(volatile u32 *)(r8 + 4) = r5;
block_4037a285: ;
    r9 = *(volatile u32 *)(r2 + 0x2e4);
    *(volatile u32 *)(r2 + 0x2f0) = r4;
    *(volatile u32 *)(r2 + 0x2f4) = r5;
    r4 = r4 - r10;
    if (r4 >= r9) goto block_4037a299;
    *(volatile u32 *)(r2 + 0x2e4) = r4;
    r9 = r4;
block_4037a299: ;
    r10 = r2 + 0x200;
    r8 = *(volatile u8 *)(r10 + 232);
    r11 = 31;
    if (r11 < r8) goto block_4037a2b4;
    r8 = r8 + 1;
    r8 = (r8 >> 0) & 0xffu;
    *(volatile u8 *)(r10 + 232) = r8;
    if (r8 == 32) goto block_4037a2b4;
    r8 = 25;
    r9 = unsigned_min(r9, r8);
block_4037a2b4: ;
    *(volatile u32 *)(r2 + 0x2e0) = r9;
block_4037a2b7: ;
    return;
block_4037a2b9: ;
    r8 = literal_403748fc;  /* 0xc0000000 */
    r10 = 0;
    goto block_4037a197;
block_4037a2c1: ;
    r15 = r14;
    goto block_4037a248;
block_4037a2c6: ;
    if (r8 != -1) goto block_4037a256;
    r12 = r2 + r15;
    r13 = 0x388;
    r13 = r12 + r13;
    *(volatile u8 *)r13 = r11;
    r11 = 0x38c;
    r12 = r12 + r11;
    r11 = 0;
    *(volatile u8 *)r12 = r11;
    r11 = r15 * 4u + r2;
    *(volatile u32 *)(r11 + 0x390) = r8;
    r8 = r15;
    goto block_4037a256;
}

/* 0x4037a644  sub_4037a644 */
void fn_sub_4037a644(void)
{
    frame_allocate(128);
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    r6 = sp + 92;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r3 = (r3 >> 0) & 0xfu;
    memory_barrier();
    *(volatile u32 *)r6 = r8;
    r5 = r4 | r4;
    if (r3 < 7) goto block_4037a665;
    goto block_4037a745;
block_4037a665: ;
    r4 = sp + 22;
    r12 = 70;
    r11 = 0;
    r10 = r4;
    r8 = literal_403744bc;  /* rom_memset */
    invoke(r8);
    r10 = literal_40374930;  /* 0x3fcb7590 */
    r11 = -1;
    *(volatile u8 *)(r4 + 1) = r3;
    fn_xPortEnterCriticalTimeout();
    r8 = r3 << 3;
    r12 = literal_4037478c;  /* 0x3fcc8c58 */
    r11 = r8 + r3;
    r11 = r11 * 2u + r3;
    r11 = r11 * 8u + r12;
    memory_barrier();
    r7 = *(volatile u8 *)(r11 + 6);
    r9 = (r7 >> 0) & 0xffu;
    *(volatile u32 *)(sp + 12) = r9;
    r9 = 1;
    memory_barrier();
    *(volatile u8 *)(r11 + 44) = r9;
    memory_barrier();
    r9 = *(volatile u8 *)(r11 + 5);
    r9 = (r9 >> 0) & 0xffu;
    if (r9 == 1) goto block_4037a6af;
    goto block_4037a766;
block_4037a6af: ;
    r7 = *(volatile u8 *)(r11 + 94);
    if (r7 == 0) goto block_4037a766;
    r14 = *(volatile u16 *)(r11 + 2);
    r10 = r11;
    if (r14 == 0) goto block_4037a6d4;
    r11 = 0;
    r15 = r5 % r14;
    r8 = r11;
    if (r15 != 0) r8 = r9;
    if (r5 == 0) r11 = r9;
    r8 = r8 | r11;
    r5 = r5 / r14;
    r8 = r8 + r5;
    r9 = (r8 >> 0) & 0xffu;
block_4037a6d4: ;
    r5 = r3 << 3;
    r8 = r5 + r3;
    r8 = r8 * 2u + r3;
    r8 = r8 * 8u + r12;
    r15 = 0;
    r11 = *(volatile u8 *)(r8 + 98);
    *(volatile u8 *)(r8 + 94) = r15;
    r15 = *(volatile u8 *)(r8 + 99);
    r14 = unsigned_min(r11, r9);
    r15 = r14 + r15;
    *(volatile u8 *)(r8 + 99) = r15;
    if (r9 >= r11) goto block_4037a758;
    r9 = *(volatile u8 *)(r8 + 97);
    r9 = r14 + r9;
    *(volatile u8 *)(r8 + 92) = r9;
    r9 = *(volatile u8 *)(r8 + 93);
    r11 = r11 + r9;
    r11 = r11 - r14;
    *(volatile u8 *)(r8 + 93) = r11;
block_4037a708: ;
    fn_sub_40378ad8();
    r8 = 2;
    r12 = literal_4037478c;  /* 0x3fcc8c58 */
    r5 = r5 + r3;
    *(volatile u8 *)r4 = r8;
    r5 = r5 * 2u + r3;
    r8 = *(volatile u32 *)(sp + 12);
    r5 = r5 * 8u + r12;
    *(volatile u8 *)(r4 + 2) = r8;
    r8 = *(volatile u8 *)(r5 + 99);
    r2 = r10;
    *(volatile u8 *)(r4 + 3) = r8;
block_4037a729: ;
    r10 = literal_40374930;  /* 0x3fcb7590 */
    fn_vPortExitCritical();
    if (r7 == 0) goto block_4037a738;
    r11 = 1;
    r10 = r4;
    fn_device_queue_slot_event();
block_4037a738: ;
    r11 = *(volatile u32 *)(sp + 12);
    r13 = 1;
    r12 = r2;
    r10 = r3;
    fn_sub_4037a5e4();
block_4037a745: ;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r6;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4037a7ac;
    fn___stack_chk_fail();
block_4037a758: ;
    r9 = *(volatile u8 *)(r8 + 95);
    if (r9 == 0) goto block_4037a708;
    r9 = 1;
    *(volatile u8 *)(r8 + 96) = r9;
    goto block_4037a708;
block_4037a766: ;
    r9 = r8 + r3;
    r9 = r9 * 2u + r3;
    r9 = r9 * 8u + r12;
    memory_barrier();
    r10 = *(volatile u8 *)(r9 + 5);
    r7 = 0;
    r10 = (r10 >> 0) & 0xffu;
    r2 = 255;
    if (r10 != 2) goto block_4037a729;
    r10 = *(volatile u8 *)(r9 + 20);
    if (r10 == 0) goto block_4037a78a;
    r9 = *(volatile u16 *)(r9 + 18);
    if (r9 != 0) goto block_4037a729;
block_4037a78a: ;
    r5 = r8 + r3;
    r5 = r5 * 2u + r3;
    r5 = r5 * 8u + r12;
    r2 = 0;
    memory_barrier();
    *(volatile u8 *)(r5 + 5) = r2;
    r10 = r3 | r3;
    fn_sub_40377800();
    r7 = 0;
    *(volatile u8 *)(r5 + 121) = r2;
    r2 = 0;
    goto block_4037a729;
block_4037a7ac: ;
    return;
}

/* 0x4037a7b0  sub_4037a7b0 */
void fn_sub_4037a7b0(void)
{
    frame_allocate(128);
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    r6 = sp + 92;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r3 = (r3 >> 0) & 0xfu;
    memory_barrier();
    *(volatile u32 *)r6 = r8;
    r9 = r4;
    if (r3 < 7) goto block_4037a7d0;
    goto block_4037a866;
block_4037a7d0: ;
    r4 = sp + 22;
    r12 = 70;
    r11 = 0;
    r10 = r4;
    *(volatile u32 *)(sp + 12) = r9;
    r8 = literal_403744bc;  /* rom_memset */
    invoke(r8);
    r10 = literal_40374930;  /* 0x3fcb7590 */
    *(volatile u8 *)(r4 + 1) = r3;
    r11 = -1;
    r5 = r3 << 3;
    fn_xPortEnterCriticalTimeout();
    r2 = r5 + r3;
    r7 = literal_4037478c;  /* 0x3fcc8c58 */
    r2 = r2 * 2u + r3;
    r2 = r2 * 8u + r7;
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)(r2 + 44) = r8;
    memory_barrier();
    r8 = *(volatile u8 *)(r2 + 5);
    r9 = *(volatile u32 *)(sp + 12);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 2) goto block_4037a87c;
    r8 = *(volatile u8 *)(r2 + 20);
    if (r8 == 0) goto block_4037a87c;
    r8 = *(volatile u16 *)(r2 + 18);
    if (r8 == 0) goto block_4037a87c;
    r5 = 0;
    memory_barrier();
    *(volatile u8 *)(r2 + 5) = r5;
    *(volatile u8 *)(r2 + 111) = r5;
    r10 = r3;
    fn_sub_40377800();
    r8 = 3;
    *(volatile u8 *)r4 = r8;
    memory_barrier();
    r8 = *(volatile u8 *)(r2 + 6);
    *(volatile u8 *)(r2 + 121) = r5;
    *(volatile u8 *)(r4 + 2) = r8;
    *(volatile u8 *)(r4 + 3) = r5;
block_4037a840: ;
    r2 = 1;
block_4037a842: ;
    r8 = r3 * 8u + r3;
    r8 = r8 * 2u + r3;
    r8 = r8 * 8u + r7;
    r8 = *(volatile u8 *)(r8 + 110);
    if (r8 != 0) goto block_4037a857;
    r11 = r3;
    r10 = 0;
    fn_dwc2_arm_setup_size();
block_4037a857: ;
    r10 = literal_40374930;  /* 0x3fcb7590 */
    fn_vPortExitCritical();
    if (r2 == 0) goto block_4037a866;
    r11 = 1;
    r10 = r4;
    fn_device_queue_slot_event();
block_4037a866: ;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r6;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_4037a879;
    goto block_4037aab9;
block_4037a879: ;
    fn___stack_chk_fail();
block_4037a87c: ;
    r8 = r5 + r3;
    r8 = r8 * 2u + r3;
    r8 = r8 * 8u + r7;
    memory_barrier();
    r10 = *(volatile u8 *)(r8 + 5);
    r10 = (r10 >> 0) & 0xffu;
    if (r10 != 1) goto block_4037a8f9;
    r10 = *(volatile u8 *)(r8 + 20);
    if (r10 == 0) goto block_4037a8f9;
    r10 = *(volatile u16 *)(r8 + 18);
    if (r10 == 0) goto block_4037a8f9;
    if (r9 != 0) goto block_4037a8f9;
    if (r3 == 0) goto block_4037a8e3;
    r8 = *(volatile u8 *)(r8 + 94);
    if (r8 == 0) goto block_4037a8ae;
    r10 = r3;
    fn_sub_40378c64();
block_4037a8ae: ;
    r5 = r5 + r3;
    r5 = r5 * 2u + r3;
    r5 = r5 * 8u + r7;
    r2 = 0;
    *(volatile u8 *)(r5 + 94) = r2;
    *(volatile u8 *)(r5 + 93) = r2;
    memory_barrier();
    *(volatile u8 *)(r5 + 5) = r2;
    *(volatile u8 *)(r5 + 111) = r2;
    r10 = r3;
    fn_sub_40377800();
    r8 = 3;
    *(volatile u8 *)r4 = r8;
    memory_barrier();
    r8 = *(volatile u8 *)(r5 + 6);
    *(volatile u8 *)(r5 + 121) = r2;
    *(volatile u8 *)(r4 + 2) = r8;
    *(volatile u8 *)(r4 + 3) = r2;
    goto block_4037a840;
block_4037a8e3: ;
    r8 = literal_403747d8;  /* 0x60080900 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if ((s32)r8 >= 0) goto block_4037a8ae;
    r10 = 0;
    fn_dwc2_abort_ep0_in();
    goto block_4037a8ae;
block_4037a8f9: ;
    r8 = r5 + r3;
    r8 = r8 * 2u + r3;
    r8 = r8 * 8u + r7;
    memory_barrier();
    r10 = *(volatile u8 *)(r8 + 5);
    r2 = 0;
    r10 = (r10 >> 0) & 0xffu;
    if (r10 == 1) goto block_4037a914;
    goto block_4037a842;
block_4037a914: ;
    r2 = *(volatile u8 *)(r8 + 20);
    if (r2 != 0) goto block_4037aab4;
    r12 = *(volatile u16 *)(r8 + 106);
    r10 = *(volatile u16 *)(r8 + 18);
    if (r12 < r10) goto block_4037a926;
    goto block_4037a842;
block_4037a926: ;
    r11 = *(volatile u16 *)(r8 + 2);
    r8 = 64;
    r8 = unsigned_min(r11, r8);
    if (r8 >= r9) goto block_4037a935;
    goto block_4037a842;
block_4037a935: ;
    r8 = r10 - r12;
    r2 = (r8 >> 0) & 0xffffu;
    if ((s32)r8 < (s32)r9) goto block_4037a941;
    r2 = (r9 >> 0) & 0xffffu;
block_4037a941: ;
    r9 = r5 + r3;
    r8 = r12 + r2;
    r9 = r9 * 2u + r3;
    r12 = r9 * 8u + r7;
    r8 = (r8 >> 0) & 0xffffu;
    r13 = 0;
    *(volatile u16 *)(r12 + 106) = r8;
    r11 = r11 - r2;
    r8 = r8 < r10;
    r9 = 1;
    r10 = *(volatile u8 *)(r12 + 108);
    if (r11 != 0) r9 = r13;
    r9 = r9 & r8;
    r8 = r10 + 1;
    *(volatile u8 *)(r12 + 110) = r9;
    *(volatile u8 *)(r12 + 111) = r13;
    *(volatile u8 *)(r12 + 108) = r8;
    *(volatile u8 *)(r4 + 5) = r10;
    if (r9 == 0) goto block_4037a98e;
    r9 = *(volatile u8 *)(r12 + 109);
    r8 = r8 - r9;
    r8 = (r8 >> 0) & 0xffu;
    r9 = 11;
    if (r9 < r8) goto block_4037a98e;
    r10 = r3 * 8u + r3;
    r10 = r10 * 2u + r3;
    r10 = r10 * 8u + r7;
    fn_sub_40378d58();
block_4037a98e: ;
    r5 = r5 + r3;
    r5 = r5 * 2u + r3;
    r5 = r5 * 8u + r7;
    r8 = *(volatile u8 *)(r5 + 110);
    r9 = 1;
    r8 = r8 ^ r9;
    *(volatile u8 *)(r4 + 4) = r8;
    memory_barrier();
    r8 = *(volatile u8 *)(r5 + 6);
    *(volatile u8 *)r4 = r9;
    *(volatile u8 *)(r4 + 2) = r8;
    r8 = literal_403746e4;  /* 0x3fcb7598 */
    *(volatile u8 *)(r4 + 3) = r2;
    r8 = r3 * 4u + r8;
    r11 = *(volatile u32 *)r8;
    r8 = 0x340;
    r11 = r11 + r8;
    r12 = r2;
    r10 = sp + 28;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    r8 = literal_40374710;  /* 0x3fcc9a58 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4037a840;
    r8 = literal_4037470c;  /* 0x3fcd01f4 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4037a840;
    r8 = literal_40374934;  /* 0x3fcc9a49 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4037a840;
    r8 = literal_40374938;  /* 0x3fcc9084 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4037a840;
    r8 = literal_40374924;  /* 0x3fcc8c54 */
    r8 = *(volatile u32 *)r8;
    if (r8 == 0) goto block_4037a840;
    r8 = literal_40374928;  /* 0x3fcc9080 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r8 != 0) goto block_4037a840;
    r8 = *(volatile u8 *)(r5 + 7);
    if (r8 == 0) goto block_4037a840;
    memory_barrier();
    r8 = *(volatile u8 *)(r5 + 6);
    r9 = *(volatile u8 *)(r5 + 8);
    r8 = (r8 >> 0) & 0xffu;
    if (r9 == r8) goto block_4037aa32;
    goto block_4037a840;
block_4037aa32: ;
    r8 = *(volatile u8 *)(r5 + 54);
    if (r8 != 0) goto block_4037a840;
    r8 = *(volatile u8 *)(r5 + 45);
    if (r8 != 0) goto block_4037a840;
    r8 = r3 * 8u + r3;
    r8 = r8 * 2u + r3;
    r9 = r8 * 8u + r7;
    r10 = *(volatile u8 *)(r9 + 46);
    r8 = 255;
    if (r10 == r8) goto block_4037aa53;
    goto block_4037a840;
block_4037aa53: ;
    r8 = literal_40374748;  /* 0x3fccdc50 */
    r10 = literal_4037474c;  /* 0x3fcca7a8 */
    r8 = *(volatile u8 *)(r8 + 2);
    r10 = *(volatile u8 *)(r10 + 128);
    r8 = r8 | r10;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4037a840;
    r12 = *(volatile u8 *)(r4 + 3);
    r8 = 64;
    if (r8 >= r12) goto block_4037aa73;
    goto block_4037a840;
block_4037aa73: ;
    r5 = literal_4037493c;  /* 0x3fcba326 */
    r8 = *(volatile u8 *)r9;
    r10 = literal_40374940;  /* 0x3fcba329 */
    *(volatile u8 *)r5 = r8;
    memory_barrier();
    r8 = *(volatile u8 *)(r9 + 6);
    r11 = sp + 28;
    *(volatile u8 *)(r5 + 1) = r8;
    r8 = *(volatile u8 *)(r4 + 5);
    *(volatile u8 *)(r5 + 2) = r8;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    r12 = *(volatile u8 *)(r4 + 3);
    r11 = r5;
    r12 = r12 + 3;
    r10 = 70;
    fn_link_try_direct_frame();
    if (r10 == 0) goto block_4037a840;
    r8 = *(volatile u8 *)(r4 + 4);
    r9 = 2;
    r8 = r8 | r9;
    *(volatile u8 *)(r4 + 4) = r8;
    goto block_4037a840;
block_4037aab4: ;
    r2 = 0;
    goto block_4037a842;
block_4037aab9: ;
    return;
}
