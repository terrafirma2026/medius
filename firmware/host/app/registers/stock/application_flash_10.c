#include "registers.h"

/* 0x4201aaac  sub_4201aaac */
void fn_sub_4201aaac(void)
{
    frame_allocate(32);
    r7 = r4;
    r4 = r5;
    if (r2 == 0) goto block_4201aaf9;
    r8 = *(volatile u32 *)r2;
    if (r8 == 0) goto block_4201aaf9;
    r8 = *(volatile u32 *)(r2 + 4);
    if (r8 != 1) goto block_4201aafe;
    r5 = r2 + 0x500;
    r8 = *(volatile u16 *)(r5 + 4);
    if (r8 != 0x100) goto block_4201aafe;
    r10 = 168;
    r10 = r2 + r10;
    r12 = 8;
    r11 = 0;
    r8 = literal_420004dc;  /* rom_memset */
    invoke(r8);
    r8 = *(volatile u32 *)r2;
    r8 = *(volatile u16 *)(r8 + 60);
    r9 = r8 << 16;
    r8 = r8 | r9;
    *(volatile u32 *)(r2 + 188) = r8;
    r8 = 0;
    *(volatile u32 *)(r5 + 56) = r8;
    *(volatile u32 *)(r5 + 60) = r8;
    *(volatile u32 *)(r5 + 48) = r7;
    *(volatile u32 *)(r5 + 52) = r4;
    r8 = 2;
    *(volatile u32 *)(r2 + 4) = r8;
    r2 = 0;
    goto block_4201ab00;
block_4201aaf9: ;
    r2 = -1;
    goto block_4201ab00;
block_4201aafe: ;
    r2 = -5;
block_4201ab00: ;
    return;
}

/* 0x4201b5d4  sub_4201b5d4 */
void fn_sub_4201b5d4(void)
{
    frame_allocate(64);
    r5 = (r5 >> 0) & 0xffffu;
    r8 = 0x200;
    r10 = unsigned_min(r5, r8);
    r8 = 1;
    r8 = unsigned_max(r10, r8);
    *(volatile u32 *)(sp + 12) = r8;
    r8 = (r4 >> 8) & 0xffu;
    r9 = r3;
    *(volatile u32 *)(sp + 24) = r7;
    r3 = (r4 >> 0) & 0xffffu;
    r7 = 0;
    *(volatile u32 *)(sp + 16) = r8;
    r5 = literal_4200100c;  /* 0x3fcd4ba0 */
    r8 = r6;
    r6 = r7;
    *(volatile u32 *)(sp + 28) = r9;
    *(volatile u32 *)(sp + 20) = r3;
    r7 = r8;
block_4201b602: ;
    r9 = *(volatile u32 *)(sp + 12);
    r8 = r3 - r6;
    r8 = (r8 >> 0) & 0xffffu;
    r4 = unsigned_min(r8, r9);
    r8 = *(volatile u32 *)(sp + 20);
    r10 = r4 << 8;
    r9 = r6 >> 8;
    *(volatile u8 *)(r5 + 1) = r8;
    r8 = *(volatile u32 *)(sp + 16);
    r9 = r9 | r10;
    r10 = r4 >> 8;
    *(volatile u8 *)r5 = r2;
    *(volatile u8 *)(r5 + 2) = r8;
    *(volatile u8 *)(r5 + 3) = r6;
    *(volatile u16 *)(r5 + 4) = r9;
    *(volatile u8 *)(r5 + 6) = r10;
    if (r4 == 0) goto block_4201b640;
    r8 = *(volatile u32 *)(sp + 28);
    r10 = literal_42001010;  /* 0x3fcd4ba7 */
    r12 = r4;
    r11 = r8 + r6;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
block_4201b640: ;
    r12 = *(volatile u32 *)(sp + 24);
    r11 = r4 + 7;
    r11 = (r11 >> 0) & 0xffffu;
    r10 = r5;
    invoke(r7);
    r8 = r4 + r6;
    r6 = (r8 >> 0) & 0xffffu;
    if (r6 < r3) goto block_4201b602;
    return;
}

/* 0x4201b658  sub_4201b658 */
void fn_sub_4201b658(void)
{
    frame_allocate(48);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    r12 = r3;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = 0;
    memory_barrier();
    *(volatile u32 *)(sp + 12) = r9;
    r9 = 6;
    *(volatile u32 *)(sp + 4) = r9;
    *(volatile u16 *)(sp + 8) = r8;
    *(volatile u8 *)(sp + 10) = r8;
    r11 = 7;
    r10 = sp + 4;
    invoke(r2);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 12);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r3 = sp + 12;
    if (r9 == r8) goto block_4201b695;
    r8 = literal_420000ac;  /* __stack_chk_fail */
    invoke(r8);
block_4201b695: ;
    return;
}

/* 0x4201aa70  sub_4201aa70 */
void fn_sub_4201aa70(void)
{
    frame_allocate(32);
    r11 = count_leading_zeroes(r2);
    r7 = r3;
    r6 = 1;
    r11 = r11 >> 5;
    if (r2 == 0) goto block_4201aaa8;
    if (r3 == 0) r11 = r6;
    r3 = r11;
    if (r11 != 0) goto block_4201aaa8;
    r8 = *(volatile u32 *)r7;
    if (r8 == 0) goto block_4201aaa8;
    r12 = literal_42000170;  /* 0x00000800 */
    r10 = r2;
    r8 = literal_420004dc;  /* rom_memset */
    invoke(r8);
    r9 = literal_42000878;  /* 0x00007fff */
    *(volatile u32 *)r2 = r7;
    *(volatile u32 *)(r2 + 4) = r6;
    r8 = r2 + 0x500;
    *(volatile u16 *)(r8 + 26) = r9;
    r2 = r3;
    goto block_4201aaaa;
block_4201aaa8: ;
    r2 = -1;
block_4201aaaa: ;
    return;
}

/* 0x4201b750  sub_4201b750 */
void fn_sub_4201b750(void)
{
    frame_allocate(48);
    r8 = *(volatile u8 *)(r2 + 12);
    r9 = 0;
    *(volatile u32 *)r5 = r9;
    r6 = r4;
    r7 = r5;
    r4 = 16;
    if (r8 != 0) goto block_4201b7e2;
    r10 = literal_4200102c;  /* 0x000effff */
    r9 = r3 - 1;
    if (r10 >= r9) goto block_4201b775;
    r8 = literal_42001030;  /* 0x000f0000 */
    r4 = 18;
    *(volatile u32 *)r5 = r8;
    goto block_4201b7e2;
block_4201b775: ;
    r9 = *(volatile u32 *)r2;
    r10 = *(volatile u32 *)(r2 + 8);
    r9 = *(volatile u32 *)r9;
    r11 = r3 | r3;
    *(volatile u32 *)(sp + 12) = r8;
    invoke(r9);
    r9 = -1000;
    r5 = r10;
    if (r10 == r9) goto block_4201b7d5;
    r9 = -1001;
    if (r10 == r9) goto block_4201b7da;
    r9 = -1002;
    if (r10 == r9) goto block_4201b7e0;
    r8 = *(volatile u32 *)(sp + 12);
    *(volatile u8 *)(r2 + 13) = r8;
    if (r10 == 0) goto block_4201b7a6;
    *(volatile u32 *)r7 = r10;
    r4 = 20;
    goto block_4201b7e2;
block_4201b7a6: ;
    r8 = *(volatile u32 *)(r2 + 4);
    r10 = *(volatile u32 *)(r2 + 8);
    r8 = *(volatile u32 *)r8;
    invoke(r8);
    r12 = 32;
    r11 = r6;
    r10 = r2 + 29;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
    r8 = *(volatile u8 *)(r2 + 28);
    r9 = 1;
    if (r8 == 0) r8 = r4;
    *(volatile u8 *)(r2 + 12) = r9;
    *(volatile u32 *)(r2 + 16) = r3;
    *(volatile u32 *)(r2 + 20) = r5;
    *(volatile u32 *)(r2 + 24) = r5;
    *(volatile u32 *)r7 = r8;
    r4 = 1;
    goto block_4201b7e2;
block_4201b7d5: ;
    r4 = 17;
    goto block_4201b7e2;
block_4201b7da: ;
    r4 = 27;
    goto block_4201b7e2;
block_4201b7e0: ;
    r4 = 28;
block_4201b7e2: ;
    r2 = r4;
    return;
}

/* 0x4201ac1c  sub_4201ac1c */
void fn_sub_4201ac1c(void)
{
    frame_allocate(112);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    r7 = sp + 76;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r10 = count_leading_zeroes(r2);
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    r11 = 1;
    r8 = r3;
    r10 = r10 >> 5;
    if (r2 == 0) goto block_4201ac40;
    if (r3 == 0) r10 = r11;
    if (r10 == 0) goto block_4201ac45;
block_4201ac40: ;
    r3 = -1;
    goto block_4201af34;
block_4201ac45: ;
    r3 = *(volatile u8 *)(r2 + 162);
    if (r3 != 0) goto block_4201ac40;
    r10 = *(volatile u32 *)(r2 + 240);
    r12 = *(volatile u32 *)(r2 + 244);
    r4 = r10;
    *(volatile u32 *)(sp + 12) = r12;
    *(volatile u8 *)(r2 + 162) = r11;
    r10 = r10 | r12;
    if (r10 == 0) goto block_4201af34;
    r10 = *(volatile u8 *)(r2 + 161);
    if (r10 == 0) goto block_4201ac7d;
    r8 = *(volatile u32 *)(r2 + 248);
    r9 = *(volatile u32 *)(r2 + 252);
    r8 = r8 ^ r4;
    r9 = r9 ^ r12;
    r8 = r8 | r9;
    if (r8 == 0) r11 = r3;
    r3 = -r11;
    goto block_4201af34;
block_4201ac7d: ;
    r10 = *(volatile u32 *)(r2 + 72);
    r11 = *(volatile u32 *)(r2 + 76);
    r5 = r10;
    *(volatile u32 *)(sp + 16) = r11;
    r10 = r10 | r11;
    r13 = *(volatile u32 *)(r2 + 16);
    r14 = *(volatile u32 *)(r2 + 20);
    if (r10 != 0) goto block_4201ac94;
    *(volatile u32 *)(r2 + 8) = r13;
    *(volatile u32 *)(r2 + 12) = r14;
block_4201ac94: ;
    r10 = *(volatile u32 *)(r2 + 64);
    r11 = r2 + 24;
    *(volatile u32 *)(sp + 44) = r10;
    *(volatile u32 *)(r2 + 16) = r13;
    *(volatile u32 *)(r2 + 20) = r14;
    *(volatile u32 *)(sp + 20) = r11;
    if (r10 >= 5) goto block_4201ace0;
    r14 = r10;
    r10 = r10 * 8u + r11;
    *(volatile u32 *)r10 = r13;
    r11 = *(volatile u32 *)(r2 + 20);
    r12 = r5 + 1;
    *(volatile u32 *)(r10 + 4) = r11;
    r13 = count_leading_zeroes(r12);
    r11 = *(volatile u32 *)(sp + 16);
    r13 = r13 >> 5;
    r10 = r14 + 1;
    r13 = r11 + r13;
    *(volatile u32 *)(r2 + 64) = r10;
    *(volatile u32 *)(r2 + 72) = r12;
    *(volatile u32 *)(r2 + 76) = r13;
    if (r13 != 0) goto block_4201ad6c;
    if (r12 < 3) goto block_4201acd0;
    goto block_4201ad6c;
block_4201acd0: ;
    r10 = *(volatile u32 *)(r2 + 16);
    r11 = *(volatile u32 *)(r2 + 20);
    if (r12 == 0) goto block_4201ada2;
block_4201acd7: ;
    r3 = 0;
    r6 = sp + 60;
    goto block_4201ada9;
block_4201ace0: ;
    f0 = *(volatile f32 *)(r2 + 40);
    r11 = *(volatile u32 *)(r2 + 56);
    *(volatile f32 *)(sp + 28) = f0;
    f0 = *(volatile f32 *)(r2 + 44);
    r10 = *(volatile u32 *)(r2 + 60);
    *(volatile f32 *)(sp + 32) = f0;
    f0 = *(volatile f32 *)(r2 + 48);
    r12 = r5 + 1;
    *(volatile f32 *)(sp + 36) = f0;
    f0 = *(volatile f32 *)(r2 + 52);
    *(volatile u32 *)(r2 + 48) = r11;
    *(volatile f32 *)(sp + 40) = f0;
    f0 = *(volatile f32 *)(r2 + 32);
    r6 = count_leading_zeroes(r12);
    *(volatile f32 *)(sp + 20) = f0;
    f0 = *(volatile f32 *)(r2 + 36);
    r6 = r6 >> 5;
    *(volatile f32 *)(sp + 24) = f0;
    f0 = *(volatile f32 *)(sp + 20);
    *(volatile f32 *)(r2 + 24) = f0;
    f0 = *(volatile f32 *)(sp + 24);
    *(volatile f32 *)(r2 + 28) = f0;
    f0 = *(volatile f32 *)(sp + 28);
    *(volatile f32 *)(sp + 20) = f0;
    *(volatile f32 *)(r2 + 32) = f0;
    f0 = *(volatile f32 *)(sp + 32);
    *(volatile f32 *)(sp + 24) = f0;
    *(volatile f32 *)(r2 + 36) = f0;
    f0 = *(volatile f32 *)(sp + 36);
    *(volatile u32 *)(sp + 36) = r11;
    *(volatile f32 *)(sp + 28) = f0;
    *(volatile f32 *)(r2 + 40) = f0;
    f0 = *(volatile f32 *)(sp + 40);
    r11 = r13;
    *(volatile f32 *)(sp + 32) = f0;
    *(volatile f32 *)(r2 + 44) = f0;
    *(volatile u32 *)(sp + 40) = r10;
    r13 = *(volatile u32 *)(sp + 16);
    *(volatile u32 *)(r2 + 52) = r10;
    r13 = r13 + r6;
    *(volatile u32 *)(r2 + 56) = r11;
    *(volatile u32 *)(r2 + 60) = r14;
    *(volatile u32 *)(r2 + 72) = r12;
    *(volatile u32 *)(r2 + 76) = r13;
    r10 = r14;
    if (r13 != 0) goto block_4201ad6c;
    if (r12 >= 3) goto block_4201ad6c;
    *(volatile u32 *)(sp + 44) = r11;
    if (r12 == 0) goto block_4201ae3c;
block_4201ad64: ;
    r3 = 0;
    r6 = sp + 60;
    goto block_4201ae43;
block_4201ad6c: ;
    r14 = sp + 68;
    r10 = r2 + 24;
    *(volatile u32 *)(sp + 20) = r8;
    r8 = literal_42000f9c;  /* sub_4037f350 */
    invoke(r8);
    r6 = sp + 60;
    r15 = 0;
    *(volatile u32 *)r6 = r15;
    *(volatile u32 *)(r6 + 4) = r15;
    r12 = r6;
    r11 = sp + 68;
    r10 = r2;
    r8 = literal_42000fa0;  /* sub_4037f42c */
    invoke(r8);
    r15 = *(volatile u32 *)r6;
    r9 = *(volatile u32 *)(r6 + 4);
    r8 = *(volatile u32 *)(sp + 20);
    if (r10 == 0) goto block_4201af26;
    *(volatile u32 *)r8 = r15;
    *(volatile u32 *)(r8 + 4) = r9;
    r3 = 1;
    goto block_4201af28;
block_4201ada2: ;
    *(volatile u32 *)(r2 + 8) = r10;
    *(volatile u32 *)(r2 + 12) = r11;
    goto block_4201acd7;
block_4201ada9: ;
    r12 = *(volatile u32 *)(r2 + 64);
    *(volatile u32 *)(r2 + 16) = r10;
    *(volatile u32 *)(r2 + 20) = r11;
    if (r12 < 5) goto block_4201ade4;
    f0 = *(volatile f32 *)(r2 + 44);
    r13 = *(volatile u32 *)(r2 + 36);
    *(volatile f32 *)(r2 + 36) = f0;
    f0 = *(volatile f32 *)(r2 + 48);
    r12 = *(volatile u32 *)(r2 + 40);
    *(volatile f32 *)(r2 + 40) = f0;
    f0 = *(volatile f32 *)(r2 + 52);
    r14 = *(volatile u32 *)(r2 + 32);
    *(volatile f32 *)(r2 + 44) = f0;
    f0 = *(volatile f32 *)(r2 + 56);
    *(volatile u32 *)(r2 + 24) = r14;
    *(volatile f32 *)(r2 + 48) = f0;
    f0 = *(volatile f32 *)(r2 + 60);
    *(volatile u32 *)(r2 + 28) = r13;
    *(volatile u32 *)(r2 + 32) = r12;
    *(volatile f32 *)(r2 + 52) = f0;
    *(volatile u32 *)(r2 + 56) = r10;
    *(volatile u32 *)(r2 + 60) = r11;
    goto block_4201adf2;
block_4201ade4: ;
    r11 = r12 * 8u + r2;
    *(volatile u32 *)(r11 + 24) = r10;
    r10 = *(volatile u32 *)(r2 + 20);
    r12 = r12 + 1;
    *(volatile u32 *)(r11 + 28) = r10;
    *(volatile u32 *)(r2 + 64) = r12;
block_4201adf2: ;
    r12 = r5 + 2;
    r10 = *(volatile u32 *)(sp + 16);
    r13 = 2;
    r13 = r12 < r13;
    r13 = r10 + r13;
    *(volatile u32 *)(r2 + 72) = r12;
    *(volatile u32 *)(r2 + 76) = r13;
    if (r13 != 0) goto block_4201ae91;
    goto block_4201ae8e;
block_4201ae09: ;
    f0 = *(volatile f32 *)(r2 + 16);
    r14 = *(volatile u32 *)(r2 + 20);
    *(volatile f32 *)(sp + 44) = f0;
    f0 = *(volatile f32 *)(r2 + 32);
    r11 = *(volatile u32 *)(r2 + 56);
    *(volatile f32 *)(sp + 20) = f0;
    f0 = *(volatile f32 *)(r2 + 36);
    r10 = *(volatile u32 *)(r2 + 60);
    *(volatile f32 *)(sp + 24) = f0;
    f0 = *(volatile f32 *)(r2 + 40);
    *(volatile f32 *)(sp + 28) = f0;
    f0 = *(volatile f32 *)(r2 + 44);
    *(volatile f32 *)(sp + 32) = f0;
    f0 = *(volatile f32 *)(r2 + 48);
    *(volatile f32 *)(sp + 36) = f0;
    f0 = *(volatile f32 *)(r2 + 52);
    *(volatile f32 *)(sp + 40) = f0;
    goto block_4201ae43;
block_4201ae3c: ;
    *(volatile u32 *)(r2 + 8) = r11;
    *(volatile u32 *)(r2 + 12) = r14;
    goto block_4201ad64;
block_4201ae43: ;
    f0 = *(volatile f32 *)(sp + 44);
    r12 = r5 + 2;
    *(volatile f32 *)(r2 + 16) = f0;
    f0 = *(volatile f32 *)(sp + 20);
    r5 = *(volatile u32 *)(sp + 16);
    *(volatile f32 *)(r2 + 24) = f0;
    f0 = *(volatile f32 *)(sp + 24);
    r13 = 2;
    *(volatile f32 *)(r2 + 28) = f0;
    f0 = *(volatile f32 *)(sp + 28);
    r13 = r12 < r13;
    *(volatile f32 *)(r2 + 32) = f0;
    f0 = *(volatile f32 *)(sp + 32);
    r13 = r5 + r13;
    *(volatile f32 *)(r2 + 36) = f0;
    f0 = *(volatile f32 *)(sp + 36);
    *(volatile u32 *)(r2 + 20) = r14;
    *(volatile f32 *)(r2 + 40) = f0;
    f0 = *(volatile f32 *)(sp + 40);
    *(volatile u32 *)(r2 + 48) = r11;
    *(volatile f32 *)(r2 + 44) = f0;
    f0 = *(volatile f32 *)(sp + 44);
    *(volatile u32 *)(r2 + 52) = r10;
    *(volatile f32 *)(r2 + 56) = f0;
    *(volatile u32 *)(r2 + 60) = r14;
    *(volatile u32 *)(r2 + 72) = r12;
    *(volatile u32 *)(r2 + 76) = r13;
    if (r13 != 0) goto block_4201ae91;
block_4201ae8e: ;
    if (r12 < 3) goto block_4201aecd;
block_4201ae91: ;
    r14 = sp + 68;
    r10 = r2 + 24;
    *(volatile u32 *)(sp + 24) = r8;
    *(volatile u32 *)(sp + 20) = r15;
    *(volatile u32 *)(sp + 16) = r9;
    r8 = literal_42000f9c;  /* sub_4037f350 */
    invoke(r8);
    r15 = *(volatile u32 *)(sp + 20);
    r9 = *(volatile u32 *)(sp + 16);
    *(volatile u32 *)r6 = r15;
    *(volatile u32 *)(r6 + 4) = r9;
    r12 = r6;
    r11 = sp + 68;
    r10 = r2;
    r8 = literal_42000fa0;  /* sub_4037f42c */
    invoke(r8);
    r15 = *(volatile u32 *)r6;
    r9 = *(volatile u32 *)(r6 + 4);
    r8 = *(volatile u32 *)(sp + 24);
    if (r10 == 0) goto block_4201aecd;
    r10 = (r3 >> 0) & 0xffffu;
    r10 = r10 * 8u + r8;
    *(volatile u32 *)r10 = r15;
    *(volatile u32 *)(r10 + 4) = r9;
    r3 = r3 + 1;
block_4201aecd: ;
    r10 = r2 + 88;
    r5 = 2;
    *(volatile u32 *)(sp + 16) = r10;
    *(volatile u32 *)(sp + 20) = r8;
    goto block_4201aedc;
block_4201aeda: ;
    r5 = 1;
block_4201aedc: ;
    r11 = *(volatile u32 *)(sp + 16);
    *(volatile u32 *)r6 = r15;
    *(volatile u32 *)(r6 + 4) = r9;
    r12 = r6 | r6;
    r10 = r2 | r2;
    r8 = literal_42000fa0;  /* sub_4037f42c */
    invoke(r8);
    r15 = *(volatile u32 *)r6;
    r9 = *(volatile u32 *)(r6 + 4);
    if (r10 == 0) goto block_4201af08;
    if (r3 < 4) goto block_4201aefa;
    goto block_4201ac40;
block_4201aefa: ;
    r10 = *(volatile u32 *)(sp + 20);
    r8 = (r3 >> 0) & 0xffffu;
    r8 = r8 * 8u + r10;
    *(volatile u32 *)r8 = r15;
    *(volatile u32 *)(r8 + 4) = r9;
    r3 = r3 + 1;
block_4201af08: ;
    if (r5 != 1) goto block_4201aeda;
    r8 = *(volatile u32 *)(r2 + 248);
    if (r8 == r4) goto block_4201af14;
    goto block_4201ac40;
block_4201af14: ;
    r8 = *(volatile u32 *)(r2 + 252);
    r9 = *(volatile u32 *)(sp + 12);
    if (r8 == r9) goto block_4201af34;
    goto block_4201ac40;
block_4201af1f: ;
    r10 = *(volatile u32 *)(r2 + 16);
    r11 = *(volatile u32 *)(r2 + 20);
    goto block_4201ada9;
block_4201af26: ;
    r3 = r10;
block_4201af28: ;
    r10 = *(volatile u32 *)(sp + 44);
    if (r10 < 5) goto block_4201af30;
    goto block_4201ae09;
block_4201af30: ;
    goto block_4201af1f;
block_4201af34: ;
    r8 = literal_42000080;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4201af4a;
    r8 = literal_420000ac;  /* __stack_chk_fail */
    invoke(r8);
block_4201af4a: ;
    r2 = r3;
    return;
}

/* 0x4201af50  sub_4201af50 */
void fn_sub_4201af50(void)
{
    frame_allocate(176);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    r3 = *(volatile u32 *)(r2 + 8);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r6 = r3;
    memory_barrier();
    *(volatile u32 *)(sp + 140) = r8;
    r8 = literal_42000fa8;  /* 0x3fcd2da0 */
    *(volatile u32 *)(sp + 12) = r8;
    r5 = r8 + 0x1e00;
    r4 = r8 | r8;
block_4201af71: ;
    r12 = 32;
    r11 = 0;
    r10 = r4;
    r8 = literal_420004dc;  /* rom_memset */
    invoke(r8);
    r11 = r6;
    r10 = r4;
    r12 = 20;
    r4 = r4 + 32;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
    r6 = r6 + 20;
    if (r5 != r4) goto block_4201af71;
    r12 = literal_42000fac;  /* 0x3fccb8b8 */
    r14 = 0x3c0;
    r13 = r3 + 20;
    r14 = r12 + r14;
    goto block_4201afbc;
block_4201afa0: ;
    r8 = *(volatile u8 *)r10;
    r10 = r10 + 1;
    r8 = sign_extend(r8, 7);
    r11 = r11 + r8;
    r9 = r9 - 1;
    if (r9 != 0) goto block_4201afa0;
    r11 = r11 << 7;
    *(volatile u32 *)r12 = r11;
    r12 = r12 + 4;
    r13 = r13 + 20;
    if (r14 == r12) goto block_4201afc9;
block_4201afbc: ;
    r10 = r13 - 20;
    r11 = 0;
    r9 = 20;
    goto block_4201afa0;
block_4201afc9: ;
    r8 = literal_42000fb0;  /* 0x3fcce2a0 */
    r6 = literal_42000ef4;  /* 0x000012c0 */
    *(volatile u32 *)(sp + 16) = r8;
    r6 = r3 + r6;
    r5 = r8 + 0x4b00;
    r4 = r8 | r8;
block_4201afd9: ;
    r12 = 80;
    r11 = 0;
    r10 = r4;
    r8 = literal_420004dc;  /* rom_memset */
    invoke(r8);
    r11 = r6;
    r10 = r4;
    r12 = 80;
    r4 = r4 + 80;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
    r6 = r6 + 80;
    if (r5 != r4) goto block_4201afd9;
    r12 = literal_42000fb4;  /* 0x3fccb4f8 */
    r13 = literal_42000fb8;  /* 0x00001310 */
    r14 = 0x3c0;
    r13 = r3 + r13;
    r14 = r12 + r14;
    goto block_4201b028;
block_4201b00c: ;
    r8 = *(volatile u8 *)r10;
    r10 = r10 + 1;
    r8 = sign_extend(r8, 7);
    r11 = r11 + r8;
    r9 = r9 - 1;
    if (r9 != 0) goto block_4201b00c;
    r11 = r11 << 7;
    *(volatile u32 *)r12 = r11;
    r12 = r12 + 4;
    r13 = r13 + 80;
    if (r14 == r12) goto block_4201b035;
block_4201b028: ;
    r10 = r13 - 80;
    r11 = 0;
    r9 = 80;
    goto block_4201b00c;
block_4201b035: ;
    r6 = literal_42000fc0;  /* 0x00005e10 */
    r8 = literal_42000fbc;  /* 0x3fccbcd0 */
    r7 = literal_42000efc;  /* 0x000025d0 */
    r6 = r3 + r6;
    *(volatile u32 *)(sp + 20) = r8;
    r4 = r8 + r7;
    r5 = r6;
    r2 = r8 | r8;
block_4201b049: ;
    r12 = 80;
    r11 = 0;
    r10 = r2;
    r8 = literal_420004dc;  /* rom_memset */
    invoke(r8);
    r11 = r5;
    r10 = r2;
    r12 = 80;
    r2 = r2 + 80;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
    r5 = r5 + 80;
    if (r4 != r2) goto block_4201b049;
    r12 = literal_42000fc4;  /* 0x3fccb314 */
    r13 = literal_42000fc8;  /* 0x00005e60 */
    r14 = 0x1e4;
    r13 = r3 + r13;
    r14 = r12 + r14;
    goto block_4201b098;
block_4201b07c: ;
    r8 = *(volatile u8 *)r10;
    r10 = r10 + 1;
    r8 = sign_extend(r8, 7);
    r11 = r11 + r8;
    r9 = r9 - 1;
    if (r9 != 0) goto block_4201b07c;
    r11 = r11 << 7;
    *(volatile u32 *)r12 = r11;
    r12 = r12 + 4;
    r13 = r13 + 80;
    if (r14 == r12) goto block_4201b0a4;
block_4201b098: ;
    r10 = r13 - 80;
    r11 = 0;
    r9 = 80;
    goto block_4201b07c;
block_4201b0a4: ;
    r10 = literal_42000fcc;  /* 0x3fccbc80 */
    r12 = 80;
    r11 = 0;
    r8 = literal_420004dc;  /* rom_memset */
    invoke(r8);
    r8 = literal_42000fd0;  /* 0x00005dc0 */
    r10 = literal_42000fcc;  /* 0x3fccbc80 */
    r3 = r3 + r8;
    r11 = r3 | r3;
    r12 = 80;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
    r11 = r3;
    r9 = 0;
    r6 = r6 - r3;
    loop_remaining = r6; do {
        r8 = *(volatile u8 *)r11;
        r11 = r11 + 1;
        r8 = sign_extend(r8, 7);
        r9 = r9 + r8;
    } while (--loop_remaining != 0);
block_4201b0da: ;
    r8 = literal_42000fd4;  /* 0x3fccb310 */
    r9 = r9 << 7;
    r4 = sp + 48;
    *(volatile u32 *)r8 = r9;
    r10 = r4;
    r9 = 17;
    r8 = 80;
    loop_remaining = r8; do {
        *(volatile u8 *)r10 = r9;
        r9 = r9 + 53;
        r10 = r10 + 1;
    } while (--loop_remaining != 0);
block_4201b0f8: ;
    r8 = literal_42000ff8;  /* 0xffff807f */
    r2 = literal_42000fd8;  /* 0x3fccaf50 */
    *(volatile u16 *)r4 = r8;
    r8 = -128;
    *(volatile u8 *)(r4 + 40) = r8;
    r10 = literal_42000fa8;  /* 0x3fcd2da0 */
    r8 = 127;
    r11 = r4;
    r13 = 240;
    r12 = r2;
    *(volatile u8 *)(r4 + 79) = r8;
    r8 = literal_42000ffc;  /* sub_40381d68 */
    invoke(r8);
    r15 = literal_42000fa8;  /* 0x3fcd2da0 */
    r6 = literal_42000fdc;  /* 0x00001e00 */
    *(volatile u32 *)(sp + 24) = r2;
    r11 = r2;
    r3 = 0;
    r5 = r4 + 32;
    goto block_4201b15d;
block_4201b130: ;
    r8 = *(volatile u8 *)r10;
    r14 = *(volatile u8 *)r12;
    r8 = sign_extend(r8, 7);
    r14 = sign_extend(r14, 7);
    r8 = multiply_i16(r8, r14);
    r10 = r10 + 1;
    r13 = r13 + r8;
    r12 = r12 + 1;
    r9 = r9 - 1;
    if (r9 != 0) goto block_4201b130;
    r8 = *(volatile u32 *)r11;
    if (r13 != r8) goto block_4201b169;
    r3 = r3 + 32;
    r11 = r11 + 4;
    r15 = r15 + 32;
    if (r3 != r6) goto block_4201b15d;
    goto block_4201b5ad;
block_4201b15d: ;
    r12 = r4;
    r10 = r15;
    r13 = 0;
    r9 = r5 - r4;
    goto block_4201b130;
block_4201b169: ;
    r8 = 0;
    goto block_4201b4d2;
block_4201b171: ;
    r8 = *(volatile u8 *)r11;
    r9 = *(volatile u8 *)r12;
    r8 = sign_extend(r8, 7);
    r9 = sign_extend(r9, 7);
    r8 = multiply_i16(r8, r9);
    r11 = r11 + 1;
    r13 = r13 + r8;
    r12 = r12 + 1;
    r10 = r10 - 1;
    if (r10 != 0) goto block_4201b171;
    r8 = *(volatile u32 *)r2;
    if (r13 != r8) goto block_4201b169;
    r10 = literal_42000fbc;  /* 0x3fccbcd0 */
    r13 = 121;
    r12 = r2;
    r11 = r4;
    r8 = literal_42001000;  /* sub_40381d28 */
    invoke(r8);
    r15 = literal_42000fbc;  /* 0x3fccbcd0 */
    r14 = r2;
    r3 = 0;
    r9 = r4 + 80;
    r10 = r5;
    goto block_4201b1dc;
block_4201b1b0: ;
    r8 = *(volatile u8 *)r12;
    r3 = *(volatile u8 *)r13;
    r8 = sign_extend(r8, 7);
    r3 = sign_extend(r3, 7);
    r8 = multiply_i16(r8, r3);
    r12 = r12 + 1;
    r5 = r5 + r8;
    r13 = r13 + 1;
    r11 = r11 - 1;
    if (r11 != 0) goto block_4201b1b0;
    r8 = *(volatile u32 *)r14;
    r3 = *(volatile u32 *)(sp + 8);
    if (r5 != r8) goto block_4201b169;
    r3 = r3 + 80;
    r14 = r14 + 4;
    r15 = r15 + 80;
    if (r3 == r7) goto block_4201b1ea;
block_4201b1dc: ;
    r13 = r4;
    r12 = r15;
    r5 = 0;
    r11 = r9 - r4;
    *(volatile u32 *)(sp + 8) = r3;
    goto block_4201b1b0;
block_4201b1ea: ;
    r12 = -128;
    r5 = r10;
    r8 = r4;
    r12 = r12 - r4;
    r10 = r9 - r4;
    loop_remaining = r10; do {
        r11 = r12 + r8;
        *(volatile u8 *)r8 = r11;
        r8 = r8 + 1;
    } while (--loop_remaining != 0);
block_4201b201: ;
    r10 = literal_42000fa8;  /* 0x3fcd2da0 */
    r13 = 240;
    r12 = r2;
    r11 = r4;
    *(volatile u32 *)(sp + 8) = r9;
    r8 = literal_42000ffc;  /* sub_40381d68 */
    invoke(r8);
    r15 = literal_42000fa8;  /* 0x3fcd2da0 */
    r9 = *(volatile u32 *)(sp + 8);
    r14 = r2;
    r3 = 0;
    goto block_4201b252;
block_4201b220: ;
    r8 = *(volatile u8 *)r11;
    r3 = *(volatile u8 *)r12;
    r8 = sign_extend(r8, 7);
    r3 = sign_extend(r3, 7);
    r8 = multiply_i16(r8, r3);
    r11 = r11 + 1;
    r13 = r13 + r8;
    r12 = r12 + 1;
    r10 = r10 - 1;
    if (r10 != 0) goto block_4201b220;
    r8 = *(volatile u32 *)r14;
    r3 = *(volatile u32 *)(sp + 8);
    if (r13 == r8) goto block_4201b244;
    goto block_4201b169;
block_4201b244: ;
    r3 = r3 + 32;
    r14 = r14 + 4;
    r15 = r15 + 32;
    if (r3 != r6) goto block_4201b252;
    goto block_4201b58c;
block_4201b252: ;
    r12 = r4;
    r11 = r15;
    r13 = 0;
    r10 = r5 - r4;
    *(volatile u32 *)(sp + 8) = r3;
    goto block_4201b220;
block_4201b260: ;
    r9 = *(volatile u8 *)r11;
    r14 = *(volatile u8 *)r12;
    r9 = sign_extend(r9, 7);
    r14 = sign_extend(r14, 7);
    r9 = multiply_i16(r9, r14);
    r11 = r11 + 1;
    r13 = r13 + r9;
    r12 = r12 + 1;
    r10 = r10 - 1;
    if (r10 != 0) goto block_4201b260;
    r9 = *(volatile u32 *)r15;
    r14 = *(volatile u32 *)(sp + 8);
    if (r13 == r9) goto block_4201b284;
    goto block_4201b169;
block_4201b284: ;
    r14 = r14 + 80;
    r15 = r15 + 4;
    r5 = r5 + 80;
    if (r14 != r3) goto block_4201b292;
    goto block_4201b560;
block_4201b292: ;
    r12 = r4;
    r11 = r5;
    r13 = 0;
    r10 = r8 - r4;
    *(volatile u32 *)(sp + 8) = r14;
    goto block_4201b260;
block_4201b2a0: ;
    *(volatile u16 *)r11 = r8;
    r8 = r8 + r9;
    r11 = r11 + 2;
    r10 = r10 - 1;
    if (r10 != 0) goto block_4201b2a0;
    r10 = literal_42000fe4;  /* 0x3fccae60 */
    r12 = 32;
    r11 = 0;
    r8 = literal_420004dc;  /* rom_memset */
    invoke(r8);
    r4 = literal_42000fe8;  /* 0x3fccae10 */
    r12 = 32;
    r11 = 0;
    r10 = r4;
    r8 = literal_420004dc;  /* rom_memset */
    invoke(r8);
    r8 = literal_42000fe4;  /* 0x3fccae60 */
    *(volatile u32 *)(sp + 40) = r4;
    *(volatile u32 *)(sp + 44) = r8;
    r15 = r5 + 40;
    r12 = r4;
    r11 = r8;
    r10 = r5;
    r9 = 20;
    loop_remaining = r9; do {
        r8 = *(volatile u16 *)r10;
        r10 = r10 + 2;
        r13 = (s32)r8 >> 8;
        r8 = r8 - 128;
        *(volatile u8 *)r11 = r13;
        *(volatile u8 *)r12 = r8;
        r11 = r11 + 1;
        r12 = r12 + 1;
    } while (--loop_remaining != 0);
block_4201b2f2: ;
    r11 = literal_42000fe4;  /* 0x3fccae60 */
    r10 = literal_42000fa8;  /* 0x3fcd2da0 */
    r13 = 240;
    r12 = r2;
    *(volatile u32 *)(sp + 8) = r15;
    r8 = literal_42000ffc;  /* sub_40381d68 */
    invoke(r8);
    r14 = literal_42000fac;  /* 0x3fccb8b8 */
    r10 = literal_42000fa8;  /* 0x3fcd2da0 */
    r13 = 240;
    r12 = r2;
    r11 = r4;
    r8 = literal_42001004;  /* sub_40381de0 */
    invoke(r8);
    r15 = *(volatile u32 *)(sp + 8);
    r14 = r2;
    *(volatile u32 *)(sp + 32) = r15;
    r13 = 0;
    r15 = *(volatile u32 *)(sp + 12);
    goto block_4201b354;
block_4201b325: ;
    r8 = *(volatile u8 *)r10;
    r13 = *(volatile u16 *)r11;
    r8 = sign_extend(r8, 7);
    r8 = multiply_i16(r8, r13);
    r10 = r10 + 1;
    r12 = r12 + r8;
    r11 = r11 + 2;
    r9 = r9 - 1;
    if (r9 != 0) goto block_4201b325;
    r8 = *(volatile u32 *)r14;
    r13 = *(volatile u32 *)(sp + 8);
    if (r12 == r8) goto block_4201b346;
    goto block_4201b169;
block_4201b346: ;
    r13 = r13 + 32;
    r14 = r14 + 4;
    r15 = r15 + 32;
    if (r13 != r6) goto block_4201b354;
    goto block_4201b539;
block_4201b354: ;
    r8 = *(volatile u32 *)(sp + 32);
    r11 = r5;
    r9 = r8 - r5;
    r9 = r9 - 2;
    r9 = r9 >> 1;
    r10 = r15;
    r12 = 0;
    r9 = r9 + 1;
    *(volatile u32 *)(sp + 8) = r13;
    goto block_4201b325;
block_4201b36d: ;
    r8 = *(volatile u16 *)r10;
    r10 = r10 + 2;
    r13 = (s32)r8 >> 8;
    r8 = r8 - 128;
    *(volatile u8 *)r11 = r13;
    *(volatile u8 *)r12 = r8;
    r11 = r11 + 1;
    r12 = r12 + 1;
    r9 = r9 - 1;
    if (r9 != 0) goto block_4201b36d;
    r11 = literal_42000fe4;  /* 0x3fccae60 */
    r10 = literal_42000fb0;  /* 0x3fcce2a0 */
    r13 = 240;
    r12 = r2 | r2;
    r8 = literal_42001000;  /* sub_40381d28 */
    invoke(r8);
    r14 = literal_42000fb4;  /* 0x3fccb4f8 */
    r10 = literal_42000fb0;  /* 0x3fcce2a0 */
    r13 = 240;
    r12 = r2;
    r11 = r4;
    r8 = literal_42001008;  /* sub_40381d94 */
    invoke(r8);
    r15 = *(volatile u32 *)(sp + 16);
    r13 = r2;
    r14 = 0;
    goto block_4201b3e2;
block_4201b3b5: ;
    r8 = *(volatile u8 *)r10;
    r6 = *(volatile u16 *)r11;
    r8 = sign_extend(r8, 7);
    r8 = multiply_i16(r8, r6);
    r10 = r10 + 1;
    r12 = r12 + r8;
    r11 = r11 + 2;
    r9 = r9 - 1;
    if (r9 != 0) goto block_4201b3b5;
    r8 = *(volatile u32 *)r13;
    if (r12 == r8) goto block_4201b3d4;
    goto block_4201b169;
block_4201b3d4: ;
    r14 = r14 + 80;
    r13 = r13 + 4;
    r15 = r15 + 80;
    if (r14 != r3) goto block_4201b3e2;
    goto block_4201b514;
block_4201b3e2: ;
    r11 = r5;
    r10 = r15;
    r12 = 0;
    r9 = 80;
    goto block_4201b3b5;
block_4201b3ed: ;
    r8 = *(volatile u16 *)r10;
    r10 = r10 + 2;
    r13 = (s32)r8 >> 8;
    r8 = r8 - 128;
    *(volatile u8 *)r11 = r13;
    *(volatile u8 *)r12 = r8;
    r11 = r11 + 1;
    r12 = r12 + 1;
    r9 = r9 - 1;
    if (r9 != 0) goto block_4201b3ed;
    r11 = literal_42000fe4;  /* 0x3fccae60 */
    r10 = literal_42000fbc;  /* 0x3fccbcd0 */
    r13 = 121;
    r12 = r2 | r2;
    r8 = literal_42001000;  /* sub_40381d28 */
    invoke(r8);
    r14 = literal_42000fc4;  /* 0x3fccb314 */
    r10 = literal_42000fbc;  /* 0x3fccbcd0 */
    r13 = 121;
    r12 = r2;
    r11 = r4;
    r8 = literal_42001008;  /* sub_40381d94 */
    invoke(r8);
    r14 = *(volatile u32 *)(sp + 20);
    r15 = *(volatile u32 *)(sp + 24);
    r13 = 0;
    goto block_4201b462;
block_4201b435: ;
    r8 = *(volatile u8 *)r10;
    r6 = *(volatile u16 *)r11;
    r8 = sign_extend(r8, 7);
    r8 = multiply_i16(r8, r6);
    r10 = r10 + 1;
    r12 = r12 + r8;
    r11 = r11 + 2;
    r9 = r9 - 1;
    if (r9 != 0) goto block_4201b435;
    r8 = *(volatile u32 *)r15;
    if (r12 == r8) goto block_4201b454;
    goto block_4201b169;
block_4201b454: ;
    r13 = r13 + 80;
    r15 = r15 + 4;
    r14 = r14 + 80;
    if (r13 != r7) goto block_4201b462;
    goto block_4201b4f0;
block_4201b462: ;
    r11 = r5;
    r10 = r14;
    r12 = 0;
    r9 = 80;
    goto block_4201b435;
block_4201b46d: ;
    r8 = *(volatile u16 *)r10;
    r10 = r10 + 2;
    r13 = (s32)r8 >> 8;
    r8 = r8 - 128;
    *(volatile u8 *)r12 = r13;
    *(volatile u8 *)r11 = r8;
    r12 = r12 + 1;
    r11 = r11 + 1;
    r9 = r9 - 1;
    if (r9 != 0) goto block_4201b46d;
    r11 = literal_42000fe4;  /* 0x3fccae60 */
    r10 = literal_42000fcc;  /* 0x3fccbc80 */
    r13 = 1;
    r12 = r2;
    r8 = literal_42001000;  /* sub_40381d28 */
    invoke(r8);
    r10 = literal_42000fcc;  /* 0x3fccbc80 */
    r14 = literal_42000fd4;  /* 0x3fccb310 */
    r12 = r2;
    r11 = r4;
    r13 = 1;
    r8 = literal_42001008;  /* sub_40381d94 */
    invoke(r8);
    r11 = *(volatile u32 *)(sp + 36);
    r12 = *(volatile u32 *)(sp + 28);
    r9 = 0;
    r10 = 80;
    loop_remaining = r10; do {
        r8 = *(volatile u8 *)r12;
        r13 = *(volatile u16 *)r11;
        r8 = sign_extend(r8, 7);
        r8 = multiply_i16(r8, r13);
        r12 = r12 + 1;
        r9 = r9 + r8;
        r11 = r11 + 2;
    } while (--loop_remaining != 0);
block_4201b4c7: ;
    r8 = *(volatile u32 *)r2;
    r8 = r8 - r9;
    r8 = count_leading_zeroes(r8);
    r8 = r8 >> 5;
block_4201b4d2: ;
    r9 = literal_42000080;  /* 0x3fcb3174 */
    r11 = literal_42000fec;  /* 0x3fca614c */
    memory_barrier();
    r10 = *(volatile u32 *)(sp + 140);
    memory_barrier();
    r9 = *(volatile u32 *)r9;
    *(volatile u32 *)r11 = r8;
    if (r10 != r9) goto block_4201b4eb;
    goto block_4201b5d2;
block_4201b4eb: ;
    goto block_4201b5cc;
block_4201b4f0: ;
    r10 = literal_42000fe4;  /* 0x3fccae60 */
    r12 = 80;
    r11 = 0;
    r8 = literal_420004dc;  /* rom_memset */
    invoke(r8);
    r12 = 80;
    r11 = 0;
    r10 = r4;
    r8 = literal_420004dc;  /* rom_memset */
    invoke(r8);
    r11 = *(volatile u32 *)(sp + 40);
    r12 = *(volatile u32 *)(sp + 44);
    r10 = r5;
    r9 = 80;
    goto block_4201b46d;
block_4201b514: ;
    r10 = literal_42000fe4;  /* 0x3fccae60 */
    r12 = 80;
    r11 = 0;
    r8 = literal_420004dc;  /* rom_memset */
    invoke(r8);
    r12 = 80;
    r11 = 0;
    r10 = r4;
    r8 = literal_420004dc;  /* rom_memset */
    invoke(r8);
    r11 = literal_42000fe4;  /* 0x3fccae60 */
    r12 = r4;
    r10 = r5;
    r9 = 80;
    goto block_4201b3ed;
block_4201b539: ;
    r10 = literal_42000fe4;  /* 0x3fccae60 */
    r12 = 80;
    r11 = 0;
    r8 = literal_420004dc;  /* rom_memset */
    invoke(r8);
    r12 = 80;
    r11 = 0;
    r10 = r4 | r4;
    r8 = literal_420004dc;  /* rom_memset */
    invoke(r8);
    r11 = literal_42000fe4;  /* 0x3fccae60 */
    r12 = r4;
    r10 = r5;
    r9 = 80;
    goto block_4201b36d;
block_4201b560: ;
    r8 = literal_42000ff4;  /* 0x3c046f54 */
    r5 = literal_42000ff0;  /* 0x3fccaeb0 */
    r11 = *(volatile u32 *)(r8 + 4);
    r10 = *(volatile u32 *)(r8 + 8);
    r12 = *(volatile u32 *)r8;
    r13 = *(volatile u32 *)(r8 + 12);
    r14 = *(volatile u32 *)(r8 + 16);
    *(volatile u32 *)(r5 + 4) = r11;
    *(volatile u32 *)(r5 + 8) = r10;
    r8 = literal_42000fa4;  /* 0x000044d6 */
    r9 = literal_42000fe0;  /* 0x000013af */
    *(volatile u32 *)r5 = r12;
    *(volatile u32 *)(r5 + 12) = r13;
    *(volatile u32 *)(r5 + 16) = r14;
    *(volatile u32 *)(sp + 36) = r5;
    r11 = r5 + 20;
    r10 = 70;
    goto block_4201b2a0;
block_4201b58c: ;
    r10 = literal_42000fb0;  /* 0x3fcce2a0 */
    r13 = 240;
    r12 = r2;
    r11 = r4;
    *(volatile u32 *)(sp + 8) = r9;
    r8 = literal_42001000;  /* sub_40381d28 */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 8);
    r3 = literal_42000ef8;  /* 0x00004b00 */
    r5 = literal_42000fb0;  /* 0x3fcce2a0 */
    r15 = r2;
    r14 = 0;
    goto block_4201b292;
block_4201b5ad: ;
    r10 = literal_42000fcc;  /* 0x3fccbc80 */
    r13 = 1;
    r12 = r2;
    r11 = r4;
    r8 = literal_42001000;  /* sub_40381d28 */
    invoke(r8);
    r8 = literal_42000fcc;  /* 0x3fccbc80 */
    r12 = r4;
    *(volatile u32 *)(sp + 28) = r8;
    r11 = r8;
    r13 = 0;
    r10 = 80;
    goto block_4201b171;
block_4201b5cc: ;
    r8 = literal_420000ac;  /* __stack_chk_fail */
    invoke(r8);
block_4201b5d2: ;
    return;
}
