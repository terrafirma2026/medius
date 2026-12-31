#include "registers.h"

/* 0x42010940  sub_42010940 */
void fn_sub_42010940(void)
{
    frame_allocate(32);
    r9 = 0;
    r8 = 0;
    *(volatile u32 *)(r2 + 0x198) = r9;
    *(volatile u32 *)(r2 + 0x190) = r9;
    r9 = *(volatile u32 *)(r2 + 0x158);
    *(volatile u32 *)(r2 + 0x19c) = r8;
    *(volatile u32 *)(r2 + 0x194) = r8;
    r8 = -1;
    r9 = r9 ^ r8;
    r8 = *(volatile u32 *)(r2 + 0x15c);
    r11 = -1;
    r8 = r8 ^ r11;
    r11 = *(volatile u32 *)(r2 + 0x17c);
    r12 = *(volatile u32 *)(r2 + 0x178);
    r11 = r11 & r8;
    *(volatile u32 *)(r2 + 0x17c) = r11;
    r11 = *(volatile u32 *)(r2 + 0x180);
    r12 = r12 & r9;
    r11 = r11 & r9;
    r9 = *(volatile u32 *)(r2 + 0x184);
    r10 = r2;
    r8 = r9 & r8;
    *(volatile u32 *)(r2 + 0x178) = r12;
    *(volatile u32 *)(r2 + 0x180) = r11;
    *(volatile u32 *)(r2 + 0x184) = r8;
    fn_leaf_420286d8_merge_bits();
    return;
}

/* 0x42010994  sub_42010994 */
void fn_sub_42010994(void)
{
    frame_allocate(32);
    r9 = *(volatile u32 *)(r2 + 0x158);
    r8 = *(volatile u32 *)(r2 + 0x15c);
    r14 = *(volatile u32 *)(r2 + 0x178);
    r13 = *(volatile u32 *)(r2 + 0x17c);
    r12 = r14 & r9;
    r11 = r13 & r8;
    r12 = r12 ^ r9;
    r11 = r11 ^ r8;
    r10 = r2 | r2;
    *(volatile u32 *)(r2 + 0x190) = r12;
    *(volatile u32 *)(r2 + 0x194) = r11;
    r2 = *(volatile u32 *)(r2 + 0x180);
    r15 = *(volatile u32 *)(r10 + 0x184);
    r7 = r2 & r9;
    r7 = r7 ^ r9;
    *(volatile u32 *)(r10 + 0x198) = r7;
    r7 = r15 & r8;
    r7 = r7 ^ r8;
    *(volatile u32 *)(r10 + 0x19c) = r7;
    r7 = -1;
    r12 = r12 ^ r7;
    r11 = r11 ^ r7;
    r7 = *(volatile u32 *)(r10 + 0x188);
    r12 = r12 | r14;
    r7 = r7 & r12;
    r12 = *(volatile u32 *)(r10 + 0x18c);
    r11 = r11 | r13;
    r14 = r9 | r14;
    r13 = r8 | r13;
    r11 = r12 & r11;
    r9 = r9 | r2;
    r8 = r8 | r15;
    *(volatile u32 *)(r10 + 0x188) = r7;
    *(volatile u32 *)(r10 + 0x18c) = r11;
    *(volatile u32 *)(r10 + 0x178) = r14;
    *(volatile u32 *)(r10 + 0x17c) = r13;
    *(volatile u32 *)(r10 + 0x180) = r9;
    *(volatile u32 *)(r10 + 0x184) = r8;
    fn_leaf_420286d8_merge_bits();
    return;
}

/* 0x42010a10  sub_42010a10 */
void fn_sub_42010a10(void)
{
    frame_allocate(32);
    r12 = *(volatile u32 *)(r2 + 0x178);
    r11 = *(volatile u32 *)(r2 + 0x190);
    r10 = *(volatile u32 *)(r2 + 0x194);
    r11 = r11 & r12;
    r11 = r11 ^ r12;
    r12 = *(volatile u32 *)(r2 + 0x17c);
    r9 = *(volatile u32 *)(r2 + 0x198);
    r10 = r10 & r12;
    r10 = r10 ^ r12;
    *(volatile u32 *)(r2 + 0x17c) = r10;
    r10 = *(volatile u32 *)(r2 + 0x180);
    r8 = *(volatile u32 *)(r2 + 0x19c);
    r9 = r9 & r10;
    r9 = r9 ^ r10;
    r10 = *(volatile u32 *)(r2 + 0x184);
    *(volatile u32 *)(r2 + 0x180) = r9;
    r8 = r8 & r10;
    r8 = r8 ^ r10;
    *(volatile u32 *)(r2 + 0x184) = r8;
    *(volatile u32 *)(r2 + 0x178) = r11;
    r10 = r2 | r2;
    fn_leaf_420286d8_merge_bits();
    r9 = 0;
    r8 = 0;
    *(volatile u32 *)(r2 + 0x198) = r9;
    *(volatile u32 *)(r2 + 0x19c) = r8;
    *(volatile u32 *)(r2 + 0x190) = r9;
    *(volatile u32 *)(r2 + 0x194) = r8;
    return;
}

/* 0x42010bf4  sub_42010bf4 */
void fn_sub_42010bf4(void)
{
    frame_allocate(32);
    r14 = *(volatile u32 *)(r2 + 0x188);
    r15 = *(volatile u32 *)(r2 + 0x18c);
    r12 = *(volatile u32 *)(r2 + 0x158);
    r13 = *(volatile u32 *)(r2 + 0x15c);
    r10 = r3;
    r11 = 5;
    r8 = literal_42000b38;  /* sub_4039ccd0 */
    invoke(r8);
    r12 = *(volatile u32 *)(r2 + 0x1a0);
    r9 = *(volatile u32 *)(r2 + 0x1a8);
    r10 = r12 | r10;
    r12 = *(volatile u32 *)(r2 + 0x1a4);
    r8 = *(volatile u32 *)(r2 + 0x1ac);
    r11 = r12 | r11;
    r9 = r9 & r10;
    r3 = *(volatile u32 *)(r2 + 0x1b4);
    r9 = r9 ^ r10;
    r8 = r8 & r11;
    r10 = *(volatile u32 *)(r2 + 0x1b0);
    r8 = r8 ^ r11;
    r9 = r10 | r9;
    r8 = r3 | r8;
    r10 = *(volatile u32 *)(r2 + 0x158);
    r3 = *(volatile u32 *)(r2 + 0x15c);
    r2 = r10 & r9;
    r3 = r3 & r8;
    return;
}

/* 0x42011038  sub_42011038 */
void fn_sub_42011038(void)
{
    frame_allocate(32);
    r8 = literal_42000b3c;  /* 0x3fcd3bcc */
    r7 = *(volatile u32 *)r8;
    r8 = r7 + 0xc00;
    r8 = *(volatile u32 *)(r8 + 20);
    if ((r8 & (1u << 16)) != 0) goto block_4201105f;
    r11 = r2;
    r10 = 16;
    fn_invoke_4204b700();
    r12 = r10;
    r10 = 0x370;
    r11 = r2;
    r10 = r7 + r10;
    fn_leaf_420289cc_update_bit();
    return;
block_4201105f: ;
    r12 = r3 | r3;
    r11 = r2;
    r10 = 16;
    fn_sub_4204b614();
    r8 = literal_42000b3c;  /* 0x3fcd3bcc */
    r11 = r2;
    r10 = 16;
    r7 = *(volatile u32 *)r8;
    fn_invoke_4204b700();
    r12 = r10;
    r10 = 0x370;
    r11 = r2;
    r10 = r7 + r10;
    fn_leaf_420289cc_update_bit();
    return;
}

/* 0x42011084  sub_42011084 */
void fn_sub_42011084(void)
{
    frame_allocate(48);
    r8 = literal_42000b3c;  /* 0x3fcd3bcc */
    r7 = sp + 4;
    r10 = *(volatile u32 *)r8;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r3 = 0;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r4 = 0x370;
    r8 = r10 + 0xc00;
    r12 = r7;
    r11 = r3;
    r10 = r10 + r4;
    memory_barrier();
    *(volatile u32 *)(sp + 12) = r9;
    r6 = *(volatile u8 *)(r8 + 17);
    fn_controller_read_pair();
    r9 = *(volatile s16 *)r7;
    r5 = 100;
    r2 = 1;
    if (r9 == r5) goto block_420110dd;
block_420110bd: ;
    r6 = r2 | r2;
    r10 = r2 | r2;
    if (r3 != 0) goto block_420110f0;
block_420110c5: ;
    r8 = literal_42000b3c;  /* 0x3fcd3bcc */
    r7 = r7 + 4;
    r10 = *(volatile u32 *)r8;
    r3 = r2;
    r12 = r7;
    r11 = r3;
    r10 = r10 + r4;
    fn_controller_read_pair();
    r9 = *(volatile s16 *)r7;
    if (r9 != r5) goto block_420110bd;
block_420110dd: ;
    r9 = *(volatile s16 *)(r7 + 2);
    r10 = 1;
    r9 = r9 - 100;
    if (r9 == 0) r10 = r9;
    r6 = r6 | r10;
    r10 = r6;
    if (r3 == 0) goto block_420110c5;
block_420110f0: ;
    r11 = sp + 4;
    fn_sub_4203aa88();
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 12);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_42011107;
    return;
block_42011107: ;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
    trap_invalid();
}

/* 0x42010d14  sub_42010d14 */
void fn_sub_42010d14(void)
{
    frame_allocate(48);
    r8 = r2 + 0x100;
    r9 = *(volatile u8 *)(r8 + 48);
    r3 = (r3 >> 0) & 0xffu;
    r14 = r7 | r7;
    r15 = *(volatile u16 *)(sp + 48);
    r7 = r2 | r2;
    r13 = r5;
    r2 = 0;
    if (r3 >= r9) goto block_42010d73;
    r9 = 11;
    if (r9 < r3) goto block_42010d9d;
    if (r15 == 0) goto block_42010d9d;
    r9 = r3 * 4u + r7;
    r11 = *(volatile u8 *)(r9 + 2);
    *(volatile u8 *)(r8 + 220) = r3;
    r8 = *(volatile u16 *)(r7 + 0x1d8);
    r5 = *(volatile u16 *)(r7 + 0x1da);
    if ((r8 & (1u << (r3 & 31u))) == 0) goto block_42010d75;
    r10 = r7;
    *(volatile u32 *)(sp + 12) = r14;
    *(volatile u32 *)(sp + 8) = r11;
    fn_sub_420286a0();
    r10 = r10 & r5;
    r10 = r10 ^ r5;
    *(volatile u16 *)(r7 + 0x1da) = r10;
    r11 = *(volatile u32 *)(sp + 8);
    *(volatile u8 *)r6 = r2;
    r10 = r7;
    fn_sub_42013834();
    r14 = *(volatile u32 *)(sp + 12);
    r10 = r10 & r4;
    r10 = (r10 >> 1) & 0x1fu;
    *(volatile u8 *)r14 = r10;
    r2 = 1;
block_42010d73: ;
    return;
block_42010d75: ;
    r8 = 1;
    set_left_shift(r3);
    r8 = r8 << shift_amount;
    r8 = r8 & r5;
    r8 = r8 ^ r5;
    *(volatile u16 *)(r7 + 0x1da) = r8;
    r8 = *(volatile u8 *)(r9 + 3);
    r12 = r4 | r4;
    *(volatile u8 *)r6 = r8;
    r11 = r3 | r3;
    r10 = r7;
    fn_sub_420139e4();
    r2 = r10;
    goto block_42010d73;
block_42010d9d: ;
    r2 = 0;
    goto block_42010d73;
}

/* 0x4201081c  sub_4201081c */
void fn_sub_4201081c(void)
{
    frame_allocate(48);
    r8 = -1;
    r12 = (r3 >> 0) & 0xffffu;
    r8 = (r8 >> 16) & 0xffffu;
    r4 = (r4 >> 0) & 0xffu;
    r5 = sign_extend(r5, 15);
    if (r12 == r8) goto block_42010833;
    goto block_420108f1;
block_42010833: ;
    r10 = *(volatile u32 *)(r2 + 0x158);
    r11 = *(volatile u32 *)(r2 + 0x15c);
block_42010839: ;
    r8 = 2;
    r12 = (r5 >> 0) & 0xffffu;
    r9 = 255;
    r8 = r8 < r4;
    r9 = r9 < r12;
    r8 = r8 | r9;
    if (r8 != 0) goto block_42010938;
    r12 = r10 | r11;
    r9 = 1;
    if (r12 == 0) r8 = r9;
    if (r8 != 0) goto block_42010938;
    r15 = 0;
    r14 = 0;
    if (r4 == 2) goto block_42010869;
    r15 = r10;
    r14 = r11;
    if (r4 != 1) goto block_42010869;
    goto block_42010914;
block_42010869: ;
    r13 = *(volatile u32 *)(r2 + 0x190);
    r12 = *(volatile u32 *)(r2 + 0x194);
    r9 = -1;
    r8 = -1;
    r9 = r15 ^ r9;
    r8 = r14 ^ r8;
    r13 = r13 & r9;
    r12 = r12 & r8;
    r6 = *(volatile u32 *)(r2 + 0x198);
    r7 = *(volatile u32 *)(r2 + 0x19c);
    *(volatile u32 *)(r2 + 0x190) = r13;
    *(volatile u32 *)(r2 + 0x194) = r12;
    r13 = -1;
    r12 = -1;
    r12 = r11 ^ r12;
    r13 = r10 ^ r13;
    r7 = r7 & r12;
    r6 = r6 & r13;
    *(volatile u32 *)(sp + 12) = r12;
    *(volatile u32 *)(r2 + 0x198) = r6;
    *(volatile u32 *)(r2 + 0x19c) = r7;
    r12 = 99;
    r3 = *(volatile u32 *)(r2 + 0x178);
    r4 = *(volatile u32 *)(r2 + 0x17c);
    r7 = *(volatile u32 *)(r2 + 0x180);
    r6 = *(volatile u32 *)(r2 + 0x184);
    if ((s32)r12 < (s32)r5) goto block_4201091b;
    r13 = r9 | r3;
    r12 = r8 | r4;
    r9 = *(volatile u32 *)(r2 + 0x188);
    r8 = *(volatile u32 *)(r2 + 0x18c);
    r9 = r9 & r13;
    r8 = r8 & r12;
    r15 = r15 | r3;
    r14 = r14 | r4;
    r10 = r10 | r7;
    r11 = r11 | r6;
    *(volatile u32 *)(r2 + 0x188) = r9;
    *(volatile u32 *)(r2 + 0x18c) = r8;
    *(volatile u32 *)(r2 + 0x178) = r15;
    *(volatile u32 *)(r2 + 0x17c) = r14;
    *(volatile u32 *)(r2 + 0x180) = r10;
    *(volatile u32 *)(r2 + 0x184) = r11;
block_420108e8: ;
    r10 = r2;
    fn_leaf_420286d8_merge_bits();
    r2 = 1;
block_420108ef: ;
    return;
block_420108f1: ;
    r8 = 63;
    r10 = 0;
    r11 = 0;
    if (r8 >= r12) goto block_420108fd;
    goto block_42010839;
block_420108fd: ;
    r10 = 1;
    r8 = literal_42000108;  /* rom___ashldi3 */
    invoke(r8);
    r8 = *(volatile u32 *)(r2 + 0x158);
    r10 = r8 & r10;
    r8 = *(volatile u32 *)(r2 + 0x15c);
    r11 = r8 & r11;
    goto block_42010839;
block_42010914: ;
    r10 = 0;
    r11 = 0;
    goto block_42010869;
block_4201091b: ;
    r8 = r8 & r4;
    *(volatile u32 *)(r2 + 0x17c) = r8;
    r8 = *(volatile u32 *)(sp + 12);
    r9 = r9 & r3;
    r13 = r13 & r7;
    r12 = r8 & r6;
    *(volatile u32 *)(r2 + 0x178) = r9;
    *(volatile u32 *)(r2 + 0x180) = r13;
    *(volatile u32 *)(r2 + 0x184) = r12;
    goto block_420108e8;
block_42010938: ;
    r2 = 0;
    goto block_420108ef;
}

/* 0x42010c48  sub_42010c48 */
void fn_sub_42010c48(void)
{
    frame_allocate(48);
    r8 = *(volatile u32 *)(r2 + 0x1a0);
    r11 = *(volatile u32 *)(r2 + 0x1a8);
    r10 = *(volatile u32 *)(r2 + 0x1ac);
    r11 = r11 | r8;
    r8 = *(volatile u32 *)(r2 + 0x1a4);
    r9 = *(volatile u32 *)(r2 + 0x1d0);
    r10 = r10 | r8;
    r8 = *(volatile u32 *)(r2 + 0x1d4);
    r9 = r9 & r11;
    r8 = r8 & r10;
    r9 = r9 ^ r11;
    r8 = r8 ^ r10;
    r11 = *(volatile u32 *)(r2 + 0x1c8);
    r10 = *(volatile u32 *)(r2 + 0x1cc);
    r6 = *(volatile u32 *)(r2 + 0x158);
    r7 = *(volatile u32 *)(r2 + 0x15c);
    r11 = r11 ^ r4;
    r10 = r10 ^ r5;
    r9 = r9 | r11;
    r8 = r8 | r10;
    r7 = r7 & r8;
    r6 = r6 & r9;
    r9 = r6 | r7;
    r8 = 0;
    r3 = r2 + 0x100;
    if (r9 != 0) goto block_42010ccd;
block_42010c97: ;
    r8 = *(volatile u16 *)(r2 + 0x1da);
    r2 = 1;
    if (r8 == 0) r2 = r8;
    return;
block_42010ca1: ;
    r11 = r8 | r8;
    r10 = r2 | r2;
    *(volatile u32 *)(sp + 12) = r8;
    fn_sub_420137bc();
    r10 = r10 & r6;
    r11 = r11 & r7;
    r10 = r10 | r11;
    r8 = *(volatile u32 *)(sp + 12);
    if (r10 == 0) goto block_42010ccb;
    r10 = *(volatile u16 *)(r2 + 0x1da);
    r9 = 1;
    set_left_shift(r8);
    r9 = r9 << shift_amount;
    r9 = r9 | r10;
    *(volatile u16 *)(r2 + 0x1da) = r9;
block_42010ccb: ;
    r8 = r8 + 1;
block_42010ccd: ;
    r9 = *(volatile u8 *)(r3 + 48);
    r10 = (r8 >> 0) & 0xffu;
    if (r10 >= r9) goto block_42010cd9;
    if (r8 != 12) goto block_42010ca1;
block_42010cd9: ;
    r9 = *(volatile u32 *)(r2 + 0x1c8);
    r8 = *(volatile u32 *)(r2 + 0x1cc);
    r4 = r9 ^ r4;
    r5 = r8 ^ r5;
    r4 = r4 & r6;
    r5 = r5 & r7;
    r4 = r4 ^ r9;
    r5 = r5 ^ r8;
    r9 = *(volatile u32 *)(r2 + 0x1d0);
    r8 = *(volatile u32 *)(r2 + 0x1d4);
    r9 = r9 | r6;
    r8 = r8 | r7;
    *(volatile u32 *)(r2 + 0x1d4) = r8;
    *(volatile u32 *)(r2 + 0x1c8) = r4;
    *(volatile u32 *)(r2 + 0x1cc) = r5;
    *(volatile u32 *)(r2 + 0x1d0) = r9;
    r8 = 0;
    *(volatile u8 *)(r3 + 221) = r8;
    goto block_42010c97;
}

/* 0x42010dd8  sub_42010dd8 */
void fn_sub_42010dd8(void)
{
    frame_allocate(48);
    r10 = literal_42000b3c;  /* 0x3fcd3bcc */
    r8 = literal_420009dc;  /* 0x0000ffff */
    r15 = r5;
    r7 = *(volatile u32 *)(sp + 48);
    r5 = *(volatile u32 *)(sp + 52);
    r12 = *(volatile u32 *)r10;
    r14 = literal_42000b4c;  /* 0x7fffffff */
    r13 = -1;
    if (r4 == r8) goto block_42010e05;
    r13 = r4 << 5;
    r13 = r13 - r4;
    r13 = r13 * 4u + r4;
    r14 = r13 << 3;
    r13 = r13 * 8u + r7;
    r14 = r13 < r14;
    r14 = r14 + r5;
block_42010e05: ;
    r9 = literal_42000b44;  /* 0x000009be */
    r8 = literal_42000b48;  /* 0x00000a08 */
    r2 = r2 + 2;
    r9 = r12 + r9;
    r8 = r12 + r8;
    r11 = 0;
    r10 = 4;
    *(volatile u32 *)(sp + 12) = r12;
    loop_remaining = r10; do {
        if ((r3 & (1u << (r11 & 31u))) == 0) goto block_42010e29;
        r12 = *(volatile u16 *)r2;
        *(volatile u16 *)r9 = r12;
        *(volatile u32 *)r8 = r13;
        *(volatile u32 *)(r8 + 4) = r14;
    block_42010e29: ;
        r11 = r11 + 1;
        r2 = r2 + 2;
        r9 = r9 + 2;
        r8 = r8 + 8;
    } while (--loop_remaining != 0);
block_42010e31: ;
    r12 = *(volatile u32 *)(sp + 12);
    r8 = -1;
    r9 = r12 + 0xa00;
    r11 = *(volatile u8 *)(r9 + 66);
    r13 = *(volatile u8 *)(r9 + 65);
    r8 = r3 ^ r8;
    if (r15 == 0) goto block_42010e98;
    r11 = r11 | r3;
    r10 = 0;
block_42010e49: ;
    r8 = r8 & r13;
    r8 = r10 | r8;
    *(volatile u8 *)(r9 + 66) = r11;
    *(volatile u8 *)(r9 + 65) = r8;
    r8 = *(volatile u32 *)r12;
    r12 = r12 + 0x900;
    r8 = *(volatile u16 *)(r8 + 2);
    *(volatile u32 *)(r12 + 0x128) = r7;
    *(volatile u32 *)(r12 + 0x12c) = r5;
    if (r6 != 0) goto block_42010e6d;
    *(volatile u32 *)(r12 + 0x130) = r6;
    *(volatile u32 *)(r12 + 0x134) = r6;
block_42010e6b: ;
    return;
block_42010e6d: ;
    if ((r3 & r6) == 0) goto block_42010e6b;
    r8 = unsigned_min(r8, r4);
    r9 = r8;
    if (r8 == 0) goto block_42010e90;
    r9 = r8 << 5;
    r9 = r9 - r8;
    r8 = r9 * 4u + r8;
    r10 = r8 << 3;
    r9 = (s32)r8 >> 31;
    r8 = r8 * 8u + r7;
    r9 = r9 + r5;
    r10 = r8 < r10;
    r9 = r9 + r10;
block_42010e90: ;
    *(volatile u32 *)(r12 + 0x130) = r8;
    *(volatile u32 *)(r12 + 0x134) = r9;
    return;
block_42010e98: ;
    r10 = *(volatile u8 *)(r9 + 64);
    r11 = r8 & r11;
    r10 = r3 & r10;
    goto block_42010e49;
}

/* 0x42010a6c  sub_42010a6c */
void fn_sub_42010a6c(void)
{
    frame_allocate(64);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r7 = r2;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = *(volatile u32 *)(r7 + 0x180);
    memory_barrier();
    *(volatile u32 *)(sp + 28) = r9;
    r9 = *(volatile u32 *)(r7 + 0x178);
    r10 = *(volatile u32 *)(r7 + 0x184);
    r9 = r9 | r8;
    r8 = *(volatile u32 *)(r7 + 0x17c);
    r2 = r4;
    r6 = *(volatile u32 *)(r7 + 0x170);
    r4 = *(volatile u32 *)(r7 + 0x174);
    r8 = r8 | r10;
    r6 = r6 | r9;
    r4 = r4 | r8;
    r2 = (r2 >> 0) & 0xffffu;
block_42010aa1: ;
    r8 = r6 | r4;
    if (r8 != 0) goto block_42010abf;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 28);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_42010ab9;
    goto block_42010bf2;
block_42010ab9: ;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_42010abf: ;
    r11 = r4;
    r10 = r6;
    r8 = literal_4200061c;  /* rom___ctzdi2 */
    invoke(r8);
    r14 = *(volatile u32 *)(r7 + 0x170);
    r13 = *(volatile u32 *)(r7 + 0x174);
    r11 = *(volatile u32 *)(r7 + 0x184);
    r5 = r10;
    r10 = *(volatile u32 *)(r7 + 0x180);
    r12 = r5;
    r10 = r10 | r14;
    *(volatile u32 *)(sp + 12) = r14;
    r11 = r11 | r13;
    *(volatile u32 *)(sp + 8) = r13;
    r8 = literal_4200010c;  /* rom___lshrdi3 */
    invoke(r8);
    r10 = r10 + r10;
    r8 = 2;
    r8 = r10 & r8;
    r13 = *(volatile u32 *)(sp + 8);
    r10 = *(volatile u32 *)(r7 + 0x178);
    r11 = *(volatile u32 *)(r7 + 0x17c);
    r14 = *(volatile u32 *)(sp + 12);
    *(volatile u32 *)(sp + 4) = r8;
    r12 = r5;
    r11 = r11 | r13;
    r10 = r10 | r14;
    r8 = literal_4200010c;  /* rom___lshrdi3 */
    invoke(r8);
    r11 = 0;
    r8 = *(volatile u32 *)(sp + 4);
    r13 = 100;
    r10 = (r10 >> 0) & 0x1u;
    r12 = r11;
    r8 = r8 | r10;
    if (r10 == 0) r12 = r13;
    r10 = 2;
    r8 = r8 & r10;
    r8 = (r8 >> 0) & 0xffu;
    r10 = r11;
    if (r8 == 0) r10 = r13;
    *(volatile u16 *)(sp + 20) = r12;
    *(volatile u16 *)(sp + 22) = r10;
    *(volatile u16 *)(sp + 24) = r13;
    *(volatile u16 *)(sp + 26) = r13;
    r9 = sp + 20;
    if (r12 != r10) goto block_42010b84;
    r12 = r12 - 100;
    if (r12 == 0) goto block_42010b84;
    r8 = *(volatile u8 *)(r3 + 1);
    r10 = 84;
    if (r10 < r8) goto block_42010b74;
    r10 = r3 + r2;
    r8 = 17;
    *(volatile u8 *)r10 = r8;
    r8 = r2 + 1;
    r8 = r3 + r8;
    *(volatile u8 *)r8 = r5;
    *(volatile u8 *)(r8 + 1) = r11;
    r8 = r2 + 4;
    *(volatile u8 *)(r10 + 3) = r11;
    r8 = r3 + r8;
    *(volatile u8 *)r8 = r11;
    *(volatile u8 *)(r8 + 1) = r11;
    r8 = *(volatile u8 *)(r3 + 1);
    r2 = r2 + 6;
    r8 = r8 + 1;
    *(volatile u8 *)(r3 + 1) = r8;
    r2 = (r2 >> 0) & 0xffffu;
block_42010b74: ;
    r8 = r4 - 1;
    if (r6 != 0) r8 = r4;
    r10 = r6 - 1;
    r6 = r6 & r10;
    r4 = r4 & r8;
    goto block_42010aa1;
block_42010b84: ;
    r12 = r9;
    r8 = 0;
    r10 = 4;
block_42010b8a: ;
    r9 = *(volatile u16 *)r12;
    *(volatile u32 *)(sp + 4) = r10;
    r14 = sign_extend(r9, 15);
    r11 = 100;
    if (r14 == r11) goto block_42010be1;
    r13 = 2;
    if (r8 == 1) goto block_42010ba9;
    r13 = 3;
    if (r8 == 2) goto block_42010ba9;
    r13 = 4;
    r11 = 1;
    if (r8 == 0) r13 = r11;
block_42010ba9: ;
    r11 = *(volatile u8 *)(r3 + 1);
    r15 = 84;
    if (r15 < r11) goto block_42010be1;
    r15 = r3 + r2;
    r11 = 17;
    *(volatile u8 *)r15 = r11;
    r11 = r2 + 1;
    r11 = r3 + r11;
    r10 = 0;
    *(volatile u8 *)(r11 + 1) = r10;
    *(volatile u8 *)r11 = r5;
    r11 = r2 + 4;
    *(volatile u8 *)(r15 + 3) = r13;
    r11 = r3 + r11;
    r10 = r9 >> 8;
    *(volatile u8 *)r11 = r14;
    *(volatile u8 *)(r11 + 1) = r10;
    r10 = *(volatile u8 *)(r3 + 1);
    r2 = r2 + 6;
    r10 = r10 + 1;
    *(volatile u8 *)(r3 + 1) = r10;
    r2 = (r2 >> 0) & 0xffffu;
block_42010be1: ;
    r10 = *(volatile u32 *)(sp + 4);
    r8 = r8 + 1;
    r8 = (r8 >> 0) & 0xffu;
    r12 = r12 + 2;
    r10 = r10 - 1;
    if (r10 != 0) goto block_42010b8a;
    goto block_42010b74;
block_42010bf2: ;
    return;
}

/* 0x42010ea4  sub_42010ea4 */
void fn_sub_42010ea4(void)
{
    frame_allocate(96);
    r9 = *(volatile u16 *)(sp + 96);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    *(volatile u32 *)(sp + 32) = r9;
    r9 = literal_42000b3c;  /* 0x3fcd3bcc */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    *(volatile u32 *)(sp + 28) = r7;
    r7 = *(volatile u32 *)r9;
    r11 = r3;
    r13 = r6;
    r12 = r5;
    r10 = r2;
    *(volatile u32 *)(sp + 24) = r3;
    memory_barrier();
    *(volatile u32 *)(sp + 60) = r8;
    r3 = r7 + 0xa00;
    r8 = literal_42000b5c;  /* sub_403883dc */
    invoke(r8);
    r8 = *(volatile u8 *)(r3 + 68);
    r9 = r10;
    r10 = r6 | r8;
    r10 = r9 | r10;
    r8 = 0;
    *(volatile u8 *)(sp + 57) = r10;
    r10 = 15;
    *(volatile u8 *)(sp + 59) = r8;
    *(volatile u8 *)(sp + 56) = r6;
    *(volatile u8 *)(sp + 58) = r10;
    r15 = sp + 56;
    if (r6 != 0) goto block_42010fa8;
    r10 = literal_42000b54;  /* 0x000009e8 */
    r4 = r4 + 2;
    r10 = r7 + r10;
    r14 = r6;
    r8 = r6;
    r11 = 4;
    loop_remaining = r11; do {
        r12 = *(volatile u16 *)r4;
        if (r12 == 0) goto block_42010f17;
        r12 = *(volatile u32 *)(r10 + 4);
        r13 = *(volatile u32 *)r10;
        if ((s32)r8 < (s32)r12) goto block_42010f13;
        goto block_42010fd5;
    block_42010f13: ;
        r14 = r13;
        r8 = r12;
    block_42010f17: ;
        r4 = r4 + 2;
        r10 = r10 + 8;
    } while (--loop_remaining != 0);
block_42010f1b: ;
    if (r14 != -1) goto block_42010f21;
    goto block_4201101d;
block_42010f21: ;
    r10 = *(volatile u32 *)(sp + 24);
    r11 = r8 - r10;
    r10 = r14 < r2;
    r11 = r11 - r10;
    r10 = r14 - r2;
    if ((s32)r11 >= 1) goto block_42010f35;
    goto block_42010fe4;
block_42010f35: ;
    r10 = literal_42000b50;  /* 0x0000fffe */
block_42010f38: ;
    r12 = literal_420009dc;  /* 0x0000ffff */
    r11 = 1;
    r8 = r14 | r8;
    r10 = unsigned_max(r10, r11);
    if (r8 != 0) r12 = r10;
block_42010f46: ;
    r8 = *(volatile u32 *)r7;
    r14 = *(volatile u32 *)(sp + 32);
    r8 = *(volatile u32 *)(r8 + 60);
    r13 = *(volatile u32 *)(sp + 28);
    r11 = r5 + 2;
    r10 = r7;
    *(volatile u32 *)(sp + 36) = r9;
    *(volatile u32 *)(sp + 32) = r12;
    invoke(r8);
    r9 = *(volatile u32 *)(sp + 36);
    *(volatile u32 *)(sp + 28) = r10;
    r15 = sp + 56;
    r12 = *(volatile u32 *)(sp + 32);
    r4 = *(volatile u8 *)(r15 + 2);
    if (r9 == 0) goto block_42010f6c;
    r8 = 0;
    *(volatile u8 *)(r3 + 69) = r8;
block_42010f6c: ;
    r8 = *(volatile u32 *)(sp + 24);
    r13 = 1;
    *(volatile u32 *)(sp + 4) = r8;
    r14 = r6;
    if (r6 == 0) r13 = r6;
    *(volatile u32 *)sp = r2;
    r11 = r4;
    r10 = r5;
    fn_sub_42010dd8();
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r6 = 0;
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 60);
    r7 = r7 + 0x900;
    *(volatile u8 *)(r3 + 67) = r4;
    *(volatile u8 *)(r3 + 68) = r6;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    *(volatile u16 *)(r7 + 0x148) = r6;
    if (r9 == r8) goto block_42010fa4;
    goto block_42011031;
block_42010fa4: ;
    r2 = *(volatile u32 *)(sp + 28);
    return;
block_42010fa8: ;
    r10 = *(volatile u32 *)r7;
    r14 = *(volatile u32 *)(sp + 32);
    r4 = *(volatile u32 *)(r10 + 60);
    r13 = *(volatile u32 *)(sp + 28);
    r12 = 0;
    r11 = r5 + 2;
    r10 = r7;
    *(volatile u32 *)(sp + 40) = r8;
    *(volatile u32 *)(sp + 36) = r9;
    invoke(r4);
    r9 = *(volatile u32 *)(sp + 36);
    *(volatile u32 *)(sp + 28) = r10;
    r15 = sp + 56;
    r8 = *(volatile u32 *)(sp + 40);
    r12 = literal_420009dc;  /* 0x0000ffff */
    r4 = *(volatile u8 *)(r15 + 2);
    if (r9 == 0) goto block_42010f6c;
    *(volatile u8 *)(r3 + 69) = r8;
    goto block_42010f6c;
block_42010fd5: ;
    if (r12 == r8) goto block_42010fdb;
    goto block_42010f17;
block_42010fdb: ;
    if (r14 < r13) goto block_42010fe1;
    goto block_42010f17;
block_42010fe1: ;
    goto block_42010f13;
block_42010fe4: ;
    if (r11 != 0) goto block_4201102c;
    if (r10 == 0) goto block_4201102c;
    r12 = literal_42000b58;  /* 0x03e7f830 */
    if (r12 >= r10) goto block_42010ff3;
    goto block_42010f35;
block_42010ff3: ;
    r12 = 0x3e7;
    r10 = r10 + r12;
    if (r10 >= r12) goto block_42010ffd;
    r11 = 1;
block_42010ffd: ;
    *(volatile u32 *)(sp + 44) = r8;
    *(volatile u32 *)(sp + 40) = r14;
    *(volatile u32 *)(sp + 36) = r9;
    r12 = 0x3e8;
    r13 = 0;
    r8 = literal_42000b60;  /* rom___divdi3 */
    invoke(r8);
    r9 = *(volatile u32 *)(sp + 36);
    r14 = *(volatile u32 *)(sp + 40);
    r8 = *(volatile u32 *)(sp + 44);
    r10 = (r10 >> 0) & 0xffffu;
    r15 = sp + 56;
    goto block_42010f38;
block_4201101d: ;
    r10 = literal_42000b4c;  /* 0x7fffffff */
    r12 = literal_420009dc;  /* 0x0000ffff */
    if (r8 == r10) goto block_42011029;
    goto block_42010f21;
block_42011029: ;
    goto block_42010f46;
block_4201102c: ;
    r10 = 0;
    goto block_42010f38;
block_42011031: ;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
}

/* 0x42011110  sub_42011110 */
void fn_sub_42011110(void)
{
    frame_allocate(0x110);
    r9 = literal_42000b3c;  /* 0x3fcd3bcc */
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r9 = *(volatile u32 *)r9;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r9 = *(volatile u32 *)r9;
    *(volatile u32 *)(sp + 16) = r4;
    *(volatile u32 *)(sp + 32) = r9;
    *(volatile u32 *)(sp + 48) = r3;
    memory_barrier();
    *(volatile u32 *)(sp + 236) = r8;
    *(volatile u32 *)(sp + 44) = r2;
    *(volatile u32 *)(sp + 28) = r5;
    r4 = sp - 16;
    r8 = literal_420007f8;  /* esp_timer_get_time */
    invoke(r8);
    *(volatile u32 *)(sp + 24) = r10;
    r3 = r11;
    r9 = r4 + 88;
    r10 = 0;
    r8 = 11;
    loop_remaining = r8; do {
        *(volatile u32 *)r9 = r10;
        r9 = r9 + 4;
    } while (--loop_remaining != 0);
block_4201114d: ;
    r9 = literal_42000b3c;  /* 0x3fcd3bcc */
    r8 = *(volatile u32 *)(sp + 32);
    r10 = *(volatile u32 *)r9;
    r12 = *(volatile u32 *)(sp + 48);
    r8 = *(volatile u32 *)(r8 + 52);
    r11 = *(volatile u32 *)(sp + 44);
    r13 = sp + 72;
    invoke(r8);
    r6 = *(volatile u32 *)(sp + 24);
    r8 = r10;
    r11 = r3;
    r10 = r6;
    *(volatile u32 *)(sp + 56) = r8;
    r8 = literal_42000b74;  /* sub_403887b4 */
    invoke(r8);
    r8 = literal_42000b3c;  /* 0x3fcd3bcc */
    r7 = *(volatile u16 *)(r4 + 88);
    r14 = *(volatile u32 *)r8;
    r8 = literal_42000b64;  /* 0x00000990 */
    r2 = r14 + 0x900;
    r7 = (r7 >> 6) & 0x3fu;
    r8 = r14 + r8;
    r5 = *(volatile u16 *)(r2 + 144);
    r7 = r7 << 6;
    r12 = r7;
    r11 = r8;
    *(volatile u32 *)(sp + 52) = r8;
    r10 = sp + 72;
    r8 = -1;
    r5 = r5 ^ r8;
    *(volatile u32 *)(sp + 60) = r14;
    r8 = literal_42000b78;  /* sub_4038bb24 */
    invoke(r8);
    r15 = *(volatile u16 *)(r4 + 98);
    r14 = *(volatile u32 *)(sp + 60);
    r8 = r15 << 5;
    r8 = r8 - r15;
    r8 = r8 * 4u + r15;
    r9 = r8 << 3;
    r8 = r8 * 8u + r6;
    r9 = r8 < r9;
    *(volatile u32 *)(sp + 36) = r8;
    r8 = r3 + r9;
    r7 = r7 & r5;
    r12 = literal_42000b68;  /* 0x00000992 */
    *(volatile u32 *)(sp + 40) = r8;
    r8 = literal_42000b54;  /* 0x000009e8 */
    r5 = r10 | r7;
    r7 = *(volatile u16 *)(r4 + 88);
    r5 = (r5 >> 0) & 0xffffu;
    r8 = r14 + r8;
    r12 = r14 + r12;
    r11 = sp + 72;
    r9 = 0;
    r10 = 4;
    loop_remaining = r10; do {
        if ((r7 & (1u << (r9 & 31u))) == 0) goto block_4201121c;
        r13 = *(volatile u32 *)(r8 + 4);
        r14 = *(volatile u16 *)(r11 + 2);
        if ((s32)r3 >= (s32)r13) goto block_420111ea;
        goto block_42011370;
    block_420111ea: ;
        if (r13 != r3) goto block_420111f7;
        r13 = *(volatile u32 *)r8;
        r6 = *(volatile u32 *)(sp + 24);
        if (r6 >= r13) goto block_420111f7;
        goto block_42011370;
    block_420111f7: ;
        if (r14 == 0) goto block_42011207;
    block_420111f9: ;
        r13 = 1;
        set_left_shift(r9);
        r13 = r13 << shift_amount;
        r13 = r5 | r13;
        r5 = (r13 >> 0) & 0xffffu;
    block_42011207: ;
        r6 = literal_420009dc;  /* 0x0000ffff */
        r13 = literal_42000b4c;  /* 0x7fffffff */
        r14 = -1;
        if (r15 == r6) goto block_42011216;
    block_42011212: ;
        r14 = *(volatile u32 *)(sp + 36);
        r13 = *(volatile u32 *)(sp + 40);
    block_42011216: ;
        *(volatile u32 *)r8 = r14;
        *(volatile u32 *)(r8 + 4) = r13;
    block_4201121c: ;
        r9 = r9 + 1;
        r8 = r8 + 8;
        r12 = r12 + 2;
        r11 = r11 + 2;
    } while (--loop_remaining != 0);
block_42011225: ;
    r14 = *(volatile u32 *)(sp + 60);
    r8 = 160;
    r11 = 144;
    r10 = sp + r8;
    r12 = 44;
    r11 = r2 + r11;
    *(volatile u32 *)(sp + 36) = r14;
    r8 = literal_42000084;  /* rom_memcpy */
    invoke(r8);
    r10 = *(volatile u32 *)(sp + 52);
    r12 = r7;
    r11 = sp + 72;
    fn_sub_42017074();
    r10 = *(volatile u16 *)(r2 + 144);
    r8 = *(volatile u16 *)(r2 + 184);
    r7 = *(volatile u16 *)(r4 + 88);
    r9 = *(volatile u16 *)(r4 + 128);
    r14 = *(volatile u32 *)(sp + 36);
    r10 = r7 | r10;
    r8 = r9 | r8;
    *(volatile u16 *)(r2 + 144) = r10;
    *(volatile u16 *)(r2 + 184) = r8;
    r10 = r14 + 0xa00;
    r8 = *(volatile u8 *)(r10 + 64);
    r6 = (r7 >> 0) & 0xfu;
    r12 = r6 & r8;
    r11 = *(volatile u8 *)(r4 + 130);
    r12 = r12 ^ r8;
    r8 = r6 | r8;
    if (r11 == 0) r8 = r12;
    *(volatile u8 *)(r10 + 64) = r8;
    if (r5 == 0) goto block_420112e8;
    r6 = 0;
    r9 = r5;
    r2 = r6;
    *(volatile u32 *)(sp + 36) = r3;
block_42011285: ;
    if ((r9 & (1u << 0)) == 0) goto block_420112cd;
    r11 = r2;
    r10 = sp + 72;
    fn_sub_42018808();
    r8 = 160;
    r7 = r10;
    r11 = r2;
    r10 = sp + r8;
    fn_sub_42018808();
    r12 = r10;
    r13 = r7;
    r11 = r2;
    r10 = 16;
    r8 = literal_42000b7c;  /* sub_40388738 */
    invoke(r8);
    r8 = sp + 48;
    r11 = *(volatile u32 *)(sp + 16);
    r3 = r10;
    r10 = 157;
    r10 = r10 + r8;
    r13 = sp + 72;
    r12 = r2;
    fn_sub_42018750();
    r8 = 1;
    *(volatile u8 *)(sp + 209) = r8;
    if (r3 != 0) goto block_42011443;
block_420112c6: ;
    r11 = r7;
    r10 = r2;
    fn_sub_42011038();
block_420112cd: ;
    r8 = r6 + 1;
    r6 = (r8 >> 0) & 0xffu;
    set_right_shift(r6);
    r9 = (s32)r5 >> shift_amount;
    r2 = r6;
    if (r9 != 0) goto block_42011285;
    r7 = *(volatile u16 *)(r4 + 88);
    r3 = *(volatile u32 *)(sp + 36);
    r9 = *(volatile u16 *)(r4 + 128);
    r6 = (r7 >> 0) & 0xfu;
block_420112e8: ;
    r8 = 160;
    r10 = *(volatile u32 *)(sp + 24);
    r14 = sp + 67;
    r13 = sp + r8;
    r12 = sp + 116;
    r11 = r3;
    r7 = r7 | r9;
    r8 = literal_42000b80;  /* sub_40388804 */
    invoke(r8);
    r8 = literal_42000b3c;  /* 0x3fcd3bcc */
    r11 = 0;
    r9 = *(volatile u32 *)r8;
    r10 = (r10 >> 0) & 0xfu;
    r8 = 1;
    r12 = r11;
    if (r10 != 0) r12 = r8;
    r2 = r9 + 0xa00;
    r10 = *(volatile u32 *)(sp + 28);
    r5 = *(volatile u8 *)(r4 + 83);
    r14 = *(volatile u32 *)(r2 + 40);
    r15 = *(volatile u32 *)(r2 + 44);
    r8 = r10 ^ r8;
    r10 = 15;
    r7 = (r7 >> 6) & 0x3fu;
    *(volatile u8 *)(r4 + 85) = r11;
    *(volatile u8 *)(r4 + 84) = r5;
    *(volatile u8 *)(r4 + 86) = r10;
    *(volatile u8 *)(r4 + 87) = r11;
    *(volatile u32 *)(sp + 16) = r14;
    *(volatile u32 *)(sp + 20) = r15;
    r7 = r7 << 6;
    r8 = r12 & r8;
    if (r6 == 0) goto block_4201145c;
    *(volatile u16 *)(r2 + 68) = r11;
    if (r8 == 0) goto block_4201139b;
    r8 = *(volatile u32 *)(sp + 32);
    r8 = *(volatile u32 *)(r8 + 56);
    if (r8 == 0) goto block_4201139b;
    r10 = 162;
    r12 = *(volatile u32 *)(sp + 48);
    r11 = *(volatile u32 *)(sp + 44);
    r13 = sp + r10;
    r14 = sp + 68;
    r10 = r9;
    invoke(r8);
    if (r10 == 0) goto block_4201139b;
    r13 = *(volatile u8 *)(r4 + 87);
    r11 = *(volatile u8 *)(r4 + 86);
    r12 = literal_420009dc;  /* 0x0000ffff */
    if (r13 != 0) goto block_420114d5;
    r12 = *(volatile u16 *)(r4 + 98);
    goto block_420114d5;
block_42011370: ;
    r13 = *(volatile u16 *)r12;
    if (r14 == r13) goto block_42011379;
    goto block_420111f9;
block_42011379: ;
    if (r14 == 0) goto block_42011207;
    r6 = literal_420009dc;  /* 0x0000ffff */
    r13 = literal_42000b4c;  /* 0x7fffffff */
    r14 = -1;
    if (r15 != r6) goto block_4201138a;
    goto block_42011216;
block_4201138a: ;
    r13 = 1;
    set_left_shift(r9);
    r13 = r13 << shift_amount;
    r13 = r5 | r13;
    r5 = (r13 >> 0) & 0xffffu;
    goto block_42011212;
block_4201139b: ;
    r8 = *(volatile u32 *)(sp + 24);
    r12 = *(volatile u16 *)(r4 + 98);
    r14 = r5 | r5;
    *(volatile u32 *)sp = r8;
    *(volatile u32 *)(sp + 4) = r3;
    r13 = 0;
    r11 = r6;
    r10 = sp + 116;
    fn_sub_42010dd8();
block_420113b3: ;
    r8 = 160;
    r10 = *(volatile u32 *)(sp + 24);
    r13 = r5;
    r12 = sp + r8;
    r11 = r3;
    r8 = literal_42000b5c;  /* sub_403883dc */
    invoke(r8);
    if (r10 == 0) goto block_420113d6;
    r8 = literal_42000b3c;  /* 0x3fcd3bcc */
    r10 = *(volatile u32 *)(sp + 16);
    r8 = *(volatile u32 *)r8;
    r11 = *(volatile u32 *)(sp + 20);
    r8 = r8 + 0xa00;
    *(volatile u32 *)(r8 + 40) = r10;
    *(volatile u32 *)(r8 + 44) = r11;
block_420113d6: ;
    r8 = *(volatile u32 *)(sp + 28);
    if (r8 == 0) goto block_4201147a;
block_420113dc: ;
    r11 = sp + 116;
    if (r7 == 0) goto block_42011412;
block_420113e2: ;
    r8 = literal_42000b3c;  /* 0x3fcd3bcc */
    r12 = r7 | r7;
    r10 = *(volatile u32 *)r8;
    r8 = literal_42000b6c;  /* 0x000009bc */
    r10 = r10 + r8;
    fn_sub_42017074();
    r8 = literal_42000b3c;  /* 0x3fcd3bcc */
    r8 = *(volatile u32 *)r8;
    r11 = r8 + 0x900;
    r8 = r8 + 0xa00;
    r10 = *(volatile u16 *)(r8 + 74);
    r9 = *(volatile u16 *)(r11 + 188);
    r9 = r7 | r9;
    r7 = r7 & r10;
    *(volatile u16 *)(r11 + 188) = r9;
    r7 = r7 ^ r10;
    *(volatile u16 *)(r8 + 74) = r7;
block_42011412: ;
    r10 = *(volatile u32 *)(sp + 24);
    r11 = r3;
    r8 = literal_42000b84;  /* sub_40388d0c */
    invoke(r8);
    r8 = literal_42000b70;  /* 0x3fcd3bc9 */
    memory_barrier();
    *(volatile u8 *)r8 = r10;
    r8 = literal_42000b88;  /* sub_40388e64 */
    invoke(r8);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 236);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4201143f;
    goto block_420114f6;
block_4201143f: ;
    r2 = *(volatile u32 *)(sp + 56);
    return;
block_42011443: ;
    r8 = sp + 48;
    r13 = 157;
    r14 = r10;
    r13 = r13 + r8;
    r12 = 32;
    r11 = r3;
    r10 = 16;
    r8 = literal_42000b8c;  /* app_4037e5b4_relay_transfer */
    invoke(r8);
    goto block_420112c6;
block_4201145c: ;
    if (r8 == 0) goto block_420113b3;
    r8 = *(volatile u32 *)(sp + 32);
    r8 = *(volatile u32 *)(r8 + 56);
    if (r8 != 0) goto block_420114b8;
    r8 = 160;
    r10 = *(volatile u32 *)(sp + 24);
    r13 = r5;
    r12 = sp + r8;
    r11 = r3;
    r8 = literal_42000b5c;  /* sub_403883dc */
    invoke(r8);
    if (r10 != 0) goto block_420114eb;
block_4201147a: ;
    r8 = *(volatile u32 *)(sp + 32);
    r8 = *(volatile u32 *)(r8 + 64);
    if (r8 == 0) goto block_420113dc;
    r8 = 160;
    r12 = r7;
    r11 = sp + 116;
    r10 = sp + r8;
    r8 = literal_42000b90;  /* sub_4038bb68 */
    invoke(r8);
    r13 = r10;
    if (r10 == 0) goto block_420113dc;
    r9 = literal_42000b3c;  /* 0x3fcd3bcc */
    r8 = *(volatile u32 *)(sp + 32);
    r10 = *(volatile u32 *)r9;
    r8 = *(volatile u32 *)(r8 + 64);
    r9 = 160;
    r12 = *(volatile u32 *)(sp + 48);
    r11 = *(volatile u32 *)(sp + 44);
    r14 = sp + r9;
    invoke(r8);
    if (r7 == 0) goto block_42011412;
    r8 = 160;
    r11 = sp + r8;
    goto block_420113e2;
block_420114b8: ;
    r10 = 162;
    r12 = *(volatile u32 *)(sp + 48);
    r11 = *(volatile u32 *)(sp + 44);
    r13 = sp + r10;
    r14 = sp + 68;
    r10 = r9;
    invoke(r8);
    if (r10 == 0) goto block_420113b3;
    r11 = *(volatile u8 *)(r4 + 86);
    r13 = *(volatile u8 *)(r4 + 87);
    r12 = literal_420009dc;  /* 0x0000ffff */
block_420114d5: ;
    r8 = *(volatile u32 *)(sp + 24);
    *(volatile u32 *)(sp + 4) = r3;
    *(volatile u32 *)sp = r8;
    r8 = 160;
    r14 = r5;
    r10 = sp + r8;
    fn_sub_42010dd8();
    goto block_420113b3;
block_420114eb: ;
    r8 = *(volatile u32 *)(sp + 16);
    r9 = *(volatile u32 *)(sp + 20);
    *(volatile u32 *)(r2 + 40) = r8;
    *(volatile u32 *)(r2 + 44) = r9;
    goto block_4201147a;
block_420114f6: ;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
}
