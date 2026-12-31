#include "registers.h"

/* 0x4203ba4c  sub_4203ba4c */
void fn_sub_4203ba4c(void)
{
    frame_allocate(32);
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    r8 = literal_4202e8b4;  /* 0x3fcc8880 */
    r2 = 0;
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4203ba85;
    r8 = literal_4202e8b8;  /* 0x3fcc8878 */
    r9 = *(volatile u32 *)r8;
    r8 = *(volatile u32 *)(r8 + 4);
    r8 = r11 - r8;
    if (r10 >= r9) goto block_4203ba74;
    r8 = r8 - 1;
block_4203ba74: ;
    r9 = r10 - r9;
    if ((s32)r8 >= 1) goto block_4203ba83;
    if (r8 != 0) goto block_4203badb;
    r8 = literal_4202e138;  /* 0x000f423f */
    if (r8 >= r9) goto block_4203badb;
block_4203ba83: ;
    r2 = 0;
block_4203ba85: ;
    r12 = literal_4202e850;  /* 0x3fcc8892 */
    memory_barrier();
    r8 = *(volatile u8 *)r12;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4203bac6;
    r8 = literal_4202e728;  /* 0x3fcc9a61 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4203bac6;
    r9 = literal_4202e8bc;  /* 0x3fcc8888 */
    r8 = *(volatile u32 *)r9;
    r9 = *(volatile u32 *)(r9 + 4);
    r11 = r11 - r9;
    if (r10 >= r8) goto block_4203bab0;
    r11 = r11 - 1;
block_4203bab0: ;
    r10 = r10 - r8;
    if ((s32)r11 >= 1) goto block_4203babe;
    if (r11 != 0) goto block_4203bac6;
    r8 = literal_4202e138;  /* 0x000f423f */
    if (r8 >= r10) goto block_4203bac6;
block_4203babe: ;
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)r12 = r8;
block_4203bac6: ;
    r10 = literal_4202e854;  /* 0x3fcc8893 */
    r8 = 0;
    r11 = 1;
block_4203bacd: ;
    memory_barrier();
    r9 = *(volatile u8 *)r12;
    r9 = (r9 >> 0) & 0xffu;
    if (r8 < r9) goto block_4203bae0;
    return;
block_4203badb: ;
    r2 = 31;
    goto block_4203ba85;
block_4203bae0: ;
    r9 = r8 * 2u + r8;
    r9 = r9 * 2u + r10;
    r9 = *(volatile u8 *)r9;
    r8 = r8 + 1;
    set_left_shift(r9);
    r9 = r11 << shift_amount;
    r9 = r2 | r9;
    r2 = (r9 >> 0) & 0xffu;
    r8 = (r8 >> 0) & 0xffu;
    goto block_4203bacd;
}

/* 0x4203b2c0  sub_4203b2c0 */
void fn_sub_4203b2c0(void)
{
    frame_allocate(32);
    r8 = literal_4202e7ec;  /* 0x3fcb84cc */
    r11 = 0;
    r13 = *(volatile u32 *)r8;
    r8 = literal_4202e7f0;  /* 0x3fcb84d4 */
    r9 = *(volatile u32 *)r8;
    r8 = literal_4202e7f4;  /* 0x3fcd1afe */
    r9 = r13 - r9;
    r8 = *(volatile u16 *)r8;
    if (r9 >= r8) goto block_4203b2ea;
    r10 = literal_4202e7f8;  /* 0x3fcd1966 */
    r8 = r8 - r9;
    r11 = *(volatile u16 *)r10;
    if (r11 < r8) goto block_4203b2ea;
    r11 = (r8 >> 0) & 0xffffu;
block_4203b2ea: ;
    r9 = 0;
    r12 = 1;
    r14 = 0;
    r15 = 6;
    r7 = 8;
block_4203b2f4: ;
    r8 = r9 + 1;
    if ((s32)r8 < (s32)r11) goto block_4203b2fe;
block_4203b2f9: ;
    r2 = 0;
    goto block_4203b34d;
block_4203b2fe: ;
    r10 = r13 + r9;
    r8 = *(volatile u8 *)r10;
    if (r8 < 2) goto block_4203b2f9;
    r9 = r8 + r9;
    if ((s32)r11 < (s32)r9) goto block_4203b2f9;
    r6 = *(volatile u8 *)(r10 + 1);
    if (r6 != 4) goto block_4203b330;
    if (r7 >= r8) goto block_4203b330;
    r8 = *(volatile u8 *)(r10 + 2);
    r12 = literal_4202e7fc;  /* 0x3fcd00e6 */
    r10 = *(volatile u8 *)(r10 + 3);
    r8 = r12 + r8;
    r8 = *(volatile u8 *)r8;
    r12 = 1;
    r8 = r8 - r10;
    if (r8 != 0) r12 = r14;
block_4203b32a: ;
    r9 = (r9 >> 0) & 0xffffu;
    goto block_4203b2f4;
block_4203b330: ;
    r5 = r6 - 5;
    r8 = r15 < r8;
    r6 = 1;
    r8 = r12 & r8;
    if (r5 != 0) r6 = r14;
    r8 = r6 & r8;
    if (r8 == 0) goto block_4203b32a;
    r12 = *(volatile u8 *)(r10 + 2);
    if (r12 != r2) goto block_4203b34f;
    r2 = *(volatile u8 *)(r10 + 6);
block_4203b34d: ;
    return;
block_4203b34f: ;
    r12 = r8;
    goto block_4203b32a;
}

/* 0x4203bc0c  sub_4203bc0c */
void fn_sub_4203bc0c(void)
{
    frame_allocate(32);
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    r10 = r2 | r2;
    fn_sub_4203b2c0();
    r2 = r10 | r10;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    r10 = (r2 >> 0) & 0xffffu;
    r2 = r10 << 5;
    r2 = r2 - r10;
    r2 = r2 * 4u + r10;
    r8 = -1;
    r8 = (r8 >> 16) & 0xffffu;
    r2 = r2 << 3;
    r2 = unsigned_min(r2, r8);
    r2 = (r2 >> 0) & 0xffffu;
    return;
}

/* 0x4203b23c  sub_4203b23c */
void fn_sub_4203b23c(void)
{
    frame_allocate(32);
    r8 = literal_4202e7d0;  /* 0x3fcc9abc */
    r10 = literal_4202e7d4;  /* 0x3fcc9ac0 */
    memory_barrier();
    r7 = *(volatile u8 *)r8;
    r8 = 1;
    r7 = r7 ^ r8;
    r7 = (r7 >> 0) & 0xffu;
    r8 = r7 << 5;
    r8 = r8 + r7;
    r11 = literal_4202e7d8;  /* 0x3fcc9cd0 */
    r10 = r8 * 8u + r10;
    r12 = 0x108;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r8 = literal_4202e7d0;  /* 0x3fcc9abc */
    memory_barrier();
    *(volatile u8 *)r8 = r7;
    r8 = literal_4202e7d8;  /* 0x3fcc9cd0 */
    r9 = *(volatile u32 *)(r8 + 0x100);
    r8 = literal_4202e7dc;  /* 0x3fcc9a78 */
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    return;
}

/* 0x4203b354  sub_4203b354 */
void fn_sub_4203b354(void)
{
    frame_allocate(32);
    r8 = literal_4202e800;  /* 0x3fcd0ce4 */
    r9 = literal_4202e804;  /* 0x3fcd0ccc */
    r12 = literal_4202e808;  /* 0x3fcd0cc0 */
    r11 = *(volatile u32 *)r8;
    r3 = (r3 >> 0) & 0xffu;
    r8 = 0;
block_4203b367: ;
    if ((s32)r8 >= (s32)r11) goto block_4203b36d;
    if (r8 != 6) goto block_4203b372;
block_4203b36d: ;
    r2 = 0;
    goto block_4203b390;
block_4203b372: ;
    r10 = r8 + r12;
    r10 = *(volatile u8 *)r10;
    if (r10 != r3) goto block_4203b392;
    r10 = *(volatile u16 *)r9;
    if (r10 == 0) goto block_4203b392;
    r9 = literal_4202e80c;  /* 0x3fcd0cd8 */
    *(volatile u16 *)r4 = r10;
    r8 = r8 * 2u + r9;
    r2 = *(volatile u16 *)r8;
    r8 = literal_4202e810;  /* 0x3fcbb8c8 */
    r2 = r2 + r8;
block_4203b390: ;
    return;
block_4203b392: ;
    r8 = r8 + 1;
    r9 = r9 + 2;
    goto block_4203b367;
}

/* 0x4203b468  sub_4203b468 */
void fn_sub_4203b468(void)
{
    frame_allocate(32);
    r8 = literal_4202e814;  /* 0x3fccaa09 */
    r2 = 0;
    r8 = *(volatile u8 *)r8;
    if (r8 != 0) goto block_4203b494;
    r8 = literal_4202e818;  /* 0x3fccaa14 */
    r8 = *(volatile u32 *)r8;
    if (r8 == 0) goto block_4203b494;
    r8 = literal_4202e81c;  /* 0x3fcd0290 */
    memory_barrier();
    r2 = *(volatile u32 *)r8;
    r8 = literal_4202e820;  /* 0x3fcd0294 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r2 = r2 < r8;
    r2 = r2 - 1;
    r2 = -r2;
block_4203b494: ;
    r2 = (r2 >> 0) & 0x1u;
    return;
}

/* 0x4203b49c  sub_4203b49c */
void fn_sub_4203b49c(void)
{
    frame_allocate(32);
    r9 = literal_4202e824;  /* 0x3fccc478 */
    r10 = 0x132;
    r8 = r9 + 0x100;
    r11 = *(volatile u8 *)(r8 + 80);
    r10 = r10 + r9;
    r8 = 0;
block_4203b4af: ;
    if (r8 == 6) goto block_4203b4b8;
    r12 = (r8 >> 0) & 0xffu;
    if (r12 < r11) goto block_4203b4bd;
block_4203b4b8: ;
    r2 = 0;
    goto block_4203b4d4;
block_4203b4bd: ;
    r13 = *(volatile u8 *)r10;
    r12 = r8 + 1;
    r10 = r10 + 5;
    if (r13 != r2) goto block_4203b4d6;
    r8 = r8 * 4u + r8;
    r9 = r9 + r8;
    r8 = 0x133;
    r9 = r9 + r8;
    r2 = *(volatile u8 *)r9;
block_4203b4d4: ;
    return;
block_4203b4d6: ;
    r8 = r12;
    goto block_4203b4af;
}

/* 0x4203b658  sub_4203b658 */
void fn_sub_4203b658(void)
{
    frame_allocate(48);
    r8 = literal_4202e7ec;  /* 0x3fcb84cc */
    *(volatile u32 *)(sp + 12) = r2;
    r7 = *(volatile u32 *)r8;
    r8 = literal_4202e7f8;  /* 0x3fcd1966 */
    r10 = r7;
    r11 = *(volatile u16 *)r8;
    r2 = 0;
    r8 = literal_4202e860;  /* app_403778b8_sub_403778b8 */
    invoke(r8);
    r12 = 0;
    r11 = 0;
    r13 = 1;
    r15 = 6;
    r6 = 16;
    r5 = 8;
block_4203b67e: ;
    r8 = r12 + 1;
    if ((s32)r8 < (s32)r10) goto block_4203b685;
block_4203b683: ;
    return;
block_4203b685: ;
    r8 = r7 + r12;
    r9 = *(volatile u8 *)r8;
    if (r9 < 2) goto block_4203b683;
    r4 = r9 + r12;
    if ((s32)r10 < (s32)r4) goto block_4203b683;
    r4 = *(volatile u8 *)(r8 + 1);
    if (r4 != 4) goto block_4203b6bd;
    if (r5 >= r9) goto block_4203b6bd;
    r4 = *(volatile u8 *)(r8 + 2);
    r14 = *(volatile u32 *)(sp + 12);
    r11 = 0;
    if (r4 != r14) goto block_4203b6b5;
    r11 = 1;
    if ((s32)r3 < 0) goto block_4203b6b5;
    r8 = *(volatile u8 *)(r8 + 3);
    r11 = 0;
    r8 = r8 - r3;
    if (r8 == 0) r11 = r13;
block_4203b6b5: ;
    r9 = r9 + r12;
    r12 = (r9 >> 0) & 0xffffu;
    goto block_4203b67e;
block_4203b6bd: ;
    if (r4 != 5) goto block_4203b6b5;
    if (r15 >= r9) goto block_4203b6b5;
    if (r11 == 0) goto block_4203b6b5;
    r4 = *(volatile u8 *)(r8 + 2);
    r8 = sign_extend(r4, 7);
    r8 = (s32)r8 >> 3;
    r8 = r8 & r6;
    r4 = (r4 >> 0) & 0xfu;
    r8 = r8 | r4;
    set_left_shift(r8);
    r8 = r13 << shift_amount;
    r2 = r2 | r8;
    goto block_4203b6b5;
}

/* 0x4203b76c  sub_4203b76c */
void fn_sub_4203b76c(void)
{
    frame_allocate(32);
    r12 = literal_4202e864;  /* 0x3fccaa41 */
    r8 = literal_4202e868;  /* 0x3fcb7668 */
    r14 = *(volatile u8 *)r12;
    r10 = 0;
    r9 = r8;
    r13 = 0x470;
block_4203b77f: ;
    if ((r14 & (1u << (r10 & 31u))) == 0) goto block_4203b791;
    r11 = *(volatile u8 *)(r8 + 4);
    if (r11 == 0) goto block_4203b791;
    r11 = 0x46a;
    r11 = r8 + r11;
    r15 = 1;
    *(volatile u8 *)r11 = r15;
block_4203b791: ;
    r10 = r10 + 1;
    r8 = r8 + r13;
    if (r10 != 3) goto block_4203b77f;
    r8 = 0;
    *(volatile u8 *)r12 = r8;
    r8 = literal_4202e86c;  /* 0x3fccdc9c */
    r10 = 0;
    r12 = *(volatile u32 *)r8;
    r8 = literal_4202e878;  /* 0x3fcce0ab */
    r13 = 0;
    r14 = 0x410;
block_4203b7ac: ;
    if (r10 == 6) goto block_4203b7b2;
    if ((s32)r10 < (s32)r12) goto block_4203b80a;
block_4203b7b2: ;
    r13 = literal_4202e870;  /* 0x3fcc9e6c */
    r8 = literal_4202e874;  /* 0x3fcc9e70 */
    r14 = *(volatile u8 *)r13;
    r10 = r8;
    r12 = 0;
    r15 = 0;
    r7 = r9 + 0x700;
    r6 = 1;
    r11 = 6;
    loop_remaining = r11; do {
        if ((r14 & (1u << (r12 & 31u))) == 0) goto block_4203b7da;
        r5 = *(volatile u8 *)(r10 + 66);
        if (r5 == 0) goto block_4203b7da;
        *(volatile u8 *)(r10 + 66) = r15;
        *(volatile u8 *)(r7 + 232) = r6;
    block_4203b7da: ;
        r12 = r12 + 1;
        r10 = r10 + 104;
    } while (--loop_remaining != 0);
block_4203b7df: ;
    r10 = 0x270;
    r12 = *(volatile u8 *)(r13 + 1);
    r8 = r8 + r10;
    r11 = 0;
    r13 = 0;
    r9 = r9 + 0xc00;
    r14 = 1;
    r10 = 6;
    loop_remaining = r10; do {
        if ((r12 & (1u << (r11 & 31u))) == 0) goto block_4203b803;
        r15 = *(volatile u8 *)(r8 + 66);
        if (r15 == 0) goto block_4203b803;
        *(volatile u8 *)(r8 + 66) = r13;
        *(volatile u8 *)(r9 + 88) = r14;
    block_4203b803: ;
        r11 = r11 + 1;
        r8 = r8 + 104;
    } while (--loop_remaining != 0);
block_4203b808: ;
    return;
block_4203b80a: ;
    r11 = *(volatile u8 *)(r8 + 1);
    r15 = *(volatile u8 *)r8;
    r10 = r10 + 1;
    r11 = r11 | r15;
    *(volatile u8 *)(r8 + 1) = r11;
    *(volatile u8 *)r8 = r13;
    r8 = r8 + r14;
    goto block_4203b7ac;
}

/* 0x4203b1dc  sub_4203b1dc */
void fn_sub_4203b1dc(void)
{
    frame_allocate(48);
    if (r4 == 0) goto block_4203b236;
    if (r5 == 0) goto block_4203b236;
    r8 = *(volatile u8 *)r4;
    r5 = r5 - 1;
    r5 = r8 + r5;
block_4203b1ec: ;
    r7 = *(volatile u16 *)(r2 + 6);
    r11 = 0;
    r4 = 0;
    r6 = -255;
    goto block_4203b22d;
block_4203b1f9: ;
    r10 = r2 | r2;
    *(volatile u32 *)(sp + 12) = r11;
    fn_leaf_4204daac_read_record_length();
    if (r10 == 0) goto block_4203b232;
    r11 = *(volatile u32 *)(sp + 12);
    r8 = *(volatile u32 *)r2;
    r8 = r8 + r11;
    r9 = *(volatile u8 *)r8;
    r8 = 1;
    r12 = r9 - r3;
    if (r12 == 0) r8 = r4;
    r9 = r9 + r6;
    r12 = 1;
    if (r9 == 0) r12 = r4;
    r8 = r8 & r12;
    r8 = (r8 >> 0) & 0xffu;
    r8 = multiply_u16(r8, r10);
    r10 = r11 + r10;
    r5 = r5 + r8;
    r11 = (r10 >> 0) & 0xffffu;
block_4203b22d: ;
    r8 = r11 + 3;
    if ((s32)r8 < (s32)r7) goto block_4203b1f9;
block_4203b232: ;
    r2 = r5;
    return;
block_4203b236: ;
    r5 = 0;
    goto block_4203b1ec;
}

/* 0x4203b4dc  sub_4203b4dc */
void fn_sub_4203b4dc(void)
{
    frame_allocate(32);
    r8 = r2 + 15;
    r8 = r8 - r3;
    r9 = 30;
    if (r9 >= r8) goto block_4203b538;
    r12 = 16;
    r11 = 255;
    r10 = r3;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r12 = 16;
    r11 = 255;
    r10 = r2;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
block_4203b503: ;
    r8 = literal_4202e800;  /* 0x3fcd0ce4 */
    r11 = literal_4202e828;  /* 0x3fcd0cba */
    r10 = *(volatile u32 *)r8;
    r8 = 0;
block_4203b50d: ;
    if (r8 == 6) goto block_4203b513;
    if ((s32)r8 < (s32)r10) goto block_4203b550;
block_4203b513: ;
    r9 = literal_4202e6f8;  /* 0x3fcd1c90 */
    r11 = 0;
    r12 = 0x420;
    r10 = 6;
    loop_remaining = r10; do {
        r8 = *(volatile u8 *)(r9 + 60);
        if (r8 == 0) goto block_4203b532;
        r13 = *(volatile u8 *)(r9 + 66);
        if (r13 != 0) goto block_4203b532;
        r8 = (r8 >> 0) & 0xfu;
        r8 = r3 + r8;
        *(volatile u8 *)r8 = r11;
    block_4203b532: ;
        r11 = r11 + 1;
        r9 = r9 + r12;
    } while (--loop_remaining != 0);
block_4203b536: ;
    return;
block_4203b538: ;
    r8 = 0;
    r10 = -1;
    r9 = 16;
    loop_remaining = r9; do {
        r11 = r3 + r8;
        *(volatile u8 *)r11 = r10;
        r11 = r2 + r8;
        *(volatile u8 *)r11 = r10;
        r8 = r8 + 1;
    } while (--loop_remaining != 0);
block_4203b54d: ;
    goto block_4203b503;
block_4203b550: ;
    r9 = r8 + r11;
    r9 = *(volatile u8 *)r9;
    if (r9 == 0) goto block_4203b55f;
    r9 = (r9 >> 0) & 0xfu;
    r9 = r2 + r9;
    *(volatile u8 *)r9 = r8;
block_4203b55f: ;
    r8 = r8 + 1;
    goto block_4203b50d;
}

/* 0x4203b564  sub_4203b564 */
void fn_sub_4203b564(void)
{
    frame_allocate(32);
    r8 = literal_4202e82c;  /* 0x3fccff3a */
    r2 = 1;
    r8 = *(volatile u8 *)r8;
    if (r8 != 0) goto block_4203b5b9;
    r8 = literal_4202e830;  /* 0x3fcd0040 */
    r8 = *(volatile u8 *)(r8 + 153);
    if (r8 != 0) goto block_4203b5b9;
    r8 = literal_4202e834;  /* 0x3fccff3b */
    r8 = *(volatile u8 *)r8;
    if (r8 != 0) goto block_4203b5b9;
    r8 = literal_4202e838;  /* 0x3fcd01e9 */
    r8 = *(volatile u8 *)r8;
    if (r8 != 0) goto block_4203b5b9;
    r8 = literal_4202e83c;  /* 0x3fcd01e8 */
    r8 = *(volatile u8 *)r8;
    if (r8 != 0) goto block_4203b5b9;
    r8 = literal_4202e840;  /* 0x3fcd01e7 */
    r8 = *(volatile u8 *)r8;
    if (r8 != 0) goto block_4203b5b9;
    r8 = literal_4202e844;  /* 0x3fcd01e6 */
    r8 = *(volatile u8 *)r8;
    if (r8 != 0) goto block_4203b5b9;
    r8 = literal_4202e848;  /* 0x3fccacd4 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4203b5b9;
    r9 = literal_4202e84c;  /* 0x3fccff3c */
    r9 = *(volatile u8 *)r9;
    if (r9 == 0) r2 = r8;
block_4203b5b9: ;
    return;
}

/* 0x4203b5bc  sub_4203b5bc */
void fn_sub_4203b5bc(void)
{
    frame_allocate(32);
    r9 = literal_4202e850;  /* 0x3fcc8892 */
    r11 = literal_4202e854;  /* 0x3fcc8893 */
    r8 = 0;
block_4203b5c7: ;
    memory_barrier();
    r10 = *(volatile u8 *)r9;
    r10 = (r10 >> 0) & 0xffu;
    if (r8 < r10) goto block_4203b5ff;
block_4203b5d3: ;
    memory_barrier();
    r10 = *(volatile u8 *)r9;
    r10 = (r10 >> 0) & 0xffu;
    if (r10 != r8) goto block_4203b627;
    memory_barrier();
    r10 = *(volatile u8 *)r9;
    r11 = 160;
    r10 = (r10 >> 0) & 0xffu;
    if (r10 != r11) goto block_4203b619;
    r9 = literal_4202e858;  /* 0x3fcc8870 */
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
block_4203b5fd: ;
    return;
block_4203b5ff: ;
    r10 = r8 * 2u + r8;
    r10 = r10 * 2u + r11;
    r12 = *(volatile u8 *)r10;
    if (r12 != r2) goto block_4203b611;
    r10 = *(volatile u8 *)(r10 + 1);
    if (r10 == r3) goto block_4203b5d3;
block_4203b611: ;
    r8 = r8 + 1;
    r8 = (r8 >> 0) & 0xffu;
    goto block_4203b5c7;
block_4203b619: ;
    memory_barrier();
    r10 = *(volatile u8 *)r9;
    r10 = r10 + 1;
    memory_barrier();
    *(volatile u8 *)r9 = r10;
block_4203b627: ;
    r10 = literal_4202e85c;  /* 0x3fcc8890 */
    r8 = r8 * 2u + r8;
    r9 = *(volatile u16 *)r10;
    r4 = r4 + r4;
    r9 = r9 + 1;
    *(volatile u16 *)r10 = r9;
    r10 = literal_4202e854;  /* 0x3fcc8893 */
    r8 = r8 * 2u + r10;
    *(volatile u8 *)(r8 + 4) = r9;
    r9 = r9 >> 8;
    *(volatile u8 *)r8 = r2;
    *(volatile u8 *)(r8 + 1) = r3;
    *(volatile u8 *)(r8 + 2) = r5;
    *(volatile u8 *)(r8 + 3) = r4;
    *(volatile u8 *)(r8 + 5) = r9;
    goto block_4203b5fd;
}

/* 0x4203b6e4  sub_4203b6e4 */
void fn_sub_4203b6e4(void)
{
    frame_allocate(32);
    r8 = literal_4202e7ec;  /* 0x3fcb84cc */
    r7 = r2;
    r6 = *(volatile u32 *)r8;
    r8 = literal_4202e7f8;  /* 0x3fcd1966 */
    r10 = r6;
    r11 = *(volatile u16 *)r8;
    r2 = 0;
    r8 = literal_4202e860;  /* app_403778b8_sub_403778b8 */
    invoke(r8);
    r8 = 0;
    r11 = 0;
    r13 = 1;
    r14 = 0;
    r15 = 8;
block_4203b708: ;
    r9 = r8 + 1;
    if ((s32)r9 < (s32)r10) goto block_4203b70f;
block_4203b70d: ;
    return;
block_4203b70f: ;
    r9 = r6 + r8;
    r12 = *(volatile u8 *)r9;
    if (r12 < 2) goto block_4203b70d;
    r5 = r12 + r8;
    if ((s32)r10 < (s32)r5) goto block_4203b70d;
    r4 = *(volatile u8 *)(r9 + 1);
    r3 = r14;
    r8 = r4 - 4;
    if (r8 == 0) r3 = r13;
    r8 = r15 < r12;
    r8 = r3 & r8;
    if (r8 == 0) goto block_4203b745;
    r12 = *(volatile u8 *)(r9 + 2);
    r11 = 0;
    if (r12 != r7) goto block_4203b73f;
    r9 = *(volatile u8 *)(r9 + 5);
    if (r9 == 3) goto block_4203b764;
    r11 = r8;
block_4203b73f: ;
    r8 = (r5 >> 0) & 0xffffu;
    goto block_4203b708;
block_4203b745: ;
    r4 = r4 - 5;
    if (r4 == 0) r8 = r13;
    r8 = r11 & r8;
    if (r8 == 0) goto block_4203b73f;
    if (r12 < 7) goto block_4203b764;
    r9 = *(volatile u8 *)(r9 + 3);
    r9 = (r9 >> 0) & 0x3u;
    if (r9 != 1) goto block_4203b764;
    r2 = r8;
    r11 = r8;
    goto block_4203b73f;
block_4203b764: ;
    r2 = 0;
    goto block_4203b70d;
}

/* 0x4203bc44  sub_4203bc44 */
void fn_sub_4203bc44(void)
{
    frame_allocate(48);
    r10 = literal_4202e8ac;  /* 0x3fcb84a8 */
    r11 = -1;
    *(volatile u32 *)(sp + 12) = r6;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r10 = r2;
    r8 = literal_4202e8b0;  /* sub_40377270 */
    invoke(r8);
    r7 = r3;
    r6 = 0;
    r3 = r10;
    if (r10 == 0) goto block_4203bcca;
    r12 = literal_4202e8dc;  /* 0x3fcd029c */
    r8 = 64;
    r11 = *(volatile u8 *)r12;
    r10 = 15;
    r8 = r8 < r5;
    r10 = r10 < r11;
    r8 = r8 - 1;
    r10 = r10 - 1;
    r8 = -r8;
    r10 = -r10;
    r8 = r8 & r10;
    r6 = (r8 >> 0) & 0xffu;
    r9 = *(volatile u32 *)(sp + 12);
    if (r6 == 0) goto block_4203bcca;
    r8 = r11 + 1;
    *(volatile u8 *)r12 = r8;
    r12 = literal_4202e8e0;  /* 0x3fcd02a0 */
    r8 = r11 * 8u + r11;
    r8 = r8 * 2u + r11;
    r8 = r8 * 4u + r12;
    *(volatile u32 *)r8 = r9;
    r9 = literal_4202e820;  /* 0x3fcd0294 */
    *(volatile u8 *)(r8 + 8) = r2;
    memory_barrier();
    r9 = *(volatile u32 *)r9;
    *(volatile u8 *)(r8 + 9) = r7;
    *(volatile u32 *)(r8 + 4) = r9;
    r9 = 0;
    *(volatile u8 *)(r8 + 10) = r5;
    *(volatile u8 *)(r8 + 11) = r9;
    if (r5 == 0) goto block_4203bcc2;
    r12 = r5;
    r11 = r4;
    r10 = r8 + 12;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
block_4203bcc2: ;
    r8 = *(volatile u8 *)(r3 + 5);
    r8 = r8 + 1;
    *(volatile u8 *)(r3 + 5) = r8;
block_4203bcca: ;
    r10 = literal_4202e8ac;  /* 0x3fcb84a8 */
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    if (r6 != 0) goto block_4203bce4;
    r9 = literal_4202e8e4;  /* 0x3fcd0760 */
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
block_4203bce4: ;
    return;
}

/* 0x4203bda8  sub_4203bda8 */
void fn_sub_4203bda8(void)
{
    frame_allocate(48);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    r7 = r2;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r10 = *(volatile u16 *)(r7 + 10);
    memory_barrier();
    *(volatile u32 *)(sp + 12) = r8;
    r2 = sp + 12;
    r8 = 0;
    if (r10 == 0) goto block_4203be17;
    r9 = *(volatile u16 *)(r7 + 6);
    r8 = *(volatile u16 *)(r7 + 8);
    r6 = *(volatile u32 *)r7;
    r8 = r8 + r9;
    r8 = r8 - r10;
    r8 = (s32)r8 % (s32)r9;
    r9 = *(volatile u16 *)(r7 + 4);
    r8 = (r8 >> 0) & 0xffffu;
    r8 = multiply_u16(r8, r9);
    r5 = sp + 10;
    r6 = r6 + r8;
    r12 = 2;
    r11 = r6 + 2;
    r10 = r5;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r12 = *(volatile u16 *)(sp + 10);
    r8 = *(volatile u16 *)(r7 + 4);
    r9 = r12 + 4;
    if (r8 >= r9) goto block_4203be01;
    r8 = r8 - 4;
    r12 = (r8 >> 0) & 0xffffu;
    *(volatile u16 *)(sp + 10) = r12;
block_4203be01: ;
    r12 = r12 + 4;
    r11 = r6;
    r10 = r3;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r8 = *(volatile u16 *)(r7 + 10);
    r8 = r8 - 1;
    *(volatile u16 *)(r7 + 10) = r8;
    r8 = 1;
block_4203be17: ;
    r9 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r10 = *(volatile u32 *)r2;
    memory_barrier();
    r9 = *(volatile u32 *)r9;
    if (r10 == r9) goto block_4203be2d;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_4203be2d: ;
    r2 = r8;
    return;
}

/* 0x4203b39c  sub_4203b39c */
void fn_sub_4203b39c(void)
{
    frame_allocate(32);
    r8 = literal_4202e7ec;  /* 0x3fcb84cc */
    r12 = 0;
    r13 = *(volatile u32 *)r8;
    r8 = literal_4202e7f0;  /* 0x3fcb84d4 */
    r9 = *(volatile u32 *)r8;
    r8 = literal_4202e7f4;  /* 0x3fcd1afe */
    r9 = r13 - r9;
    r8 = *(volatile u16 *)r8;
    if (r9 >= r8) goto block_4203b3c6;
    r10 = literal_4202e7f8;  /* 0x3fcd1966 */
    r8 = r8 - r9;
    r12 = *(volatile u16 *)r10;
    if (r12 < r8) goto block_4203b3c6;
    r12 = (r8 >> 0) & 0xffffu;
block_4203b3c6: ;
    r14 = literal_4202e7fc;  /* 0x3fcd00e6 */
    r8 = 0;
    r5 = 0;
    r15 = 0;
    r7 = 6;
    r14 = r14 + r2;
block_4203b3d3: ;
    r9 = r8 + 1;
    if ((s32)r9 < (s32)r12) goto block_4203b3dd;
block_4203b3d8: ;
    r2 = 0;
    goto block_4203b460;
block_4203b3dd: ;
    r11 = r13 + r8;
    r9 = *(volatile u8 *)r11;
    if (r9 < 2) goto block_4203b3d8;
    r6 = r9 + r8;
    if ((s32)r12 < (s32)r6) goto block_4203b3d8;
    r10 = *(volatile u8 *)(r11 + 1);
    if (r10 != 4) goto block_4203b413;
    r4 = 8;
    if (r4 >= r9) goto block_4203b413;
    r8 = *(volatile u8 *)(r11 + 2);
    r10 = 0;
    if (r8 != r2) goto block_4203b40b;
    r8 = *(volatile u8 *)(r11 + 3);
    r9 = *(volatile u8 *)r14;
    r10 = 1;
    r8 = r8 - r9;
    if (r8 != 0) r10 = r15;
block_4203b40b: ;
    r8 = (r6 >> 0) & 0xffffu;
    r5 = r10;
    goto block_4203b3d3;
block_4203b413: ;
    r10 = r10 - 5;
    r9 = r7 < r9;
    r4 = 1;
    r9 = r5 & r9;
    if (r10 != 0) r4 = r15;
    r10 = r4 & r9;
    if (r10 == 0) goto block_4203b462;
    r8 = r8 + 2;
    r8 = r13 + r8;
    r9 = *(volatile u8 *)r8;
    r5 = sign_extend(r9, 7);
    if ((s32)r5 < 0) goto block_4203b40b;
    r4 = *(volatile u8 *)(r11 + 3);
    r5 = 3;
    if ((r4 & r5) != r5) goto block_4203b40b;
    r9 = r7 < r9;
    r9 = r9 - 1;
    r9 = -r9;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 == 0) goto block_4203b40b;
    if (r3 == 0) goto block_4203b45d;
    r9 = *(volatile u8 *)(r11 + 5);
    r10 = *(volatile u8 *)(r11 + 4);
    r9 = r9 << 8;
    r9 = r9 | r10;
    r9 = (r9 >> 0) & 0x7ffu;
    *(volatile u16 *)r3 = r9;
block_4203b45d: ;
    r2 = *(volatile u8 *)r8;
block_4203b460: ;
    return;
block_4203b462: ;
    r10 = r5;
    goto block_4203b40b;
}

/* 0x4203b8a8  sub_4203b8a8 */
void fn_sub_4203b8a8(void)
{
    frame_allocate(48);
    r10 = literal_4202e868;  /* 0x3fcb7668 */
    r7 = r5;
    r8 = r10 + 0x400;
    r8 = *(volatile u8 *)(r8 + 116);
    if (r8 != 0) goto block_4203b8c3;
block_4203b8b8: ;
    r10 = r10 + 0x800;
    r8 = *(volatile u8 *)(r10 + 228);
    if (r8 != 0) goto block_4203b983;
block_4203b8c1: ;
    return;
block_4203b8c3: ;
    r9 = r2 * 8u + r2;
    r8 = literal_4202e89c;  /* 0x3fccf808 */
    r9 = r9 * 2u + r2;
    r9 = r9 << 4;
    r8 = r8 + r9;
    r9 = *(volatile u8 *)(r8 + 218);
    if (r9 == 0) goto block_4203b8b8;
    r9 = r4 - 1;
    r9 = (r9 >> 0) & 0xffffu;
    r11 = 63;
    if (r11 < r9) goto block_4203b8b8;
    r9 = *(volatile u16 *)(r8 + 220);
    if (r9 != r4) goto block_4203b8b8;
    r6 = *(volatile u8 *)(r8 + 219);
    if (r6 == 0) goto block_4203b8f2;
    r8 = *(volatile u8 *)r3;
    if (r6 != r8) goto block_4203b8b8;
block_4203b8f2: ;
    r5 = 0;
block_4203b8f4: ;
    r13 = literal_4202e870;  /* 0x3fcc9e6c */
    r13 = r13 + r5;
    r14 = *(volatile u8 *)r13;
    if ((r14 & (1u << (r2 & 31u))) != 0) goto block_4203b93d;
    r8 = r5 * 4u + r5;
    r9 = r2 * 2u + r2;
    r8 = r8 * 8u - r5;
    r8 = r8 << 4;
    r9 = r9 * 4u + r2;
    r9 = r9 * 8u + r8;
    r8 = literal_4202e874;  /* 0x3fcc9e70 */
    r12 = 104;
    r10 = r8 + r9;
    r11 = 0;
    *(volatile u32 *)(sp + 8) = r14;
    *(volatile u32 *)(sp + 12) = r13;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r14 = *(volatile u32 *)(sp + 8);
    r8 = 1;
    r13 = *(volatile u32 *)(sp + 12);
    set_left_shift(r2);
    r8 = r8 << shift_amount;
    r14 = r14 | r8;
    *(volatile u8 *)r10 = r6;
    *(volatile u16 *)(r10 + 64) = r4;
    *(volatile u8 *)r13 = r14;
block_4203b93d: ;
    r8 = r4 - 1;
    r8 = (r8 >> 0) & 0xffffu;
    r10 = literal_4202e898;  /* 0x811c9dc5 */
    r12 = literal_4202e8a0;  /* 0x01000193 */
    r9 = 0;
    r8 = r8 + 1;
    if (r4 == 0) goto block_4203b951;
    if ((s32)r4 >= 0) goto block_4203b953;
block_4203b951: ;
    r8 = 1;
block_4203b953: ;
    loop_remaining = r8; do {
        r11 = r3 + r9;
        r11 = *(volatile u8 *)r11;
        r9 = r9 + 1;
        r10 = r11 ^ r10;
        r10 = r10 * r12;
    } while (--loop_remaining != 0);
block_4203b963: ;
    r9 = r5 * 4u + r5;
    r8 = r2 * 2u + r2;
    r9 = r9 * 8u - r5;
    r9 = r9 << 4;
    r8 = r8 * 4u + r2;
    r8 = r8 * 8u + r9;
    r9 = literal_4202e874;  /* 0x3fcc9e70 */
    r8 = r9 + r8;
    *(volatile u32 *)(r8 + 68) = r10;
    *(volatile u8 *)(r8 + 66) = r7;
    goto block_4203b8c1;
block_4203b983: ;
    r9 = r2 * 8u + r2;
    r8 = literal_4202e89c;  /* 0x3fccf808 */
    r9 = r9 * 2u + r2;
    r9 = r9 << 4;
    r8 = r8 + r9;
    r9 = 0x11e;
    r9 = r8 + r9;
    r9 = *(volatile u8 *)r9;
    if (r9 == 0) goto block_4203b8c1;
    r9 = r4 - 1;
    r9 = (r9 >> 0) & 0xffffu;
    r10 = 63;
    if (r10 >= r9) goto block_4203b9a9;
    goto block_4203b8c1;
block_4203b9a9: ;
    r9 = *(volatile u16 *)(r8 + 0x120);
    if (r9 == r4) goto block_4203b9b2;
    goto block_4203b8c1;
block_4203b9b2: ;
    r9 = 0x11f;
    r8 = r8 + r9;
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_4203b9ca;
    r6 = *(volatile u8 *)r3;
    if (r8 == r6) goto block_4203b9c5;
    goto block_4203b8c1;
block_4203b9c5: ;
    r5 = 1;
    goto block_4203b8f4;
block_4203b9ca: ;
    r6 = 0;
    goto block_4203b9c5;
}

/* 0x4203bb3c  sub_4203bb3c */
void fn_sub_4203bb3c(void)
{
    frame_allocate(48);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    r10 = literal_4202e8c8;  /* 0x3fcb7590 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r11 = -1;
    memory_barrier();
    *(volatile u32 *)(sp + 12) = r8;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r6 = *(volatile u8 *)(r2 + 7);
    r7 = sp + 12;
    r9 = *(volatile u8 *)(r2 + 8);
    if (r6 == 0) goto block_4203bb8e;
    memory_barrier();
    r8 = *(volatile u8 *)(r2 + 5);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4203bb78;
    memory_barrier();
    r8 = *(volatile u8 *)(r2 + 6);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == r9) goto block_4203bbed;
block_4203bb78: ;
    r10 = literal_4202e8cc;  /* 0x3fcc9084 */
    r8 = 0;
    *(volatile u8 *)(r2 + 7) = r8;
    memory_barrier();
    r8 = *(volatile u8 *)r10;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u8 *)r10 = r8;
block_4203bb8e: ;
    r8 = *(volatile u8 *)r2;
    r10 = literal_4202e8c8;  /* 0x3fcb7590 */
    *(volatile u8 *)(sp + 10) = r8;
    *(volatile u8 *)(sp + 11) = r9;
    r2 = sp + 10;
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    if (r6 == 0) goto block_4203bbd7;
    r13 = 2;
    r12 = r2;
    r11 = 0;
    r10 = 72;
    r8 = literal_4202e6d4;  /* link_send_wait100 */
    invoke(r8);
    r10 = literal_4202e8c8;  /* 0x3fcb7590 */
    r11 = -1;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r9 = literal_4202e8cc;  /* 0x3fcc9084 */
    r10 = literal_4202e8c8;  /* 0x3fcb7590 */
    memory_barrier();
    r8 = *(volatile u8 *)r9;
    r8 = r8 - 1;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
block_4203bbd7: ;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4203bbf2;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_4203bbed: ;
    r6 = 0;
    goto block_4203bb8e;
block_4203bbf2: ;
    return;
}

/* 0x4203bce8  sub_4203bce8 */
void fn_sub_4203bce8(void)
{
    frame_allocate(64);
    r12 = r5;
    r5 = r3;
    r3 = literal_4202e528;  /* 0x3fcc68c8 */
    r8 = r2;
    memory_barrier();
    r9 = *(volatile u32 *)r3;
    r2 = *(volatile u16 *)(sp + 64);
    r14 = -12;
    *(volatile u8 *)(sp + 18) = r14;
    memory_barrier();
    *(volatile u32 *)(sp + 28) = r9;
    r14 = 33;
    r9 = 65;
    r13 = r6;
    r2 = unsigned_min(r2, r9);
    r10 = r4;
    r9 = 0;
    *(volatile u8 *)(sp + 20) = r14;
    r4 = 1;
    r14 = 9;
    r11 = sp + 17;
    *(volatile u8 *)r11 = r9;
    *(volatile u8 *)(r11 + 4) = r14;
    *(volatile u8 *)(r11 + 5) = r13;
    *(volatile u8 *)(r11 + 8) = r9;
    *(volatile u8 *)(r11 + 10) = r9;
    *(volatile u8 *)(r11 + 6) = r12;
    *(volatile u8 *)(r11 + 7) = r10;
    *(volatile u8 *)(r11 + 9) = r2;
    r12 = 11;
    r10 = r8;
    *(volatile u8 *)(r11 + 2) = r4;
    *(volatile u32 *)(sp + 12) = r8;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 12);
    r12 = r2;
    r11 = r7;
    r10 = r8 + 11;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r9 = literal_4202e8e8;  /* 0x3fcb7650 */
    r10 = -128;
    r8 = *(volatile u8 *)r9;
    r2 = r2 + 11;
    r8 = r8 + 1;
    r8 = r8 | r10;
    *(volatile u8 *)r9 = r8;
    r9 = literal_4202e8ec;  /* 0x3fccaa0c */
    r8 = 0;
    *(volatile u32 *)r9 = r8;
    r9 = literal_4202e8f0;  /* 0x3fccaa0a */
    *(volatile u16 *)r9 = r8;
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    r8 = literal_4202e8f4;  /* 0x3fccaa00 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 28);
    *(volatile u32 *)r8 = r10;
    *(volatile u32 *)(r8 + 4) = r11;
    r8 = literal_4202e814;  /* 0x3fccaa09 */
    r6 = sp + 28;
    *(volatile u8 *)r8 = r4;
    r8 = literal_4202e8f8;  /* 0x3fccaa08 */
    r2 = (r2 >> 0) & 0xffffu;
    *(volatile u8 *)r8 = r5;
    memory_barrier();
    r8 = *(volatile u32 *)r3;
    if (r9 == r8) goto block_4203bda4;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_4203bda4: ;
    return;
}

/* 0x4203be50  sub_4203be50 */
void fn_sub_4203be50(void)
{
    frame_allocate(48);
    *(volatile u32 *)sp = r4;
    r8 = literal_4202e79c;  /* xPortInIsrContext */
    invoke(r8);
    r10 = literal_4202e8ac;  /* 0x3fcb84a8 */
    r11 = -1;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = literal_4202e904;  /* 0x3fcd0768 */
    r6 = 0x180;
    r6 = r8 + r6;
    r7 = r8;
block_4203be70: ;
    r10 = *(volatile u8 *)r7;
    r9 = 0;
    r8 = 0;
    r11 = 1;
    goto block_4203be8c;
block_4203be7c: ;
    r8 = r2 + r9;
    r8 = *(volatile u8 *)r8;
    r9 = r9 + 1;
    r8 = r8 - r10;
    r8 = count_leading_zeroes(r8);
    r8 = r8 >> 5;
block_4203be8c: ;
    if ((s32)r9 >= (s32)r5) goto block_4203be98;
    r12 = r8 ^ r11;
    r12 = (r12 >> 0) & 0xffu;
    if (r12 != 0) goto block_4203be7c;
block_4203be98: ;
    if (r10 == 0) goto block_4203bea8;
    if (r8 != 0) goto block_4203bea8;
    r12 = 32;
    r11 = 0;
    r10 = r7;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
block_4203bea8: ;
    r7 = r7 + 32;
    if (r7 != r6) goto block_4203be70;
    r4 = 0;
    r7 = 1;
    goto block_4203bf05;
block_4203beb5: ;
    r6 = r2 + r4;
    r10 = *(volatile u8 *)r6;
    r8 = literal_4202e8b0;  /* sub_40377270 */
    invoke(r8);
    r9 = literal_4202e904;  /* 0x3fcd0768 */
    r8 = r10;
    r14 = 0;
block_4203bec7: ;
    if (r8 != 0) goto block_4203bece;
    if (r14 != 12) goto block_4203bf21;
    if (r8 == 0) goto block_4203bf03;
block_4203bece: ;
    r9 = (r4 >> 0) & 0xffffu;
    r9 = r9 * 2u + r3;
    r9 = *(volatile u16 *)r9;
    r10 = *(volatile u8 *)(r8 + 12);
    *(volatile u16 *)(r8 + 2) = r9;
    r9 = *(volatile u32 *)sp;
    r9 = r9 + r4;
    r9 = *(volatile u8 *)r9;
    if (r9 == 0) goto block_4203bf51;
    if (r10 != 0) goto block_4203bf03;
    r9 = 2;
    *(volatile u8 *)(r8 + 12) = r9;
    *(volatile u8 *)(r8 + 16) = r10;
block_4203bef1: ;
    r9 = *(volatile u8 *)(r8 + 6);
    r10 = *(volatile u8 *)(r8 + 7);
    r9 = r9 - r10;
    r9 = (r9 >> 0) & 0xffu;
    r9 = r7 < r9;
    *(volatile u8 *)(r8 + 13) = r9;
block_4203bf03: ;
    r4 = r4 + 1;
block_4203bf05: ;
    if ((s32)r4 < (s32)r5) goto block_4203beb5;
    r10 = 0;
    r8 = literal_4202e908;  /* sub_403a3fc4 */
    invoke(r8);
    r8 = literal_4202e79c;  /* xPortInIsrContext */
    invoke(r8);
    r10 = literal_4202e8ac;  /* 0x3fcb84a8 */
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    return;
block_4203bf21: ;
    r10 = *(volatile u8 *)r9;
    if (r10 != 0) goto block_4203bf4c;
    r10 = r9;
    r12 = 32;
    r11 = 0;
    *(volatile u32 *)(sp + 12) = r14;
    *(volatile u32 *)(sp + 8) = r9;
    *(volatile u32 *)(sp + 4) = r9;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r10 = *(volatile u8 *)r6;
    r9 = *(volatile u32 *)(sp + 4);
    r8 = *(volatile u32 *)(sp + 8);
    r14 = *(volatile u32 *)(sp + 12);
    *(volatile u8 *)r9 = r10;
block_4203bf44: ;
    r14 = r14 + 1;
    r9 = r9 + 32;
    goto block_4203bec7;
block_4203bf4c: ;
    r8 = 0;
    goto block_4203bf44;
block_4203bf51: ;
    if (r10 == 0) goto block_4203bf03;
    *(volatile u8 *)(r8 + 12) = r9;
    *(volatile u8 *)(r8 + 17) = r9;
    goto block_4203bef1;
}
