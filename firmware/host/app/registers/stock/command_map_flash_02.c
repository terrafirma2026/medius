#include "registers.h"

/* 0x420316c8  hid_set_poll_override */
void fn_hid_set_poll_override(void)
{
    frame_allocate(48);
    r14 = literal_42001d9c;  /* 0x3fcbc1e8 */
    r9 = literal_42001de4;  /* 0x3fcbc1ca */
    memory_barrier();
    r15 = *(volatile u8 *)r14;
    r11 = (r2 >> 0) & 0xffu;
    memory_barrier();
    *(volatile u8 *)r14 = r11;
    r8 = 1;
    r13 = literal_42001dac;  /* 0x3fcbca94 */
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    r15 = (r15 >> 0) & 0xffu;
    r9 = 0;
    r7 = 1;
block_420316f5: ;
    r8 = r9 * 4u + r13;
    memory_barrier();
    r12 = *(volatile u32 *)r8;
    if (r12 == 0) goto block_420318b0;
    memory_barrier();
    r8 = *(volatile u8 *)(r12 + 43);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_420318b0;
    memory_barrier();
    r8 = *(volatile u8 *)r14;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4203171c;
    r8 = *(volatile u8 *)(r12 + 33);
    if (r8 != 0) goto block_42031724;
block_4203171c: ;
    r10 = *(volatile u8 *)(r12 + 32);
    goto block_4203172d;
block_42031724: ;
    memory_barrier();
    r10 = *(volatile u8 *)r14;
    r10 = (r10 >> 0) & 0xffu;
block_4203172d: ;
    r2 = r7;
    if (r10 == 0) goto block_42031745;
    if (r10 == 1) goto block_42031743;
    r2 = 1;
block_42031736: ;
    r2 = r2 + r2;
    r2 = (r2 >> 0) & 0xffffu;
    r8 = r2 + r2;
    if (r10 >= r8) goto block_42031736;
    goto block_42031745;
block_42031743: ;
    r2 = r10;
block_42031745: ;
    memory_barrier();
    r8 = *(volatile u8 *)(r12 + 43);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_420318b0;
    memory_barrier();
    r8 = *(volatile u8 *)(r12 + 45);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_420318b0;
    memory_barrier();
    r8 = *(volatile u16 *)(r12 + 40);
    r8 = (r8 >> 0) & 0xffffu;
    if (r8 != r2) goto block_4203176c;
    goto block_420318b0;
block_4203176c: ;
    r8 = -1;
    memory_barrier();
    *(volatile u16 *)(r12 + 66) = r8;
    if (r2 < 2) goto block_420317ea;
    r10 = 1;
    *(volatile u32 *)(sp + 12) = r11;
    *(volatile u32 *)(sp + 8) = r9;
    *(volatile u32 *)(sp + 4) = r12;
    *(volatile u32 *)sp = r15;
    fn_host_set_sof_interrupt();
    r12 = *(volatile u32 *)(sp + 4);
    r15 = *(volatile u32 *)sp;
    r10 = *(volatile u16 *)(r12 + 36);
    memory_barrier();
    *(volatile u16 *)(r12 + 40) = r2;
    r9 = *(volatile u32 *)(sp + 8);
    r11 = *(volatile u32 *)(sp + 12);
    r14 = literal_42001d9c;  /* 0x3fcbc1e8 */
    r13 = literal_42001dac;  /* 0x3fcbca94 */
    if (r10 != 0) goto block_420317b0;
    memory_barrier();
    r10 = *(volatile u16 *)(r12 + 40);
    r8 = 1;
    r10 = (r10 >> 0) & 0xffffu;
    if (r10 < 2) goto block_420317e4;
    goto block_420317d1;
block_420317b0: ;
    r8 = *(volatile u16 *)(r12 + 38);
    memory_barrier();
    r2 = *(volatile u16 *)(r12 + 40);
    r8 = r8 + r10;
    r8 = r8 - 1;
    r8 = (s32)r8 / (s32)r10;
    r10 = (r2 >> 0) & 0xffffu;
    r8 = (r8 >> 0) & 0xffffu;
    if (r10 >= 2) goto block_420317d1;
    r10 = 1;
    r8 = r10 < r8;
    goto block_420317e2;
block_420317d1: ;
    memory_barrier();
    r10 = *(volatile u16 *)(r12 + 40);
    r10 = (r10 >> 0) & 0xffffu;
    r8 = r8 < r10;
    r8 = r8 - 1;
    r8 = -r8;
block_420317e2: ;
    r8 = r8 + 1;
block_420317e4: ;
    *(volatile u8 *)(r12 + 77) = r8;
    goto block_420318b0;
block_420317ea: ;
    r8 = 1;
    r10 = *(volatile u16 *)(r12 + 36);
    memory_barrier();
    *(volatile u16 *)(r12 + 40) = r8;
    if (r10 != 0) goto block_42031808;
    memory_barrier();
    r10 = *(volatile u16 *)(r12 + 40);
    r8 = 1;
    r10 = (r10 >> 0) & 0xffffu;
    if (r10 < 2) goto block_4203183c;
    goto block_42031829;
block_42031808: ;
    r8 = *(volatile u16 *)(r12 + 38);
    memory_barrier();
    r2 = *(volatile u16 *)(r12 + 40);
    r8 = r8 + r10;
    r8 = r8 - 1;
    r8 = (s32)r8 / (s32)r10;
    r10 = (r2 >> 0) & 0xffffu;
    r8 = (r8 >> 0) & 0xffffu;
    if (r10 >= 2) goto block_42031829;
    r10 = 1;
    r8 = r10 < r8;
    goto block_4203183a;
block_42031829: ;
    memory_barrier();
    r10 = *(volatile u16 *)(r12 + 40);
    r10 = (r10 >> 0) & 0xffffu;
    r8 = r8 < r10;
    r8 = r8 - 1;
    r8 = -r8;
block_4203183a: ;
    r8 = r8 + 1;
block_4203183c: ;
    memory_barrier();
    r10 = *(volatile u8 *)(r12 + 43);
    *(volatile u8 *)(r12 + 77) = r8;
    r8 = (r10 >> 0) & 0xffu;
    if (r8 == 0) goto block_420318b0;
    memory_barrier();
    r8 = *(volatile u8 *)(r12 + 45);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_420318b0;
    memory_barrier();
    r8 = *(volatile u8 *)(r12 + 44);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_420318b0;
    *(volatile u32 *)(sp + 12) = r11;
    *(volatile u32 *)(sp + 8) = r9;
    *(volatile u32 *)(sp + 4) = r12;
    *(volatile u32 *)sp = r15;
    r8 = literal_42001da0;  /* get_403770dc */
    invoke(r8);
    r15 = *(volatile u32 *)sp;
    r12 = *(volatile u32 *)(sp + 4);
    r9 = *(volatile u32 *)(sp + 8);
    r11 = *(volatile u32 *)(sp + 12);
    r14 = literal_42001d9c;  /* 0x3fcbc1e8 */
    r13 = literal_42001dac;  /* 0x3fcbca94 */
    if (r10 != 0) goto block_420318b0;
    r10 = r12;
    *(volatile u32 *)(sp + 4) = r15;
    *(volatile u32 *)sp = r12;
    r8 = literal_42001da4;  /* hid_rearm_with_credit_gate */
    invoke(r8);
    r15 = *(volatile u32 *)(sp + 4);
    r9 = *(volatile u32 *)(sp + 8);
    r11 = *(volatile u32 *)(sp + 12);
    r14 = literal_42001d9c;  /* 0x3fcbc1e8 */
    r13 = literal_42001dac;  /* 0x3fcbca94 */
    if ((s32)r10 >= 0) goto block_420318b0;
    r12 = *(volatile u32 *)sp;
    r8 = 1;
    r10 = literal_42001d78;  /* 0x3fcbca8b */
    memory_barrier();
    *(volatile u8 *)(r12 + 45) = r8;
    memory_barrier();
    *(volatile u8 *)r10 = r8;
block_420318b0: ;
    r9 = r9 + 1;
    if (r9 == 6) goto block_420318b8;
    goto block_420316f5;
block_420318b8: ;
    r9 = literal_42001de4;  /* 0x3fcbc1ca */
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    if (r15 == r11) goto block_420318cc;
    r10 = literal_42001e74;  /* 0x3c04325c */
    fn_host_usb_log();
block_420318cc: ;
    return;
}

/* 0x42030c9c  host_mark_interface */
void fn_host_mark_interface(void)
{
    frame_allocate(32);
    fn_host_get_current_generation();
    r7 = r10;
    r10 = literal_42001d30;  /* 0x3fca60d8 */
    r11 = -1;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = literal_42001d48;  /* 0x3fcbca80 */
    r2 = (r2 >> 0) & 0xffu;
    memory_barrier();
    r13 = *(volatile u32 *)r8;
    r8 = literal_42001d44;  /* 0x3fcbc1ec */
    r11 = 16;
    loop_remaining = r11; do {
        r12 = *(volatile u8 *)(r8 + 9);
        r9 = r8;
        if (r12 == 0) goto block_42030cd1;
        r10 = *(volatile u8 *)(r8 + 8);
        if (r10 == r2) goto block_42030d06;
    block_42030cd1: ;
        r8 = r8 + 12;
    } while (--loop_remaining != 0);
block_42030cd3: ;
    r8 = literal_42001d44;  /* 0x3fcbc1ec */
    r10 = 16;
    loop_remaining = r10; do {
        r11 = *(volatile u8 *)(r8 + 9);
        r9 = r8;
        if (r11 == 0) goto block_42030d06;
        r11 = *(volatile u32 *)r8;
        r8 = r8 + 12;
        r11 = r11 - r7;
        if ((s32)r11 < 0) goto block_42030d06;
    } while (--loop_remaining != 0);
block_42030ced: ;
    r8 = literal_42001d44;  /* 0x3fcbc1ec */
    r9 = literal_42001d44;  /* 0x3fcbc1ec */
    r8 = r8 + 12;
    r11 = 15;
    loop_remaining = r11; do {
        r10 = *(volatile u32 *)r8;
        r12 = *(volatile u32 *)r9;
        r10 = r10 - r12;
        if ((s32)r10 < 0) r9 = r8;
        r8 = r8 + 12;
    } while (--loop_remaining != 0);
block_42030d06: ;
    r8 = 0;
    *(volatile u32 *)(r9 + 8) = r8;
    r12 = 1;
    r8 = literal_42001e68;  /* 0x3fcbd38c */
    *(volatile u32 *)r9 = r3;
    *(volatile u32 *)(r9 + 4) = r13;
    *(volatile u8 *)(r9 + 8) = r2;
    *(volatile u8 *)(r9 + 9) = r12;
    r11 = 200;
    r9 = 15;
    loop_remaining = r9; do {
        r10 = *(volatile u8 *)(r8 + 14);
        if (r10 == 0) goto block_42030d2f;
        r10 = *(volatile u8 *)r8;
        if (r10 != r2) goto block_42030d2f;
        *(volatile u8 *)(r8 + 35) = r12;
    block_42030d2f: ;
        r8 = r8 + r11;
    } while (--loop_remaining != 0);
block_42030d31: ;
    r10 = literal_42001d30;  /* 0x3fca60d8 */
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    return;
}

/* 0x42032624  motion_configuration_receive */
void fn_motion_configuration_receive(void)
{
    frame_allocate(0x110);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    r9 = 220;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r9 = r9 + 16;
    r7 = r9 + sp;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    r3 = (r3 >> 0) & 0xffffu;
    r8 = 101;
    if (r8 < r3) goto block_4203264a;
    goto block_42032abc;
block_4203264a: ;
    r12 = 102;
    r11 = r2 | r2;
    r10 = sp + 32;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
    r10 = literal_42001f10;  /* 0x3fca6110 */
    r11 = -1;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = 134;
    r2 = literal_42001f14;  /* 0x3fcc34d0 */
    r6 = sp + r8;
    r12 = 102;
    r11 = r2;
    r10 = r6;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
    r8 = *(volatile u8 *)(r2 + 83);
    r9 = *(volatile u16 *)(r2 + 84);
    *(volatile u32 *)(sp + 4) = r8;
    r8 = literal_42001f18;  /* 0x3fcc3440 */
    *(volatile u32 *)(sp + 12) = r9;
    r9 = *(volatile u16 *)(r2 + 86);
    r8 = *(volatile u8 *)r8;
    *(volatile u32 *)(sp + 8) = r9;
    if (r8 == 0) goto block_420326b0;
    r8 = *(volatile u8 *)(r2 + 100);
    r9 = *(volatile u8 *)(sp + 132);
    r3 = sp - 16;
    r5 = 1;
    if (r9 != r8) goto block_420326b5;
    r9 = *(volatile u8 *)r2;
    r8 = *(volatile u8 *)(r3 + 48);
    r8 = r8 - r9;
    r9 = 0;
    if (r8 == 0) r5 = r9;
    goto block_420326b5;
block_420326b0: ;
    r5 = 1;
    r3 = sp - 16;
block_420326b5: ;
    r12 = 102;
    r11 = r3 + 48;
    r10 = r2 | r2;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
    r2 = literal_42001eec;  /* 0x3fcc3444 */
    r12 = 32;
    r11 = sp + 81;
    r10 = r2;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
    r14 = *(volatile u8 *)(r3 + 64);
    r4 = r2;
    r9 = r2;
    r8 = 0;
    r12 = 4;
    loop_remaining = r12; do {
        r10 = r8 * 4u + r3;
        r11 = *(volatile u8 *)(r10 + 68);
        r13 = *(volatile u32 *)(r10 + 64);
        r10 = r8 * 4u + r3;
        set_shift_amount(8);
        r11 = shift_pair_right(r11, r13);
        *(volatile u32 *)(r9 + 92) = r11;
        r11 = *(volatile u8 *)(r10 + 84);
        r13 = *(volatile u32 *)(r10 + 80);
        set_right_shift(r8);
        r10 = (s32)r14 >> shift_amount;
        set_shift_amount(8);
        r11 = shift_pair_right(r11, r13);
        r10 = (r10 >> 0) & 0x1u;
        *(volatile u32 *)(r9 + 96) = r11;
        *(volatile u8 *)(r9 + 100) = r10;
        r8 = r8 + 1;
        r9 = r9 + 12;
    } while (--loop_remaining != 0);
block_42032718: ;
    r8 = *(volatile u8 *)(r3 + 131);
    r9 = literal_42001f18;  /* 0x3fcc3440 */
    *(volatile u8 *)(r2 + 88) = r8;
    r11 = *(volatile u8 *)(r3 + 49);
    r8 = 1;
    r10 = *(volatile u8 *)(r3 + 48);
    *(volatile u8 *)r9 = r8;
    fn_sub_42036358();
    if (r5 == 0) goto block_420327f4;
    r10 = literal_42001f1c;  /* 0x3fcc3430 */
    r12 = 16;
    r11 = 0;
    r8 = literal_420004dc;  /* rom_memset */
    invoke(r8);
    r10 = literal_42001f20;  /* 0x3fcc3420 */
    r12 = 16;
    r11 = 0;
    r8 = literal_420004dc;  /* rom_memset */
    invoke(r8);
    r8 = literal_42001f24;  /* 0x3fcc3410 */
    r5 = 0;
    r10 = literal_42001f28;  /* 0x3fcc3380 */
    *(volatile u32 *)r8 = r5;
    *(volatile u32 *)(r8 + 4) = r5;
    *(volatile u32 *)(r8 + 8) = r5;
    *(volatile u32 *)(r8 + 12) = r5;
    r12 = 144;
    r11 = r5;
    r8 = literal_420004dc;  /* rom_memset */
    invoke(r8);
    r10 = literal_42001f2c;  /* 0x3fcc3230 */
    r12 = 16;
    r11 = r5;
    r8 = literal_420004dc;  /* rom_memset */
    invoke(r8);
    r10 = literal_42001f30;  /* 0x3fcc3210 */
    r12 = 32;
    r11 = r5;
    r8 = literal_420004dc;  /* rom_memset */
    invoke(r8);
    r10 = literal_42001f34;  /* 0x3fcc348c */
    r12 = 16;
    r11 = r5;
    r8 = literal_420004dc;  /* rom_memset */
    invoke(r8);
    r10 = literal_42001f38;  /* 0x3fcc3250 */
    r12 = 0x12c;
    r11 = r5;
    r8 = literal_420004dc;  /* rom_memset */
    invoke(r8);
    r8 = literal_42001f40;  /* 0x3fcc3240 */
    r10 = literal_42001f3c;  /* 0x3fcc3248 */
    *(volatile u32 *)r8 = r5;
    *(volatile u32 *)(r8 + 4) = r5;
    r9 = literal_42001ef0;  /* 0x00640064 */
    *(volatile u32 *)r10 = r5;
    *(volatile u32 *)(r10 + 4) = r5;
    r8 = 4;
    goto block_420327e6;
block_420327b2: ;
    r8 = 0;
    r12 = 32;
    r11 = sp + 81;
    *(volatile u32 *)(r2 + 32) = r8;
    *(volatile u32 *)(r2 + 36) = r8;
    *(volatile u32 *)(r2 + 40) = r8;
    *(volatile u32 *)(r2 + 44) = r8;
    *(volatile u32 *)(r2 + 48) = r8;
    *(volatile u32 *)(r2 + 52) = r8;
    *(volatile u32 *)(r2 + 56) = r8;
    *(volatile u32 *)(r2 + 60) = r8;
    *(volatile u32 *)(r2 + 68) = r8;
    *(volatile u32 *)(r2 + 64) = r8;
    r10 = r2;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
    r10 = literal_42001f10;  /* 0x3fca6110 */
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    fn_sub_4203ee60();
    goto block_42032929;
block_420327e6: ;
    *(volatile u32 *)r4 = r9;
    *(volatile u32 *)(r4 + 4) = r9;
    r4 = r4 + 8;
    r8 = r8 - 1;
    if (r8 != 0) goto block_420327e6;
    goto block_420327b2;
block_420327f4: ;
    r8 = *(volatile u8 *)(r3 + 131);
    r9 = *(volatile u32 *)(sp + 4);
    if (r8 == r9) goto block_42032875;
    *(volatile u32 *)(r2 + 32) = r5;
    *(volatile u32 *)(r2 + 36) = r5;
    *(volatile u32 *)(r2 + 40) = r5;
    *(volatile u32 *)(r2 + 44) = r5;
    *(volatile u32 *)(r2 + 48) = r5;
    *(volatile u32 *)(r2 + 52) = r5;
    *(volatile u32 *)(r2 + 56) = r5;
    *(volatile u32 *)(r2 + 60) = r5;
    *(volatile u32 *)(r2 + 68) = r5;
    *(volatile u32 *)(r2 + 64) = r5;
    goto block_4203288b;
block_42032815: ;
    r8 = r12 + r10;
    r8 = r8 + 24;
    r9 = r8 * 2u + r3;
    r8 = r8 * 2u + r6;
    r14 = *(volatile u16 *)(r9 + 48);
    r13 = *(volatile u16 *)r8;
    r9 = *(volatile u8 *)(r9 + 50);
    r8 = *(volatile u8 *)(r8 + 2);
    r14 = r14 >> 8;
    r9 = r9 << 8;
    r13 = r13 >> 8;
    r8 = r8 << 8;
    r9 = r9 | r14;
    r8 = r8 | r13;
    r9 = sign_extend(r9, 15);
    r8 = sign_extend(r8, 15);
    if (r9 == r8) goto block_42032865;
    r8 = 0;
    *(volatile u32 *)(r4 + 36) = r8;
    *(volatile u32 *)(r4 + 32) = r8;
    if ((s32)r15 < 2) goto block_42032858;
block_42032850: ;
    r15 = r15 + 1;
    if (r15 != 4) goto block_42032870;
    goto block_42032883;
block_42032858: ;
    *(volatile u32 *)(r2 + 68) = r8;
    *(volatile u32 *)(r2 + 64) = r8;
    r15 = r15 + 1;
    r4 = r4 + 8;
    goto block_42032877;
block_42032865: ;
    r10 = r10 + 1;
    r11 = r11 - 1;
    if (r11 != 0) goto block_42032815;
    goto block_42032850;
block_42032870: ;
    r4 = r4 + 8;
    goto block_42032877;
block_42032875: ;
    r15 = r5;
block_42032877: ;
    r10 = r5;
    r12 = r15 << 2;
    r11 = 4;
    goto block_42032815;
block_42032883: ;
    r8 = *(volatile u16 *)(r3 + 132);
    r9 = *(volatile u32 *)(sp + 12);
    if (r8 == r9) goto block_420328b4;
block_4203288b: ;
    r10 = literal_42001f2c;  /* 0x3fcc3230 */
    r12 = 16;
    r11 = 0;
    r8 = literal_420004dc;  /* rom_memset */
    invoke(r8);
    r10 = literal_42001f30;  /* 0x3fcc3210 */
    r12 = 32;
    r11 = 0;
    r8 = literal_420004dc;  /* rom_memset */
    invoke(r8);
    r10 = literal_42001f34;  /* 0x3fcc348c */
    r12 = 16;
    r11 = 0;
    r8 = literal_420004dc;  /* rom_memset */
    invoke(r8);
block_420328b4: ;
    r8 = *(volatile u16 *)(r3 + 134);
    r9 = *(volatile u32 *)(sp + 8);
    if (r8 != r9) goto block_420328c8;
    r10 = literal_42001f10;  /* 0x3fca6110 */
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    goto block_42032929;
block_420328c8: ;
    r10 = literal_42001f1c;  /* 0x3fcc3430 */
    r12 = 16;
    r11 = 0;
    r8 = literal_420004dc;  /* rom_memset */
    invoke(r8);
    r8 = literal_42001f24;  /* 0x3fcc3410 */
    r5 = 0;
    r10 = literal_42001f28;  /* 0x3fcc3380 */
    *(volatile u32 *)r8 = r5;
    *(volatile u32 *)(r8 + 4) = r5;
    *(volatile u32 *)(r8 + 8) = r5;
    *(volatile u32 *)(r8 + 12) = r5;
    r12 = 144;
    r11 = r5;
    r8 = literal_420004dc;  /* rom_memset */
    invoke(r8);
    r10 = literal_42001f2c;  /* 0x3fcc3230 */
    r12 = 16;
    r11 = r5;
    r8 = literal_420004dc;  /* rom_memset */
    invoke(r8);
    r10 = literal_42001f30;  /* 0x3fcc3210 */
    r12 = 32;
    r11 = r5 | r5;
    r8 = literal_420004dc;  /* rom_memset */
    invoke(r8);
    r10 = literal_42001f34;  /* 0x3fcc348c */
    r12 = 16;
    r11 = r5;
    r8 = literal_420004dc;  /* rom_memset */
    invoke(r8);
    r8 = literal_42001f40;  /* 0x3fcc3240 */
    r10 = literal_42001f10;  /* 0x3fca6110 */
    *(volatile u32 *)r8 = r5;
    *(volatile u32 *)(r8 + 4) = r5;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
block_42032929: ;
    r12 = *(volatile u8 *)(r3 + 64);
    r10 = literal_42000878;  /* 0x00007fff */
    if ((r12 & (1u << 0)) == 0) goto block_42032981;
    r10 = *(volatile u8 *)(r3 + 84);
    r8 = *(volatile u32 *)(r3 + 80);
    r11 = *(volatile u32 *)(r3 + 64);
    r9 = *(volatile u8 *)(r3 + 68);
    r13 = (r10 >> 7) & 0x1u;
    set_shift_amount(8);
    r9 = shift_pair_right(r9, r11);
    set_shift_amount(8);
    r10 = shift_pair_right(r10, r8);
    r8 = r13 - 1;
    if (r10 == 0) r8 = r13;
    r11 = (s32)r9 >> 31;
    r10 = -r10;
    if ((s32)r11 < (s32)r8) goto block_42032961;
    if (r8 != r11) goto block_42032965;
    if (r9 >= r10) goto block_42032965;
block_42032961: ;
    r10 = r9;
    r8 = r11;
block_42032965: ;
    r9 = literal_42000878;  /* 0x00007fff */
    if ((s32)r8 >= 1) goto block_4203297f;
    if (r8 != 0) goto block_42032979;
    r8 = 126;
    if (r8 >= r10) goto block_42032979;
    if (r9 < r10) goto block_4203297f;
    goto block_42032981;
block_42032979: ;
    r10 = 127;
    goto block_42032981;
block_4203297f: ;
    r10 = r9;
block_42032981: ;
    r11 = literal_42000878;  /* 0x00007fff */
    if ((r12 & (1u << 1)) == 0) goto block_420329d8;
    r11 = *(volatile u8 *)(r3 + 88);
    r8 = *(volatile u32 *)(r3 + 84);
    r12 = *(volatile u32 *)(r3 + 68);
    r9 = *(volatile u8 *)(r3 + 72);
    r13 = (r11 >> 7) & 0x1u;
    set_shift_amount(8);
    r9 = shift_pair_right(r9, r12);
    set_shift_amount(8);
    r11 = shift_pair_right(r11, r8);
    r8 = r13 - 1;
    if (r11 == 0) r8 = r13;
    r12 = (s32)r9 >> 31;
    r11 = -r11;
    if ((s32)r12 < (s32)r8) goto block_420329b6;
    if (r8 != r12) goto block_420329ba;
    if (r9 >= r11) goto block_420329ba;
block_420329b6: ;
    r11 = r9;
    r8 = r12;
block_420329ba: ;
    r9 = literal_42000878;  /* 0x00007fff */
    if ((s32)r8 >= 1) goto block_420329d6;
    if (r8 != 0) goto block_420329d0;
    r8 = 126;
    if (r8 >= r11) goto block_420329d0;
    if (r9 < r11) goto block_420329d6;
    goto block_420329d8;
block_420329d0: ;
    r11 = 127;
    goto block_420329d8;
block_420329d6: ;
    r11 = r9;
block_420329d8: ;
    fn_sub_4203eee4();
    r10 = *(volatile u8 *)(r3 + 129);
    r12 = *(volatile u8 *)(r3 + 130);
    r11 = r10 - 1;
    r8 = 1;
    r6 = 0;
    r11 = (r11 >> 0) & 0xffu;
    if (r12 != 0) r12 = r8;
    r8 = 1;
    if (r10 == 0) r11 = r6;
    if (r10 != 0) r10 = r8;
    fn_sub_4203ee00();
    if (r10 == 0) goto block_42032aa4;
    r12 = sp + 24;
    r13 = sp + 28;
    r11 = sp + 20;
    r10 = sp + 16;
    *(volatile u32 *)(r3 + 32) = r6;
    *(volatile u32 *)(r3 + 36) = r6;
    *(volatile u32 *)(r3 + 40) = r6;
    *(volatile u32 *)(r3 + 44) = r6;
    fn_sub_4203ecfc();
    r10 = literal_42001f10;  /* 0x3fca6110 */
    r11 = -1;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r11 = literal_42001f20;  /* 0x3fcc3420 */
    r9 = *(volatile u32 *)(r3 + 40);
    r10 = *(volatile u32 *)(r3 + 32);
    r8 = *(volatile u32 *)r11;
    r10 = r10 + r9;
    r9 = (s32)r10 >> 31;
    r12 = (s32)r8 >> 31;
    r10 = r10 + r8;
    r9 = r9 + r12;
    r8 = r10 < r8;
    r8 = r8 + r9;
    if ((s32)r8 < -1) goto block_42032a44;
    if (r8 != -1) goto block_42032a4d;
    r9 = literal_42000578;  /* 0xc0000000 */
    if (r10 >= r9) goto block_42032a4d;
block_42032a44: ;
    r10 = literal_42000578;  /* 0xc0000000 */
    goto block_42032a5c;
block_42032a4d: ;
    if ((s32)r8 >= 1) goto block_42032a59;
    if (r8 != 0) goto block_42032a5c;
    r8 = literal_420003f0;  /* 0x40000000 */
    if (r8 >= r10) goto block_42032a5c;
block_42032a59: ;
    r10 = literal_420003f0;  /* 0x40000000 */
block_42032a5c: ;
    r12 = *(volatile u32 *)(r3 + 44);
    r9 = *(volatile u32 *)(r3 + 36);
    r8 = *(volatile u32 *)(r11 + 4);
    r9 = r9 + r12;
    r12 = (s32)r9 >> 31;
    r13 = (s32)r8 >> 31;
    r9 = r9 + r8;
    r12 = r12 + r13;
    r8 = r9 < r8;
    *(volatile u32 *)r11 = r10;
    r8 = r8 + r12;
    if ((s32)r8 < -1) goto block_42032a81;
    if (r8 != -1) goto block_42032a89;
    r10 = literal_42000578;  /* 0xc0000000 */
    if (r9 >= r10) goto block_42032a89;
block_42032a81: ;
    r9 = literal_42000578;  /* 0xc0000000 */
    goto block_42032a98;
block_42032a89: ;
    if ((s32)r8 >= 1) goto block_42032a95;
    if (r8 != 0) goto block_42032a98;
    r8 = literal_420003f0;  /* 0x40000000 */
    if (r8 >= r9) goto block_42032a98;
block_42032a95: ;
    r9 = literal_420003f0;  /* 0x40000000 */
block_42032a98: ;
    r10 = literal_42001f10;  /* 0x3fca6110 */
    *(volatile u32 *)(r11 + 4) = r9;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
block_42032aa4: ;
    memory_barrier();
    r9 = *(volatile u8 *)(r3 + 149);
    r8 = literal_42001f44;  /* 0x3fcc31e9 */
    r10 = 1;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    r8 = literal_42001ee4;  /* sub_40391398 */
    invoke(r8);
block_42032abc: ;
    r8 = literal_42000080;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_42032ad2;
    r8 = literal_420000ac;  /* __stack_chk_fail */
    invoke(r8);
block_42032ad2: ;
    return;
}

/* 0x42032ad4  motion_samples_receive */
void fn_motion_samples_receive(void)
{
    frame_allocate(176);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    r9 = (r4 >> 0) & 0xffffu;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    *(volatile u32 *)(sp + 32) = r9;
    memory_barrier();
    *(volatile u32 *)(sp + 140) = r8;
    *(volatile u32 *)(sp + 28) = r3;
    r8 = 12;
    r2 = (r2 >> 0) & 0xffu;
    if (r8 < r9) goto block_42032af7;
    goto block_420334cd;
block_42032af7: ;
    r8 = literal_42001f18;  /* 0x3fcc3440 */
    r8 = *(volatile u8 *)r8;
    *(volatile u32 *)(sp + 56) = r8;
    if (r8 != 0) goto block_42032b04;
    goto block_420334cd;
block_42032b04: ;
    r8 = 13;
    r11 = 0;
    r5 = sp + 108;
    *(volatile u32 *)(sp + 8) = r8;
    *(volatile u32 *)(sp + 76) = r2;
block_42032b12: ;
    r8 = *(volatile u32 *)(sp + 28);
    r12 = 13;
    r11 = r8 + r11;
    r10 = r5;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    r3 = r10;
    r10 = literal_42001f10;  /* 0x3fca6110 */
    r2 = r11;
    r11 = -1;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r7 = *(volatile u8 *)(r5 + 8);
    r8 = sign_extend(r7, 7);
    if ((s32)r8 < 0) goto block_42032c1e;
    r8 = literal_42001f3c;  /* 0x3fcc3248 */
    r9 = *(volatile u32 *)(r5 + 8);
    r10 = *(volatile u32 *)r8;
    r8 = *(volatile u32 *)(r8 + 4);
    r6 = *(volatile u8 *)(r5 + 12);
    r8 = r10 | r8;
    set_shift_amount(8);
    r6 = shift_pair_right(r6, r9);
    if (r8 == 0) goto block_42032c15;
    r10 = r6 - r10;
    r8 = r10 - 1;
    if (r10 == 0) goto block_42032c15;
    r9 = literal_42001f48;  /* 0x000f423e */
    if (r9 >= r8) goto block_42032b67;
    goto block_42032c15;
block_42032b67: ;
    r13 = 0;
    r12 = 250;
    r11 = r13;
    r8 = literal_42000c44;  /* rom___divdi3 */
    invoke(r8);
    r9 = 159;
    if (r9 < r10) goto block_42032b82;
    r15 = (r10 >> 0) & 0xffffu;
    r9 = r10;
    goto block_42032b86;
block_42032b82: ;
    r10 = r9;
    r15 = r9;
block_42032b86: ;
    r8 = literal_42001f38;  /* 0x3fcc3250 */
    r11 = *(volatile u16 *)(r8 + 0x122);
    r12 = *(volatile u16 *)(r8 + 0x120);
    if (r11 != 128) goto block_42032bac;
    r11 = r8 + r12;
    r11 = *(volatile u8 *)(r11 + 160);
    r13 = 159;
    if (r13 < r11) goto block_42032bb1;
    r11 = r8 + r11;
    r13 = *(volatile u8 *)r11;
    if (r13 == 0) goto block_42032bb1;
    r13 = r13 - 1;
    *(volatile u8 *)r11 = r13;
    goto block_42032bb1;
block_42032bac: ;
    r11 = r11 + 1;
    *(volatile u16 *)(r8 + 0x122) = r11;
block_42032bb1: ;
    r9 = r8 + r9;
    r11 = *(volatile u8 *)r9;
    r13 = r12 + 1;
    r11 = r11 + 1;
    r12 = r8 + r12;
    r13 = (r13 >> 0) & 0x7fu;
    r11 = (r11 >> 0) & 0xffu;
    r14 = *(volatile u32 *)(r8 + 0x124);
    *(volatile u8 *)(r12 + 160) = r10;
    *(volatile u16 *)(r8 + 0x120) = r13;
    *(volatile u8 *)r9 = r11;
    if (r14 == -1) goto block_42032bd8;
    r14 = r14 + 1;
    *(volatile u32 *)(r8 + 0x124) = r14;
block_42032bd8: ;
    r9 = *(volatile u16 *)(r8 + 0x128);
    r10 = 159;
    if (r10 < r9) goto block_42032be9;
    r10 = r8 + r9;
    r10 = *(volatile u8 *)r10;
    if (r10 >= r11) goto block_42032bf1;
block_42032be9: ;
    *(volatile u16 *)(r8 + 0x128) = r15;
    goto block_42032c15;
block_42032bf1: ;
    if (r9 == r15) goto block_42032c15;
    if (r10 != 0) goto block_42032c15;
    r14 = r10;
    r13 = r14;
    r10 = r8;
    r11 = r14;
    r9 = 160;
    loop_remaining = r9; do {
        r12 = *(volatile u8 *)r10;
        if (r13 >= r12) goto block_42032c0e;
        r13 = r12;
        r14 = r11;
    block_42032c0e: ;
        r11 = r11 + 1;
        r10 = r10 + 1;
    } while (--loop_remaining != 0);
block_42032c12: ;
    *(volatile u16 *)(r8 + 0x128) = r14;
block_42032c15: ;
    r8 = literal_42001f3c;  /* 0x3fcc3248 */
    r9 = 0;
    *(volatile u32 *)r8 = r6;
    *(volatile u32 *)(r8 + 4) = r9;
block_42032c1e: ;
    r8 = 64;
    r9 = r7 & r8;
    *(volatile u32 *)(sp + 20) = r9;
    if ((r7 & r8) == 0) goto block_42032c6c;
    r11 = *(volatile s16 *)(r5 + 2);
    r8 = *(volatile s16 *)(r5 + 6);
    r9 = *(volatile s16 *)(r5 + 4);
    r10 = *(volatile s16 *)r5;
    *(volatile u32 *)(sp + 128) = r11;
    *(volatile u32 *)(sp + 136) = r8;
    r11 = literal_42001f2c;  /* 0x3fcc3230 */
    r8 = literal_42001f30;  /* 0x3fcc3210 */
    *(volatile u32 *)(sp + 124) = r10;
    *(volatile u32 *)(sp + 132) = r9;
    r10 = sp + 124;
    r9 = 4;
    loop_remaining = r9; do {
        r12 = *(volatile u32 *)r10;
        if (r12 == 0) goto block_42032c58;
        *(volatile u32 *)r11 = r12;
        *(volatile u32 *)r8 = r3;
        *(volatile u32 *)(r8 + 4) = r2;
    block_42032c58: ;
        r10 = r10 + 4;
        r11 = r11 + 4;
        r8 = r8 + 8;
    } while (--loop_remaining != 0);
block_42032c5e: ;
    r10 = literal_42001f10;  /* 0x3fca6110 */
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    goto block_4203342c;
block_42032c6c: ;
    if ((r7 & (1u << 2)) == 0) goto block_42032cd0;
    r10 = literal_42001f1c;  /* 0x3fcc3430 */
    r12 = 16;
    r11 = 0;
    r8 = literal_420004dc;  /* rom_memset */
    invoke(r8);
    r8 = literal_42001f24;  /* 0x3fcc3410 */
    r11 = 0;
    r10 = literal_42001f28;  /* 0x3fcc3380 */
    *(volatile u32 *)r8 = r11;
    *(volatile u32 *)(r8 + 4) = r11;
    *(volatile u32 *)(r8 + 8) = r11;
    *(volatile u32 *)(r8 + 12) = r11;
    r12 = 144;
    r7 = r11;
    *(volatile u32 *)(sp + 12) = r10;
    r8 = literal_420004dc;  /* rom_memset */
    invoke(r8);
    r10 = literal_42001f2c;  /* 0x3fcc3230 */
    r12 = 16;
    r11 = r7 | r7;
    r8 = literal_420004dc;  /* rom_memset */
    invoke(r8);
    r10 = literal_42001f30;  /* 0x3fcc3210 */
    r12 = 32;
    r11 = r7;
    r8 = literal_420004dc;  /* rom_memset */
    invoke(r8);
    r10 = literal_42001f34;  /* 0x3fcc348c */
    r12 = 16;
    r11 = r7 | r7;
    r8 = literal_420004dc;  /* rom_memset */
    invoke(r8);
    r8 = literal_42001f40;  /* 0x3fcc3240 */
    *(volatile u32 *)(sp + 4) = r8;
    *(volatile u32 *)r8 = r7;
    *(volatile u32 *)(r8 + 4) = r7;
    goto block_42032de7;
block_42032cd0: ;
    r8 = literal_42001f28;  /* 0x3fcc3380 */
    *(volatile u32 *)(sp + 12) = r8;
    r8 = literal_42001f40;  /* 0x3fcc3240 */
    *(volatile u32 *)(sp + 4) = r8;
    if ((r7 & (1u << 1)) != 0) goto block_42032ce0;
    goto block_42032de7;
block_42032ce0: ;
    r9 = *(volatile u32 *)(sp + 12);
    r10 = *(volatile u32 *)(sp + 4);
    r11 = 0;
    r8 = *(volatile u8 *)(r9 + 128);
    *(volatile u32 *)r10 = r11;
    *(volatile u32 *)(r10 + 4) = r11;
    if (r8 == 0) goto block_42032d19;
    r8 = r8 << 4;
    r11 = *(volatile u32 *)(sp + 20);
    r8 = r8 - 16;
    r8 = r8 >> 4;
    r10 = r11;
    r8 = r8 + 1;
    loop_remaining = r8; do {
        r13 = *(volatile s16 *)r9;
        r12 = *(volatile s16 *)(r9 + 2);
        r11 = r11 + r13;
        r10 = r10 + r12;
        r9 = r9 + 16;
    } while (--loop_remaining != 0);
block_42032d0e: ;
    r9 = r10;
    r14 = (s32)r11 >> 31;
    r13 = (s32)r10 >> 31;
    goto block_42032d21;
block_42032d19: ;
    r14 = *(volatile u32 *)(sp + 20);
    r9 = r14;
    r13 = r14;
    r11 = r14;
block_42032d21: ;
    r10 = literal_42001f1c;  /* 0x3fcc3430 */
    r15 = *(volatile u32 *)(sp + 12);
    r8 = *(volatile u32 *)r10;
    r12 = 0;
    *(volatile u8 *)(r15 + 128) = r12;
    r11 = r8 + r11;
    r12 = (s32)r8 >> 31;
    r12 = r12 + r14;
    r8 = r11 < r8;
    r8 = r8 + r12;
    if ((s32)r8 < -1) goto block_42032d45;
    if (r8 != -1) goto block_42032d4d;
    r12 = literal_42000578;  /* 0xc0000000 */
    if (r11 >= r12) goto block_42032d4d;
block_42032d45: ;
    r11 = literal_42000578;  /* 0xc0000000 */
    goto block_42032d5c;
block_42032d4d: ;
    if ((s32)r8 >= 1) goto block_42032d59;
    if (r8 != 0) goto block_42032d5c;
    r8 = literal_420003f0;  /* 0x40000000 */
    if (r8 >= r11) goto block_42032d5c;
block_42032d59: ;
    r11 = literal_420003f0;  /* 0x40000000 */
block_42032d5c: ;
    r8 = *(volatile u32 *)(r10 + 4);
    *(volatile u32 *)r10 = r11;
    r9 = r8 + r9;
    r11 = (s32)r8 >> 31;
    r11 = r11 + r13;
    r8 = r9 < r8;
    r8 = r8 + r11;
    if ((s32)r8 < -1) goto block_42032d78;
    if (r8 != -1) goto block_42032d81;
    r11 = literal_42000578;  /* 0xc0000000 */
    if (r9 >= r11) goto block_42032d81;
block_42032d78: ;
    r9 = literal_42000578;  /* 0xc0000000 */
    goto block_42032d90;
block_42032d81: ;
    if ((s32)r8 >= 1) goto block_42032d8d;
    if (r8 != 0) goto block_42032d90;
    r8 = literal_420003f0;  /* 0x40000000 */
    if (r8 >= r9) goto block_42032d90;
block_42032d8d: ;
    r9 = literal_420003f0;  /* 0x40000000 */
block_42032d90: ;
    r11 = literal_42001f20;  /* 0x3fcc3420 */
    *(volatile u32 *)(r10 + 4) = r9;
    r12 = 4;
    loop_remaining = r12; do {
        r8 = *(volatile u32 *)r10;
        r9 = *(volatile u32 *)r11;
        r14 = (s32)r8 >> 31;
        r13 = (s32)r9 >> 31;
        r9 = r9 + r8;
        r13 = r13 + r14;
        r8 = r9 < r8;
        r8 = r8 + r13;
        if ((s32)r8 < -1) goto block_42032db9;
        if (r8 != -1) goto block_42032dc1;
        r13 = literal_42000578;  /* 0xc0000000 */
        if (r9 >= r13) goto block_42032dc1;
    block_42032db9: ;
        r9 = literal_42000578;  /* 0xc0000000 */
        goto block_42032dd0;
    block_42032dc1: ;
        if ((s32)r8 >= 1) goto block_42032dcd;
        if (r8 != 0) goto block_42032dd0;
        r8 = literal_420003f0;  /* 0x40000000 */
        if (r8 >= r9) goto block_42032dd0;
    block_42032dcd: ;
        r9 = literal_420003f0;  /* 0x40000000 */
    block_42032dd0: ;
        r8 = 0;
        *(volatile u32 *)r11 = r9;
        *(volatile u32 *)r10 = r8;
        r11 = r11 + 4;
        r10 = r10 + 4;
    } while (--loop_remaining != 0);
block_42032dda: ;
    r8 = literal_42001f24;  /* 0x3fcc3410 */
    r9 = 0;
    *(volatile u32 *)r8 = r9;
    *(volatile u32 *)(r8 + 4) = r9;
    *(volatile u32 *)(r8 + 8) = r9;
    *(volatile u32 *)(r8 + 12) = r9;
block_42032de7: ;
    r10 = literal_42001f10;  /* 0x3fca6110 */
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    r8 = *(volatile u8 *)(r5 + 8);
    r9 = (r8 >> 1) & 0x3u;
    if (r9 == 0) goto block_42032f1f;
    r8 = 0;
    r4 = sp + 100;
    r7 = sp + 104;
    *(volatile u32 *)r4 = r8;
    *(volatile u32 *)r7 = r8;
    r13 = r7;
    r12 = r4 | r4;
    r11 = sp + 96;
    r10 = sp + 92;
    *(volatile u32 *)(sp + 92) = r8;
    *(volatile u32 *)(sp + 96) = r8;
    fn_sub_4203ecfc();
    r10 = literal_42001f10;  /* 0x3fca6110 */
    r11 = -1;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r11 = literal_42001f20;  /* 0x3fcc3420 */
    r10 = *(volatile u8 *)(r5 + 8);
    r9 = *(volatile u32 *)r11;
    r8 = *(volatile u32 *)(r11 + 4);
    if ((r10 & (1u << 2)) != 0) goto block_42032ea2;
    r12 = *(volatile u32 *)(sp + 92);
    r10 = (s32)r9 >> 31;
    r13 = (s32)r12 >> 31;
    r12 = r12 + r9;
    r10 = r13 + r10;
    r9 = r12 < r9;
    r9 = r9 + r10;
    if ((s32)r9 < -1) goto block_42032e50;
    if (r9 != -1) goto block_42032e59;
    r10 = literal_42000578;  /* 0xc0000000 */
    if (r12 >= r10) goto block_42032e59;
block_42032e50: ;
    r12 = literal_42000578;  /* 0xc0000000 */
    goto block_42032e68;
block_42032e59: ;
    if ((s32)r9 >= 1) goto block_42032e65;
    if (r9 != 0) goto block_42032e68;
    r9 = literal_420003f0;  /* 0x40000000 */
    if (r9 >= r12) goto block_42032e68;
block_42032e65: ;
    r12 = literal_420003f0;  /* 0x40000000 */
block_42032e68: ;
    r10 = *(volatile u32 *)(sp + 96);
    r9 = (s32)r8 >> 31;
    r13 = (s32)r10 >> 31;
    r10 = r10 + r8;
    r9 = r13 + r9;
    r8 = r10 < r8;
    r8 = r8 + r9;
    r9 = r12;
    if ((s32)r8 < -1) goto block_42032e88;
    if (r8 != -1) goto block_42032e91;
    r12 = literal_42000578;  /* 0xc0000000 */
    if (r10 >= r12) goto block_42032e91;
block_42032e88: ;
    r10 = literal_42000578;  /* 0xc0000000 */
    goto block_42032ea0;
block_42032e91: ;
    if ((s32)r8 >= 1) goto block_42032e9d;
    if (r8 != 0) goto block_42032ea0;
    r8 = literal_420003f0;  /* 0x40000000 */
    if (r8 >= r10) goto block_42032ea0;
block_42032e9d: ;
    r10 = literal_420003f0;  /* 0x40000000 */
block_42032ea0: ;
    r8 = r10;
block_42032ea2: ;
    r10 = *(volatile u32 *)r4;
    r13 = (s32)r9 >> 31;
    r12 = (s32)r10 >> 31;
    r10 = r10 + r9;
    r12 = r12 + r13;
    r9 = r10 < r9;
    r9 = r9 + r12;
    if ((s32)r9 < -1) goto block_42032ec0;
    if (r9 != -1) goto block_42032ec9;
    r12 = literal_42000578;  /* 0xc0000000 */
    if (r10 >= r12) goto block_42032ec9;
block_42032ec0: ;
    r10 = literal_42000578;  /* 0xc0000000 */
    goto block_42032ed8;
block_42032ec9: ;
    if ((s32)r9 >= 1) goto block_42032ed5;
    if (r9 != 0) goto block_42032ed8;
    r9 = literal_420003f0;  /* 0x40000000 */
    if (r9 >= r10) goto block_42032ed8;
block_42032ed5: ;
    r10 = literal_420003f0;  /* 0x40000000 */
block_42032ed8: ;
    r9 = *(volatile u32 *)r7;
    r13 = (s32)r8 >> 31;
    r12 = (s32)r9 >> 31;
    r9 = r9 + r8;
    r12 = r12 + r13;
    r8 = r9 < r8;
    *(volatile u32 *)r11 = r10;
    r8 = r8 + r12;
    if ((s32)r8 < -1) goto block_42032ef8;
    if (r8 != -1) goto block_42032f01;
    r10 = literal_42000578;  /* 0xc0000000 */
    if (r9 >= r10) goto block_42032f01;
block_42032ef8: ;
    r9 = literal_42000578;  /* 0xc0000000 */
    goto block_42032f10;
block_42032f01: ;
    if ((s32)r8 >= 1) goto block_42032f0d;
    if (r8 != 0) goto block_42032f10;
    r8 = literal_420003f0;  /* 0x40000000 */
    if (r8 >= r9) goto block_42032f10;
block_42032f0d: ;
    r9 = literal_420003f0;  /* 0x40000000 */
block_42032f10: ;
    r10 = literal_42001f10;  /* 0x3fca6110 */
    *(volatile u32 *)(r11 + 4) = r9;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    r8 = *(volatile u8 *)(r5 + 8);
block_42032f1f: ;
    r9 = sign_extend(r8, 7);
    r10 = *(volatile s16 *)r5;
    r6 = (r8 >> 0) & 0x1u;
    if ((s32)r9 < 0) goto block_42032ff4;
    r8 = (r8 >> 0) & 0x7u;
    if (r8 != 0) goto block_42032fe0;
    r9 = literal_42001f38;  /* 0x3fcc3250 */
    r12 = 15;
    r11 = *(volatile u32 *)(r9 + 0x124);
    if (r12 < r11) goto block_42032f44;
    if (r10 != 0) goto block_42033014;
    goto block_42033006;
block_42032f44: ;
    r13 = *(volatile u16 *)(r9 + 0x128);
    r9 = 158;
    r4 = literal_42001f14;  /* 0x3fcc34d0 */
    if (r9 >= r13) goto block_42032f54;
    goto block_42032f70;
block_42032f54: ;
    r11 = *(volatile u16 *)(r4 + 88);
    r9 = r13 << 5;
    r9 = r9 - r13;
    r12 = 1;
    r9 = r9 * 4u + r13;
    if (r11 == 0) r8 = r12;
    r9 = r9 + r9;
    if (r8 != 0) goto block_42032f70;
    if (r9 != 0) r12 = r8;
    if (r12 == 0) goto block_42032f7c;
block_42032f70: ;
    if (r10 != 0) goto block_4203301d;
    r8 = *(volatile s16 *)(r5 + 2);
    if (r8 != 0) goto block_4203301d;
    goto block_4203300f;
block_42032f7c: ;
    r13 = r9 * r11;
    r9 = unsigned_high_product(r9, r11);
    r12 = r13 << 12;
    set_shift_amount(20);
    r8 = shift_pair_right(r9, r13);
    r8 = r8 << 12;
    r8 = r8 >> 12;
    r12 = r12 >> 12;
    r12 = r12 + r8;
    r8 = r9 >> 8;
    r12 = r12 + r8;
    r8 = literal_420000c8;  /* 0x51eb851f */
    r11 = literal_42000cf8;  /* 0xc28f5c29 */
    r8 = unsigned_high_product(r12, r8);
    r8 = r8 >> 3;
    r8 = r8 * 4u + r8;
    r8 = r8 * 4u + r8;
    r8 = r12 - r8;
    r12 = r13 < r8;
    r8 = r13 - r8;
    r13 = literal_42000cfc;  /* 0x8f5c28f5 */
    r9 = r9 - r12;
    r13 = r8 * r13;
    r9 = r9 * r11;
    r12 = unsigned_high_product(r8, r11);
    r9 = r9 + r13;
    r8 = r8 * r11;
    r12 = r9 + r12;
    set_shift_amount(2);
    r8 = shift_pair_right(r12, r8);
    *(volatile u32 *)(sp + 24) = r8;
    if (r10 != 0) goto block_42033021;
    r8 = *(volatile s16 *)(r5 + 2);
    if (r8 != 0) goto block_42033021;
    goto block_4203302e;
block_42032fe0: ;
    r8 = *(volatile u16 *)(r5 + 2);
    r8 = r10 | r8;
    r8 = sign_extend(r8, 15);
    if (r8 != 0) goto block_42033485;
    r4 = literal_42001f14;  /* 0x3fcc34d0 */
    *(volatile u32 *)(sp + 24) = r8;
    goto block_4203302e;
block_42032ff4: ;
    r8 = *(volatile u16 *)(r5 + 2);
    r4 = literal_42001f14;  /* 0x3fcc34d0 */
    r8 = r10 | r8;
    r8 = sign_extend(r8, 15);
    if (r8 != 0) goto block_4203301d;
    goto block_4203300f;
block_42033006: ;
    r8 = *(volatile s16 *)(r5 + 2);
    r4 = literal_42001f14;  /* 0x3fcc34d0 */
    if (r8 != 0) goto block_4203347d;
block_4203300f: ;
    *(volatile u32 *)(sp + 24) = r8;
    goto block_4203302e;
block_42033014: ;
    r4 = literal_42001f14;  /* 0x3fcc34d0 */
    *(volatile u32 *)(sp + 24) = r8;
    goto block_42033021;
block_4203301d: ;
    r8 = 0;
    *(volatile u32 *)(sp + 24) = r8;
block_42033021: ;
    r8 = *(volatile u8 *)(r4 + 81);
    if (r8 == 0) goto block_4203302e;
    r8 = literal_42001f50;  /* motion_program_ready */
    invoke(r8);
    if (r10 != 0) goto block_4203303c;
block_4203302e: ;
    r10 = literal_42001f10;  /* 0x3fca6110 */
    r11 = -1;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    goto block_42033065;
block_4203303c: ;
    r11 = *(volatile s16 *)(r5 + 2);
    r10 = *(volatile s16 *)r5;
    r14 = *(volatile u32 *)(sp + 24);
    r12 = r3;
    r13 = r2;
    fn_sub_4203ec7c();
    r7 = r10;
    r10 = literal_42001f10;  /* 0x3fca6110 */
    r11 = -1;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    if (r7 == 0) goto block_42033065;
    r8 = *(volatile s16 *)(r5 + 2);
    r14 = *(volatile s16 *)r5;
    *(volatile u32 *)(sp + 16) = r8;
    goto block_420332f7;
block_42033065: ;
    r8 = *(volatile s16 *)(r5 + 2);
    r15 = *(volatile s16 *)r5;
    *(volatile u32 *)(sp + 16) = r8;
    r14 = r15 | r8;
    if (r14 == 0) goto block_420332f5;
    r8 = *(volatile u16 *)(r4 + 92);
    r11 = *(volatile u16 *)(r4 + 90);
    r9 = literal_42001f38;  /* 0x3fcc3250 */
    r8 = r8 << 16;
    r11 = r8 | r11;
    r12 = *(volatile u32 *)(r9 + 0x124);
    r10 = 15;
    *(volatile u32 *)(sp + 36) = r11;
    if (r10 < r12) goto block_4203308f;
    goto block_42033458;
block_4203308f: ;
    r9 = *(volatile u16 *)(r9 + 0x128);
    r8 = 158;
    if (r8 >= r9) goto block_4203309b;
    goto block_42033458;
block_4203309b: ;
    r8 = r9 << 5;
    r8 = r8 - r9;
    r8 = r8 * 4u + r9;
    r8 = r8 + r8;
    *(volatile u32 *)(sp + 40) = r8;
    *(volatile u32 *)(sp + 52) = r8;
    r8 = *(volatile u32 *)(sp + 24);
    r14 = r15;
    r7 = r8 - 1;
    if (r11 != 0) goto block_420330ed;
    r8 = *(volatile u8 *)(r4 + 81);
    if (r8 == 0) goto block_420330c8;
    r8 = literal_42001f50;  /* motion_program_ready */
    invoke(r8);
    r8 = *(volatile s16 *)(r5 + 2);
    r15 = *(volatile s16 *)r5;
    *(volatile u32 *)(sp + 16) = r8;
    if (r10 != 0) goto block_420330dd;
block_420330c8: ;
    r8 = *(volatile u16 *)(r4 + 96);
    r9 = *(volatile u16 *)(r4 + 94);
    r8 = r8 << 16;
    r8 = r8 | r9;
    *(volatile u32 *)(sp + 36) = r8;
    r14 = r15;
    if (r8 == 0) goto block_420330e8;
    goto block_420330ed;
block_420330dd: ;
    r8 = 0x3e8;
    r14 = r15;
    *(volatile u32 *)(sp + 36) = r8;
    goto block_420330ed;
block_420330e8: ;
    r8 = 0x3e8;
    *(volatile u32 *)(sp + 36) = r8;
block_420330ed: ;
    r10 = *(volatile u32 *)(sp + 40);
    if (r7 < r10) goto block_420330f5;
    goto block_420331a2;
block_420330f5: ;
    r8 = 0x119;
    r11 = r10 + r8;
    r9 = *(volatile u32 *)(sp + 20);
    r7 = r11 < r8;
    *(volatile u32 *)(sp + 44) = r9;
    *(volatile u32 *)(sp + 48) = r11;
    r8 = r7;
    r12 = 0;
    r9 = 1;
    r13 = 4;
    *(volatile u32 *)(sp + 60) = r6;
    *(volatile u32 *)(sp + 64) = r15;
    *(volatile u32 *)(sp + 72) = r14;
    *(volatile u32 *)(sp + 68) = r3;
    loop_remaining = r13; do {
        if (r12 != 0) goto block_42033130;
        r14 = *(volatile u32 *)(sp + 36);
        if (r14 < r10) goto block_42033130;
        if (r12 != r8) goto block_42033129;
        r14 = *(volatile u32 *)(sp + 36);
        if (r11 < r14) goto block_42033130;
    block_42033129: ;
        r14 = *(volatile u32 *)(sp + 44);
        if (r14 != 0) goto block_420331a8;
        *(volatile u32 *)(sp + 44) = r9;
    block_42033130: ;
        r14 = *(volatile u32 *)(sp + 40);
        r9 = r9 + 1;
        r15 = r10 + r14;
        r14 = *(volatile u32 *)(sp + 48);
        r3 = r15 < r10;
        r14 = r11 + r14;
        r6 = r14 < r11;
        r8 = r8 + r7;
        r10 = r15;
        r12 = r3 + r12;
        r9 = (r9 >> 0) & 0xffu;
        r11 = r14;
        r8 = r6 + r8;
    } while (--loop_remaining != 0);
block_4203314d: ;
    r12 = *(volatile u32 *)(sp + 44);
    r6 = *(volatile u32 *)(sp + 60);
    r15 = *(volatile u32 *)(sp + 64);
    r14 = *(volatile u32 *)(sp + 72);
    r3 = *(volatile u32 *)(sp + 68);
    if (r12 == 0) goto block_420331b0;
    r7 = *(volatile u32 *)(sp + 16);
    r8 = r15 | r7;
    r15 = sign_extend(r8, 15);
    if (r15 == 0) goto block_420331b5;
    r15 = *(volatile u32 *)(sp + 12);
    r8 = *(volatile u8 *)(r15 + 128);
    if (r8 >= 8) goto block_420331bc;
    r11 = *(volatile u32 *)(sp + 24);
    r9 = r8 << 4;
    r10 = r11 + r3;
    r11 = r10 < r11;
    r8 = r8 + 1;
    r9 = r15 + r9;
    r13 = r12 << 8;
    r11 = r2 + r11;
    r8 = (r8 >> 0) & 0xffu;
    r12 = 0;
    r8 = r8 | r13;
    *(volatile u32 *)(r9 + 4) = r12;
    *(volatile u32 *)(r9 + 12) = r11;
    *(volatile u16 *)(r15 + 128) = r8;
    r8 = *(volatile u32 *)(sp + 36);
    *(volatile u16 *)r9 = r14;
    *(volatile u16 *)(r9 + 2) = r7;
    *(volatile u32 *)(r9 + 8) = r10;
    *(volatile u32 *)(r15 + 132) = r8;
    goto block_420332f7;
block_420331a2: ;
    r13 = *(volatile u32 *)(sp + 56);
    goto block_420331e4;
block_420331a8: ;
    r6 = *(volatile u32 *)(sp + 60);
    r15 = *(volatile u32 *)(sp + 64);
    r3 = *(volatile u32 *)(sp + 68);
block_420331b0: ;
    r13 = 0;
    goto block_420331e4;
block_420331b5: ;
    *(volatile u32 *)(sp + 16) = r15;
    r13 = r15;
    goto block_420331e4;
block_420331bc: ;
    r15 = r14;
    r13 = 0;
    goto block_420331e4;
block_420331c4: ;
    r9 = *(volatile u32 *)(sp + 36);
    r13 = *(volatile u32 *)(sp + 56);
    *(volatile u32 *)(sp + 52) = r9;
    *(volatile u32 *)(sp + 36) = r8;
    goto block_420331e4;
block_420331d0: ;
    r8 = *(volatile u32 *)(sp + 36);
    r13 = *(volatile u32 *)(sp + 56);
    *(volatile u32 *)(sp + 52) = r8;
    r8 = 0x3e8;
    *(volatile u32 *)(sp + 36) = r8;
    goto block_420331e4;
block_420331de: ;
    r8 = 0;
    r13 = *(volatile u32 *)(sp + 56);
    *(volatile u32 *)(sp + 52) = r8;
block_420331e4: ;
    if (r6 == 0) goto block_420331f0;
    r10 = literal_42001f20;  /* 0x3fcc3420 */
    r9 = *(volatile u32 *)r10;
    goto block_420331f5;
block_420331f0: ;
    r10 = literal_42001f1c;  /* 0x3fcc3430 */
    r9 = *(volatile u32 *)r10;
block_420331f5: ;
    r11 = (s32)r9 >> 31;
    r8 = (s32)r15 >> 31;
    r9 = r9 + r15;
    r8 = r11 + r8;
    r11 = r9 < r15;
    r8 = r11 + r8;
    if ((s32)r8 < -1) goto block_42033210;
    if (r8 != -1) goto block_42033219;
    r11 = literal_42000578;  /* 0xc0000000 */
    if (r9 >= r11) goto block_42033219;
block_42033210: ;
    r9 = literal_42000578;  /* 0xc0000000 */
    goto block_42033228;
block_42033219: ;
    if ((s32)r8 >= 1) goto block_42033225;
    if (r8 != 0) goto block_42033228;
    r8 = literal_420003f0;  /* 0x40000000 */
    if (r8 >= r9) goto block_42033228;
block_42033225: ;
    r9 = literal_420003f0;  /* 0x40000000 */
block_42033228: ;
    r14 = *(volatile u32 *)(sp + 16);
    r8 = *(volatile u32 *)(r10 + 4);
    r12 = (s32)r14 >> 31;
    r11 = (s32)r8 >> 31;
    r8 = r8 + r14;
    r12 = r11 + r12;
    r11 = r8 < r14;
    *(volatile u32 *)r10 = r9;
    r11 = r11 + r12;
    if ((s32)r11 < -1) goto block_42033249;
    if (r11 != -1) goto block_42033251;
    r9 = literal_42000578;  /* 0xc0000000 */
    if (r8 >= r9) goto block_42033251;
block_42033249: ;
    r8 = literal_42000578;  /* 0xc0000000 */
    goto block_42033260;
block_42033251: ;
    if ((s32)r11 >= 1) goto block_4203325d;
    if (r11 != 0) goto block_42033260;
    r9 = literal_420003f0;  /* 0x40000000 */
    if (r9 >= r8) goto block_42033260;
block_4203325d: ;
    r8 = literal_420003f0;  /* 0x40000000 */
block_42033260: ;
    *(volatile u32 *)(r10 + 4) = r8;
    r8 = *(volatile u32 *)(sp + 24);
    if (r8 != 0) goto block_4203326d;
block_42033266: ;
    r14 = r15;
    goto block_420332f7;
block_4203326d: ;
    if (r13 != 0) goto block_420332d5;
    r10 = *(volatile u32 *)(sp + 52);
    r8 = 0x119;
    r11 = r10 + r8;
    r8 = r11 < r8;
    *(volatile u32 *)(sp + 40) = r11;
    *(volatile u32 *)(sp + 44) = r8;
    *(volatile u32 *)(sp + 48) = r13;
    r9 = 1;
    r12 = 4;
    *(volatile u32 *)(sp + 60) = r6;
    *(volatile u32 *)(sp + 64) = r15;
    loop_remaining = r12; do {
        if (r13 != 0) goto block_420332a4;
        r14 = *(volatile u32 *)(sp + 36);
        if (r14 < r10) goto block_420332a4;
        r14 = *(volatile u32 *)(sp + 48);
        if (r14 != r8) goto block_4203329e;
        r14 = *(volatile u32 *)(sp + 36);
        if (r11 < r14) goto block_420332a4;
    block_4203329e: ;
        r14 = *(volatile u32 *)(sp + 20);
        if (r14 != 0) goto block_420332d0;
        *(volatile u32 *)(sp + 20) = r9;
    block_420332a4: ;
        r14 = *(volatile u32 *)(sp + 52);
        r9 = r9 + 1;
        r15 = r10 + r14;
        r14 = *(volatile u32 *)(sp + 40);
        r6 = r15 < r10;
        r10 = *(volatile u32 *)(sp + 44);
        r14 = r11 + r14;
        r7 = r14 < r11;
        r8 = r8 + r10;
        r13 = r6 + r13;
        r10 = r15;
        r9 = (r9 >> 0) & 0xffu;
        r11 = r14;
        r8 = r7 + r8;
    } while (--loop_remaining != 0);
block_420332c3: ;
    r8 = *(volatile u32 *)(sp + 20);
    r6 = *(volatile u32 *)(sp + 60);
    r15 = *(volatile u32 *)(sp + 64);
    if (r8 != 0) goto block_42033266;
    goto block_420332d5;
block_420332d0: ;
    r6 = *(volatile u32 *)(sp + 60);
    r15 = *(volatile u32 *)(sp + 64);
block_420332d5: ;
    r8 = literal_42001f24;  /* 0x3fcc3410 */
    r9 = *(volatile u32 *)r8;
    r10 = *(volatile u32 *)(r8 + 4);
    r9 = r9 | r10;
    if (r9 != 0) goto block_420332e5;
    *(volatile u32 *)(r8 + 8) = r3;
    *(volatile u32 *)(r8 + 12) = r2;
block_420332e5: ;
    r9 = *(volatile u32 *)(sp + 24);
    r10 = r9 + r3;
    r9 = r10 < r9;
    r9 = r2 + r9;
    *(volatile u32 *)r8 = r10;
    *(volatile u32 *)(r8 + 4) = r9;
    goto block_42033266;
block_420332f5: ;
    *(volatile u32 *)(sp + 16) = r14;
block_420332f7: ;
    r11 = *(volatile s16 *)(r5 + 4);
    r10 = *(volatile s16 *)(r5 + 6);
    r8 = r11 | r10;
    if (r8 == 0) goto block_42033376;
    r9 = literal_42001f1c;  /* 0x3fcc3430 */
    r12 = literal_42001f20;  /* 0x3fcc3420 */
    r8 = (s32)r11 >> 31;
    if (r6 == 0) r12 = r9;
    r9 = *(volatile u32 *)(r12 + 8);
    r13 = (s32)r9 >> 31;
    r9 = r9 + r11;
    r8 = r13 + r8;
    r13 = r9 < r11;
    r8 = r13 + r8;
    if ((s32)r8 < -1) goto block_42033329;
    if (r8 != -1) goto block_4203332f;
    r13 = literal_42000578;  /* 0xc0000000 */
    if (r9 >= r13) goto block_4203332f;
block_42033329: ;
    r9 = literal_42000578;  /* 0xc0000000 */
    goto block_4203333d;
block_4203332f: ;
    if ((s32)r8 >= 1) goto block_4203333a;
    if (r8 != 0) goto block_4203333d;
    r8 = literal_420003f0;  /* 0x40000000 */
    if (r8 >= r9) goto block_4203333d;
block_4203333a: ;
    r9 = literal_420003f0;  /* 0x40000000 */
block_4203333d: ;
    r8 = *(volatile u32 *)(r12 + 12);
    r13 = (s32)r10 >> 31;
    r15 = (s32)r8 >> 31;
    r8 = r8 + r10;
    r13 = r15 + r13;
    r15 = r8 < r10;
    *(volatile u32 *)(r12 + 8) = r9;
    r15 = r15 + r13;
    if ((s32)r15 < -1) goto block_4203335c;
    if (r15 != -1) goto block_42033365;
    r9 = literal_42000578;  /* 0xc0000000 */
    if (r8 >= r9) goto block_42033365;
block_4203335c: ;
    r8 = literal_42000578;  /* 0xc0000000 */
    goto block_42033374;
block_42033365: ;
    if ((s32)r15 >= 1) goto block_42033371;
    if (r15 != 0) goto block_42033374;
    r9 = literal_420003f0;  /* 0x40000000 */
    if (r9 >= r8) goto block_42033374;
block_42033371: ;
    r8 = literal_420003f0;  /* 0x40000000 */
block_42033374: ;
    *(volatile u32 *)(r12 + 12) = r8;
block_42033376: ;
    if (r6 != 0) goto block_4203338c;
    r13 = *(volatile u32 *)(sp + 4);
    r9 = *(volatile u32 *)r13;
    r8 = *(volatile u32 *)(r13 + 4);
    r12 = r9 | r8;
    if (r12 == 0) r9 = r3;
    if (r12 == 0) r8 = r2;
    *(volatile u32 *)r13 = r9;
    *(volatile u32 *)(r13 + 4) = r8;
block_4203338c: ;
    r8 = *(volatile u32 *)(sp + 16);
    *(volatile u32 *)(sp + 132) = r11;
    *(volatile u32 *)(sp + 128) = r8;
    r11 = literal_42001f2c;  /* 0x3fcc3230 */
    r8 = literal_42001f30;  /* 0x3fcc3210 */
    *(volatile u32 *)(sp + 136) = r10;
    *(volatile u32 *)(sp + 124) = r14;
    r10 = sp + 124;
    r9 = 4;
    loop_remaining = r9; do {
        r12 = *(volatile u32 *)r10;
        if (r12 == 0) goto block_420333b2;
        *(volatile u32 *)r11 = r12;
        *(volatile u32 *)r8 = r3;
        *(volatile u32 *)(r8 + 4) = r2;
    block_420333b2: ;
        r10 = r10 + 4;
        r11 = r11 + 4;
        r8 = r8 + 8;
    } while (--loop_remaining != 0);
block_420333b8: ;
    r8 = *(volatile u16 *)(r4 + 86);
    if (r8 == 0) goto block_420333da;
    r9 = literal_42001f1c;  /* 0x3fcc3430 */
    r8 = *(volatile u32 *)r9;
    r11 = *(volatile u32 *)(r9 + 4);
    r10 = *(volatile u32 *)(r9 + 8);
    r8 = r8 | r11;
    r9 = *(volatile u32 *)(r9 + 12);
    r8 = r8 | r10;
    r8 = r8 | r9;
    if (r8 != 0) goto block_420333e5;
    r8 = *(volatile u32 *)(sp + 12);
    r8 = *(volatile u8 *)(r8 + 128);
    if (r8 != 0) goto block_420333e5;
block_420333da: ;
    r8 = *(volatile u32 *)(sp + 4);
    r9 = 0;
    *(volatile u32 *)r8 = r9;
    *(volatile u32 *)(r8 + 4) = r9;
    goto block_420333f4;
block_420333e5: ;
    r10 = *(volatile u32 *)(sp + 4);
    r8 = *(volatile u32 *)r10;
    r9 = *(volatile u32 *)(r10 + 4);
    r8 = r8 | r9;
    if (r8 != 0) goto block_420333f4;
    *(volatile u32 *)r10 = r3;
    *(volatile u32 *)(r10 + 4) = r2;
block_420333f4: ;
    r10 = literal_42001f10;  /* 0x3fca6110 */
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    r10 = literal_42001f10;  /* 0x3fca6110 */
    r11 = -1;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 12);
    r10 = literal_42001f10;  /* 0x3fca6110 */
    r7 = *(volatile u8 *)(r8 + 128);
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    if (r7 != 0) goto block_42033424;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    r8 = literal_42001f54;  /* sub_403911ec */
    invoke(r8);
block_42033424: ;
    r10 = 0;
    r8 = literal_42001ee4;  /* sub_40391398 */
    invoke(r8);
block_4203342c: ;
    r11 = *(volatile u16 *)(sp + 8);
    r9 = *(volatile u32 *)(sp + 32);
    r8 = r11 + 13;
    *(volatile u32 *)(sp + 8) = r8;
    if (r9 < r8) goto block_4203343b;
    goto block_42032b12;
block_4203343b: ;
    r2 = *(volatile u32 *)(sp + 76);
    if (r2 == 0) goto block_420334cd;
    memory_barrier();
    r8 = literal_42001f4c;  /* 0x3fcc31e8 */
    r10 = 0;
    memory_barrier();
    *(volatile u8 *)r8 = r2;
    r8 = literal_42001ee4;  /* sub_40391398 */
    invoke(r8);
    goto block_420334cd;
block_42033458: ;
    r8 = *(volatile u32 *)(sp + 36);
    if (r8 != 0) goto block_420331de;
    r8 = *(volatile u8 *)(r4 + 81);
    if (r8 != 0) goto block_4203349c;
    r8 = *(volatile u16 *)(r4 + 96);
    r9 = *(volatile u16 *)(r4 + 94);
    r8 = r8 << 16;
    r8 = r8 | r9;
    *(volatile u32 *)(sp + 52) = r8;
    if (r8 != 0) goto block_420331c4;
    r8 = 0x3e8;
    r13 = *(volatile u32 *)(sp + 56);
    *(volatile u32 *)(sp + 36) = r8;
    goto block_420331e4;
block_4203347d: ;
    *(volatile u32 *)(sp + 24) = r10;
    goto block_42033021;
block_42033485: ;
    r10 = literal_42001f10;  /* 0x3fca6110 */
    r11 = -1;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = 0;
    r4 = literal_42001f14;  /* 0x3fcc34d0 */
    *(volatile u32 *)(sp + 24) = r8;
    goto block_42033065;
block_4203349c: ;
    r8 = literal_42001f50;  /* motion_program_ready */
    invoke(r8);
    r8 = *(volatile s16 *)(r5 + 2);
    r15 = *(volatile s16 *)r5;
    *(volatile u32 *)(sp + 16) = r8;
    if (r10 != 0) goto block_420331d0;
    r8 = *(volatile u16 *)(r4 + 96);
    r9 = *(volatile u16 *)(r4 + 94);
    r8 = r8 << 16;
    r8 = r8 | r9;
    r9 = *(volatile u32 *)(sp + 36);
    r13 = *(volatile u32 *)(sp + 56);
    *(volatile u32 *)(sp + 52) = r9;
    r9 = 0x3e8;
    if (r8 != 0) r9 = r8;
    *(volatile u32 *)(sp + 36) = r9;
    goto block_420331e4;
block_420334cd: ;
    r8 = literal_42000080;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 140);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_420334e4;
    r8 = literal_420000ac;  /* __stack_chk_fail */
    invoke(r8);
block_420334e4: ;
    return;
}
