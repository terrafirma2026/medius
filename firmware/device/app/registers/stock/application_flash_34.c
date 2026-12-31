#include "registers.h"

/* 0x4203f41c  sub_4203f41c */
void fn_sub_4203f41c(void)
{
    frame_allocate(112);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    r6 = r2;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r2 = r4;
    memory_barrier();
    *(volatile u32 *)(sp + 76) = r8;
    r4 = r6 * 8u + r6;
    r8 = literal_4202ec2c;  /* 0x3fcc8c58 */
    r4 = r4 * 2u + r6;
    r7 = sp + 76;
    r4 = r4 * 8u + r8;
block_4203f440: ;
    r10 = literal_4202e8c8;  /* 0x3fcb7590 */
    r11 = -1;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r12 = r2;
    r11 = sp + 6;
    r10 = r4;
    r8 = literal_4202ec30;  /* sub_40378ca0 */
    invoke(r8);
    r5 = r10;
    r10 = literal_4202e8c8;  /* 0x3fcb7590 */
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    if (r5 == 0) goto block_4203f46e;
    r11 = r3;
    r10 = sp + 6;
    r8 = literal_4202ec34;  /* device_queue_slot_event */
    invoke(r8);
block_4203f46e: ;
    r6 = r6 + 1;
    r8 = 152;
    r6 = (r6 >> 0) & 0xffu;
    r4 = r4 + r8;
    if (r6 != 7) goto block_4203f440;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4203f491;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_4203f491: ;
    return;
}

/* 0x4203f494  sub_4203f494 */
void fn_sub_4203f494(void)
{
    frame_allocate(32);
    r10 = literal_4202e8ac;  /* 0x3fcb84a8 */
    r11 = -1;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r10 = r2;
    r8 = literal_4202e8b0;  /* sub_40377270 */
    invoke(r8);
    r7 = r10;
    r6 = 0;
    if (r10 == 0) goto block_4203f4f9;
    r8 = *(volatile u8 *)(r10 + 5);
    if (r8 != 0) goto block_4203f4f9;
    r8 = literal_4202e8dc;  /* 0x3fcd029c */
    r10 = 15;
    r9 = *(volatile u8 *)r8;
    if (r10 < r9) goto block_4203f4f9;
    r10 = r9 + 1;
    *(volatile u8 *)r8 = r10;
    r8 = literal_4202e820;  /* 0x3fcd0294 */
    r12 = 76;
    memory_barrier();
    r6 = *(volatile u32 *)r8;
    r8 = r9 * 8u + r9;
    r8 = r8 * 2u + r9;
    r9 = literal_4202e8e0;  /* 0x3fcd02a0 */
    r11 = 0;
    r10 = r8 * 4u + r9;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r9 = 3;
    *(volatile u32 *)(r10 + 4) = r6;
    *(volatile u8 *)(r10 + 8) = r2;
    *(volatile u8 *)(r10 + 9) = r9;
    *(volatile u8 *)(r10 + 11) = r3;
    r8 = 1;
    *(volatile u8 *)(r7 + 5) = r8;
    r6 = 1;
block_4203f4f9: ;
    r10 = literal_4202e8ac;  /* 0x3fcb84a8 */
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    if (r6 == 0) goto block_4203f50c;
    r10 = r2;
    r8 = literal_4202ec38;  /* sub_403a3e00 */
    invoke(r8);
block_4203f50c: ;
    return;
}

/* 0x4203f530  sub_4203f530 */
void fn_sub_4203f530(void)
{
    frame_allocate(32);
    r9 = literal_4202ec44;  /* 0x3fcd01ee */
    r8 = 0;
    *(volatile u8 *)r9 = r8;
    r9 = literal_4202ec48;  /* 0x3fcd01ed */
    *(volatile u8 *)r9 = r8;
    r9 = literal_4202ec4c;  /* 0x3fcd01ec */
    *(volatile u8 *)r9 = r8;
    r9 = literal_4202ec50;  /* 0x3fcd0b9c */
    *(volatile u8 *)r9 = r8;
    r9 = literal_4202ec54;  /* 0x3fcd01eb */
    *(volatile u8 *)r9 = r8;
    r9 = literal_4202e838;  /* 0x3fcd01e9 */
    *(volatile u8 *)r9 = r8;
    r9 = literal_4202e83c;  /* 0x3fcd01e8 */
    *(volatile u8 *)r9 = r8;
    r9 = literal_4202e840;  /* 0x3fcd01e7 */
    *(volatile u8 *)r9 = r8;
    r9 = literal_4202e844;  /* 0x3fcd01e6 */
    *(volatile u8 *)r9 = r8;
    r9 = literal_4202e82c;  /* 0x3fccff3a */
    *(volatile u8 *)r9 = r8;
    r8 = literal_4202ec58;  /* 0x3fccffa0 */
    r9 = 0;
    *(volatile u32 *)(r8 + 120) = r9;
    *(volatile u32 *)(r8 + 148) = r9;
    *(volatile u32 *)(r8 + 152) = r9;
    *(volatile u16 *)(r8 + 156) = r9;
    *(volatile u8 *)(r8 + 158) = r9;
    return;
}

/* 0x4203f588  sub_4203f588 */
void fn_sub_4203f588(void)
{
    frame_allocate(0x290);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    r7 = 0;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = 0x20c;
    r8 = r8 + 96;
    r8 = r8 + sp;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    r8 = 0x110;
    r8 = r8 + 96;
    r4 = r8 + sp;
    r5 = literal_4202ec54;  /* 0x3fcd01eb */
    *(volatile u32 *)(r4 + 112) = r7;
    *(volatile u16 *)(r4 + 116) = r7;
    r12 = 6;
    r11 = 0;
    r10 = r4 + 118;
    *(volatile u32 *)(sp + 112) = r7;
    *(volatile u32 *)(sp + 116) = r7;
    *(volatile u32 *)(sp + 120) = r7;
    *(volatile u32 *)(sp + 124) = r7;
    *(volatile u32 *)(sp + 128) = r7;
    *(volatile u32 *)(sp + 132) = r7;
    r3 = *(volatile u8 *)r5;
    *(volatile u32 *)(sp + 88) = r2;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r12 = 16;
    r11 = 0;
    r10 = r4 + 124;
    *(volatile u32 *)(sp + 136) = r7;
    *(volatile u32 *)(sp + 140) = r7;
    *(volatile u32 *)(sp + 144) = r7;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r8 = literal_4202ec5c;  /* 0x3fcc86e0 */
    r9 = 0;
    *(volatile u32 *)(r8 + 120) = r7;
    *(volatile u32 *)(r8 + 148) = r7;
    *(volatile u32 *)(r8 + 152) = r7;
    *(volatile u16 *)(r8 + 156) = r7;
    *(volatile u8 *)(r8 + 158) = r9;
    fn_sub_4203f530();
    r8 = literal_4202ec60;  /* 0x3fcb84d0 */
    r6 = sp + 112;
    r4 = *(volatile u8 *)r8;
    r8 = literal_4202e7f4;  /* 0x3fcd1afe */
    *(volatile u8 *)r5 = r3;
    r7 = *(volatile u16 *)r8;
    r8 = literal_4202e7f0;  /* 0x3fcb84d4 */
    r3 = 0;
    r13 = *(volatile u32 *)r8;
block_4203f61e: ;
    r8 = (r3 >> 0) & 0xffu;
    r10 = r3 - 4;
    r11 = 1;
    r8 = r8 < r4;
    if (r10 == 0) r11 = r10;
    r2 = 1;
    if ((r8 & r11) == 0) goto block_4203f634;
    goto block_4203f942;
block_4203f634: ;
    r10 = literal_4202ec6c;  /* 0x3fcd0c9c */
    r12 = 6;
    r11 = 0;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r8 = literal_4202ec70;  /* 0x3fcd0c90 */
    r10 = 0;
    r9 = 6;
    loop_remaining = r9; do {
        *(volatile u8 *)r8 = r10;
        *(volatile u8 *)(r8 + 1) = r10;
        r8 = r8 + 2;
    } while (--loop_remaining != 0);
block_4203f655: ;
    r12 = 104;
    r11 = 0;
    r10 = r6 + 104;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r8 = literal_4202ec74;  /* 0x3fcd1afc */
    r8 = *(volatile u16 *)r8;
    *(volatile u32 *)(sp + 48) = r8;
    if (r7 >= r8) goto block_4203f677;
    r8 = 1;
    *(volatile u8 *)r5 = r8;
    *(volatile u32 *)(sp + 48) = r7;
block_4203f677: ;
    r8 = 0;
    *(volatile u32 *)(sp + 64) = r8;
    *(volatile u32 *)(sp + 76) = r8;
    *(volatile u32 *)(sp + 28) = r8;
    *(volatile u32 *)(sp + 20) = r8;
    *(volatile u32 *)(sp + 16) = r8;
    *(volatile u32 *)(sp + 60) = r8;
    *(volatile u32 *)(sp + 52) = r8;
    *(volatile u32 *)(sp + 44) = r8;
    r8 = -1;
    *(volatile u32 *)(sp + 40) = r8;
    r8 = 0;
    r6 = 0;
    r5 = 1;
    r7 = -1;
    *(volatile u32 *)(sp + 36) = r8;
    *(volatile u32 *)(sp + 12) = r8;
    r3 = 0;
block_4203f69d: ;
    r9 = *(volatile u32 *)(sp + 48);
    r8 = r6 + 1;
    if ((s32)r8 >= (s32)r9) goto block_4203f6c6;
    r8 = literal_4202e7f0;  /* 0x3fcb84d4 */
    r8 = *(volatile u32 *)r8;
    r10 = r8 + r6;
    r11 = *(volatile u8 *)r10;
    *(volatile u32 *)(sp + 68) = r8;
    if (r11 < 2) goto block_4203f6be;
    r9 = *(volatile u32 *)(sp + 48);
    r8 = r11 + r6;
    if ((s32)r9 < (s32)r8) goto block_4203f6be;
    goto block_4203f97e;
block_4203f6be: ;
    r8 = literal_4202ec54;  /* 0x3fcd01eb */
    r9 = 1;
    *(volatile u8 *)r8 = r9;
block_4203f6c6: ;
    r7 = literal_4202ec5c;  /* 0x3fcc86e0 */
    r8 = 0x180;
    r8 = r8 + 96;
    r12 = r3;
    r11 = r8 + sp;
    r10 = r7;
    fn_sub_42039b0c();
    if (r10 != 0) goto block_4203f6df;
    r8 = 1;
    *(volatile u8 *)(r7 + 158) = r8;
block_4203f6df: ;
    r8 = *(volatile u32 *)(sp + 64);
    if (r8 == 0) goto block_4203f6e9;
    r8 = 1;
    *(volatile u8 *)(r7 + 158) = r8;
block_4203f6e9: ;
    r8 = *(volatile u32 *)(sp + 76);
    if (r8 == 0) goto block_4203f70f;
    r8 = literal_4202e7f0;  /* 0x3fcb84d4 */
    r12 = *(volatile u32 *)(sp + 48);
    r11 = *(volatile u32 *)r8;
    r6 = sp + 112;
    r10 = r6 + 48;
    fn_sub_4203afbc();
    r8 = *(volatile u8 *)(sp + 213);
    r9 = 1;
    r8 = r8 ^ r9;
    r9 = literal_4202e838;  /* 0x3fcd01e9 */
    *(volatile u8 *)r9 = r8;
block_4203f70f: ;
    r9 = literal_4202ec58;  /* 0x3fccffa0 */
    r8 = *(volatile u8 *)(r7 + 153);
    r10 = *(volatile u8 *)(r9 + 153);
    r9 = *(volatile u8 *)(r9 + 158);
    r8 = r8 | r10;
    *(volatile u8 *)(r7 + 153) = r8;
    r8 = *(volatile u8 *)(r7 + 158);
    r6 = 0;
    r8 = r8 | r9;
    *(volatile u8 *)(r7 + 158) = r8;
    r8 = 0x180;
    r8 = r8 + 96;
    r4 = r8 + sp;
    r8 = 0x19c;
    r8 = r8 + 96;
    r2 = sp + 112;
    r14 = r8 + sp;
block_4203f73f: ;
    r8 = literal_4202ec80;  /* 0x3fcb84b4 */
    r9 = 0;
    r8 = r8 + r6;
    memory_barrier();
    r5 = *(volatile u8 *)r8;
    r12 = 0;
    r8 = -1;
block_4203f750: ;
    r13 = r8 + 1;
    r11 = 1;
    r10 = (s32)r9 < (s32)r3;
    if (r13 != 0) r11 = r12;
    if ((r10 & r11) == 0) goto block_4203f760;
    goto block_4203fe52;
block_4203f760: ;
    if (r8 != -1) goto block_4203f7a6;
    if (r6 == 0) goto block_4203f783;
    r11 = -128;
    r11 = r6 | r11;
    r11 = (r11 >> 0) & 0xffu;
    r10 = r7;
    r8 = literal_4202ea4c;  /* sub_4038802c */
    invoke(r8);
    r14 = 0x19c;
    r9 = sp + 96;
    r8 = -2;
    r14 = r14 + r9;
    if (r10 != -1) goto block_4203f7a6;
block_4203f783: ;
    r10 = sign_extend(r5, 7);
    if ((r5 & (1u << 7)) == 0) goto block_4203f78c;
    goto block_4203fe6a;
block_4203f78c: ;
    if ((s32)r10 < (s32)r3) goto block_4203f792;
    goto block_4203fe6a;
block_4203f792: ;
    r8 = r10 * 2u + r2;
    r9 = *(volatile u16 *)(r8 + 12);
    r8 = -2;
    set_right_shift(r6);
    r9 = r9 >> shift_amount;
    r9 = (r9 >> 0) & 0x1u;
    if (r9 != 0) r8 = r10;
block_4203f7a6: ;
    r9 = r14 + r6;
    *(volatile u8 *)r9 = r8;
    r6 = r6 + 1;
    if (r6 != 16) goto block_4203f73f;
    r5 = literal_4202e7ec;  /* 0x3fcb84cc */
    r8 = literal_4202e7f8;  /* 0x3fcd1966 */
    r10 = *(volatile u32 *)r5;
    r11 = *(volatile u16 *)r8;
    r2 = 0;
    r8 = literal_4202e860;  /* app_403778b8_sub_403778b8 */
    invoke(r8);
    r8 = sp + 96;
    r6 = r10;
    r10 = 0x1ec;
    r12 = 32;
    r11 = 0;
    r10 = r10 + r8;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r14 = *(volatile u32 *)r5;
    r9 = 0;
    r12 = 0;
    r10 = 0;
    r5 = 6;
    r4 = 8;
block_4203f7e4: ;
    r8 = r12 + 1;
    if ((s32)r8 >= (s32)r6) goto block_4203f7ec;
    goto block_4203fea1;
block_4203f7ec: ;
    r10 = literal_4202e724;  /* 0x3fcb8490 */
    r11 = -1;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = sp + 96;
    r11 = 0x1bc;
    r10 = 0x1ac;
    r11 = r11 + r8;
    r10 = r10 + r8;
    fn_sub_4203b4dc();
    r10 = literal_4202e830;  /* 0x3fcd0040 */
    r11 = r7;
    r12 = 160;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r9 = 0x180;
    r9 = r9 + 96;
    r7 = r9 + sp;
    r9 = 0x18c;
    r9 = r9 + 96;
    r13 = r9 + sp;
    r12 = sp + 112;
    r11 = r7;
    fn_sub_42039e3c();
    r10 = literal_4202e828;  /* 0x3fcd0cba */
    r12 = 6;
    r11 = r7;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r10 = literal_4202ec84;  /* 0x3fcd0cae */
    r12 = 12;
    r11 = sp + 112;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r8 = 0x19c;
    r8 = r8 + 96;
    r10 = literal_4202ec80;  /* 0x3fcb84b4 */
    r11 = r8 + sp;
    r12 = 16;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r8 = literal_4202e800;  /* 0x3fcd0ce4 */
    *(volatile u32 *)r8 = r3;
    r8 = literal_4202ec88;  /* 0x3fcb84b0 */
    r8 = *(volatile u32 *)r8;
    if ((s32)r8 < 0) goto block_4203ff66;
    *(volatile u32 *)(sp + 16) = r8;
    r8 = 0x1cc;
    r8 = r8 + 96;
    r5 = r8 + sp;
    r11 = 0x1dc;
    r8 = sp + 96;
    r11 = r11 + r8;
    r10 = r5;
    fn_sub_4203b4dc();
    r8 = sp + 96;
    r12 = 0x1ac;
    r11 = 0x1dc;
    r9 = 0x1bc;
    r14 = literal_4202ec8c;  /* 0x3fcd1c7c */
    r12 = r12 + r8;
    r11 = r11 + r8;
    r9 = r9 + r8;
    r13 = 1;
    r10 = 1;
    r6 = -1;
    r7 = 15;
    loop_remaining = r7; do {
        r7 = system_lend;
        system_lbeg = r7;
        r7 = literal_4202ecb0;  /* 0x4203ff66 */
        idle_cycle();
        system_lend = r7;
        instruction_barrier();
        r7 = system_lcount;
        r7 = r7 + 1;
    } while (--loop_remaining != 0);
block_4203f8b8: ;
    r3 = *(volatile u8 *)(r12 + 1);
    r8 = 1;
    r3 = sign_extend(r3, 7);
    if ((s32)r3 >= 0) goto block_4203f8ce;
    r8 = *(volatile u8 *)(r9 + 1);
    r8 = sign_extend(r8, 7);
    r8 = (s32)r8 >> 31;
    r8 = r8 + 1;
block_4203f8ce: ;
    r15 = r5 + r13;
    r15 = *(volatile u8 *)r15;
    r15 = sign_extend(r15, 7);
    if ((s32)r15 >= 0) goto block_4203f8e2;
    r4 = *(volatile u8 *)(r11 + 1);
    if ((r4 & (1u << 7)) == 0) goto block_4203f8e2;
    goto block_4203ff5c;
block_4203f8e2: ;
    if (r8 == 0) goto block_4203ff5c;
    r4 = *(volatile u8 *)(r9 + 1);
    if (r3 != r15) goto block_4203f8fa;
    r8 = *(volatile u8 *)(r11 + 1);
    r15 = sign_extend(r4, 7);
    r8 = sign_extend(r8, 7);
    if (r8 != r15) goto block_4203f8fa;
    goto block_4203ff5c;
block_4203f8fa: ;
    r8 = literal_4202e764;  /* 0x3fcd1c8c */
    r15 = *(volatile u16 *)r8;
    set_right_shift(r13);
    r8 = (s32)r15 >> shift_amount;
    r8 = (r8 >> 0) & 0x1u;
    r3 = r8 ^ r10;
    if ((r3 & (1u << 0)) != 0) goto block_4203f912;
    goto block_4203ff2e;
block_4203f912: ;
    r3 = -1;
    r3 = r4 ^ r3;
    if ((r3 & (1u << 7)) != 0) goto block_4203f91d;
    goto block_4203ff2e;
block_4203f91d: ;
    r3 = sign_extend(r4, 7);
    r8 = r3 << 5;
    r8 = r8 + r3;
    r3 = literal_4202e6f8;  /* 0x3fcd1c90 */
    r8 = r8 << 5;
    r8 = r3 + r8;
    r3 = *(volatile u8 *)(r8 + 60);
    if (r3 == 0) goto block_4203ff28;
    r8 = *(volatile u8 *)(r8 + 66);
    if (r8 != 0) goto block_4203ff28;
    *(volatile u8 *)(r14 + 1) = r4;
block_4203f93c: ;
    r4 = *(volatile u8 *)(r12 + 1);
    goto block_4203ff37;
block_4203f942: ;
    r11 = literal_4202ec68;  /* 0x3fcd1aec */
    r9 = literal_4202ec64;  /* 0x3fcd1af4 */
    r8 = (r3 >> 0) & 0xffffu;
    r8 = r8 + r8;
    r10 = r8 + r9;
    r8 = r8 + r11;
    r10 = *(volatile u16 *)r10;
    r11 = *(volatile u16 *)r8;
    r8 = r11 + r10;
    if (r7 >= r8) goto block_4203f964;
    *(volatile u8 *)r5 = r2;
block_4203f95f: ;
    r3 = r3 + 1;
    goto block_4203f61e;
block_4203f964: ;
    r10 = r13 + r10;
    r12 = 3;
    *(volatile u32 *)(sp + 12) = r13;
    fn_sub_4203adf4();
    r13 = *(volatile u32 *)(sp + 12);
    if (r10 < 5) goto block_4203f95f;
    r8 = literal_4202e82c;  /* 0x3fccff3a */
    *(volatile u8 *)r8 = r2;
    goto block_4203f95f;
block_4203f97e: ;
    r8 = (r8 >> 0) & 0xffffu;
    r9 = *(volatile u8 *)(r10 + 1);
    *(volatile u32 *)(sp + 84) = r8;
    if (r9 != 2) goto block_4203f9b4;
    r8 = *(volatile u32 *)(sp + 40);
    r5 = 0;
    r8 = r8 + 1;
    *(volatile u32 *)(sp + 40) = r8;
    r8 = literal_4202ec78;  /* 0x3fcd1aea */
    r9 = *(volatile u32 *)(sp + 40);
    r8 = *(volatile u8 *)r8;
    r8 = r8 - r9;
    r8 = count_leading_zeroes(r8);
    r8 = r8 >> 5;
    *(volatile u32 *)(sp + 28) = r8;
    r8 = 0;
    *(volatile u32 *)(sp + 20) = r8;
    *(volatile u32 *)(sp + 16) = r8;
    *(volatile u32 *)(sp + 60) = r8;
    *(volatile u32 *)(sp + 52) = r8;
block_4203f9af: ;
    r7 = -1;
    goto block_4203fa11;
block_4203f9b4: ;
    r14 = 8;
    r12 = (s32)r7 >> 31;
    r14 = r14 < r11;
    r12 = r12 + 1;
    r15 = r9 - 33;
    r13 = 1;
    r8 = 0;
    r12 = r14 & r12;
    if (r15 == 0) r8 = r13;
    r8 = r8 & r12;
    if (r8 == 0) goto block_4203fa17;
    r12 = sp + 104;
    fn_sub_4204dbc8();
    if (r10 == 0) goto block_4203fa11;
    r8 = -240;
    r8 = r8 + 96;
    r6 = r8 + sp;
    r8 = *(volatile u16 *)(r6 + 248);
    r9 = literal_4202e90c;  /* 0x00000800 */
    if (r9 >= r8) goto block_4203fa11;
    r8 = literal_4202ec5c;  /* 0x3fcc86e0 */
    r10 = *(volatile u8 *)(sp + 40);
    r11 = *(volatile u8 *)(r8 + 152);
    r13 = sp + 106;
    r12 = sp + 108;
    fn_sub_4203eb44();
    if (r10 == 0) goto block_4203fa09;
    r8 = *(volatile u16 *)(r6 + 250);
    r9 = 0x7ff;
    if (r9 >= r8) goto block_4203fa11;
block_4203fa09: ;
    r8 = literal_4202e840;  /* 0x3fcd01e7 */
    r9 = 1;
    *(volatile u8 *)r8 = r9;
block_4203fa11: ;
    r6 = *(volatile u32 *)(sp + 84);
    goto block_4203f69d;
block_4203fa17: ;
    r15 = r9 - 4;
    r12 = r8 | r8;
    if (r15 == 0) r12 = r13;
    if (r12 == 0) goto block_4203fbad;
    if (r14 == 0) goto block_4203fbad;
    r9 = literal_4202ec5c;  /* 0x3fcc86e0 */
    r2 = *(volatile u8 *)(r10 + 2);
    *(volatile u8 *)(r9 + 152) = r2;
    r9 = *(volatile u32 *)(sp + 28);
    if (r9 == 0) goto block_4203fe3a;
    r11 = literal_4202e7fc;  /* 0x3fcd00e6 */
    r9 = *(volatile u8 *)(r10 + 3);
    r11 = r11 + r2;
    r11 = *(volatile u8 *)r11;
    r9 = r9 - r11;
    if (r9 == 0) r8 = r13;
    r5 = r8;
    r8 = *(volatile u8 *)(r10 + 5);
    if (r8 == 3) goto block_4203fa51;
    goto block_4203fe47;
block_4203fa51: ;
    r8 = *(volatile u8 *)(r10 + 6);
    r7 = 0;
    *(volatile u32 *)(sp + 32) = r8;
    r8 = *(volatile u8 *)(r10 + 7);
    *(volatile u32 *)(sp + 24) = r8;
    r8 = literal_4202e808;  /* 0x3fcd0cc0 */
block_4203fa60: ;
    if ((s32)r7 >= (s32)r3) goto block_4203fa66;
    goto block_4203fb2c;
block_4203fa66: ;
    if (r3 != 6) goto block_4203fa6c;
    goto block_4203fb39;
block_4203fa6c: ;
    r8 = literal_4202e808;  /* 0x3fcd0cc0 */
    r4 = r3 + 1;
    r8 = r8 + r3;
    *(volatile u8 *)r8 = r2;
    r8 = 0;
    *(volatile u32 *)(sp + 20) = r8;
    r8 = *(volatile u32 *)(sp + 88);
    r7 = r3;
    if (r8 == 0) goto block_4203fb49;
    r7 = literal_4202e80c;  /* 0x3fcd0cd8 */
    r8 = r3 + r3;
    r7 = r7 + r8;
    r8 = *(volatile u32 *)(sp + 36);
    r13 = sp + 106;
    *(volatile u16 *)r7 = r8;
    r8 = *(volatile u32 *)(sp + 40);
    r12 = sp + 108;
    r8 = (r8 >> 0) & 0xffu;
    r11 = r2;
    r10 = r8;
    *(volatile u32 *)(sp + 16) = r8;
    fn_sub_4203eb44();
    if (r10 == 0) goto block_4203fb8e;
    r8 = -240;
    r8 = r8 + 96;
    r8 = r8 + sp;
    r12 = *(volatile u16 *)(r8 + 250);
    r9 = literal_4202e90c;  /* 0x00000800 */
    if (r9 >= r12) goto block_4203fab9;
    goto block_4203fb8e;
block_4203fab9: ;
    r9 = *(volatile u32 *)(sp + 36);
    r10 = 24;
    r9 = r9 + r12;
    r10 = r10 + 0x1800;
    if ((s32)r10 >= (s32)r9) goto block_4203fac8;
    goto block_4203fb8e;
block_4203fac8: ;
    r9 = *(volatile u32 *)(sp + 36);
    r11 = *(volatile u32 *)(r8 + 252);
    r8 = literal_4202e810;  /* 0x3fcbb8c8 */
    r10 = r8 + r9;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r9 = sp + 96;
    r8 = -240;
    r8 = r8 + r9;
    r14 = *(volatile u16 *)(r8 + 250);
    r8 = literal_4202e804;  /* 0x3fcd0ccc */
    r9 = r3 + r3;
    r8 = r8 + r9;
    r9 = *(volatile u32 *)(sp + 36);
    *(volatile u16 *)r8 = r14;
    r8 = r14 + 3;
    r8 = r9 + r8;
    r8 = (r8 >> 2) & 0x3fffu;
    r8 = r8 << 2;
    r10 = *(volatile u32 *)(sp + 20);
    *(volatile u32 *)(sp + 36) = r8;
    r8 = literal_4202ec7c;  /* 0x3fcd0cc6 */
    r9 = 1;
    r8 = r8 + r3;
    if (r14 != 0) r9 = r10;
    *(volatile u8 *)r8 = r9;
    r8 = literal_4202eb84;  /* 0x3fccbf04 */
    r8 = *(volatile u8 *)(r8 + 162);
    if (r8 == 0) goto block_4203fb23;
    r13 = *(volatile u16 *)r7;
    r8 = literal_4202e810;  /* 0x3fcbb8c8 */
    r11 = *(volatile u32 *)(sp + 16);
    r13 = r8 + r13;
    r12 = r2;
    r10 = 2;
    fn_sub_4203efdc();
block_4203fb23: ;
    r8 = 0;
    r7 = r3;
    *(volatile u32 *)(sp + 20) = r8;
    goto block_4203fb49;
block_4203fb2c: ;
    r9 = r7 + r8;
    r9 = *(volatile u8 *)r9;
    if (r9 == r2) goto block_4203fba4;
    r7 = r7 + 1;
    goto block_4203fa60;
block_4203fb39: ;
    r8 = literal_4202e82c;  /* 0x3fccff3a */
    r9 = 1;
    *(volatile u8 *)r8 = r9;
    r8 = *(volatile u32 *)(sp + 28);
    r4 = 6;
    *(volatile u32 *)(sp + 20) = r8;
    r7 = -1;
block_4203fb49: ;
    r8 = (s32)r7 >> 31;
    r8 = r8 + 1;
    r8 = r5 & r8;
    *(volatile u32 *)(sp + 16) = r8;
    *(volatile u32 *)(sp + 44) = r6;
    r3 = r4;
    if (r8 == 0) goto block_4203fa11;
    r9 = *(volatile u32 *)(sp + 24);
    r8 = literal_4202ec6c;  /* 0x3fcd0c9c */
    r11 = r9 - 2;
    r10 = 1;
    r9 = 0;
    if (r11 != 0) r10 = r9;
    r8 = r8 + r7;
    *(volatile u8 *)r8 = r10;
    r10 = *(volatile u32 *)(sp + 32);
    r8 = literal_4202ec70;  /* 0x3fcd0c90 */
    r10 = r10 - 1;
    r11 = 1;
    r8 = r7 * 2u + r8;
    if (r10 == 0) r9 = r11;
    *(volatile u8 *)r8 = r9;
    r9 = *(volatile u32 *)(sp + 24);
    r5 = *(volatile u32 *)(sp + 16);
    *(volatile u8 *)(r8 + 1) = r9;
    r8 = 0;
    *(volatile u32 *)(sp + 16) = r8;
    goto block_4203fa11;
block_4203fb8e: ;
    r8 = literal_4202e804;  /* 0x3fcd0ccc */
    r9 = 0;
    r8 = r3 * 2u + r8;
    *(volatile u16 *)r8 = r9;
    r8 = literal_4202ec7c;  /* 0x3fcd0cc6 */
    r8 = r8 + r3;
    *(volatile u8 *)r8 = r9;
    goto block_4203fb23;
block_4203fba4: ;
    r8 = 0;
    *(volatile u32 *)(sp + 20) = r8;
    r4 = r3;
    goto block_4203fb49;
block_4203fbad: ;
    r10 = r9 - 5;
    r8 = 1;
    r12 = 0;
    if (r10 == 0) r12 = r8;
    r10 = 6;
    r10 = r10 < r11;
    r10 = r10 - 1;
    r10 = -r10;
    r10 = r12 & r10;
    *(volatile u32 *)(sp + 56) = r10;
    if (r10 == 0) goto block_4203fbd1;
    r9 = literal_4202ec4c;  /* 0x3fcd01ec */
    *(volatile u8 *)r9 = r8;
    goto block_4203fa11;
block_4203fbd1: ;
    if (r9 == 5) goto block_4203fbd7;
    goto block_4203fa11;
block_4203fbd7: ;
    r9 = *(volatile u32 *)(sp + 68);
    r9 = r9 + r6;
    r10 = *(volatile u8 *)(r9 + 3);
    r2 = *(volatile u8 *)(r9 + 2);
    *(volatile u32 *)(sp + 32) = r10;
    r10 = *(volatile u8 *)(r9 + 5);
    r9 = *(volatile u8 *)(r9 + 4);
    r10 = r10 << 8;
    r9 = r9 | r10;
    r9 = (r9 >> 0) & 0x7ffu;
    *(volatile u32 *)(sp + 24) = r9;
    r9 = *(volatile u32 *)(sp + 32);
    r10 = (r2 >> 4) & 0x7u;
    r9 = (r9 >> 0) & 0x3u;
    r14 = (r2 >> 0) & 0x7fu;
    if (r10 == 0) goto block_4203fd3d;
    r10 = literal_4202ec44;  /* 0x3fcd01ee */
    *(volatile u8 *)r10 = r8;
block_4203fc09: ;
    r8 = literal_4202ec5c;  /* 0x3fcc86e0 */
    r11 = 216;
    r8 = *(volatile u8 *)(r8 + 152);
    r11 = sp + r11;
    *(volatile u32 *)(sp + 72) = r8;
    r13 = r2 >> 7;
    r8 = (r2 >> 0) & 0xfu;
    *(volatile u32 *)(sp + 80) = r8;
    r10 = r8;
    r11 = r8 * 2u + r11;
    r15 = 0;
    r8 = 0;
    *(volatile u32 *)(sp + 92) = r13;
block_4203fc2c: ;
    if (r9 == 0) goto block_4203fc34;
    r13 = *(volatile u32 *)(sp + 92);
    if (r13 == r15) goto block_4203fc8f;
block_4203fc34: ;
    r13 = 1;
    r4 = *(volatile u32 *)(sp + 52);
    set_left_shift(r10);
    r13 = r13 << shift_amount;
    if ((r13 & r4) == 0) goto block_4203fc6c;
    r12 = 216;
    r4 = sp + r12;
    r4 = r4 + r10;
    r4 = *(volatile u8 *)r4;
    r12 = *(volatile u32 *)(sp + 72);
    if (r4 != r12) goto block_4203fc59;
    r4 = *(volatile u16 *)(r11 + 32);
    r12 = *(volatile u32 *)(sp + 44);
    if (r4 != r12) goto block_4203fc6c;
block_4203fc59: ;
    if (r9 != 1) goto block_4203fc5f;
    goto block_4203fd52;
block_4203fc5f: ;
    r12 = *(volatile u32 *)(sp + 60);
    r4 = 1;
    r12 = r12 & r13;
    if (r12 == 0) r4 = r12;
    r8 = r8 | r4;
block_4203fc6c: ;
    r12 = 216;
    r12 = sp + r12;
    r4 = r12 + r10;
    r12 = *(volatile u32 *)(sp + 72);
    *(volatile u8 *)r4 = r12;
    r12 = *(volatile u32 *)(sp + 44);
    *(volatile u16 *)(r11 + 32) = r12;
    r12 = *(volatile u32 *)(sp + 52);
    r12 = r12 | r13;
    *(volatile u32 *)(sp + 52) = r12;
    if (r9 != 1) goto block_4203fc8f;
    r12 = *(volatile u32 *)(sp + 60);
    r12 = r12 | r13;
    *(volatile u32 *)(sp + 60) = r12;
block_4203fc8f: ;
    r13 = r15 + 1;
    r11 = r11 + 32;
    r10 = r10 + 16;
    r15 = 1;
    if (r13 != 2) goto block_4203fc2c;
    r10 = *(volatile u32 *)(sp + 64);
    r8 = r10 | r8;
    r8 = (r8 >> 0) & 0xffu;
    *(volatile u32 *)(sp + 64) = r8;
    if (r9 != 1) goto block_4203fcae;
    goto block_4203fd57;
block_4203fcae: ;
    r10 = *(volatile u32 *)(sp + 24);
    r8 = 64;
    if ((s32)r8 < (s32)r10) goto block_4203fcb9;
    if (r10 != 0) goto block_4203fcc1;
    if (r9 == 0) goto block_4203fcc1;
block_4203fcb9: ;
    r8 = literal_4202ec48;  /* 0x3fcd01ed */
    r9 = 1;
    *(volatile u8 *)r8 = r9;
block_4203fcc1: ;
    if (r14 < 7) goto block_4203fcc7;
    goto block_4203fa11;
block_4203fcc7: ;
    r8 = r2 >> 7;
    if (r8 == 0) goto block_4203fce9;
    if (r5 == 0) goto block_4203fce9;
    r8 = *(volatile u32 *)(sp + 68);
    r10 = *(volatile u32 *)(sp + 80);
    r8 = r8 + r6;
    r9 = *(volatile u8 *)(r8 + 6);
    r8 = 0x110;
    r8 = r8 + 96;
    r8 = r8 + sp;
    r8 = r8 + r10;
    *(volatile u8 *)(r8 + 124) = r9;
block_4203fce9: ;
    if ((s32)r7 < 0) goto block_4203fe18;
    r11 = *(volatile u32 *)(sp + 32);
    r10 = r2;
    r6 = *(volatile u32 *)(sp + 24);
    fn_app_4204db58_endpoint_class();
    if (r10 != 2) goto block_4203fcfb;
    goto block_4203fdab;
block_4203fcfb: ;
    if (r10 >= 3) goto block_4203fd5f;
    if (r10 == 1) goto block_4203fd04;
    goto block_4203fa11;
block_4203fd04: ;
    r8 = *(volatile u32 *)(sp + 16);
    if (r8 != 0) goto block_4203fd87;
    r9 = *(volatile u32 *)(sp + 80);
    r8 = sp + 112;
    r8 = r7 * 2u + r8;
    set_left_shift(r9);
    r10 = r10 << shift_amount;
    r9 = *(volatile u16 *)(r8 + 12);
    r10 = r10 | r9;
    r9 = 1;
    *(volatile u16 *)(r8 + 12) = r10;
    *(volatile u32 *)(sp + 16) = r9;
    if (r5 == 0) goto block_4203fa11;
    r9 = 0x110;
    r9 = r9 + 96;
    r9 = r9 + sp;
    r9 = r9 + r7;
    *(volatile u8 *)(r9 + 112) = r2;
    *(volatile u16 *)r8 = r6;
block_4203fd38: ;
    *(volatile u32 *)(sp + 16) = r5;
    goto block_4203fa11;
block_4203fd3d: ;
    if (r14 >= 7) goto block_4203fd43;
    goto block_4203fc09;
block_4203fd43: ;
    r8 = literal_4202e83c;  /* 0x3fcd01e8 */
    r10 = *(volatile u8 *)r8;
    if (r10 != 0) goto block_4203fc09;
    *(volatile u8 *)r8 = r14;
    goto block_4203fc09;
block_4203fd52: ;
    r8 = 1;
    goto block_4203fc6c;
block_4203fd57: ;
    r8 = 1;
    *(volatile u32 *)(sp + 76) = r8;
    goto block_4203fcc7;
block_4203fd5f: ;
    r8 = *(volatile u32 *)(sp + 28);
    if (r8 == 0) goto block_4203fd72;
    r13 = *(volatile u32 *)(sp + 24);
    r12 = *(volatile u32 *)(sp + 32);
    r10 = literal_4202ec58;  /* 0x3fccffa0 */
    r11 = r2;
    fn_sub_4203cfc0();
block_4203fd72: ;
    if (r5 == 0) goto block_4203fa11;
block_4203fd75: ;
    r13 = *(volatile u32 *)(sp + 24);
    r12 = *(volatile u32 *)(sp + 32);
    r10 = literal_4202ec5c;  /* 0x3fcc86e0 */
    r11 = r2 | r2;
    fn_sub_4203cec4();
    goto block_4203fa11;
block_4203fd87: ;
    r8 = *(volatile u32 *)(sp + 28);
    if (r8 == 0) goto block_4203fd99;
    r13 = *(volatile u32 *)(sp + 24);
    r12 = *(volatile u32 *)(sp + 32);
    r10 = literal_4202ec58;  /* 0x3fccffa0 */
    r11 = r2;
    fn_sub_4203cfc0();
block_4203fd99: ;
    if (r5 == 0) goto block_4203fa11;
    r13 = *(volatile u32 *)(sp + 24);
    r12 = *(volatile u32 *)(sp + 32);
    r10 = literal_4202ec5c;  /* 0x3fcc86e0 */
    r11 = r2;
    fn_sub_4203cec4();
    goto block_4203fd38;
block_4203fdab: ;
    if (r5 == 0) goto block_4203fa11;
    r9 = 0x186;
    r9 = r9 + 96;
    r8 = 0;
    r9 = r9 + sp;
    r11 = 0;
    goto block_4203fdd3;
block_4203fdbd: ;
    r10 = r9 + r8;
    r10 = *(volatile u8 *)r10;
    r12 = 1;
    r10 = r10 - r2;
    if (r10 != 0) r12 = r11;
    r10 = *(volatile u32 *)(sp + 56);
    r8 = r8 + 1;
    r10 = r10 | r12;
    *(volatile u32 *)(sp + 56) = r10;
block_4203fdd3: ;
    r10 = *(volatile u32 *)(sp + 12);
    if (r10 != r8) goto block_4203fdbd;
    r8 = *(volatile u32 *)(sp + 12);
    r9 = 1;
    r10 = r8 - 6;
    r8 = 0;
    if (r10 == 0) r8 = r9;
    r10 = *(volatile u32 *)(sp + 56);
    r8 = r10 | r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4203fdf9;
    r10 = literal_4202ec50;  /* 0x3fcd0b9c */
    r5 = r8;
    *(volatile u8 *)r10 = r9;
    goto block_4203fa11;
block_4203fdf9: ;
    r9 = *(volatile u32 *)(sp + 12);
    r8 = sp + 112;
    r8 = r9 * 2u + r8;
    *(volatile u16 *)(r8 + 24) = r6;
    r8 = 0x110;
    r8 = r8 + 96;
    r8 = r8 + sp;
    r8 = r8 + r9;
    *(volatile u8 *)(r8 + 118) = r2;
    r8 = r9 + 1;
    *(volatile u32 *)(sp + 12) = r8;
    goto block_4203fa11;
block_4203fe18: ;
    r8 = *(volatile u32 *)(sp + 20);
    if (r8 != 0) goto block_4203fa11;
    r8 = *(volatile u32 *)(sp + 28);
    if (r8 == 0) goto block_4203fe30;
    r13 = *(volatile u32 *)(sp + 24);
    r12 = *(volatile u32 *)(sp + 32);
    r10 = literal_4202ec58;  /* 0x3fccffa0 */
    r11 = r2;
    fn_sub_4203cfc0();
block_4203fe30: ;
    if (r5 != 0) goto block_4203fd75;
    r8 = 0;
    *(volatile u32 *)(sp + 20) = r8;
    goto block_4203fa11;
block_4203fe3a: ;
    r8 = 0;
    *(volatile u32 *)(sp + 44) = r6;
    *(volatile u32 *)(sp + 20) = r8;
    *(volatile u32 *)(sp + 16) = r8;
    r5 = 0;
    goto block_4203f9af;
block_4203fe47: ;
    r8 = 0;
    *(volatile u32 *)(sp + 44) = r6;
    *(volatile u32 *)(sp + 20) = r8;
    *(volatile u32 *)(sp + 16) = r8;
    goto block_4203f9af;
block_4203fe52: ;
    r8 = r4 + r9;
    r10 = *(volatile u8 *)r8;
    r8 = -1;
    if (r10 == 0) goto block_4203fe65;
    r10 = (r10 >> 0) & 0xfu;
    r8 = r9;
    if (r10 == r6) goto block_4203fe65;
    r8 = -1;
block_4203fe65: ;
    r9 = r9 + 1;
    goto block_4203f750;
block_4203fe6a: ;
    r8 = -2;
    if (r10 == -1) goto block_4203fe72;
    goto block_4203f7a6;
block_4203fe72: ;
    r11 = 1;
    set_left_shift(r6);
    r11 = r11 << shift_amount;
    r9 = sp + 124;
    r8 = -1;
    r10 = 0;
    r13 = -1;
block_4203fe83: ;
    if ((s32)r10 < (s32)r3) goto block_4203fe89;
    goto block_4203f7a6;
block_4203fe89: ;
    if (r8 == -1) goto block_4203fe8f;
    goto block_4203f7a6;
block_4203fe8f: ;
    r12 = *(volatile u16 *)r9;
    r8 = r13;
    r12 = r12 & r11;
    if (r12 != 0) r8 = r10;
    r9 = r9 + 2;
    r10 = r10 + 1;
    goto block_4203fe83;
block_4203fea1: ;
    r11 = r14 + r12;
    r8 = *(volatile u8 *)r11;
    if (r8 >= 2) goto block_4203feac;
    goto block_4203f7ec;
block_4203feac: ;
    r13 = r8 + r12;
    if ((s32)r6 >= (s32)r13) goto block_4203feb4;
    goto block_4203f7ec;
block_4203feb4: ;
    r13 = *(volatile u8 *)(r11 + 1);
    if (r13 != 4) goto block_4203fedf;
    if (r4 >= r8) goto block_4203fed4;
    r10 = *(volatile u8 *)(r11 + 2);
    r8 = literal_4202e7fc;  /* 0x3fcd00e6 */
    r9 = *(volatile u8 *)(r11 + 3);
    r8 = r8 + r10;
    r8 = *(volatile u8 *)r8;
    r9 = r9 - r8;
    r9 = count_leading_zeroes(r9);
    r9 = r9 >> 5;
block_4203fed4: ;
    r8 = *(volatile u8 *)r11;
    r8 = r12 + r8;
    r12 = (r8 >> 0) & 0xffffu;
    goto block_4203f7e4;
block_4203fedf: ;
    if (r13 != 5) goto block_4203fed4;
    if (r5 >= r8) goto block_4203fed4;
    if (r9 == 0) goto block_4203fed4;
    r8 = *(volatile u8 *)(r11 + 2);
    r13 = (r8 >> 0) & 0xfu;
    if (r13 == 0) goto block_4203fed4;
    r15 = *(volatile u8 *)(r11 + 3);
    if ((r15 & (1u << 1)) == 0) goto block_4203fed4;
    r8 = (r8 >> 7) & 0x1u;
    r8 = r8 << 4;
    r8 = r8 | r13;
    r13 = 1;
    set_left_shift(r8);
    r8 = r13 << shift_amount;
    r13 = -r8;
    r13 = r13 & r8;
    r2 = r2 | r8;
    r15 = sp + 96;
    r8 = 0x210;
    r13 = count_leading_zeroes(r13);
    r8 = r8 + r15;
    r13 = r8 - r13;
    r13 = r13 - 5;
    *(volatile u8 *)r13 = r10;
    goto block_4203fed4;
block_4203ff28: ;
    *(volatile u8 *)(r14 + 1) = r6;
    goto block_4203f93c;
block_4203ff2e: ;
    *(volatile u8 *)(r14 + 1) = r6;
    r4 = 255;
    if (r8 == 0) goto block_4203f93c;
block_4203ff37: ;
    r8 = literal_4202ec90;  /* 0x3fcd08f8 */
    r8 = r8 + r13;
    *(volatile u8 *)r8 = r4;
    r8 = literal_4202ec94;  /* 0x3fcd08e8 */
    r4 = *(volatile u32 *)(sp + 16);
    r8 = r8 + r13;
    *(volatile u8 *)r8 = r4;
    r8 = 1;
    set_left_shift(r13);
    r8 = r8 << shift_amount;
    r15 = r15 | r8;
    r8 = literal_4202e764;  /* 0x3fcd1c8c */
    *(volatile u16 *)r8 = r15;
block_4203ff5c: ;
    r13 = r13 + 1;
    r12 = r12 + 1;
    r11 = r11 + 1;
    r9 = r9 + 1;
    r14 = r14 + 1;
block_4203ff66: ;
    r8 = literal_4202ec98;  /* 0x3fcd0230 */
    r10 = literal_4202ec9c;  /* 0x3fcd0210 */
    *(volatile u32 *)r8 = r2;
    r11 = 0x1ec;
    r8 = sp + 96;
    r11 = r11 + r8;
    r12 = 32;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r7 = literal_4202e8ac;  /* 0x3fcb84a8 */
    r11 = -1;
    r10 = r7;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = literal_4202ecb4;  /* sub_403786d8 */
    invoke(r8);
    r8 = literal_4202ecb8;  /* sub_403787bc */
    invoke(r8);
    r10 = r7;
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    r10 = literal_4202e724;  /* 0x3fcb8490 */
    r4 = 0;
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    r8 = literal_4202ec64;  /* 0x3fcd1af4 */
    *(volatile u32 *)(sp + 28) = r8;
block_4203ffaf: ;
    r9 = literal_4202ec60;  /* 0x3fcb84d0 */
    r8 = (r4 >> 0) & 0xffu;
    r9 = *(volatile u8 *)r9;
    if (r8 >= r9) goto block_4203ffc3;
    r9 = 0;
    if (r4 == 4) goto block_4203ffc3;
    goto block_42040083;
block_4203ffc3: ;
    fn_sub_4203b564();
    r8 = literal_4202eca0;  /* 0x3fccff38 */
    r12 = 12;
    *(volatile u8 *)r8 = r10;
    r8 = 136;
    r7 = sp + r8;
    r10 = literal_4202eca4;  /* 0x3fcd0ba4 */
    r11 = r7;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r8 = 0x186;
    r8 = r8 + 96;
    r6 = r8 + sp;
    r10 = literal_4202eca8;  /* 0x3fcd0bb0 */
    r12 = 6;
    r11 = r6;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r8 = literal_4202ecac;  /* 0x3fcd0ba0 */
    r9 = *(volatile u32 *)(sp + 12);
    r11 = 0x1dc;
    *(volatile u32 *)r8 = r9;
    r11 = r11 + 96;
    r9 = 224;
    r9 = r9 + 96;
    r12 = r11 + sp;
    r11 = 148;
    r10 = r9 + sp;
    r8 = r7;
    r9 = 0;
    r11 = sp + r11;
    r13 = 0;
block_42040015: ;
    r14 = *(volatile u32 *)(sp + 12);
    if (r14 == r9) goto block_4204001d;
    goto block_420402cf;
block_4204001d: ;
    r10 = 0x1dc;
    r10 = r10 + 96;
    r8 = literal_4202e830;  /* 0x3fcd0040 */
    r14 = r10 + sp;
    r10 = 224;
    r10 = r10 + 96;
    r12 = *(volatile u32 *)(r8 + 120);
    r9 = 0;
    r13 = 0;
    r15 = sp + 112;
    r10 = r10 + sp;
block_4204003a: ;
    if ((s32)r9 >= (s32)r12) goto block_42040048;
    if (r9 == 12) goto block_42040048;
    r11 = *(volatile u32 *)(sp + 12);
    if (r11 == 12) goto block_42040048;
    goto block_420402ed;
block_42040048: ;
    r8 = 148;
    r12 = sp + r8;
    r8 = 224;
    r8 = r8 + 96;
    r11 = r8 + sp;
    r8 = 0x1dc;
    r8 = r8 + 96;
    r13 = *(volatile u32 *)(sp + 12);
    r10 = r8 + sp;
    fn_sub_4203be50();
    r8 = 0x20c;
    r8 = r8 + 96;
    r8 = r8 + sp;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_4204007d;
    goto block_42040327;
block_4204007d: ;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_42040083: ;
    r10 = literal_4202ec78;  /* 0x3fcd1aea */
    r10 = *(volatile u8 *)r10;
    if (r10 == r8) goto block_420400b2;
    r8 = *(volatile u32 *)(sp + 28);
    r11 = literal_4202ec68;  /* 0x3fcd1aec */
    r10 = *(volatile u16 *)r8;
    r8 = (r4 >> 0) & 0xffffu;
    r8 = r8 * 2u + r11;
    r11 = literal_4202e7f4;  /* 0x3fcd1afe */
    r8 = *(volatile u16 *)r8;
    r11 = *(volatile u16 *)r11;
    *(volatile u32 *)(sp + 24) = r8;
    r8 = r8 + r10;
    if (r11 >= r8) goto block_420400bd;
    r8 = literal_4202ec54;  /* 0x3fcd01eb */
    r9 = 1;
    *(volatile u8 *)r8 = r9;
block_420400b2: ;
    r8 = *(volatile u32 *)(sp + 28);
    r4 = r4 + 1;
    r8 = r8 + 2;
    *(volatile u32 *)(sp + 28) = r8;
    goto block_4203ffaf;
block_420400bd: ;
    r8 = literal_4202e7f0;  /* 0x3fcb84d4 */
    r14 = 0;
    r8 = *(volatile u32 *)r8;
    r2 = 0;
    r8 = r8 + r10;
    *(volatile u32 *)(sp + 32) = r8;
    r8 = 224;
    r8 = r8 + 96;
    r8 = r8 + sp;
    *(volatile u32 *)(r8 + 120) = r9;
    *(volatile u32 *)(r8 + 148) = r9;
    *(volatile u32 *)(sp + 0x1d8) = r9;
    *(volatile u16 *)(r8 + 156) = r9;
    r9 = 0;
    *(volatile u8 *)(r8 + 158) = r9;
    r8 = 0;
    r7 = 0;
    *(volatile u32 *)(sp + 20) = r8;
    *(volatile u32 *)(sp + 16) = r8;
    r3 = 0;
    r6 = 0;
block_420400ef: ;
    r8 = *(volatile u32 *)(sp + 16);
    r9 = *(volatile u32 *)(sp + 24);
    r8 = r8 + 1;
    if ((s32)r8 < (s32)r9) goto block_42040168;
block_420400f8: ;
    r10 = *(volatile u32 *)(sp + 20);
    r9 = 6;
    r8 = (s32)r9 < (s32)r6;
    r8 = r10 | r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4204011a;
    if ((s32)r9 < (s32)r3) goto block_4204011a;
    r8 = 224;
    r8 = r8 + 96;
    r8 = r8 + sp;
    r8 = *(volatile u8 *)(r8 + 158);
    if (r8 == 0) goto block_42040122;
block_4204011a: ;
    r8 = literal_4202e82c;  /* 0x3fccff3a */
    r9 = 1;
    *(volatile u8 *)r8 = r9;
block_42040122: ;
    r9 = 224;
    r10 = literal_4202e830;  /* 0x3fcd0040 */
    r9 = r9 + 96;
    r9 = r9 + sp;
    r8 = *(volatile u8 *)(r10 + 153);
    r9 = *(volatile u8 *)(r9 + 153);
    r7 = 0;
    r8 = r8 | r9;
    *(volatile u8 *)(r10 + 153) = r8;
    r8 = 0x1cc;
    r8 = r8 + 96;
    r5 = r8 + sp;
block_42040143: ;
    if (r6 != r7) goto block_42040149;
    goto block_420400b2;
block_42040149: ;
    r8 = r5 + r7;
    r11 = *(volatile u8 *)r8;
    r13 = sp + 106;
    r12 = sp + 108;
    r10 = r4;
    fn_sub_4203eb44();
    if (r10 != 0) goto block_42040163;
    r8 = literal_4202e844;  /* 0x3fcd01e6 */
    r9 = 1;
    *(volatile u8 *)r8 = r9;
block_42040163: ;
    r7 = r7 + 1;
    goto block_42040143;
block_42040168: ;
    r8 = *(volatile u32 *)(sp + 32);
    r9 = *(volatile u32 *)(sp + 16);
    r10 = r8 + r9;
    r5 = *(volatile u8 *)r10;
    if (r5 < 2) goto block_420400f8;
    r8 = r5 + r9;
    r9 = *(volatile u32 *)(sp + 24);
    if ((s32)r9 >= (s32)r8) goto block_4204017e;
    goto block_420400f8;
block_4204017e: ;
    r12 = *(volatile u8 *)(r10 + 1);
    r8 = 0;
    r11 = r12 - 4;
    r9 = 1;
    if (r11 == 0) r8 = r9;
    r11 = 8;
    r11 = r11 < r5;
    r8 = r8 & r11;
    if (r8 == 0) goto block_420401f7;
    r9 = *(volatile u8 *)(r10 + 3);
    r11 = *(volatile u8 *)(r10 + 5);
    r2 = count_leading_zeroes(r9);
    r2 = r2 >> 5;
    r14 = 0;
    r7 = 0;
    if (r11 != 3) goto block_420401d3;
    r9 = 0x1cc;
    r9 = r9 + 96;
    r13 = *(volatile u8 *)(r10 + 2);
    r15 = r9 + sp;
    r10 = 0;
block_420401b6: ;
    if (r10 != r6) goto block_420401df;
    if (r14 != 0) goto block_420402ba;
    if (r6 != 7) goto block_420401c2;
    goto block_420402c1;
block_420401c2: ;
    r9 = 0x1cc;
    r9 = r9 + 96;
    r10 = r9 + sp;
    r10 = r10 + r6;
    *(volatile u8 *)r10 = r13;
    r7 = r8;
    r6 = r6 + 1;
block_420401d3: ;
    r8 = *(volatile u32 *)(sp + 16);
    r5 = r5 + r8;
    r8 = (r5 >> 0) & 0xffffu;
    *(volatile u32 *)(sp + 16) = r8;
    goto block_420400ef;
block_420401df: ;
    r11 = r15 + r10;
    r12 = *(volatile u8 *)r11;
    r11 = 1;
    r12 = r12 - r13;
    if (r12 != 0) r11 = r7;
    r11 = r14 | r11;
    r14 = (r11 >> 0) & 0xffu;
    r10 = r10 + 1;
    goto block_420401b6;
block_420401f7: ;
    if (r12 != 5) goto block_420401d3;
    r11 = 6;
    if (r11 >= r5) goto block_420401d3;
    r11 = *(volatile u8 *)(r10 + 5);
    r13 = *(volatile u8 *)(r10 + 4);
    r11 = r11 << 8;
    r13 = r13 | r11;
    r15 = *(volatile u8 *)(r10 + 2);
    r12 = *(volatile u8 *)(r10 + 3);
    r13 = (r13 >> 0) & 0x7ffu;
    if (r7 == 0) goto block_4204023d;
    r11 = r12 | r12;
    r10 = r15;
    *(volatile u32 *)(sp + 48) = r14;
    *(volatile u32 *)(sp + 44) = r13;
    *(volatile u32 *)(sp + 40) = r12;
    *(volatile u32 *)(sp + 36) = r15;
    *(volatile u32 *)(sp + 52) = r8;
    fn_app_4204db58_endpoint_class();
    r15 = *(volatile u32 *)(sp + 36);
    r12 = *(volatile u32 *)(sp + 40);
    r13 = *(volatile u32 *)(sp + 44);
    r14 = *(volatile u32 *)(sp + 48);
    if (r10 == 1) goto block_42040254;
    r8 = 0;
    if (r10 == 2) goto block_4204026e;
    if (r10 == 0) goto block_420401d3;
block_4204023d: ;
    r8 = 224;
    r8 = r8 + 96;
    r11 = r15 | r15;
    r10 = r8 + sp;
    *(volatile u32 *)(sp + 36) = r14;
    fn_sub_4203cfc0();
    r14 = *(volatile u32 *)(sp + 36);
    goto block_420401d3;
block_42040254: ;
    if (r14 != 0) goto block_4204025b;
block_42040256: ;
    r14 = r7;
    goto block_420401d3;
block_4204025b: ;
    r8 = 224;
    r8 = r8 + 96;
    r11 = r15;
    r10 = r8 + sp;
    fn_sub_4203cfc0();
    goto block_42040256;
block_4204026e: ;
    if (r2 == 0) goto block_420401d3;
    r9 = 0x1dc;
    r9 = r9 + 96;
    r10 = 0;
    r12 = r9 + sp;
    r13 = 0;
    goto block_42040292;
block_42040280: ;
    r11 = r12 + r10;
    r11 = *(volatile u8 *)r11;
    r7 = 1;
    r11 = r11 - r15;
    if (r11 != 0) r7 = r13;
    r8 = r8 | r7;
    r10 = r10 + 1;
block_42040292: ;
    if (r10 != r3) goto block_42040280;
    r7 = r3 - 7;
    r7 = count_leading_zeroes(r7);
    r7 = r7 >> 5;
    r7 = r8 | r7;
    r7 = (r7 >> 0) & 0xffu;
    if (r7 != 0) goto block_420402c8;
    r8 = 0x1dc;
    r8 = r8 + 96;
    r8 = r8 + sp;
    r8 = r8 + r3;
    *(volatile u8 *)r8 = r15;
    r7 = r2;
    r3 = r3 + 1;
    goto block_420401d3;
block_420402ba: ;
    r7 = r14;
    r14 = 0;
    goto block_420401d3;
block_420402c1: ;
    *(volatile u32 *)(sp + 20) = r8;
    r7 = r8;
    goto block_420401d3;
block_420402c8: ;
    r2 = r7;
    *(volatile u32 *)(sp + 20) = r7;
    goto block_420401d3;
block_420402cf: ;
    r15 = r6 + r9;
    r15 = *(volatile u8 *)r15;
    r14 = r12 + r9;
    *(volatile u8 *)r14 = r15;
    r14 = r11 + r9;
    *(volatile u8 *)r14 = r13;
    r14 = *(volatile u16 *)r8;
    r9 = r9 + 1;
    *(volatile u16 *)r10 = r14;
    r8 = r8 + 2;
    r10 = r10 + 2;
    goto block_42040015;
block_420402ed: ;
    r11 = *(volatile u8 *)r8;
    r7 = sign_extend(r11, 7);
    if ((s32)r7 < 0) goto block_42040320;
    r7 = *(volatile u32 *)(sp + 12);
    r6 = 1;
    r7 = r14 + r7;
    *(volatile u8 *)r7 = r11;
    r11 = *(volatile u32 *)(sp + 12);
    r7 = r15 + r11;
    r11 = *(volatile u8 *)(r8 + 1);
    r11 = r11 - 2;
    if (r11 != 0) r6 = r13;
    r11 = *(volatile u32 *)(sp + 12);
    *(volatile u8 *)(r7 + 36) = r6;
    r7 = *(volatile u16 *)(r8 + 2);
    r11 = r11 * 2u + r10;
    *(volatile u16 *)r11 = r7;
    r11 = *(volatile u32 *)(sp + 12);
    r11 = r11 + 1;
    *(volatile u32 *)(sp + 12) = r11;
block_42040320: ;
    r9 = r9 + 1;
    r8 = r8 + 10;
    goto block_4204003a;
block_42040327: ;
    return;
}
