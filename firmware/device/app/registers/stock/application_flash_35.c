#include "registers.h"

/* 0x4204032c  sub_4204032c */
void fn_sub_4204032c(void)
{
    frame_allocate(32);
    fn_sub_4203f530();
    fn_sub_4203a250();
    r8 = literal_4202e830;  /* 0x3fcd0040 */
    r10 = 0;
    r9 = 0;
    *(volatile u32 *)(r8 + 120) = r10;
    *(volatile u32 *)(r8 + 148) = r10;
    *(volatile u32 *)(r8 + 152) = r10;
    *(volatile u16 *)(r8 + 156) = r10;
    *(volatile u8 *)(r8 + 158) = r9;
    r8 = literal_4202ecbc;  /* 0x3fcd01ea */
    r10 = literal_4202e84c;  /* 0x3fccff3c */
    *(volatile u8 *)r8 = r9;
    r8 = literal_4202e834;  /* 0x3fccff3b */
    r12 = 3;
    *(volatile u8 *)r8 = r9;
    r8 = literal_4202eca0;  /* 0x3fccff38 */
    r11 = 0;
    *(volatile u8 *)r8 = r9;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    return;
}

/* 0x42040700  sub_42040700 */
void fn_sub_42040700(void)
{
    frame_allocate(32);
    r8 = literal_4202e868;  /* 0x3fcb7668 */
    r9 = *(volatile u8 *)(r8 + 4);
    r8 = literal_4202ea78;  /* 0x3fccacd8 */
    if (r9 != 0) goto block_4204071a;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r2 = 0x384;
    r3 = 0;
    if (r9 == 0) goto block_42040729;
block_4204071a: ;
    memory_barrier();
    r10 = *(volatile u32 *)r8;
    r8 = literal_4202ecec;  /* sub_4037b38c */
    invoke(r8);
    r2 = r10;
    r3 = r11;
block_42040729: ;
    return;
}

/* 0x42040e70  sub_42040e70 */
void fn_sub_42040e70(void)
{
    frame_allocate(32);
    r7 = literal_4202eab0;  /* 0x3fccac69 */
    memory_barrier();
    r6 = *(volatile u8 *)r7;
    r6 = (r6 >> 0) & 0xffu;
    if (r2 == 3) goto block_42040ed9;
    if (r2 >= 4) goto block_42040ea2;
    if (r2 == 1) goto block_42040ecb;
    if (r2 != 2) goto block_42040ee2;
    r8 = literal_4202eaac;  /* 0x3fccac68 */
    r9 = *(volatile u8 *)r8;
    if (r9 != 1) goto block_42040ea8;
    r9 = 0;
    memory_barrier();
    *(volatile u8 *)r7 = r9;
    *(volatile u8 *)r8 = r2;
    goto block_42040ea8;
block_42040ea2: ;
    if (r2 == 4) goto block_42040eb7;
    if (r2 == 5) goto block_42040ec2;
block_42040ea8: ;
    r2 = 0;
    if (r6 != 0) goto block_42040eb5;
    memory_barrier();
    r2 = *(volatile u8 *)r7;
    r2 = (r2 >> 0) & 0xffu;
block_42040eb5: ;
    return;
block_42040eb7: ;
    r10 = 1;
block_42040eb9: ;
    fn_sub_42040c38();
    goto block_42040ea8;
block_42040ec2: ;
    r8 = literal_4202eaac;  /* 0x3fccac68 */
    r8 = *(volatile u8 *)r8;
    if (r8 != 1) goto block_42040ed6;
block_42040ecb: ;
    r10 = 1;
    fn_sub_4203e6ac();
    goto block_42040ea8;
block_42040ed6: ;
    if (r8 != 2) goto block_42040ee2;
block_42040ed9: ;
    fn_sub_4203d804();
    goto block_42040ea8;
block_42040ee2: ;
    r10 = 0;
    goto block_42040eb9;
}

/* 0x42040690  sub_42040690 */
void fn_sub_42040690(void)
{
    frame_allocate(32);
    r8 = literal_4202e79c;  /* xPortInIsrContext */
    invoke(r8);
    r10 = literal_4202ece0;  /* 0x3fcb7640 */
    r11 = -1;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r10 = literal_4202e7d8;  /* 0x3fcc9cd0 */
    r12 = 0x108;
    r11 = 0;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r12 = literal_4202ece4;  /* 0x3fcc9a7c */
    r9 = 0;
    r11 = 0;
    r8 = 32;
    loop_remaining = r8; do {
        r10 = r9 * 2u + r12;
        memory_barrier();
        *(volatile u16 *)r10 = r11;
        r9 = r9 + 1;
    } while (--loop_remaining != 0);
block_420406cc: ;
    r9 = literal_4202ece8;  /* 0x3fcc9a64 */
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    fn_sub_4203b23c();
    r8 = literal_4202e79c;  /* xPortInIsrContext */
    invoke(r8);
    r10 = literal_4202ece0;  /* 0x3fcb7640 */
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    r8 = literal_4202ead0;  /* 0x3fcc9a74 */
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_420406f8;
    fn_sub_4203d904();
block_420406f8: ;
    r10 = 0;
    fn_sub_42012370();
    return;
}

/* 0x4204072c  sub_4204072c */
void fn_sub_4204072c(void)
{
    frame_allocate(144);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    r5 = sp + 108;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r7 = r2;
    memory_barrier();
    *(volatile u32 *)r5 = r8;
    fn_sub_4203c85c();
    r6 = r3;
    r2 = r10;
    if (r10 != 0) goto block_4204079a;
    r8 = literal_4202eba8;  /* 0x3fccac58 */
    r8 = *(volatile u32 *)r8;
    if (r8 != 0) goto block_4204079c;
    fn_get_42012ca0();
    if (r10 == 0) goto block_4204079c;
    r9 = literal_4202eab4;  /* 0x3fccac60 */
    r3 = *(volatile u32 *)(r9 + 4);
    r8 = *(volatile u32 *)r9;
    r3 = r6 - r3;
    if (r7 >= r8) goto block_42040769;
    r3 = r3 - 1;
block_42040769: ;
    r4 = r7 - r8;
    fn_sub_42040700();
    if ((s32)r3 < (s32)r11) goto block_4204079c;
    if (r11 != r3) goto block_42040778;
    if (r4 < r10) goto block_4204079c;
block_42040778: ;
    r10 = literal_4202ebb4;  /* 0x3fccac6c */
    r11 = sp + 12;
    fn_app_4200f744_sub_4200f744();
    if ((s32)r10 < 1) goto block_4204079c;
    r10 = sp + 12;
    fn_sub_42040458();
    if (r10 == 0) goto block_4204079c;
    r10 = r7;
    r11 = r6;
    fn_app_420126c0_assign_state_words();
    r8 = literal_4202e9a8;  /* 0x3fcc90a1 */
    r9 = 1;
    *(volatile u8 *)r8 = r9;
block_4204079a: ;
    r2 = 1;
block_4204079c: ;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r5;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_420407b2;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_420407b2: ;
    return;
}

/* 0x42040884  sub_42040884 */
void fn_sub_42040884(void)
{
    frame_allocate(48);
    r13 = r5 | r5;
    r5 = literal_4202e528;  /* 0x3fcc68c8 */
    r9 = 0;
    memory_barrier();
    r8 = *(volatile u32 *)r5;
    r14 = (r6 >> 0) & 0x1u;
    memory_barrier();
    *(volatile u32 *)(sp + 12) = r8;
    r15 = r9;
    r8 = 100;
    if (r14 == 0) r15 = r8;
    *(volatile u16 *)(sp + 4) = r15;
    r15 = 2;
    r6 = r6 & r15;
    if (r6 == 0) r9 = r8;
    r14 = sp + 4;
    r10 = r2;
    r11 = r3;
    *(volatile u16 *)(r14 + 2) = r9;
    *(volatile u16 *)(r14 + 4) = r8;
    *(volatile u16 *)(r14 + 6) = r8;
    r12 = r4;
    fn_sub_420407b4();
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 12);
    memory_barrier();
    r8 = *(volatile u32 *)r5;
    r3 = sp + 12;
    r2 = r10;
    if (r9 == r8) goto block_420408dc;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_420408dc: ;
    return;
}

/* 0x42040370  sub_42040370 */
void fn_sub_42040370(void)
{
    frame_allocate(32);
    r8 = literal_4202ebb8;  /* 0x3fcca840 */
    r4 = literal_4202e824;  /* 0x3fccc478 */
    r8 = r8 + 0x100;
    r9 = *(volatile u8 *)(r8 + 128);
    r5 = 1;
    if (r9 != 0) goto block_42040390;
    r8 = *(volatile u32 *)(r4 + 0x170);
    r10 = *(volatile u32 *)(r4 + 0x174);
    r8 = r8 | r10;
    if (r8 == 0) r5 = r9;
block_42040390: ;
    r9 = literal_4202eab0;  /* 0x3fccac69 */
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    r9 = literal_4202eaac;  /* 0x3fccac68 */
    r7 = 0;
    *(volatile u8 *)r9 = r8;
    r8 = literal_4202eba8;  /* 0x3fccac58 */
    r10 = literal_4202e940;  /* 0x3fcca9dd */
    *(volatile u32 *)r8 = r7;
    r8 = literal_4202ebac;  /* 0x3fcc90a0 */
    r12 = 20;
    *(volatile u8 *)r8 = r7;
    r8 = literal_4202ecc0;  /* 0x3fccac54 */
    r11 = 0;
    *(volatile u8 *)r8 = r7;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r8 = literal_4202eb94;  /* 0x3fcca9dc */
    r6 = 0;
    *(volatile u8 *)r8 = r7;
    r8 = literal_4202eb98;  /* 0x3fcca9db */
    r10 = literal_4202ebb8;  /* 0x3fcca840 */
    *(volatile u8 *)r8 = r7;
    r8 = literal_4202eb90;  /* 0x3fcca9da */
    *(volatile u8 *)r8 = r7;
    r8 = literal_4202ecc4;  /* 0x3fcca9d8 */
    *(volatile u16 *)r8 = r7;
    r8 = literal_4202ecc8;  /* 0x3fcca9d6 */
    *(volatile u8 *)r8 = r6;
    r8 = literal_4202ebb0;  /* 0x3fcca9d5 */
    *(volatile u8 *)r8 = r6;
    r8 = literal_4202eccc;  /* 0x3fcca9d4 */
    *(volatile u8 *)r8 = r6;
    fn_invoke_4200f7fc();
    r10 = literal_4202ebc0;  /* 0x3fcca6a8 */
    r12 = 0x184;
    r11 = 0;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r8 = literal_4202e92c;  /* 0x3fcca6a4 */
    r10 = literal_4202e930;  /* 0x3fcca684 */
    *(volatile u16 *)r8 = r7;
    r8 = literal_4202ea84;  /* 0x3fcca62c */
    r12 = 32;
    *(volatile u8 *)r8 = r6;
    r11 = 0;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r10 = literal_4202e920;  /* 0x3fcca674 */
    r12 = 16;
    r11 = 0;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r10 = r4;
    fn_app_42010620_reset_record_flags();
    if (r5 == 0) goto block_42040431;
    fn_sub_4203e734();
block_42040431: ;
    r10 = literal_4202ebb4;  /* 0x3fccac6c */
    fn_clip_ring_clear();
    r9 = literal_4202eb88;  /* 0x3fccaa18 */
    r8 = *(volatile u32 *)(r9 + 8);
    *(volatile u32 *)(r9 + 12) = r8;
    r8 = 0;
    *(volatile u16 *)(r9 + 16) = r8;
    r9 = literal_4202e990;  /* 0x3fccaa38 */
    *(volatile u8 *)r9 = r8;
    r9 = literal_4202ecd0;  /* 0x3fcca83c */
    *(volatile u8 *)r9 = r8;
    fn_sub_4203b76c();
    return;
}

/* 0x42040458  sub_42040458 */
void fn_sub_42040458(void)
{
    frame_allocate(64);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    r6 = sp + 28;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    memory_barrier();
    *(volatile u32 *)r6 = r8;
    r8 = *(volatile u8 *)r2;
    if (r8 == 0) goto block_4204048e;
block_42040470: ;
    r4 = 0;
block_42040473: ;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r6;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_42040488;
    goto block_4204056b;
block_42040488: ;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_4204048e: ;
    r5 = sp + 14;
    r10 = r5;
    fn_sub_420131c0();
    r4 = r10;
    if (r10 == 0) goto block_42040470;
    r7 = *(volatile u8 *)(r2 + 68);
    if (r7 != 0) goto block_42040473;
    r12 = *(volatile u8 *)(r2 + 16);
    r11 = r2 + 18;
    r8 = 0;
    r13 = 1;
block_420404aa: ;
    if (r8 >= r12) goto block_420404b0;
    if (r8 != 8) goto block_4204051e;
block_420404b0: ;
    r10 = *(volatile u32 *)(r2 + 84);
    r3 = 0;
    r12 = sp + 20;
    if (r10 != 0) goto block_4204055f;
block_420404bb: ;
    r8 = literal_4202ea50;  /* 0x3fccff39 */
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_42040470;
    r8 = *(volatile u32 *)(r2 + 72);
    r11 = r8;
    if (r8 == 0) goto block_42040470;
    r10 = *(volatile u8 *)(r5 + 2);
    r12 = -128;
block_420404d2: ;
    r9 = *(volatile u8 *)(r2 + 66);
    r14 = r8;
    if (r7 >= r9) goto block_42040470;
    r13 = *(volatile u16 *)(r2 + 88);
    r13 = r11 + r13;
    r9 = r13 - r8;
    if ((s32)r9 < 4) goto block_42040470;
    r9 = *(volatile u8 *)(r8 + 3);
    r15 = *(volatile u8 *)(r8 + 2);
    r9 = r9 << 8;
    r8 = r8 + 4;
    r9 = r9 | r15;
    r13 = r13 - r8;
    if ((s32)r13 >= (s32)r9) goto block_420404fc;
    goto block_42040470;
block_420404fc: ;
    r8 = r8 + r9;
    r9 = *(volatile u8 *)(r14 + 1);
    if (r9 != 1) goto block_42040516;
    r9 = *(volatile u8 *)r14;
    r9 = (r9 >> 0) & 0xfu;
    r9 = r9 | r12;
    r9 = (r9 >> 0) & 0xffu;
    if (r10 != r9) goto block_42040516;
    goto block_42040473;
block_42040516: ;
    r7 = r7 + 1;
    r7 = (r7 >> 0) & 0xffu;
    goto block_420404d2;
block_4204051e: ;
    r10 = *(volatile u8 *)r11;
    r14 = r10 - 12;
    r9 = count_leading_zeroes(r14);
    r9 = r9 >> 5;
    if (r14 == 0) goto block_42040473;
    r10 = r10 - 15;
    if (r10 == 0) r9 = r13;
    if (r9 != 0) goto block_42040473;
    r8 = r8 + 1;
    r11 = r11 + 6;
    r8 = (r8 >> 0) & 0xffu;
    goto block_420404aa;
block_42040540: ;
    r8 = *(volatile u16 *)(r2 + 94);
    r11 = *(volatile u32 *)(r2 + 84);
    r11 = r11 + r8;
    fn_sub_4203bf60();
    if (r10 == 0) goto block_420404bb;
    r8 = *(volatile u8 *)(sp + 20);
    r12 = sp + 20;
    if (r8 != 16) goto block_4204055a;
    goto block_42040473;
block_4204055a: ;
    r3 = r3 + 1;
    r3 = (r3 >> 0) & 0xffu;
block_4204055f: ;
    r8 = *(volatile u8 *)(r2 + 69);
    if (r3 < r8) goto block_42040540;
    goto block_420404bb;
block_4204056b: ;
    r2 = r4;
    return;
}

/* 0x42040570  sub_42040570 */
void fn_sub_42040570(void)
{
    frame_allocate(48);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    r5 = sp + 12;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    memory_barrier();
    *(volatile u32 *)r5 = r8;
    r8 = literal_4202e814;  /* 0x3fccaa09 */
    r8 = *(volatile u8 *)r8;
    if (r8 != 0) goto block_420405ac;
    r4 = literal_4202eb88;  /* 0x3fccaa18 */
    r10 = *(volatile u16 *)(r4 + 16);
    if (r10 == 0) goto block_420405ac;
    r8 = literal_4202ea50;  /* 0x3fccff39 */
    r11 = *(volatile u8 *)r8;
    if (r11 != 0) goto block_420405c5;
    r9 = literal_4202ecd4;  /* 0x3fccac42 */
    r12 = *(volatile u32 *)(r4 + 8);
    r8 = *(volatile u16 *)(r9 + 10);
    *(volatile u32 *)(r4 + 12) = r12;
    r8 = r8 + r10;
    *(volatile u16 *)(r4 + 16) = r11;
    *(volatile u16 *)(r9 + 10) = r8;
block_420405ac: ;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r5;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_420405bf;
    goto block_4204068b;
block_420405bf: ;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_420405c5: ;
    r8 = literal_4202e81c;  /* 0x3fcd0290 */
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = literal_4202e820;  /* 0x3fcd0294 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 < r8) goto block_420405ac;
    r6 = literal_4202e818;  /* 0x3fccaa14 */
    r10 = *(volatile u32 *)(r4 + 12);
    r7 = sp + 10;
    r12 = 2;
    r11 = r7;
    r2 = *(volatile u32 *)r6;
    fn_sub_4203e404();
    r3 = *(volatile u16 *)(sp + 10);
    r8 = 0x1fe;
    if (r8 < r3) goto block_42040602;
    r10 = *(volatile u32 *)(r4 + 12);
    r12 = r3;
    r11 = r2 + 2;
    r10 = r10 + 2;
    fn_sub_4203e404();
    r8 = 8;
    if (r8 < r3) goto block_4204060e;
block_42040602: ;
    r8 = *(volatile u16 *)(r4 + 16);
    if (r8 == 0) goto block_420405ac;
    fn_sub_4203e43c();
    goto block_420405ac;
block_4204060e: ;
    r12 = *(volatile u32 *)r6;
    r2 = literal_4202e8e8;  /* 0x3fcb7650 */
    r8 = *(volatile u8 *)(r12 + 2);
    r7 = *(volatile u8 *)r2;
    *(volatile u8 *)r12 = r8;
    r8 = -96;
    *(volatile u8 *)(r12 + 1) = r8;
    r8 = 15;
    *(volatile u8 *)(r12 + 2) = r8;
    r7 = r7 + 1;
    r8 = -128;
    r7 = r7 | r8;
    r7 = (r7 >> 0) & 0xffu;
    r13 = r3 + 2;
    r13 = (r13 >> 0) & 0xffffu;
    r11 = r7;
    r10 = 49;
    fn_link_send_now();
    if (r10 == 0) goto block_420405ac;
    r8 = *(volatile u16 *)(r4 + 16);
    if (r8 == 0) goto block_4204064b;
    fn_sub_4203e43c();
block_4204064b: ;
    r11 = *(volatile u32 *)r6;
    r8 = literal_4202ecd8;  /* 0x3fcca9f9 */
    r9 = *(volatile u8 *)r11;
    r10 = literal_4202ecdc;  /* 0x3fcca9f1 */
    *(volatile u8 *)r8 = r9;
    r12 = 8;
    r11 = r11 + 3;
    *(volatile u8 *)r2 = r7;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r9 = literal_4202e8ec;  /* 0x3fccaa0c */
    r8 = 0;
    *(volatile u32 *)r9 = r8;
    r9 = literal_4202e8f0;  /* 0x3fccaa0a */
    *(volatile u16 *)r9 = r8;
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    r8 = literal_4202e8f4;  /* 0x3fccaa00 */
    r9 = literal_4202e814;  /* 0x3fccaa09 */
    *(volatile u32 *)r8 = r10;
    *(volatile u32 *)(r8 + 4) = r11;
    r8 = 1;
    *(volatile u8 *)r9 = r8;
    goto block_420405ac;
block_4204068b: ;
    return;
}

/* 0x420407b4  sub_420407b4 */
void fn_sub_420407b4(void)
{
    frame_allocate(48);
    r9 = *(volatile u16 *)r6;
    r8 = *(volatile s16 *)(r6 + 2);
    r10 = sign_extend(r9, 15);
    r7 = r2;
    r2 = r3;
    if (r8 != r10) goto block_420407d5;
    r8 = r10 - 100;
    if (r8 == 0) goto block_420407d5;
    r8 = *(volatile s16 *)(r6 + 4);
    r11 = 100;
    if (r8 == r11) goto block_42040841;
block_420407d5: ;
    r3 = 0;
block_420407d8: ;
    r11 = 100;
    r12 = 84;
    r13 = r5 >> 8;
block_420407e1: ;
    r8 = (r3 >> 0) & 0xffffu;
    r8 = r8 * 2u + r6;
    r9 = *(volatile u16 *)r8;
    r14 = sign_extend(r9, 15);
    if (r14 == r11) goto block_42040839;
    r8 = *(volatile u8 *)(r7 + 1);
    if (r12 < r8) goto block_42040839;
    r10 = r3 | r3;
    *(volatile u32 *)(sp + 4) = r13;
    *(volatile u32 *)(sp + 8) = r14;
    *(volatile u32 *)(sp + 12) = r9;
    fn_leaf_4204da3c_map_kind();
    r15 = r7 + r2;
    r8 = r2 + 1;
    r13 = *(volatile u32 *)(sp + 4);
    *(volatile u8 *)r15 = r4;
    r8 = r7 + r8;
    r9 = *(volatile u32 *)(sp + 12);
    *(volatile u8 *)r8 = r5;
    *(volatile u8 *)(r8 + 1) = r13;
    r14 = *(volatile u32 *)(sp + 8);
    r8 = r2 + 4;
    *(volatile u8 *)(r15 + 3) = r10;
    r8 = r7 + r8;
    r9 = r9 >> 8;
    *(volatile u8 *)r8 = r14;
    *(volatile u8 *)(r8 + 1) = r9;
    r8 = *(volatile u8 *)(r7 + 1);
    r2 = r2 + 6;
    r8 = r8 + 1;
    *(volatile u8 *)(r7 + 1) = r8;
    r2 = (r2 >> 0) & 0xffffu;
    r12 = 84;
    r11 = 100;
block_42040839: ;
    r3 = r3 + 1;
    if (r3 != 4) goto block_420407e1;
    goto block_42040882;
block_42040841: ;
    r11 = *(volatile s16 *)(r6 + 6);
    r3 = 0;
    if (r11 != r8) goto block_420407d8;
    r8 = *(volatile u8 *)(r7 + 1);
    r11 = 84;
    if (r11 < r8) goto block_42040882;
    r11 = r7 + r2;
    r8 = r2 + 1;
    *(volatile u8 *)r11 = r4;
    r8 = r7 + r8;
    *(volatile u8 *)r8 = r5;
    r5 = r5 >> 8;
    *(volatile u8 *)(r8 + 1) = r5;
    r8 = 0;
    *(volatile u8 *)(r11 + 3) = r8;
    r8 = r2 + 4;
    r8 = r7 + r8;
    r9 = r9 >> 8;
    *(volatile u8 *)r8 = r10;
    *(volatile u8 *)(r8 + 1) = r9;
    r8 = *(volatile u8 *)(r7 + 1);
    r2 = r2 + 6;
    r8 = r8 + 1;
    *(volatile u8 *)(r7 + 1) = r8;
    r2 = (r2 >> 0) & 0xffffu;
block_42040882: ;
    return;
}

/* 0x420408e0  sub_420408e0 */
void fn_sub_420408e0(void)
{
    frame_allocate(48);
    r8 = r3 | r3;
    r10 = r8 * 8u + r8;
    r3 = r2 - 1;
    r13 = r8 * 2u + r8;
    r10 = r10 * 2u + r8;
    r13 = r13 * 4u + r8;
    r8 = (r3 >> 0) & 0xffffu;
    r7 = r4;
    r6 = r8 * 4u + r8;
    r4 = r2 * 8u + r2;
    r4 = r4 * 8u - r2;
    r9 = r2 * 8u + r2;
    r6 = r6 * 8u - r8;
    r13 = r13 << 3;
    r5 = literal_4202e868;  /* 0x3fcb7668 */
    r9 = r9 * 8u - r2;
    r4 = r4 << 4;
    r6 = r6 << 4;
    r6 = r13 + r6;
    r11 = literal_4202e89c;  /* 0x3fccf808 */
    r14 = literal_4202e874;  /* 0x3fcc9e70 */
    r9 = r9 << 4;
    r4 = r4 + 8;
    r2 = r2 - 2;
    r4 = r4 + r5;
    r10 = r10 << 4;
    r5 = r5 + r9;
    r2 = count_leading_zeroes(r2);
    r8 = r6 + 72;
    r8 = r8 + r14;
    r9 = *(volatile u32 *)(r5 + 8);
    r10 = r10 + r11;
    r2 = r2 >> 5;
    r12 = r8;
    r11 = r2;
    *(volatile u32 *)(r5 + 8) = r10;
    r10 = r4;
    *(volatile u32 *)(sp + 12) = r9;
    *(volatile u32 *)(sp + 4) = r8;
    *(volatile u32 *)(sp + 8) = r13;
    fn_sub_42036cf4();
    r10 = r3 * 4u + r3;
    r13 = *(volatile u32 *)(sp + 8);
    r10 = r10 * 8u - r3;
    r14 = literal_4202e874;  /* 0x3fcc9e70 */
    r10 = r10 << 4;
    r3 = r13 + r10;
    r3 = r14 + r3;
    r12 = *(volatile u16 *)(r3 + 64);
    r11 = r14 + r6;
    r13 = r7;
    r10 = r4;
    fn_sub_42036ddc();
    r12 = *(volatile u32 *)(sp + 4);
    r11 = r2;
    r10 = r4;
    fn_sub_42036cf4();
    r9 = *(volatile u32 *)(sp + 12);
    r2 = literal_4202e898;  /* 0x811c9dc5 */
    *(volatile u32 *)(r5 + 8) = r9;
    r11 = literal_4202e8a0;  /* 0x01000193 */
    r9 = *(volatile u16 *)(r3 + 64);
    r8 = 0;
block_42040984: ;
    r10 = (r8 >> 0) & 0xffffu;
    if (r10 < r9) goto block_4204098c;
    return;
block_4204098c: ;
    r10 = r7 + r8;
    r10 = *(volatile u8 *)r10;
    r8 = r8 + 1;
    r2 = r10 ^ r2;
    r2 = r2 * r11;
    goto block_42040984;
}

/* 0x42040ee8  sub_42040ee8 */
void fn_sub_42040ee8(void)
{
    frame_allocate(32);
    r10 = literal_4202ed24;  /* 0x3fcb75f8 */
    r11 = -1;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = literal_4202ed28;  /* 0x3fcc95bc */
    r5 = literal_4202ed2c;  /* 0x3fcc95c0 */
    memory_barrier();
    r6 = *(volatile u32 *)r8;
    r9 = *(volatile u32 *)(r2 + 24);
    r8 = *(volatile u32 *)r5;
    r7 = literal_4202ed30;  /* 0x3fcc95b8 */
    if (r9 != r8) goto block_42040f10;
    r8 = *(volatile u32 *)r7;
    if (r8 == r6) goto block_42040f23;
block_42040f10: ;
    r10 = literal_4202eafc;  /* 0x3fcc95c4 */
    r12 = 89;
    r11 = 0;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r8 = *(volatile u32 *)(r2 + 24);
    *(volatile u32 *)r7 = r6;
    *(volatile u32 *)r5 = r8;
block_42040f23: ;
    r8 = *(volatile u8 *)(r2 + 9);
    r9 = sign_extend(r8, 7);
    if ((s32)r9 < 0) goto block_42040f61;
    r9 = (r8 >> 5) & 0x3u;
    if (r9 != 1) goto block_42040f4e;
    r8 = *(volatile u8 *)(r2 + 10);
    r8 = r8 - 10;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 >= 2) goto block_42040f61;
block_42040f3e: ;
    r10 = literal_4202eafc;  /* 0x3fcc95c4 */
    r12 = 89;
    r11 = 0;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    goto block_42040f61;
block_42040f4e: ;
    r9 = 31;
    if (r9 < r8) goto block_42040f61;
    r8 = *(volatile u8 *)(r2 + 10);
    r9 = 253;
    r8 = r8 & r9;
    r9 = 9;
    if (r8 == r9) goto block_42040f3e;
block_42040f61: ;
    r8 = *(volatile u8 *)(r2 + 20);
    r7 = -1;
    if (r8 == 0) goto block_42040f84;
    r8 = *(volatile u16 *)(r2 + 18);
    if (r8 == 0) goto block_42040f84;
    r8 = literal_4202e820;  /* 0x3fcd0294 */
    r9 = *(volatile u32 *)(r2 + 24);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_42040f84;
    r10 = r2 + 9;
    r8 = literal_4202ed34;  /* sub_40379c98 */
    invoke(r8);
    r7 = r10;
block_42040f84: ;
    r10 = literal_4202ed24;  /* 0x3fcb75f8 */
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    r2 = literal_4202e8c8;  /* 0x3fcb7590 */
    r11 = -1;
    r10 = r2;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    if (r7 != -1) goto block_42040fab;
block_42040f9d: ;
    r7 = -1;
block_42040f9f: ;
    r10 = r2;
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    r2 = r7;
    return;
block_42040fab: ;
    r8 = literal_4202ed38;  /* app_40378318_sub_40378318 */
    invoke(r8);
    if (r10 == 0) goto block_42040f9f;
    goto block_42040f9d;
}

/* 0x42040c38  sub_42040c38 */
void fn_sub_42040c38(void)
{
    frame_allocate(48);
    r7 = literal_4202eaac;  /* 0x3fccac68 */
    r8 = *(volatile u8 *)r7;
    if (r8 == 3) goto block_42040c5b;
    r5 = literal_4202ebb4;  /* 0x3fccac6c */
    r10 = r5 | r5;
    fn_clip_ring_retained_bytes();
    if (r10 == 0) goto block_42040c5b;
    r9 = *(volatile u8 *)r7;
    if (r9 != 2) goto block_42040c5d;
    if (r2 != 0) goto block_42040c5d;
    fn_sub_4203d804();
block_42040c5b: ;
    return;
block_42040c5d: ;
    r6 = literal_4202eab0;  /* 0x3fccac69 */
    r10 = 1;
    memory_barrier();
    r8 = *(volatile u8 *)r6;
    r8 = r8 ^ r10;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_42040c73;
    if (r2 == 0) goto block_42040c5b;
block_42040c73: ;
    if (r9 == 0) goto block_42040c84;
    fn_sub_4203e638();
    r8 = literal_4202eb88;  /* 0x3fccaa18 */
    r9 = *(volatile u32 *)(r8 + 8);
    *(volatile u32 *)(r8 + 12) = r9;
    r9 = 0;
    *(volatile u16 *)(r8 + 16) = r9;
block_42040c84: ;
    r10 = r5;
    fn_clip_ring_rewind();
    r9 = literal_4202eba8;  /* 0x3fccac58 */
    r8 = 0;
    *(volatile u32 *)r9 = r8;
    r9 = literal_4202ebac;  /* 0x3fcc90a0 */
    *(volatile u8 *)r9 = r8;
    r9 = literal_4202e9a8;  /* 0x3fcc90a1 */
    *(volatile u8 *)r9 = r8;
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)r6 = r8;
    *(volatile u8 *)r7 = r8;
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    r8 = literal_4202eab4;  /* 0x3fccac60 */
    *(volatile u32 *)r8 = r10;
    *(volatile u32 *)(r8 + 4) = r11;
    fn_app_420126c0_assign_state_words();
    r8 = literal_4202eb90;  /* 0x3fcca9da */
    r8 = *(volatile u8 *)r8;
    if (r8 != 0) goto block_42040c5b;
    r8 = literal_4202ecc4;  /* 0x3fcca9d8 */
    r2 = *(volatile u16 *)r8;
    if (r2 == 0) goto block_42040c5b;
    fn_sub_4203c880();
    r8 = literal_4202ea7c;  /* status_signal_change */
    invoke(r8);
    r10 = literal_4202e940;  /* 0x3fcca9dd */
    r12 = 20;
    r11 = 0;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r7 = literal_4202e868;  /* 0x3fcb7668 */
    r8 = *(volatile u8 *)(r7 + 4);
    if (r8 != 0) goto block_42040d5c;
block_42040ce8: ;
    if ((r2 & (1u << 3)) == 0) goto block_42040cee;
    goto block_42040e1d;
block_42040cee: ;
    if ((r2 & (1u << 4)) == 0) goto block_42040d35;
    r8 = r7 + 0x800;
    r8 = *(volatile u8 *)(r8 + 228);
    if (r8 == 0) goto block_42040d35;
    r5 = literal_4202e928;  /* 0x3fcb7f50 */
    r4 = 0;
    r10 = r5;
    fn_leaf_420376dc_load_byte_at_822();
    r8 = -1;
    r6 = r10 ^ r8;
    r6 = (r6 >> 0) & 0x3u;
block_42040d0d: ;
    if ((r6 & (1u << (r4 & 31u))) == 0) goto block_42040d1e;
    r10 = r4;
    fn_leaf_4204da3c_map_kind();
    r11 = r10;
    r12 = 1;
    r10 = r5;
    fn_sub_42036c28();
block_42040d1e: ;
    r8 = r4 + 1;
    r4 = 1;
    if (r8 != 2) goto block_42040d0d;
    r8 = literal_4202eb98;  /* 0x3fcca9db */
    *(volatile u8 *)r8 = r6;
    if (r6 == 0) goto block_42040d35;
    r7 = r7 + 0xc00;
    r8 = 1;
    *(volatile u8 *)(r7 + 88) = r8;
block_42040d35: ;
    r10 = r2;
    fn_sub_42012a5c();
    if ((r2 & (1u << 10)) == 0) goto block_42040d46;
    r10 = literal_4202e824;  /* 0x3fccc478 */
    fn_sub_42010994();
    fn_sub_4203e4fc();
block_42040d46: ;
    r8 = literal_4202eba4;  /* 0x3fcccc60 */
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_42040d51;
    fn_sub_4203c880();
block_42040d51: ;
    r9 = literal_4202eb90;  /* 0x3fcca9da */
    r8 = 1;
    *(volatile u8 *)r9 = r8;
    goto block_42040c5b;
block_42040d5c: ;
    r8 = (r2 >> 0) & 0x7u;
    if (r8 == 0) goto block_42040ce8;
    r8 = *(volatile u32 *)(r7 + 8);
    r5 = 0;
    if (r8 == 0) goto block_42040d72;
    r5 = *(volatile u8 *)(r8 + 202);
    r8 = 15;
    if (r8 >= r5) goto block_42040d72;
    r5 = 16;
block_42040d72: ;
    r4 = 4;
    r8 = r2 & r4;
    r6 = literal_4202e940;  /* 0x3fcca9dd */
    r3 = 0;
    *(volatile u32 *)(sp + 4) = r8;
block_42040d7e: ;
    if (r3 >= 2) goto block_42040d90;
    if ((r2 & (1u << 0)) != 0) goto block_42040d9c;
block_42040d84: ;
    r3 = r3 + 1;
    r8 = 20;
    r6 = r6 + 1;
    if (r3 != r8) goto block_42040d7e;
    goto block_42040ce8;
block_42040d90: ;
    r8 = r3 - 2;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 >= 2) goto block_42040df1;
    if ((r2 & (1u << 1)) == 0) goto block_42040d84;
block_42040d9c: ;
    r4 = 0;
block_42040d9f: ;
    if (r3 < 4) goto block_42040dab;
    r8 = r4 - 2;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 < 2) goto block_42040de9;
block_42040dab: ;
    r10 = literal_4202e918;  /* 0x3fcb7670 */
    r12 = r4 | r4;
    r11 = r3;
    fn_leaf_42037638_get_weight();
    r8 = 100;
    if (r10 != r8) goto block_42040de9;
    r10 = literal_4202e918;  /* 0x3fcb7670 */
    r13 = 0;
    r12 = r4;
    r11 = r3;
    fn_sub_42037674();
    r10 = literal_4202e91c;  /* 0x3fccdca8 */
    r8 = 0;
block_42040dcd: ;
    r9 = literal_4202e86c;  /* 0x3fccdc9c */
    r9 = *(volatile u32 *)r9;
    if ((s32)r8 >= (s32)r9) goto block_42040dd8;
    if (r8 != 6) goto block_42040dff;
block_42040dd8: ;
    r9 = *(volatile u8 *)r6;
    r8 = 1;
    set_left_shift(r4);
    r8 = r8 << shift_amount;
    r8 = r8 | r9;
    *(volatile u8 *)r6 = r8;
block_42040de9: ;
    r4 = r4 + 1;
    if (r4 != 4) goto block_42040d9f;
    goto block_42040d84;
block_42040df1: ;
    r8 = r3 - 3;
    if ((s32)r5 < (s32)r8) goto block_42040d84;
    r8 = *(volatile u32 *)(sp + 4);
    if (r8 != 0) goto block_42040d9c;
    goto block_42040d84;
block_42040dff: ;
    r13 = 0;
    r12 = r4 | r4;
    r11 = r3 | r3;
    *(volatile u32 *)(sp + 12) = r8;
    *(volatile u32 *)(sp + 8) = r10;
    fn_sub_42037674();
    r8 = *(volatile u32 *)(sp + 12);
    r10 = *(volatile u32 *)(sp + 8);
    r9 = 0x410;
    r8 = r8 + 1;
    r10 = r10 + r9;
    goto block_42040dcd;
block_42040e1d: ;
    r8 = r7 + 0x400;
    r8 = *(volatile u8 *)(r8 + 116);
    if (r8 == 0) goto block_42040cee;
    r5 = literal_4202e93c;  /* 0x3fcb7ae0 */
    r10 = r5 | r5;
    fn_leaf_420376d0_load_byte_at_772();
    r8 = -1;
    r6 = r10 ^ r8;
    r3 = (r6 >> 0) & 0x3u;
    if ((r6 & (1u << 0)) == 0) goto block_42040e44;
    r12 = 1;
    r11 = 1;
    r10 = r5;
    fn_sub_42036a7c();
block_42040e44: ;
    r4 = literal_4202eb94;  /* 0x3fcca9dc */
    if ((r6 & (1u << 1)) == 0) goto block_42040e64;
    r12 = 1;
    r11 = 2;
    r10 = r5 | r5;
    fn_sub_42036a7c();
    *(volatile u8 *)r4 = r3;
block_42040e59: ;
    r8 = r7 + 0x700;
    r9 = 1;
    *(volatile u8 *)(r8 + 232) = r9;
    goto block_42040cee;
block_42040e64: ;
    *(volatile u8 *)r4 = r3;
    if (r3 == 0) goto block_42040cee;
    goto block_42040e59;
}

/* 0x420418c8  sub_420418c8 */
void fn_sub_420418c8(void)
{
    frame_allocate(0x1c0);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = 0x15c;
    r8 = r8 + 64;
    r8 = r8 + sp;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    r8 = -160;
    r8 = r8 + 64;
    r6 = r8 + sp;
    r8 = 0;
    *(volatile u32 *)(r6 + 168) = r8;
    *(volatile u32 *)(r6 + 172) = r8;
    r13 = sp + 72;
    r12 = 0;
    *(volatile u32 *)(sp + 8) = r10;
    *(volatile u32 *)(sp + 16) = r11;
    r8 = literal_4202edac;  /* sub_40377cf0 */
    invoke(r8);
    r4 = r10;
    if (r10 != 0) goto block_42041985;
    r8 = literal_4202edb0;  /* sub_403a1cc0 */
    invoke(r8);
    if (r10 == 0) goto block_42041987;
    r5 = literal_4202e724;  /* 0x3fcb8490 */
    r11 = -1;
    r10 = r5;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = literal_4202e9f4;  /* 0x3fcc9558 */
    r9 = *(volatile u8 *)(r8 + 24);
    if (r9 == 0) goto block_42041aa9;
    r9 = *(volatile u8 *)(r8 + 26);
    r10 = 15;
    if (r10 < r9) goto block_42041934;
    goto block_42041aa9;
block_42041934: ;
    r9 = *(volatile u8 *)(r8 + 25);
    if (r9 < 2) goto block_4204193d;
    goto block_42041aa9;
block_4204193d: ;
    r3 = *(volatile u32 *)(r8 + 16);
    r9 = literal_4202eda0;  /* 0x0000c350 */
    r7 = *(volatile u32 *)(r8 + 20);
    r3 = r3 + r9;
    if (r3 >= r9) goto block_4204194b;
    r7 = r7 + 1;
block_4204194b: ;
    r10 = r5;
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    if (r3 != 0) goto block_4204195b;
    r8 = int_abs(r7);
    if ((r8 & (1u << 31)) != 0) goto block_42041987;
block_4204195b: ;
    r10 = *(volatile u32 *)(sp + 8);
    r11 = *(volatile u32 *)(sp + 16);
    r8 = literal_4202edb4;  /* sub_40377444 */
    invoke(r8);
    if (r10 == 0) goto block_42041987;
    r8 = literal_4202e728;  /* 0x3fcc9a61 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_42041987;
    r8 = literal_4202eda4;  /* 0x00061a80 */
    r3 = r3 + r8;
    if (r3 >= r8) goto block_4204197f;
    r7 = r7 + 1;
block_4204197f: ;
    *(volatile u32 *)(r6 + 168) = r3;
    *(volatile u32 *)(r6 + 172) = r7;
block_42041985: ;
    r4 = 1;
block_42041987: ;
    r8 = literal_4202e9d8;  /* 0x3fcd0208 */
    r10 = -1;
    r8 = *(volatile u8 *)r8;
    *(volatile u32 *)(sp + 20) = r10;
    *(volatile u32 *)(sp + 40) = r8;
    r8 = literal_4202e868;  /* 0x3fcb7668 */
    r9 = *(volatile u8 *)(r8 + 4);
    if (r9 == 0) goto block_4204199f;
    r8 = *(volatile u32 *)r8;
    *(volatile u32 *)(sp + 20) = r8;
block_4204199f: ;
    r6 = sp + 112;
    r14 = *(volatile u32 *)(sp + 8);
    r15 = *(volatile u32 *)(sp + 16);
    r11 = sp + 80;
    r12 = sp + 65;
    r10 = r6;
    r8 = literal_4202edb8;  /* sub_40377df0 */
    invoke(r8);
    r8 = -160;
    r8 = r8 + 64;
    r8 = r8 + sp;
    r9 = *(volatile u16 *)(r8 + 176);
    r11 = 0;
    *(volatile u32 *)(sp + 28) = r9;
    r9 = *(volatile u32 *)(r8 + 192);
    r8 = *(volatile u32 *)(r8 + 196);
    *(volatile u32 *)(sp + 32) = r9;
    *(volatile u32 *)(sp + 36) = r8;
    r7 = r6;
    r9 = r6;
    r8 = 0;
    *(volatile u32 *)(sp + 24) = r11;
block_420419d5: ;
    if (r8 == r10) goto block_420419db;
    goto block_42041ab1;
block_420419db: ;
    r8 = r8 * 4u + r8;
    r8 = r8 * 8u + r6;
    *(volatile u32 *)(sp + 44) = r8;
    r8 = 0;
    *(volatile u32 *)(sp + 12) = r8;
    r9 = 0;
    r8 = 7;
block_420419eb: ;
    r10 = *(volatile u32 *)(sp + 44);
    if (r10 == r7) goto block_420419f3;
    goto block_42041ad3;
block_420419f3: ;
    r10 = *(volatile u32 *)(sp + 12);
    r11 = 1;
    r12 = r9 | r10;
    r10 = 1;
    r11 = r4 ^ r11;
    if (r12 == 0) r10 = r12;
    r10 = r10 & r11;
    r11 = -160;
    r11 = r11 + 64;
    r7 = r11 + sp;
    if (r10 == 0) goto block_42041a19;
    *(volatile u32 *)(r7 + 168) = r9;
    r9 = *(volatile u32 *)(sp + 12);
    r4 = r10;
    *(volatile u32 *)(r7 + 172) = r9;
block_42041a19: ;
    r2 = *(volatile u32 *)(r7 + 168);
    r3 = *(volatile u32 *)(r7 + 172);
    *(volatile u32 *)(sp + 8) = r8;
    r12 = 0x3e8;
    r13 = 0;
    r10 = r2 | r2;
    r11 = r3;
    r8 = literal_4202ea04;  /* rom___divdi3 */
    invoke(r8);
    r13 = 0;
    *(volatile u32 *)(r7 + 164) = r10;
    r12 = 0x3e8;
    r10 = r2;
    r11 = r3;
    r8 = literal_4202edbc;  /* rom___moddi3 */
    invoke(r8);
    r8 = 0x125;
    r8 = r8 + 64;
    *(volatile u16 *)(r7 + 162) = r10;
    r7 = r8 + sp;
    r8 = 0x126;
    r8 = r8 + 64;
    r4 = r4 + 2;
    r12 = 4;
    r11 = sp + 68;
    r10 = r8 + sp;
    *(volatile u8 *)r7 = r4;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r8 = 0x12a;
    r8 = r8 + 64;
    r10 = r8 + sp;
    r12 = 2;
    r11 = sp + 66;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r13 = *(volatile u32 *)(sp + 8);
    r12 = r7;
    r11 = 0;
    r10 = 59;
    fn_link_send_now();
    r8 = 0x15c;
    r8 = r8 + 64;
    r8 = r8 + sp;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    r2 = r10;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_42041aa3;
    goto block_42041d54;
block_42041aa3: ;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_42041aa9: ;
    r7 = literal_4202e7a8;  /* 0x80000000 */
    r3 = 0;
    goto block_4204194b;
block_42041ab1: ;
    r11 = *(volatile u8 *)(r9 + 35);
    r12 = -1;
    r12 = r11 ^ r12;
    if ((r12 & (1u << 7)) == 0) goto block_42041ac8;
    r12 = *(volatile u32 *)(sp + 20);
    r11 = sign_extend(r11, 7);
    if (r11 != r12) goto block_42041ac8;
    r11 = *(volatile u32 *)(r9 + 16);
    *(volatile u32 *)(sp + 24) = r11;
block_42041ac8: ;
    r8 = r8 + 1;
    r8 = (r8 >> 0) & 0xffu;
    r9 = r9 + 40;
    goto block_420419d5;
block_42041ad3: ;
    r14 = *(volatile u8 *)(r7 + 35);
    r10 = sign_extend(r14, 7);
    if ((s32)r10 < 0) goto block_42041bba;
    r6 = *(volatile u16 *)(r7 + 24);
block_42041adf: ;
    r10 = *(volatile u32 *)(sp + 24);
    r12 = *(volatile u32 *)(r7 + 16);
    if (r12 == 0) r12 = r10;
    r10 = sign_extend(r14, 7);
    if ((s32)r10 < 0) goto block_42041b47;
    r10 = 1;
    if (r10 < r6) goto block_42041af4;
    goto block_42041bd4;
block_42041af4: ;
    if (r4 == 0) goto block_42041bd4;
    r10 = *(volatile u8 *)(r7 + 37);
    if (r10 == 0) goto block_42041bd4;
    if (r12 == 0) goto block_42041b47;
    r10 = *(volatile u32 *)(sp + 28);
    r11 = literal_4202ed9c;  /* 0x000f4240 */
    r2 = r10 + 1;
    r10 = *(volatile u16 *)(r7 + 26);
    r2 = r2 - r10;
    r2 = (r2 >> 0) & 0x7ffu;
    r2 = r2 % r6;
    r2 = r6 - r2;
    r2 = (s32)r2 % (s32)r6;
    r2 = (r2 >> 0) & 0xffffu;
    r10 = r2 * r11;
    r2 = signed_high_product(r2, r11);
    r11 = *(volatile u32 *)(sp + 36);
    r2 = r2 + r11;
    r11 = *(volatile u32 *)(sp + 32);
    r5 = r10 + r11;
    if (r5 >= r10) goto block_42041b2f;
    r2 = r2 + 1;
block_42041b2f: ;
    r11 = 0x3e8;
    r10 = r12 * r11;
    r11 = unsigned_high_product(r12, r11);
    r5 = r5 + r10;
    r2 = r2 + r11;
    if (r5 >= r10) goto block_42041b41;
    r2 = r2 + 1;
block_42041b41: ;
    r10 = r5 | r2;
    if (r10 != 0) goto block_42041cb8;
block_42041b47: ;
    r10 = *(volatile u8 *)(r7 + 36);
    r5 = 0;
    r2 = 0;
    if (r10 == 0) goto block_42041cb8;
    r10 = -160;
    r10 = r10 + 64;
    r10 = r10 + sp;
    r10 = *(volatile u8 *)(r10 + 161);
    if (r10 == 0) goto block_42041cb8;
    r11 = -1;
    r10 = *(volatile u16 *)(r7 + 28);
    r11 = (r11 >> 16) & 0xffffu;
    if (r10 != r11) goto block_42041b6d;
    goto block_42041cb8;
block_42041b6d: ;
    r11 = 100;
    if (r12 == 0) r12 = r11;
    if (r6 < 2) goto block_42041b8c;
    r11 = *(volatile u32 *)(sp + 28);
    r2 = r11 + 1;
    r2 = r2 - r10;
    r2 = (r2 >> 0) & 0x7ffu;
    r2 = r2 % r6;
    r2 = r6 - r2;
    r2 = (s32)r2 % (s32)r6;
    r2 = (r2 >> 0) & 0xffffu;
block_42041b8c: ;
    r11 = literal_4202ed9c;  /* 0x000f4240 */
    r10 = r2 * r11;
    r2 = signed_high_product(r2, r11);
    r11 = *(volatile u32 *)(sp + 36);
    r2 = r2 + r11;
    r11 = *(volatile u32 *)(sp + 32);
    r5 = r10 + r11;
    if (r5 >= r10) goto block_42041ba2;
    r2 = r2 + 1;
block_42041ba2: ;
    r11 = 0x3e8;
    r10 = r12 * r11;
    r12 = unsigned_high_product(r12, r11);
    r5 = r5 + r10;
    r2 = r2 + r12;
    if (r5 < r10) goto block_42041bb5;
    goto block_42041cb8;
block_42041bb5: ;
    r2 = r2 + 1;
    goto block_42041cb8;
block_42041bba: ;
    r10 = literal_4202e700;  /* 0x10624dd3 */
    r11 = *(volatile u32 *)(r7 + 20);
    r11 = unsigned_high_product(r11, r10);
    r10 = 1;
    r11 = (r11 >> 6) & 0xffu;
block_42041bc7: ;
    r6 = r10;
    r10 = r10 + r10;
    r10 = (r10 >> 0) & 0xffffu;
    if (r11 >= r10) goto block_42041bc7;
    goto block_42041adf;
block_42041bd4: ;
    r10 = *(volatile u32 *)(sp + 40);
    if (r10 == 1) goto block_42041bdc;
    goto block_42041b47;
block_42041bdc: ;
    r10 = *(volatile u8 *)(r7 + 34);
    if (r10 == 0) goto block_42041b47;
    r10 = *(volatile u16 *)(r7 + 32);
    r13 = *(volatile u16 *)(r7 + 30);
    r11 = 8;
    if (r10 == 0) r10 = r11;
    if (r13 == 0) goto block_42041bf6;
    r13 = r13 - 1;
    r13 = r13 % r10;
    r13 = r13 + 1;
block_42041bf6: ;
    r11 = *(volatile u32 *)r7;
    r10 = *(volatile u32 *)(r7 + 4);
    r15 = r11 | r10;
    if (r15 == 0) goto block_42041c36;
    r13 = (r13 >> 0) & 0xffffu;
    r15 = r13 * 4u + r13;
    r15 = r15 * 2u + r13;
    r13 = 0x181;
    r13 = r15 * 8u + r13;
    r15 = literal_4202e6bc;  /* 0xcccccccd */
    r13 = unsigned_high_product(r13, r15);
    r15 = literal_4202e6b0;  /* 0xaaaaaaab */
    r13 = r13 >> 3;
    r13 = r13 + 60;
    r13 = r13 + r13;
    r13 = unsigned_high_product(r13, r15);
    r13 = r13 >> 1;
    if (r11 >= r13) goto block_42041c2a;
    r10 = r10 - 1;
block_42041c2a: ;
    r13 = r11 - r13;
    r15 = 15;
    r11 = r13 + 15;
    if (r11 >= r15) goto block_42041c36;
    r10 = r10 + 1;
block_42041c36: ;
    r15 = *(volatile u32 *)(r7 + 8);
    r13 = *(volatile u32 *)(r7 + 12);
    r5 = r15 | r13;
    if (r5 == 0) goto block_42041c4b;
    r5 = r15 - 10;
    r3 = r5 < r15;
    r13 = r13 - 1;
    r15 = r5;
    r13 = r3 + r13;
block_42041c4b: ;
    if ((s32)r10 < (s32)r13) goto block_42041c54;
    if (r13 != r10) goto block_42041c58;
    if (r11 >= r15) goto block_42041c58;
block_42041c54: ;
    r11 = r15;
    r10 = r13;
block_42041c58: ;
    r13 = r11 | r10;
    if (r13 == 0) goto block_42041b47;
    r13 = *(volatile u32 *)(sp + 16);
    r5 = r13 - r10;
    r13 = *(volatile u32 *)(sp + 8);
    if (r13 >= r11) goto block_42041c6a;
    r5 = r5 - 1;
block_42041c6a: ;
    r13 = *(volatile u32 *)(sp + 8);
    r15 = *(volatile u32 *)(r7 + 20);
    r3 = r13 - r11;
    r13 = literal_4202eda8;  /* 0x0001869f */
    r15 = r15 + r13;
    r13 = r15 < r13;
    if ((s32)r13 >= (s32)r5) goto block_42041c7f;
    goto block_42041b47;
block_42041c7f: ;
    if (r5 != r13) goto block_42041c88;
    if (r15 >= r3) goto block_42041c88;
    goto block_42041b47;
block_42041c88: ;
    r2 = 0x3e8;
    r10 = r2 * r10;
    r12 = r2 * r11;
    r2 = unsigned_high_product(r2, r11);
    r5 = r12;
    r2 = r10 + r2;
    r10 = *(volatile u32 *)(sp + 12);
    r11 = r9 | r10;
    r10 = count_leading_zeroes(r11);
    r10 = r10 >> 5;
    if (r11 == 0) goto block_42041cb4;
    r11 = *(volatile u32 *)(sp + 20);
    r14 = sign_extend(r14, 7);
    r14 = r14 - r11;
    r11 = 1;
    if (r14 == 0) r10 = r11;
    if (r10 == 0) goto block_42041cb8;
block_42041cb4: ;
    r9 = r12;
    *(volatile u32 *)(sp + 12) = r2;
block_42041cb8: ;
    r11 = *(volatile u8 *)(r7 + 36);
    r10 = 0;
    if (r11 == 0) r6 = r10;
    r14 = r8 + 8;
    r10 = 55;
    if (r10 >= r14) goto block_42041cca;
    goto block_42041d4e;
block_42041cca: ;
    r15 = *(volatile u8 *)(r7 + 34);
    *(volatile u32 *)(sp + 52) = r8;
    r8 = -160;
    *(volatile u32 *)(sp + 60) = r14;
    r8 = r8 + 64;
    *(volatile u32 *)(sp + 56) = r9;
    *(volatile u32 *)(sp + 48) = r15;
    r12 = 0x3e8;
    r13 = 0;
    r10 = r5;
    r11 = r2;
    r3 = r8 + sp;
    r8 = literal_4202ea04;  /* rom___divdi3 */
    invoke(r8);
    r13 = 0;
    *(volatile u32 *)(r3 + 164) = r10;
    r12 = 0x3e8;
    r10 = r5;
    r11 = r2;
    r8 = literal_4202edbc;  /* rom___moddi3 */
    invoke(r8);
    r8 = 0x125;
    r8 = r8 + 64;
    r5 = r8 + sp;
    r8 = *(volatile u32 *)(sp + 52);
    r15 = *(volatile u32 *)(sp + 48);
    r9 = 0x126;
    r9 = r9 + 64;
    *(volatile u16 *)(r3 + 162) = r10;
    r10 = r5 + r8;
    *(volatile u8 *)r10 = r15;
    r11 = 255;
    r10 = r9 + sp;
    r10 = r10 + r8;
    r6 = unsigned_min(r6, r11);
    *(volatile u8 *)r10 = r6;
    r10 = r8 + 2;
    r12 = 4;
    r11 = sp + 68;
    r10 = r5 + r10;
    *(volatile u32 *)(sp + 48) = r8;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 48);
    r12 = 2;
    r8 = r8 + 6;
    r10 = r5 + r8;
    r11 = sp + 66;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r14 = *(volatile u32 *)(sp + 60);
    r9 = *(volatile u32 *)(sp + 56);
    r8 = (r14 >> 0) & 0xffffu;
block_42041d4e: ;
    r7 = r7 + 40;
    goto block_420419eb;
block_42041d54: ;
    return;
}
