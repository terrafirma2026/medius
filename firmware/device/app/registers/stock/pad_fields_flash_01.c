#include "registers.h"

/* 0x42028a04  controller_read_pair */
void fn_controller_read_pair(void)
{
    frame_allocate(32);
    r8 = r2 + 0x300;
    r10 = *(volatile u16 *)(r8 + 144);
    r11 = r3 + 4;
    r9 = 0;
    if ((r10 & (1u << (r11 & 31u))) != 0) goto block_42028a1d;
    r9 = r3 + 72;
    r9 = r9 * 8u + r2;
    r9 = *(volatile u16 *)(r9 + 8);
block_42028a1d: ;
    *(volatile u16 *)r4 = r9;
    r9 = *(volatile u16 *)(r8 + 144);
    r8 = 0;
    if ((r9 & (1u << (r11 & 31u))) != 0) goto block_42028a31;
    r3 = r3 + 20;
    r3 = r3 * 8u + r2;
    r8 = *(volatile u16 *)(r3 + 0x1aa);
block_42028a31: ;
    *(volatile u16 *)(r4 + 2) = r8;
    r8 = *(volatile u16 *)(r2 + 12);
    if ((r8 & (1u << (r11 & 31u))) == 0) goto block_42028a42;
    r8 = 0;
    *(volatile u16 *)(r4 + 2) = r8;
    *(volatile u16 *)r4 = r8;
block_42028a42: ;
    return;
}

/* 0x42028a44  controller_has_pending */
void fn_controller_has_pending(void)
{
    frame_allocate(32);
    r9 = *(volatile u32 *)(r2 + 0x298);
    r10 = *(volatile u32 *)(r2 + 0x29c);
    r8 = r2;
    r9 = r9 | r10;
    r2 = 1;
    if (r9 != 0) goto block_42028a61;
    r9 = *(volatile u32 *)(r8 + 0x2a0);
    r10 = *(volatile u32 *)(r8 + 0x2a4);
    r9 = r9 | r10;
    if (r9 == 0) goto block_42028a63;
block_42028a61: ;
    return;
block_42028a63: ;
    r9 = r8 + 0x400;
    r10 = *(volatile u8 *)(r9 + 174);
    r9 = *(volatile u8 *)(r9 + 175);
    if (r9 < r10) goto block_42028a61;
    r9 = r8 + 0x100;
    r9 = *(volatile u8 *)(r9 + 20);
    if (r9 != 0) goto block_42028a61;
    r9 = r8 + 16;
    r10 = 12;
    loop_remaining = r10; do {
        r11 = *(volatile u32 *)r9;
        r9 = r9 + 4;
        if (r11 != 0) goto block_42028a93;
    } while (--loop_remaining != 0);
block_42028a86: ;
    r8 = r8 + 0x300;
    r8 = *(volatile u16 *)(r8 + 158);
    r2 = 1;
    if (r8 == 0) r2 = r8;
    return;
block_42028a93: ;
    r2 = 1;
    return;
}

/* 0x42028a98  controller_has_selection */
void fn_controller_has_selection(void)
{
    frame_allocate(32);
    r9 = *(volatile u32 *)(r2 + 0x2c0);
    r10 = *(volatile u32 *)(r2 + 0x2c4);
    r8 = r2;
    r9 = r9 | r10;
    r2 = 1;
    if (r9 != 0) goto block_42028ab5;
    r9 = *(volatile u32 *)(r8 + 0x2c8);
    r10 = *(volatile u32 *)(r8 + 0x2cc);
    r9 = r9 | r10;
    if (r9 == 0) goto block_42028ab7;
block_42028ab5: ;
    return;
block_42028ab7: ;
    r9 = r8 + 0x300;
    r9 = *(volatile u16 *)(r9 + 144);
    if (r9 != 0) goto block_42028ab5;
    r9 = *(volatile u32 *)(r8 + 0x308);
    r10 = *(volatile u32 *)(r8 + 0x30c);
    r9 = r9 | r10;
    if (r9 != 0) goto block_42028ab5;
    r9 = 0x310;
    r9 = r8 + r9;
    r10 = 16;
    loop_remaining = r10; do {
        r11 = *(volatile u32 *)r9;
        if (r11 != 0) goto block_42028aea;
        r11 = *(volatile u32 *)(r9 + 4);
        r9 = r9 + 8;
        if (r11 != 0) goto block_42028aea;
    } while (--loop_remaining != 0);
block_42028ae0: ;
    r8 = *(volatile u32 *)(r8 + 0x288);
    r2 = 1;
    if (r8 == 0) r2 = r8;
    return;
block_42028aea: ;
    r2 = 1;
    return;
}

/* 0x42028bbc  feedback_group_active */
void fn_feedback_group_active(void)
{
    frame_allocate(32);
    r9 = *(volatile u8 *)(r2 + 6);
    r8 = r2;
    r2 = 0;
    if (r9 == 0) goto block_42028bd5;
    r9 = *(volatile u8 *)(r8 + 1);
    if ((r9 & (1u << 1)) == 0) goto block_42028bd7;
    r10 = *(volatile u8 *)(r8 + 4);
    r2 = 1;
    if (r10 == 0) goto block_42028bd7;
block_42028bd5: ;
    return;
block_42028bd7: ;
    if ((r9 & (1u << 0)) != 0) goto block_42028bf4;
block_42028bda: ;
    if ((r9 & (1u << 3)) == 0) goto block_42028be5;
    r10 = *(volatile u8 *)(r8 + 2);
    r2 = 1;
    if (r10 != 0) goto block_42028bd5;
block_42028be5: ;
    r2 = 0;
    if ((r9 & (1u << 2)) == 0) goto block_42028bd5;
    r8 = *(volatile u8 *)(r8 + 3);
    r2 = 1;
    if (r8 == 0) r2 = r8;
    return;
block_42028bf4: ;
    r10 = *(volatile u8 *)(r8 + 5);
    r2 = 1;
    if (r10 == 0) goto block_42028bda;
    return;
}

/* 0x42028c00  feedback_write_indicator */
void fn_feedback_write_indicator(void)
{
    frame_allocate(32);
    r9 = *(volatile u16 *)r3;
    r6 = (r6 >> 0) & 0xffffu;
    if ((r9 & (1u << 9)) == 0) goto block_42028c59;
    r8 = 2;
    r8 = r8 < r6;
    r8 = r8 - 1;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_42028c59;
    r8 = -513;
    r8 = r9 & r8;
    *(volatile u16 *)r3 = r8;
    r8 = 1;
    *(volatile u8 *)r5 = r8;
    r8 = 3;
    *(volatile u8 *)(r5 + 1) = r8;
    r9 = *(volatile u16 *)(r4 + 40);
    r10 = 0x200;
    r8 = r9 & r10;
    if ((r10 & r9) != 0) goto block_42028c5d;
    r12 = *(volatile u8 *)(r4 + 37);
    r9 = 4;
    loop_remaining = r9; do {
        set_right_shift(r8);
        r10 = r12 >> shift_amount;
        r11 = (r10 >> 0) & 0x1u;
        if ((r10 & (1u << 0)) != 0) goto block_42028c68;
        r8 = r8 + 1;
    } while (--loop_remaining != 0);
block_42028c52: ;
    *(volatile u8 *)(r5 + 2) = r11;
    r2 = 3;
block_42028c57: ;
    return;
block_42028c59: ;
    r2 = 0;
    return;
block_42028c5d: ;
    r11 = *(volatile u8 *)(r2 + 40);
    r2 = 3;
    *(volatile u8 *)(r5 + 2) = r11;
    goto block_42028c57;
block_42028c68: ;
    r11 = r8 + 6;
    goto block_42028c52;
}

/* 0x42028c70  feedback_refresh_indicator */
void fn_feedback_refresh_indicator(void)
{
    frame_allocate(32);
    r4 = (r4 >> 0) & 0xffffu;
    if ((r5 & (1u << 9)) == 0) goto block_42028c7e;
    r8 = 2;
    if (r8 < r4) goto block_42028c80;
block_42028c7e: ;
    return;
block_42028c80: ;
    r8 = *(volatile u8 *)r3;
    if (r8 != 1) goto block_42028c7e;
    r8 = *(volatile u8 *)(r3 + 1);
    if (r8 != 3) goto block_42028c7e;
    r9 = *(volatile u16 *)(r6 + 40);
    r10 = 0x200;
    r8 = r9 & r10;
    if ((r10 & r9) != 0) goto block_42028cb3;
    r12 = *(volatile u8 *)(r6 + 37);
    r9 = 4;
    loop_remaining = r9; do {
        set_right_shift(r8);
        r10 = r12 >> shift_amount;
        r11 = (r10 >> 0) & 0x1u;
        if ((r10 & (1u << 0)) != 0) goto block_42028cbc;
        r8 = r8 + 1;
    } while (--loop_remaining != 0);
block_42028cae: ;
    *(volatile u8 *)(r3 + 2) = r11;
block_42028cb1: ;
    return;
block_42028cb3: ;
    r11 = *(volatile u8 *)(r2 + 40);
    *(volatile u8 *)(r3 + 2) = r11;
    goto block_42028cb1;
block_42028cbc: ;
    r11 = r8 + 6;
    *(volatile u8 *)(r3 + 2) = r11;
    goto block_42028cb1;
}

/* 0x42028cc4  feedback_write_pair */
void fn_feedback_write_pair(void)
{
    frame_allocate(32);
    r9 = *(volatile u8 *)(r2 + 40);
    r4 = (r4 >> 0) & 0xffffu;
    r8 = 9;
    r8 = r8 < r4;
    r2 = r8 & r9;
    if ((r8 & r9) != 0) goto block_42028cda;
    return;
block_42028cda: ;
    r8 = *(volatile u8 *)r3;
    if (r8 == 128) goto block_42028ce4;
    r2 = 0;
    return;
block_42028ce4: ;
    r8 = *(volatile u16 *)r5;
    *(volatile u8 *)(r3 + 4) = r8;
    r8 = *(volatile u16 *)r5;
    r8 = r8 >> 8;
    *(volatile u8 *)(r3 + 5) = r8;
    r8 = *(volatile u16 *)(r5 + 2);
    *(volatile u8 *)(r3 + 7) = r8;
    r8 = *(volatile u16 *)(r5 + 2);
    r8 = r8 >> 8;
    *(volatile u8 *)(r3 + 8) = r8;
    return;
}

/* 0x42028d04  feedback_observe_mode */
void fn_feedback_observe_mode(void)
{
    frame_allocate(32);
    r8 = *(volatile u8 *)(r2 + 40);
    r4 = (r4 >> 0) & 0xffffu;
    if (r8 == 0) goto block_42028d23;
    if (r4 < 2) goto block_42028d1f;
    r8 = *(volatile u8 *)r3;
    r9 = r8 - 121;
    if (r9 == 0) goto block_42028d3e;
    r8 = r8 - 70;
    if (r8 == 0) goto block_42028d3e;
block_42028d1f: ;
    r2 = 1;
    return;
block_42028d23: ;
    if (r4 < 5) goto block_42028d1f;
    r8 = *(volatile u8 *)r3;
    if (r8 != 1) goto block_42028d1f;
    r8 = *(volatile u8 *)(r3 + 1);
    if (r8 != 0) goto block_42028d1f;
    r8 = *(volatile u8 *)(r3 + 2);
    if (r8 != 3) goto block_42028d1f;
    r9 = *(volatile u8 *)(r3 + 4);
    goto block_42028d41;
block_42028d3e: ;
    r9 = *(volatile u8 *)(r3 + 1);
block_42028d41: ;
    r8 = r9 - 1;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 >= 2) goto block_42028d1f;
    r8 = *(volatile u8 *)(r2 + 41);
    if (r8 == 0) goto block_42028d1f;
    r9 = r9 - 2;
    r9 = count_leading_zeroes(r9);
    r10 = *(volatile u8 *)(r2 + 10);
    r9 = r9 >> 5;
    r8 = 0;
    if (r10 == r9) goto block_42028d1f;
    *(volatile u8 *)(r2 + 44) = r8;
    *(volatile u8 *)(r2 + 42) = r8;
    r8 = 1;
    *(volatile u8 *)(r2 + 10) = r9;
    *(volatile u8 *)(r2 + 43) = r8;
    goto block_42028d1f;
}

/* 0x42028d74  feedback_refresh_parameter */
void fn_feedback_refresh_parameter(void)
{
    frame_allocate(32);
    r8 = *(volatile u8 *)(r2 + 40);
    r4 = (r4 >> 0) & 0xffffu;
    if (r8 != 0) goto block_42028d85;
    if ((r5 & (1u << 11)) == 0) goto block_42028d85;
    if (r4 >= 3) goto block_42028d87;
block_42028d85: ;
    return;
block_42028d87: ;
    r8 = *(volatile u8 *)r3;
    if (r8 != 0) goto block_42028d85;
    r9 = 3;
    r14 = 135;
    r12 = 45;
    r13 = 0;
block_42028d96: ;
    r8 = *(volatile u8 *)(r3 + 1);
    if (r8 != r14) goto block_42028d85;
    r11 = *(volatile u8 *)(r3 + 2);
    r11 = r11 + 3;
    r11 = unsigned_min(r11, r4);
    goto block_42028dad;
block_42028da7: ;
    r10 = *(volatile u8 *)r10;
    if (r10 == r12) goto block_42028db9;
block_42028dad: ;
    r8 = r9;
    r10 = r3 + r9;
    r9 = r9 + 3;
    if (r11 >= r9) goto block_42028da7;
    goto block_42028d85;
block_42028db9: ;
    r10 = *(volatile u8 *)(r6 + 39);
    r8 = r8 + 1;
    r8 = r3 + r8;
    *(volatile u8 *)r8 = r10;
    *(volatile u8 *)(r8 + 1) = r13;
    r8 = *(volatile u8 *)r3;
    if (r8 == 0) goto block_42028d96;
    return;
}
