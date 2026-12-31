#include "registers.h"

/* 0x42005fbc  memprot_ll_prepare_iram0_split_line_regval */
void fn_memprot_ll_prepare_iram0_split_line_regval(void)
{
    frame_allocate(112);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r6 = sp + 20;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r11 = literal_42000630;  /* 0x3c056a18 */
    memory_barrier();
    *(volatile u32 *)(sp + 76) = r8;
    r12 = 28;
    r10 = r6;
    r8 = literal_42000084;  /* rom_memcpy */
    invoke(r8);
    r7 = sp + 76;
    r4 = sp + 48;
    r8 = r6;
    r5 = 0;
block_42005fe7: ;
    r11 = literal_42000634;  /* 0x3c056a34 */
    r12 = 28;
    r10 = sp + 48;
    *(volatile u32 *)(sp + 12) = r8;
    r8 = literal_42000084;  /* rom_memcpy */
    invoke(r8);
    r9 = *(volatile u32 *)r4;
    r8 = *(volatile u32 *)(sp + 12);
    if (r9 < r2) goto block_4200607d;
    r5 = r5 * 4u + r6;
    r8 = 2;
    *(volatile u32 *)r5 = r8;
block_42006005: ;
    r8 = *(volatile u32 *)(r6 + 4);
    r9 = 12;
    r8 = r8 << 2;
    r8 = r8 & r9;
    r9 = *(volatile u32 *)r6;
    r10 = 48;
    r9 = (r9 >> 0) & 0x3u;
    r8 = r8 | r9;
    r9 = *(volatile u32 *)(r6 + 8);
    r2 = r2 << 6;
    r9 = r9 << 4;
    r9 = r9 & r10;
    r8 = r8 | r9;
    r9 = *(volatile u32 *)(r6 + 12);
    r10 = 0x300;
    r9 = r9 << 6;
    r9 = (r9 >> 0) & 0xffu;
    r8 = r8 | r9;
    r9 = *(volatile u32 *)(r6 + 16);
    r2 = (r2 >> 14) & 0xffu;
    r9 = r9 << 8;
    r9 = r9 & r10;
    r8 = r8 | r9;
    r9 = *(volatile u32 *)(r6 + 20);
    r2 = r2 << 14;
    r9 = r9 << 10;
    r9 = (r9 >> 10) & 0x3u;
    r9 = r9 << 10;
    r8 = r8 | r9;
    r9 = *(volatile u32 *)(r6 + 24);
    r9 = r9 << 12;
    r9 = (r9 >> 12) & 0x3u;
    r9 = r9 << 12;
    r8 = r8 | r9;
    r2 = r8 | r2;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    *(volatile u32 *)r3 = r2;
    if (r9 == r8) goto block_42006090;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_4200607d: ;
    r9 = 0;
    *(volatile u32 *)r8 = r9;
    r5 = r5 + 1;
    r4 = r4 + 4;
    r8 = r8 + 4;
    if (r5 == 7) goto block_4200608d;
    goto block_42005fe7;
block_4200608d: ;
    goto block_42006005;
block_42006090: ;
    return;
}

/* 0x42006094  memprot_ll_set_iram0_split_line */
void fn_memprot_ll_set_iram0_split_line(void)
{
    frame_allocate(48);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r7 = sp + 12;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r9 = literal_42000524;  /* 0x00067fff */
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    r8 = literal_42000520;  /* 0xbfc88000 */
    r10 = r2;
    r8 = r2 + r8;
    r2 = 2;
    if (r9 < r8) goto block_420060cd;
    r8 = (r10 >> 0) & 0xffu;
    r2 = 3;
    if (r8 != 0) goto block_420060cd;
    r11 = sp + 8;
    fn_memprot_ll_prepare_iram0_split_line_regval();
    r8 = *(volatile u32 *)(sp + 8);
    r2 = 0;
    memory_barrier();
    *(volatile u32 *)r3 = r8;
block_420060cd: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_420060e3;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_420060e3: ;
    return;
}

/* 0x420060e8  memprot_ll_prepare_dram0_split_line_regval */
void fn_memprot_ll_prepare_dram0_split_line_regval(void)
{
    frame_allocate(112);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r6 = sp + 20;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r11 = literal_42000630;  /* 0x3c056a18 */
    r12 = 28;
    r10 = r6;
    memory_barrier();
    *(volatile u32 *)(sp + 76) = r8;
    r8 = literal_42000084;  /* rom_memcpy */
    invoke(r8);
    r7 = sp + 76;
    r4 = sp + 48;
    r9 = r6;
    r5 = 0;
block_42006113: ;
    r11 = literal_42000634;  /* 0x3c056a34 */
    r12 = 28;
    r10 = sp + 48;
    *(volatile u32 *)(sp + 12) = r9;
    r8 = literal_42000084;  /* rom_memcpy */
    invoke(r8);
    r8 = *(volatile u32 *)r4;
    r10 = -111;
    r10 = r10 << 16;
    r8 = r8 + r10;
    r9 = *(volatile u32 *)(sp + 12);
    if (r8 < r2) goto block_420061b1;
    r5 = r5 * 4u + r6;
    r8 = 2;
    *(volatile u32 *)r5 = r8;
block_42006139: ;
    r8 = *(volatile u32 *)(r6 + 4);
    r9 = 12;
    r8 = r8 << 2;
    r8 = r8 & r9;
    r9 = *(volatile u32 *)r6;
    r10 = 48;
    r9 = (r9 >> 0) & 0x3u;
    r8 = r8 | r9;
    r9 = *(volatile u32 *)(r6 + 8);
    r2 = r2 << 6;
    r9 = r9 << 4;
    r9 = r9 & r10;
    r8 = r8 | r9;
    r9 = *(volatile u32 *)(r6 + 12);
    r10 = 0x300;
    r9 = r9 << 6;
    r9 = (r9 >> 0) & 0xffu;
    r8 = r8 | r9;
    r9 = *(volatile u32 *)(r6 + 16);
    r2 = (r2 >> 14) & 0xffu;
    r9 = r9 << 8;
    r9 = r9 & r10;
    r8 = r8 | r9;
    r9 = *(volatile u32 *)(r6 + 20);
    r2 = r2 << 14;
    r9 = r9 << 10;
    r9 = (r9 >> 10) & 0x3u;
    r9 = r9 << 10;
    r8 = r8 | r9;
    r9 = *(volatile u32 *)(r6 + 24);
    r9 = r9 << 12;
    r9 = (r9 >> 12) & 0x3u;
    r9 = r9 << 12;
    r8 = r8 | r9;
    r2 = r8 | r2;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    *(volatile u32 *)r3 = r2;
    if (r9 == r8) goto block_420061c4;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_420061b1: ;
    r8 = 0;
    *(volatile u32 *)r9 = r8;
    r5 = r5 + 1;
    r4 = r4 + 4;
    r9 = r9 + 4;
    if (r5 == 7) goto block_420061c1;
    goto block_42006113;
block_420061c1: ;
    goto block_42006139;
block_420061c4: ;
    return;
}

/* 0x420061c8  memprot_ll_set_dram0_split_line */
void fn_memprot_ll_set_dram0_split_line(void)
{
    frame_allocate(48);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r7 = sp + 12;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r9 = literal_42000524;  /* 0x00067fff */
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    r8 = literal_42000638;  /* 0xc0378000 */
    r10 = r2;
    r8 = r2 + r8;
    r2 = 2;
    if (r9 < r8) goto block_42006201;
    r8 = (r10 >> 0) & 0xffu;
    r2 = 3;
    if (r8 != 0) goto block_42006201;
    r11 = sp + 8;
    fn_memprot_ll_prepare_dram0_split_line_regval();
    r8 = *(volatile u32 *)(sp + 8);
    r2 = 0;
    memory_barrier();
    *(volatile u32 *)r3 = r8;
block_42006201: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_42006217;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_42006217: ;
    return;
}

/* 0x4200621c  esp_mprot_cpuid_valid */
void fn_esp_mprot_cpuid_valid(void)
{
    frame_allocate(32);
    r8 = literal_42000640;  /* 0x3fcb7220 */
    r9 = 0;
    r10 = *(volatile u32 *)(r8 + 12);
block_42006226: ;
    if (r10 != r9) goto block_4200622e;
    r2 = literal_4200063c;  /* 0x0000d008 */
block_4200622c: ;
    return;
block_4200622e: ;
    r11 = *(volatile u32 *)(r8 + 16);
    r8 = r8 + 4;
    if (r11 == r2) goto block_4200623a;
    r9 = r9 + 1;
    goto block_42006226;
block_4200623a: ;
    r2 = 0;
    goto block_4200622c;
}

/* 0x42006240  esp_mprot_set_split_addr */
void fn_esp_mprot_set_split_addr(void)
{
    frame_allocate(32);
    r8 = r2;
    if (r2 == 2) goto block_4200627a;
    if (r2 == 4) goto block_42006297;
    r2 = literal_42000650;  /* 0x0000d001 */
    if (r8 != 1) goto block_42006260;
    if (r3 == 2) goto block_42006262;
    if (r3 == 4) goto block_42006274;
    r2 = literal_4200064c;  /* 0x0000d002 */
    r11 = literal_42000654;  /* 0x600c10c4 */
    if (r3 == 1) goto block_42006265;
block_42006260: ;
    return;
block_42006262: ;
    r11 = literal_42000658;  /* 0x600c10c8 */
block_42006265: ;
    r10 = r4 | r4;
    fn_memprot_ll_set_iram0_split_line();
block_4200626b: ;
    fn_esp_mprot_ll_err_to_esp_err();
    r2 = r10 | r10;
    goto block_42006260;
block_42006274: ;
    r11 = literal_4200065c;  /* 0x600c10cc */
    goto block_42006265;
block_4200627a: ;
    if (r3 == 8) goto block_42006289;
    r2 = literal_4200064c;  /* 0x0000d002 */
    if (r3 != 16) goto block_42006260;
    r11 = literal_42000664;  /* 0x600c10d4 */
    goto block_4200628c;
block_42006289: ;
    r11 = literal_42000660;  /* 0x600c10d0 */
block_4200628c: ;
    r10 = r4;
    fn_memprot_ll_set_dram0_split_line();
    goto block_4200626b;
block_42006297: ;
    r2 = literal_4200064c;  /* 0x0000d002 */
    if (r3 != 1) goto block_42006260;
    r10 = r5 | r5;
    fn_esp_mprot_cpuid_valid();
    r2 = literal_4200063c;  /* 0x0000d008 */
    if (r10 != 0) goto block_42006260;
    r8 = literal_42000550;  /* 0x9ff02000 */
    r9 = -1;
    r8 = r4 + r8;
    r9 = (r9 >> 19) & 0x1fffu;
    if (r9 < r8) goto block_420062f7;
    r8 = (r4 >> 0) & 0x3u;
    if (r8 != 0) goto block_420062fc;
    if (r5 >= 2) goto block_42006301;
    r8 = literal_42000648;  /* 0x600c11f4 */
    if (r5 != 0) goto block_420062c8;
    r8 = literal_42000644;  /* 0x600c1148 */
block_420062c8: ;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r11 = -2048;
    r9 = r9 & r11;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    memory_barrier();
    r11 = *(volatile u32 *)r8;
    r9 = 0x7ff;
    r4 = r4 >> 2;
    r9 = r11 ^ r9;
    r4 = r4 & r9;
    r4 = (r4 >> 0) & 0x7ffu;
    r4 = r4 ^ r11;
    memory_barrier();
    *(volatile u32 *)r8 = r4;
    goto block_4200626b;
block_420062f7: ;
    r10 = 2;
    goto block_4200626b;
block_420062fc: ;
    r10 = 3;
    goto block_4200626b;
block_42006301: ;
    r10 = 7;
    goto block_4200626b;
}

/* 0x42006308  esp_mprot_set_pms_lock */
void fn_esp_mprot_set_pms_lock(void)
{
    frame_allocate(32);
    r8 = r2;
    if (r2 == 2) goto block_42006325;
    if (r2 == 4) goto block_42006332;
    r2 = literal_42000650;  /* 0x0000d001 */
    if (r8 != 1) goto block_42006323;
    r9 = literal_42000668;  /* 0x600c10d8 */
    memory_barrier();
    *(volatile u32 *)r9 = r8;
block_42006321: ;
    r2 = 0;
block_42006323: ;
    return;
block_42006325: ;
    r8 = literal_4200066c;  /* 0x600c10fc */
    r9 = 1;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    goto block_42006321;
block_42006332: ;
    r10 = r3 | r3;
    fn_esp_mprot_cpuid_valid();
    r2 = literal_4200063c;  /* 0x0000d008 */
    if (r10 != 0) goto block_42006323;
    if (r3 == 0) goto block_4200634e;
    if (r3 == 1) goto block_4200635b;
    r10 = 7;
block_42006346: ;
    fn_esp_mprot_ll_err_to_esp_err();
    r2 = r10;
    goto block_42006323;
block_4200634e: ;
    r8 = literal_42000670;  /* 0x600c1124 */
    r9 = 1;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    goto block_42006346;
block_4200635b: ;
    r8 = literal_42000674;  /* 0x600c11d0 */
    memory_barrier();
    *(volatile u32 *)r8 = r3;
    goto block_42006346;
}

/* 0x42006368  esp_mprot_get_pms_lock */
void fn_esp_mprot_get_pms_lock(void)
{
    frame_allocate(32);
    r8 = r2;
    r2 = 0x102;
    if (r3 == 0) goto block_42006392;
    if (r8 == 2) goto block_42006394;
    if (r8 == 4) goto block_420063a7;
    r2 = literal_42000650;  /* 0x0000d001 */
    if (r8 != 1) goto block_42006392;
    r9 = literal_42000668;  /* 0x600c10d8 */
    r10 = 0;
    memory_barrier();
    r9 = *(volatile u32 *)r9;
    r9 = r9 - 1;
    if (r9 != 0) r8 = r10;
block_4200638d: ;
    *(volatile u8 *)r3 = r8;
    r2 = 0;
block_42006392: ;
    return;
block_42006394: ;
    r8 = literal_4200066c;  /* 0x600c10fc */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r8 = r8 - 1;
    r8 = count_leading_zeroes(r8);
    r8 = r8 >> 5;
    goto block_4200638d;
block_420063a7: ;
    r10 = r4 | r4;
    fn_esp_mprot_cpuid_valid();
    r2 = literal_4200063c;  /* 0x0000d008 */
    if (r10 != 0) goto block_42006392;
    if (r4 == 0) goto block_420063c3;
    if (r4 == 1) goto block_420063d8;
    r10 = 7;
block_420063bb: ;
    fn_esp_mprot_ll_err_to_esp_err();
    r2 = r10;
    goto block_42006392;
block_420063c3: ;
    r8 = literal_42000670;  /* 0x600c1124 */
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = 1;
    r9 = r9 - 1;
    if (r9 != 0) r8 = r10;
    *(volatile u8 *)r3 = r8;
    goto block_420063bb;
block_420063d8: ;
    r8 = literal_42000674;  /* 0x600c11d0 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r8 = r8 - 1;
    if (r8 != 0) r4 = r10;
    *(volatile u8 *)r3 = r4;
    goto block_420063bb;
}

/* 0x420063ec  esp_mprot_set_pms_area */
void fn_esp_mprot_set_pms_area(void)
{
    frame_allocate(32);
    r6 = 2;
    r5 = r4;
    r4 = r3 & r6;
    if (r2 != 64) goto block_420063fc;
    goto block_420065a1;
block_420063fc: ;
    r7 = 4;
    r8 = 64;
    r7 = r3 & r7;
    if (r8 < r2) goto block_4200644c;
    if (r2 != 8) goto block_4200640c;
    goto block_42006563;
block_4200640c: ;
    r8 = 8;
    if (r8 < r2) goto block_42006428;
    if (r2 != 2) goto block_42006417;
    goto block_4200651d;
block_42006417: ;
    if (r2 != 4) goto block_4200641d;
    goto block_42006540;
block_4200641d: ;
    if (r2 != 1) goto block_42006423;
    goto block_420064f4;
block_42006423: ;
    r2 = 0x106;
block_42006426: ;
    return;
block_42006428: ;
    if (r2 != 16) goto block_4200642e;
    goto block_42006588;
block_4200642e: ;
    if (r2 != 32) goto block_42006423;
    r9 = literal_42000684;  /* 0x600c1100 */
    r10 = -13;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r3 = (r3 >> 0) & 0x1u;
    r8 = r8 & r10;
    if (r4 == 0) goto block_42006446;
    r3 = r3 | r6;
block_42006446: ;
    r3 = r3 << 2;
    goto block_42006510;
block_4200644c: ;
    r8 = 0x200;
    if (r2 != r8) goto block_42006455;
    goto block_420065d7;
block_42006455: ;
    if (r8 < r2) goto block_420064bd;
    if (r2 != 128) goto block_4200645e;
    goto block_420065bd;
block_4200645e: ;
    if (r2 != 0x100) goto block_42006423;
    r10 = r5 | r5;
    fn_esp_mprot_cpuid_valid();
    r2 = literal_4200063c;  /* 0x0000d008 */
    if (r10 != 0) goto block_42006426;
    if (r5 < 2) goto block_42006473;
    goto block_42006626;
block_42006473: ;
    r3 = r3 + r3;
    r3 = r3 & r6;
    if (r4 == 0) goto block_42006481;
    r8 = 1;
    r3 = r3 | r8;
block_42006481: ;
    if (r7 == 0) goto block_4200648a;
    r8 = 4;
    r3 = r3 | r8;
block_4200648a: ;
    r8 = literal_4200067c;  /* 0x600c11f8 */
    if (r5 != 0) goto block_42006493;
    r8 = literal_42000678;  /* 0x600c114c */
block_42006493: ;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r11 = -8;
    r9 = r9 & r11;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r3 = r9 ^ r3;
    r3 = (r3 >> 0) & 0x7u;
block_420064ad: ;
    r3 = r3 ^ r9;
    memory_barrier();
    *(volatile u32 *)r8 = r3;
block_420064b5: ;
    fn_esp_mprot_ll_err_to_esp_err();
    r2 = r10;
    goto block_42006426;
block_420064bd: ;
    r8 = 0x400;
    if (r2 != r8) goto block_420064c6;
    goto block_4200662b;
block_420064c6: ;
    r8 = 1;
    r8 = r8 << 11;
    if (r2 == r8) goto block_420064d1;
    goto block_42006423;
block_420064d1: ;
    r9 = literal_42000680;  /* 0x600c10e0 */
    r10 = literal_42000688;  /* 0xfffc7fff */
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r3 = (r3 >> 0) & 0x1u;
    r8 = r8 & r10;
    if (r4 == 0) goto block_420064e7;
    r3 = r3 | r6;
block_420064e7: ;
    if (r7 == 0) goto block_420064ee;
    r10 = 4;
    r3 = r3 | r10;
block_420064ee: ;
    r3 = r3 << 15;
    goto block_42006510;
block_420064f4: ;
    r9 = literal_42000680;  /* 0x600c10e0 */
    r10 = -8;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r3 = (r3 >> 0) & 0x1u;
    r8 = r8 & r10;
    if (r4 == 0) goto block_42006509;
    r3 = r3 | r6;
block_42006509: ;
    if (r7 == 0) goto block_42006510;
    r10 = 4;
    r3 = r3 | r10;
block_42006510: ;
    r3 = r3 | r8;
    memory_barrier();
    *(volatile u32 *)r9 = r3;
    r2 = 0;
    goto block_42006426;
block_4200651d: ;
    r9 = literal_42000680;  /* 0x600c10e0 */
    r10 = -57;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r3 = (r3 >> 0) & 0x1u;
    r8 = r8 & r10;
    if (r4 == 0) goto block_42006533;
    r3 = r3 | r2;
block_42006533: ;
    if (r7 == 0) goto block_4200653a;
    r10 = 4;
    r3 = r3 | r10;
block_4200653a: ;
    r3 = r3 << 3;
    goto block_42006510;
block_42006540: ;
    r9 = literal_42000680;  /* 0x600c10e0 */
    r10 = -449;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r3 = (r3 >> 0) & 0x1u;
    r8 = r8 & r10;
    if (r4 == 0) goto block_42006556;
    r3 = r3 | r6;
block_42006556: ;
    if (r7 == 0) goto block_4200655d;
    r10 = 4;
    r3 = r3 | r10;
block_4200655d: ;
    r3 = r3 << 6;
    goto block_42006510;
block_42006563: ;
    r9 = literal_42000680;  /* 0x600c10e0 */
    r10 = -1;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r10 = r10 - 3584;
    r8 = r8 & r10;
    r3 = (r3 >> 0) & 0x1u;
    if (r4 == 0) goto block_4200657b;
    r3 = r3 | r6;
block_4200657b: ;
    if (r7 == 0) goto block_42006582;
    r10 = 4;
    r3 = r3 | r10;
block_42006582: ;
    r3 = r3 << 9;
    goto block_42006510;
block_42006588: ;
    r9 = literal_42000684;  /* 0x600c1100 */
    r10 = -4;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r3 = (r3 >> 0) & 0x1u;
    r8 = r8 & r10;
    if (r4 == 0) goto block_42006510;
    r3 = r3 | r6;
    goto block_42006510;
block_420065a1: ;
    r9 = literal_42000684;  /* 0x600c1100 */
    r10 = -49;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r3 = (r3 >> 0) & 0x1u;
    r8 = r8 & r10;
    if (r4 == 0) goto block_420065b7;
    r3 = r3 | r6;
block_420065b7: ;
    r3 = r3 << 4;
    goto block_42006510;
block_420065bd: ;
    r9 = literal_42000684;  /* 0x600c1100 */
    r10 = -193;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r3 = (r3 >> 0) & 0x1u;
    r8 = r8 & r10;
    if (r4 == 0) goto block_4200655d;
    r3 = r3 | r6;
    goto block_4200655d;
block_420065d7: ;
    r10 = r5 | r5;
    fn_esp_mprot_cpuid_valid();
    r2 = literal_4200063c;  /* 0x0000d008 */
    if (r10 != 0) goto block_42006426;
    if (r5 >= 2) goto block_42006626;
    r3 = r3 + r3;
    r3 = r3 & r6;
    if (r4 == 0) goto block_420065f4;
    r8 = 1;
    r3 = r3 | r8;
block_420065f4: ;
    if (r7 == 0) goto block_420065fb;
    r8 = 4;
    r3 = r3 | r8;
block_420065fb: ;
    r8 = literal_4200067c;  /* 0x600c11f8 */
    r3 = r3 << 3;
    if (r5 != 0) goto block_42006606;
    r8 = literal_42000678;  /* 0x600c114c */
block_42006606: ;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r11 = -57;
    r9 = r9 & r11;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r11 = 56;
    r3 = r3 ^ r9;
    r3 = r3 & r11;
    goto block_420064ad;
block_42006626: ;
    r10 = 7;
    goto block_420064b5;
block_4200662b: ;
    r9 = literal_42000680;  /* 0x600c10e0 */
    r10 = -1;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r10 = r10 - 28672;
    r8 = r8 & r10;
    r3 = (r3 >> 0) & 0x1u;
    if (r4 == 0) goto block_42006643;
    r3 = r3 | r6;
block_42006643: ;
    if (r7 == 0) goto block_4200664a;
    r10 = 4;
    r3 = r3 | r10;
block_4200664a: ;
    r3 = r3 << 12;
    goto block_42006510;
}

/* 0x42006650  esp_mprot_get_pms_area */
void fn_esp_mprot_get_pms_area(void)
{
    frame_allocate(32);
    r9 = 0x102;
    if (r3 == 0) goto block_42006683;
    if (r2 != 64) goto block_4200665e;
    goto block_42006784;
block_4200665e: ;
    r9 = 64;
    if (r9 < r2) goto block_420066a1;
    if (r2 != 8) goto block_42006669;
    goto block_4200675d;
block_42006669: ;
    r9 = 8;
    if (r9 < r2) goto block_42006687;
    if (r2 != 2) goto block_42006674;
    goto block_42006735;
block_42006674: ;
    if (r2 != 4) goto block_4200667a;
    goto block_42006749;
block_4200667a: ;
    if (r2 != 1) goto block_42006680;
    goto block_4200670f;
block_42006680: ;
    r9 = literal_42000650;  /* 0x0000d001 */
block_42006683: ;
    r2 = r9;
    return;
block_42006687: ;
    if (r2 != 16) goto block_4200668d;
    goto block_42006771;
block_4200668d: ;
    if (r2 != 32) goto block_42006680;
    r8 = literal_42000684;  /* 0x600c1100 */
    memory_barrier();
    r2 = *(volatile u32 *)r8;
    r7 = (r2 >> 2) & 0x1u;
    r2 = (r2 >> 3) & 0x1u;
    goto block_4200677f;
block_420066a1: ;
    r9 = 0x200;
    if (r2 != r9) goto block_420066aa;
    goto block_420067b4;
block_420066aa: ;
    if (r9 < r2) goto block_420066ea;
    if (r2 != 128) goto block_420066b3;
    goto block_42006795;
block_420066b3: ;
    if (r2 != 0x100) goto block_42006680;
    r10 = r4 | r4;
    fn_esp_mprot_cpuid_valid();
    r9 = literal_4200063c;  /* 0x0000d008 */
    if (r10 != 0) goto block_42006683;
    if (r4 < 2) goto block_420066c8;
    goto block_420067d8;
block_420066c8: ;
    if (r4 != 0) goto block_420067a6;
    r8 = literal_42000678;  /* 0x600c114c */
    memory_barrier();
    r4 = *(volatile u32 *)r8;
    r4 = (r4 >> 0) & 0x7u;
block_420066d7: ;
    r7 = (r4 >> 1) & 0x1u;
    r2 = (r4 >> 0) & 0x1u;
    r4 = r4 >> 2;
block_420066e0: ;
    fn_esp_mprot_ll_err_to_esp_err();
    r9 = r10;
    if (r10 == 0) goto block_42006720;
    goto block_42006683;
block_420066ea: ;
    r9 = 0x400;
    if (r2 != r9) goto block_420066f3;
    goto block_420067e3;
block_420066f3: ;
    r9 = 1;
    r9 = r9 << 11;
    if (r2 != r9) goto block_42006680;
    r8 = literal_42000680;  /* 0x600c10e0 */
    memory_barrier();
    r4 = *(volatile u32 *)r8;
    r7 = (r4 >> 15) & 0x1u;
    r2 = (r4 >> 16) & 0x1u;
    r4 = (r4 >> 17) & 0x1u;
    goto block_42006720;
block_4200670f: ;
    r8 = literal_42000680;  /* 0x600c10e0 */
    memory_barrier();
    r4 = *(volatile u32 *)r8;
    r7 = (r4 >> 0) & 0x1u;
    r2 = (r4 >> 1) & 0x1u;
    r4 = (r4 >> 2) & 0x1u;
block_42006720: ;
    if (r2 != 0) goto block_420067f7;
block_42006723: ;
    *(volatile u32 *)r3 = r7;
    if (r4 == 0) goto block_42006730;
    r8 = *(volatile u32 *)r3;
    r9 = 4;
    r8 = r8 | r9;
    *(volatile u32 *)r3 = r8;
block_42006730: ;
    r9 = 0;
    goto block_42006683;
block_42006735: ;
    r8 = literal_42000680;  /* 0x600c10e0 */
    memory_barrier();
    r4 = *(volatile u32 *)r8;
    r7 = (r4 >> 3) & 0x1u;
    r2 = (r4 >> 4) & 0x1u;
    r4 = (r4 >> 5) & 0x1u;
    goto block_42006720;
block_42006749: ;
    r8 = literal_42000680;  /* 0x600c10e0 */
    memory_barrier();
    r4 = *(volatile u32 *)r8;
    r7 = (r4 >> 6) & 0x1u;
    r2 = (r4 >> 7) & 0x1u;
    r4 = (r4 >> 8) & 0x1u;
    goto block_42006720;
block_4200675d: ;
    r8 = literal_42000680;  /* 0x600c10e0 */
    memory_barrier();
    r4 = *(volatile u32 *)r8;
    r7 = (r4 >> 9) & 0x1u;
    r2 = (r4 >> 10) & 0x1u;
    r4 = (r4 >> 11) & 0x1u;
    goto block_42006720;
block_42006771: ;
    r8 = literal_42000684;  /* 0x600c1100 */
    memory_barrier();
    r2 = *(volatile u32 *)r8;
    r7 = (r2 >> 0) & 0x1u;
    r2 = (r2 >> 1) & 0x1u;
block_4200677f: ;
    r4 = 0;
    goto block_42006720;
block_42006784: ;
    r8 = literal_42000684;  /* 0x600c1100 */
    memory_barrier();
    r2 = *(volatile u32 *)r8;
    r7 = (r2 >> 4) & 0x1u;
    r2 = (r2 >> 5) & 0x1u;
    goto block_4200677f;
block_42006795: ;
    r8 = literal_42000684;  /* 0x600c1100 */
    memory_barrier();
    r2 = *(volatile u32 *)r8;
    r7 = (r2 >> 6) & 0x1u;
    r2 = (r2 >> 7) & 0x1u;
    goto block_4200677f;
block_420067a6: ;
    r8 = literal_4200067c;  /* 0x600c11f8 */
    memory_barrier();
    r4 = *(volatile u32 *)r8;
    r4 = (r4 >> 6) & 0x7u;
    goto block_420066d7;
block_420067b4: ;
    r10 = r4;
    sp = sp | sp;
    fn_esp_mprot_cpuid_valid();
    r9 = literal_4200063c;  /* 0x0000d008 */
    if (r10 != 0) goto block_42006683;
    if (r4 >= 2) goto block_420067d8;
    r8 = literal_42000678;  /* 0x600c114c */
    if (r4 == 0) goto block_420067cd;
    r8 = literal_4200067c;  /* 0x600c11f8 */
block_420067cd: ;
    memory_barrier();
    r4 = *(volatile u32 *)r8;
    r4 = (r4 >> 3) & 0x7u;
    goto block_420066d7;
block_420067d8: ;
    r4 = 0;
    r2 = 0;
    r7 = 0;
    r10 = 7;
    goto block_420066e0;
block_420067e3: ;
    r8 = literal_42000680;  /* 0x600c10e0 */
    memory_barrier();
    r4 = *(volatile u32 *)r8;
    r7 = (r4 >> 12) & 0x1u;
    r2 = (r4 >> 13) & 0x1u;
    r4 = (r4 >> 14) & 0x1u;
    goto block_42006720;
block_420067f7: ;
    r8 = 2;
    r7 = r7 | r8;
    goto block_42006723;
}

/* 0x42006800  esp_mprot_set_monitor_lock */
void fn_esp_mprot_set_monitor_lock(void)
{
    frame_allocate(32);
    r10 = r3 | r3;
    fn_esp_mprot_cpuid_valid();
    r7 = r2 | r2;
    r2 = literal_4200063c;  /* 0x0000d008 */
    if (r10 != 0) goto block_42006835;
    if (r7 == 2) goto block_42006845;
    if (r7 == 4) goto block_4200685d;
    r2 = literal_42000650;  /* 0x0000d001 */
    if (r7 != 1) goto block_42006835;
    if (r3 == 0) goto block_42006828;
    if (r3 == 1) goto block_4200683a;
block_42006823: ;
    r10 = 7;
    goto block_42006830;
block_42006828: ;
    r8 = literal_4200068c;  /* 0x600c10e4 */
    memory_barrier();
    *(volatile u32 *)r8 = r7;
block_42006830: ;
    fn_esp_mprot_ll_err_to_esp_err();
    r2 = r10;
block_42006835: ;
    return;
block_4200683a: ;
    r8 = literal_42000690;  /* 0x600c10f0 */
block_4200683d: ;
    memory_barrier();
    *(volatile u32 *)r8 = r3;
    goto block_42006830;
block_42006845: ;
    if (r3 == 0) goto block_42006850;
    if (r3 != 1) goto block_42006823;
    r8 = literal_42000698;  /* 0x600c1114 */
    goto block_4200683d;
block_42006850: ;
    r8 = literal_42000694;  /* 0x600c1104 */
block_42006853: ;
    r9 = 1;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    goto block_42006830;
block_4200685d: ;
    if (r3 == 0) goto block_42006868;
    if (r3 != 1) goto block_42006823;
    r8 = literal_420006a0;  /* 0x600c1248 */
    goto block_4200683d;
block_42006868: ;
    r8 = literal_4200069c;  /* 0x600c119c */
    goto block_42006853;
}

/* 0x42006870  esp_mprot_get_monitor_lock */
void fn_esp_mprot_get_monitor_lock(void)
{
    frame_allocate(32);
    r7 = r2 | r2;
    r2 = 0x102;
    if (r3 == 0) goto block_420068b5;
    r10 = r4 | r4;
    fn_esp_mprot_cpuid_valid();
    r2 = literal_4200063c;  /* 0x0000d008 */
    if (r10 != 0) goto block_420068b5;
    if (r7 == 2) goto block_420068ca;
    if (r7 == 4) goto block_420068ea;
    r2 = literal_42000650;  /* 0x0000d001 */
    if (r7 != 1) goto block_420068b5;
    if (r4 == 0) goto block_4200689d;
    if (r4 == 1) goto block_420068b7;
block_42006898: ;
    r10 = 7;
    goto block_420068af;
block_4200689d: ;
    r8 = literal_4200068c;  /* 0x600c10e4 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r8 = r8 - 1;
    if (r8 != 0) r7 = r10;
    *(volatile u8 *)r3 = r7;
block_420068af: ;
    fn_esp_mprot_ll_err_to_esp_err();
    r2 = r10 | r10;
block_420068b5: ;
    return;
block_420068b7: ;
    r8 = literal_42000690;  /* 0x600c10f0 */
block_420068ba: ;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r8 = r8 - 1;
    if (r8 != 0) r4 = r10;
    *(volatile u8 *)r3 = r4;
    goto block_420068af;
block_420068ca: ;
    if (r4 == 0) goto block_420068d5;
    if (r4 != 1) goto block_42006898;
    r8 = literal_42000698;  /* 0x600c1114 */
    goto block_420068ba;
block_420068d5: ;
    r8 = literal_42000694;  /* 0x600c1104 */
block_420068d8: ;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = 1;
    r9 = r9 - 1;
    if (r9 != 0) r8 = r10;
    *(volatile u8 *)r3 = r8;
    goto block_420068af;
block_420068ea: ;
    if (r4 == 0) goto block_420068f5;
    if (r4 != 1) goto block_42006898;
    r8 = literal_420006a0;  /* 0x600c1248 */
    goto block_420068ba;
block_420068f5: ;
    r8 = literal_4200069c;  /* 0x600c119c */
    goto block_420068d8;
}

/* 0x420068fc  esp_mprot_set_monitor_en */
void fn_esp_mprot_set_monitor_en(void)
{
    frame_allocate(32);
    r10 = r4 | r4;
    fn_esp_mprot_cpuid_valid();
    r7 = r2 | r2;
    r3 = (r3 >> 0) & 0xffu;
    r2 = literal_4200063c;  /* 0x0000d008 */
    if (r10 != 0) goto block_42006929;
    if (r7 == 2) goto block_42006946;
    if (r7 == 4) goto block_42006966;
    r2 = literal_42000650;  /* 0x0000d001 */
    if (r7 != 1) goto block_42006929;
    if (r4 == 0) goto block_4200692e;
    if (r4 == 1) goto block_42006940;
block_42006922: ;
    r10 = 7;
block_42006924: ;
    fn_esp_mprot_ll_err_to_esp_err();
    r2 = r10;
block_42006929: ;
    return;
block_4200692e: ;
    r8 = literal_420006a4;  /* 0x600c10e8 */
block_42006931: ;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    if (r3 == 0) goto block_42006977;
    r11 = 2;
    r9 = r9 | r11;
    goto block_4200695e;
block_42006940: ;
    r8 = literal_420006a8;  /* 0x600c10f4 */
    goto block_42006931;
block_42006946: ;
    if (r4 == 0) goto block_42006951;
    if (r4 != 1) goto block_42006922;
    r8 = literal_420006b0;  /* 0x600c1118 */
    goto block_42006954;
block_42006951: ;
    r8 = literal_420006ac;  /* 0x600c1108 */
block_42006954: ;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    if (r3 == 0) goto block_42006977;
    r9 = r9 | r7;
block_4200695e: ;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    goto block_42006924;
block_42006966: ;
    if (r4 == 0) goto block_42006971;
    if (r4 != 1) goto block_42006922;
    r8 = literal_420006b8;  /* 0x600c124c */
    goto block_42006931;
block_42006971: ;
    r8 = literal_420006b4;  /* 0x600c11a0 */
    goto block_42006931;
block_42006977: ;
    r11 = -3;
    r9 = r9 & r11;
    goto block_4200695e;
}

/* 0x42006980  esp_mprot_get_monitor_en */
void fn_esp_mprot_get_monitor_en(void)
{
    frame_allocate(32);
    r7 = r2 | r2;
    r2 = 0x102;
    if (r3 == 0) goto block_420069b1;
    r10 = r4 | r4;
    fn_esp_mprot_cpuid_valid();
    r2 = literal_4200063c;  /* 0x0000d008 */
    if (r10 != 0) goto block_420069b1;
    if (r7 == 2) goto block_420069cb;
    if (r7 == 4) goto block_420069dc;
    r2 = literal_42000650;  /* 0x0000d001 */
    if (r7 != 1) goto block_420069b1;
    if (r4 == 0) goto block_420069b4;
    if (r4 == 1) goto block_420069c5;
block_420069a8: ;
    r10 = 7;
block_420069ab: ;
    fn_esp_mprot_ll_err_to_esp_err();
    r2 = r10 | r10;
block_420069b1: ;
    return;
block_420069b4: ;
    r8 = literal_420006a4;  /* 0x600c10e8 */
block_420069b7: ;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r8 = (r8 >> 1) & 0x1u;
    *(volatile u8 *)r3 = r8;
    goto block_420069ab;
block_420069c5: ;
    r8 = literal_420006a8;  /* 0x600c10f4 */
    goto block_420069b7;
block_420069cb: ;
    if (r4 == 0) goto block_420069d6;
    if (r4 != 1) goto block_420069a8;
    r8 = literal_420006b0;  /* 0x600c1118 */
    goto block_420069b7;
block_420069d6: ;
    r8 = literal_420006ac;  /* 0x600c1108 */
    goto block_420069b7;
block_420069dc: ;
    if (r4 == 0) goto block_420069e7;
    if (r4 != 1) goto block_420069a8;
    r8 = literal_420006b8;  /* 0x600c124c */
    goto block_420069b7;
block_420069e7: ;
    r8 = literal_420006b4;  /* 0x600c11a0 */
    goto block_420069b7;
}

/* 0x420069f0  esp_mprot_monitor_clear_intr */
void fn_esp_mprot_monitor_clear_intr(void)
{
    frame_allocate(32);
    r10 = r3 | r3;
    fn_esp_mprot_cpuid_valid();
    r7 = r2;
    r2 = literal_4200063c;  /* 0x0000d008 */
    if (r10 != 0) goto block_42006a2b;
    if (r7 == 2) goto block_42006a69;
    if (r7 != 4) goto block_42006a09;
    goto block_42006aaf;
block_42006a09: ;
    r2 = literal_42000650;  /* 0x0000d001 */
    if (r7 != 1) goto block_42006a2b;
    if (r3 == 0) goto block_42006a2d;
    if (r3 == 1) goto block_42006a40;
    r10 = 7;
block_42006a16: ;
    fn_esp_mprot_ll_err_to_esp_err();
    r2 = r10;
    if (r10 != 0) goto block_42006a2b;
    if (r3 == 0) goto block_42006a4e;
    if (r3 == 1) goto block_42006a63;
block_42006a22: ;
    r2 = 7;
block_42006a24: ;
    r10 = r2;
    fn_esp_mprot_ll_err_to_esp_err();
    r2 = r10;
block_42006a2b: ;
    return;
block_42006a2d: ;
    r9 = literal_420006a4;  /* 0x600c10e8 */
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 | r7;
block_42006a38: ;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    goto block_42006a16;
block_42006a40: ;
    r9 = literal_420006a8;  /* 0x600c10f4 */
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 | r3;
    goto block_42006a38;
block_42006a4e: ;
    r9 = literal_420006a4;  /* 0x600c10e8 */
block_42006a51: ;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r10 = -2;
    r8 = r8 & r10;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    goto block_42006a24;
block_42006a63: ;
    r9 = literal_420006a8;  /* 0x600c10f4 */
    goto block_42006a51;
block_42006a69: ;
    if (r3 == 0) goto block_42006a86;
    if (r3 == 1) goto block_42006a9b;
    r10 = 7;
block_42006a72: ;
    fn_esp_mprot_ll_err_to_esp_err();
    r2 = r10 | r10;
    if (r10 != 0) goto block_42006a2b;
    if (r3 == 0) goto block_42006aa9;
    if (r3 != 1) goto block_42006a22;
    r9 = literal_420006b0;  /* 0x600c1118 */
    goto block_42006a51;
block_42006a86: ;
    r9 = literal_420006ac;  /* 0x600c1108 */
    r11 = 1;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 | r11;
block_42006a93: ;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    goto block_42006a72;
block_42006a9b: ;
    r9 = literal_420006b0;  /* 0x600c1118 */
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 | r3;
    goto block_42006a93;
block_42006aa9: ;
    r9 = literal_420006ac;  /* 0x600c1108 */
    goto block_42006a51;
block_42006aaf: ;
    if (r3 == 0) goto block_42006acf;
    if (r3 == 1) goto block_42006ae4;
    r10 = 7;
block_42006ab8: ;
    fn_esp_mprot_ll_err_to_esp_err();
    r2 = r10 | r10;
    if (r10 != 0) goto block_42006a2b;
    if (r3 == 0) goto block_42006af2;
    if (r3 == 1) goto block_42006ac9;
    goto block_42006a22;
block_42006ac9: ;
    r9 = literal_420006b8;  /* 0x600c124c */
    goto block_42006a51;
block_42006acf: ;
    r9 = literal_420006b4;  /* 0x600c11a0 */
    r11 = 1;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 | r11;
block_42006adc: ;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    goto block_42006ab8;
block_42006ae4: ;
    r9 = literal_420006b8;  /* 0x600c124c */
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 | r3;
    goto block_42006adc;
block_42006af2: ;
    r9 = literal_420006b4;  /* 0x600c11a0 */
    goto block_42006a51;
}

/* 0x42001ce4  write_reg */
void fn_write_reg(void)
{
    frame_allocate(32);
    r13 = 0;
    r12 = 0;
    r11 = 0;
    r10 = 0;
    r8 = literal_420000e4;  /* __assert_func */
    invoke(r8);
    trap_invalid();
}
