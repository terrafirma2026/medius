#include "registers.h"

/* 0x42044580  sub_42044580 */
void fn_sub_42044580(void)
{
    frame_allocate(32);
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    r8 = literal_4202eab0;  /* 0x3fccac69 */
    r6 = r10 | r10;
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r7 = r11 | r11;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_420445cc;
    fn_sub_4203c85c();
    if (r10 == 0) goto block_420445cc;
    r8 = literal_4202e728;  /* 0x3fcc9a61 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_420445cc;
    r10 = r6;
    r11 = r7;
    r8 = literal_4202ef8c;  /* sub_4038acf4 */
    invoke(r8);
    if (r10 == 0) goto block_420445cc;
    r8 = literal_4202eab4;  /* 0x3fccac60 */
    r12 = -1;
    *(volatile u32 *)r8 = r6;
    *(volatile u32 *)(r8 + 4) = r7;
    r10 = r6;
    r11 = r7;
    fn_sub_4204405c();
block_420445cc: ;
    return;
}

/* 0x4204474c  sub_4204474c */
void fn_sub_4204474c(void)
{
    frame_allocate(160);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    r12 = r4;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r7 = r5;
    r6 = sp + 56;
    r5 = sp + 54;
    r15 = r5;
    r14 = r6;
    r13 = sp + 60;
    r11 = r3;
    r10 = r2;
    memory_barrier();
    *(volatile u32 *)(sp + 124) = r8;
    r4 = sp + 124;
    r8 = literal_4202ef98;  /* sub_403a36e8 */
    invoke(r8);
    if (r10 == 1) goto block_420447c6;
    r12 = *(volatile u16 *)(sp + 54);
    if (r7 == 0) goto block_42044798;
    r8 = 64;
    if (r8 < r12) goto block_420447c6;
    r10 = *(volatile u32 *)r6;
    r11 = r7;
    *(volatile u32 *)(sp + 44) = r12;
    r8 = literal_4202e6d8;  /* rom_memcmp */
    invoke(r8);
    r12 = *(volatile u32 *)(sp + 44);
    if (r10 == 0) goto block_420447c6;
block_42044798: ;
    r11 = *(volatile u32 *)r6;
    r9 = -1;
    r3 = r11 - r3;
    r15 = 1;
    *(volatile u32 *)(sp + 24) = r9;
    r9 = literal_4202ef60;  /* 0x3fcc92f8 */
    r8 = 0;
    if (r3 == 0) r15 = r3;
    *(volatile u32 *)(sp + 20) = r8;
    *(volatile u32 *)(sp + 16) = r9;
    *(volatile u32 *)(sp + 12) = r8;
    *(volatile u32 *)(sp + 8) = r8;
    *(volatile u32 *)(sp + 4) = r8;
    *(volatile u32 *)sp = r8;
    r15 = r15 << 7;
    r14 = 1;
    r13 = 0;
    r10 = r2;
    r8 = literal_4202ef68;  /* sub_4037d96c */
    invoke(r8);
block_420447c6: ;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r4;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_420447dc;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_420447dc: ;
    return;
}

/* 0x420447e0  sub_420447e0 */
void fn_sub_420447e0(void)
{
    frame_allocate(112);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    r6 = sp + 76;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r4 = r2 - 1;
    memory_barrier();
    *(volatile u32 *)r6 = r8;
    r8 = literal_4202e870;  /* 0x3fcc9e6c */
    r7 = r2;
    r8 = r8 + r4;
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_42044831;
    r8 = (r4 >> 0) & 0xffffu;
    r2 = r8 * 4u + r8;
    r2 = r2 * 8u - r8;
    r8 = literal_4202e874;  /* 0x3fcc9e70 */
    r2 = r2 << 4;
    r2 = r2 + r8;
    r5 = 0;
block_42044816: ;
    r8 = literal_4202e800;  /* 0x3fcd0ce4 */
    r8 = *(volatile u32 *)r8;
    if ((s32)r5 >= (s32)r8) goto block_42044821;
    if (r5 != 6) goto block_42044849;
block_42044821: ;
    r10 = r7;
    fn_sub_4203c920();
    r8 = literal_4202eba4;  /* 0x3fcccc60 */
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_42044831;
    fn_sub_4203c880();
block_42044831: ;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r6;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4204487c;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_42044849: ;
    r8 = literal_4202e870;  /* 0x3fcc9e6c */
    r8 = r8 + r4;
    r8 = *(volatile u8 *)r8;
    if ((r8 & (1u << (r5 & 31u))) == 0) goto block_42044874;
    r12 = sp + 12;
    r11 = r5;
    r10 = r7;
    fn_sub_420408e0();
    r8 = *(volatile u32 *)(r2 + 68);
    r3 = r10;
    if (r8 == r10) goto block_42044871;
    r12 = *(volatile u16 *)(r2 + 64);
    r13 = 0;
    r11 = sp + 12;
    r10 = r5;
    fn_sub_4204474c();
block_42044871: ;
    *(volatile u32 *)(r2 + 68) = r3;
block_42044874: ;
    r5 = r5 + 1;
    r2 = r2 + 104;
    goto block_42044816;
block_4204487c: ;
    return;
}

/* 0x42044880  sub_42044880 */
void fn_sub_42044880(void)
{
    frame_allocate(32);
    r8 = literal_4202e95c;  /* 0x3fccc660 */
    r8 = r8 + 0x600;
    r8 = *(volatile u8 *)(r8 + 3);
    r2 = r2 | r8;
    fn_sub_4203c880();
    r8 = literal_4202ea7c;  /* status_signal_change */
    invoke(r8);
    r10 = literal_4202e95c;  /* 0x3fccc660 */
    fn_sub_420121c0();
    r9 = literal_4202efa4;  /* 0x3fcb79e0 */
    r8 = 0;
    r11 = 1;
    r10 = 0x470;
block_420448aa: ;
    if ((r2 & (1u << (r8 & 31u))) == 0) goto block_420448b0;
    *(volatile u8 *)r9 = r11;
block_420448b0: ;
    r8 = r8 + 1;
    r9 = r9 + r10;
    if (r8 != 3) goto block_420448aa;
    r8 = literal_4202e86c;  /* 0x3fccdc9c */
    r9 = literal_4202e944;  /* 0x3fcce018 */
    r10 = *(volatile u32 *)r8;
    r11 = 1;
    r8 = 0;
    r12 = (r2 >> 0) & 0x1u;
    r13 = 0x410;
block_420448c9: ;
    if (r8 == 6) goto block_420448cf;
    if ((s32)r8 < (s32)r10) goto block_420448ed;
block_420448cf: ;
    r8 = literal_4202ead4;  /* 0x3fccc658 */
    r9 = *(volatile u8 *)r8;
    r2 = r2 | r9;
    *(volatile u8 *)r8 = r2;
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    r12 = 0;
    r8 = literal_4202efa8;  /* sub_4037e3cc */
    invoke(r8);
    r2 = r10;
    return;
block_420448ed: ;
    if (r12 == 0) goto block_420448f2;
    *(volatile u8 *)r9 = r11;
block_420448f2: ;
    r8 = r8 + 1;
    r9 = r9 + r13;
    goto block_420448c9;
}

/* 0x420448fc  sub_420448fc */
void fn_sub_420448fc(void)
{
    frame_allocate(128);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    r6 = sp + 92;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r7 = sp + 27;
    memory_barrier();
    *(volatile u32 *)r6 = r8;
    r12 = 65;
    r11 = 0;
    r10 = r7;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r8 = 64;
    if (r8 >= r4) goto block_42044928;
    goto block_420449a6;
block_42044928: ;
    r8 = *(volatile u8 *)(r2 + 2);
    r12 = r4;
    r8 = count_leading_zeroes(r8);
    r8 = r8 >> 5;
    r9 = r7 + r8;
    r10 = r9;
    r11 = r3;
    *(volatile u32 *)(sp + 8) = r9;
    *(volatile u32 *)(sp + 12) = r8;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    r8 = literal_4202eeb0;  /* sub_4037cd5c */
    invoke(r8);
    r2 = *(volatile u8 *)(r2 + 4);
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 12);
    r13 = r10;
    r12 = r8 + r4;
    r14 = r5;
    r11 = r7;
    r10 = r2;
    fn_sub_42011c2c();
    r10 = 1;
    fn_sub_4203e700();
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    r12 = 0;
    r8 = literal_4202efa8;  /* sub_4037e3cc */
    invoke(r8);
    r7 = r10;
    r8 = literal_4202efac;  /* sub_40379210 */
    invoke(r8);
    r7 = r7 | r10;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    r9 = *(volatile u32 *)(sp + 8);
    r7 = (r7 >> 0) & 0xffu;
    if (r5 != 0) goto block_4204499e;
    r12 = r4;
    r11 = r9;
    r10 = r3;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
block_4204499e: ;
    if (r7 == 0) goto block_420449a6;
    r8 = literal_4202ebe4;  /* sub_4037a110 */
    invoke(r8);
block_420449a6: ;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r6;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_420449bc;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_420449bc: ;
    return;
}

/* 0x420445d0  sub_420445d0 */
void fn_sub_420445d0(void)
{
    frame_allocate(0x120);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    memory_barrier();
    *(volatile u32 *)(sp + 252) = r8;
    r8 = literal_4202e728;  /* 0x3fcc9a61 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_420445ff;
    r3 = literal_4202e964;  /* 0x3fccdca0 */
    r5 = 0;
block_420445f4: ;
    r8 = literal_4202e86c;  /* 0x3fccdc9c */
    r9 = *(volatile u32 *)r8;
    if ((s32)r5 >= (s32)r9) goto block_420445ff;
    if (r5 != 6) goto block_42044619;
block_420445ff: ;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 252);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_42044613;
    goto block_42044748;
block_42044613: ;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_42044619: ;
    r9 = 0x378;
    r9 = r3 + r9;
    r10 = 0x40c;
    r11 = *(volatile u8 *)r9;
    r10 = r3 + r10;
    r2 = *(volatile u8 *)r10;
    if (r11 != 0) goto block_4204462e;
    if (r2 == 0) goto block_4204470f;
block_4204462e: ;
    r11 = 0;
    r12 = *(volatile u16 *)(r3 + 4);
    *(volatile u8 *)r10 = r11;
    *(volatile u8 *)r9 = r11;
    r9 = r12 - 1;
    r9 = (r9 >> 0) & 0xffffu;
    r10 = 63;
    if (r10 >= r9) goto block_42044646;
    goto block_4204470f;
block_42044646: ;
    r9 = 0x408;
    r9 = r3 + r9;
    r9 = *(volatile u8 *)r9;
    if (r9 == 0) goto block_42044719;
    r11 = 0x3c8;
    r11 = r3 + r11;
    r10 = sp + 60;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
block_4204465f: ;
    r4 = *(volatile u16 *)(r3 + 4);
    r10 = *(volatile u32 *)(r3 + 8);
    r6 = sp + 60;
    r12 = r4;
    r11 = r6;
    r8 = literal_4202ef90;  /* sub_403a6c64 */
    invoke(r8);
    r8 = r3 + 8;
    *(volatile u32 *)(sp + 44) = r8;
    r7 = sp + 124;
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    *(volatile u32 *)sp = r10;
    *(volatile u32 *)(sp + 4) = r11;
    r14 = 0;
    r13 = r7;
    r12 = r4;
    r11 = r6;
    r10 = r3 + 8;
    r8 = literal_4202ef94;  /* sub_4039ab14 */
    invoke(r8);
    r8 = 172;
    r8 = r8 + 16;
    r12 = *(volatile u16 *)(r3 + 4);
    r10 = *(volatile u32 *)r3;
    r15 = sp + 54;
    r14 = sp + 56;
    r13 = r8 + sp;
    r11 = r7;
    r8 = literal_4202ef98;  /* sub_403a36e8 */
    invoke(r8);
    if (r10 == 1) goto block_4204470f;
    r6 = *(volatile u16 *)(sp + 54);
    r10 = 64;
    if (r10 < r6) goto block_4204470f;
    r4 = *(volatile u32 *)(sp + 56);
    r7 = 0x388;
    r7 = r3 + r7;
    r10 = *(volatile u32 *)(r3 + 8);
    r13 = r6;
    r12 = r7;
    r11 = r4;
    r8 = literal_4202ef9c;  /* sub_40399d8c */
    invoke(r8);
    if (r10 == 0) goto block_42044731;
block_420446d0: ;
    r10 = sp + 124;
    r10 = r4 - r10;
    r15 = 1;
    if (r10 == 0) r15 = r10;
    r10 = -1;
    *(volatile u32 *)(sp + 24) = r10;
    r10 = literal_4202ef60;  /* 0x3fcc92f8 */
    r9 = 0;
    *(volatile u32 *)(sp + 20) = r9;
    *(volatile u32 *)(sp + 16) = r10;
    *(volatile u32 *)(sp + 12) = r9;
    *(volatile u32 *)(sp + 8) = r9;
    *(volatile u32 *)(sp + 4) = r9;
    *(volatile u32 *)sp = r9;
    r10 = *(volatile u32 *)r3;
    r12 = r6;
    r11 = r4;
    r15 = r15 << 7;
    r14 = 1;
    r13 = 0;
    r8 = literal_4202ef68;  /* sub_4037d96c */
    invoke(r8);
    r12 = r6;
    r11 = r4;
    r10 = r7;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
block_4204470f: ;
    r9 = 0x410;
    r5 = r5 + 1;
    r3 = r3 + r9;
    goto block_420445f4;
block_42044719: ;
    r12 = 64;
    r11 = 0;
    r10 = sp + 60;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r9 = *(volatile u32 *)(r3 + 8);
    r10 = *(volatile u8 *)(r9 + 4);
    *(volatile u8 *)(sp + 60) = r10;
    goto block_4204465f;
block_42044731: ;
    if (r2 == 0) goto block_4204470f;
    r13 = r6;
    r12 = r7;
    r11 = r4;
    r10 = r3 + 8;
    r8 = literal_4202efa0;  /* sub_403a4188 */
    invoke(r8);
    if (r10 != 0) goto block_420446d0;
    goto block_4204470f;
block_42044748: ;
    return;
}

/* 0x42045c30  sub_42045c30 */
void fn_sub_42045c30(void)
{
    frame_allocate(224);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    r12 = 32;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = 140;
    r8 = r8 + 48;
    r8 = r8 + sp;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    r11 = 0;
    r10 = sp + 92;
    *(volatile u32 *)(sp + 36) = r5;
    *(volatile u32 *)(sp + 32) = r4;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r7 = literal_4202e870;  /* 0x3fcc9e6c */
    r5 = r2 - 1;
    r8 = r7 + r5;
    r9 = 0;
    r8 = *(volatile u8 *)r8;
    *(volatile u32 *)(sp + 24) = r9;
    if ((r8 & (1u << (r3 & 31u))) == 0) goto block_42045ca9;
    r9 = r5 * 4u + r5;
    r8 = r3 * 2u + r3;
    r9 = r9 * 8u - r5;
    r9 = r9 << 4;
    r6 = literal_4202e874;  /* 0x3fcc9e70 */
    r8 = r8 * 4u + r3;
    r8 = r8 * 8u + r9;
    r6 = r6 + r8;
    r12 = 32;
    r11 = r6 + 72;
    r10 = sp + 92;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r12 = sp + 124;
    r11 = r3;
    r10 = r2;
    fn_sub_420408e0();
    r8 = *(volatile u32 *)(r6 + 68);
    r9 = 1;
    r8 = r8 - r10;
    if (r8 == 0) r9 = r8;
    *(volatile u32 *)(sp + 24) = r9;
block_42045ca9: ;
    r14 = r7 + r5;
    r9 = *(volatile u8 *)r14;
    r15 = 1;
    set_left_shift(r3);
    r8 = r15 << shift_amount;
    r8 = r8 & r9;
    r8 = r8 ^ r9;
    *(volatile u8 *)r14 = r8;
    r8 = r2 * 8u + r2;
    r8 = r8 * 8u - r2;
    r9 = literal_4202e868;  /* 0x3fcb7668 */
    r8 = r8 << 4;
    r10 = 0x388;
    r10 = r8 + r10;
    r10 = r10 + r9;
    r7 = r8 + 8;
    *(volatile u32 *)(sp + 20) = r10;
    r10 = r7 + r9;
    *(volatile u32 *)(sp + 12) = r10;
    r11 = 0;
    r10 = r2 - 2;
    if (r10 == 0) r11 = r15;
    r10 = 0x428;
    r8 = r8 + r10;
    r8 = r8 + r9;
    *(volatile u32 *)(sp + 16) = r8;
    r8 = r2 * 8u + r2;
    r8 = r8 * 8u - r2;
    r8 = r8 << 4;
    r6 = r9 + r8;
    r8 = *(volatile u8 *)(r6 + 4);
    *(volatile u32 *)(sp + 28) = r11;
    if (r8 == 0) goto block_42045ddc;
    r7 = *(volatile u32 *)r6;
    if ((s32)r7 < 0) goto block_42045ddc;
    r10 = 0x3c8;
    r10 = r6 + r10;
    memory_barrier();
    r10 = *(volatile u8 *)r10;
    r10 = (r10 >> 0) & 0xffu;
    if (r10 == 0) goto block_42045ddc;
    r10 = *(volatile u16 *)(r6 + 6);
    r11 = 64;
    if (r11 >= r10) goto block_42045d1f;
    goto block_42045ddc;
block_42045d1f: ;
    r10 = (r5 >> 0) & 0xffffu;
    r13 = r10 * 4u + r10;
    r4 = r7 * 2u + r7;
    r13 = r13 * 8u - r10;
    r4 = r4 * 4u + r7;
    r8 = literal_4202e874;  /* 0x3fcc9e70 */
    r4 = r4 << 3;
    r13 = r13 << 4;
    r13 = r4 + r13;
    r11 = *(volatile u32 *)(sp + 20);
    r10 = r8 + r13;
    r12 = 64;
    *(volatile u32 *)(sp + 44) = r14;
    *(volatile u32 *)(sp + 40) = r13;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r10 = r5 * 4u + r5;
    r10 = r10 * 8u - r5;
    r8 = literal_4202e874;  /* 0x3fcc9e70 */
    r10 = r10 << 4;
    r4 = r4 + r10;
    r10 = *(volatile u16 *)(r6 + 6);
    r4 = r8 + r4;
    *(volatile u16 *)(r4 + 64) = r10;
    r12 = 32;
    r11 = 0;
    r10 = r4 + 72;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r13 = *(volatile u32 *)(sp + 40);
    r8 = literal_4202e874;  /* 0x3fcc9e70 */
    r12 = r13 + 72;
    r11 = *(volatile u32 *)(sp + 28);
    r10 = *(volatile u32 *)(sp + 12);
    r12 = r8 + r12;
    fn_sub_42036cf4();
    r14 = *(volatile u32 *)(sp + 44);
    r11 = *(volatile u32 *)r6;
    r10 = *(volatile u8 *)r14;
    r15 = 1;
    set_left_shift(r11);
    r15 = r15 << shift_amount;
    r15 = r15 | r10;
    *(volatile u8 *)r14 = r15;
    r12 = sp + 124;
    r10 = r2;
    fn_sub_420408e0();
    *(volatile u32 *)(r4 + 68) = r10;
    r8 = 0;
    r10 = *(volatile u32 *)(sp + 12);
    *(volatile u8 *)(r4 + 66) = r8;
    fn_sub_420371a4();
    if (r10 == 0) goto block_42045eb2;
block_42045daa: ;
    r9 = r7 * 2u + r7;
    r8 = r9 * 4u + r7;
    r9 = r5 * 4u + r5;
    r9 = r9 * 8u - r5;
    r9 = r9 << 4;
    r8 = r8 * 8u + r9;
    r9 = literal_4202e874;  /* 0x3fcc9e70 */
    r10 = literal_4202e868;  /* 0x3fcb7668 */
    r8 = r9 + r8;
    r9 = r2 * 8u + r2;
    r9 = r9 * 8u - r2;
    r9 = r9 << 4;
    r9 = r10 + r9;
    r13 = *(volatile u32 *)(sp + 16);
    r12 = *(volatile u16 *)(r8 + 64);
    r10 = *(volatile u32 *)r9;
    r11 = sp + 124;
    fn_sub_4204474c();
block_42045ddc: ;
    r11 = *(volatile u32 *)(sp + 28);
    r10 = *(volatile u32 *)(sp + 12);
    r12 = sp + 92;
    fn_sub_42036cf4();
    r8 = r2 * 8u + r2;
    r7 = literal_4202e868;  /* 0x3fcb7668 */
    r8 = r8 * 8u - r2;
    r8 = r8 << 4;
    r7 = r7 + r8;
    *(volatile u32 *)r7 = r3;
    fn_sub_4203c618();
    r8 = *(volatile u32 *)(sp + 32);
    r9 = (r3 >> 0) & 0xffffu;
    *(volatile u16 *)(r7 + 6) = r8;
    r8 = r9 * 8u + r9;
    r8 = r8 * 2u + r9;
    r9 = literal_4202e89c;  /* 0x3fccf808 */
    r8 = r8 << 4;
    r8 = r8 + r9;
    r10 = *(volatile u32 *)(sp + 20);
    *(volatile u32 *)(r7 + 8) = r8;
    r12 = 64;
    r11 = 0;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r9 = *(volatile u32 *)(sp + 36);
    r8 = 0x388;
    r11 = *(volatile u32 *)(sp + 20);
    r8 = r7 + r8;
    r10 = *(volatile u32 *)(sp + 16);
    r12 = 64;
    *(volatile u8 *)r8 = r9;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r10 = r2;
    fn_app_4203b820_clear_active_record();
    r9 = 0;
    r8 = r7 + 0x400;
    *(volatile u16 *)(r8 + 104) = r9;
    r8 = 1;
    *(volatile u8 *)(r7 + 4) = r8;
    r10 = r2;
    fn_sub_4203c920();
    r7 = sp + 56;
    r10 = r7;
    fn_sub_4203d1c4();
    r10 = literal_4202e95c;  /* 0x3fccc660 */
    r11 = r7;
    fn_sub_42037aa0();
    r8 = r2 << 4;
    r9 = literal_4202edc0;  /* 0x3fcca350 */
    r8 = r8 - r2;
    r8 = r8 * 4u + r2;
    r8 = r8 * 2u + r9;
    r10 = *(volatile u8 *)r8;
    r8 = r2 << 4;
    r8 = r8 - r2;
    r8 = r8 * 4u + r2;
    r8 = r8 * 2u + r9;
    r12 = 0;
    r9 = 0;
block_42045e7e: ;
    r13 = r9 - 40;
    r11 = 1;
    r2 = r9 < r10;
    if (r13 == 0) r11 = r12;
    r2 = r2 & r11;
    if (r2 != 0) goto block_42045f59;
    r2 = *(volatile u32 *)(sp + 24);
block_42045e91: ;
    r8 = 140;
    r8 = r8 + 48;
    r8 = r8 + sp;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_42045eac;
    goto block_42045f6c;
block_42045eac: ;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_42045eb2: ;
    r10 = *(volatile u32 *)(sp + 12);
    r8 = literal_4202eac4;  /* leaf_4039aa1c_is_pending */
    invoke(r8);
    if (r10 != 0) goto block_42045daa;
    r10 = 0x46a;
    r10 = r6 + r10;
    r10 = *(volatile u8 *)r10;
    if (r10 != 0) goto block_42045daa;
    r10 = literal_4202e864;  /* 0x3fccaa41 */
    r10 = *(volatile u8 *)r10;
    if ((r10 & (1u << (r2 & 31u))) == 0) goto block_42045f28;
block_42045ed1: ;
    r10 = r5 * 4u + r5;
    r9 = r7 * 2u + r7;
    r10 = r10 * 8u - r5;
    r10 = r10 << 4;
    r9 = r9 * 4u + r7;
    r9 = r9 * 8u + r10;
    r10 = literal_4202e874;  /* 0x3fcc9e70 */
    r12 = literal_4202e8a0;  /* 0x01000193 */
    r9 = r10 + r9;
    r10 = literal_4202e898;  /* 0x811c9dc5 */
    r11 = *(volatile u16 *)(r9 + 64);
    r9 = 0;
block_42045ef3: ;
    r13 = (r9 >> 0) & 0xffffu;
    if (r13 < r11) goto block_42045f47;
    r9 = r7 * 2u + r7;
    r8 = r9 * 4u + r7;
    r9 = r5 * 4u + r5;
    r9 = r9 * 8u - r5;
    r9 = r9 << 4;
    r8 = r8 * 8u + r9;
    r9 = literal_4202e874;  /* 0x3fcc9e70 */
    r9 = r9 + r8;
    r8 = literal_4202e864;  /* 0x3fccaa41 */
    *(volatile u32 *)(r9 + 68) = r10;
    r8 = *(volatile u8 *)r8;
    set_right_shift(r2);
    r8 = (s32)r8 >> shift_amount;
    r8 = (r8 >> 0) & 0x1u;
    *(volatile u8 *)(r9 + 66) = r8;
    goto block_42045ddc;
block_42045f28: ;
    r10 = literal_4202ebc4;  /* 0x3fccdc50 */
    r10 = *(volatile u8 *)(r10 + 2);
    if (r10 != 0) goto block_42045ddc;
    r13 = *(volatile u16 *)(r4 + 64);
    r12 = *(volatile u32 *)(sp + 16);
    r10 = *(volatile u32 *)(r6 + 8);
    r11 = sp + 124;
    r8 = literal_4202ef9c;  /* sub_40399d8c */
    invoke(r8);
    if (r10 != 0) goto block_42045ed1;
    goto block_42045ddc;
block_42045f47: ;
    r8 = *(volatile u32 *)(sp + 16);
    r13 = r8 + r9;
    r13 = *(volatile u8 *)r13;
    r9 = r9 + 1;
    r10 = r13 ^ r10;
    r10 = r10 * r12;
    goto block_42045ef3;
block_42045f59: ;
    r11 = *(volatile u8 *)(r8 + 1);
    if (r11 != r3) goto block_42045f62;
    goto block_42045e91;
block_42045f62: ;
    r9 = r9 + 1;
    r8 = r8 + 1;
    r9 = (r9 >> 0) & 0xffu;
    goto block_42045e7e;
block_42045f6c: ;
    return;
}

/* 0x42045514  sub_42045514 */
void fn_sub_42045514(void)
{
    frame_allocate(176);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = 140;
    r8 = sp + r8;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    r8 = literal_4202e984;  /* 0x3fcc9a58 */
    r9 = 0;
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    *(volatile u32 *)(sp + 16) = r9;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_42045548;
    r10 = 0;
    r8 = literal_4202ec40;  /* usb_device_is_configured */
    invoke(r8);
    *(volatile u32 *)(sp + 16) = r10;
block_42045548: ;
    r8 = literal_4202f018;  /* 0x3fcc92e8 */
    r4 = *(volatile u8 *)(r8 + 8);
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    r10 = sp + 38;
    fn_sub_420131c0();
    r8 = 0;
    if (r10 == 0) goto block_42045561;
    r8 = *(volatile u8 *)(sp + 40);
block_42045561: ;
    r9 = literal_4202eee0;  /* 0x3fcc92e7 */
    r6 = sp + 75;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    r8 = literal_4202eeb0;  /* sub_4037cd5c */
    invoke(r8);
    r7 = literal_4202f01c;  /* 0x3fcb7648 */
    r11 = -1;
    r10 = r7;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r11 = literal_4202f020;  /* 0x3fcca82d */
    r5 = literal_4202efdc;  /* 0x3fcca82c */
    r12 = 8;
    r10 = r6;
    r3 = *(volatile u8 *)r5;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r8 = 0;
    *(volatile u8 *)r5 = r8;
    r10 = r7;
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    r2 = 0;
    r5 = sp + 71;
block_420455a5: ;
    r7 = (r2 >> 0) & 0xffu;
    r10 = r2 - 8;
    r9 = 1;
    r7 = r7 < r3;
    if (r10 == 0) r9 = r10;
    r7 = r7 & r9;
    if (r7 != 0) goto block_4204576c;
    r3 = literal_4202e990;  /* 0x3fccaa38 */
    r8 = *(volatile u8 *)r3;
    if (r8 == 0) goto block_420455ee;
    r2 = literal_4202e994;  /* 0x3fccaa39 */
    r8 = 0;
    r5 = 0;
block_420455c8: ;
    r9 = *(volatile u8 *)r3;
    if (r5 >= r9) goto block_420455d1;
    goto block_420457a2;
block_420455d1: ;
    r9 = 0;
    *(volatile u8 *)r3 = r9;
    if (r8 == 0) goto block_420455e1;
    r8 = literal_4202eab4;  /* 0x3fccac60 */
    r9 = 0;
    *(volatile u32 *)r8 = r9;
    *(volatile u32 *)(r8 + 4) = r9;
block_420455e1: ;
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    r8 = literal_4202f024;  /* 0x3fccaa30 */
    *(volatile u32 *)r8 = r10;
    *(volatile u32 *)(r8 + 4) = r11;
block_420455ee: ;
    r8 = literal_4202e868;  /* 0x3fcb7668 */
    r8 = *(volatile u32 *)r8;
    if ((s32)r8 < 0) goto block_420455fc;
    r8 = literal_4202e868;  /* 0x3fcb7668 */
    r7 = *(volatile u8 *)(r8 + 4);
block_420455fc: ;
    r8 = *(volatile u32 *)(sp + 16);
    r5 = 1;
    if (r8 == 0) goto block_42045994;
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    r8 = literal_4202e728;  /* 0x3fcc9a61 */
    r2 = r10;
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r3 = r11;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_42045623;
    r12 = 0;
    r8 = literal_4202efa8;  /* sub_4037e3cc */
    invoke(r8);
block_42045623: ;
    r8 = literal_4202e728;  /* 0x3fcc9a61 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_420458eb;
    r8 = 1;
    r8 = r4 ^ r8;
    *(volatile u32 *)(sp + 20) = r8;
    if (r7 == 0) goto block_420456c6;
    r8 = literal_4202e868;  /* 0x3fcb7668 */
    r8 = r8 + 0x300;
    memory_barrier();
    r8 = *(volatile u8 *)(r8 + 200);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_420458eb;
    r8 = *(volatile u32 *)(sp + 20);
    if (r8 == 0) goto block_420456c6;
    r10 = literal_4202e95c;  /* 0x3fccc660 */
    r14 = sp + 52;
    r12 = r2;
    r13 = r3;
    r8 = literal_4202f030;  /* sub_4039d548 */
    invoke(r8);
    if (r10 == 0) goto block_420456c6;
    r10 = sp + 44;
    r13 = -1;
    r15 = -1;
    r8 = sp + 52;
    r9 = r10;
    r13 = (r13 >> 17) & 0x7fffu;
    r15 = r15 << 15;
    r11 = 4;
    loop_remaining = r11; do {
        r14 = *(volatile u32 *)r8;
        r12 = r13 | r13;
        if ((s32)r13 < (s32)r14) goto block_42045688;
        r12 = signed_max(r14, r15);
    block_42045688: ;
        *(volatile u16 *)r10 = r12;
        r8 = r8 + 4;
        r10 = r10 + 2;
    } while (--loop_remaining != 0);
block_42045691: ;
    r8 = literal_4202eab8;  /* 0x3fccf500 */
    r10 = *(volatile s16 *)r9;
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r11 = *(volatile s16 *)(r9 + 2);
    r12 = *(volatile s16 *)(r9 + 4);
    r13 = *(volatile s16 *)(r9 + 6);
    if ((r8 & (1u << 0)) != 0) goto block_420456ac;
    goto block_420457eb;
block_420456ac: ;
    r15 = r2;
    r14 = 129;
    r8 = literal_4202ef80;  /* sub_40379afc */
    invoke(r8);
block_420456b7: ;
    r8 = literal_4202e868;  /* 0x3fcb7668 */
    memory_barrier();
    *(volatile u32 *)(r8 + 0x3e8) = r2;
    memory_barrier();
    *(volatile u32 *)(r8 + 0x3ec) = r3;
block_420456c6: ;
    r6 = literal_4202eab0;  /* 0x3fccac69 */
    r5 = 0;
    memory_barrier();
    r8 = *(volatile u8 *)r6;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_420456df;
    r10 = r2;
    r11 = r3;
    fn_sub_4204072c();
    r5 = r10;
block_420456df: ;
    memory_barrier();
    r8 = *(volatile u8 *)r6;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_420457ff;
block_420456eb: ;
    r6 = -1;
    r5 = 0;
block_420456ef: ;
    r8 = *(volatile u32 *)(sp + 20);
    r9 = 1;
    if (r5 == 0) r9 = r5;
    r9 = r8 | r9;
    if (r7 == 0) goto block_420458e8;
    if (r9 == 0) goto block_420458eb;
    r9 = 9;
    r9 = r5 & r9;
    r13 = -1;
    if (r9 != 0) r13 = r6;
    r12 = (r5 >> 0) & 0x1u;
    r10 = r2;
    r11 = r3;
    r8 = literal_4202f034;  /* sub_4037dc78 */
    invoke(r8);
block_42045716: ;
    r8 = literal_4202e868;  /* 0x3fcb7668 */
    r4 = 0x474;
    r4 = r8 + r4;
    r8 = *(volatile u32 *)(sp + 16);
block_42045720: ;
    r9 = *(volatile u8 *)r4;
    if (r9 == 0) goto block_4204575a;
    r10 = r4 + 4;
    *(volatile u32 *)(sp + 20) = r8;
    r8 = literal_4202f000;  /* leaf_4039c2c8_pending_byte */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 20);
    if (r10 != 0) goto block_4204573d;
    r9 = 0x466;
    r9 = r4 + r9;
    r9 = *(volatile u8 *)r9;
    if (r9 == 0) goto block_4204575a;
block_4204573d: ;
    set_right_shift(r8);
    r9 = r5 >> shift_amount;
    r9 = (r9 >> 0) & 0x1u;
    r11 = -1;
    r10 = r8 | r8;
    if (r9 != 0) r11 = r6;
    *(volatile u32 *)(sp + 20) = r8;
    r8 = literal_4202f038;  /* sub_4037e224 */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 20);
block_4204575a: ;
    r9 = r8 + 1;
    r8 = 0x470;
    r4 = r4 + r8;
    r8 = 2;
    if (r9 != 3) goto block_42045720;
    fn_sub_420445d0();
    goto block_420458eb;
block_4204576c: ;
    r9 = r6 + r2;
    r11 = *(volatile u8 *)r9;
    r10 = literal_4202ebb8;  /* 0x3fcca840 */
    r12 = r5 | r5;
    fn_leaf_42028650_collect_matches();
    r9 = r10 | r10;
    r7 = 0;
block_42045780: ;
    r10 = (r7 >> 0) & 0xffu;
    if (r10 >= r9) goto block_42045789;
    if (r7 != 4) goto block_4204578e;
block_42045789: ;
    r2 = r2 + 1;
    goto block_420455a5;
block_4204578e: ;
    r10 = r5 + r7;
    r10 = *(volatile u8 *)r10;
    *(volatile u32 *)(sp + 20) = r9;
    fn_sub_4203c808();
    r9 = *(volatile u32 *)(sp + 20);
    r7 = r7 + 1;
    goto block_42045780;
block_420457a2: ;
    r9 = literal_4202e984;  /* 0x3fcc9a58 */
    memory_barrier();
    r9 = *(volatile u8 *)r9;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 == 0) goto block_420457e3;
    r6 = r2 + r5;
    r10 = *(volatile u8 *)r6;
    fn_sub_42040e70();
    r8 = literal_4202eab0;  /* 0x3fccac69 */
    memory_barrier();
    r9 = *(volatile u8 *)r8;
    r8 = 0;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 == 0) goto block_420457e0;
    r8 = 1;
    if (r10 != 0) goto block_420457e0;
    r9 = *(volatile u8 *)r6;
    r9 = r9 - 3;
    r9 = (r9 >> 0) & 0xffu;
    r8 = r8 < r9;
    r8 = r8 - 1;
    r8 = -r8;
block_420457e0: ;
    r8 = (r8 >> 0) & 0x1u;
block_420457e3: ;
    r5 = r5 + 1;
    r5 = (r5 >> 0) & 0xffu;
    goto block_420455c8;
block_420457eb: ;
    r14 = r13;
    r13 = r12;
    r12 = r11;
    r11 = r10;
    r10 = literal_4202e918;  /* 0x3fcb7670 */
    r8 = literal_4202ef88;  /* sub_4039a754 */
    invoke(r8);
    goto block_420456b7;
block_420457ff: ;
    if (r5 == 0) goto block_4204589e;
    r10 = r2;
    r11 = r3;
    r8 = literal_4202ef8c;  /* sub_4038acf4 */
    invoke(r8);
    if (r10 == 0) goto block_420456eb;
block_4204580f: ;
    r8 = literal_4202eab4;  /* 0x3fccac60 */
    *(volatile u32 *)r8 = r2;
    *(volatile u32 *)(r8 + 4) = r3;
    if (r5 != 0) goto block_420458d0;
    r4 = literal_4202e724;  /* 0x3fcb8490 */
    r11 = -1;
    r10 = r4;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r6 = literal_4202e9f4;  /* 0x3fcc9558 */
    r8 = *(volatile u8 *)(r6 + 24);
    if (r8 == 0) goto block_4204583c;
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    r8 = literal_4202edb4;  /* sub_40377444 */
    invoke(r8);
    r5 = r10;
block_4204583c: ;
    r8 = *(volatile u32 *)(r6 + 16);
    r9 = *(volatile u32 *)(r6 + 20);
    r10 = r4;
    r6 = *(volatile u16 *)r6;
    *(volatile u32 *)(sp + 24) = r8;
    *(volatile u32 *)(sp + 28) = r9;
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    if (r5 == 0) goto block_420458d0;
    r10 = *(volatile u32 *)(sp + 24);
    r11 = *(volatile u32 *)(sp + 28);
    r12 = 0x3e8;
    r13 = 0;
    r8 = literal_4202ea04;  /* rom___divdi3 */
    invoke(r8);
    r8 = literal_4202f018;  /* 0x3fcc92e8 */
    r9 = literal_4202f018;  /* 0x3fcc92e8 */
    r8 = *(volatile u32 *)r8;
    r9 = *(volatile u32 *)(r9 + 4);
    r11 = r9 - r11;
    if (r8 >= r10) goto block_42045873;
    r11 = r11 - 1;
block_42045873: ;
    r10 = r8 - r10;
    if ((s32)r11 >= 1) goto block_4204587f;
    if (r11 != 0) goto block_420458e3;
    if (r10 == 0) goto block_420458e3;
block_4204587f: ;
    r8 = 0x3e7;
    r10 = r10 + r8;
    if (r10 >= r8) goto block_42045889;
    r11 = r11 + 1;
block_42045889: ;
    r12 = 0x3e8;
    r13 = 0;
    r8 = literal_4202ea04;  /* rom___divdi3 */
    invoke(r8);
block_42045894: ;
    r6 = r6 + r10;
    r6 = r6 + 1;
    r6 = (r6 >> 0) & 0x7ffu;
    goto block_420458d3;
block_4204589e: ;
    r8 = *(volatile u32 *)(sp + 20);
    if (r8 == 0) goto block_420456eb;
    r8 = literal_4202eab4;  /* 0x3fccac60 */
    r6 = *(volatile u32 *)(r8 + 4);
    r4 = *(volatile u32 *)r8;
    r6 = r3 - r6;
    if (r2 >= r4) goto block_420458b5;
    r6 = r6 - 1;
block_420458b5: ;
    r4 = r2 - r4;
    fn_sub_42040700();
    if ((s32)r6 >= (s32)r11) goto block_420458c1;
    goto block_420456eb;
block_420458c1: ;
    if (r11 == r6) goto block_420458c7;
    goto block_4204580f;
block_420458c7: ;
    if (r4 >= r10) goto block_420458cd;
    goto block_420456eb;
block_420458cd: ;
    goto block_4204580f;
block_420458d0: ;
    r6 = -1;
block_420458d3: ;
    r12 = r6 | r6;
    r10 = r2 | r2;
    r11 = r3;
    fn_sub_4204405c();
    r5 = r10;
    goto block_420456ef;
block_420458e3: ;
    r10 = 0;
    goto block_42045894;
block_420458e8: ;
    if (r9 != 0) goto block_42045716;
block_420458eb: ;
    r8 = literal_4202e728;  /* 0x3fcc9a61 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_42045a52;
    r10 = literal_4202e95c;  /* 0x3fccc660 */
    r12 = r2 | r2;
    r13 = r3 | r3;
    r8 = literal_4202f03c;  /* sub_4039d5dc */
    invoke(r8);
block_42045909: ;
    if (r7 != 0) goto block_42045af7;
block_4204590c: ;
    fn_sub_4203d898();
    *(volatile u32 *)(sp + 16) = r10;
block_42045912: ;
    r8 = literal_4202eab0;  /* 0x3fccac69 */
    memory_barrier();
    r9 = *(volatile u8 *)r8;
    r8 = 0;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 0) goto block_42045991;
    r8 = literal_4202e990;  /* 0x3fccaa38 */
    r10 = literal_4202efdc;  /* 0x3fcca82c */
    r8 = *(volatile u8 *)r8;
    r10 = *(volatile u8 *)r10;
    r8 = r8 | r10;
    r8 = (r8 >> 0) & 0xffu;
    r10 = 1;
    if (r8 != 0) r9 = r10;
    if (r9 != 0) goto block_42045b4b;
    r8 = *(volatile u32 *)(sp + 16);
    if ((r8 & (1u << 0)) == 0) goto block_42045945;
    goto block_42045b4b;
block_42045945: ;
    r8 = literal_4202e868;  /* 0x3fcb7668 */
    memory_barrier();
    r9 = *(volatile u32 *)(r8 + 0x3ec);
    memory_barrier();
    r8 = *(volatile u32 *)(r8 + 0x3e8);
    r10 = r3 - r9;
    if (r2 >= r8) goto block_4204595c;
    r10 = r10 - 1;
block_4204595c: ;
    r8 = r2 - r8;
    if ((s32)r10 >= 1) goto block_4204596e;
    if (r10 != 0) goto block_42045b4b;
    r9 = literal_4202f02c;  /* 0x00001f40 */
    if (r9 < r8) goto block_4204596e;
    goto block_42045b4b;
block_4204596e: ;
    r9 = literal_4202f024;  /* 0x3fccaa30 */
    r10 = *(volatile u32 *)(r9 + 4);
    r8 = *(volatile u32 *)r9;
    r10 = r3 - r10;
    if (r2 >= r8) goto block_4204597d;
    r10 = r10 - 1;
block_4204597d: ;
    r8 = r2 - r8;
    r9 = 1;
    if ((s32)r10 >= 1) goto block_4204598f;
    if (r10 != 0) goto block_4204598d;
    r10 = literal_4202f02c;  /* 0x00001f40 */
    if (r10 < r8) goto block_4204598f;
block_4204598d: ;
    r9 = 0;
block_4204598f: ;
    r8 = r9;
block_42045991: ;
    r5 = (r8 >> 0) & 0x1u;
block_42045994: ;
    fn_sub_42040570();
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    r8 = literal_4202eff8;  /* sub_40379ac8 */
    invoke(r8);
    r8 = literal_4202eefc;  /* 0x3fccdc7c */
    r11 = -1;
    r10 = *(volatile u32 *)r8;
    r8 = literal_4202eb6c;  /* xQueueSemaphoreTake */
    invoke(r8);
    r6 = literal_4202ebe8;  /* 0x3fccdc78 */
    if (r5 == 0) goto block_42045a12;
    memory_barrier();
    r8 = *(volatile u8 *)r6;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_42045a12;
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)r6 = r8;
    r3 = r10;
    r4 = r11;
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    r2 = literal_4202e868;  /* 0x3fcb7668 */
    r8 = *(volatile u32 *)r2;
    if ((s32)r8 >= 0) goto block_42045b50;
block_420459e5: ;
    sp = sp | sp;
    fn_sub_4203d898();
    r5 = r10;
block_420459ed: ;
    r9 = literal_4202e984;  /* 0x3fcc9a58 */
    memory_barrier();
    r9 = *(volatile u8 *)r9;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 0) goto block_42045ba9;
block_420459fc: ;
    r7 = 1;
block_420459fe: ;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    r8 = -1;
    r7 = r7 ^ r8;
    r7 = (r7 >> 0) & 0x1u;
    memory_barrier();
    *(volatile u8 *)r6 = r7;
block_42045a12: ;
    memory_barrier();
    r8 = *(volatile u8 *)r6;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_42045a23;
    r8 = literal_4202f040;  /* sub_40379f10 */
    invoke(r8);
block_42045a23: ;
    r8 = literal_4202eefc;  /* 0x3fccdc7c */
    r13 = 0;
    r10 = *(volatile u32 *)r8;
    r12 = 0;
    r11 = 0;
    r8 = literal_4202e5d4;  /* xQueueGenericSend */
    invoke(r8);
    r8 = 140;
    r8 = sp + r8;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_42045a4c;
    goto block_42045c2e;
block_42045a4c: ;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_42045a52: ;
    r10 = r2;
    r11 = r3;
    r8 = literal_4202f044;  /* sub_4038a594 */
    invoke(r8);
    r8 = literal_4202e958;  /* 0x3fccc475 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_42045a72;
    r4 = literal_4202e824;  /* 0x3fccc478 */
    r5 = *(volatile u16 *)(r4 + 0x1da);
block_42045a70: ;
    if (r5 != 0) goto block_42045a7b;
block_42045a72: ;
    r8 = literal_4202eb8c;  /* sub_40379d24 */
    invoke(r8);
    goto block_42045909;
block_42045a7b: ;
    r6 = -r5;
    r6 = r6 & r5;
    r6 = count_leading_zeroes(r6);
    r6 = r6 - 31;
    r6 = -r6;
    r8 = r6 * 4u + r4;
    r8 = *(volatile u8 *)(r8 + 2);
    r10 = r8 | r8;
    *(volatile u32 *)(sp + 20) = r8;
    fn_sub_4203b49c();
    if (r10 == 0) goto block_42045aa8;
    r11 = 2;
    fn_sub_4203f494();
block_42045aa0: ;
    r8 = r5 - 1;
    r5 = r5 & r8;
    goto block_42045a70;
block_42045aa8: ;
    fn_sub_4203b468();
    if (r10 == 0) goto block_42045aa0;
    r11 = literal_4202e95c;  /* 0x3fccc660 */
    r10 = r4 | r4;
    fn_sub_42010bf4();
    r8 = 65;
    r12 = r10;
    r13 = r11;
    r14 = sp + 37;
    *(volatile u32 *)sp = r8;
    r15 = sp + 75;
    r11 = r6;
    r10 = r4;
    fn_sub_42010d14();
    if (r10 == 0) goto block_42045aa0;
    r8 = literal_4202e818;  /* 0x3fccaa14 */
    *(volatile u32 *)sp = r10;
    r14 = *(volatile u8 *)(sp + 37);
    r12 = *(volatile u32 *)(sp + 20);
    r10 = *(volatile u32 *)r8;
    r15 = sp + 75;
    r13 = 2;
    r11 = 2;
    fn_sub_4203bce8();
    fn_sub_4203ca28();
    if (r10 != 0) goto block_42045aa0;
    r11 = 249;
    r10 = r4;
    fn_leaf_420287b0_record_result();
    goto block_42045aa0;
block_42045af7: ;
    r7 = literal_4202e868;  /* 0x3fcb7668 */
    r8 = r7 + 0x300;
    memory_barrier();
    r8 = *(volatile u8 *)(r8 + 200);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4204590c;
    r8 = literal_4202e728;  /* 0x3fcc9a61 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4204590c;
    r8 = literal_4202f004;  /* sub_403788e4 */
    invoke(r8);
    if (r10 != 0) goto block_42045912;
    r7 = r7 + 0x400;
    r8 = *(volatile u8 *)(r7 + 106);
    if (r8 != 0) goto block_42045912;
    r8 = literal_4202eab8;  /* 0x3fccf500 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    if ((r8 & (1u << 2)) == 0) goto block_42045b39;
    goto block_42045912;
block_42045b39: ;
    r8 = literal_4202f028;  /* 0x3fcc9398 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4204590c;
    goto block_42045912;
block_42045b4b: ;
    r8 = 0;
    goto block_42045991;
block_42045b50: ;
    r8 = *(volatile u8 *)(r2 + 4);
    if (r8 == 0) goto block_420459e5;
    r8 = r2 + 0x300;
    memory_barrier();
    r8 = *(volatile u8 *)(r8 + 200);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_420459e5;
    r8 = literal_4202e728;  /* 0x3fcc9a61 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_420459e5;
    r8 = literal_4202f004;  /* sub_403788e4 */
    invoke(r8);
    r5 = 1;
    if (r10 != 0) goto block_420459ed;
    r9 = r2 + 0x400;
    r9 = *(volatile u8 *)(r9 + 106);
    if (r9 != 0) goto block_420459ed;
    r9 = literal_4202eab8;  /* 0x3fccf500 */
    memory_barrier();
    r9 = *(volatile u8 *)r9;
    if ((r9 & (1u << 2)) == 0) goto block_42045b97;
    goto block_420459ed;
block_42045b97: ;
    r8 = literal_4202f028;  /* 0x3fcc9398 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_420459e5;
    goto block_420459ed;
block_42045ba9: ;
    r10 = 0;
    r8 = literal_4202ec40;  /* usb_device_is_configured */
    invoke(r8);
    if (r10 == 0) goto block_420459fc;
    r9 = literal_4202eab0;  /* 0x3fccac69 */
    r7 = 0;
    memory_barrier();
    r10 = *(volatile u8 *)r9;
    r10 = (r10 >> 0) & 0xffu;
    if (r10 != 0) goto block_420459fe;
    r9 = literal_4202e990;  /* 0x3fccaa38 */
    r11 = literal_4202efdc;  /* 0x3fcca82c */
    r9 = *(volatile u8 *)r9;
    r11 = *(volatile u8 *)r11;
    r9 = r9 | r11;
    r9 = (r9 >> 0) & 0xffu;
    r11 = 1;
    if (r9 != 0) r10 = r11;
    if (r10 != 0) goto block_42045c29;
    if ((r5 & (1u << 0)) != 0) goto block_42045c29;
    memory_barrier();
    r8 = *(volatile u32 *)(r2 + 0x3e8);
    memory_barrier();
    r9 = *(volatile u32 *)(r2 + 0x3ec);
    r10 = r4 - r9;
    if (r3 >= r8) goto block_42045bf6;
    r10 = r10 - 1;
block_42045bf6: ;
    r8 = r3 - r8;
    if ((s32)r10 >= 1) goto block_42045c04;
    if (r10 != 0) goto block_42045c29;
    r9 = literal_4202f02c;  /* 0x00001f40 */
    if (r9 >= r8) goto block_42045c29;
block_42045c04: ;
    r9 = literal_4202f024;  /* 0x3fccaa30 */
    r8 = *(volatile u32 *)r9;
    r9 = *(volatile u32 *)(r9 + 4);
    r11 = r4 - r9;
    if (r3 >= r8) goto block_42045c13;
    r11 = r11 - 1;
block_42045c13: ;
    r3 = r3 - r8;
    r7 = 1;
    if ((s32)r11 < 1) goto block_42045c1e;
    goto block_420459fe;
block_42045c1e: ;
    if (r11 != 0) goto block_42045c29;
    r8 = literal_4202f02c;  /* 0x00001f40 */
    if (r8 >= r3) goto block_42045c29;
    goto block_420459fe;
block_42045c29: ;
    r7 = 0;
    goto block_420459fe;
block_42045c2e: ;
    return;
}
