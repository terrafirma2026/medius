#include "registers.h"

/* 0x420426b4  sub_420426b4 */
void fn_sub_420426b4(void)
{
    frame_allocate(32);
    r10 = literal_4202e824;  /* 0x3fccc478 */
    r8 = *(volatile u32 *)(r10 + 0x158);
    r9 = *(volatile u32 *)(r10 + 0x15c);
    r8 = r8 | r9;
    if (r8 == 0) goto block_420426ee;
    r7 = *(volatile u32 *)(r10 + 0x160);
    r6 = *(volatile u32 *)(r10 + 0x164);
    fn_sub_42028738();
    r7 = r7 | r6;
    if (r7 == 0) goto block_420426e0;
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    r11 = r10;
    r10 = 2;
    fn_sub_420425f4();
block_420426e0: ;
    r10 = literal_4202ebb8;  /* 0x3fcca840 */
    r11 = 1;
    r11 = r11 << 17;
    fn_sub_4200fd60();
    fn_sub_4203e4fc();
block_420426ee: ;
    return;
}

/* 0x42041d7c  sub_42041d7c */
void fn_sub_42041d7c(void)
{
    frame_allocate(0x140);
    r9 = 0x10c;
    r9 = r9 + 16;
    r4 = r9 + sp;
    r9 = literal_4202e528;  /* 0x3fcc68c8 */
    r8 = r2;
    memory_barrier();
    r9 = *(volatile u32 *)r9;
    r2 = -1;
    memory_barrier();
    *(volatile u32 *)r4 = r9;
    r9 = 255;
    if (r8 == r9) goto block_42041dad;
    r9 = 17;
    r2 = 0;
    if (r9 < r8) goto block_42041dad;
    r2 = 1;
    set_left_shift(r8);
    r2 = r2 << shift_amount;
block_42041dad: ;
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    r5 = literal_4202edc0;  /* 0x3fcca350 */
    r6 = literal_4202e868;  /* 0x3fcb7668 */
    *(volatile u32 *)(sp + 8) = r10;
    r7 = 0;
    r3 = 0x470;
block_42041dc0: ;
    if ((r2 & (1u << (r7 & 31u))) == 0) goto block_42041dfe;
    r8 = *(volatile u8 *)(r6 + 4);
    if (r8 == 0) goto block_42041dfe;
    r8 = 132;
    r8 = r8 + 16;
    r15 = *(volatile u32 *)(sp + 8);
    r10 = r8 + sp;
    r14 = 1;
    r13 = 0;
    r12 = r5;
    r11 = r7;
    r8 = literal_4202edc4;  /* sub_403a31b8 */
    invoke(r8);
    r8 = 132;
    r9 = sp + 16;
    r8 = r8 + r9;
    if (r10 == 0) goto block_42041dfe;
    r14 = *(volatile u16 *)(sp + 150);
    r12 = *(volatile u8 *)(sp + 149);
    r11 = *(volatile u32 *)(sp + 152);
    r10 = *(volatile u8 *)(sp + 148);
    r13 = r8 + 8;
    r8 = literal_4202edc8;  /* app_4037cc38_submit_if_accepted */
    invoke(r8);
block_42041dfe: ;
    r7 = r7 + 1;
    r5 = r5 + 122;
    r6 = r6 + r3;
    if (r7 != 3) goto block_42041dc0;
    if ((r2 & (1u << 17)) == 0) goto block_42041e6d;
    r8 = literal_4202e824;  /* 0x3fccc478 */
    r9 = *(volatile u32 *)(r8 + 0x158);
    r10 = *(volatile u32 *)(r8 + 0x15c);
    r9 = r9 | r10;
    if (r9 == 0) goto block_42041e6d;
    r3 = *(volatile u32 *)(r8 + 0x160);
    r5 = *(volatile u32 *)(r8 + 0x164);
    r7 = sp + 26;
    r8 = 0;
    *(volatile u8 *)r7 = r8;
    r9 = 0;
    r8 = 0;
    r12 = 41;
block_42041e2e: ;
    r10 = r3 | r5;
    if (r10 != 0) goto block_42041eb3;
    if (r9 == 0) goto block_42041e39;
    *(volatile u8 *)(sp + 26) = r8;
block_42041e39: ;
    r8 = 132;
    r8 = r8 + 16;
    r7 = r8 + sp;
    r15 = *(volatile u32 *)(sp + 8);
    r14 = 1;
    r13 = 0;
    r12 = sp + 26;
    r11 = 17;
    r10 = r7;
    r8 = literal_4202edc4;  /* sub_403a31b8 */
    invoke(r8);
    if (r10 == 0) goto block_42041e6d;
    r14 = *(volatile u16 *)(sp + 150);
    r12 = *(volatile u8 *)(sp + 149);
    r11 = *(volatile u32 *)(sp + 152);
    r10 = *(volatile u8 *)(sp + 148);
    r13 = r7 + 8;
    r8 = literal_4202edc8;  /* app_4037cc38_submit_if_accepted */
    invoke(r8);
block_42041e6d: ;
    r10 = r2;
    fn_sub_42012370();
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r4;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_42041ec3;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_42041e88: ;
    *(volatile u32 *)(sp + 12) = r8;
    r10 = r3;
    r11 = r5;
    r8 = literal_4202edcc;  /* rom___ctzdi2 */
    invoke(r8);
    *(volatile u16 *)(r7 + 42) = r10;
    r13 = -1;
    r10 = r3 - 1;
    r7 = r7 + 2;
    r8 = *(volatile u32 *)(sp + 12);
    r9 = r5 - 1;
    r12 = 41;
    if (r10 >= r13) goto block_42041ea8;
    r9 = r5;
block_42041ea8: ;
    r5 = r5 & r9;
    r3 = r3 & r10;
    r9 = 1;
    goto block_42041e2e;
block_42041eb3: ;
    r8 = r8 + 1;
    if (r8 != r12) goto block_42041e88;
    if (r9 == 0) goto block_42041e39;
    r9 = 40;
    *(volatile u8 *)(sp + 26) = r9;
    goto block_42041e39;
block_42041ec3: ;
    return;
}

/* 0x42041ec8  sub_42041ec8 */
void fn_sub_42041ec8(void)
{
    frame_allocate(48);
    r8 = literal_4202e814;  /* 0x3fccaa09 */
    r9 = literal_4202e8f8;  /* 0x3fccaa08 */
    r10 = 0;
    *(volatile u8 *)r8 = r10;
    r8 = *(volatile u8 *)r9;
    *(volatile u8 *)r9 = r10;
    if (r8 == 0) goto block_42041f05;
    if (r8 != 1) goto block_42041ef1;
    r10 = r2 | r2;
    fn_sub_42011d74();
block_42041ee9: ;
    fn_sub_42040570();
    return;
block_42041ef1: ;
    r10 = literal_4202e824;  /* 0x3fccc478 */
    r11 = r2;
    fn_leaf_420287b0_record_result();
    r8 = literal_4202eb8c;  /* sub_40379d24 */
    invoke(r8);
    goto block_42041ee9;
block_42041f05: ;
    r7 = literal_4202ecd4;  /* 0x3fccac42 */
    if (r2 != 0) goto block_42041fa5;
    r8 = *(volatile u16 *)(r7 + 6);
    r8 = r8 + 1;
    *(volatile u16 *)(r7 + 6) = r8;
block_42041f13: ;
    r12 = literal_4202ecdc;  /* 0x3fcca9f1 */
    r8 = literal_4202ecd8;  /* 0x3fcca9f9 */
    r9 = *(volatile u8 *)r12;
    r11 = *(volatile u8 *)r8;
    r9 = sign_extend(r9, 7);
    if ((s32)r9 < 0) goto block_42041f39;
    r10 = *(volatile u8 *)(r12 + 7);
    r8 = *(volatile u8 *)(r12 + 6);
    r15 = 0;
    r8 = r8 | r10;
    r8 = (r8 >> 0) & 0xffu;
    r13 = 1;
    r10 = 0;
    if (r8 != 0) goto block_42041f48;
block_42041f39: ;
    r8 = literal_4202edd0;  /* 0x3fccaa10 */
    r13 = (s32)r9 >> 31;
    r15 = *(volatile u32 *)r8;
    r8 = literal_4202e8ec;  /* 0x3fccaa0c */
    r13 = r13 + 1;
    r10 = *(volatile u32 *)r8;
block_42041f48: ;
    r8 = literal_4202edd4;  /* 0x3fccaafe */
    *(volatile u32 *)sp = r10;
    *(volatile u32 *)(sp + 8) = r8;
    r8 = literal_4202edd8;  /* 0x3fccaa42 */
    r14 = r2;
    *(volatile u32 *)(sp + 4) = r8;
    r10 = 11;
    r8 = literal_4202ede0;  /* sub_403a2f54 */
    invoke(r8);
    r8 = 254;
    if (r2 != r8) goto block_42041ee9;
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    r9 = literal_4202e8f4;  /* 0x3fccaa00 */
    r8 = *(volatile u32 *)r9;
    r9 = *(volatile u32 *)(r9 + 4);
    r11 = r11 - r9;
    if (r10 >= r8) goto block_42041f79;
    r11 = r11 - 1;
block_42041f79: ;
    r10 = r10 - r8;
    if ((s32)r11 >= 1) goto block_42041f8b;
    if (r11 != 0) goto block_42041ee9;
    r8 = literal_4202eddc;  /* 0x0003d08f */
    if (r8 < r10) goto block_42041f8b;
    goto block_42041ee9;
block_42041f8b: ;
    r8 = literal_4202eb88;  /* 0x3fccaa18 */
    r9 = *(volatile u16 *)(r7 + 8);
    r11 = *(volatile u32 *)(r8 + 8);
    r10 = *(volatile u16 *)(r8 + 16);
    *(volatile u32 *)(r8 + 12) = r11;
    r11 = 0;
    *(volatile u16 *)(r8 + 16) = r11;
    r8 = r9 + r10;
    *(volatile u16 *)(r7 + 8) = r8;
    goto block_42041ee9;
block_42041fa5: ;
    r8 = *(volatile u16 *)(r7 + 8);
    r8 = r8 + 1;
    *(volatile u16 *)(r7 + 8) = r8;
    goto block_42041f13;
}

/* 0x42041fb0  sub_42041fb0 */
void fn_sub_42041fb0(void)
{
    frame_allocate(32);
    r8 = *(volatile u8 *)(r2 + 122);
    if (r8 == 0) goto block_420420be;
    r8 = *(volatile u8 *)(r2 + 124);
    if (r8 == r3) goto block_42041fc2;
    goto block_420420be;
block_42041fc2: ;
    r8 = 0;
    *(volatile u8 *)(r2 + 122) = r8;
    r8 = literal_4202e820;  /* 0x3fcd0294 */
    r9 = *(volatile u32 *)(r2 + 136);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_42041fd8;
    goto block_420420be;
block_42041fd8: ;
    r6 = *(volatile u8 *)(r2 + 125);
    r13 = *(volatile u8 *)(r2 + 120);
    r12 = -1;
    r12 = r6 ^ r12;
    r7 = (r4 >> 0) & 0x3u;
    r10 = *(volatile u8 *)r2;
    r3 = r2 + 125;
    r12 = (r12 >> 7) & 0x1u;
    r13 = r4 | r13;
    if (r7 == 0) goto block_42041ffa;
    r14 = 0;
    r15 = 0;
    if (r12 == 0) goto block_4204200a;
block_42041ffa: ;
    r8 = literal_4202ec0c;  /* 0x3fcb7598 */
    r15 = *(volatile u32 *)(r2 + 116);
    r8 = r10 * 4u + r8;
    r14 = *(volatile u32 *)r8;
    r8 = 0x380;
    r14 = r14 + r8;
block_4204200a: ;
    r11 = r3 | r3;
    r8 = literal_4202edec;  /* sub_403a2f0c */
    invoke(r8);
    r8 = *(volatile u8 *)r2;
    if (r8 != 0) goto block_420420be;
    r8 = *(volatile u8 *)(r2 + 123);
    if (r8 == 0) goto block_420420be;
    r4 = (r4 >> 1) & 0x1u;
    r8 = 1;
    r4 = r4 ^ r8;
    if ((r4 & (1u << 0)) == 0) goto block_4204208b;
    r6 = r6 >> 7;
    if (r6 == 0) goto block_4204208b;
    r8 = *(volatile u8 *)(r2 + 120);
    if (r8 != 0) goto block_4204208b;
    if (r7 == 1) goto block_42042040;
    r8 = *(volatile u32 *)(r2 + 116);
    if (r8 != 1) goto block_4204208b;
block_42042040: ;
    r8 = literal_4202ed2c;  /* 0x3fcc95c0 */
    r9 = *(volatile u32 *)(r2 + 136);
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_4204208b;
    r8 = literal_4202ed28;  /* 0x3fcc95bc */
    r9 = literal_4202ed30;  /* 0x3fcc95b8 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r9 = *(volatile u32 *)r9;
    if (r9 != r8) goto block_4204208b;
    r4 = literal_4202ed24;  /* 0x3fcb75f8 */
    r11 = -1;
    r10 = r4;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r10 = r3;
    r8 = literal_4202edf0;  /* leaf_4038813c_check_pair_fields */
    invoke(r8);
    if (r7 != 1) goto block_420420c0;
    if (r10 == 0) goto block_42042083;
    r10 = r3;
    fn_sub_4203ddb4();
    r8 = 0;
    *(volatile u8 *)(r10 + 8) = r8;
    *(volatile u8 *)(r10 + 10) = r7;
block_42042083: ;
    r10 = r4;
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
block_4204208b: ;
    r9 = literal_4202ede4;  /* 0x3fcc99dc */
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    r13 = *(volatile u32 *)(r2 + 148);
    r12 = *(volatile u32 *)(r2 + 144);
    r9 = r11 - r13;
    if (r10 >= r12) goto block_420420ae;
    r9 = r9 - 1;
block_420420ae: ;
    r8 = r10 - r12;
    r10 = literal_4202ede8;  /* 0x3fcc99e0 */
    memory_barrier();
    *(volatile u32 *)r10 = r8;
    memory_barrier();
    *(volatile u32 *)(r10 + 4) = r9;
block_420420be: ;
    return;
block_420420c0: ;
    if (r10 == 0) goto block_42042083;
    r8 = literal_4202ec0c;  /* 0x3fcb7598 */
    r10 = r3 | r3;
    r8 = *(volatile u32 *)r8;
    r8 = r8 + 0x300;
    r7 = *(volatile u8 *)(r8 + 128);
    fn_sub_4203ddb4();
    r8 = 0;
    *(volatile u8 *)(r10 + 8) = r7;
    *(volatile u8 *)(r10 + 10) = r8;
    goto block_42042083;
}

/* 0x420425f4  sub_420425f4 */
void fn_sub_420425f4(void)
{
    frame_allocate(0x140);
    r8 = 0x10c;
    r8 = r8 + 16;
    r7 = r8 + sp;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    r15 = r3;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r3 = sp + 26;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    r8 = literal_4202e824;  /* 0x3fccc478 */
    r5 = 0;
    r6 = *(volatile u32 *)(r8 + 0x160);
    r11 = *(volatile u32 *)(r8 + 0x164);
    r8 = 0;
    *(volatile u8 *)r3 = r8;
    r4 = 41;
    r8 = 0;
block_42042625: ;
    r10 = r6 | r11;
    if (r10 != 0) goto block_420426a0;
    if (r8 == 0) goto block_42042630;
    *(volatile u8 *)(sp + 26) = r5;
block_42042630: ;
    r8 = 132;
    r8 = r8 + 16;
    r3 = r8 + sp;
    r14 = 1;
    r13 = r2;
    r12 = sp + 26;
    r11 = 17;
    r10 = r3;
    r8 = literal_4202edc4;  /* sub_403a31b8 */
    invoke(r8);
    if (r10 == 0) goto block_4204265f;
    r14 = *(volatile u16 *)(sp + 150);
    r12 = *(volatile u8 *)(sp + 149);
    r11 = *(volatile u32 *)(sp + 152);
    r10 = *(volatile u8 *)(sp + 148);
    r13 = r3 + 8;
    r8 = literal_4202edc8;  /* app_4037cc38_submit_if_accepted */
    invoke(r8);
block_4204265f: ;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_420426b0;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_42042675: ;
    *(volatile u32 *)(sp + 12) = r15;
    *(volatile u32 *)(sp + 8) = r11;
    r10 = r6;
    r8 = literal_4202edcc;  /* rom___ctzdi2 */
    invoke(r8);
    r11 = *(volatile u32 *)(sp + 8);
    *(volatile u16 *)(r3 + 42) = r10;
    r9 = -1;
    r10 = r6 - 1;
    r3 = r3 + 2;
    r15 = *(volatile u32 *)(sp + 12);
    r8 = r11 - 1;
    if (r10 >= r9) goto block_42042695;
    r8 = r11;
block_42042695: ;
    r11 = r11 & r8;
    r6 = r6 & r10;
    r8 = 1;
    goto block_42042625;
block_420426a0: ;
    r5 = r5 + 1;
    if (r5 != r4) goto block_42042675;
    if (r8 == 0) goto block_42042630;
    r9 = 40;
    *(volatile u8 *)(sp + 26) = r9;
    goto block_42042630;
block_420426b0: ;
    return;
}

/* 0x420426f0  sub_420426f0 */
void fn_sub_420426f0(void)
{
    frame_allocate(192);
    r8 = 140;
    r8 = r8 + 16;
    r6 = r8 + sp;
    r4 = r2 << 4;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    r5 = literal_4202edc0;  /* 0x3fcca350 */
    r4 = r4 - r2;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r4 = r4 * 4u + r2;
    r4 = r4 * 2u + r5;
    r9 = 0x16e;
    memory_barrier();
    *(volatile u32 *)r6 = r8;
    r7 = r2 << 4;
    r8 = 0;
    r3 = r4 + r9;
block_42042721: ;
    r9 = *(volatile u8 *)r3;
    if (r8 >= r9) goto block_4204272d;
    r9 = r8 - 40;
    if (r9 != 0) goto block_420427b1;
block_4204272d: ;
    r8 = r7 - r2;
    r8 = r8 * 4u + r2;
    r8 = r8 * 2u + r5;
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_4204276c;
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    r4 = sp + 20;
    r12 = literal_4202ee20;  /* 0x3c058b74 */
    r15 = r10;
    r14 = 1;
    r13 = 2;
    r11 = r2;
    r10 = r4;
    r8 = literal_4202edc4;  /* sub_403a31b8 */
    invoke(r8);
    if (r10 == 0) goto block_4204276c;
    r14 = *(volatile u16 *)(sp + 22);
    r12 = *(volatile u8 *)(sp + 21);
    r11 = *(volatile u32 *)(sp + 24);
    r10 = *(volatile u8 *)(sp + 20);
    r13 = r4 + 8;
    r8 = literal_4202edc8;  /* app_4037cc38_submit_if_accepted */
    invoke(r8);
block_4204276c: ;
    r7 = r7 - r2;
    r7 = r7 * 4u + r2;
    r7 = r7 * 2u + r5;
    r8 = 0x16e;
    r9 = 0;
    r8 = r7 + r8;
    *(volatile u8 *)r8 = r9;
    *(volatile u8 *)r7 = r9;
    if (r2 != 0) goto block_42042791;
    r10 = literal_4202ee24;  /* 0x3fcc9e48 */
    r12 = 36;
    r11 = 0;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
block_42042791: ;
    r10 = literal_4202e95c;  /* 0x3fccc660 */
    r11 = r2 | r2;
    fn_sub_42037b64();
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r6;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_420427c9;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_420427b1: ;
    r11 = *(volatile u16 *)(r4 + 0x198);
    r12 = 0;
    r10 = r2;
    *(volatile u32 *)(sp + 12) = r8;
    fn_sub_4203d494();
    r8 = *(volatile u32 *)(sp + 12);
    r4 = r4 + 2;
    r8 = r8 + 1;
    r8 = (r8 >> 0) & 0xffu;
    goto block_42042721;
block_420427c9: ;
    return;
}

/* 0x420420e4  sub_420420e4 */
void fn_sub_420420e4(void)
{
    frame_allocate(80);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    r12 = 8;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r10 = sp + 28;
    memory_barrier();
    *(volatile u32 *)(sp + 44) = r8;
    r8 = r2 + 125;
    r11 = r8;
    *(volatile u32 *)(sp + 4) = r8;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    if (r4 == 0) goto block_420421dd;
    if (r5 == 0) goto block_420421dd;
    r8 = 8;
    r5 = unsigned_min(r5, r8);
    r12 = r5;
    r11 = r4;
    r10 = sp + 36;
    r5 = r5 + 8;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r4 = (r5 >> 0) & 0xffu;
block_42042123: ;
    r8 = literal_4202ebc4;  /* 0x3fccdc50 */
    r9 = literal_4202ebc8;  /* 0x3fcca7a8 */
    r8 = *(volatile u8 *)(r8 + 2);
    r9 = *(volatile u8 *)(r9 + 128);
    r8 = r8 | r9;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_420421e8;
    r5 = *(volatile u8 *)(r2 + 20);
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    r5 = r5 - 2;
    r5 = -r5;
    r11 = *(volatile u8 *)r2;
    r5 = (r5 >> 0) & 0xffu;
    r14 = r4;
    r13 = sp + 28;
    r12 = r5;
    r10 = 8;
    r8 = literal_4202ebcc;  /* sub_40379dc8 */
    invoke(r8);
    r11 = *(volatile u8 *)r2;
    r14 = r4;
    r13 = sp + 28;
    r12 = r5;
    r10 = 8;
    r8 = literal_4202ebd0;  /* sub_40379e88 */
    invoke(r8);
    if (r10 == 0) goto block_420421e2;
    r13 = *(volatile u16 *)(r10 + 38);
    r9 = *(volatile u16 *)(r10 + 42);
    *(volatile u32 *)(sp + 12) = r13;
    *(volatile u32 *)(sp + 8) = r9;
    r5 = *(volatile u8 *)(r10 + 37);
    r6 = *(volatile u16 *)(r10 + 40);
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    r9 = *(volatile u32 *)(sp + 8);
    r13 = *(volatile u32 *)(sp + 12);
    r4 = -1;
block_4204218d: ;
    r10 = literal_4202e8c8;  /* 0x3fcb7590 */
    r11 = -1;
    *(volatile u32 *)(sp + 12) = r9;
    *(volatile u32 *)(sp + 8) = r13;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    memory_barrier();
    r10 = *(volatile u8 *)(r2 + 6);
    r10 = (r10 >> 0) & 0xffu;
    if (r10 != r3) goto block_420421bb;
    memory_barrier();
    r12 = *(volatile u8 *)(r2 + 5);
    r13 = *(volatile u32 *)(sp + 8);
    r7 = (r12 >> 0) & 0xffu;
    r9 = *(volatile u32 *)(sp + 12);
    if (r7 != 1) goto block_420421bb;
    goto block_420422c8;
block_420421bb: ;
    r10 = literal_4202e8c8;  /* 0x3fcb7590 */
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
block_420421c4: ;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 44);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_420421d7;
    goto block_420425ef;
block_420421d7: ;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_420421dd: ;
    r4 = 8;
    goto block_42042123;
block_420421e2: ;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
block_420421e8: ;
    r8 = *(volatile u8 *)r2;
    if (r8 != 0) goto block_420422af;
    r8 = *(volatile u8 *)(r2 + 125);
    r9 = 161;
    if (r8 != r9) goto block_42042275;
    r9 = *(volatile u8 *)(r2 + 126);
    if (r9 != 1) goto block_42042227;
    r9 = *(volatile u8 *)(r2 + 128);
    if (r9 != 1) goto block_42042227;
    r10 = literal_4202edf4;  /* 0x3fcb854c */
    r11 = *(volatile u8 *)(r2 + 129);
    memory_barrier();
    r9 = *(volatile u8 *)(r10 + 10);
    r9 = (r9 >> 0) & 0xffu;
    if (r11 != r9) goto block_42042227;
    r9 = *(volatile u8 *)(r2 + 130);
    if (r9 != 0) goto block_42042227;
    memory_barrier();
    r9 = *(volatile u8 *)(r10 + 2);
block_42042221: ;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 0) goto block_420422bc;
block_42042227: ;
    r9 = literal_4202e954;  /* 0x3fccc474 */
    r8 = r8 - 33;
    memory_barrier();
    r9 = *(volatile u8 *)r9;
    r9 = (r9 >> 0) & 0xffu;
    if (r8 != 0) goto block_42042263;
    if (r9 == 0) goto block_42042263;
    r9 = *(volatile u8 *)(r2 + 126);
    r8 = 9;
    if (r9 != r8) goto block_42042263;
    r8 = *(volatile u8 *)(r2 + 128);
    if (r8 != 2) goto block_42042263;
    r8 = *(volatile u8 *)(r2 + 130);
    if (r8 != 0) goto block_42042263;
    r9 = *(volatile u8 *)(r2 + 129);
    r10 = literal_4202e948;  /* 0x3fccc454 */
    r8 = r9 >> 5;
    r8 = r8 * 4u + r10;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if ((r8 & (1u << (r9 & 31u))) != 0) goto block_420422bc;
block_42042263: ;
    r10 = r2;
    fn_sub_42040ee8();
    r4 = r10;
    r9 = 0;
    r6 = 0;
    r13 = 0;
    r5 = -1;
    goto block_4204218d;
block_42042275: ;
    r9 = 33;
    if (r8 != r9) goto block_42042227;
    r10 = *(volatile u8 *)(r2 + 126);
    r9 = 9;
    if (r10 != r9) goto block_42042227;
    r9 = *(volatile u8 *)(r2 + 128);
    r9 = r9 - 2;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 >= 2) goto block_42042227;
    r10 = literal_4202edf4;  /* 0x3fcb854c */
    r11 = *(volatile u8 *)(r2 + 129);
    memory_barrier();
    r9 = *(volatile u8 *)(r10 + 10);
    r9 = (r9 >> 0) & 0xffu;
    if (r11 != r9) goto block_42042227;
    r9 = *(volatile u8 *)(r2 + 130);
    if (r9 != 0) goto block_42042227;
    memory_barrier();
    r9 = *(volatile u8 *)(r10 + 11);
    goto block_42042221;
block_420422af: ;
    r9 = 0;
    r6 = 0;
    r13 = 0;
    r5 = -1;
block_420422b7: ;
    r4 = -1;
    goto block_4204218d;
block_420422bc: ;
    r9 = 0;
    r6 = 0;
    r13 = 0;
    r5 = 254;
    goto block_420422b7;
block_420422c8: ;
    if (r4 != -1) goto block_42042338;
block_420422cb: ;
    r10 = 255;
block_420422ce: ;
    r11 = r5 | r5;
    if (r5 != -1) goto block_420422d7;
    r11 = 255;
block_420422d7: ;
    *(volatile u8 *)(r2 + 46) = r11;
    *(volatile u16 *)(r2 + 48) = r13;
    *(volatile u16 *)(r2 + 50) = r6;
    *(volatile u16 *)(r2 + 52) = r9;
    if (r5 == 5) goto block_420422e9;
    goto block_4204236a;
block_420422e9: ;
    r6 = *(volatile u8 *)r2;
    r11 = 128;
    r11 = r6 | r11;
    r10 = 0;
    r8 = literal_4202ee10;  /* usb_device_set_stall */
    invoke(r8);
    r11 = r6 | r6;
    r10 = 0;
    r8 = literal_4202ee10;  /* usb_device_set_stall */
    invoke(r8);
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)(r2 + 5) = r8;
    r8 = 1;
    *(volatile u8 *)(r2 + 121) = r8;
block_42042313: ;
    r10 = literal_4202e8c8;  /* 0x3fcb7590 */
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    r8 = r5 - 5;
    if (r8 < 2) goto block_42042325;
    goto block_420423d8;
block_42042325: ;
    r8 = -128;
    r11 = *(volatile u8 *)(r2 + 124);
    *(volatile u8 *)(r2 + 120) = r8;
    r12 = r7;
    r10 = r2;
    fn_sub_42041fb0();
    goto block_420421c4;
block_42042338: ;
    r10 = 0x101;
    *(volatile u16 *)(r2 + 54) = r10;
    r10 = 0;
    r14 = r4 - 256;
    r11 = r10;
    if (r14 == 0) r11 = r7;
    *(volatile u8 *)(r2 + 102) = r7;
    *(volatile u8 *)(r2 + 103) = r11;
    *(volatile u8 *)(r2 + 104) = r10;
    if (r4 == 0x100) goto block_42042357;
    goto block_420422cb;
block_42042357: ;
    r10 = r2;
    *(volatile u32 *)(sp + 12) = r9;
    *(volatile u32 *)(sp + 8) = r13;
    r8 = literal_4202ec18;  /* sub_40378ad8 */
    invoke(r8);
    r9 = *(volatile u32 *)(sp + 12);
    r13 = *(volatile u32 *)(sp + 8);
    goto block_420422ce;
block_4204236a: ;
    if (r5 != 6) goto block_42042387;
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)(r2 + 5) = r8;
    r10 = r2;
    r8 = literal_4202ee14;  /* sub_40377864 */
    invoke(r8);
    r8 = 2;
    *(volatile u8 *)(r2 + 121) = r8;
    r7 = 2;
    goto block_42042313;
block_42042387: ;
    if (r5 != 4) goto block_420423c8;
    r11 = *(volatile u8 *)(r2 + 20);
    r13 = *(volatile u16 *)(r2 + 18);
    r9 = 1;
    r14 = 0;
    r12 = 1;
    *(volatile u8 *)(r2 + 54) = r9;
    if (r13 != 0) r12 = r14;
    r9 = r11 ^ r9;
    r9 = r12 | r9;
    *(volatile u8 *)(r2 + 55) = r9;
    r9 = -128;
    *(volatile u8 *)(r2 + 120) = r9;
    *(volatile u16 *)(r2 + 56) = r14;
    r9 = 0;
    if (r11 == 0) goto block_420423b5;
    r9 = unsigned_min(r6, r13);
block_420423b5: ;
    r8 = 0;
    r11 = r11 | r12;
    *(volatile u16 *)(r2 + 58) = r9;
    *(volatile u8 *)(r2 + 103) = r8;
    *(volatile u8 *)(r2 + 104) = r8;
    *(volatile u8 *)(r2 + 102) = r11;
    if (r13 == 0) goto block_420423cd;
block_420423c8: ;
    r7 = r10;
    goto block_42042313;
block_420423cd: ;
    r10 = r2;
    r8 = literal_4202ec18;  /* sub_40378ad8 */
    invoke(r8);
    goto block_420423c8;
block_420423d8: ;
    if (r5 != 4) goto block_42042403;
    r10 = *(volatile u8 *)r2;
    r13 = 0;
    r12 = r7 | r7;
    r11 = r3 | r3;
    r8 = literal_4202ec1c;  /* sub_4037a5e4 */
    invoke(r8);
    r8 = *(volatile u8 *)(r2 + 20);
    if (r8 == 0) goto block_420421c4;
    r8 = *(volatile u16 *)(r2 + 18);
    if (r8 == 0) goto block_420421c4;
    r11 = r3;
    r10 = r2;
    fn_sub_4203f240();
    goto block_420421c4;
block_42042403: ;
    if (r4 != 0x100) goto block_42042427;
    r9 = literal_4202edf8;  /* 0x3fcc95b4 */
    r10 = *(volatile u8 *)r2;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r13 = 0;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    r12 = r7;
    r11 = r3;
    r8 = literal_4202ec1c;  /* sub_4037a5e4 */
    invoke(r8);
    goto block_420421c4;
block_42042427: ;
    if (r4 == -1) goto block_42042450;
    r9 = literal_4202edf8;  /* 0x3fcc95b4 */
    r12 = sp + 17;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r14 = 1;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    r13 = 1;
    r11 = r3;
    r10 = r2;
    *(volatile u8 *)r12 = r4;
    fn_sub_4203f168();
    goto block_420421c4;
block_42042450: ;
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    r8 = literal_4202eda0;  /* 0x0000c350 */
    r5 = r11;
    r4 = r10 + r8;
    if (r4 >= r8) goto block_42042462;
    r5 = r11 + 1;
block_42042462: ;
    r8 = literal_4202ee18;  /* sub_403791f8 */
    invoke(r8);
    if (r10 != 0) goto block_420424b6;
block_4204246b: ;
    r8 = literal_4202edfc;  /* 0x3fcd0ad4 */
    memory_barrier();
    r5 = *(volatile u32 *)r8;
    memory_barrier();
    r9 = literal_4202ee00;  /* 0x3fcd0ac0 */
    r8 = *(volatile u32 *)r9;
    if (r8 != 0) goto block_420424df;
block_4204247e: ;
    r10 = r2 | r2;
    fn_sub_4203bb3c();
    r10 = *(volatile u32 *)(r2 + 24);
    r8 = literal_4202ee1c;  /* sub_403a369c */
    invoke(r8);
    r5 = r10 | r10;
    if (r10 != 0) goto block_42042594;
    r10 = literal_4202e8c8;  /* 0x3fcb7590 */
    r11 = -1;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    memory_barrier();
    r8 = *(volatile u8 *)(r2 + 6);
    r8 = (r8 >> 0) & 0xffu;
    if (r3 == r8) goto block_420424ad;
    goto block_420421bb;
block_420424ad: ;
    memory_barrier();
    *(volatile u8 *)(r2 + 5) = r5;
    goto block_420421bb;
block_420424b6: ;
    r8 = literal_4202e980;  /* 0x3fcd01f4 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4204246b;
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    if ((s32)r11 < (s32)r5) goto block_420424d4;
    if (r5 != r11) goto block_4204246b;
    if (r10 >= r4) goto block_4204246b;
block_420424d4: ;
    r10 = 1;
    r8 = literal_4202e5f4;  /* vTaskDelay */
    invoke(r8);
    goto block_42042462;
block_420424df: ;
    r8 = literal_4202ee04;  /* 0x3fcd0ad0 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    memory_barrier();
    r8 = r8 - r5;
    if ((s32)r8 >= 0) goto block_4204247e;
    r8 = literal_4202ee08;  /* 0x3fcd0acc */
    r10 = *(volatile u32 *)r9;
    memory_barrier();
    *(volatile u32 *)r8 = r5;
    r11 = 0;
    r8 = literal_4202eb6c;  /* xQueueSemaphoreTake */
    invoke(r8);
    r8 = literal_4202ee0c;  /* 0x3fcd0ac4 */
    r9 = 1;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    r9 = literal_4202eda0;  /* 0x0000c350 */
    r7 = r11;
    r4 = r10 + r9;
    if (r4 >= r9) goto block_4204251f;
    r7 = r11 + 1;
block_4204251f: ;
    r8 = literal_4202ee04;  /* 0x3fcd0ad0 */
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    memory_barrier();
    r9 = r9 - r5;
    if ((s32)r9 >= 0) goto block_42042556;
    r9 = literal_4202e980;  /* 0x3fcd01f4 */
    memory_barrier();
    r9 = *(volatile u8 *)r9;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 0) goto block_42042556;
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    r11 = r7 - r11;
    if (r4 >= r10) goto block_4204254c;
    r11 = r11 - 1;
block_4204254c: ;
    r10 = r4 - r10;
    if ((s32)r11 >= 1) goto block_42042564;
    if (r11 != 0) goto block_42042556;
    if (r10 != 0) goto block_42042564;
block_42042556: ;
    r8 = literal_4202ee0c;  /* 0x3fcd0ac4 */
    r9 = 0;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    goto block_4204247e;
block_42042564: ;
    r12 = 0x3e8;
    r13 = 0;
    r8 = literal_4202ea04;  /* rom___divdi3 */
    invoke(r8);
    r11 = r10 << 5;
    r11 = r11 - r10;
    r9 = literal_4202e700;  /* 0x10624dd3 */
    r11 = r11 * 4u + r10;
    r11 = r11 << 3;
    r11 = unsigned_high_product(r11, r9);
    r9 = literal_4202ee00;  /* 0x3fcd0ac0 */
    r11 = r11 >> 6;
    r10 = *(volatile u32 *)r9;
    r11 = r11 + 1;
    r8 = literal_4202eb6c;  /* xQueueSemaphoreTake */
    invoke(r8);
    goto block_4204251f;
block_42042594: ;
    r5 = sp + 18;
    r12 = 10;
    r11 = 0;
    r10 = r5 | r5;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r8 = *(volatile u8 *)r2;
    r11 = *(volatile u32 *)(sp + 4);
    *(volatile u8 *)r5 = r8;
    r12 = 8;
    *(volatile u8 *)(r5 + 1) = r3;
    r10 = sp + 20;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r10 = literal_4202e8c8;  /* 0x3fcb7590 */
    r11 = -1;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r10 = literal_4202e8c8;  /* 0x3fcb7590 */
    r7 = 1;
    *(volatile u8 *)(r2 + 7) = r7;
    *(volatile u8 *)(r2 + 8) = r3;
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    r13 = 10;
    r12 = r5;
    r11 = 0;
    r10 = 69;
    r8 = literal_4202e6d4;  /* link_send_wait100 */
    invoke(r8);
    fn_app_4203bbf4_release_worker_lock();
    *(volatile u8 *)(r2 + 123) = r7;
    goto block_420421c4;
block_420425ef: ;
    return;
}

/* 0x420427cc  sub_420427cc */
void fn_sub_420427cc(void)
{
    frame_allocate(0x170);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    *(volatile u32 *)sp = r2;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = 0x11c;
    r8 = r8 + 48;
    r8 = r8 + sp;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    *(volatile u32 *)(sp + 28) = r3;
    r8 = literal_4202ea7c;  /* status_signal_change */
    invoke(r8);
    r6 = literal_4202e868;  /* 0x3fcb7668 */
    r8 = *(volatile u8 *)(r6 + 4);
    *(volatile u32 *)(sp + 4) = r8;
    r8 = *(volatile u16 *)(r6 + 6);
    *(volatile u32 *)(sp + 24) = r8;
    r8 = 0;
    *(volatile u32 *)(sp + 8) = r8;
    r8 = *(volatile u32 *)(sp + 4);
    if (r8 == 0) goto block_42042813;
    r8 = *(volatile u32 *)r6;
    if ((s32)r8 < 0) goto block_42042952;
    r8 = *(volatile u32 *)(r6 + 8);
    if (r8 == 0) goto block_42042954;
    r8 = *(volatile u8 *)(r8 + 4);
    *(volatile u32 *)(sp + 8) = r8;
block_42042813: ;
    fn_sub_4203c098();
    r8 = literal_4202e800;  /* 0x3fcd0ce4 */
    r11 = literal_4202ec6c;  /* 0x3fcd0c9c */
    r12 = *(volatile u32 *)r8;
    r10 = literal_4202e89c;  /* 0x3fccf808 */
    r13 = sp + 92;
    fn_sub_42028df4();
    r8 = *(volatile u32 *)(sp + 92);
    *(volatile u32 *)(sp + 12) = r8;
    r8 = *(volatile u32 *)sp;
    if (r8 == 0) goto block_42042959;
    r8 = 172;
    r10 = sp + r8;
    fn_leaf_420375cc_init_weights();
block_42042839: ;
    r7 = -1;
    r8 = 0;
    r9 = literal_4202ea8c;  /* 0x3fcb7a68 */
    *(volatile u32 *)r6 = r7;
    *(volatile u8 *)(r6 + 4) = r8;
    r10 = literal_4202e870;  /* 0x3fcc9e6c */
    r6 = r6 + 0x800;
    *(volatile u32 *)(r9 + 112) = r7;
    *(volatile u8 *)(r9 + 116) = r8;
    *(volatile u32 *)(r6 + 224) = r7;
    *(volatile u8 *)(r6 + 228) = r8;
    r12 = 2;
    r11 = 0;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r8 = literal_4202e964;  /* 0x3fccdca0 */
    r5 = 0;
    r9 = r8 + 0x400;
    *(volatile u32 *)(r9 + 16) = r7;
    r9 = r8 + 0x800;
    *(volatile u32 *)(r9 + 32) = r7;
    r9 = r8 + 0xc00;
    *(volatile u32 *)r8 = r7;
    *(volatile u32 *)(r9 + 48) = r7;
    r9 = r8 + 0x1000;
    r8 = r8 + 0x1400;
    *(volatile u32 *)(r8 + 80) = r7;
    r8 = literal_4202e86c;  /* 0x3fccdc9c */
    *(volatile u32 *)(r9 + 64) = r7;
    r9 = 0;
    *(volatile u32 *)r8 = r9;
    r8 = *(volatile u32 *)sp;
    r9 = 1;
    r8 = r8 ^ r9;
    r8 = (r8 >> 0) & 0xffu;
    r7 = literal_4202e89c;  /* 0x3fccf808 */
    *(volatile u32 *)(sp + 32) = r8;
block_42042899: ;
    r8 = literal_4202e800;  /* 0x3fcd0ce4 */
    r9 = r5 - 6;
    r4 = *(volatile u32 *)r8;
    r8 = 1;
    r4 = (s32)r5 < (s32)r4;
    if (r9 == 0) r8 = r9;
    r4 = r4 & r8;
    r3 = literal_4202e868;  /* 0x3fcb7668 */
    if (r4 != 0) goto block_4204296a;
    r5 = r3;
    r6 = 0;
block_420428b6: ;
    r8 = *(volatile u32 *)r5;
    if ((s32)r8 >= 0) goto block_420428dd;
    r8 = *(volatile u32 *)sp;
    r7 = r5 + 8;
    if (r8 != 0) goto block_420428ce;
    r10 = r7;
    r8 = literal_4202ee80;  /* sub_40399cc8 */
    invoke(r8);
    if (r10 == 0) goto block_42042d96;
block_420428cc: ;
    r4 = 1;
block_420428ce: ;
    r10 = r7 | r7;
    fn_sub_420365b8();
    r10 = literal_4202e95c;  /* 0x3fccc660 */
    r11 = r6 | r6;
    fn_sub_42037d08();
block_420428dd: ;
    r8 = 0x470;
    r6 = r6 + 1;
    r5 = r5 + r8;
    if (r6 != 3) goto block_420428b6;
    r8 = literal_4202e95c;  /* 0x3fccc660 */
    r9 = literal_4202e95c;  /* 0x3fccc660 */
    *(volatile u32 *)(r3 + 0x340) = r8;
    r8 = r3 + 0x700;
    *(volatile u32 *)(r8 + 176) = r9;
    r8 = r3 + 0xc00;
    *(volatile u32 *)(r8 + 32) = r9;
    r8 = literal_4202eb20;  /* 0x3fcb7660 */
    r10 = *(volatile u32 *)sp;
    memory_barrier();
    r11 = *(volatile u32 *)r8;
    r8 = literal_4202eb28;  /* 0x3fccbaf8 */
    r13 = r9;
    memory_barrier();
    r12 = *(volatile u8 *)r8;
    r12 = (r12 >> 0) & 0xffu;
    fn_gamepad_allocate_interface_state();
    r6 = r10 | r4;
    fn_extended_caps_pointer();
    r5 = r10;
    fn_app_4201319c_state_status();
    r6 = (r6 >> 0) & 0xffu;
    r4 = r10;
    if (r10 != 0) goto block_42042dda;
    if (r5 == 0) goto block_42042945;
    r8 = literal_4202e800;  /* 0x3fcd0ce4 */
    r10 = literal_4202e89c;  /* 0x3fccf808 */
    r12 = *(volatile u32 *)r8;
    r8 = *(volatile u8 *)r5;
    r11 = literal_4202ec70;  /* 0x3fcd0c90 */
    if (r8 == 2) goto block_4204293f;
    goto block_42042dd1;
block_4204293f: ;
    fn_module_4201cf7c_select_boot_mouse();
block_42042942: ;
    if (r10 == 0) goto block_42042dda;
block_42042945: ;
    r7 = 0;
block_42042947: ;
    r8 = literal_4202e9a4;  /* 0x3fcc930b */
    r2 = 0;
    *(volatile u8 *)r8 = r4;
    goto block_42042e1c;
block_42042952: ;
    r8 = 0;
block_42042954: ;
    *(volatile u32 *)(sp + 4) = r8;
    goto block_42042813;
block_42042959: ;
    r8 = 172;
    r10 = literal_4202e918;  /* 0x3fcb7670 */
    r11 = sp + r8;
    r8 = literal_4202ee84;  /* app_4039c2e4_export_record_blocks */
    invoke(r8);
    goto block_42042839;
block_4204296a: ;
    r8 = *(volatile u32 *)(sp + 28);
    if (r8 != 0) goto block_42042999;
    r4 = literal_4202e724;  /* 0x3fcb8490 */
    r11 = -1;
    r10 = r4;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = literal_4202e740;  /* 0x3fcb84f8 */
    r8 = r5 + r8;
    r10 = *(volatile u8 *)r8;
    r10 = sign_extend(r10, 7);
    if ((s32)r10 < 0) goto block_42042991;
    r11 = *(volatile u32 *)sp;
    r8 = literal_4202e710;  /* sub_403a15f8 */
    invoke(r8);
block_42042991: ;
    r10 = r4;
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
block_42042999: ;
    r8 = *(volatile u32 *)(sp + 12);
    if (r5 == r8) goto block_420429a2;
    goto block_42042be7;
block_420429a2: ;
    r8 = *(volatile u32 *)(sp + 32);
    r10 = literal_4202e918;  /* 0x3fcb7670 */
    if (r8 == 0) goto block_42042b56;
    r8 = *(volatile u32 *)(sp + 4);
    if (r8 == 0) goto block_42042b56;
    r8 = *(volatile u16 *)(r7 + 2);
    r9 = *(volatile u32 *)(sp + 24);
    if (r8 == r9) goto block_420429bb;
    goto block_42042b49;
block_420429bb: ;
    r8 = *(volatile u8 *)(r7 + 4);
    r9 = *(volatile u32 *)(sp + 8);
    *(volatile u32 *)r3 = r5;
    if (r8 == r9) goto block_420429c8;
    goto block_42042b4b;
block_420429c8: ;
    *(volatile u32 *)(r3 + 8) = r7;
    fn_input_update_axis_limits();
    r4 = 1;
block_420429cf: ;
    r8 = *(volatile u16 *)(r7 + 2);
    *(volatile u16 *)(r3 + 6) = r8;
    r8 = literal_4202ea7c;  /* status_signal_change */
    invoke(r8);
    r9 = 152;
    r9 = r7 + r9;
    r12 = *(volatile u32 *)r9;
    r11 = *(volatile u32 *)(r9 + 4);
    *(volatile u32 *)(sp + 124) = r12;
    r9 = *(volatile u32 *)(r9 + 8);
    *(volatile u32 *)(sp + 128) = r11;
    *(volatile u32 *)(sp + 132) = r9;
    r9 = 164;
    r9 = r7 + r9;
    r12 = *(volatile u32 *)r9;
    r11 = *(volatile u32 *)(r9 + 4);
    *(volatile u32 *)(sp + 136) = r12;
    r9 = *(volatile u32 *)(r9 + 8);
    *(volatile u32 *)(sp + 140) = r11;
    *(volatile u32 *)(sp + 144) = r9;
    r9 = 176;
    r9 = r7 + r9;
    r12 = *(volatile u32 *)r9;
    r11 = *(volatile u32 *)(r9 + 4);
    *(volatile u32 *)(sp + 148) = r12;
    r9 = *(volatile u32 *)(r9 + 8);
    *(volatile u32 *)(sp + 152) = r11;
    *(volatile u32 *)(sp + 156) = r9;
    r9 = 188;
    r9 = r7 + r9;
    r12 = *(volatile u32 *)r9;
    r8 = sp + 80;
    r11 = *(volatile u32 *)(r9 + 4);
    *(volatile u32 *)(sp + 160) = r12;
    r10 = r8 + 80;
    r8 = *(volatile u32 *)(r9 + 8);
    *(volatile u32 *)(r10 + 4) = r11;
    *(volatile u32 *)(r10 + 8) = r8;
    r8 = *(volatile u32 *)sp;
    r2 = literal_4202ee2c;  /* 0x3fcc86b0 */
    if (r8 != 0) goto block_42042a45;
    r12 = 48;
    r11 = sp + 124;
    r10 = r2;
    r8 = literal_4202e6d8;  /* rom_memcmp */
    invoke(r8);
    if (r10 == 0) goto block_42042a5b;
block_42042a45: ;
    fn_app_4203b2a8_advance_option_generation();
    r8 = literal_4202ea7c;  /* status_signal_change */
    invoke(r8);
    r12 = 48;
    r11 = sp + 124;
    r10 = r2;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
block_42042a5b: ;
    if (r4 != 0) goto block_42042ac0;
    r8 = literal_4202ea7c;  /* status_signal_change */
    invoke(r8);
    r10 = literal_4202ee30;  /* 0x3fcb79f0 */
    r12 = 64;
    r11 = 0;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r8 = *(volatile u8 *)(r7 + 4);
    r2 = literal_4202ea90;  /* 0x3fcb7968 */
    if (r8 == 0) goto block_42042a7c;
    *(volatile u8 *)(r2 + 136) = r8;
block_42042a7c: ;
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)(r2 + 200) = r8;
    r4 = 0;
    r11 = literal_4202ee30;  /* 0x3fcb79f0 */
    r10 = literal_4202ee34;  /* 0x3fcb7a90 */
    r12 = 64;
    memory_barrier();
    *(volatile u8 *)(r2 + 201) = r4;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r10 = 0;
    fn_app_4203b820_clear_active_record();
    r9 = literal_4202e888;  /* 0x3fccdc84 */
    memory_barrier();
    *(volatile u8 *)(r2 + 218) = r4;
    memory_barrier();
    *(volatile u8 *)r9 = r4;
    r9 = literal_4202ee38;  /* 0x3fccdc90 */
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
block_42042ac0: ;
    r8 = literal_4202eb04;  /* 0x3fccdc96 */
    r9 = literal_4202ee3c;  /* 0x3fccdc9a */
    memory_barrier();
    r8 = *(volatile u16 *)r8;
    memory_barrier();
    *(volatile u16 *)r9 = r8;
    r8 = literal_4202eb08;  /* 0x3fccdc94 */
    r9 = literal_4202ee40;  /* 0x3fccdc98 */
    memory_barrier();
    r8 = *(volatile u16 *)r8;
    memory_barrier();
    *(volatile u16 *)r9 = r8;
    r8 = *(volatile u32 *)sp;
    if (r8 == 0) goto block_42042b2a;
    r8 = literal_4202e884;  /* 0x3fccdc8c */
    r4 = literal_4202ee44;  /* 0x3fccb7e4 */
    r9 = 0;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    r10 = r4;
    r12 = 0x314;
    r11 = 0;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r9 = literal_4202ee48;  /* 0x3fccad00 */
    r8 = 128;
    r4 = r4 + 0x300;
    *(volatile u16 *)(r4 + 10) = r8;
    r8 = 0;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    r9 = literal_4202ee4c;  /* 0x3fccacfc */
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    r9 = literal_4202ee50;  /* 0x3fccacf8 */
    memory_barrier();
    *(volatile u16 *)r9 = r8;
block_42042b2a: ;
    r8 = literal_4202ee54;  /* 0x3fccad05 */
    r9 = 0;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    r8 = literal_4202e828;  /* 0x3fcd0cba */
    r8 = r5 + r8;
    r10 = *(volatile u8 *)r8;
    fn_sub_4203b2c0();
    r8 = 1;
    if (r10 != 0) goto block_42042b74;
    r11 = 1;
    goto block_42042b95;
block_42042b49: ;
    *(volatile u32 *)r3 = r5;
block_42042b4b: ;
    r11 = r7;
    fn_sub_42036030();
    goto block_42042b6d;
block_42042b56: ;
    r8 = *(volatile u32 *)sp;
    *(volatile u32 *)r3 = r5;
    if (r8 == 0) goto block_42042b4b;
    r11 = r7;
    fn_app_42036144_reset_and_load_record();
    r11 = literal_4202ee28;  /* 0x3fcb83b8 */
    r10 = literal_4202e918;  /* 0x3fcb7670 */
    fn_leaf_4203718c_reset_counters();
block_42042b6d: ;
    r4 = 0;
    goto block_420429cf;
block_42042b72: ;
    r8 = r8 + r8;
block_42042b74: ;
    r9 = (r8 >> 0) & 0xffffu;
    r12 = r9 + r9;
    r11 = r8;
    if (r10 >= r12) goto block_42042b72;
    r8 = r9 << 5;
    r8 = r8 - r9;
    r8 = r8 * 4u + r9;
    r10 = -1;
    r8 = r8 << 3;
    r10 = r10 + 0x7d00;
    r9 = 127;
    if (r10 < r8) goto block_42042b9b;
block_42042b95: ;
    r11 = (r11 >> 0) & 0xffffu;
    r9 = r11 << 2;
block_42042b9b: ;
    r11 = literal_4202ee44;  /* 0x3fccb7e4 */
    r8 = (r9 >> 0) & 0xffffu;
    r10 = r11 + 0x300;
    r12 = *(volatile u16 *)(r10 + 10);
    *(volatile u16 *)(r10 + 8) = r8;
    if (r12 >= r8) goto block_42042bc8;
    r8 = r9 - 127;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffffu;
    r8 = r8 + 1;
    loop_remaining = r8; do {
        r12 = r9 * 2u + r11;
        r12 = *(volatile u16 *)r12;
        if (r12 < 8) goto block_42042bdf;
        *(volatile u16 *)(r10 + 10) = r9;
    block_42042bc8: ;
        r9 = literal_4202ea8c;  /* 0x3fcb7a68 */
        r8 = 0;
        *(volatile u16 *)(r9 + 104) = r8;
        r8 = 1;
        *(volatile u8 *)(r3 + 4) = r8;
    block_42042bd5: ;
        r8 = 0x130;
        r5 = r5 + 1;
        r7 = r7 + r8;
        goto block_42042899;
    block_42042bdf: ;
        r9 = r9 + 1;
    } while (--loop_remaining != 0);
block_42042be1: ;
    *(volatile u16 *)(r10 + 10) = r9;
    goto block_42042bc8;
block_42042be7: ;
    r8 = *(volatile u8 *)r7;
    if (r8 == 0) goto block_42042c83;
    r8 = *(volatile u8 *)(r7 + 155);
    if (r8 == 0) goto block_42042c83;
    r12 = literal_4202e86c;  /* 0x3fccdc9c */
    r9 = *(volatile u32 *)r12;
    if ((s32)r9 < 6) goto block_42042bff;
    goto block_42042c83;
block_42042bff: ;
    r8 = r9 + 1;
    *(volatile u32 *)r12 = r8;
    r8 = r9 << 6;
    r2 = r8 + r9;
    r4 = literal_4202e964;  /* 0x3fccdca0 */
    r10 = *(volatile u16 *)(r7 + 2);
    r2 = r2 << 4;
    r3 = r4 + r2;
    *(volatile u16 *)(r3 + 4) = r10;
    r10 = r2 + 8;
    r10 = r10 + r4;
    r11 = r7;
    *(volatile u32 *)r3 = r5;
    *(volatile u32 *)(sp + 44) = r9;
    *(volatile u32 *)(sp + 40) = r8;
    *(volatile u32 *)(sp + 36) = r10;
    fn_app_42036144_reset_and_load_record();
    r11 = literal_4202e95c;  /* 0x3fccc660 */
    r12 = literal_4202e86c;  /* 0x3fccdc9c */
    *(volatile u32 *)(r3 + 0x340) = r11;
    r12 = *(volatile u32 *)r12;
    r11 = 0x344;
    r11 = r3 + r11;
    *(volatile u8 *)r11 = r12;
    r8 = 172;
    r10 = *(volatile u32 *)(sp + 36);
    r11 = -1;
    *(volatile u16 *)(r3 + 208) = r11;
    r11 = sp + r8;
    fn_app_42036cc0_import_record_blocks();
    r13 = 0x388;
    r10 = r2 + r13;
    r12 = 64;
    r11 = 0;
    r10 = r4 + r10;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r10 = *(volatile u8 *)(r7 + 4);
    r8 = *(volatile u32 *)(sp + 40);
    r9 = *(volatile u32 *)(sp + 44);
    if (r10 == 0) goto block_42042c6c;
    r13 = 0x388;
    r3 = r3 + r13;
    *(volatile u8 *)r3 = r10;
block_42042c6c: ;
    r8 = r8 + r9;
    r8 = r8 << 4;
    r4 = r4 + r8;
    r9 = r4 + 0x400;
    r8 = 0;
    *(volatile u32 *)(r9 + 8) = r8;
    r9 = 0x40c;
    r4 = r4 + r9;
    *(volatile u8 *)r4 = r8;
block_42042c83: ;
    r8 = *(volatile u8 *)(r7 + 218);
    r4 = literal_4202e868;  /* 0x3fcb7668 */
    if (r8 == 0) goto block_42042d00;
    r8 = literal_4202ea8c;  /* 0x3fcb7a68 */
    r8 = *(volatile u32 *)(r8 + 112);
    if ((s32)r8 >= 0) goto block_42042d00;
    r8 = literal_4202ea8c;  /* 0x3fcb7a68 */
    r9 = literal_4202ea8c;  /* 0x3fcb7a68 */
    *(volatile u32 *)(r8 + 112) = r5;
    r8 = *(volatile u16 *)(r7 + 220);
    r10 = literal_4202e93c;  /* 0x3fcb7ae0 */
    *(volatile u16 *)(r9 + 118) = r8;
    r8 = *(volatile u32 *)sp;
    r11 = r7;
    if (r8 == 0) goto block_42042d84;
    fn_app_42036144_reset_and_load_record();
    r11 = literal_4202ee58;  /* 0x3fcb8400 */
    r10 = literal_4202e93c;  /* 0x3fcb7ae0 */
    fn_leaf_4203718c_reset_counters();
block_42042cba: ;
    r10 = literal_4202ee5c;  /* 0x3fcb7e60 */
    r12 = 64;
    r11 = 0;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r8 = *(volatile u8 *)(r7 + 219);
    if (r8 == 0) goto block_42042cd2;
    r9 = r4 + 0x700;
    *(volatile u8 *)(r9 + 248) = r8;
block_42042cd2: ;
    r3 = 1;
    r8 = 0;
    r11 = literal_4202ee5c;  /* 0x3fcb7e60 */
    memory_barrier();
    *(volatile u8 *)(r6 + 56) = r3;
    r10 = literal_4202ee60;  /* 0x3fcb7f00 */
    memory_barrier();
    *(volatile u8 *)(r6 + 57) = r8;
    r12 = 64;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r10 = 1;
    fn_app_4203b820_clear_active_record();
    r8 = 0;
    *(volatile u16 *)(r6 + 216) = r8;
    r8 = r4 + 0x400;
    *(volatile u8 *)(r8 + 116) = r3;
block_42042d00: ;
    r8 = *(volatile u32 *)(r6 + 224);
    if ((s32)r8 >= 0) goto block_42042bd5;
    r8 = 0x11e;
    r8 = r7 + r8;
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_42042bd5;
    r8 = *(volatile u16 *)(r7 + 0x120);
    *(volatile u32 *)(r6 + 224) = r5;
    *(volatile u16 *)(r6 + 230) = r8;
    r8 = *(volatile u32 *)sp;
    r10 = literal_4202e928;  /* 0x3fcb7f50 */
    r11 = r7;
    if (r8 == 0) goto block_42042d8d;
    fn_app_42036144_reset_and_load_record();
    r11 = literal_4202ee64;  /* 0x3fcb8448 */
    r10 = literal_4202e928;  /* 0x3fcb7f50 */
    fn_leaf_4203718c_reset_counters();
block_42042d32: ;
    r3 = literal_4202ee68;  /* 0x3fcb82d0 */
    r12 = 64;
    r11 = 0;
    r10 = r3;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r8 = 0x11f;
    r8 = r7 + r8;
    r9 = *(volatile u8 *)r8;
    r8 = literal_4202eba0;  /* 0x3fcb8268 */
    if (r9 == 0) goto block_42042d51;
    *(volatile u8 *)(r8 + 104) = r9;
block_42042d51: ;
    r2 = 1;
    memory_barrier();
    *(volatile u8 *)(r8 + 168) = r2;
    r9 = 0;
    r10 = literal_4202ee6c;  /* 0x3fcb8370 */
    memory_barrier();
    *(volatile u8 *)(r8 + 169) = r9;
    r12 = 64;
    r11 = r3;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r10 = 2;
    fn_app_4203b820_clear_active_record();
    r4 = r4 + 0xd00;
    r8 = 0;
    *(volatile u16 *)(r4 + 72) = r8;
    *(volatile u8 *)(r6 + 228) = r2;
    goto block_42042bd5;
block_42042d84: ;
    fn_sub_42036030();
    goto block_42042cba;
block_42042d8d: ;
    fn_sub_42036030();
    goto block_42042d32;
block_42042d96: ;
    r10 = r7 | r7;
    r8 = literal_4202ee88;  /* sub_40399c7c */
    invoke(r8);
    if (r10 != 0) goto block_420428cc;
    r10 = r7 | r7;
    fn_input_has_button_overrides();
    if (r10 != 0) goto block_420428cc;
    r10 = r7 | r7;
    r8 = literal_4202ee8c;  /* leaf_4039a500_any_group_1 */
    invoke(r8);
    if (r10 != 0) goto block_420428cc;
    r10 = r7;
    r8 = literal_4202ee90;  /* leaf_4039a520_any_group_5 */
    invoke(r8);
    if (r10 != 0) goto block_420428cc;
    if (r6 != 0) goto block_420428ce;
    r8 = literal_4202ee94;  /* sub_403788b0 */
    invoke(r8);
    r4 = r10 | r4;
    goto block_420428ce;
block_42042dd1: ;
    fn_sub_4201cf1c();
    goto block_42042942;
block_42042dda: ;
    r4 = 1;
    r7 = 255;
    goto block_42042947;
block_42042de2: ;
    r5 = sp + 50;
    r10 = r5 | r5;
    fn_sub_420131c0();
    if (r10 == 0) goto block_42042e25;
    r8 = literal_4202e800;  /* 0x3fcd0ce4 */
    r10 = *(volatile u32 *)r8;
    if ((s32)r2 >= (s32)r10) goto block_42042e25;
    r10 = r2 - 6;
    r11 = 1;
    r9 = r4;
    if (r10 != 0) r9 = r11;
    if (r9 == 0) goto block_42042e25;
    r8 = literal_4202e828;  /* 0x3fcd0cba */
    r9 = r2 + r8;
    r10 = *(volatile u8 *)r9;
    r9 = *(volatile u8 *)(r5 + 2);
    if (r10 != r9) goto block_42042e1a;
    set_left_shift(r2);
    r11 = r11 << shift_amount;
    r7 = r7 | r11;
block_42042e1a: ;
    r2 = r2 + 1;
block_42042e1c: ;
    r8 = literal_4202e9a4;  /* 0x3fcc930b */
    r4 = *(volatile u8 *)r8;
    if (r4 == 0) goto block_42042de2;
block_42042e25: ;
    r9 = literal_4202ee70;  /* 0x3fcc930a */
    *(volatile u8 *)r9 = r7;
    if (r6 != 0) goto block_42042f79;
block_42042e2e: ;
    r8 = *(volatile u32 *)r3;
    if ((s32)r8 >= 0) goto block_42042e49;
    r8 = 0;
    *(volatile u32 *)(sp + 16) = r8;
    *(volatile u32 *)(sp + 20) = r8;
    r8 = *(volatile u32 *)(sp + 16);
    r9 = *(volatile u32 *)(sp + 20);
    memory_barrier();
    *(volatile u32 *)(r3 + 0x3f0) = r8;
    memory_barrier();
    *(volatile u32 *)(r3 + 0x3f4) = r9;
block_42042e49: ;
    r8 = sp + 124;
    r6 = literal_4202ee78;  /* 0x3fcc9ddc */
    r2 = 0;
    *(volatile u32 *)(sp + 8) = r8;
block_42042e53: ;
    r10 = *(volatile u32 *)(sp + 8);
    r12 = 36;
    r11 = 0;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    if (r2 == 0) goto block_42042f87;
    r8 = literal_4202e800;  /* 0x3fcd0ce4 */
    r9 = literal_4202e89c;  /* 0x3fccf808 */
    r8 = *(volatile u32 *)r8;
    r4 = sp + 124;
    *(volatile u32 *)(sp + 4) = r8;
    r8 = 218;
    r7 = r9 + r8;
    r5 = 0;
block_42042e76: ;
    r8 = *(volatile u32 *)(sp + 4);
    if ((s32)r5 >= (s32)r8) goto block_42042e81;
    if (r5 == 6) goto block_42042e81;
    goto block_42042fe0;
block_42042e81: ;
    r12 = 36;
    r11 = sp + 124;
    r10 = r6;
    r8 = literal_4202e6d8;  /* rom_memcmp */
    invoke(r8);
    r5 = r10;
    r12 = 36;
    r11 = sp + 124;
    r10 = r6;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    if (r5 == 0) goto block_42042ea4;
    r10 = r2;
    fn_sub_420426f0();
block_42042ea4: ;
    r2 = r2 + 1;
    r6 = r6 + 36;
    if (r2 != 3) goto block_42042e53;
    fn_extended_caps_pointer();
    if (r10 != 0) goto block_42042ec2;
    r6 = literal_4202e95c;  /* 0x3fccc660 */
    r11 = 3;
    r10 = r6;
    fn_sub_42037b64();
    r11 = 4;
    r10 = r6;
    fn_sub_42037b64();
block_42042ec2: ;
    r10 = *(volatile u32 *)sp;
    r11 = 1;
    fn_sub_4203c4e4();
    r6 = sp + 56;
    r10 = r6 | r6;
    fn_sub_4203d1c4();
    r10 = literal_4202e95c;  /* 0x3fccc660 */
    r11 = r6;
    fn_sub_42037aa0();
    r8 = literal_4202eb8c;  /* sub_40379d24 */
    invoke(r8);
    r10 = *(volatile u32 *)(sp + 12);
    r7 = 0;
    fn_sub_4203d350();
    fn_sub_4203c618();
    r4 = literal_4202ee7c;  /* 0x3fcd0be8 */
    r5 = 0;
block_42042ef1: ;
    r10 = literal_4202e800;  /* 0x3fcd0ce4 */
    r9 = literal_4202e804;  /* 0x3fcd0ccc */
    r8 = (r7 >> 0) & 0xffffu;
    r8 = r8 + r8;
    r10 = *(volatile u32 *)r10;
    r9 = r8 + r9;
    r9 = *(volatile u16 *)r9;
    r6 = 0;
    if ((s32)r7 >= (s32)r10) goto block_42042f14;
    r6 = 1;
    if (r9 != 0) goto block_42042f14;
    r10 = literal_4202ec7c;  /* 0x3fcd0cc6 */
    r10 = r7 + r10;
    r6 = *(volatile u8 *)r10;
block_42042f14: ;
    r13 = 1;
    r13 = r13 << 11;
    r13 = unsigned_min(r9, r13);
    if (r9 == 0) goto block_4204301d;
    if ((r6 & (1u << 0)) != 0) goto block_42042f25;
    goto block_4204301d;
block_42042f25: ;
    r9 = literal_4202e80c;  /* 0x3fcd0cd8 */
    r8 = r8 + r9;
    r12 = *(volatile u16 *)r8;
    r8 = literal_4202e810;  /* 0x3fcbb8c8 */
    r12 = r12 + r8;
block_42042f32: ;
    r11 = r4 | r4;
    r10 = 0;
    fn_usbd_hid_init_intf();
    r8 = 255;
    if (r6 == 0) goto block_42042f49;
    r8 = literal_4202e808;  /* 0x3fcd0cc0 */
    r8 = r8 + r7;
    r8 = *(volatile u8 *)r8;
block_42042f49: ;
    *(volatile u8 *)(r4 + 24) = r8;
    *(volatile u32 *)r4 = r5;
    *(volatile u32 *)(r4 + 8) = r5;
    r7 = r7 + 1;
    r4 = r4 + 28;
    if (r7 != 6) goto block_42042ef1;
    r8 = 0x11c;
    r8 = r8 + 48;
    r8 = r8 + sp;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_42042f73;
    goto block_42043027;
block_42042f73: ;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_42042f79: ;
    r9 = literal_4202ee74;  /* 0x3fccdc60 */
    r8 = *(volatile u16 *)r9;
    r8 = r8 + 1;
    *(volatile u16 *)r9 = r8;
    goto block_42042e2e;
block_42042f87: ;
    r8 = *(volatile u8 *)(r3 + 4);
    if (r8 == 0) goto block_42042fa0;
    r8 = *(volatile u32 *)(r3 + 8);
    if (r8 == 0) goto block_42042fa0;
    r11 = *(volatile u8 *)(r8 + 4);
    r12 = *(volatile u16 *)(r3 + 6);
    r10 = *(volatile u32 *)r3;
    fn_sub_4203d064();
    *(volatile u32 *)(sp + 124) = r10;
block_42042fa0: ;
    r8 = literal_4202e86c;  /* 0x3fccdc9c */
    r4 = literal_4202e964;  /* 0x3fccdca0 */
    r9 = *(volatile u32 *)r8;
    r5 = 0;
block_42042faa: ;
    if (r5 != 6) goto block_42042fb0;
    goto block_42042e81;
block_42042fb0: ;
    if ((s32)r5 < (s32)r9) goto block_42042fb6;
    goto block_42042e81;
block_42042fb6: ;
    r8 = *(volatile u32 *)(r4 + 8);
    r10 = *(volatile u32 *)r4;
    r11 = 0;
    if (r8 == 0) goto block_42042fc1;
    r11 = *(volatile u8 *)(r8 + 4);
block_42042fc1: ;
    r12 = *(volatile u16 *)(r4 + 4);
    *(volatile u32 *)(sp + 4) = r9;
    r5 = r5 + 1;
    fn_sub_4203d064();
    r9 = sp + 124;
    r8 = (r5 >> 0) & 0xffffu;
    r8 = r8 * 4u + r9;
    r13 = 0x410;
    r9 = *(volatile u32 *)(sp + 4);
    *(volatile u32 *)r8 = r10;
    r4 = r4 + r13;
    goto block_42042faa;
block_42042fe0: ;
    r8 = literal_4202e828;  /* 0x3fcd0cba */
    r10 = r5 + r8;
    r10 = *(volatile u8 *)r10;
    if (r10 == 0) goto block_42043002;
    if (r2 != 1) goto block_4204300e;
    r10 = *(volatile u8 *)r7;
    if (r10 == 0) goto block_42043002;
    r12 = *(volatile u16 *)(r7 + 2);
    r11 = *(volatile u8 *)(r7 + 1);
block_42042ffb: ;
    r10 = r5;
    fn_sub_4203d064();
    *(volatile u32 *)r4 = r10;
block_42043002: ;
    r8 = 0x130;
    r5 = r5 + 1;
    r7 = r7 + r8;
    r4 = r4 + 4;
    goto block_42042e76;
block_4204300e: ;
    r10 = *(volatile u8 *)(r7 + 68);
    if (r10 == 0) goto block_42043002;
    r12 = *(volatile u16 *)(r7 + 70);
    r11 = *(volatile u8 *)(r7 + 69);
    goto block_42042ffb;
block_4204301d: ;
    r12 = 0;
    if (r6 != 0) goto block_42042f32;
    r13 = 0;
    goto block_42042f32;
block_42043027: ;
    return;
}
