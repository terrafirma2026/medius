#include "registers.h"

/* 0x420064d8  esp_mprot_set_pms_lock */
void fn_esp_mprot_set_pms_lock(void)
{
    frame_allocate(32);
    if (r2 == 2) goto block_42006501;
    if (r2 == 4) goto block_420064ea;
    if (r2 == 1) goto block_420064f4;
    r2 = literal_42000658;  /* 0x0000d001 */
    goto block_42006550;
block_420064ea: ;
    r8 = literal_4200068c;  /* 0x3fca5c00 */
    r9 = *(volatile u32 *)(r8 + 12);
    if (r9 != 0) goto block_4200650e;
    goto block_4200654d;
block_420064f4: ;
    r8 = literal_42000690;  /* 0x600c10d8 */
    memory_barrier();
    *(volatile u32 *)r8 = r2;
block_420064fc: ;
    r2 = 0;
    goto block_42006550;
block_42006501: ;
    r8 = literal_42000694;  /* 0x600c10fc */
    r9 = 1;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    goto block_420064fc;
block_4200650e: ;
    r10 = *(volatile u32 *)(r8 + 16);
    if (r10 == r3) goto block_4200651e;
    if (r9 == 1) goto block_4200654d;
    r8 = *(volatile u32 *)(r8 + 20);
    r2 = literal_4200065c;  /* 0x0000d008 */
    if (r3 != r8) goto block_42006550;
block_4200651e: ;
    if (r3 == 0) goto block_42006528;
    r10 = 7;
    if (r3 != 1) goto block_42006544;
    goto block_42006539;
block_42006528: ;
    r8 = literal_42000698;  /* 0x600c1124 */
    r9 = 1;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
block_42006532: ;
    r10 = 0;
    goto block_42006544;
block_42006539: ;
    r8 = literal_4200069c;  /* 0x600c11d0 */
    memory_barrier();
    *(volatile u32 *)r8 = r3;
    goto block_42006532;
block_42006544: ;
    fn_esp_mprot_ll_err_to_esp_err();
    r2 = r10;
    goto block_42006550;
block_4200654d: ;
    r2 = literal_4200065c;  /* 0x0000d008 */
block_42006550: ;
    return;
}

/* 0x42006a80  esp_mprot_set_monitor_lock */
void fn_esp_mprot_set_monitor_lock(void)
{
    frame_allocate(32);
    r9 = literal_4200068c;  /* 0x3fca5c00 */
    r8 = r2;
    r10 = *(volatile u32 *)(r9 + 12);
    if (r10 == 0) goto block_42006b21;
    r11 = *(volatile u32 *)(r9 + 16);
    if (r3 == r11) goto block_42006aa4;
    if (r10 != 1) goto block_42006a98;
    goto block_42006b21;
block_42006a98: ;
    r9 = *(volatile u32 *)(r9 + 20);
    r2 = literal_4200065c;  /* 0x0000d008 */
    if (r3 == r9) goto block_42006aa4;
    goto block_42006b24;
block_42006aa4: ;
    if (r8 == 2) goto block_42006ad0;
    if (r8 == 4) goto block_42006af0;
    r2 = literal_42000658;  /* 0x0000d001 */
    if (r8 != 1) goto block_42006b24;
    if (r3 == 0) goto block_42006ab8;
    if (r3 == 1) goto block_42006ac4;
    goto block_42006af5;
block_42006ab8: ;
    r9 = literal_420006bc;  /* 0x600c10e4 */
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    goto block_42006b06;
block_42006ac4: ;
    r8 = literal_420006c0;  /* 0x600c10f0 */
    memory_barrier();
    *(volatile u32 *)r8 = r3;
    goto block_42006b06;
block_42006ad0: ;
    if (r3 == 0) goto block_42006ad8;
    if (r3 == 1) goto block_42006ae5;
    goto block_42006af5;
block_42006ad8: ;
    r8 = literal_420006c4;  /* 0x600c1104 */
    r9 = 1;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    goto block_42006b06;
block_42006ae5: ;
    r8 = literal_420006c8;  /* 0x600c1114 */
    memory_barrier();
    *(volatile u32 *)r8 = r3;
    goto block_42006b06;
block_42006af0: ;
    if (r3 == 0) goto block_42006afc;
    if (r3 == 1) goto block_42006b0c;
block_42006af5: ;
    r10 = 7;
    goto block_42006b17;
block_42006afc: ;
    r8 = literal_420006cc;  /* 0x600c119c */
    r9 = 1;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
block_42006b06: ;
    r10 = 0;
    goto block_42006b17;
block_42006b0c: ;
    r8 = literal_420006d0;  /* 0x600c1248 */
    memory_barrier();
    *(volatile u32 *)r8 = r3;
    goto block_42006b06;
block_42006b17: ;
    fn_esp_mprot_ll_err_to_esp_err();
    r2 = r10;
    goto block_42006b24;
block_42006b21: ;
    r2 = literal_4200065c;  /* 0x0000d008 */
block_42006b24: ;
    return;
}

/* 0x42005fbc  esp_mprot_set_split_addr */
void fn_esp_mprot_set_split_addr(void)
{
    frame_allocate(192);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    r6 = r4;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = 140;
    r8 = r8 + 16;
    r7 = r8 + sp;
    memory_barrier();
    *(volatile u32 *)r7 = r9;
    r8 = r2;
    if (r2 != 2) goto block_42005fde;
    goto block_42006274;
block_42005fde: ;
    if (r2 != 4) goto block_42005fe4;
    goto block_42006442;
block_42005fe4: ;
    r2 = literal_42000658;  /* 0x0000d001 */
    if (r8 == 1) goto block_42005fed;
    goto block_420064c0;
block_42005fed: ;
    if (r3 != 2) goto block_42005ff3;
    goto block_420060d4;
block_42005ff3: ;
    if (r3 != 4) goto block_42005ff9;
    goto block_420061a4;
block_42005ff9: ;
    r2 = literal_42000654;  /* 0x0000d002 */
    if (r3 == 1) goto block_42006002;
    goto block_420064c0;
block_42006002: ;
    r8 = literal_42000660;  /* 0xbfc88000 */
    r9 = literal_42000664;  /* 0x00067fff */
    r8 = r4 + r8;
    r10 = 2;
    if (r9 >= r8) goto block_42006012;
    goto block_420064b3;
block_42006012: ;
    r2 = (r4 >> 0) & 0xffu;
    r10 = 3;
    if (r2 != 0) goto block_420064b3;
    r8 = 128;
    r5 = sp + r8;
    r11 = literal_42000668;  /* 0x3c0465d4 */
    r12 = 28;
    r10 = r5;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
    r8 = sp + 16;
    r3 = literal_4200066c;  /* 0x3c0465f0 */
    r4 = r5;
    r13 = r8;
block_42006036: ;
    r10 = r13;
    r12 = 28;
    r11 = r3;
    *(volatile u32 *)(sp + 4) = r8;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 4);
    r13 = r10;
    r10 = *(volatile u32 *)r8;
    if (r10 < r6) goto block_42006058;
    r2 = r2 * 4u + r5;
    r8 = 2;
    *(volatile u32 *)r2 = r8;
    goto block_42006065;
block_42006058: ;
    r9 = 0;
    *(volatile u32 *)r4 = r9;
    r2 = r2 + 1;
    r8 = r8 + 4;
    r4 = r4 + 4;
    if (r2 != 7) goto block_42006036;
block_42006065: ;
    r8 = *(volatile u32 *)(r5 + 4);
    r14 = *(volatile u32 *)r5;
    r13 = *(volatile u32 *)(r5 + 8);
    r9 = 12;
    r8 = r8 << 2;
    r12 = *(volatile u32 *)(r5 + 12);
    r8 = r8 & r9;
    r14 = (r14 >> 0) & 0x3u;
    r8 = r8 | r14;
    r13 = r13 << 4;
    r14 = 48;
    r11 = *(volatile u32 *)(r5 + 16);
    r10 = *(volatile u32 *)(r5 + 20);
    r13 = r13 & r14;
    r12 = r12 << 6;
    r9 = *(volatile u32 *)(r5 + 24);
    r12 = (r12 >> 0) & 0xffu;
    r8 = r8 | r13;
    r8 = r8 | r12;
    r11 = r11 << 8;
    r10 = r10 << 10;
    r12 = 0x300;
    r11 = r11 & r12;
    r10 = (r10 >> 10) & 0x3u;
    r9 = r9 << 12;
    r10 = r10 << 10;
    r8 = r8 | r11;
    r9 = (r9 >> 12) & 0x3u;
    r6 = r6 << 6;
    r8 = r8 | r10;
    r9 = r9 << 12;
    r6 = (r6 >> 14) & 0xffu;
    r8 = r8 | r9;
    r6 = r6 << 14;
    r9 = literal_42000670;  /* 0x600c10c4 */
    r8 = r8 | r6;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    r10 = 0;
    goto block_420064b3;
block_420060d4: ;
    r8 = literal_42000660;  /* 0xbfc88000 */
    r9 = literal_42000664;  /* 0x00067fff */
    r8 = r4 + r8;
    r10 = r3;
    if (r9 >= r8) goto block_420060e4;
    goto block_420064b3;
block_420060e4: ;
    r2 = (r4 >> 0) & 0xffu;
    r10 = 3;
    if (r2 != 0) goto block_420064b3;
    r8 = 128;
    r5 = sp + r8;
    r11 = literal_42000668;  /* 0x3c0465d4 */
    r12 = 28;
    r10 = r5 | r5;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
    r3 = literal_4200066c;  /* 0x3c0465f0 */
    r8 = sp + 44;
    r4 = r5;
block_42006109: ;
    r12 = 28;
    r11 = r3;
    r10 = sp + 44;
    *(volatile u32 *)(sp + 4) = r8;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 4);
    r10 = *(volatile u32 *)r8;
    if (r10 < r6) goto block_42006129;
    r2 = r2 * 4u + r5;
    r8 = 2;
    *(volatile u32 *)r2 = r8;
    goto block_42006136;
block_42006129: ;
    r9 = 0;
    *(volatile u32 *)r4 = r9;
    r2 = r2 + 1;
    r8 = r8 + 4;
    r4 = r4 + 4;
    if (r2 != 7) goto block_42006109;
block_42006136: ;
    r8 = *(volatile u32 *)(r5 + 4);
    r14 = *(volatile u32 *)r5;
    r13 = *(volatile u32 *)(r5 + 8);
    r9 = 12;
    r8 = r8 << 2;
    r12 = *(volatile u32 *)(r5 + 12);
    r8 = r8 & r9;
    r14 = (r14 >> 0) & 0x3u;
    r8 = r8 | r14;
    r13 = r13 << 4;
    r14 = 48;
    r11 = *(volatile u32 *)(r5 + 16);
    r10 = *(volatile u32 *)(r5 + 20);
    r13 = r13 & r14;
    r12 = r12 << 6;
    r9 = *(volatile u32 *)(r5 + 24);
    r12 = (r12 >> 0) & 0xffu;
    r8 = r8 | r13;
    r8 = r8 | r12;
    r11 = r11 << 8;
    r10 = r10 << 10;
    r12 = 0x300;
    r11 = r11 & r12;
    r10 = (r10 >> 10) & 0x3u;
    r9 = r9 << 12;
    r10 = r10 << 10;
    r8 = r8 | r11;
    r9 = (r9 >> 12) & 0x3u;
    r6 = r6 << 6;
    r8 = r8 | r10;
    r9 = r9 << 12;
    r6 = (r6 >> 14) & 0xffu;
    r8 = r8 | r9;
    r6 = r6 << 14;
    r9 = literal_42000674;  /* 0x600c10c8 */
    r8 = r8 | r6;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    r10 = 0;
    goto block_420064b3;
block_420061a4: ;
    r8 = literal_42000660;  /* 0xbfc88000 */
    r9 = literal_42000664;  /* 0x00067fff */
    r8 = r4 + r8;
    r10 = 2;
    if (r9 >= r8) goto block_420061b4;
    goto block_420064b3;
block_420061b4: ;
    r2 = (r4 >> 0) & 0xffu;
    r10 = 3;
    if (r2 != 0) goto block_420064b3;
    r8 = 128;
    r5 = sp + r8;
    r11 = literal_42000668;  /* 0x3c0465d4 */
    r12 = 28;
    r10 = r5 | r5;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
    r3 = literal_4200066c;  /* 0x3c0465f0 */
    r8 = sp + 72;
    r4 = r5;
block_420061d9: ;
    r12 = 28;
    r11 = r3;
    r10 = sp + 72;
    *(volatile u32 *)(sp + 4) = r8;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 4);
    r10 = *(volatile u32 *)r8;
    if (r10 < r6) goto block_420061f9;
    r2 = r2 * 4u + r5;
    r8 = 2;
    *(volatile u32 *)r2 = r8;
    goto block_42006206;
block_420061f9: ;
    r9 = 0;
    *(volatile u32 *)r4 = r9;
    r2 = r2 + 1;
    r8 = r8 + 4;
    r4 = r4 + 4;
    if (r2 != 7) goto block_420061d9;
block_42006206: ;
    r8 = *(volatile u32 *)(r5 + 4);
    r14 = *(volatile u32 *)r5;
    r13 = *(volatile u32 *)(r5 + 8);
    r9 = 12;
    r8 = r8 << 2;
    r12 = *(volatile u32 *)(r5 + 12);
    r8 = r8 & r9;
    r14 = (r14 >> 0) & 0x3u;
    r8 = r8 | r14;
    r13 = r13 << 4;
    r14 = 48;
    r11 = *(volatile u32 *)(r5 + 16);
    r10 = *(volatile u32 *)(r5 + 20);
    r13 = r13 & r14;
    r12 = r12 << 6;
    r9 = *(volatile u32 *)(r5 + 24);
    r12 = (r12 >> 0) & 0xffu;
    r8 = r8 | r13;
    r8 = r8 | r12;
    r11 = r11 << 8;
    r10 = r10 << 10;
    r12 = 0x300;
    r11 = r11 & r12;
    r10 = (r10 >> 10) & 0x3u;
    r9 = r9 << 12;
    r10 = r10 << 10;
    r8 = r8 | r11;
    r9 = (r9 >> 12) & 0x3u;
    r6 = r6 << 6;
    r8 = r8 | r10;
    r9 = r9 << 12;
    r6 = (r6 >> 14) & 0xffu;
    r8 = r8 | r9;
    r6 = r6 << 14;
    r9 = literal_42000678;  /* 0x600c10cc */
    r8 = r8 | r6;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    r10 = 0;
    goto block_420064b3;
block_42006274: ;
    if (r3 == 8) goto block_42006284;
    r2 = literal_42000654;  /* 0x0000d002 */
    if (r3 == 16) goto block_42006280;
    goto block_420064c0;
block_42006280: ;
    goto block_42006363;
block_42006284: ;
    r9 = literal_4200067c;  /* 0xc0378000 */
    r11 = literal_42000664;  /* 0x00067fff */
    r9 = r4 + r9;
    r10 = r2;
    if (r11 >= r9) goto block_42006294;
    goto block_420064b3;
block_42006294: ;
    r9 = (r4 >> 0) & 0xffu;
    r10 = 3;
    if (r9 != 0) goto block_420064b3;
    r8 = 128;
    r5 = sp + r8;
    r11 = literal_42000668;  /* 0x3c0465d4 */
    r12 = 28;
    r10 = r5;
    *(volatile u32 *)(sp + 4) = r9;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
    r2 = sp + 100;
    r3 = literal_4200066c;  /* 0x3c0465f0 */
    r4 = literal_42000680;  /* 0xff910000 */
    r9 = *(volatile u32 *)(sp + 4);
    r13 = r2;
    r14 = r5;
block_420062c0: ;
    r12 = 28;
    r11 = r3;
    r10 = r2;
    *(volatile u32 *)(sp + 12) = r13;
    *(volatile u32 *)(sp + 8) = r14;
    *(volatile u32 *)(sp + 4) = r9;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
    r13 = *(volatile u32 *)(sp + 12);
    r9 = *(volatile u32 *)(sp + 4);
    r8 = *(volatile u32 *)r13;
    r14 = *(volatile u32 *)(sp + 8);
    r8 = r8 + r4;
    if (r8 < r6) goto block_420062e9;
    r9 = r9 * 4u + r5;
    r8 = 2;
    *(volatile u32 *)r9 = r8;
    goto block_420062f6;
block_420062e9: ;
    r8 = 0;
    *(volatile u32 *)r14 = r8;
    r9 = r9 + 1;
    r13 = r13 + 4;
    r14 = r14 + 4;
    if (r9 != 7) goto block_420062c0;
block_420062f6: ;
    r8 = *(volatile u32 *)(r5 + 4);
    r14 = *(volatile u32 *)r5;
    r13 = *(volatile u32 *)(r5 + 8);
    r9 = 12;
    r8 = r8 << 2;
    r12 = *(volatile u32 *)(r5 + 12);
    r8 = r8 & r9;
    r14 = (r14 >> 0) & 0x3u;
    r8 = r8 | r14;
    r13 = r13 << 4;
    r14 = 48;
    r11 = *(volatile u32 *)(r5 + 16);
    r10 = *(volatile u32 *)(r5 + 20);
    r13 = r13 & r14;
    r12 = r12 << 6;
    r9 = *(volatile u32 *)(r5 + 24);
    r12 = (r12 >> 0) & 0xffu;
    r8 = r8 | r13;
    r8 = r8 | r12;
    r11 = r11 << 8;
    r10 = r10 << 10;
    r12 = 0x300;
    r11 = r11 & r12;
    r10 = (r10 >> 10) & 0x3u;
    r9 = r9 << 12;
    r10 = r10 << 10;
    r8 = r8 | r11;
    r9 = (r9 >> 12) & 0x3u;
    r6 = r6 << 6;
    r8 = r8 | r10;
    r9 = r9 << 12;
    r6 = (r6 >> 14) & 0xffu;
    r8 = r8 | r9;
    r6 = r6 << 14;
    r9 = literal_42000684;  /* 0x600c10d0 */
    r8 = r8 | r6;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    r10 = 0;
    goto block_420064b3;
block_42006363: ;
    r9 = literal_4200067c;  /* 0xc0378000 */
    r11 = literal_42000664;  /* 0x00067fff */
    r9 = r4 + r9;
    r10 = r8;
    if (r11 >= r9) goto block_42006373;
    goto block_420064b3;
block_42006373: ;
    r9 = (r4 >> 0) & 0xffu;
    r10 = 3;
    if (r9 != 0) goto block_420064b3;
    r2 = sp + 100;
    r11 = literal_42000668;  /* 0x3c0465d4 */
    r12 = 28;
    r10 = r2;
    *(volatile u32 *)(sp + 4) = r9;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
    r8 = 128;
    r5 = sp + r8;
    r3 = literal_4200066c;  /* 0x3c0465f0 */
    r4 = literal_42000680;  /* 0xff910000 */
    r9 = *(volatile u32 *)(sp + 4);
    r13 = r5;
    r14 = r2;
block_4200639e: ;
    r12 = 28;
    r11 = r3;
    r10 = r5;
    *(volatile u32 *)(sp + 12) = r9;
    *(volatile u32 *)(sp + 8) = r13;
    *(volatile u32 *)(sp + 4) = r14;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
    r13 = *(volatile u32 *)(sp + 8);
    r14 = *(volatile u32 *)(sp + 4);
    r8 = *(volatile u32 *)r13;
    r9 = *(volatile u32 *)(sp + 12);
    r8 = r8 + r4;
    if (r8 < r6) goto block_420063c8;
    r9 = r9 * 4u + r2;
    r8 = 2;
    *(volatile u32 *)r9 = r8;
    goto block_420063d5;
block_420063c8: ;
    r8 = 0;
    *(volatile u32 *)r14 = r8;
    r9 = r9 + 1;
    r13 = r13 + 4;
    r14 = r14 + 4;
    if (r9 != 7) goto block_4200639e;
block_420063d5: ;
    r8 = *(volatile u32 *)(r2 + 4);
    r14 = *(volatile u32 *)r2;
    r13 = *(volatile u32 *)(r2 + 8);
    r9 = 12;
    r8 = r8 << 2;
    r12 = *(volatile u32 *)(r2 + 12);
    r8 = r8 & r9;
    r14 = (r14 >> 0) & 0x3u;
    r8 = r8 | r14;
    r13 = r13 << 4;
    r14 = 48;
    r11 = *(volatile u32 *)(r2 + 16);
    r10 = *(volatile u32 *)(r2 + 20);
    r13 = r13 & r14;
    r12 = r12 << 6;
    r9 = *(volatile u32 *)(r2 + 24);
    r12 = (r12 >> 0) & 0xffu;
    r8 = r8 | r13;
    r8 = r8 | r12;
    r11 = r11 << 8;
    r10 = r10 << 10;
    r12 = 0x300;
    r11 = r11 & r12;
    r10 = (r10 >> 10) & 0x3u;
    r9 = r9 << 12;
    r10 = r10 << 10;
    r8 = r8 | r11;
    r9 = (r9 >> 12) & 0x3u;
    r6 = r6 << 6;
    r8 = r8 | r10;
    r9 = r9 << 12;
    r6 = (r6 >> 14) & 0xffu;
    r8 = r8 | r9;
    r6 = r6 << 14;
    r9 = literal_42000688;  /* 0x600c10d4 */
    r8 = r8 | r6;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    r10 = 0;
    goto block_420064b3;
block_42006442: ;
    r2 = literal_42000654;  /* 0x0000d002 */
    if (r3 != 1) goto block_420064c0;
    r8 = literal_4200068c;  /* 0x3fca5c00 */
    r9 = *(volatile u32 *)(r8 + 12);
    if (r9 == 0) goto block_420064bd;
    r10 = *(volatile u32 *)(r8 + 16);
    if (r5 == r10) goto block_42006463;
    if (r9 == 1) goto block_420064bd;
    r8 = *(volatile u32 *)(r8 + 20);
    r2 = literal_4200065c;  /* 0x0000d008 */
    if (r5 != r8) goto block_420064c0;
block_42006463: ;
    r8 = literal_42000570;  /* 0x9ff02000 */
    r9 = literal_42000574;  /* 0x00001fff */
    r8 = r6 + r8;
    r10 = 2;
    if (r9 < r8) goto block_420064b3;
    r11 = (r6 >> 0) & 0x3u;
    r10 = 3;
    if (r11 != 0) goto block_420064b3;
    r10 = 7;
    if (r5 >= 2) goto block_420064b3;
    r8 = literal_42000650;  /* 0x600c11f4 */
    r9 = literal_4200064c;  /* 0x600c1148 */
    r10 = -2048;
    if (r5 != 0) r9 = r8;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 & r10;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    memory_barrier();
    r12 = *(volatile u32 *)r9;
    r10 = 0x7ff;
    r10 = r12 ^ r10;
    r8 = r6 >> 2;
    r8 = r8 & r10;
    r8 = (r8 >> 0) & 0x7ffu;
    r8 = r8 ^ r12;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    r10 = r11;
block_420064b3: ;
    fn_esp_mprot_ll_err_to_esp_err();
    r2 = r10;
    goto block_420064c0;
block_420064bd: ;
    r2 = literal_4200065c;  /* 0x0000d008 */
block_420064c0: ;
    r8 = literal_42000080;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_420064d6;
    r8 = literal_420000ac;  /* __stack_chk_fail */
    invoke(r8);
block_420064d6: ;
    return;
}

/* 0x42006554  esp_mprot_set_pms_area */
void fn_esp_mprot_set_pms_area(void)
{
    frame_allocate(32);
    r8 = 2;
    r11 = r3 & r8;
    if (r2 != 64) goto block_42006562;
    goto block_420066cd;
block_42006562: ;
    r9 = 4;
    r10 = 64;
    r12 = r3 & r9;
    if (r10 < r2) goto block_42006598;
    if (r2 != 8) goto block_42006572;
    goto block_4200665c;
block_42006572: ;
    r10 = 8;
    if (r10 < r2) goto block_42006589;
    if (r2 != 2) goto block_4200657d;
    goto block_42006604;
block_4200657d: ;
    if (r2 != 4) goto block_42006583;
    goto block_42006630;
block_42006583: ;
    if (r2 == 1) goto block_420065dc;
    goto block_420065bf;
block_42006589: ;
    if (r2 != 16) goto block_4200658f;
    goto block_42006688;
block_4200658f: ;
    if (r2 != 32) goto block_42006595;
    goto block_420066a9;
block_42006595: ;
    goto block_420065bf;
block_42006598: ;
    r10 = 0x200;
    if (r2 == r10) goto block_420065c5;
    if (r10 < r2) goto block_420065ad;
    if (r2 != 128) goto block_420065a7;
    goto block_420066f4;
block_420065a7: ;
    if (r2 == 0x100) goto block_420065d0;
    goto block_420065bf;
block_420065ad: ;
    r10 = 0x400;
    if (r2 != r10) goto block_420065b6;
    goto block_420067ec;
block_420065b6: ;
    r10 = literal_42000170;  /* 0x00000800 */
    if (r2 != r10) goto block_420065bf;
    goto block_42006818;
block_420065bf: ;
    r2 = 0x106;
    goto block_42006848;
block_420065c5: ;
    r8 = literal_4200068c;  /* 0x3fca5c00 */
    r9 = *(volatile u32 *)(r8 + 12);
    if (r9 != 0) goto block_4200677e;
    goto block_42006845;
block_420065d0: ;
    r8 = literal_4200068c;  /* 0x3fca5c00 */
    r9 = *(volatile u32 *)(r8 + 12);
    if (r9 != 0) goto block_4200671a;
    goto block_42006845;
block_420065dc: ;
    r10 = literal_420006a8;  /* 0x600c10e0 */
    r3 = r3 & r2;
    r8 = r3 | r8;
    if (r11 != 0) r3 = r8;
    memory_barrier();
    r13 = *(volatile u32 *)r10;
    r8 = r3 | r9;
    r9 = -8;
    r11 = r13 & r9;
    if (r12 != 0) r3 = r8;
    r8 = r11 | r3;
    memory_barrier();
    *(volatile u32 *)r10 = r8;
    goto block_42006840;
block_42006604: ;
    r3 = (r3 >> 0) & 0x1u;
    r10 = literal_420006a8;  /* 0x600c10e0 */
    r2 = r3 | r2;
    if (r11 != 0) r3 = r2;
    r8 = r3 | r9;
    memory_barrier();
    r11 = *(volatile u32 *)r10;
    if (r12 != 0) r3 = r8;
    r8 = -57;
    r8 = r11 & r8;
    r3 = r3 << 3;
    r3 = r3 | r8;
    memory_barrier();
    *(volatile u32 *)r10 = r3;
    goto block_42006840;
block_42006630: ;
    r3 = (r3 >> 0) & 0x1u;
    r10 = literal_420006a8;  /* 0x600c10e0 */
    r8 = r3 | r8;
    if (r11 != 0) r3 = r8;
    r2 = r3 | r2;
    memory_barrier();
    r8 = *(volatile u32 *)r10;
    if (r12 != 0) r3 = r2;
    r9 = -449;
    r8 = r8 & r9;
    r3 = r3 << 6;
    r3 = r3 | r8;
    memory_barrier();
    *(volatile u32 *)r10 = r3;
    goto block_42006840;
block_4200665c: ;
    r3 = (r3 >> 0) & 0x1u;
    r8 = r3 | r8;
    if (r11 != 0) r3 = r8;
    r10 = literal_420006a8;  /* 0x600c10e0 */
    r8 = r3 | r9;
    memory_barrier();
    r11 = *(volatile u32 *)r10;
    if (r12 != 0) r3 = r8;
    r8 = literal_420006ac;  /* 0xfffff1ff */
    r3 = r3 << 9;
    r8 = r11 & r8;
    r3 = r3 | r8;
    memory_barrier();
    *(volatile u32 *)r10 = r3;
    goto block_42006840;
block_42006688: ;
    r9 = literal_420006b0;  /* 0x600c1100 */
    r3 = (r3 >> 0) & 0x1u;
    memory_barrier();
    r10 = *(volatile u32 *)r9;
    r8 = r3 | r8;
    r12 = -4;
    r10 = r10 & r12;
    if (r11 != 0) r3 = r8;
    r8 = r10 | r3;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    goto block_42006840;
block_420066a9: ;
    r9 = literal_420006b0;  /* 0x600c1100 */
    r3 = (r3 >> 0) & 0x1u;
    memory_barrier();
    r10 = *(volatile u32 *)r9;
    r8 = r3 | r8;
    if (r11 != 0) r3 = r8;
    r8 = -13;
    r8 = r10 & r8;
    r3 = r3 << 2;
    r3 = r3 | r8;
    memory_barrier();
    *(volatile u32 *)r9 = r3;
    goto block_42006840;
block_420066cd: ;
    r9 = literal_420006b0;  /* 0x600c1100 */
    r3 = (r3 >> 0) & 0x1u;
    memory_barrier();
    r10 = *(volatile u32 *)r9;
    r8 = r3 | r8;
    if (r11 != 0) r3 = r8;
    r8 = -49;
    r8 = r10 & r8;
    r3 = r3 << 4;
    r3 = r3 | r8;
    memory_barrier();
    *(volatile u32 *)r9 = r3;
    goto block_42006840;
block_420066f4: ;
    r9 = literal_420006b0;  /* 0x600c1100 */
    r3 = (r3 >> 0) & 0x1u;
    memory_barrier();
    r10 = *(volatile u32 *)r9;
    r8 = r3 | r8;
    if (r11 != 0) r3 = r8;
    r8 = -193;
    r8 = r10 & r8;
    r3 = r3 << 6;
    r3 = r3 | r8;
    memory_barrier();
    *(volatile u32 *)r9 = r3;
    goto block_42006840;
block_4200671a: ;
    r10 = *(volatile u32 *)(r8 + 16);
    if (r4 == r10) goto block_42006730;
    if (r9 != 1) goto block_42006725;
    goto block_42006845;
block_42006725: ;
    r8 = *(volatile u32 *)(r8 + 20);
    r2 = literal_4200065c;  /* 0x0000d008 */
    if (r4 == r8) goto block_42006730;
    goto block_42006848;
block_42006730: ;
    r10 = 7;
    if (r4 < 2) goto block_42006738;
    goto block_420067e4;
block_42006738: ;
    r8 = literal_420006a4;  /* 0x600c11f8 */
    r9 = literal_420006a0;  /* 0x600c114c */
    r10 = 1;
    if (r4 != 0) r9 = r8;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    if (r11 == 0) r10 = r11;
    r3 = (r3 >> 0) & 0x1u;
    r11 = -8;
    r8 = r8 & r11;
    r3 = r3 + r3;
    r3 = r10 | r3;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    r8 = 4;
    memory_barrier();
    r10 = *(volatile u32 *)r9;
    r8 = r3 | r8;
    if (r12 != 0) r3 = r8;
    r3 = r10 ^ r3;
    r8 = (r3 >> 0) & 0x7u;
    r8 = r8 ^ r10;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    r10 = 0;
    goto block_420067e4;
block_4200677e: ;
    r10 = *(volatile u32 *)(r8 + 16);
    if (r4 == r10) goto block_42006796;
    if (r9 != 1) goto block_4200678a;
    goto block_42006845;
block_4200678a: ;
    r8 = *(volatile u32 *)(r8 + 20);
    r2 = literal_4200065c;  /* 0x0000d008 */
    if (r4 == r8) goto block_42006796;
    goto block_42006848;
block_42006796: ;
    r10 = 7;
    if (r4 >= 2) goto block_420067e4;
    r8 = literal_420006a4;  /* 0x600c11f8 */
    r9 = literal_420006a0;  /* 0x600c114c */
    r3 = (r3 >> 0) & 0x1u;
    if (r4 != 0) r9 = r8;
    r10 = 1;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    if (r11 == 0) r10 = r11;
    r3 = r3 + r3;
    r3 = r10 | r3;
    r10 = -57;
    r8 = r8 & r10;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    r8 = 4;
    r8 = r3 | r8;
    memory_barrier();
    r10 = *(volatile u32 *)r9;
    if (r12 != 0) r3 = r8;
    r8 = r3 << 3;
    r8 = r8 ^ r10;
    r11 = 56;
    r8 = r8 & r11;
    r8 = r8 ^ r10;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    r10 = 0;
block_420067e4: ;
    fn_esp_mprot_ll_err_to_esp_err();
    r2 = r10;
    goto block_42006848;
block_420067ec: ;
    r3 = (r3 >> 0) & 0x1u;
    r8 = r3 | r8;
    if (r11 != 0) r3 = r8;
    r10 = literal_420006a8;  /* 0x600c10e0 */
    r8 = r3 | r9;
    memory_barrier();
    r11 = *(volatile u32 *)r10;
    if (r12 != 0) r3 = r8;
    r8 = literal_420006b4;  /* 0xffff8fff */
    r3 = r3 << 12;
    r8 = r11 & r8;
    r3 = r3 | r8;
    memory_barrier();
    *(volatile u32 *)r10 = r3;
    goto block_42006840;
block_42006818: ;
    r3 = (r3 >> 0) & 0x1u;
    r8 = r3 | r8;
    if (r11 != 0) r3 = r8;
    r10 = literal_420006a8;  /* 0x600c10e0 */
    r8 = r3 | r9;
    memory_barrier();
    r11 = *(volatile u32 *)r10;
    if (r12 != 0) r3 = r8;
    r8 = literal_420006b8;  /* 0xfffc7fff */
    r3 = r3 << 15;
    r8 = r11 & r8;
    r3 = r3 | r8;
    memory_barrier();
    *(volatile u32 *)r10 = r3;
block_42006840: ;
    r2 = 0;
    goto block_42006848;
block_42006845: ;
    r2 = literal_4200065c;  /* 0x0000d008 */
block_42006848: ;
    return;
}

/* 0x4200684c  esp_mprot_get_pms_area */
void fn_esp_mprot_get_pms_area(void)
{
    frame_allocate(32);
    if (r3 == 0) goto block_42006a70;
    if (r2 != 64) goto block_42006858;
    goto block_42006960;
block_42006858: ;
    r8 = 64;
    if (r8 < r2) goto block_42006888;
    if (r2 != 8) goto block_42006863;
    goto block_42006908;
block_42006863: ;
    r8 = 8;
    if (r8 < r2) goto block_42006878;
    if (r2 == 2) goto block_420068e0;
    if (r2 != 4) goto block_42006871;
    goto block_420068f4;
block_42006871: ;
    if (r2 == 1) goto block_420068cc;
    goto block_420068af;
block_42006878: ;
    if (r2 != 16) goto block_4200687e;
    goto block_4200691c;
block_4200687e: ;
    if (r2 != 32) goto block_42006884;
    goto block_42006948;
block_42006884: ;
    goto block_420068af;
block_42006888: ;
    r8 = 0x200;
    if (r2 == r8) goto block_420068b5;
    if (r8 < r2) goto block_4200689d;
    if (r2 != 128) goto block_42006897;
    goto block_42006978;
block_42006897: ;
    if (r2 == 0x100) goto block_420068c0;
    goto block_420068af;
block_4200689d: ;
    r8 = 0x400;
    if (r2 != r8) goto block_420068a6;
    goto block_42006a2d;
block_420068a6: ;
    r8 = literal_42000170;  /* 0x00000800 */
    if (r2 != r8) goto block_420068af;
    goto block_42006a41;
block_420068af: ;
    r2 = literal_42000658;  /* 0x0000d001 */
    goto block_42006a7c;
block_420068b5: ;
    r8 = literal_4200068c;  /* 0x3fca5c00 */
    r9 = *(volatile u32 *)(r8 + 12);
    if (r9 != 0) goto block_420069ce;
    goto block_42006a79;
block_420068c0: ;
    r8 = literal_4200068c;  /* 0x3fca5c00 */
    r9 = *(volatile u32 *)(r8 + 12);
    if (r9 != 0) goto block_42006992;
    goto block_42006a79;
block_420068cc: ;
    r8 = literal_420006a8;  /* 0x600c10e0 */
    memory_barrier();
    r10 = *(volatile u32 *)r8;
    r9 = r10 & r2;
    r8 = (r10 >> 1) & 0x1u;
    r10 = (r10 >> 2) & 0x1u;
    goto block_42006a52;
block_420068e0: ;
    r8 = literal_420006a8;  /* 0x600c10e0 */
    memory_barrier();
    r10 = *(volatile u32 *)r8;
    r9 = (r10 >> 3) & 0x1u;
    r8 = (r10 >> 4) & 0x1u;
    r10 = (r10 >> 5) & 0x1u;
    goto block_42006a52;
block_420068f4: ;
    r8 = literal_420006a8;  /* 0x600c10e0 */
    memory_barrier();
    r10 = *(volatile u32 *)r8;
    r9 = (r10 >> 6) & 0x1u;
    r8 = (r10 >> 7) & 0x1u;
    r10 = (r10 >> 8) & 0x1u;
    goto block_42006a52;
block_42006908: ;
    r8 = literal_420006a8;  /* 0x600c10e0 */
    memory_barrier();
    r10 = *(volatile u32 *)r8;
    r9 = (r10 >> 9) & 0x1u;
    r8 = (r10 >> 10) & 0x1u;
    r10 = (r10 >> 11) & 0x1u;
    goto block_42006a52;
block_4200691c: ;
    r8 = literal_420006b0;  /* 0x600c1100 */
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = 0;
    *(volatile u32 *)r3 = r8;
    r8 = 2;
    r8 = r9 & r8;
    if ((r9 & (1u << 0)) != 0) goto block_4200693a;
block_42006930: ;
    if (r8 == 0) goto block_42006a6a;
    r8 = 2;
    *(volatile u32 *)r3 = r8;
    goto block_42006a6a;
block_4200693a: ;
    r9 = 1;
    *(volatile u32 *)r3 = r9;
    if (r8 == 0) goto block_42006a6a;
    r8 = 3;
    *(volatile u32 *)r3 = r8;
    goto block_42006a6a;
block_42006948: ;
    r8 = literal_420006b0;  /* 0x600c1100 */
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = 0;
    *(volatile u32 *)r3 = r8;
    r8 = (r9 >> 3) & 0x1u;
    r8 = r8 + r8;
    if ((r9 & (1u << 2)) != 0) goto block_4200693a;
    goto block_42006930;
block_42006960: ;
    r8 = literal_420006b0;  /* 0x600c1100 */
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = 0;
    *(volatile u32 *)r3 = r8;
    r8 = (r9 >> 5) & 0x1u;
    r8 = r8 + r8;
    if ((r9 & (1u << 4)) != 0) goto block_4200693a;
    goto block_42006930;
block_42006978: ;
    r8 = literal_420006b0;  /* 0x600c1100 */
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = 0;
    *(volatile u32 *)r3 = r8;
    r8 = (r9 >> 7) & 0x1u;
    r8 = r8 + r8;
    if ((r9 & (1u << 6)) != 0) goto block_4200693a;
    goto block_42006930;
block_42006992: ;
    r10 = *(volatile u32 *)(r8 + 16);
    if (r4 == r10) goto block_420069a8;
    if (r9 != 1) goto block_4200699d;
    goto block_42006a79;
block_4200699d: ;
    r8 = *(volatile u32 *)(r8 + 20);
    r2 = literal_4200065c;  /* 0x0000d008 */
    if (r4 == r8) goto block_420069a8;
    goto block_42006a7c;
block_420069a8: ;
    if (r4 < 2) goto block_420069ae;
    goto block_420069e7;
block_420069ae: ;
    if (r4 != 0) goto block_420069c0;
    r8 = literal_420006a0;  /* 0x600c114c */
    memory_barrier();
    r4 = *(volatile u32 *)r8;
    r4 = (r4 >> 0) & 0x7u;
    goto block_42006a15;
block_420069c0: ;
    r8 = literal_420006a4;  /* 0x600c11f8 */
    memory_barrier();
    r4 = *(volatile u32 *)r8;
    r4 = (r4 >> 6) & 0x7u;
    goto block_42006a15;
block_420069ce: ;
    r10 = *(volatile u32 *)(r8 + 16);
    if (r4 == r10) goto block_420069e4;
    if (r9 != 1) goto block_420069d9;
    goto block_42006a79;
block_420069d9: ;
    r8 = *(volatile u32 *)(r8 + 20);
    r2 = literal_4200065c;  /* 0x0000d008 */
    if (r4 == r8) goto block_420069e4;
    goto block_42006a7c;
block_420069e4: ;
    if (r4 < 2) goto block_420069f6;
block_420069e7: ;
    r10 = 7;
    fn_esp_mprot_ll_err_to_esp_err();
    r2 = r10;
    if (r10 != 0) goto block_42006a7c;
    *(volatile u32 *)r3 = r10;
    goto block_42006a7c;
block_420069f6: ;
    if (r4 != 0) goto block_42006a09;
    r8 = literal_420006a0;  /* 0x600c114c */
    memory_barrier();
    r4 = *(volatile u32 *)r8;
    r4 = (r4 >> 3) & 0x7u;
    goto block_42006a15;
block_42006a09: ;
    r8 = literal_420006a4;  /* 0x600c11f8 */
    memory_barrier();
    r4 = *(volatile u32 *)r8;
    r4 = (r4 >> 3) & 0x7u;
block_42006a15: ;
    r10 = 0;
    fn_esp_mprot_ll_err_to_esp_err();
    r2 = r10 | r10;
    if (r10 != 0) goto block_42006a7c;
    r8 = (r4 >> 0) & 0x1u;
    r10 = r4 >> 2;
    if ((r4 & (1u << 1)) != 0) goto block_42006a59;
    goto block_42006a54;
block_42006a2d: ;
    r8 = literal_420006a8;  /* 0x600c10e0 */
    memory_barrier();
    r10 = *(volatile u32 *)r8;
    r9 = (r10 >> 12) & 0x1u;
    r8 = (r10 >> 13) & 0x1u;
    r10 = (r10 >> 14) & 0x1u;
    goto block_42006a52;
block_42006a41: ;
    r8 = literal_420006a8;  /* 0x600c10e0 */
    memory_barrier();
    r10 = *(volatile u32 *)r8;
    r9 = (r10 >> 15) & 0x1u;
    r8 = (r10 >> 16) & 0x1u;
    r10 = (r10 >> 17) & 0x1u;
block_42006a52: ;
    if (r9 != 0) goto block_42006a59;
block_42006a54: ;
    r9 = 0;
    goto block_42006a5b;
block_42006a59: ;
    r9 = 1;
block_42006a5b: ;
    r8 = r8 + r8;
    r8 = r8 | r9;
    r9 = 4;
    r9 = r8 | r9;
    if (r10 != 0) r8 = r9;
    *(volatile u32 *)r3 = r8;
block_42006a6a: ;
    r2 = 0;
    goto block_42006a7c;
block_42006a70: ;
    r2 = 0x102;
    goto block_42006a7c;
block_42006a79: ;
    r2 = literal_4200065c;  /* 0x0000d008 */
block_42006a7c: ;
    return;
}
