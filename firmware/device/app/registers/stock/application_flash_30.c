#include "registers.h"

/* 0x4203c098  sub_4203c098 */
void fn_sub_4203c098(void)
{
    frame_allocate(144);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    r6 = literal_4202e89c;  /* 0x3fccf808 */
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r7 = literal_4202e800;  /* 0x3fcd0ce4 */
    memory_barrier();
    *(volatile u32 *)(sp + 108) = r9;
    r4 = r6;
    r5 = 0;
block_4203c0b3: ;
    r8 = *(volatile u32 *)r7;
    r10 = r5 - 6;
    *(volatile u32 *)sp = r8;
    r9 = (s32)r5 < (s32)r8;
    r8 = 1;
    if (r10 == 0) r8 = r10;
    if ((r9 & r8) != 0) goto block_4203c142;
    r7 = 0;
block_4203c0c7: ;
    r8 = *(volatile u32 *)sp;
    r5 = 0;
    if ((s32)r7 < (s32)r8) goto block_4203c0d1;
    goto block_4203c188;
block_4203c0d1: ;
    r9 = literal_4202e804;  /* 0x3fcd0ccc */
    r8 = (r7 >> 0) & 0xffffu;
    r8 = r8 + r8;
    r9 = r8 + r9;
    r5 = *(volatile u16 *)r9;
    r9 = literal_4202e90c;  /* 0x00000800 */
    r12 = 64;
    r5 = unsigned_min(r5, r9);
    r9 = literal_4202e80c;  /* 0x3fcd0cd8 */
    r11 = 0;
    r8 = r8 + r9;
    r9 = *(volatile u16 *)r8;
    r8 = literal_4202e810;  /* 0x3fcbb8c8 */
    r10 = sp + 28;
    r8 = r9 + r8;
    *(volatile u32 *)(sp + 4) = r8;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r12 = 16;
    r11 = 0;
    r10 = sp + 92;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r8 = 0;
    *(volatile u32 *)(sp + 12) = r8;
    r9 = 0;
    r15 = 0;
    r14 = 0;
    r2 = 0;
    r10 = 1;
block_4203c11b: ;
    if (r9 < r5) goto block_4203c174;
    r9 = sp + 28;
    r8 = 0;
    r5 = 0;
block_4203c125: ;
    if (r10 == r8) goto block_4203c12b;
    goto block_4203c2ed;
block_4203c12b: ;
    if (r5 == 0) goto block_4203c186;
    r8 = *(volatile u32 *)(sp + 12);
    r5 = r5 + 7;
    r5 = r5 >> 3;
    r5 = r5 + r8;
    r8 = -1;
    r8 = (r8 >> 16) & 0xffffu;
    if (r8 < r5) goto block_4203c186;
    goto block_4203c188;
block_4203c142: ;
    r9 = literal_4202e804;  /* 0x3fcd0ccc */
    r8 = (r5 >> 0) & 0xffffu;
    r8 = r8 + r8;
    r9 = r8 + r9;
    r11 = *(volatile u16 *)r9;
    r9 = literal_4202e80c;  /* 0x3fcd0cd8 */
    r10 = literal_4202e810;  /* 0x3fcbb8c8 */
    r8 = r8 + r9;
    r8 = *(volatile u16 *)r8;
    r9 = literal_4202e90c;  /* 0x00000800 */
    r12 = r4;
    r10 = r10 + r8;
    r11 = unsigned_min(r11, r9);
    fn_sub_420343b8();
    r8 = 0x130;
    r5 = r5 + 1;
    r4 = r4 + r8;
    goto block_4203c0b3;
block_4203c174: ;
    r8 = *(volatile u32 *)(sp + 4);
    r12 = 254;
    r11 = r8 + r9;
    r8 = *(volatile u8 *)r11;
    if (r8 != r12) goto block_4203c201;
    r8 = r9 + 2;
    if (r8 < r5) goto block_4203c1f1;
block_4203c186: ;
    r5 = 0;
block_4203c188: ;
    r9 = literal_4202e910;  /* 0x3fcd0ca2 */
    r8 = (r7 >> 0) & 0xffffu;
    r8 = r8 * 2u + r9;
    *(volatile u16 *)r8 = r5;
    r10 = r7;
    r8 = literal_4202e914;  /* report_slot_context */
    invoke(r8);
    if (r10 == 0) goto block_4203c1a4;
    r10 = r10 + 0x300;
    *(volatile u16 *)(r10 + 170) = r5;
block_4203c1a4: ;
    r7 = r7 + 1;
    if (r7 == 6) goto block_4203c1ac;
    goto block_4203c0c7;
block_4203c1ac: ;
    r5 = literal_4202e800;  /* 0x3fcd0ce4 */
    r7 = 0;
block_4203c1b1: ;
    r8 = *(volatile u32 *)r5;
    if ((s32)r7 >= (s32)r8) goto block_4203c1c0;
    r8 = literal_4202e828;  /* 0x3fcd0cba */
    r8 = r7 + r8;
    r8 = *(volatile u8 *)r8;
    if (r8 != 0) goto block_4203c1cd;
block_4203c1c0: ;
    r12 = 0x130;
    r11 = 0;
    r10 = r6;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
block_4203c1cd: ;
    r8 = 0x130;
    r7 = r7 + 1;
    r6 = r6 + r8;
    if (r7 != 6) goto block_4203c1b1;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 108);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_4203c1eb;
    goto block_4203c2fc;
block_4203c1eb: ;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_4203c1f1: ;
    r8 = *(volatile u8 *)(r11 + 1);
    r9 = r9 + 3;
    r9 = r8 + r9;
    if (r5 < r9) goto block_4203c186;
    r9 = (r9 >> 0) & 0xffffu;
    goto block_4203c11b;
block_4203c201: ;
    r11 = (r8 >> 0) & 0x3u;
    if (r11 != 3) goto block_4203c209;
    r11 = 4;
block_4203c209: ;
    r12 = r9 + 1;
    r12 = r12 + r11;
    if (r5 >= r12) goto block_4203c213;
    goto block_4203c186;
block_4203c213: ;
    r12 = (r8 >> 2) & 0x3u;
    *(volatile u32 *)(sp + 8) = r12;
    r12 = *(volatile u32 *)(sp + 4);
    r8 = r8 >> 4;
    r4 = r12 + r9;
    r13 = 0;
    r12 = 0;
block_4203c223: ;
    r3 = (r13 >> 0) & 0xffu;
    if (r3 < r11) goto block_4203c250;
    r9 = r9 + 1;
    r11 = r11 + r9;
    r9 = (r11 >> 0) & 0xffffu;
    r11 = *(volatile u32 *)(sp + 8);
    if (r11 != 1) goto block_4203c272;
    if (r8 != 7) goto block_4203c23b;
    goto block_4203c2e3;
block_4203c23b: ;
    r11 = 9;
    if (r8 != r11) goto block_4203c243;
    goto block_4203c2e8;
block_4203c243: ;
    if (r8 != 8) goto block_4203c263;
    r8 = 1;
    r2 = (r12 >> 0) & 0xffu;
    *(volatile u32 *)(sp + 12) = r8;
    goto block_4203c11b;
block_4203c250: ;
    r3 = *(volatile u8 *)(r4 + 1);
    r4 = r4 + 1;
    align_bytes_be(r13);
    r3 = r3 << shift_amount;
    r12 = r12 | r3;
    r13 = r13 + 1;
    goto block_4203c223;
block_4203c263: ;
    r8 = r8 - 10;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 < 2) goto block_4203c26f;
    goto block_4203c11b;
block_4203c26f: ;
    goto block_4203c186;
block_4203c272: ;
    r11 = *(volatile u32 *)(sp + 8);
    if (r11 != 0) goto block_4203c11b;
    if (r8 == 8) goto block_4203c27d;
    goto block_4203c11b;
block_4203c27d: ;
    r8 = 0;
    r12 = sp + 92;
block_4203c282: ;
    r11 = (r8 >> 0) & 0xffu;
    if (r11 >= r10) goto block_4203c2c0;
    r11 = r12 + r8;
    r11 = *(volatile u8 *)r11;
    r13 = r8 + 1;
    if (r11 != r2) goto block_4203c2bb;
block_4203c292: ;
    r11 = unsigned_high_product(r14, r15);
    r12 = r14 * r15;
    if (r11 != 0) goto block_4203c186;
    r11 = 1;
    r11 = r11 << 13;
    if (r11 >= r12) goto block_4203c2a6;
    goto block_4203c186;
block_4203c2a6: ;
    r13 = sp + 28;
    r13 = r8 * 4u + r13;
    r8 = *(volatile u32 *)r13;
    r8 = r8 + r12;
    *(volatile u32 *)r13 = r8;
    if (r11 < r8) goto block_4203c2b8;
    goto block_4203c11b;
block_4203c2b8: ;
    goto block_4203c186;
block_4203c2bb: ;
    r8 = r13;
    goto block_4203c282;
block_4203c2c0: ;
    if (r10 != r11) goto block_4203c292;
    if (r10 != 16) goto block_4203c2c9;
    goto block_4203c186;
block_4203c2c9: ;
    r11 = sp + 92;
    r11 = r11 + r10;
    *(volatile u8 *)r11 = r2;
    r11 = sp + 28;
    r11 = r10 * 4u + r11;
    r12 = 0;
    r10 = r10 + 1;
    *(volatile u32 *)r11 = r12;
    r10 = (r10 >> 0) & 0xffu;
    goto block_4203c292;
block_4203c2e3: ;
    r14 = r12;
    goto block_4203c11b;
block_4203c2e8: ;
    r15 = r12;
    goto block_4203c11b;
block_4203c2ed: ;
    r11 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    r5 = unsigned_max(r5, r11);
    r8 = (r8 >> 0) & 0xffu;
    r9 = r9 + 4;
    goto block_4203c125;
block_4203c2fc: ;
    return;
}

/* 0x4203c618  sub_4203c618 */
void fn_sub_4203c618(void)
{
    frame_allocate(96);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    r7 = sp + 60;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r6 = sp + 24;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    r8 = literal_4202e868;  /* 0x3fcb7668 */
    r10 = r6;
    r9 = *(volatile u32 *)r8;
    r12 = 0x410;
    *(volatile u32 *)r6 = r9;
    r9 = r8 + 0x400;
    r8 = r8 + 0x800;
    r8 = *(volatile u32 *)(r8 + 224);
    r9 = *(volatile u32 *)(r9 + 112);
    *(volatile u32 *)(r6 + 8) = r8;
    r8 = literal_4202e86c;  /* 0x3fccdc9c */
    *(volatile u32 *)(r6 + 4) = r9;
    r9 = literal_4202e964;  /* 0x3fccdca0 */
    r11 = *(volatile u32 *)r8;
    r8 = 0;
block_4203c654: ;
    if ((s32)r8 >= (s32)r11) goto block_4203c65a;
    if (r8 != 6) goto block_4203c6c2;
block_4203c65a: ;
    r9 = r8 + 3;
    *(volatile u32 *)(sp + 12) = r9;
    r8 = literal_4202e968;  /* get_403a1f94 */
    invoke(r8);
    r8 = literal_4202e800;  /* 0x3fcd0ce4 */
    r10 = *(volatile u8 *)(r10 + 37);
    r13 = *(volatile u32 *)r8;
    r14 = literal_4202e828;  /* 0x3fcd0cba */
    r9 = *(volatile u32 *)(sp + 12);
    r11 = 0;
    r12 = 0;
    r10 = r10 - 1;
    r15 = 1;
    loop_remaining = r9; do {
        if ((s32)r12 >= (s32)r10) goto block_4203c6a4;
        r8 = *(volatile u32 *)r6;
        if (r8 >= 6) goto block_4203c6a2;
        if ((s32)r8 >= (s32)r13) goto block_4203c6a2;
        r8 = r14 + r8;
        r8 = *(volatile u8 *)r8;
        r8 = (r8 >> 0) & 0xfu;
        if (r8 == 0) goto block_4203c6a2;
        if ((r11 & (1u << (r8 & 31u))) != 0) goto block_4203c6a2;
        set_left_shift(r8);
        r8 = r15 << shift_amount;
        r8 = r11 | r8;
        r11 = (r8 >> 0) & 0xffffu;
        r12 = r12 + 1;
    block_4203c6a2: ;
        r6 = r6 + 4;
    } while (--loop_remaining != 0);
block_4203c6a4: ;
    r10 = 0;
    r8 = literal_4202e96c;  /* dwc2_set_priority_mask */
    invoke(r8);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4203c6cf;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_4203c6c2: ;
    r13 = *(volatile u32 *)r9;
    r10 = r10 + 4;
    r8 = r8 + 1;
    r9 = r9 + r12;
    *(volatile u32 *)(r10 + 8) = r13;
    goto block_4203c654;
block_4203c6cf: ;
    return;
}

/* 0x4203c300  sub_4203c300 */
void fn_sub_4203c300(void)
{
    frame_allocate(32);
    r2 = r2 + 4;
    r10 = literal_4202e918;  /* 0x3fcb7670 */
    r2 = (r2 >> 0) & 0xffu;
    r13 = r4 | r4;
    r12 = r3 | r3;
    r11 = r2;
    r7 = r3;
    fn_sub_420372ac();
    r3 = literal_4202e91c;  /* 0x3fccdca8 */
    r6 = r4;
    r4 = 0;
block_4203c320: ;
    r8 = literal_4202e86c;  /* 0x3fccdc9c */
    r8 = *(volatile u32 *)r8;
    if ((s32)r4 >= (s32)r8) goto block_4203c32b;
    if (r4 != 6) goto block_4203c32d;
block_4203c32b: ;
    return;
block_4203c32d: ;
    r10 = r3 | r3;
    r13 = r6 | r6;
    r12 = r7 | r7;
    r11 = r2;
    fn_sub_420372ac();
    r8 = 0x410;
    r4 = r4 + 1;
    r3 = r3 + r8;
    goto block_4203c320;
}

/* 0x4203ca28  sub_4203ca28 */
void fn_sub_4203ca28(void)
{
    frame_allocate(32);
    r8 = literal_4202e818;  /* 0x3fccaa14 */
    r13 = r2 | r2;
    r12 = *(volatile u32 *)r8;
    r8 = literal_4202e8e8;  /* 0x3fcb7650 */
    r10 = 49;
    r11 = *(volatile u8 *)r8;
    fn_link_send_now();
    r2 = r10;
    if (r10 != 0) goto block_4203ca4a;
    r8 = literal_4202e814;  /* 0x3fccaa09 */
    *(volatile u8 *)r8 = r10;
block_4203ca4a: ;
    return;
}

/* 0x4203c808  sub_4203c808 */
void fn_sub_4203c808(void)
{
    frame_allocate(32);
    if ((s32)r2 < 0) goto block_4203c858;
    r8 = literal_4202e990;  /* 0x3fccaa38 */
    r9 = literal_4202e994;  /* 0x3fccaa39 */
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_4203c83a;
    r10 = r9 + r8;
    r10 = r10 - 1;
    r10 = *(volatile u8 *)r10;
    if (r10 != r2) goto block_4203c826;
    if (r2 != 5) goto block_4203c847;
block_4203c826: ;
    if (r8 != 8) goto block_4203c83a;
    r11 = literal_4202e998;  /* 0x3fccaa3a */
    r10 = r9;
    r12 = 7;
    r8 = literal_420293ac;  /* rom_memmove */
    invoke(r8);
    r9 = r10;
    r8 = 7;
block_4203c83a: ;
    r11 = literal_4202e990;  /* 0x3fccaa38 */
    r10 = r8 + 1;
    r9 = r9 + r8;
    *(volatile u8 *)r11 = r10;
    *(volatile u8 *)r9 = r2;
block_4203c847: ;
    r8 = literal_4202e99c;  /* 0x3fccaa2c */
    r10 = *(volatile u32 *)r8;
    if (r10 == 0) goto block_4203c858;
    r12 = 1;
    r13 = 0;
    r8 = literal_4202e9a0;  /* esp_timer_start_once */
    invoke(r8);
block_4203c858: ;
    return;
}

/* 0x4203c880  sub_4203c880 */
void fn_sub_4203c880(void)
{
    frame_allocate(32);
    r7 = literal_4202e868;  /* 0x3fcb7668 */
    r6 = 0;
    r5 = r7;
    r4 = 0x3c8;
block_4203c88d: ;
    r8 = *(volatile u8 *)(r7 + 4);
    if (r8 == 0) goto block_4203c8ba;
    r8 = r6 * 8u + r6;
    r8 = r8 * 8u - r6;
    r8 = r8 << 4;
    r8 = r5 + r8;
    r8 = r8 + r4;
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4203c8ba;
    r11 = 0x388;
    r12 = *(volatile u16 *)(r7 + 6);
    r11 = r7 + r11;
    r10 = r7 + 8;
    fn_sub_42036f94();
block_4203c8ba: ;
    r8 = 0x470;
    r6 = r6 + 1;
    r7 = r7 + r8;
    if (r6 != 3) goto block_4203c88d;
    r7 = literal_4202e964;  /* 0x3fccdca0 */
    r5 = literal_4202e86c;  /* 0x3fccdc9c */
    r6 = 0;
block_4203c8cc: ;
    r8 = *(volatile u32 *)r5;
    if ((s32)r6 >= (s32)r8) goto block_4203c8d4;
    if (r6 != 6) goto block_4203c8e8;
block_4203c8d4: ;
    r8 = literal_4202e824;  /* 0x3fccc478 */
    r10 = literal_4202e95c;  /* 0x3fccc660 */
    r12 = *(volatile u32 *)(r8 + 0x188);
    r13 = *(volatile u32 *)(r8 + 0x18c);
    r8 = literal_4202e960;  /* leaf_4039dd18_publish_pair */
    invoke(r8);
    return;
block_4203c8e8: ;
    r8 = 0x408;
    r8 = r7 + r8;
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_4203c902;
    r11 = 0x3c8;
    r12 = *(volatile u16 *)(r7 + 4);
    r11 = r7 + r11;
    r10 = r7 + 8;
    fn_sub_42036f94();
block_4203c902: ;
    r8 = 0x410;
    r6 = r6 + 1;
    r7 = r7 + r8;
    goto block_4203c8cc;
}

/* 0x4203c46c  sub_4203c46c */
void fn_sub_4203c46c(void)
{
    frame_allocate(48);
    r10 = literal_4202e918;  /* 0x3fcb7670 */
    r13 = r4 | r4;
    r12 = r3 | r3;
    r11 = r2 | r2;
    fn_sub_420372ac();
    r9 = 3;
    r5 = literal_4202e944;  /* 0x3fcce018 */
    r7 = r4;
    r9 = r9 < r2;
    r4 = r10;
    r6 = 0;
block_4203c48c: ;
    r8 = literal_4202e86c;  /* 0x3fccdc9c */
    r8 = *(volatile u32 *)r8;
    if ((s32)r6 >= (s32)r8) goto block_4203c497;
    if (r6 != 6) goto block_4203c4b1;
block_4203c497: ;
    r8 = 19;
    if (r8 < r2) goto block_4203c4ad;
    r8 = literal_4202e940;  /* 0x3fcca9dd */
    r8 = r8 + r2;
    r10 = *(volatile u8 *)r8;
    r9 = r4 & r10;
    r9 = r9 ^ r10;
    *(volatile u8 *)r8 = r9;
block_4203c4ad: ;
    r2 = r4;
    return;
block_4203c4b1: ;
    r10 = -880;
    r13 = r7 | r7;
    r12 = r3 | r3;
    r11 = r2 | r2;
    r10 = r5 + r10;
    *(volatile u32 *)(sp + 12) = r9;
    fn_sub_420372ac();
    r8 = 0;
    r14 = 1;
    if (r10 != 0) r8 = r14;
    r8 = (r8 >> 0) & 0xffu;
    r9 = *(volatile u32 *)(sp + 12);
    if (r8 == 0) goto block_4203c4d7;
    if (r9 == 0) goto block_4203c4d7;
    *(volatile u8 *)r5 = r14;
block_4203c4d7: ;
    r8 = 0x410;
    r6 = r6 + 1;
    r5 = r5 + r8;
    goto block_4203c48c;
}

/* 0x4203bf60  sub_4203bf60 */
void fn_sub_4203bf60(void)
{
    frame_allocate(32);
    if (r2 < r3) goto block_4203bf6a;
block_4203bf66: ;
    r2 = 0;
block_4203bf68: ;
    return;
block_4203bf6a: ;
    r12 = 8;
    r11 = 0;
    r10 = r4;
    r7 = r3 - r2;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r8 = (r7 >> 0) & 0xffffu;
    if (r8 < 4) goto block_4203bf66;
    r11 = *(volatile u8 *)(r2 + 3);
    if (r11 >= 2) goto block_4203bf66;
    r8 = *(volatile u8 *)(r2 + 2);
    r10 = *(volatile u8 *)(r2 + 1);
    r8 = r8 << 8;
    r9 = *(volatile u8 *)r2;
    r8 = r8 | r10;
    r10 = 17;
    if (r9 != r10) goto block_4203bfe3;
    r8 = r8 - 1;
    r8 = (r8 >> 0) & 0xffffu;
    r10 = 62;
    if (r10 < r8) goto block_4203bf66;
block_4203bfa3: ;
    r3 = 1;
block_4203bfa5: ;
    r8 = 0;
    if (r11 == 0) r3 = r8;
    r8 = r3 + 3;
    r7 = (r7 >> 0) & 0xffffu;
    if ((s32)r8 >= (s32)r7) goto block_4203bf66;
    *(volatile u8 *)r4 = r9;
    r8 = *(volatile u8 *)(r2 + 1);
    r12 = r3;
    *(volatile u8 *)(r4 + 1) = r8;
    r8 = *(volatile u8 *)(r2 + 3);
    r11 = r2 + 4;
    *(volatile u8 *)(r4 + 2) = r8;
    r10 = r4 + 3;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    if (r3 == 0) goto block_4203c07c;
    r9 = *(volatile u8 *)r4;
    r8 = 17;
    if (r9 != r8) goto block_4203c013;
    r8 = *(volatile u8 *)(r4 + 3);
    if (r8 >= 2) goto block_4203bf66;
    r3 = 5;
    goto block_4203c06e;
block_4203bfe3: ;
    if (r9 == 16) goto block_4203bfe9;
    goto block_4203bf66;
block_4203bfe9: ;
    if (r8 < 4) goto block_4203c004;
    r10 = r8 - 6;
    r10 = (r10 >> 0) & 0xffffu;
    if (r10 < 2) goto block_4203c009;
    if (r8 == 8) goto block_4203c00e;
    r8 = r8 - 9;
    r8 = (r8 >> 0) & 0xffffu;
    if (r8 < 3) goto block_4203bfa3;
    goto block_4203bf66;
block_4203c004: ;
    r3 = 2;
    goto block_4203bfa5;
block_4203c009: ;
    r3 = 5;
    goto block_4203bfa5;
block_4203c00e: ;
    r3 = 3;
    goto block_4203bfa5;
block_4203c013: ;
    if (r3 != 5) goto block_4203c05a;
    r11 = *(volatile u8 *)(r4 + 3);
    if (r11 == 0) goto block_4203c05a;
    if (r11 < 4) goto block_4203c021;
    goto block_4203bf66;
block_4203c021: ;
    r8 = *(volatile u8 *)(r4 + 5);
    r10 = 9;
    r9 = *(volatile u8 *)(r4 + 4);
    if (r10 >= r8) goto block_4203c02f;
    goto block_4203bf66;
block_4203c02f: ;
    if (r8 >= r9) goto block_4203c035;
    goto block_4203bf66;
block_4203c035: ;
    r10 = *(volatile u8 *)(r4 + 6);
    r10 = r10 - 1;
    r10 = (r10 >> 0) & 0xffu;
    if (r10 < 8) goto block_4203c043;
    goto block_4203bf66;
block_4203c043: ;
    if (r11 != 2) goto block_4203c073;
    r10 = 1;
    r10 = r10 < r9;
    r9 = r9 < r8;
    r8 = r8 - 9;
    if ((r10 & r9) != 0) goto block_4203c057;
    goto block_4203bf66;
block_4203c057: ;
    if (r8 == 0) goto block_4203bf66;
block_4203c05a: ;
    r8 = *(volatile u8 *)(r4 + 1);
    if (r8 != 10) goto block_4203c069;
    r8 = *(volatile u8 *)(r4 + 3);
    if (r8 < 3) goto block_4203c069;
    goto block_4203bf66;
block_4203c069: ;
    r3 = r3 + 4;
    r3 = (r3 >> 0) & 0xffffu;
block_4203c06e: ;
    r2 = r2 + r3;
    goto block_4203bf68;
block_4203c073: ;
    if (r11 != 3) goto block_4203c05a;
    r8 = *(volatile u8 *)(r4 + 7);
    goto block_4203c057;
block_4203c07c: ;
    r3 = 4;
    goto block_4203c06e;
}

/* 0x4203c348  sub_4203c348 */
void fn_sub_4203c348(void)
{
    frame_allocate(32);
    r10 = r4 | r4;
    r7 = r2 | r2;
    fn_leaf_4204da10_map_value();
    r2 = r10;
    if (r7 != 2) goto block_4203c3c2;
    r4 = 0;
    r7 = (r10 >> 0) & 0x1u;
block_4203c35e: ;
    if (r3 == 0) goto block_4203c3bb;
    r9 = literal_4202e920;  /* 0x3fcca674 */
    r8 = (r4 >> 0) & 0xffffu;
    r8 = r8 * 2u + r9;
    r8 = *(volatile u16 *)r8;
    if (r8 != r3) goto block_4203c3bb;
    if (r7 == 0) goto block_4203c38f;
    r9 = literal_4202e924;  /* 0x3fcca62d */
    r8 = -2;
    r10 = *(volatile u8 *)r9;
    set_left_shift(r4);
    r8 = shift_pair_right(r8, r8);
    r8 = r8 & r10;
    set_left_shift(r4);
    r10 = r5 << shift_amount;
    r8 = r8 | r10;
    *(volatile u8 *)r9 = r8;
block_4203c38f: ;
    if ((r2 & (1u << 1)) == 0) goto block_4203c3af;
    r9 = literal_4202e924;  /* 0x3fcca62d */
    r8 = -2;
    r10 = *(volatile u8 *)(r9 + 1);
    set_left_shift(r4);
    r8 = shift_pair_right(r8, r8);
    r8 = r8 & r10;
    set_left_shift(r4);
    r10 = r5 << shift_amount;
    r8 = r8 | r10;
    *(volatile u8 *)(r9 + 1) = r8;
block_4203c3af: ;
    r10 = literal_4202e928;  /* 0x3fcb7f50 */
    r13 = 0;
    r12 = 0;
    r11 = r3;
    fn_sub_42036afc();
block_4203c3bb: ;
    r4 = r4 + 1;
    if (r4 != 8) goto block_4203c35e;
block_4203c3c0: ;
    return;
block_4203c3c2: ;
    if (r7 != 0) goto block_4203c413;
    r8 = 15;
    if (r8 < r3) goto block_4203c3c0;
    r8 = literal_4202e92c;  /* 0x3fcca6a4 */
    r8 = *(volatile u16 *)r8;
    if ((r8 & (1u << (r3 & 31u))) == 0) goto block_4203c3c0;
block_4203c3d3: ;
    r10 = literal_4202e934;  /* 0x3fcca670 */
    r9 = 0;
block_4203c3d8: ;
    if ((r2 & (1u << (r9 & 31u))) == 0) goto block_4203c3f9;
    if (r7 != 0) goto block_4203c42d;
    r11 = *(volatile u16 *)r10;
    r8 = -2;
    set_left_shift(r3);
    r8 = shift_pair_right(r8, r8);
    r8 = r8 & r11;
    set_left_shift(r3);
    r11 = r5 << shift_amount;
    r8 = r8 | r11;
    *(volatile u16 *)r10 = r8;
block_4203c3f9: ;
    r8 = r9 + 1;
    r10 = r10 + 2;
    r9 = 1;
    if (r8 != 2) goto block_4203c3d8;
    if (r7 != 0) goto block_4203c45a;
    r12 = 0;
    r11 = 0;
    r10 = r3;
    fn_sub_4203c300();
    goto block_4203c3c0;
block_4203c413: ;
    r8 = 255;
    if (r8 < r3) goto block_4203c3c0;
    r8 = literal_4202e930;  /* 0x3fcca684 */
    r9 = r3 >> 3;
    r8 = r8 + r9;
    r9 = *(volatile u8 *)r8;
    r8 = (r3 >> 0) & 0x7u;
    if ((r9 & (1u << (r8 & 31u))) != 0) goto block_4203c3d3;
    goto block_4203c3c0;
block_4203c42d: ;
    r11 = literal_4202e938;  /* 0x3fcca62f */
    r13 = r9 << 5;
    r8 = r3 >> 3;
    r11 = r11 + r13;
    r11 = r11 + r8;
    r13 = *(volatile u8 *)r11;
    r12 = (r3 >> 0) & 0x7u;
    r8 = -2;
    set_left_shift(r12);
    r8 = shift_pair_right(r8, r8);
    r8 = r8 & r13;
    set_left_shift(r12);
    r12 = r5 << shift_amount;
    r8 = r8 | r12;
    *(volatile u8 *)r11 = r8;
    goto block_4203c3f9;
block_4203c45a: ;
    r10 = literal_4202e93c;  /* 0x3fcb7ae0 */
    r13 = 0;
    r12 = 0;
    r11 = r3 | r3;
    fn_sub_42037470();
    goto block_4203c3c0;
}

/* 0x4203c4e4  sub_4203c4e4 */
void fn_sub_4203c4e4(void)
{
    frame_allocate(80);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    r5 = r2 | r2;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r2 = sp + 12;
    r11 = 0;
    r12 = 32;
    r10 = r2;
    memory_barrier();
    *(volatile u32 *)(sp + 44) = r8;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r6 = r3;
    r3 = literal_4202e824;  /* 0x3fccc478 */
    r11 = r5;
    r10 = r3;
    r7 = sp + 44;
    fn_app_420101ec_reset_record();
    if (r6 == 0) goto block_4203c527;
    r5 = literal_4202e804;  /* 0x3fcd0ccc */
    r6 = 0;
block_4203c51c: ;
    r8 = literal_4202e800;  /* 0x3fcd0ce4 */
    r8 = *(volatile u32 *)r8;
    if ((s32)r6 >= (s32)r8) goto block_4203c527;
    if (r6 != 6) goto block_4203c5a6;
block_4203c527: ;
    r10 = r3;
    fn_sub_42010298();
    r8 = r3 + 0x100;
    r13 = *(volatile u8 *)(r8 + 80);
    r9 = 0;
    r8 = r8 + 50;
    r11 = 0;
    r12 = 1;
block_4203c53b: ;
    if (r9 >= r13) goto block_4203c544;
    if (r9 == 6) goto block_4203c544;
    goto block_4203c5e3;
block_4203c544: ;
    r13 = literal_4202e948;  /* 0x3fccc454 */
    r9 = 0;
    r8 = 8;
    loop_remaining = r8; do {
        r12 = *(volatile u32 *)r2;
        r10 = r9 * 4u + r13;
        memory_barrier();
        *(volatile u32 *)r10 = r12;
        r9 = r9 + 1;
        r2 = r2 + 4;
    } while (--loop_remaining != 0);
block_4203c55e: ;
    r8 = literal_4202e94c;  /* 0x3fccc452 */
    r9 = literal_4202e950;  /* 0x3fcc9092 */
    memory_barrier();
    *(volatile u16 *)r8 = r11;
    r8 = 0;
    *(volatile u8 *)r9 = r8;
    r9 = literal_4202e954;  /* 0x3fccc474 */
    r12 = *(volatile u32 *)(r3 + 0x188);
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    r9 = literal_4202e958;  /* 0x3fccc475 */
    r13 = *(volatile u32 *)(r3 + 0x18c);
    r10 = literal_4202e95c;  /* 0x3fccc660 */
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    r8 = literal_4202e960;  /* leaf_4039dd18_publish_pair */
    invoke(r8);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4203c614;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_4203c5a6: ;
    r11 = sp + 10;
    r8 = 0;
    *(volatile u16 *)r11 = r8;
    r8 = literal_4202e808;  /* 0x3fcd0cc0 */
    r8 = r6 + r8;
    r4 = *(volatile u8 *)r8;
    r10 = r4;
    fn_sub_4203b39c();
    r15 = *(volatile u16 *)r5;
    r12 = r10;
    if (r15 == 0) goto block_4203c5dc;
    r9 = literal_4202e80c;  /* 0x3fcd0cd8 */
    r8 = (r6 >> 0) & 0xffffu;
    r8 = r8 * 2u + r9;
    r8 = *(volatile u16 *)r8;
    r14 = literal_4202e810;  /* 0x3fcbb8c8 */
    r13 = *(volatile u16 *)(sp + 10);
    r14 = r14 + r8;
    r11 = r4;
    r10 = r3;
    fn_sub_42010218();
block_4203c5dc: ;
    r6 = r6 + 1;
    r5 = r5 + 2;
    goto block_4203c51c;
block_4203c5e3: ;
    r10 = *(volatile u8 *)r8;
    r14 = r10 >> 5;
    r14 = r14 * 4u + r2;
    r15 = *(volatile u32 *)r14;
    set_left_shift(r10);
    r10 = r12 << shift_amount;
    r10 = r10 | r15;
    *(volatile u32 *)r14 = r10;
    r10 = *(volatile u8 *)(r8 + 1);
    if (r10 == 0) goto block_4203c60a;
    r10 = (r10 >> 0) & 0xfu;
    set_left_shift(r10);
    r10 = r12 << shift_amount;
    r11 = r11 | r10;
block_4203c60a: ;
    r9 = r9 + 1;
    r9 = (r9 >> 0) & 0xffu;
    r8 = r8 + 5;
    goto block_4203c53b;
block_4203c614: ;
    return;
}

/* 0x4203c920  sub_4203c920 */
void fn_sub_4203c920(void)
{
    frame_allocate(80);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    r7 = sp + 44;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r12 = 32;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    r10 = sp + 12;
    r11 = 0;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r9 = literal_4202e9b0;  /* 0x3fcc9e6b */
    r8 = r10;
    r9 = r2 + r9;
    r10 = literal_4202e874;  /* 0x3fcc9e70 */
    r6 = *(volatile u8 *)r9;
    r12 = 0;
    r9 = 0;
    r5 = 0x2b8;
    r4 = 7;
block_4203c955: ;
    if ((r6 & (1u << (r9 & 31u))) == 0) goto block_4203c976;
    r14 = r10 + r5;
    r13 = 0;
    if (r2 != 1) goto block_4203c9b6;
    r11 = r8;
    r14 = r10;
    r13 = 8;
    loop_remaining = r13; do {
        r15 = *(volatile u32 *)r11;
        r3 = *(volatile u32 *)(r14 + 72);
        r14 = r14 + 4;
        r15 = r15 | r3;
        *(volatile u32 *)r11 = r15;
        r11 = r11 + 4;
    } while (--loop_remaining != 0);
block_4203c976: ;
    r9 = r9 + 1;
    r10 = r10 + 104;
    if (r9 != 6) goto block_4203c955;
    r10 = literal_4202e95c;  /* 0x3fccc660 */
    r11 = r8;
    if (r2 != 1) goto block_4203c9ca;
    r8 = literal_4202e9b4;  /* invoke_4039cc40 */
    invoke(r8);
block_4203c98c: ;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4203c9d3;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_4203c9a2: ;
    r11 = *(volatile u16 *)r14;
    if (r11 == 0) goto block_4203c9b2;
    r15 = r12 + 1;
    r12 = r12 * 2u + r8;
    *(volatile u16 *)r12 = r11;
    r12 = (r15 >> 0) & 0xffu;
block_4203c9b2: ;
    r13 = r13 + 1;
    r14 = r14 + 2;
block_4203c9b6: ;
    if (r13 == 8) goto block_4203c976;
    r11 = r4 < r12;
    r11 = r11 - 1;
    r11 = -r11;
    r11 = (r11 >> 0) & 0xffu;
    if (r11 != 0) goto block_4203c9a2;
    goto block_4203c976;
block_4203c9ca: ;
    r8 = literal_4202e9b8;  /* sub_4039cc54 */
    invoke(r8);
    goto block_4203c98c;
block_4203c9d3: ;
    return;
}

/* 0x4203cbfc  sub_4203cbfc */
void fn_sub_4203cbfc(void)
{
    frame_allocate(32);
    r9 = literal_4202ea0c;  /* 0x3fcd00e1 */
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    r8 = literal_4202e980;  /* 0x3fcd01f4 */
    r7 = r2 | r2;
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r6 = r3;
    r8 = (r8 >> 0) & 0xffu;
    r2 = 0;
    if (r8 != 0) goto block_4203ccc1;
    r8 = literal_4202e984;  /* 0x3fcc9a58 */
    memory_barrier();
    r2 = *(volatile u8 *)r8;
    r2 = (r2 >> 0) & 0xffu;
    if (r2 == 0) goto block_4203ccc1;
    r8 = literal_4202ea10;  /* 0x3fcd00e0 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4203ccce;
    r8 = literal_4202ea14;  /* 0x3fcd00e5 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4203ccce;
    r8 = literal_4202ea18;  /* 0x3fcd027a */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4203ccce;
    r3 = literal_4202e7fc;  /* 0x3fcd00e6 */
    r12 = 0;
    r3 = r3 + r7;
    r11 = *(volatile u8 *)r3;
    r10 = r7;
    r8 = literal_4202ea1c;  /* sub_403a2668 */
    invoke(r8);
    r12 = 0;
    *(volatile u8 *)r3 = r6;
    r11 = r6;
    r10 = r7;
    r8 = literal_4202ea1c;  /* sub_403a2668 */
    invoke(r8);
    r12 = 1;
    r11 = r6;
    r10 = r7;
    r8 = literal_4202ea1c;  /* sub_403a2668 */
    invoke(r8);
    r11 = -1;
    r10 = r7;
    fn_sub_4203b658();
    r3 = r10;
    r11 = r6;
    r10 = r7;
    fn_sub_4203b658();
    r9 = literal_4202e830;  /* 0x3fcd0040 */
    r11 = *(volatile u16 *)(r9 + 154);
    r8 = r3 & r11;
    r8 = r8 ^ r11;
    r8 = r8 | r10;
    *(volatile u16 *)(r9 + 154) = r8;
    r8 = *(volatile u16 *)(r9 + 156);
    r3 = (r3 >> 16) & 0xffffu;
    r3 = r3 & r8;
    r3 = r3 ^ r8;
    r10 = (r10 >> 16) & 0xffffu;
    r3 = r3 | r10;
    *(volatile u16 *)(r9 + 156) = r3;
block_4203ccc1: ;
    r9 = literal_4202ea0c;  /* 0x3fcd00e1 */
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    return;
block_4203ccce: ;
    r2 = 0;
    goto block_4203ccc1;
}

/* 0x4203ca6c  sub_4203ca6c */
void fn_sub_4203ca6c(void)
{
    frame_allocate(32);
    r9 = literal_4202e9d4;  /* 0x3fcc90a3 */
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    r8 = literal_4202e980;  /* 0x3fcd01f4 */
    r5 = literal_4202e9ec;  /* 0x3fcc7fe0 */
    memory_barrier();
    r3 = *(volatile u8 *)r8;
    r6 = r10;
    r3 = (r3 >> 0) & 0xffu;
    r7 = r11;
    if (r3 != 0) goto block_4203cb20;
    r8 = literal_4202e984;  /* 0x3fcc9a58 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r2 = (r8 >> 0) & 0xffu;
    if (r2 == 0) goto block_4203cb20;
    r8 = literal_4202e9d8;  /* 0x3fcd0208 */
    r4 = *(volatile u8 *)r8;
    if (r4 != 1) goto block_4203cafa;
block_4203caae: ;
    r10 = literal_4202e724;  /* 0x3fcb8490 */
    r11 = -1;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    if (r4 != 1) goto block_4203cb29;
block_4203cabc: ;
    r3 = literal_4202e9e4;  /* 0x60080810 */
    memory_barrier();
    r8 = *(volatile u32 *)r3;
    if ((r8 & (1u << 13)) != 0) goto block_4203caf5;
    fn_sub_42039950();
    r10 = 0;
    r8 = literal_4202e9fc;  /* dwc2_service_in_nak */
    invoke(r8);
    memory_barrier();
    r8 = *(volatile u32 *)r3;
    r9 = 1;
    r9 = r9 << 13;
    r8 = r8 | r9;
    memory_barrier();
    *(volatile u32 *)r3 = r8;
    if (r4 == 1) goto block_4203caf5;
    r8 = literal_4202e9e8;  /* 0x3fcd01f5 */
    r9 = 1;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
block_4203caf5: ;
    r3 = r2;
    goto block_4203cb38;
block_4203cafa: ;
    r8 = literal_4202e9dc;  /* 0x3fcc7fe8 */
    r9 = *(volatile u32 *)r8;
    r8 = *(volatile u32 *)(r8 + 4);
    r8 = r11 - r8;
    if (r10 >= r9) goto block_4203cb09;
    r8 = r8 - 1;
block_4203cb09: ;
    r9 = r6 - r9;
    if ((s32)r8 >= 1) goto block_4203cb17;
    if (r8 != 0) goto block_4203cb20;
    r8 = literal_4202e6ac;  /* 0x00030d3f */
    if (r8 >= r9) goto block_4203cb20;
block_4203cb17: ;
    r8 = literal_4202ea00;  /* get_403828fc */
    invoke(r8);
    if (r10 != 0) goto block_4203caae;
block_4203cb20: ;
    r8 = 0;
    *(volatile u32 *)r5 = r8;
    *(volatile u32 *)(r5 + 4) = r8;
    goto block_4203cb6f;
block_4203cb29: ;
    r8 = literal_4202e9e0;  /* 0x3fcd01f7 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4203cabc;
block_4203cb38: ;
    r10 = literal_4202e724;  /* 0x3fcb8490 */
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    if (r4 == 1) goto block_4203cb53;
    if (r3 == 0) goto block_4203cb50;
    r8 = literal_4202e9dc;  /* 0x3fcc7fe8 */
    *(volatile u32 *)r8 = r6;
    *(volatile u32 *)(r8 + 4) = r7;
    goto block_4203cb20;
block_4203cb50: ;
    if (r4 != 1) goto block_4203cb20;
block_4203cb53: ;
    r8 = literal_4202e728;  /* 0x3fcc9a61 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4203cb20;
    r4 = *(volatile u32 *)r5;
    r3 = *(volatile u32 *)(r5 + 4);
    r8 = r4 | r3;
    if (r8 != 0) goto block_4203cb7c;
    *(volatile u32 *)r5 = r6;
    *(volatile u32 *)(r5 + 4) = r7;
block_4203cb6f: ;
    r9 = literal_4202e9d4;  /* 0x3fcc90a3 */
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    return;
block_4203cb7c: ;
    r11 = r7 - r3;
    if (r6 >= r4) goto block_4203cb84;
    r11 = r11 - 1;
block_4203cb84: ;
    r10 = r6 - r4;
    if ((s32)r11 >= 1) goto block_4203cbef;
    if (r11 != 0) goto block_4203cb92;
    r8 = literal_4202e9f0;  /* 0x03e7ffff */
    if (r8 < r10) goto block_4203cbef;
block_4203cb92: ;
    r12 = 0x3e8;
    r13 = 0;
    r8 = literal_4202ea04;  /* rom___divdi3 */
    invoke(r8);
    r7 = r10;
block_4203cb9f: ;
    r9 = 0x3e8;
    r8 = r9 * r11;
    r10 = r9 * r7;
    r9 = unsigned_high_product(r9, r7);
    r4 = r10 + r4;
    r8 = r8 + r9;
    r8 = r8 + r3;
    if (r4 >= r10) goto block_4203cbb6;
    r8 = r8 + 1;
block_4203cbb6: ;
    r10 = literal_4202e724;  /* 0x3fcb8490 */
    *(volatile u32 *)(r5 + 4) = r8;
    r11 = -1;
    *(volatile u32 *)r5 = r4;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = literal_4202e9f4;  /* 0x3fcc9558 */
    r12 = (r7 >> 0) & 0xffffu;
    r10 = *(volatile u16 *)r8;
    r11 = 0;
    r8 = literal_4202ea08;  /* sub_403843fc */
    invoke(r8);
    r7 = r10;
    r10 = literal_4202e724;  /* 0x3fcb8490 */
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    if (r7 == 0) goto block_4203cb6f;
    r8 = literal_4202e9f8;  /* 0x3fcc90a4 */
    r9 = 1;
    *(volatile u8 *)r8 = r9;
    goto block_4203cb6f;
block_4203cbef: ;
    r7 = -1;
    r7 = (r7 >> 16) & 0xffffu;
    r11 = 0;
    goto block_4203cb9f;
}
