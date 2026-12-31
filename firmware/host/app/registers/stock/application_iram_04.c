#include "registers.h"

/* 0x4037b644  sub_4037b644 */
void fn_sub_4037b644(void)
{
    frame_allocate(32);
    r8 = literal_403747e4;  /* 0x3fcc3741 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4037b6ae;
    r8 = literal_403746d0;  /* 0x60080400 */
    r5 = literal_4037486c;  /* 0x3fcc3742 */
    memory_barrier();
    r3 = *(volatile u32 *)(r8 + 8);
    r8 = *(volatile u8 *)r5;
    if (r8 == 0) goto block_4037b6ae;
    r4 = literal_403747b8;  /* 0x3fcc3744 */
    r7 = 0;
    r6 = r4;
    r3 = r3 + 1;
block_4037b670: ;
    r8 = r7 * 2u + r7;
    r8 = r8 * 4u + r4;
    memory_barrier();
    r9 = *(volatile u8 *)(r8 + 9);
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 0) goto block_4037b6a1;
    memory_barrier();
    r8 = *(volatile u8 *)(r8 + 10);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4037b6a1;
    r8 = *(volatile u8 *)(r6 + 6);
    r10 = r7 | r7;
    r8 = r8 - 1;
    r8 = r8 & r3;
    r8 = (r8 >> 0) & 0xffffu;
    if (r8 != 0) goto block_4037b6a1;
    fn_sub_4037a0c8();
block_4037b6a1: ;
    r7 = r7 + 1;
    r8 = *(volatile u8 *)r5;
    r9 = (r7 >> 0) & 0xffu;
    r6 = r6 + 12;
    if (r9 < r8) goto block_4037b670;
block_4037b6ae: ;
    return;
}

/* 0x4037b6b0  sub_4037b6b0 */
void fn_sub_4037b6b0(void)
{
    frame_allocate(48);
    r10 = literal_40374870;  /* 0x3fcc3a20 */
    r7 = literal_40374874;  /* 0x3fcc43fc */
    r9 = *(volatile u32 *)r10;
    r8 = *(volatile u16 *)r7;
    r9 = r9 + 1;
    *(volatile u32 *)r10 = r9;
    r8 = r8 + 1;
    r10 = 255;
    r3 = sign_extend(r3, 15);
    r4 = sign_extend(r4, 15);
    if (r10 < r8) goto block_4037b6f8;
    r10 = literal_40374878;  /* 0x3fcc7ad0 */
    r12 = r4;
    r11 = r3;
    fn_sub_4037c0f0();
    if (r10 != 0) goto block_4037b79c;
    r4 = r3 | r4;
    r8 = *(volatile u16 *)r7;
    if (r4 == 0) goto block_4037b6f0;
    r9 = 195;
    if (r9 >= r8) goto block_4037b6f0;
    r9 = 1;
    *(volatile u8 *)(r7 + 2) = r9;
block_4037b6f0: ;
    r8 = r8 + 1;
    *(volatile u16 *)r7 = r8;
    goto block_4037b79c;
block_4037b6f8: ;
    r9 = r3 | r4;
    r8 = (r8 >> 0) & 0xffffu;
    if (r9 == 0) goto block_4037b70c;
    r9 = literal_40374878;  /* 0x3fcc7ad0 */
    if (r10 < r8) goto block_4037b709;
    goto block_4037b789;
block_4037b709: ;
    goto block_4037b718;
block_4037b70c: ;
    r11 = *(volatile u8 *)(r7 + 2);
    r9 = literal_40374878;  /* 0x3fcc7ad0 */
    if (r11 == 0) goto block_4037b789;
    if (r10 >= r8) goto block_4037b789;
block_4037b718: ;
    r8 = literal_4037487c;  /* 0x3fcc42ca */
    r9 = literal_40374878;  /* 0x3fcc7ad0 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4037b756;
    r12 = literal_40374884;  /* 0x00001240 */
    r10 = literal_40374880;  /* 0x3fcc4408 */
    r11 = r9;
    *(volatile u32 *)(sp + 12) = r9;
    r8 = literal_40374580;  /* rom_memcpy */
    invoke(r8);
    r8 = literal_40374888;  /* 0x3fcc4404 */
    r10 = 1;
    *(volatile u16 *)r8 = r3;
    r8 = literal_4037488c;  /* 0x3fcc4402 */
    r9 = *(volatile u32 *)(sp + 12);
    *(volatile u16 *)r8 = r4;
    r8 = literal_40374890;  /* 0x3fcc4400 */
    memory_barrier();
    *(volatile u8 *)r8 = r10;
    goto block_4037b789;
block_4037b756: ;
    r10 = r9;
    r12 = r4;
    r11 = r3;
    *(volatile u32 *)(sp + 12) = r9;
    fn_sub_4037c0f0();
    r9 = *(volatile u32 *)(sp + 12);
    r8 = r10;
    if (r10 != 0) goto block_4037b789;
    r13 = literal_40374890;  /* 0x3fcc4400 */
    r12 = literal_40374884;  /* 0x00001240 */
    r10 = literal_40374894;  /* 0x3fcc5650 */
    r11 = r9;
    *(volatile u8 *)r13 = r8;
    r8 = literal_40374580;  /* rom_memcpy */
    invoke(r8);
    r8 = literal_40374898;  /* 0x3fcc5648 */
    r10 = 1;
    r9 = *(volatile u32 *)(sp + 12);
    memory_barrier();
    *(volatile u8 *)r8 = r10;
block_4037b789: ;
    r11 = literal_4037489c;  /* 0x3fcc8d10 */
    r10 = r9;
    r8 = literal_403748a0;  /* sub_42019b3c */
    invoke(r8);
    r8 = 0;
    *(volatile u16 *)r7 = r8;
    *(volatile u8 *)(r7 + 2) = r8;
block_4037b79c: ;
    return;
}

/* 0x4037b7a0  sub_4037b7a0 */
void fn_sub_4037b7a0(void)
{
    frame_allocate(64);
    r2 = literal_40374870;  /* 0x3fcc3a20 */
    r8 = 0;
    r7 = literal_403748ac;  /* 0x3fcc43d8 */
    r4 = literal_403748b0;  /* 0x3fcc3a6c */
    *(volatile u32 *)r2 = r8;
    r3 = 4;
    r5 = -1000;
block_4037b7b5: ;
    r8 = *(volatile u16 *)(r7 + 22);
    if (r8 == 0) goto block_4037b80c;
    r8 = *(volatile u32 *)r7;
    r10 = *(volatile u32 *)(r7 + 4);
    r12 = 0;
    r11 = r12 | r12;
    invoke(r8);
    r8 = *(volatile u16 *)(r7 + 22);
    r9 = *(volatile u32 *)(r7 + 8);
    r10 = 0x3e8;
    r8 = r8 - 1;
    r11 = r9 + r10;
    r8 = (r8 >> 0) & 0xffffu;
    *(volatile u32 *)(r7 + 8) = r11;
    *(volatile u16 *)(r7 + 22) = r8;
    if (r8 != 0) goto block_4037b93c;
    r8 = *(volatile u8 *)(r7 + 24);
    if (r8 == 0) goto block_4037b93c;
    r8 = *(volatile u8 *)(r7 + 25);
    if (r8 == 0) goto block_4037b7f1;
    r9 = *(volatile u32 *)(r7 + 32);
    r9 = r10 + r9;
    goto block_4037b7f6;
block_4037b7f1: ;
    r8 = 0x7d0;
    r9 = r9 + r8;
block_4037b7f6: ;
    r8 = *(volatile s16 *)(r7 + 28);
    r10 = *(volatile s16 *)(r7 + 26);
    *(volatile u32 *)(r7 + 16) = r8;
    r8 = 0;
    *(volatile u32 *)(r7 + 8) = r9;
    *(volatile u32 *)(r7 + 12) = r10;
    *(volatile u16 *)(r7 + 24) = r8;
    goto block_4037b93c;
block_4037b80c: ;
    if (r3 == 0) goto block_4037b941;
    r8 = literal_403748b4;  /* 0x3fcc3a70 */
    memory_barrier();
    r9 = *(volatile u32 *)r4;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_4037b822;
    goto block_4037b941;
block_4037b822: ;
    memory_barrier();
    r10 = *(volatile u32 *)r4;
    r8 = literal_403748b8;  /* 0x3fcc3a74 */
    memory_barrier();
    r11 = *(volatile u32 *)r4;
    r10 = r10 * 8u + r8;
    r11 = r11 + 1;
    r9 = *(volatile u16 *)(r10 + 4);
    r8 = *(volatile u16 *)(r10 + 6);
    r11 = (r11 >> 0) & 0xffu;
    r6 = *(volatile u16 *)(r7 + 22);
    memory_barrier();
    *(volatile u32 *)r4 = r11;
    r13 = *(volatile u32 *)r10;
    r14 = sign_extend(r9, 15);
    r15 = sign_extend(r8, 15);
    if (r6 == 0) goto block_4037b880;
    r8 = *(volatile s16 *)(r7 + 26);
    r10 = literal_403748a4;  /* 0x00007fff */
    r8 = r8 + r14;
    r9 = r10 | r10;
    if ((s32)r10 < (s32)r8) goto block_4037b864;
    r9 = literal_403748a8;  /* 0xffff8000 */
    r9 = signed_max(r8, r9);
block_4037b864: ;
    r8 = *(volatile s16 *)(r7 + 28);
    *(volatile u16 *)(r7 + 26) = r9;
    r8 = r8 + r15;
    r9 = literal_403748a4;  /* 0x00007fff */
    if ((s32)r10 < (s32)r8) goto block_4037b878;
    r9 = literal_403748a8;  /* 0xffff8000 */
    r9 = signed_max(r8, r9);
block_4037b878: ;
    *(volatile u16 *)(r7 + 28) = r9;
    goto block_4037b939;
block_4037b880: ;
    r10 = *(volatile u8 *)(r7 + 20);
    if (r10 != 0) goto block_4037b898;
    r8 = 0x3e8;
    r8 = r13 + r8;
    r9 = 1;
    *(volatile u8 *)(r7 + 20) = r9;
    *(volatile u32 *)(r7 + 8) = r8;
    *(volatile u32 *)(r7 + 12) = r14;
    *(volatile u32 *)(r7 + 16) = r15;
    goto block_4037b939;
block_4037b898: ;
    r12 = *(volatile u32 *)(r7 + 8);
    r11 = *(volatile u32 *)(r7 + 12);
    r12 = r13 - r12;
    r10 = *(volatile u32 *)(r7 + 16);
    if ((s32)r12 >= 0) goto block_4037b8b1;
    r11 = r14 + r11;
    r10 = r15 + r10;
    *(volatile u32 *)(r7 + 12) = r11;
    *(volatile u32 *)(r7 + 16) = r10;
    goto block_4037b939;
block_4037b8b1: ;
    r12 = literal_403748a8;  /* 0xffff8000 */
    *(volatile u32 *)(sp + 24) = r9;
    r9 = literal_403748a4;  /* 0x00007fff */
    *(volatile u32 *)(sp + 28) = r8;
    r8 = signed_max(r10, r12);
    r11 = signed_max(r11, r12);
    r10 = *(volatile u32 *)(r7 + 4);
    r12 = signed_min(r8, r9);
    r8 = *(volatile u32 *)r7;
    r11 = signed_min(r11, r9);
    *(volatile u32 *)(sp + 20) = r15;
    *(volatile u32 *)(sp + 16) = r14;
    *(volatile u32 *)(sp + 12) = r13;
    invoke(r8);
    r12 = *(volatile u32 *)(r7 + 8);
    r13 = *(volatile u32 *)(sp + 12);
    r11 = 0x3e7;
    r10 = r13 - r12;
    r14 = *(volatile u32 *)(sp + 16);
    r15 = *(volatile u32 *)(sp + 20);
    r9 = *(volatile u32 *)(sp + 24);
    r8 = *(volatile u32 *)(sp + 28);
    if ((s32)r11 >= (s32)r10) goto block_4037b900;
    r12 = r11;
    r10 = r10 + r5;
    r11 = 64;
    loop_remaining = r11; do {
        r6 = r6 + 1;
        if (r12 >= r10) goto block_4037b91c;
        r10 = r10 + r5;
    } while (--loop_remaining != 0);
block_4037b8f9: ;
    r6 = 64;
    r10 = 1;
    goto block_4037b925;
block_4037b900: ;
    r10 = 0x3e8;
    r12 = r12 + r10;
    *(volatile u16 *)(r7 + 26) = r9;
    *(volatile u16 *)(r7 + 28) = r8;
    *(volatile u32 *)(r7 + 32) = r13;
    *(volatile u16 *)(r7 + 22) = r6;
    *(volatile u32 *)(r7 + 8) = r12;
    *(volatile u32 *)(r7 + 12) = r14;
    *(volatile u32 *)(r7 + 16) = r15;
    *(volatile u16 *)(r7 + 24) = r6;
    goto block_4037b939;
block_4037b91c: ;
    r10 = r6 - 64;
    r10 = count_leading_zeroes(r10);
    r10 = r10 >> 5;
block_4037b925: ;
    *(volatile u16 *)(r7 + 28) = r8;
    r8 = 1;
    *(volatile u16 *)(r7 + 26) = r9;
    *(volatile u32 *)(r7 + 32) = r13;
    *(volatile u8 *)(r7 + 24) = r8;
    *(volatile u8 *)(r7 + 25) = r10;
    *(volatile u16 *)(r7 + 22) = r6;
block_4037b939: ;
    r3 = r3 - 1;
block_4037b93c: ;
    r8 = *(volatile u32 *)r2;
    if (r8 == 0) goto block_4037b7b5;
block_4037b941: ;
    return;
}

/* 0x4037b944  sub_4037b944 */
void fn_sub_4037b944(void)
{
    frame_allocate(48);
    r9 = literal_40374870;  /* 0x3fcc3a20 */
    r8 = 0;
    r7 = literal_403748ac;  /* 0x3fcc43d8 */
    r4 = literal_403748b0;  /* 0x3fcc3a6c */
    *(volatile u32 *)r9 = r8;
    r3 = 0x100;
    r5 = -1000;
block_4037b95c: ;
    r9 = *(volatile u16 *)(r7 + 22);
    if (r9 == 0) goto block_4037b9c4;
    r6 = r8 - 256;
    r2 = 0;
    r6 = -r6;
block_4037b96a: ;
    r8 = *(volatile u32 *)r7;
    r10 = *(volatile u32 *)(r7 + 4);
    r12 = 0;
    r11 = r12;
    invoke(r8);
    r8 = *(volatile u16 *)(r7 + 22);
    r10 = *(volatile u32 *)(r7 + 8);
    r8 = r8 - 1;
    r9 = 0x3e8;
    r9 = r10 + r9;
    r8 = (r8 >> 0) & 0xffffu;
    *(volatile u32 *)(r7 + 8) = r9;
    *(volatile u16 *)(r7 + 22) = r8;
    r2 = r2 + 1;
    if (r8 == 0) goto block_4037b994;
    if (r6 != r2) goto block_4037b96a;
    goto block_4037baf0;
block_4037b994: ;
    r8 = *(volatile u8 *)(r7 + 24);
    if (r8 == 0) goto block_4037baf0;
    r8 = *(volatile u8 *)(r7 + 25);
    if (r8 == 0) goto block_4037b9a9;
    r10 = *(volatile u32 *)(r7 + 32);
    r8 = 0x3e8;
    r10 = r8 + r10;
    goto block_4037b9ae;
block_4037b9a9: ;
    r8 = 0x7d0;
    r10 = r10 + r8;
block_4037b9ae: ;
    r8 = *(volatile s16 *)(r7 + 28);
    r9 = *(volatile s16 *)(r7 + 26);
    *(volatile u32 *)(r7 + 16) = r8;
    r8 = 0;
    *(volatile u32 *)(r7 + 8) = r10;
    *(volatile u32 *)(r7 + 12) = r9;
    *(volatile u16 *)(r7 + 24) = r8;
    goto block_4037baf0;
block_4037b9c4: ;
    if (r3 == 0) goto block_4037bafe;
    r8 = literal_403748b4;  /* 0x3fcc3a70 */
    memory_barrier();
    r9 = *(volatile u32 *)r4;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_4037b9da;
    goto block_4037bafe;
block_4037b9da: ;
    memory_barrier();
    r9 = *(volatile u32 *)r4;
    r8 = literal_403748b8;  /* 0x3fcc3a74 */
    memory_barrier();
    r10 = *(volatile u32 *)r4;
    r9 = r9 * 8u + r8;
    r10 = r10 + 1;
    r8 = *(volatile u16 *)(r9 + 4);
    r2 = *(volatile u16 *)(r9 + 6);
    r10 = (r10 >> 0) & 0xffu;
    r6 = *(volatile u16 *)(r7 + 22);
    memory_barrier();
    *(volatile u32 *)r4 = r10;
    r9 = *(volatile u32 *)r9;
    r14 = sign_extend(r8, 15);
    r13 = sign_extend(r2, 15);
    if (r6 == 0) goto block_4037ba38;
    r8 = *(volatile s16 *)(r7 + 26);
    r10 = literal_403748a4;  /* 0x00007fff */
    r8 = r8 + r14;
    r9 = r10 | r10;
    if ((s32)r10 < (s32)r8) goto block_4037ba1c;
    r9 = literal_403748a8;  /* 0xffff8000 */
    r9 = signed_max(r8, r9);
block_4037ba1c: ;
    r8 = *(volatile s16 *)(r7 + 28);
    *(volatile u16 *)(r7 + 26) = r9;
    r8 = r8 + r13;
    r9 = literal_403748a4;  /* 0x00007fff */
    if ((s32)r10 < (s32)r8) goto block_4037ba30;
    r9 = literal_403748a8;  /* 0xffff8000 */
    r9 = signed_max(r8, r9);
block_4037ba30: ;
    *(volatile u16 *)(r7 + 28) = r9;
    goto block_4037baed;
block_4037ba38: ;
    r10 = *(volatile u8 *)(r7 + 20);
    if (r10 != 0) goto block_4037ba50;
    r8 = 0x3e8;
    r8 = r9 + r8;
    r9 = 1;
    *(volatile u8 *)(r7 + 20) = r9;
    *(volatile u32 *)(r7 + 8) = r8;
    *(volatile u32 *)(r7 + 12) = r14;
    *(volatile u32 *)(r7 + 16) = r13;
    goto block_4037baed;
block_4037ba50: ;
    r10 = *(volatile u32 *)(r7 + 8);
    r11 = *(volatile u32 *)(r7 + 12);
    r10 = r9 - r10;
    r12 = *(volatile u32 *)(r7 + 16);
    if ((s32)r10 >= 0) goto block_4037ba69;
    r11 = r14 + r11;
    r12 = r13 + r12;
    *(volatile u32 *)(r7 + 12) = r11;
    *(volatile u32 *)(r7 + 16) = r12;
    goto block_4037baed;
block_4037ba69: ;
    r10 = literal_403748a8;  /* 0xffff8000 */
    r15 = literal_403748a4;  /* 0x00007fff */
    *(volatile u32 *)(sp + 12) = r8;
    r12 = signed_max(r12, r10);
    r8 = *(volatile u32 *)r7;
    r11 = signed_max(r11, r10);
    r10 = *(volatile u32 *)(r7 + 4);
    r12 = signed_min(r12, r15);
    r11 = signed_min(r11, r15);
    *(volatile u32 *)(sp + 8) = r13;
    *(volatile u32 *)(sp + 4) = r14;
    *(volatile u32 *)sp = r9;
    invoke(r8);
    r11 = *(volatile u32 *)(r7 + 8);
    r9 = *(volatile u32 *)sp;
    r12 = 0x3e7;
    r10 = r9 - r11;
    r14 = *(volatile u32 *)(sp + 4);
    r13 = *(volatile u32 *)(sp + 8);
    r8 = *(volatile u32 *)(sp + 12);
    if ((s32)r12 >= (s32)r10) goto block_4037bab4;
    r10 = r10 + r5;
    r11 = 64;
    loop_remaining = r11; do {
        r6 = r6 + 1;
        if (r12 >= r10) goto block_4037bad0;
        r10 = r10 + r5;
    } while (--loop_remaining != 0);
block_4037baab: ;
    r6 = 64;
    r10 = 1;
    goto block_4037bad9;
block_4037bab4: ;
    r10 = 0x3e8;
    r11 = r11 + r10;
    *(volatile u16 *)(r7 + 26) = r8;
    *(volatile u16 *)(r7 + 28) = r2;
    *(volatile u32 *)(r7 + 32) = r9;
    *(volatile u16 *)(r7 + 22) = r6;
    *(volatile u32 *)(r7 + 8) = r11;
    *(volatile u32 *)(r7 + 12) = r14;
    *(volatile u32 *)(r7 + 16) = r13;
    *(volatile u16 *)(r7 + 24) = r6;
    goto block_4037baed;
block_4037bad0: ;
    r10 = r6 - 64;
    r10 = count_leading_zeroes(r10);
    r10 = r10 >> 5;
block_4037bad9: ;
    *(volatile u16 *)(r7 + 26) = r8;
    r8 = 1;
    *(volatile u16 *)(r7 + 28) = r2;
    *(volatile u32 *)(r7 + 32) = r9;
    *(volatile u8 *)(r7 + 24) = r8;
    *(volatile u8 *)(r7 + 25) = r10;
    *(volatile u16 *)(r7 + 22) = r6;
block_4037baed: ;
    r3 = r3 - 1;
block_4037baf0: ;
    r8 = literal_40374870;  /* 0x3fcc3a20 */
    r9 = 255;
    r8 = *(volatile u32 *)r8;
    if (r9 < r8) goto block_4037bafe;
    goto block_4037b95c;
block_4037bafe: ;
    return;
}

/* 0x4037bb00  sub_4037bb00 */
void fn_sub_4037bb00(void)
{
    frame_allocate(96);
    f0 = *(volatile f32 *)r6;
    f3 = *(volatile f32 *)(r6 + 4);
    f1 = f0 * f0;
    f2 = f3 * f3;
    *(volatile f32 *)(sp + 24) = f0;
    *(volatile f32 *)(sp + 28) = f3;
    *(volatile f32 *)(sp + 16) = f1;
    f0 = f2 + f1;
    r10 = float_bits(f0);
    r8 = literal_403748e8;  /* sqrtf */
    invoke(r8);
    r8 = r4 | r5;
    r9 = 1;
    if (r8 == 0) r9 = r8;
    *(volatile u32 *)(sp + 36) = r8;
    *(volatile u32 *)(sp + 12) = r10;
    *(volatile u32 *)(sp + 20) = r9;
    f1 = *(volatile f32 *)(sp + 16);
    f0 = *(volatile f32 *)(sp + 24);
    f3 = bits_float(r10);
    if (r3 == 0) goto block_4037bbcc;
    f4 = *(volatile f32 *)(r2 + 52);
    r8 = literal_403748e0;  /* 0x3089705f */
    f3 = f3 - f4;
    f2 = bits_float(r8);
    b0 = f2 < f4;
    r10 = 0;
    *(volatile f32 *)(sp + 32) = f3;
    f3 = *(volatile f32 *)(sp + 28);
    if (!b0) goto block_4037bbd8;
    f5 = *(volatile f32 *)(sp + 12);
    b0 = f2 < f5;
    if (b0) goto block_4037bb71;
    f0 = *(volatile f32 *)(r2 + 36);
    r8 = 0;
    f1 = f0 * f0;
    f6 = *(volatile f32 *)(r2 + 40);
    *(volatile u32 *)(sp + 24) = r8;
    goto block_4037bbfd;
block_4037bb71: ;
    *(volatile f32 *)(sp + 28) = f1;
    f1 = *(volatile f32 *)(r2 + 44);
    *(volatile f32 *)(sp + 16) = f0;
    f5 = f0 * f1;
    f0 = *(volatile f32 *)(r2 + 48);
    *(volatile u32 *)(sp + 40) = r8;
    f3 = f3 * f0;
    f0 = *(volatile f32 *)(sp + 12);
    f0 = f4 * f0;
    r11 = float_bits(f0);
    f0 = f5 + f3;
    r10 = float_bits(f0);
    r8 = literal_403748ec;  /* rom___divsf3 */
    invoke(r8);
    r8 = literal_40374560;  /* 0x40000000 */
    f3 = bits_float(r10);
    *(volatile u32 *)(sp + 24) = r8;
    r8 = literal_403748e4;  /* 0xbf800000 */
    f1 = *(volatile f32 *)(sp + 28);
    f0 = bits_float(r8);
    b0 = f3 < f0;
    f2 = *(volatile f32 *)(sp + 40);
    f0 = *(volatile f32 *)(sp + 16);
    if (b0) goto block_4037bbf4;
    r8 = literal_403748d4;  /* 0x3f800000 */
    f4 = bits_float(r8);
    b0 = f4 < f3;
    if (b0) f3 = f4;
    f3 = f4 - f3;
    *(volatile f32 *)(sp + 24) = f3;
    goto block_4037bbf4;
block_4037bbcc: ;
    r8 = literal_403748e0;  /* 0x3089705f */
    r10 = 0;
    f2 = bits_float(r8);
    *(volatile u32 *)(sp + 32) = r10;
block_4037bbd8: ;
    f3 = *(volatile f32 *)(sp + 12);
    b0 = f2 < f3;
    if (b0) goto block_4037bbf2;
    f0 = *(volatile f32 *)(r2 + 36);
    f6 = *(volatile f32 *)(r2 + 40);
    f1 = f0 * f0;
    *(volatile u32 *)(sp + 24) = r10;
    goto block_4037bbfd;
block_4037bbf2: ;
    *(volatile u32 *)(sp + 24) = r10;
block_4037bbf4: ;
    *(volatile f32 *)(r2 + 36) = f0;
    f6 = *(volatile f32 *)(r6 + 4);
    *(volatile f32 *)(r2 + 40) = f6;
block_4037bbfd: ;
    f3 = f6 * f6;
    *(volatile f32 *)(sp + 40) = f0;
    *(volatile f32 *)(sp + 44) = f2;
    *(volatile f32 *)(sp + 28) = f6;
    f0 = f3 + f1;
    r10 = float_bits(f0);
    r8 = literal_403748e8;  /* sqrtf */
    invoke(r8);
    f2 = *(volatile f32 *)(sp + 44);
    f0 = bits_float(r10);
    b0 = f0 <= f2;
    *(volatile u32 *)(sp + 16) = r10;
    f6 = *(volatile f32 *)(sp + 28);
    f0 = *(volatile f32 *)(sp + 40);
    if (b0) goto block_4037bc4f;
    r11 = r10 | r10;
    r10 = float_bits(f0);
    r8 = literal_403748ec;  /* rom___divsf3 */
    invoke(r8);
    f6 = *(volatile f32 *)(sp + 28);
    r12 = r10;
    r11 = *(volatile u32 *)(sp + 16);
    r10 = float_bits(f6);
    *(volatile u32 *)(sp + 16) = r12;
    r8 = literal_403748ec;  /* rom___divsf3 */
    invoke(r8);
    f0 = *(volatile f32 *)(sp + 16);
    f6 = bits_float(r10);
block_4037bc4f: ;
    f2 = *(volatile f32 *)r6;
    f1 = *(volatile f32 *)r2;
    f7 = *(volatile f32 *)(r2 + 8);
    f3 = f1 + f2;
    f1 = *(volatile f32 *)(r2 + 4);
    f5 = *(volatile f32 *)(r2 + 16);
    f4 = *(volatile f32 *)(r2 + 12);
    *(volatile f32 *)r2 = f3;
    f8 = *(volatile f32 *)(r6 + 4);
    f2 = *(volatile f32 *)(r2 + 20);
    f1 = f1 + f8;
    f9 = -f6;
    *(volatile f32 *)(r2 + 4) = f1;
    if (r3 == 0) goto block_4037bc84;
    f7 = f7 + f5;
    f4 = f4 + f2;
    *(volatile f32 *)(r2 + 8) = f7;
    *(volatile f32 *)(r2 + 12) = f4;
block_4037bc84: ;
    f3 = f3 - f7;
    f1 = f1 - f4;
    f11 = *(volatile f32 *)(r2 + 24);
    f4 = *(volatile f32 *)(r2 + 28);
    f13 = f9 * f5;
    f10 = f3 * f0;
    f8 = f1 * f6;
    f12 = f0 * f5;
    f1 = f1 * f0;
    f14 = f11 * f0;
    f5 = f4 * f6;
    f3 = f9 * f3;
    f11 = f11 * f9;
    f4 = f4 * f0;
    f7 = f6 * f2;
    f9 = f3 + f1;
    f1 = f14 + f5;
    f2 = f0 * f2;
    r3 = *(volatile u8 *)(r2 + 120);
    f8 = f10 + f8;
    *(volatile f32 *)(sp + 16) = f1;
    f1 = f11 + f4;
    f7 = f12 + f7;
    f2 = f13 + f2;
    *(volatile f32 *)(sp + 28) = f1;
    if (r3 == 0) goto block_4037bd25;
    r12 = 0;
    r11 = r2;
    r15 = r12;
    r10 = r3;
    loop_remaining = r10; do {
        r9 = *(volatile u8 *)(r11 + 59);
        r8 = 1;
        if (r9 != 0) r8 = r15;
        r11 = r11 + 1;
        r12 = r12 + r8;
    } while (--loop_remaining != 0);
block_4037bce9: ;
    *(volatile f32 *)(sp + 44) = f0;
    f0 = from_scaled_int(r3, 0);
    *(volatile f32 *)(sp + 60) = f8;
    r11 = float_bits(f0);
    f0 = from_scaled_unsigned(r12, 0);
    *(volatile f32 *)(sp + 56) = f9;
    *(volatile f32 *)(sp + 52) = f7;
    *(volatile f32 *)(sp + 48) = f2;
    *(volatile f32 *)(sp + 40) = f6;
    r10 = float_bits(f0);
    r8 = literal_403748ec;  /* rom___divsf3 */
    invoke(r8);
    f6 = *(volatile f32 *)(sp + 40);
    f0 = *(volatile f32 *)(sp + 44);
    f2 = *(volatile f32 *)(sp + 48);
    f7 = *(volatile f32 *)(sp + 52);
    f9 = *(volatile f32 *)(sp + 56);
    f8 = *(volatile f32 *)(sp + 60);
    f5 = bits_float(r10);
    goto block_4037bd2b;
block_4037bd25: ;
    r8 = literal_403748d4;  /* 0x3f800000 */
    f5 = bits_float(r8);
block_4037bd2b: ;
    r8 = literal_403748d0;  /* 0x3e800000 */
    f4 = *(volatile f32 *)(sp + 12);
    f3 = bits_float(r8);
    f4 = f4 * f3;
    r8 = literal_403748c8;  /* 0xc7000000 */
    r10 = round_scaled(f4, 8);
    f4 = from_scaled_int(r10, 0);
    f1 = bits_float(r8);
    b0 = f4 < f1;
    if (b0) goto block_4037bd61;
    r8 = literal_403748c0;  /* 0x46fffe00 */
    r10 = literal_403748a4;  /* 0x00007fff */
    f10 = bits_float(r8);
    b0 = f10 < f4;
    if (b0) goto block_4037bd64;
    r10 = truncate_scaled(f4, 0);
    goto block_4037bd64;
block_4037bd61: ;
    r10 = literal_403748a8;  /* 0xffff8000 */
block_4037bd64: ;
    r8 = literal_403748dc;  /* 0xc0400000 */
    f10 = *(volatile f32 *)(sp + 32);
    f4 = bits_float(r8);
    *(volatile u16 *)r7 = r10;
    b0 = f10 < f4;
    if (b0) goto block_4037bd82;
    r8 = literal_403748d8;  /* 0x40400000 */
    f4 = bits_float(r8);
    b0 = f4 < f10;
    if (!b0) f4 = f10;
block_4037bd82: ;
    r10 = round_scaled(f4, 8);
    f4 = from_scaled_int(r10, 0);
    b0 = f4 < f1;
    if (b0) goto block_4037bda5;
    r8 = literal_403748c0;  /* 0x46fffe00 */
    r10 = literal_403748a4;  /* 0x00007fff */
    f10 = bits_float(r8);
    b0 = f10 < f4;
    if (b0) goto block_4037bda8;
    r10 = truncate_scaled(f4, 0);
    goto block_4037bda8;
block_4037bda5: ;
    r10 = literal_403748a8;  /* 0xffff8000 */
block_4037bda8: ;
    f4 = *(volatile f32 *)(sp + 24);
    r11 = round_scaled(f4, 8);
    f4 = from_scaled_int(r11, 0);
    *(volatile u16 *)(r7 + 2) = r10;
    b0 = f4 < f1;
    if (b0) goto block_4037bdd1;
    r8 = literal_403748c0;  /* 0x46fffe00 */
    r10 = literal_403748a4;  /* 0x00007fff */
    f10 = bits_float(r8);
    b0 = f10 < f4;
    if (b0) goto block_4037bdd4;
    r10 = truncate_scaled(f4, 0);
    goto block_4037bdd4;
block_4037bdd1: ;
    r10 = literal_403748a8;  /* 0xffff8000 */
block_4037bdd4: ;
    r11 = round_scaled(f0, 8);
    f0 = from_scaled_int(r11, 0);
    *(volatile u16 *)(r7 + 4) = r10;
    b0 = f0 < f1;
    if (b0) goto block_4037bdf9;
    r8 = literal_403748c0;  /* 0x46fffe00 */
    r10 = literal_403748a4;  /* 0x00007fff */
    f4 = bits_float(r8);
    b0 = f4 < f0;
    if (b0) goto block_4037bdfc;
    r10 = truncate_scaled(f0, 0);
    goto block_4037bdfc;
block_4037bdf9: ;
    r10 = literal_403748a8;  /* 0xffff8000 */
block_4037bdfc: ;
    r11 = round_scaled(f6, 8);
    f0 = from_scaled_int(r11, 0);
    *(volatile u16 *)(r7 + 6) = r10;
    b0 = f0 < f1;
    if (b0) goto block_4037be21;
    r8 = literal_403748c0;  /* 0x46fffe00 */
    r10 = literal_403748a4;  /* 0x00007fff */
    f4 = bits_float(r8);
    b0 = f4 < f0;
    if (b0) goto block_4037be24;
    r10 = truncate_scaled(f0, 0);
    goto block_4037be24;
block_4037be21: ;
    r10 = literal_403748a8;  /* 0xffff8000 */
block_4037be24: ;
    r8 = literal_403748cc;  /* 0xc0800000 */
    *(volatile u16 *)(r7 + 8) = r10;
    f0 = bits_float(r8);
    b0 = f8 < f0;
    f4 = f0;
    if (b0) goto block_4037be42;
    r8 = literal_403748c4;  /* 0x40800000 */
    f4 = bits_float(r8);
    b0 = f4 < f8;
    if (!b0) f4 = f8;
block_4037be42: ;
    r10 = round_scaled(f4, 8);
    f4 = from_scaled_int(r10, 0);
    b0 = f4 < f1;
    if (b0) goto block_4037be65;
    r8 = literal_403748c0;  /* 0x46fffe00 */
    r10 = literal_403748a4;  /* 0x00007fff */
    f6 = bits_float(r8);
    b0 = f6 < f4;
    if (b0) goto block_4037be68;
    r10 = truncate_scaled(f4, 0);
    goto block_4037be68;
block_4037be65: ;
    r10 = literal_403748a8;  /* 0xffff8000 */
block_4037be68: ;
    *(volatile u16 *)(r7 + 10) = r10;
    b0 = f9 < f0;
    f4 = f0;
    if (b0) goto block_4037be80;
    r8 = literal_403748c4;  /* 0x40800000 */
    f4 = bits_float(r8);
    b0 = f4 < f9;
    if (!b0) f4 = f9;
block_4037be80: ;
    r10 = round_scaled(f4, 8);
    f4 = from_scaled_int(r10, 0);
    b0 = f4 < f1;
    if (b0) goto block_4037bea1;
    r8 = literal_403748c0;  /* 0x46fffe00 */
    r10 = literal_403748a4;  /* 0x00007fff */
    f6 = bits_float(r8);
    b0 = f6 < f4;
    if (b0) goto block_4037bea4;
    r10 = truncate_scaled(f4, 0);
    goto block_4037bea4;
block_4037bea1: ;
    r10 = literal_403748a8;  /* 0xffff8000 */
block_4037bea4: ;
    f7 = f7 * f3;
    *(volatile u16 *)(r7 + 12) = r10;
    f4 = f0;
    b0 = f7 < f0;
    if (b0) goto block_4037bebf;
    r8 = literal_403748c4;  /* 0x40800000 */
    f4 = bits_float(r8);
    b0 = f4 < f7;
    if (!b0) f4 = f7;
block_4037bebf: ;
    r10 = round_scaled(f4, 8);
    f4 = from_scaled_int(r10, 0);
    b0 = f4 < f1;
    if (b0) goto block_4037bee1;
    r8 = literal_403748c0;  /* 0x46fffe00 */
    r10 = literal_403748a4;  /* 0x00007fff */
    f6 = bits_float(r8);
    b0 = f6 < f4;
    if (b0) goto block_4037bee4;
    r10 = truncate_scaled(f4, 0);
    goto block_4037bee4;
block_4037bee1: ;
    r10 = literal_403748a8;  /* 0xffff8000 */
block_4037bee4: ;
    f2 = f2 * f3;
    *(volatile u16 *)(r7 + 14) = r10;
    f4 = f0;
    b0 = f2 < f0;
    if (b0) goto block_4037beff;
    r8 = literal_403748c4;  /* 0x40800000 */
    f4 = bits_float(r8);
    b0 = f4 < f2;
    if (!b0) f4 = f2;
block_4037beff: ;
    r10 = round_scaled(f4, 8);
    f2 = from_scaled_int(r10, 0);
    b0 = f2 < f1;
    if (b0) goto block_4037bf21;
    r8 = literal_403748c0;  /* 0x46fffe00 */
    r10 = literal_403748a4;  /* 0x00007fff */
    f4 = bits_float(r8);
    b0 = f4 < f2;
    if (b0) goto block_4037bf24;
    r10 = truncate_scaled(f2, 0);
    goto block_4037bf24;
block_4037bf21: ;
    r10 = literal_403748a8;  /* 0xffff8000 */
block_4037bf24: ;
    r9 = *(volatile u8 *)(r2 + 58);
    r11 = *(volatile u16 *)(r2 + 56);
    r8 = literal_403748d4;  /* 0x3f800000 */
    r12 = r9 << 8;
    *(volatile u16 *)(r7 + 16) = r10;
    *(volatile u16 *)(r7 + 18) = r12;
    r10 = 64;
    f2 = bits_float(r8);
    if (r10 < r11) goto block_4037bf41;
    f2 = from_scaled_unsigned(r11, 6);
block_4037bf41: ;
    r10 = round_scaled(f2, 8);
    f2 = from_scaled_int(r10, 0);
    b0 = f2 < f1;
    if (b0) goto block_4037bf65;
    r8 = literal_403748c0;  /* 0x46fffe00 */
    r10 = literal_403748a4;  /* 0x00007fff */
    f4 = bits_float(r8);
    b0 = f4 < f2;
    if (b0) goto block_4037bf68;
    r10 = truncate_scaled(f2, 0);
    goto block_4037bf68;
block_4037bf65: ;
    r10 = literal_403748a8;  /* 0xffff8000 */
block_4037bf68: ;
    r11 = round_scaled(f5, 8);
    f2 = from_scaled_int(r11, 0);
    *(volatile u16 *)(r7 + 20) = r10;
    b0 = f2 < f1;
    if (b0) goto block_4037bf8d;
    r8 = literal_403748c0;  /* 0x46fffe00 */
    r11 = literal_403748a4;  /* 0x00007fff */
    f4 = bits_float(r8);
    b0 = f4 < f2;
    if (b0) goto block_4037bf90;
    r11 = truncate_scaled(f2, 0);
    goto block_4037bf90;
block_4037bf8d: ;
    r11 = literal_403748a8;  /* 0xffff8000 */
block_4037bf90: ;
    r10 = *(volatile u32 *)(sp + 12);
    *(volatile u16 *)(r7 + 22) = r11;
    *(volatile u32 *)(sp + 32) = r9;
    r8 = literal_403748f0;  /* log1pf */
    invoke(r8);
    r8 = literal_403748c8;  /* 0xc7000000 */
    f0 = bits_float(r10);
    f1 = bits_float(r8);
    r8 = literal_403748cc;  /* 0xc0800000 */
    *(volatile u32 *)(sp + 24) = r10;
    r10 = round_scaled(f0, 8);
    f2 = from_scaled_int(r10, 0);
    f0 = bits_float(r8);
    r8 = literal_403748d0;  /* 0x3e800000 */
    b0 = f2 < f1;
    r9 = *(volatile u32 *)(sp + 32);
    f3 = bits_float(r8);
    if (b0) goto block_4037bfd9;
    r8 = literal_403748c0;  /* 0x46fffe00 */
    r10 = literal_403748a4;  /* 0x00007fff */
    f4 = bits_float(r8);
    b0 = f4 < f2;
    if (b0) goto block_4037bfdc;
    r10 = truncate_scaled(f2, 0);
    goto block_4037bfdc;
block_4037bfd9: ;
    r10 = literal_403748a8;  /* 0xffff8000 */
block_4037bfdc: ;
    f2 = *(volatile f32 *)(sp + 16);
    *(volatile u16 *)(r7 + 24) = r10;
    f2 = f2 * f3;
    f4 = f0;
    b0 = f2 < f0;
    if (b0) goto block_4037bffa;
    r8 = literal_403748c4;  /* 0x40800000 */
    f4 = bits_float(r8);
    b0 = f4 < f2;
    if (!b0) f4 = f2;
block_4037bffa: ;
    r10 = round_scaled(f4, 8);
    f2 = from_scaled_int(r10, 0);
    b0 = f2 < f1;
    if (b0) goto block_4037c01d;
    r8 = literal_403748c0;  /* 0x46fffe00 */
    r10 = literal_403748a4;  /* 0x00007fff */
    f4 = bits_float(r8);
    b0 = f4 < f2;
    if (b0) goto block_4037c020;
    r10 = truncate_scaled(f2, 0);
    goto block_4037c020;
block_4037c01d: ;
    r10 = literal_403748a8;  /* 0xffff8000 */
block_4037c020: ;
    f2 = *(volatile f32 *)(sp + 28);
    *(volatile u16 *)(r7 + 26) = r10;
    f2 = f2 * f3;
    b0 = f2 < f0;
    if (b0) goto block_4037c03b;
    r8 = literal_403748c4;  /* 0x40800000 */
    f0 = bits_float(r8);
    b0 = f0 < f2;
    if (!b0) f0 = f2;
block_4037c03b: ;
    r10 = round_scaled(f0, 8);
    f0 = from_scaled_int(r10, 0);
    b0 = f0 < f1;
    if (b0) goto block_4037c05d;
    r8 = literal_403748c0;  /* 0x46fffe00 */
    r15 = literal_403748a4;  /* 0x00007fff */
    f1 = bits_float(r8);
    b0 = f1 < f0;
    if (b0) goto block_4037c060;
    r15 = truncate_scaled(f0, 0);
    goto block_4037c060;
block_4037c05d: ;
    r15 = literal_403748a8;  /* 0xffff8000 */
block_4037c060: ;
    r11 = *(volatile u8 *)(r2 + 119);
    r8 = *(volatile u32 *)(sp + 20);
    r14 = literal_403748bc;  /* 0x88888889 */
    r12 = *(volatile u16 *)(r2 + 56);
    r10 = r11 + 1;
    r9 = r9 - r8;
    r13 = 0;
    r8 = unsigned_high_product(r10, r14);
    r14 = 1;
    if (r12 == 0) r14 = r13;
    *(volatile u32 *)(sp + 16) = r14;
    r14 = 1;
    if (r9 == 0) r13 = r14;
    r9 = *(volatile u32 *)(sp + 16);
    r14 = r8 >> 5;
    r13 = r9 & r13;
    r13 = -r13;
    r9 = *(volatile u32 *)(sp + 20);
    r13 = r13 & r12;
    r12 = r14 << 4;
    *(volatile u16 *)(r7 + 28) = r15;
    r13 = r13 + 1;
    r12 = r12 - r14;
    r8 = r12 << 2;
    *(volatile u16 *)(r2 + 56) = r13;
    *(volatile u8 *)(r2 + 58) = r9;
    r11 = r2 + r11;
    r10 = r10 - r8;
    *(volatile u8 *)(r11 + 59) = r9;
    *(volatile u8 *)(r2 + 119) = r10;
    r8 = 60;
    if (r3 == r8) goto block_4037c0bd;
    r3 = r3 + 1;
    *(volatile u8 *)(r2 + 120) = r3;
block_4037c0bd: ;
    f1 = from_scaled_int(r4, 0);
    f0 = from_scaled_int(r5, 0);
    r8 = *(volatile u32 *)(sp + 36);
    *(volatile f32 *)(r2 + 16) = f1;
    *(volatile f32 *)(r2 + 20) = f0;
    if (r8 == 0) goto block_4037c0dd;
    *(volatile f32 *)(r2 + 24) = f1;
    *(volatile f32 *)(r2 + 28) = f0;
    if (r4 == 0) goto block_4037c0d8;
    *(volatile u16 *)(r2 + 32) = r4;
block_4037c0d8: ;
    if (r5 == 0) goto block_4037c0dd;
    *(volatile u16 *)(r2 + 34) = r5;
block_4037c0dd: ;
    r8 = *(volatile u32 *)r6;
    f0 = *(volatile f32 *)(sp + 12);
    *(volatile u32 *)(r2 + 44) = r8;
    r8 = *(volatile u32 *)(r6 + 4);
    *(volatile f32 *)(r2 + 52) = f0;
    *(volatile u32 *)(r2 + 48) = r8;
    return;
}

/* 0x4037c0f0  sub_4037c0f0 */
void fn_sub_4037c0f0(void)
{
    frame_allocate(128);
    r8 = literal_40374428;  /* 0x3fcb3174 */
    r3 = sign_extend(r3, 15);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r4 = sign_extend(r4, 15);
    memory_barrier();
    *(volatile u32 *)(sp + 92) = r8;
    if (r2 == 0) goto block_4037c6d8;
    r8 = *(volatile u32 *)r2;
    if (r8 == 0) goto block_4037c6d8;
    r7 = r2 + 0xa00;
    r6 = *(volatile u16 *)(r7 + 8);
    *(volatile u32 *)(sp + 32) = r7;
    r5 = 255;
    if (r5 >= r6) goto block_4037c123;
    goto block_4037c6dd;
block_4037c123: ;
    r8 = r2 + 8;
    r12 = r4;
    r11 = r3;
    r10 = r8;
    *(volatile u32 *)(sp + 8) = r8;
    fn_leaf_40381cd0_push_pair();
    if (r10 != 0) goto block_4037c709;
    r8 = int_abs(r3);
    r9 = int_abs(r4);
    r8 = (r8 >> 0) & 0xffffu;
    r9 = (r9 >> 0) & 0xffffu;
    r10 = r8 | r9;
    r14 = *(volatile u16 *)(r7 + 8);
    r8 = unsigned_max(r8, r9);
    r7 = r2 + 0xb00;
    if (r10 != 0) goto block_4037c150;
    goto block_4037c156;
block_4037c150: ;
    r15 = *(volatile u32 *)(r7 + 64);
    if (r5 >= r15) goto block_4037c165;
block_4037c156: ;
    f1 = from_scaled_unsigned(r8, 0);
    f0 = from_scaled_int(r8, 0);
    *(volatile f32 *)(sp + 16) = f1;
    r10 = r2 + 0xd00;
    goto block_4037c1cc;
block_4037c165: ;
    if (r15 == 0) goto block_4037c176;
    r10 = literal_403748f4;  /* 0x00000b5a */
    r13 = r15;
    r10 = r2 + r10;
    r10 = r15 * 2u + r10;
    r12 = r15;
    goto block_4037c18c;
block_4037c176: ;
    r13 = 0;
    goto block_4037c192;
block_4037c17c: ;
    *(volatile u16 *)(r10 + 2) = r9;
    r13 = r13 - 1;
    r10 = r10 - 2;
    r12 = r12 - 1;
    if (r12 != 0) goto block_4037c18c;
    goto block_4037c176;
block_4037c18c: ;
    r9 = *(volatile u16 *)r10;
    if (r8 < r9) goto block_4037c17c;
block_4037c192: ;
    f0 = from_scaled_int(r8, 0);
    f1 = from_scaled_unsigned(r8, 0);
    f2 = *(volatile f32 *)(r7 + 68);
    *(volatile f32 *)(sp + 16) = f1;
    f1 = f1 * f0;
    r10 = r2 + 0xd00;
    f3 = *(volatile f32 *)(r10 + 92);
    r11 = literal_40374910;  /* 0x00000b50 */
    f2 = f2 + f0;
    r13 = r13 * 2u + r11;
    f1 = f1 + f3;
    r13 = r2 + r13;
    *(volatile u16 *)(r13 + 12) = r8;
    r15 = r15 + 1;
    r11 = *(volatile u16 *)(r7 + 72);
    *(volatile u32 *)(r7 + 64) = r15;
    *(volatile f32 *)(r7 + 68) = f2;
    *(volatile f32 *)(r10 + 92) = f1;
    if (r11 >= r8) goto block_4037c1cc;
    *(volatile u16 *)(r7 + 72) = r8;
block_4037c1cc: ;
    r11 = 0;
    r11 = (s32)r11 < (s32)r3;
    r12 = (r3 >> 31) & 0x1u;
    r11 = r11 - r12;
    r11 = (r11 >> 0) & 0xffu;
    if (r11 == 0) goto block_4037c200;
    r12 = *(volatile u8 *)(r7 + 84);
    if (r12 != 0) goto block_4037c1e8;
block_4037c1e1: ;
    *(volatile u8 *)(r7 + 84) = r11;
    goto block_4037c200;
block_4037c1e8: ;
    r13 = *(volatile u32 *)(r7 + 80);
    r13 = r13 + 1;
    *(volatile u32 *)(r7 + 80) = r13;
    if (r12 == r11) goto block_4037c1e1;
    r12 = *(volatile u32 *)(r7 + 76);
    r12 = r12 + 1;
    *(volatile u32 *)(r7 + 76) = r12;
    goto block_4037c1e1;
block_4037c200: ;
    r11 = 0;
    r11 = (s32)r11 < (s32)r4;
    r12 = (r4 >> 31) & 0x1u;
    r11 = r11 - r12;
    r11 = (r11 >> 0) & 0xffu;
    if (r11 == 0) goto block_4037c232;
    r12 = *(volatile u8 *)(r7 + 85);
    if (r12 != 0) goto block_4037c21b;
block_4037c215: ;
    *(volatile u8 *)(r7 + 85) = r11;
    goto block_4037c232;
block_4037c21b: ;
    r13 = *(volatile u32 *)(r7 + 80);
    r13 = r13 + 1;
    *(volatile u32 *)(r7 + 80) = r13;
    if (r12 == r11) goto block_4037c215;
    r12 = *(volatile u32 *)(r7 + 76);
    r12 = r12 + 1;
    *(volatile u32 *)(r7 + 76) = r12;
    goto block_4037c215;
block_4037c232: ;
    if (r14 == 0) goto block_4037c24c;
    r11 = *(volatile u16 *)(r7 + 74);
    f2 = *(volatile f32 *)(sp + 16);
    f1 = from_scaled_int(r11, 0);
    f1 = f2 - f1;
    f2 = *(volatile f32 *)(r7 + 88);
    f1 = f1 * f1;
    f1 = f2 + f1;
    *(volatile f32 *)(r7 + 88) = f1;
block_4037c24c: ;
    f8 = *(volatile f32 *)(r10 + 208);
    f6 = *(volatile f32 *)(r10 + 152);
    f13 = *(volatile f32 *)(r10 + 236);
    f9 = f6 * f8;
    f2 = *(volatile f32 *)(r10 + 212);
    f12 = *(volatile f32 *)(r10 + 184);
    f3 = *(volatile f32 *)(r10 + 180);
    f5 = *(volatile f32 *)(r10 + 156);
    f11 = f0 * f8;
    f10 = f0 * f13;
    f6 = f6 * f13;
    *(volatile f32 *)(sp + 12) = f9;
    f9 = f3 * f13;
    f13 = f5 * f2;
    f3 = f3 * f8;
    f8 = f2 * f0;
    f2 = f12 * f2;
    f7 = *(volatile f32 *)(r10 + 240);
    f1 = *(volatile f32 *)(r10 + 216);
    f15 = f7 * f0;
    f5 = f5 * f7;
    *(volatile f32 *)(sp + 20) = f8;
    *(volatile f32 *)(sp + 28) = f2;
    f8 = f12 * f7;
    f2 = *(volatile f32 *)(r10 + 188);
    f7 = *(volatile f32 *)(r10 + 160);
    f4 = *(volatile f32 *)(r10 + 244);
    f14 = f1 * f0;
    f12 = f7 * f1;
    f7 = *(volatile f32 *)(r10 + 188);
    f1 = f1 * f2;
    f2 = *(volatile f32 *)(r10 + 160);
    *(volatile f32 *)(sp + 24) = f13;
    f7 = f4 * f7;
    f13 = f4 * f0;
    f4 = f2 * f4;
    f2 = *(volatile f32 *)(r10 + 96);
    f3 = f6 + f3;
    f11 = f11 + f2;
    f2 = *(volatile f32 *)(r10 + 124);
    f6 = *(volatile f32 *)(r10 + 100);
    f10 = f10 + f2;
    f2 = *(volatile f32 *)(sp + 12);
    f7 = f12 - f7;
    f9 = f2 - f9;
    f2 = *(volatile f32 *)(sp + 20);
    f12 = *(volatile f32 *)(r10 + 220);
    f6 = f2 + f6;
    f2 = *(volatile f32 *)(r10 + 128);
    f1 = f1 + f4;
    f15 = f15 + f2;
    f2 = *(volatile f32 *)(sp + 24);
    r5 = r2 + 0xe00;
    f8 = f2 - f8;
    f2 = *(volatile f32 *)(sp + 28);
    r11 = (r14 >> 0) & 0x1u;
    f2 = f5 + f2;
    f5 = *(volatile f32 *)(r10 + 104);
    r14 = r14 + 1;
    f5 = f14 + f5;
    f14 = *(volatile f32 *)(r10 + 132);
    *(volatile u16 *)(r7 + 74) = r8;
    *(volatile f32 *)(r10 + 96) = f11;
    *(volatile f32 *)(r10 + 124) = f10;
    *(volatile f32 *)(r10 + 208) = f9;
    *(volatile f32 *)(r10 + 100) = f6;
    f6 = *(volatile f32 *)(r10 + 164);
    f4 = *(volatile f32 *)(r10 + 248);
    f11 = f12 * f6;
    f9 = *(volatile f32 *)(r10 + 224);
    f10 = *(volatile f32 *)(r10 + 192);
    f13 = f13 + f14;
    f14 = *(volatile f32 *)(r10 + 168);
    *(volatile f32 *)(r10 + 216) = f7;
    *(volatile f32 *)(sp + 24) = f11;
    f7 = f0 * f12;
    f11 = f4 * f10;
    f12 = f12 * f10;
    f10 = f9 * f14;
    *(volatile f32 *)(r10 + 236) = f3;
    *(volatile f32 *)(r10 + 132) = f13;
    f3 = *(volatile f32 *)(r10 + 252);
    f13 = *(volatile f32 *)(r10 + 196);
    *(volatile f32 *)(r10 + 212) = f8;
    *(volatile f32 *)(r10 + 104) = f5;
    f8 = f0 * f4;
    f5 = *(volatile f32 *)(r10 + 228);
    *(volatile f32 *)(sp + 20) = f7;
    f4 = f4 * f6;
    f7 = f0 * f9;
    f6 = f0 * f3;
    f9 = f9 * f13;
    *(volatile f32 *)(sp + 28) = f10;
    f10 = f3 * f13;
    f3 = f3 * f14;
    f13 = *(volatile f32 *)(r10 + 172);
    *(volatile f32 *)(r10 + 128) = f15;
    f13 = f5 * f13;
    *(volatile f32 *)(sp + 36) = f3;
    f3 = *(volatile f32 *)(r10 + 200);
    f15 = f0 * f5;
    *(volatile f32 *)(r10 + 240) = f2;
    f5 = f5 * f3;
    f2 = *(volatile f32 *)r5;
    f3 = *(volatile f32 *)(r10 + 172);
    *(volatile f32 *)(r10 + 244) = f1;
    *(volatile f32 *)(sp + 40) = f13;
    f1 = *(volatile f32 *)(r10 + 232);
    f13 = *(volatile f32 *)(r10 + 200);
    f14 = f0 * f2;
    f13 = f2 * f13;
    f2 = f2 * f3;
    f3 = f1 * f0;
    *(volatile f32 *)(sp + 12) = f1;
    f1 = *(volatile f32 *)(r10 + 108);
    f4 = f12 + f4;
    *(volatile f32 *)(sp + 44) = f3;
    f3 = *(volatile f32 *)(sp + 20);
    f2 = f5 + f2;
    f3 = f1 + f3;
    *(volatile f32 *)(sp + 20) = f3;
    f1 = *(volatile f32 *)(r10 + 136);
    f3 = *(volatile f32 *)(sp + 24);
    f8 = f1 + f8;
    f1 = *(volatile f32 *)(r10 + 112);
    f11 = f3 - f11;
    f7 = f1 + f7;
    f3 = *(volatile f32 *)(sp + 28);
    f1 = *(volatile f32 *)(r10 + 140);
    f10 = f3 - f10;
    f6 = f1 + f6;
    f3 = *(volatile f32 *)(sp + 36);
    f1 = *(volatile f32 *)(r10 + 116);
    f3 = f9 + f3;
    f15 = f1 + f15;
    f9 = *(volatile f32 *)(sp + 40);
    f1 = *(volatile f32 *)(r10 + 144);
    f13 = f9 - f13;
    f14 = f1 + f14;
    f5 = *(volatile f32 *)(sp + 44);
    f1 = *(volatile f32 *)(r10 + 120);
    f9 = *(volatile f32 *)(sp + 20);
    f5 = f1 + f5;
    *(volatile f32 *)(r10 + 108) = f9;
    *(volatile f32 *)(r10 + 136) = f8;
    *(volatile f32 *)(r10 + 220) = f11;
    *(volatile f32 *)(r10 + 248) = f4;
    *(volatile f32 *)(r10 + 112) = f7;
    *(volatile f32 *)(r10 + 140) = f6;
    *(volatile f32 *)(r10 + 224) = f10;
    *(volatile f32 *)(r10 + 252) = f3;
    *(volatile f32 *)(r10 + 116) = f15;
    *(volatile f32 *)(r10 + 144) = f14;
    *(volatile f32 *)(r10 + 228) = f13;
    *(volatile f32 *)r5 = f2;
    f4 = *(volatile f32 *)(r10 + 176);
    f2 = *(volatile f32 *)(r5 + 4);
    f1 = *(volatile f32 *)(sp + 12);
    *(volatile f32 *)(r10 + 120) = f5;
    f5 = *(volatile f32 *)(r10 + 204);
    f0 = f2 * f0;
    f6 = f2 * f5;
    f3 = f1 * f4;
    f2 = f2 * f4;
    f1 = f1 * f5;
    f7 = *(volatile f32 *)(sp + 16);
    f4 = *(volatile f32 *)(r10 + 148);
    f5 = -f7;
    f1 = f1 + f2;
    f4 = f4 + f0;
    f2 = *(volatile f32 *)(r5 + 8);
    f0 = f7;
    r12 = *(volatile u32 *)(r7 + 64);
    if (r11 != 0) f0 = f5;
    f3 = f3 - f6;
    f0 = f2 + f0;
    f2 = from_scaled_unsigned(r12, 0);
    *(volatile f32 *)(r10 + 148) = f4;
    *(volatile f32 *)(sp + 16) = f2;
    f2 = from_scaled_int(r14, 0);
    *(volatile f32 *)(r10 + 232) = f3;
    r10 = *(volatile u32 *)(sp + 16);
    *(volatile u32 *)(sp + 20) = r12;
    *(volatile f32 *)(r5 + 4) = f1;
    *(volatile f32 *)(r5 + 8) = f0;
    r11 = float_bits(f2);
    r8 = literal_403748ec;  /* rom___divsf3 */
    invoke(r8);
    f0 = bits_float(r10);
    r8 = literal_403748c8;  /* 0xc7000000 */
    *(volatile u32 *)(sp + 12) = r10;
    r10 = round_scaled(f0, 8);
    f0 = from_scaled_int(r10, 0);
    f1 = bits_float(r8);
    b0 = f0 < f1;
    r12 = *(volatile u32 *)(sp + 20);
    if (b0) goto block_4037c4b0;
    r8 = literal_403748a4;  /* 0x00007fff */
    *(volatile u32 *)(sp + 12) = r8;
    r8 = literal_403748c0;  /* 0x46fffe00 */
    f1 = bits_float(r8);
    b0 = f1 < f0;
    if (b0) goto block_4037c4b5;
    r8 = truncate_scaled(f0, 0);
    *(volatile u32 *)(sp + 12) = r8;
    goto block_4037c4b5;
block_4037c4b0: ;
    r8 = literal_403748a8;  /* 0xffff8000 */
    *(volatile u32 *)(sp + 12) = r8;
block_4037c4b5: ;
    r10 = 0;
    if (r12 == 0) goto block_4037c4c4;
    r10 = *(volatile u32 *)(r7 + 68);
    r11 = *(volatile u32 *)(sp + 16);
    r8 = literal_403748ec;  /* rom___divsf3 */
    invoke(r8);
block_4037c4c4: ;
    r8 = literal_403748f0;  /* log1pf */
    invoke(r8);
    f0 = bits_float(r10);
    r8 = literal_403748c8;  /* 0xc7000000 */
    *(volatile u32 *)(sp + 16) = r10;
    r10 = round_scaled(f0, 8);
    f0 = from_scaled_int(r10, 0);
    f1 = bits_float(r8);
    b0 = f0 < f1;
    if (b0) goto block_4037c4fc;
    r8 = literal_403748a4;  /* 0x00007fff */
    *(volatile u32 *)(sp + 16) = r8;
    r8 = literal_403748c0;  /* 0x46fffe00 */
    f1 = bits_float(r8);
    b0 = f1 < f0;
    if (b0) goto block_4037c501;
    r8 = truncate_scaled(f0, 0);
    *(volatile u32 *)(sp + 16) = r8;
    goto block_4037c501;
block_4037c4fc: ;
    r8 = literal_403748a8;  /* 0xffff8000 */
    *(volatile u32 *)(sp + 16) = r8;
block_4037c501: ;
    r10 = *(volatile u16 *)(r7 + 72);
    f0 = from_scaled_unsigned(r10, 0);
    r10 = float_bits(f0);
    r8 = literal_403748f0;  /* log1pf */
    invoke(r8);
    f0 = bits_float(r10);
    r8 = literal_403748c8;  /* 0xc7000000 */
    *(volatile u32 *)(sp + 20) = r10;
    r10 = round_scaled(f0, 8);
    f0 = from_scaled_int(r10, 0);
    f1 = bits_float(r8);
    b0 = f0 < f1;
    if (b0) goto block_4037c540;
    r8 = literal_403748a4;  /* 0x00007fff */
    *(volatile u32 *)(sp + 20) = r8;
    r8 = literal_403748c0;  /* 0x46fffe00 */
    f1 = bits_float(r8);
    b0 = f1 < f0;
    if (b0) goto block_4037c545;
    r8 = truncate_scaled(f0, 0);
    *(volatile u32 *)(sp + 20) = r8;
    goto block_4037c545;
block_4037c540: ;
    r8 = literal_403748a8;  /* 0xffff8000 */
    *(volatile u32 *)(sp + 20) = r8;
block_4037c545: ;
    r10 = *(volatile u32 *)(r7 + 80);
    r8 = 0;
    f0 = bits_float(r8);
    if (r10 == 0) goto block_4037c568;
    f0 = from_scaled_unsigned(r10, 0);
    r12 = *(volatile u32 *)(r7 + 76);
    r11 = float_bits(f0);
    f0 = from_scaled_unsigned(r12, 0);
    r10 = float_bits(f0);
    r8 = literal_403748ec;  /* rom___divsf3 */
    invoke(r8);
    f0 = bits_float(r10);
block_4037c568: ;
    r8 = literal_403748c8;  /* 0xc7000000 */
    r10 = round_scaled(f0, 8);
    f0 = from_scaled_int(r10, 0);
    f1 = bits_float(r8);
    b0 = f0 < f1;
    if (b0) goto block_4037c594;
    r8 = literal_403748a4;  /* 0x00007fff */
    *(volatile u32 *)(sp + 24) = r8;
    r8 = literal_403748c0;  /* 0x46fffe00 */
    f1 = bits_float(r8);
    b0 = f1 < f0;
    if (b0) goto block_4037c599;
    r8 = truncate_scaled(f0, 0);
    *(volatile u32 *)(sp + 24) = r8;
    goto block_4037c599;
block_4037c594: ;
    r8 = literal_403748a8;  /* 0xffff8000 */
    *(volatile u32 *)(sp + 24) = r8;
block_4037c599: ;
    r10 = *(volatile u32 *)(r7 + 88);
    r8 = literal_403748f0;  /* log1pf */
    invoke(r8);
    r8 = literal_40374914;  /* 0x3f31f145 */
    f0 = bits_float(r10);
    f1 = bits_float(r8);
    f0 = f0 * f1;
    r8 = literal_403748c8;  /* 0xc7000000 */
    r9 = round_scaled(f0, 8);
    f0 = from_scaled_int(r9, 0);
    f1 = bits_float(r8);
    *(volatile u32 *)(sp + 28) = r10;
    b0 = f0 < f1;
    if (b0) goto block_4037c5dc;
    r8 = literal_403748a4;  /* 0x00007fff */
    *(volatile u32 *)(sp + 28) = r8;
    r8 = literal_403748c0;  /* 0x46fffe00 */
    f1 = bits_float(r8);
    b0 = f1 < f0;
    if (b0) goto block_4037c5e1;
    r8 = truncate_scaled(f0, 0);
    *(volatile u32 *)(sp + 28) = r8;
    goto block_4037c5e1;
block_4037c5dc: ;
    r8 = literal_403748a8;  /* 0xffff8000 */
    *(volatile u32 *)(sp + 28) = r8;
block_4037c5e1: ;
    f0 = from_scaled_int(r3, 0);
    r10 = literal_403748f8;  /* 0x00000808 */
    *(volatile f32 *)(sp + 36) = f0;
    f0 = from_scaled_int(r4, 0);
    r11 = *(volatile u32 *)(sp + 36);
    r12 = float_bits(f0);
    r13 = sp + 52;
    r10 = r2 + r10;
    *(volatile f32 *)(sp + 40) = f0;
    fn_sub_4037f544();
    r9 = r10;
    r10 = literal_403748fc;  /* 0x00000e0c */
    r12 = 30;
    r7 = r2 + r10;
    r11 = 0;
    r10 = r7;
    *(volatile u32 *)(sp + 44) = r9;
    r8 = literal_403744d0;  /* rom_memset */
    invoke(r8);
    r9 = *(volatile u32 *)(sp + 44);
    if (r9 == 0) goto block_4037c637;
    r9 = 3;
    if (r9 >= r6) goto block_4037c637;
    r11 = r6 - 4;
    r11 = (r11 >> 0) & 0xffffu;
    r10 = r11 * 4u + r2;
    r13 = *(volatile s16 *)(r10 + 0x10c);
    r12 = *(volatile s16 *)(r10 + 0x10a);
    r10 = literal_40374900;  /* 0x00000a0c */
    r15 = r7;
    r14 = sp + 52;
    r10 = r2 + r10;
    fn_sub_4037bb00();
block_4037c637: ;
    r9 = 127;
    if (r9 < r6) goto block_4037c640;
    goto block_4037c6e2;
block_4037c640: ;
    r10 = literal_40374904;  /* 0x00000908 */
    r12 = *(volatile u32 *)(sp + 40);
    r11 = *(volatile u32 *)(sp + 36);
    r13 = sp + 52;
    r10 = r2 + r10;
    fn_sub_4037f544();
    if (r10 == 0) goto block_4037c67c;
    r9 = 131;
    if (r9 >= r6) goto block_4037c67c;
    r9 = r6 - 4;
    r9 = (r9 >> 0) & 0xffffu;
    r10 = r9 * 4u + r2;
    r13 = *(volatile s16 *)(r10 + 0x10c);
    r12 = *(volatile s16 *)(r10 + 0x10a);
    r11 = -132;
    r10 = literal_40374908;  /* 0x00000a88 */
    r11 = r6 + r11;
    r15 = sp + 62;
    r14 = sp + 52;
    r11 = (r11 >> 0) & 0xffffu;
    r10 = r2 + r10;
    fn_sub_4037bb00();
block_4037c67c: ;
    r9 = 195;
    if (r9 >= r6) goto block_4037c6e2;
    r10 = literal_4037490c;  /* 0x00000a40 */
    r9 = r2 + r6;
    r9 = r9 + r10;
    r11 = 0;
    r4 = r3 | r4;
    r10 = 1;
    if (r4 == 0) r10 = r11;
    r8 = *(volatile u32 *)(sp + 12);
    *(volatile u8 *)r9 = r10;
    *(volatile u16 *)(r5 + 42) = r8;
    r8 = *(volatile u32 *)(sp + 16);
    r10 = *(volatile u32 *)(sp + 8);
    *(volatile u16 *)(r5 + 44) = r8;
    r8 = *(volatile u32 *)(sp + 20);
    r11 = r7;
    *(volatile u16 *)(r5 + 46) = r8;
    r8 = *(volatile u32 *)(sp + 24);
    *(volatile u16 *)(r5 + 48) = r8;
    r8 = *(volatile u32 *)(sp + 28);
    *(volatile u16 *)(r5 + 50) = r8;
    fn_sub_4037d850();
    if (r10 != 0) goto block_4037c709;
    r8 = -255;
    r6 = r6 + r8;
    if (r6 != 0) goto block_4037c6c8;
    r10 = r2;
    r8 = literal_40374918;  /* sub_42018fd0 */
    invoke(r8);
block_4037c6c8: ;
    if (r10 != 0) goto block_4037c709;
    r9 = *(volatile u32 *)(sp + 32);
    r8 = *(volatile u16 *)(r9 + 8);
    r8 = r8 + 1;
    *(volatile u16 *)(r9 + 8) = r8;
    goto block_4037c709;
block_4037c6d8: ;
    r10 = -1;
    goto block_4037c709;
block_4037c6dd: ;
    r10 = -5;
    goto block_4037c709;
block_4037c6e2: ;
    r8 = *(volatile u32 *)(sp + 12);
    r10 = *(volatile u32 *)(sp + 8);
    *(volatile u16 *)(r5 + 42) = r8;
    r8 = *(volatile u32 *)(sp + 16);
    r11 = r7;
    *(volatile u16 *)(r5 + 44) = r8;
    r8 = *(volatile u32 *)(sp + 20);
    *(volatile u16 *)(r5 + 46) = r8;
    r8 = *(volatile u32 *)(sp + 24);
    *(volatile u16 *)(r5 + 48) = r8;
    r8 = *(volatile u32 *)(sp + 28);
    *(volatile u16 *)(r5 + 50) = r8;
    fn_sub_4037d850();
    goto block_4037c6c8;
block_4037c709: ;
    r8 = literal_40374428;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 92);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4037c71d;
    fn___stack_chk_fail();
block_4037c71d: ;
    r2 = r10;
    return;
}
