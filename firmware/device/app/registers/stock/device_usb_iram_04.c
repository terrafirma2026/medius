#include "registers.h"

/* 0x4038d210  dwc2_tx_fifo_empty_process */
void fn_dwc2_tx_fifo_empty_process(void)
{
    frame_allocate(64);
    r4 = r2 << 5;
    r4 = r4 - r2;
    r4 = r4 * 8u + r2;
    r14 = literal_40374fc0;  /* 0x3fcc58e8 */
    r11 = literal_40374fcc;  /* 0x3fcd66e0 */
    r9 = r3 * 8u - r3;
    r4 = r4 << 2;
    r9 = r9 * 4u + r4;
    r9 = r14 + r9;
    r11 = r2 * 8u + r11;
    r8 = *(volatile u32 *)(r9 + 112);
    r12 = *(volatile u32 *)(r11 + 4);
    r10 = r2;
    r6 = r3 << 5;
    r2 = *(volatile u32 *)(r9 + 108);
    r13 = *(volatile u16 *)(r9 + 100);
    r6 = r6 + 0x900;
    r11 = r2 - r8;
    r6 = r6 + r12;
    memory_barrier();
    r9 = *(volatile u32 *)(r6 + 24);
    r11 = unsigned_min(r11, r13);
    r11 = r11 + 3;
    r11 = r11 >> 2;
    r9 = (r9 >> 0) & 0xffffu;
    r5 = r3;
    r15 = r3 << 3;
    if (r9 >= r11) goto block_4038d263;
    goto block_4038d398;
block_4038d263: ;
    *(volatile u32 *)(sp + 28) = r12;
    *(volatile u32 *)(sp + 16) = r13;
    r12 = r8;
    *(volatile u32 *)(sp + 20) = r11;
    *(volatile u32 *)(sp + 24) = r10;
    r5 = r6;
    r8 = r15;
    r6 = r3;
    if (r12 < r2) goto block_4038d279;
    goto block_4038d322;
block_4038d279: ;
    r10 = r8 - r6;
    r10 = r10 * 4u + r4;
    r10 = r14 + r10;
    r10 = *(volatile u8 *)(r10 + 102);
    if (r10 == 0) goto block_4038d340;
    r9 = *(volatile u32 *)(sp + 16);
    r3 = r2 - r12;
    r3 = unsigned_min(r3, r9);
    if (r10 != 1) goto block_4038d2e2;
    r9 = *(volatile u32 *)(sp + 28);
    r10 = r9 + 0x800;
    memory_barrier();
    r10 = *(volatile u32 *)(r10 + 8);
    if ((r10 & (1u << 8)) == 0) goto block_4038d2a5;
    goto block_4038d36c;
block_4038d2a5: ;
    memory_barrier();
    r10 = *(volatile u32 *)r5;
    r13 = literal_40374e88;  /* 0xefffffff */
    r12 = literal_40374ffc;  /* 0x20000000 */
    r10 = r10 & r13;
    memory_barrier();
    *(volatile u32 *)r5 = r10;
    memory_barrier();
    r10 = *(volatile u32 *)r5;
    r10 = r10 | r12;
    memory_barrier();
    *(volatile u32 *)r5 = r10;
block_4038d2c5: ;
    memory_barrier();
    r10 = *(volatile u32 *)(r5 + 16);
    r13 = literal_40375000;  /* 0x9fffffff */
    r10 = r10 & r13;
    memory_barrier();
    *(volatile u32 *)(r5 + 16) = r10;
    memory_barrier();
    r10 = *(volatile u32 *)(r5 + 16);
    r10 = r10 | r12;
    memory_barrier();
    *(volatile u32 *)(r5 + 16) = r10;
block_4038d2e2: ;
    r7 = r8 - r6;
    r7 = r7 * 4u + r4;
    r7 = r14 + r7;
    r2 = *(volatile u32 *)(r7 + 104);
    r10 = *(volatile u32 *)(sp + 24);
    r12 = r2;
    r13 = r3;
    r11 = r6;
    *(volatile u32 *)(sp + 12) = r8;
    fn_dwc2_ep_write();
    r10 = *(volatile u32 *)(r7 + 112);
    memory_barrier();
    r13 = *(volatile u32 *)(r5 + 24);
    r2 = r2 + r3;
    r12 = r3 + r10;
    r8 = *(volatile u32 *)(sp + 20);
    *(volatile u32 *)(r7 + 104) = r2;
    *(volatile u32 *)(r7 + 112) = r12;
    r13 = (r13 >> 0) & 0xffffu;
    r2 = *(volatile u32 *)(r7 + 108);
    if (r13 < r8) goto block_4038d392;
    r14 = literal_40374fc0;  /* 0x3fcc58e8 */
    r8 = *(volatile u32 *)(sp + 12);
    if (r12 >= r2) goto block_4038d322;
    goto block_4038d279;
block_4038d322: ;
    r12 = *(volatile u32 *)(sp + 28);
    r5 = r6;
block_4038d326: ;
    r12 = r12 + 0x800;
    memory_barrier();
    r9 = *(volatile u32 *)(r12 + 52);
    r8 = -2;
    set_left_shift(r5);
    r8 = shift_pair_right(r8, r8);
    r8 = r8 & r9;
    memory_barrier();
    *(volatile u32 *)(r12 + 52) = r8;
block_4038d33e: ;
    return;
block_4038d340: ;
    r9 = *(volatile u32 *)(sp + 28);
    memory_barrier();
    r10 = *(volatile u32 *)(r9 + 20);
    if ((r10 & (1u << 4)) == 0) goto block_4038d361;
    memory_barrier();
    r10 = *(volatile u32 *)(r9 + 28);
    r13 = (r10 >> 0) & 0xfu;
    if (r6 != r13) goto block_4038d33e;
    r10 = (r10 >> 17) & 0xfu;
    r13 = literal_40375004;  /* 0x000c0000 */
    r10 = r10 << 17;
    if (r10 == r13) goto block_4038d33e;
block_4038d361: ;
    r9 = *(volatile u32 *)(sp + 16);
    r3 = r2 - r12;
    r3 = unsigned_min(r3, r9);
    goto block_4038d2e2;
block_4038d36c: ;
    memory_barrier();
    r10 = *(volatile u32 *)r5;
    r12 = literal_40374e80;  /* 0xdfffffff */
    r13 = literal_40374520;  /* 0x10000000 */
    r10 = r10 & r12;
    memory_barrier();
    *(volatile u32 *)r5 = r10;
    memory_barrier();
    r10 = *(volatile u32 *)r5;
    r12 = literal_40374ffc;  /* 0x20000000 */
    r10 = r10 | r13;
    memory_barrier();
    *(volatile u32 *)r5 = r10;
    goto block_4038d2c5;
block_4038d392: ;
    r8 = r12;
    r12 = *(volatile u32 *)(sp + 28);
    r5 = r6;
block_4038d398: ;
    if (r8 >= r2) goto block_4038d326;
    return;
}

/* 0x4038d4d8  dwc2_release_idle_fifo */
void fn_dwc2_release_idle_fifo(void)
{
    frame_allocate(48);
    r13 = r2 << 5;
    r8 = r13 - r2;
    r8 = r8 * 8u + r2;
    r9 = r3 * 8u - r3;
    r8 = r8 << 2;
    r8 = r9 * 4u + r8;
    r9 = literal_40374fc0;  /* 0x3fcc58e8 */
    r10 = r2;
    r8 = r9 + r8;
    r2 = *(volatile u8 *)(r8 + 116);
    r15 = r3 << 3;
    if (r2 == 0) goto block_4038d591;
    r11 = literal_40374fcc;  /* 0x3fcd66e0 */
    r9 = r3 << 5;
    r11 = r10 * 8u + r11;
    r11 = *(volatile u32 *)(r11 + 4);
    r9 = r9 + 0x900;
    r9 = r9 + r11;
    memory_barrier();
    r9 = *(volatile u32 *)r9;
    if ((s32)r9 < 0) goto block_4038d591;
    r7 = 0;
    r9 = sp + 12;
    *(volatile u8 *)(r8 + 119) = r7;
    r8 = 0;
    r12 = literal_40374fe0;  /* 0x00030d40 */
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    goto block_4038d531;
block_4038d529: ;
    memory_barrier();
    r8 = *(volatile u32 *)(r11 + 16);
    if ((s32)r8 < 0) goto block_4038d593;
block_4038d531: ;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    if (r12 >= r8) goto block_4038d529;
block_4038d540: ;
    r11 = r11 + 0x800;
    memory_barrier();
    r14 = *(volatile u32 *)(r11 + 52);
    r8 = 1;
    r9 = literal_40374fb8;  /* 0x3fcd67d0 */
    set_left_shift(r3);
    r7 = r8 << shift_amount;
    r9 = r9 + r10;
    r7 = r7 & r14;
    r13 = r13 - r10;
    r12 = *(volatile u8 *)r9;
    r7 = r7 ^ r14;
    r13 = r13 * 8u + r10;
    memory_barrier();
    *(volatile u32 *)(r11 + 52) = r7;
    r15 = r15 - r3;
    r11 = literal_40374fc0;  /* 0x3fcc58e8 */
    r13 = r13 << 2;
    set_left_shift(r2);
    r8 = r8 << shift_amount;
    r15 = r15 * 4u + r13;
    r8 = r8 & r12;
    r14 = r11 + r15;
    r8 = r8 ^ r12;
    r11 = 0;
    *(volatile u8 *)(r14 + 116) = r11;
    *(volatile u8 *)r9 = r8;
    fn_dwc2_drain_ready_queue();
block_4038d591: ;
    return;
block_4038d593: ;
    r8 = r2 << 6;
    r7 = 32;
    r14 = 0;
    memory_barrier();
    *(volatile u32 *)r9 = r14;
    r8 = r8 | r7;
    memory_barrier();
    *(volatile u32 *)(r11 + 16) = r8;
    goto block_4038d5b2;
block_4038d5aa: ;
    memory_barrier();
    r8 = *(volatile u32 *)(r11 + 16);
    if ((r8 & r7) == 0) goto block_4038d540;
block_4038d5b2: ;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    if (r12 >= r8) goto block_4038d5aa;
    goto block_4038d540;
}

/* 0x4038d784  dwc2_rewind_partial_in */
void fn_dwc2_rewind_partial_in(void)
{
    frame_allocate(32);
    r8 = r2 << 5;
    r9 = r8 - r2;
    r10 = r9 * 8u + r2;
    r10 = r10 << 2;
    r13 = literal_40374fc0;  /* 0x3fcc58e8 */
    r9 = r3 * 8u - r3;
    r9 = r9 * 4u + r10;
    r9 = r13 + r9;
    r12 = *(volatile u32 *)(r9 + 108);
    r14 = r4 | r4;
    r15 = *(volatile u16 *)(r9 + 100);
    r4 = r3 << 3;
    r10 = 1;
    if (r12 == 0) goto block_4038d7b7;
    r10 = r12 - 1;
    r10 = r10 + r15;
    r10 = r10 / r15;
block_4038d7b7: ;
    r9 = literal_40374fcc;  /* 0x3fcd66e0 */
    r11 = r3 << 5;
    r9 = r2 * 8u + r9;
    r9 = *(volatile u32 *)(r9 + 4);
    r11 = r11 + 0x900;
    r11 = r11 + r9;
    r9 = literal_40375010;  /* 0x00002002 */
    r8 = r8 - r2;
    memory_barrier();
    *(volatile u32 *)(r11 + 8) = r9;
    memory_barrier();
    r9 = *(volatile u32 *)(r11 + 16);
    r10 = r10 - r14;
    r8 = r8 * 8u + r2;
    r10 = r10 * r15;
    r4 = r4 - r3;
    r8 = r8 << 2;
    r8 = r4 * 4u + r8;
    r9 = (r9 >> 29) & 0x7u;
    r10 = unsigned_min(r10, r12);
    r4 = r13 + r8;
    r14 = r14 << 19;
    r9 = r9 << 29;
    r8 = r12 - r10;
    r13 = *(volatile u32 *)(r4 + 124);
    r9 = r9 | r14;
    r9 = r9 | r8;
    memory_barrier();
    *(volatile u32 *)(r11 + 16) = r9;
    r8 = r13 + r10;
    *(volatile u32 *)(r4 + 112) = r10;
    *(volatile u32 *)(r4 + 104) = r8;
    r11 = r3;
    r10 = r2;
    fn_dwc2_release_idle_fifo();
    r12 = *(volatile u8 *)(r4 + 120);
    if (r12 == 0) goto block_4038d81e;
    return;
block_4038d81e: ;
    r8 = r2 << 4;
    r10 = literal_40374fc8;  /* 0x3fcd67a4 */
    r8 = r8 + r2;
    r11 = r3 | r3;
    r10 = r10 + r8;
    fn_dwc2_endpoint_queue_insert();
    return;
}

/* 0x4038d9f8  dwc2_ep_read */
void fn_dwc2_ep_read(void)
{
    frame_allocate(32);
    r8 = (r4 >> 2) & 0x3fffu;
    r2 = (r2 >> 0) & 0xffu;
    r4 = (r4 >> 0) & 0xffffu;
    if (r8 == 0) goto block_4038da2d;
    r10 = literal_40374fcc;  /* 0x3fcd66e0 */
    r9 = r3;
    r10 = r2 * 8u + r10;
    r12 = *(volatile u32 *)(r10 + 4);
    r10 = 0;
    r12 = r12 + 0x1000;
    loop_remaining = r8; do {
        memory_barrier();
        r11 = *(volatile u32 *)r12;
        r10 = r10 + 1;
        *(volatile u32 *)r9 = r11;
        r9 = r9 + 4;
    } while (--loop_remaining != 0);
block_4038da23: ;
    r10 = r10 - 1;
    r10 = (r10 >> 0) & 0xffffu;
    r3 = r3 + 4;
    r3 = r10 * 4u + r3;
block_4038da2d: ;
    r8 = (r4 >> 0) & 0x3u;
    if (r8 == 0) goto block_4038da57;
    r9 = literal_40374fcc;  /* 0x3fcd66e0 */
    r2 = r2 * 8u + r9;
    r9 = *(volatile u32 *)(r2 + 4);
    r9 = r9 + 0x1000;
    memory_barrier();
    r9 = *(volatile u32 *)r9;
    *(volatile u8 *)r3 = r9;
    if ((r4 & (1u << 1)) == 0) goto block_4038da57;
    r10 = r9 >> 8;
    *(volatile u8 *)(r3 + 1) = r10;
    if (r8 != 3) goto block_4038da57;
    r9 = (r9 >> 16) & 0xffffu;
    *(volatile u8 *)(r3 + 2) = r9;
block_4038da57: ;
    return;
}

/* 0x4038da5c  dwc2_service_in_nak */
void fn_dwc2_service_in_nak(void)
{
    frame_allocate(32);
    r3 = (r2 >> 0) & 0xffu;
    r6 = r3 << 5;
    r5 = literal_40374fcc;  /* 0x3fcd66e0 */
    r8 = literal_40374fc0;  /* 0x3fcc58e8 */
    r6 = r6 - r3;
    r6 = r6 * 8u + r3;
    r4 = literal_40374a84;  /* 0x00002000 */
    r2 = 0;
    r5 = r3 * 8u + r5;
    r6 = r6 * 4u + r8;
block_4038da7c: ;
    r8 = *(volatile u32 *)(r5 + 4);
    r7 = r2 << 5;
    r8 = r8 + 0x900;
    r8 = r8 + r7;
    memory_barrier();
    r9 = *(volatile u32 *)(r8 + 8);
    r10 = (r2 >> 0) & 0xffu;
    if ((r9 & (1u << 13)) == 0) goto block_4038da98;
    if (r10 != 0) goto block_4038daa7;
block_4038da93: ;
    memory_barrier();
    *(volatile u32 *)(r8 + 8) = r4;
block_4038da98: ;
    r8 = *(volatile u32 *)(r6 + 20);
    r2 = r2 + 1;
    r8 = (r8 >> 15) & 0xfu;
    r9 = (r2 >> 0) & 0xffu;
    if (r8 >= r9) goto block_4038da7c;
    return;
block_4038daa7: ;
    r11 = r2 | r2;
    r10 = r3 | r3;
    fn_dwc2_promote_waiting_in();
    r8 = *(volatile u32 *)(r5 + 4);
    r8 = r8 + 0x900;
    r8 = r8 + r7;
    goto block_4038da93;
}

/* 0x4038d47c  dwc2_drain_ready_queue */
void fn_dwc2_drain_ready_queue(void)
{
    frame_allocate(48);
    r7 = literal_40374fc4;  /* 0x3fcd67b8 */
    r5 = r2 << 4;
    r5 = r5 + r2;
    r9 = r7 + r5;
    r4 = r5 + 1;
    r4 = r7 + r4;
    r6 = r2;
    *(volatile u32 *)(sp + 12) = r9;
    r7 = r9;
    r3 = 15;
block_4038d495: ;
    r5 = *(volatile u8 *)(r7 + 16);
    r10 = r6;
    if (r5 == 0) goto block_4038d4d4;
block_4038d49c: ;
    r2 = *(volatile u8 *)r7;
    r11 = r2 | r2;
    fn_dwc2_find_free_fifo();
    r8 = r5 - 1;
    r9 = r10;
    r8 = (r8 >> 0) & 0xffu;
    r10 = *(volatile u32 *)(sp + 12);
    r12 = r8;
    r11 = r4;
    r5 = r9;
    if (r9 == 0) goto block_4038d4d4;
    *(volatile u8 *)(r7 + 16) = r8;
    r8 = literal_403748a4;  /* rom_memmove */
    invoke(r8);
    r12 = r5;
    r11 = r2;
    r10 = r6;
    if (r3 < r2) goto block_4038d495;
    fn_dwc2_assign_fifo_and_start();
    r5 = *(volatile u8 *)(r7 + 16);
    r10 = r6;
    if (r5 != 0) goto block_4038d49c;
block_4038d4d4: ;
    return;
}

/* 0x4038d5c4  dwc2_remove_scheduled_transfer */
void fn_dwc2_remove_scheduled_transfer(void)
{
    frame_allocate(64);
    r15 = literal_40374fc4;  /* 0x3fcd67b8 */
    r13 = r2 << 4;
    r8 = r13 + r2;
    r9 = r15 + r8;
    r11 = *(volatile u8 *)(r9 + 16);
    if (r11 == 0) goto block_4038d742;
    r7 = r8;
    r14 = (r2 >> 0) & 0xffffu;
    r8 = 0;
    r9 = r11 | r11;
    loop_remaining = r9; do {
        r10 = r8 + r7;
        r10 = r15 + r10;
        r12 = *(volatile u8 *)r10;
        if (r12 != r3) goto block_4038d5f1;
        goto block_4038d68a;
    block_4038d5f1: ;
        r8 = r8 + 1;
    } while (--loop_remaining != 0);
block_4038d5f3: ;
    r15 = literal_40374fc8;  /* 0x3fcd67a4 */
    r8 = r13 + r2;
    r8 = r15 + r8;
    r8 = *(volatile u8 *)(r8 + 16);
    r11 = 0;
    if (r8 == 0) goto block_4038d6c0;
block_4038d602: ;
    r9 = r14 << 4;
    r7 = r13 + r2;
    r14 = r9 + r14;
    r12 = 0;
    r7 = r15 + r7;
    goto block_4038d61e;
block_4038d610: ;
    r12 = r12 + 1;
    r8 = *(volatile u8 *)(r7 + 16);
    r9 = (r12 >> 0) & 0xffu;
    if (r9 < r8) goto block_4038d61e;
    goto block_4038d6bd;
block_4038d61e: ;
    r10 = r12 + r14;
    r10 = r15 + r10;
    r9 = *(volatile u8 *)r10;
    if (r9 != r3) goto block_4038d610;
    r11 = r12 + 1;
    r8 = r8 - 1;
    r13 = r13 + r2;
    r8 = (r8 >> 0) & 0xffu;
    r13 = r15 + r13;
    r11 = r11 + r14;
    *(volatile u8 *)(r13 + 16) = r8;
    r12 = r8 - r12;
    r11 = r15 + r11;
    r8 = literal_403748a4;  /* rom_memmove */
    invoke(r8);
block_4038d643: ;
    r7 = r2 << 5;
    r9 = r7 - r2;
    r9 = r9 * 8u + r2;
    r9 = r9 << 2;
    r12 = literal_40374fc0;  /* 0x3fcc58e8 */
    r8 = r3 * 8u - r3;
    r8 = r8 * 4u + r9;
    r8 = r12 + r8;
    r9 = 0;
    r13 = r3 << 3;
    *(volatile u32 *)(r8 + 108) = r9;
    *(volatile u32 *)(r8 + 112) = r9;
block_4038d665: ;
    r9 = r7 - r2;
    r9 = r9 * 8u + r2;
    r8 = r13 - r3;
    r9 = r9 << 2;
    r8 = r8 * 4u + r9;
    r8 = r12 + r8;
    r14 = *(volatile u8 *)(r8 + 116);
    if (r14 == 0) goto block_4038d67e;
    if (r4 == 0) goto block_4038d6cc;
block_4038d67e: ;
    r11 = r3 | r3;
    r10 = r2 | r2;
    fn_dwc2_release_idle_fifo();
    return;
block_4038d68a: ;
    r6 = r13 + r2;
    r12 = r11 - 1;
    r11 = r8 + 1;
    r9 = r15 + r6;
    r12 = (r12 >> 0) & 0xffu;
    r11 = r11 + r7;
    *(volatile u8 *)(r9 + 16) = r12;
    r11 = r15 + r11;
    r12 = r12 - r8;
    *(volatile u32 *)(sp + 8) = r14;
    *(volatile u32 *)(sp + 4) = r13;
    r8 = literal_403748a4;  /* rom_memmove */
    invoke(r8);
    r15 = literal_40374fc8;  /* 0x3fcd67a4 */
    r13 = *(volatile u32 *)(sp + 4);
    r9 = r15 + r6;
    r8 = *(volatile u8 *)(r9 + 16);
    r14 = *(volatile u32 *)(sp + 8);
    r11 = 1;
    if (r8 != 0) goto block_4038d602;
    goto block_4038d643;
block_4038d6bd: ;
    if (r11 != 0) goto block_4038d643;
block_4038d6c0: ;
    r12 = literal_40374fc0;  /* 0x3fcc58e8 */
    r13 = r3 << 3;
    r7 = r2 << 5;
    goto block_4038d665;
block_4038d6cc: ;
    r11 = r3 | r3;
    r10 = r2 | r2;
    *(volatile u32 *)(sp + 12) = r13;
    *(volatile u32 *)(sp + 8) = r12;
    *(volatile u32 *)(sp + 4) = r14;
    fn_dwc2_fifo_priority_eligible();
    r14 = *(volatile u32 *)(sp + 4);
    r12 = *(volatile u32 *)(sp + 8);
    r13 = *(volatile u32 *)(sp + 12);
    if (r10 == 0) goto block_4038d67e;
    r8 = literal_40374fcc;  /* 0x3fcd66e0 */
    r9 = sp + 28;
    r8 = r2 * 8u + r8;
    r10 = *(volatile u32 *)(r8 + 4);
    r11 = literal_40374fe0;  /* 0x00030d40 */
    memory_barrier();
    *(volatile u32 *)r9 = r4;
    goto block_4038d703;
block_4038d6fb: ;
    memory_barrier();
    r8 = *(volatile u32 *)(r10 + 16);
    if ((s32)r8 < 0) goto block_4038d753;
block_4038d703: ;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    if (r11 >= r8) goto block_4038d6fb;
block_4038d712: ;
    r10 = r10 + 0x800;
    r11 = r7 - r2;
    memory_barrier();
    r14 = *(volatile u32 *)(r10 + 52);
    r11 = r11 * 8u + r2;
    r9 = -2;
    set_left_shift(r3);
    r9 = shift_pair_right(r9, r9);
    r8 = r13 - r3;
    r11 = r11 << 2;
    r9 = r9 & r14;
    r8 = r8 * 4u + r11;
    memory_barrier();
    *(volatile u32 *)(r10 + 52) = r9;
    r8 = r12 + r8;
    r9 = 0;
    *(volatile u8 *)(r8 + 119) = r9;
    return;
block_4038d742: ;
    r15 = literal_40374fc8;  /* 0x3fcd67a4 */
    r14 = (r2 >> 0) & 0xffffu;
    r8 = r15 + r8;
    r8 = *(volatile u8 *)(r8 + 16);
    if (r8 != 0) goto block_4038d602;
    goto block_4038d6c0;
block_4038d753: ;
    r8 = r14 << 6;
    r15 = 0;
    r14 = 32;
    memory_barrier();
    *(volatile u32 *)r9 = r15;
    r8 = r8 | r14;
    memory_barrier();
    *(volatile u32 *)(r10 + 16) = r8;
    goto block_4038d772;
block_4038d76a: ;
    memory_barrier();
    r8 = *(volatile u32 *)(r10 + 16);
    if ((r8 & r14) == 0) goto block_4038d712;
block_4038d772: ;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    if (r11 >= r8) goto block_4038d76a;
    goto block_4038d712;
}

/* 0x4038dabc  dwc2_cancel_in */
void fn_dwc2_cancel_in(void)
{
    frame_allocate(48);
    r8 = 112;
    r13 = (r2 >> 0) & 0xffu;
    r2 = r3 & r8;
    if ((r3 & r8) == 0) goto block_4038dacd;
    return;
block_4038dacd: ;
    *(volatile u32 *)(sp + 4) = r13;
    fn_xPortInIsrContext();
    r10 = literal_40374fd0;  /* 0x3fcb85e0 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r13 = *(volatile u32 *)(sp + 4);
    r3 = (r3 >> 0) & 0x7fu;
    r8 = r13 << 5;
    r8 = r8 - r13;
    r8 = r8 * 8u + r13;
    r8 = r8 << 2;
    r11 = literal_40374fc4;  /* 0x3fcd67b8 */
    r14 = r13 << 4;
    r9 = r3 * 8u - r3;
    r9 = r9 * 4u + r8;
    r10 = r14 + r13;
    r8 = literal_40374fc0;  /* 0x3fcc58e8 */
    r12 = r11 + r10;
    r8 = r8 + r9;
    r15 = *(volatile u8 *)(r12 + 16);
    r9 = 1;
    *(volatile u8 *)(r8 + 120) = r9;
    if (r15 == 0) goto block_4038dbf7;
    r6 = (r13 >> 0) & 0xffffu;
    r7 = r10;
    r8 = r2;
    r9 = r15;
    loop_remaining = r9; do {
        r10 = r7 + r8;
        r10 = r11 + r10;
        r12 = *(volatile u8 *)r10;
        if (r12 != r3) goto block_4038db26;
        goto block_4038dbc0;
    block_4038db26: ;
        r8 = r8 + 1;
    } while (--loop_remaining != 0);
block_4038db28: ;
    r2 = literal_40374fc8;  /* 0x3fcd67a4 */
    r8 = r14 + r13;
    r8 = r2 + r8;
    r9 = *(volatile u8 *)(r8 + 16);
    if (r9 == 0) goto block_4038db85;
    r11 = 0;
block_4038db37: ;
    r8 = r6 << 4;
    r7 = r14 + r13;
    r15 = r8 + r6;
    r7 = r2 + r7;
    r8 = 0;
    goto block_4038db50;
block_4038db45: ;
    r8 = r8 + 1;
    r9 = *(volatile u8 *)(r7 + 16);
    r10 = (r8 >> 0) & 0xffu;
    if (r10 >= r9) goto block_4038db82;
block_4038db50: ;
    r10 = r8 + r15;
    r10 = r2 + r10;
    r12 = *(volatile u8 *)r10;
    if (r12 != r3) goto block_4038db45;
    r9 = r9 - 1;
    r14 = r14 + r13;
    r11 = r8 + 1;
    r12 = (r9 >> 0) & 0xffu;
    r14 = r2 + r14;
    r11 = r11 + r15;
    *(volatile u8 *)(r14 + 16) = r12;
    r11 = r2 + r11;
    r12 = r12 - r8;
    r8 = literal_403748a4;  /* rom_memmove */
    invoke(r8);
block_4038db75: ;
    fn_xPortInIsrContext();
    r10 = literal_40374fd0;  /* 0x3fcb85e0 */
    fn_vPortExitCritical();
    return;
block_4038db82: ;
    if (r11 != 0) goto block_4038db75;
block_4038db85: ;
    r8 = literal_40374fcc;  /* 0x3fcd66e0 */
    r3 = r3 << 5;
    r8 = r13 * 8u + r8;
    r8 = *(volatile u32 *)(r8 + 4);
    r8 = r8 + 0x900;
    r8 = r8 + r3;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    if ((s32)r9 >= 0) goto block_4038db75;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r10 = literal_40374fec;  /* 0x08000000 */
    r9 = r9 | r10;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r10 = literal_40374564;  /* 0x40000000 */
    r9 = r9 | r10;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    goto block_4038db75;
block_4038dbc0: ;
    r9 = r14 + r13;
    r2 = r8 + 1;
    r12 = r15 - 1;
    r12 = (r12 >> 0) & 0xffu;
    r15 = r11 + r9;
    r7 = r2 + r7;
    *(volatile u8 *)(r15 + 16) = r12;
    r11 = r11 + r7;
    r12 = r12 - r8;
    *(volatile u32 *)(sp + 12) = r13;
    *(volatile u32 *)(sp + 8) = r14;
    *(volatile u32 *)(sp + 4) = r9;
    r8 = literal_403748a4;  /* rom_memmove */
    invoke(r8);
    r9 = *(volatile u32 *)(sp + 4);
    r2 = literal_40374fc8;  /* 0x3fcd67a4 */
    r14 = *(volatile u32 *)(sp + 8);
    r9 = r2 + r9;
    r9 = *(volatile u8 *)(r9 + 16);
    r13 = *(volatile u32 *)(sp + 12);
    r11 = 1;
    if (r9 != 0) goto block_4038db37;
    goto block_4038db75;
block_4038dbf7: ;
    r2 = literal_40374fc8;  /* 0x3fcd67a4 */
    r11 = r15;
    r10 = r2 + r10;
    r9 = *(volatile u8 *)(r10 + 16);
    r6 = (r13 >> 0) & 0xffffu;
    if (r9 != 0) goto block_4038db37;
    goto block_4038db85;
}

/* 0x4038d834  dwc2_schedule_in */
void fn_dwc2_schedule_in(void)
{
    frame_allocate(64);
    r8 = r2 << 5;
    r8 = r8 - r2;
    r8 = r8 * 8u + r2;
    r9 = r3 * 8u - r3;
    r8 = r8 << 2;
    r9 = r9 * 4u + r8;
    r8 = literal_40374fc0;  /* 0x3fcc58e8 */
    r11 = r3;
    r8 = r8 + r9;
    r10 = r2;
    r6 = r2;
    *(volatile u32 *)(sp + 12) = r4;
    r7 = r3;
    r2 = r2 << 4;
    r3 = *(volatile u8 *)(r8 + 116);
    fn_dwc2_fifo_priority_eligible();
    r5 = literal_40374fc4;  /* 0x3fcd67b8 */
    r8 = r2 + r6;
    r8 = r5 + r8;
    r14 = *(volatile u8 *)(r8 + 16);
    r4 = r10;
    if (r14 == 0) goto block_4038d887;
    r13 = r2 + r6;
    r8 = 0;
    r11 = r14;
    loop_remaining = r11; do {
        r10 = r13 + r8;
        r10 = r5 + r10;
        r12 = *(volatile u8 *)r10;
        if (r12 != r7) goto block_4038d885;
        goto block_4038d973;
    block_4038d885: ;
        r8 = r8 + 1;
    } while (--loop_remaining != 0);
block_4038d887: ;
    r15 = literal_40374fc8;  /* 0x3fcd67a4 */
    r8 = r2 + r6;
    r8 = r15 + r8;
    r11 = *(volatile u8 *)(r8 + 16);
    if (r11 == 0) goto block_4038d8af;
    r14 = r6 << 4;
    r14 = r14 + r6;
    r8 = 0;
    r12 = r11 | r11;
    loop_remaining = r12; do {
        r10 = r8 + r14;
        r10 = r15 + r10;
        r13 = *(volatile u8 *)r10;
        if (r13 != r7) goto block_4038d8ad;
        goto block_4038d940;
    block_4038d8ad: ;
        r8 = r8 + 1;
    } while (--loop_remaining != 0);
block_4038d8af: ;
    if (r3 == 0) goto block_4038d95e;
block_4038d8b2: ;
    r8 = 1;
    r8 = r4 ^ r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4038d991;
    r8 = *(volatile u32 *)(sp + 12);
    if (r8 != 0) goto block_4038d901;
block_4038d8c1: ;
    r9 = literal_40374fcc;  /* 0x3fcd66e0 */
    r8 = r7 << 5;
    r9 = r6 * 8u + r9;
    r10 = *(volatile u32 *)(r9 + 4);
    r8 = r8 + 0x900;
    r8 = r8 + r10;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    if ((s32)r9 < 0) goto block_4038d8f6;
    r11 = r3 * 4u + r10;
    memory_barrier();
    r9 = *(volatile u32 *)(r8 + 24);
    memory_barrier();
    r8 = *(volatile u32 *)(r11 + 0x100);
    r9 = (r9 >> 0) & 0xffffu;
    r8 = (r8 >> 16) & 0xffffu;
    if (r9 >= r8) goto block_4038d8f6;
    goto block_4038d99a;
block_4038d8f6: ;
    r12 = r3;
    r11 = r7;
    r10 = r6;
    fn_dwc2_assign_fifo_and_start();
    return;
block_4038d901: ;
    r8 = r2 + r6;
    r8 = r5 + r8;
    r8 = *(volatile u8 *)(r8 + 16);
    if (r8 == 0) goto block_4038d8c1;
    r11 = r7 | r7;
    r10 = r6;
    fn_dwc2_release_idle_fifo();
block_4038d915: ;
    r9 = r2 + r6;
    r9 = r5 + r9;
    r8 = *(volatile u8 *)(r9 + 16);
    if (r8 != 0) goto block_4038d92d;
    r11 = r7;
    r10 = r6;
    fn_dwc2_find_free_fifo();
    r3 = r10;
    if (r10 != 0) goto block_4038d8f6;
block_4038d92d: ;
    r10 = r6 << 4;
    r10 = r10 + r6;
    r12 = r4 | r4;
    r11 = r7 | r7;
    r10 = r5 + r10;
    fn_dwc2_endpoint_queue_insert();
    return;
block_4038d940: ;
    r12 = r11 - 1;
    r13 = r8 + 1;
    r11 = r2 + r6;
    r12 = (r12 >> 0) & 0xffu;
    r11 = r15 + r11;
    r13 = r13 + r14;
    *(volatile u8 *)(r11 + 16) = r12;
    r12 = r12 - r8;
    r11 = r15 + r13;
    r8 = literal_403748a4;  /* rom_memmove */
    invoke(r8);
    if (r3 != 0) goto block_4038d8b2;
block_4038d95e: ;
    if (r4 == 0) goto block_4038d915;
block_4038d961: ;
    r11 = r7 | r7;
    r10 = r6 | r6;
    fn_dwc2_find_free_fifo();
    r3 = r10 | r10;
    if (r10 != 0) goto block_4038d8f6;
    goto block_4038d92d;
block_4038d973: ;
    r12 = r14 - 1;
    r11 = r8 + 1;
    r14 = r2 + r6;
    r12 = (r12 >> 0) & 0xffu;
    r14 = r5 + r14;
    r11 = r11 + r13;
    *(volatile u8 *)(r14 + 16) = r12;
    r11 = r5 + r11;
    r12 = r12 - r8;
    r8 = literal_403748a4;  /* rom_memmove */
    invoke(r8);
    goto block_4038d887;
block_4038d991: ;
    if (r3 != 0) goto block_4038d8c1;
    if (r4 != 0) goto block_4038d961;
    goto block_4038d915;
block_4038d99a: ;
    r9 = sp + 28;
    r8 = 0;
    r11 = literal_40374fe0;  /* 0x00030d40 */
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    goto block_4038d9b2;
block_4038d9aa: ;
    memory_barrier();
    r8 = *(volatile u32 *)(r10 + 16);
    if ((s32)r8 < 0) goto block_4038d9c4;
block_4038d9b2: ;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    if (r11 >= r8) goto block_4038d9aa;
    goto block_4038d8f6;
block_4038d9c4: ;
    r8 = r3 << 6;
    r12 = 32;
    r13 = 0;
    memory_barrier();
    *(volatile u32 *)r9 = r13;
    r8 = r8 | r12;
    memory_barrier();
    *(volatile u32 *)(r10 + 16) = r8;
    goto block_4038d9e6;
block_4038d9db: ;
    memory_barrier();
    r8 = *(volatile u32 *)(r10 + 16);
    if ((r8 & r12) != 0) goto block_4038d9e6;
    goto block_4038d8f6;
block_4038d9e6: ;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    if (r11 >= r8) goto block_4038d9db;
    goto block_4038d8f6;
}

/* 0x4038d3a0  dwc2_assign_fifo_and_start */
void fn_dwc2_assign_fifo_and_start(void)
{
    frame_allocate(48);
    r8 = r2 << 5;
    r11 = literal_40374fb8;  /* 0x3fcd67d0 */
    r8 = r8 - r2;
    r11 = r11 + r2;
    r10 = r2;
    r8 = r8 * 8u + r2;
    r2 = 1;
    r14 = *(volatile u8 *)r11;
    r9 = r4;
    set_left_shift(r4);
    r12 = r2 << shift_amount;
    r13 = r3 * 8u - r3;
    r4 = literal_40374fc0;  /* 0x3fcc58e8 */
    r8 = r8 << 2;
    r8 = r13 * 4u + r8;
    r4 = r4 + r8;
    r8 = r12 | r14;
    *(volatile u8 *)r11 = r8;
    r8 = literal_40374fcc;  /* 0x3fcd66e0 */
    r12 = 0;
    *(volatile u8 *)(r4 + 116) = r9;
    *(volatile u8 *)(r4 + 119) = r12;
    r8 = r10 * 8u + r8;
    r11 = *(volatile u32 *)(r8 + 4);
    r8 = r3 << 5;
    r8 = r8 + 0x900;
    r8 = r8 + r11;
    memory_barrier();
    r12 = *(volatile u32 *)r8;
    r13 = r9 << 22;
    r9 = literal_40375008;  /* 0x3c3fffff */
    r14 = *(volatile u32 *)(r4 + 108);
    r9 = r12 & r9;
    r9 = r9 | r13;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    r9 = r11 + 0x800;
    memory_barrier();
    r12 = *(volatile u32 *)(r9 + 8);
    memory_barrier();
    r11 = *(volatile u32 *)(r8 + 16);
    r12 = (r12 >> 8) & 0x7ffu;
    r11 = (r11 >> 19) & 0x1fffu;
    *(volatile u8 *)(r4 + 118) = r11;
    memory_barrier();
    r11 = *(volatile u32 *)r8;
    *(volatile u16 *)(r4 + 122) = r12;
    r12 = literal_4037500c;  /* 0x84000000 */
    r13 = *(volatile u32 *)(r4 + 112);
    r11 = r11 | r12;
    memory_barrier();
    *(volatile u32 *)r8 = r11;
    if (r14 == r13) goto block_4038d44d;
    r8 = *(volatile u8 *)(r4 + 102);
    if (r8 == 3) goto block_4038d44f;
    memory_barrier();
    r8 = *(volatile u32 *)(r9 + 52);
    set_left_shift(r3);
    r2 = r2 << shift_amount;
    r2 = r2 | r8;
    memory_barrier();
    *(volatile u32 *)(r9 + 52) = r2;
block_4038d44d: ;
    return;
block_4038d44f: ;
    r11 = r3 | r3;
    *(volatile u32 *)(sp + 12) = r9;
    fn_dwc2_tx_fifo_empty_process();
    r10 = *(volatile u32 *)(r4 + 112);
    r8 = *(volatile u32 *)(r4 + 108);
    if (r10 >= r8) goto block_4038d44d;
    r9 = *(volatile u32 *)(sp + 12);
    set_left_shift(r3);
    r2 = r2 << shift_amount;
    memory_barrier();
    r8 = *(volatile u32 *)(r9 + 52);
    r2 = r2 | r8;
    memory_barrier();
    *(volatile u32 *)(r9 + 52) = r2;
    return;
}

/* 0x4038dc0c  dwc2_set_priority_mask */
void fn_dwc2_set_priority_mask(void)
{
    frame_allocate(48);
    fn_xPortInIsrContext();
    r10 = literal_40374fd0;  /* 0x3fcb85e0 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r9 = literal_40374fd4;  /* 0x3fcd67cc */
    r4 = (r2 >> 0) & 0xffu;
    r8 = literal_40374fbc;  /* 0x3fcd67a0 */
    r9 = r9 + r4;
    r8 = r4 * 2u + r8;
    r9 = *(volatile u8 *)r9;
    *(volatile u16 *)r8 = r3;
    if (r9 == 0) goto block_4038dd84;
    r14 = r4 << 5;
    r8 = literal_40374fc0;  /* 0x3fcc58e8 */
    r14 = r14 - r4;
    r14 = r14 * 8u + r4;
    r7 = r14 * 4u + r8;
    r9 = *(volatile u32 *)(r7 + 20);
    r9 = (r9 >> 15) & 0xfu;
    if (r9 == 0) goto block_4038dd84;
    r9 = r4 << 4;
    r13 = r9 + r4;
    r10 = literal_40374fc4;  /* 0x3fcd67b8 */
    r9 = 144;
    r8 = r8 + r9;
    r6 = r10 + r13;
    r5 = r14 * 4u + r8;
    r8 = r4 << 3;
    *(volatile u32 *)sp = r4;
    r2 = 1;
    r4 = r6;
    *(volatile u32 *)(sp + 4) = r8;
    *(volatile u32 *)(sp + 8) = r13;
    *(volatile u32 *)(sp + 12) = r13;
    r6 = r7;
    goto block_4038dc99;
block_4038dc70: ;
    if ((s32)r7 < 0) goto block_4038dcc0;
    r8 = 1;
    r8 = r10 ^ r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4038dcc0;
    r8 = *(volatile u8 *)(r5 + 3);
    if (r8 == 0) goto block_4038dd94;
block_4038dc84: ;
    r8 = *(volatile u32 *)(r6 + 20);
    r2 = r2 + 1;
    r8 = (r8 >> 15) & 0xfu;
    r11 = (r2 >> 0) & 0xffu;
    r5 = r5 + 28;
    if (r8 >= r11) goto block_4038dc99;
    goto block_4038dd81;
block_4038dc99: ;
    r9 = *(volatile u32 *)(sp + 4);
    r8 = literal_40374fcc;  /* 0x3fcd66e0 */
    r10 = *(volatile u32 *)sp;
    r8 = r8 + r9;
    r3 = *(volatile u32 *)(r8 + 4);
    r8 = (r2 >> 0) & 0xffffu;
    r8 = r8 << 5;
    r3 = r3 + 0x900;
    r3 = r3 + r8;
    r11 = r2;
    memory_barrier();
    r7 = *(volatile u32 *)r3;
    fn_dwc2_fifo_priority_eligible();
    r12 = *(volatile u8 *)r5;
    if (r12 != 0) goto block_4038dc70;
block_4038dcc0: ;
    if (r10 == 0) goto block_4038dc84;
    r8 = literal_40374fc4;  /* 0x3fcd67b8 */
    r9 = *(volatile u32 *)(sp + 8);
    r8 = r8 + r9;
    r15 = *(volatile u8 *)(r8 + 16);
    if (r15 == 0) goto block_4038dce4;
    r8 = 0;
    r11 = (r2 >> 0) & 0xffu;
    r9 = r15;
    loop_remaining = r9; do {
        r10 = r4 + r8;
        r10 = *(volatile u8 *)r10;
        if (r10 == r11) goto block_4038dd3b;
        r8 = r8 + 1;
    } while (--loop_remaining != 0);
block_4038dce4: ;
    if (r12 != 0) goto block_4038dc84;
    if ((s32)r7 < 0) goto block_4038dc84;
    r10 = *(volatile u32 *)sp;
    r11 = r2;
    fn_dwc2_endpoint_is_queued();
    if (r10 != 0) goto block_4038dc84;
    memory_barrier();
    r8 = *(volatile u32 *)r3;
    if ((r8 & (1u << 15)) == 0) goto block_4038dc84;
    r7 = *(volatile u32 *)sp;
    r11 = r2;
    r10 = r7;
    fn_dwc2_find_free_fifo();
    if (r10 == 0) goto block_4038dc84;
    r11 = literal_40374fb8;  /* 0x3fcd67d0 */
    *(volatile u8 *)r5 = r10;
    memory_barrier();
    r12 = *(volatile u32 *)r3;
    r11 = r11 + r7;
    r8 = literal_40375008;  /* 0x3c3fffff */
    r15 = *(volatile u8 *)r11;
    r9 = 1;
    set_left_shift(r10);
    r9 = r9 << shift_amount;
    r8 = r12 & r8;
    r10 = r10 << 22;
    r9 = r9 | r15;
    r8 = r8 | r10;
    *(volatile u8 *)r11 = r9;
    memory_barrier();
    *(volatile u32 *)r3 = r8;
    goto block_4038dc84;
block_4038dd3b: ;
    r10 = *(volatile u32 *)(sp + 8);
    r9 = literal_40374fc4;  /* 0x3fcd67b8 */
    r15 = r15 - 1;
    r9 = r9 + r10;
    r10 = *(volatile u32 *)(sp + 12);
    r12 = (r15 >> 0) & 0xffu;
    r11 = r8 + 1;
    *(volatile u8 *)(r9 + 16) = r12;
    r11 = r11 + r10;
    r12 = r12 - r8;
    r10 = r8 + r10;
    r8 = literal_40374fc4;  /* 0x3fcd67b8 */
    r5 = r5 + 28;
    r11 = r8 + r11;
    r10 = r8 + r10;
    r8 = literal_403748a4;  /* rom_memmove */
    invoke(r8);
    r11 = r2;
    r12 = 1;
    r10 = r4;
    fn_dwc2_endpoint_queue_insert();
    r8 = *(volatile u32 *)(r6 + 20);
    r2 = r2 + 1;
    r8 = (r8 >> 15) & 0xfu;
    r11 = (r2 >> 0) & 0xffu;
    if (r8 < r11) goto block_4038dd81;
    goto block_4038dc99;
block_4038dd81: ;
    r4 = *(volatile u32 *)sp;
block_4038dd84: ;
    r10 = r4;
    fn_dwc2_drain_ready_queue();
    fn_xPortInIsrContext();
    r10 = literal_40374fd0;  /* 0x3fcb85e0 */
    fn_vPortExitCritical();
    return;
block_4038dd94: ;
    r10 = *(volatile u32 *)sp;
    r11 = r2;
    fn_dwc2_release_idle_fifo();
    goto block_4038dc84;
}
