#include "registers.h"

/* 0x42049880  sub_42049880 */
void fn_sub_42049880(void)
{
    frame_allocate(48);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    r7 = sp + 12;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    r8 = literal_4202e984;  /* 0x3fcc9a58 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_420498d3;
    r6 = literal_4202e8fc;  /* 0x3fcc92b0 */
    r8 = *(volatile u32 *)r6;
    if (r8 == 0) goto block_420498d3;
    r8 = literal_4202e79c;  /* xPortInIsrContext */
    invoke(r8);
    r8 = r10;
    r10 = *(volatile u32 *)r6;
    if (r8 == 0) goto block_420498e9;
    r6 = sp + 8;
    r8 = 0;
    r15 = r6;
    r14 = 0;
    r13 = 1;
    r12 = 4;
    r11 = 0;
    *(volatile u32 *)(sp + 8) = r8;
    r8 = literal_4202f240;  /* xTaskGenericNotifyFromISR */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 8);
    if (r8 == 0) goto block_420498d3;
    r8 = literal_4202e02c;  /* _frxt_setup_switch */
    invoke(r8);
block_420498d3: ;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_420498fa;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_420498e9: ;
    r14 = 0;
    r13 = 1;
    r12 = 4;
    r11 = 0;
    r8 = literal_4202e900;  /* xTaskGenericNotify */
    invoke(r8);
    goto block_420498d3;
block_420498fa: ;
    return;
}

/* 0x4204996c  sub_4204996c */
void fn_sub_4204996c(void)
{
    frame_allocate(32);
    r8 = literal_4202eab8;  /* 0x3fccf500 */
    r9 = 0;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    memory_barrier();
    r9 = literal_4202efb4;  /* 0x3fcc92b4 */
    r8 = 0;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    r9 = literal_4202f338;  /* 0x3fcc92c8 */
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    fn_app_4203b2a8_advance_option_generation();
    r8 = literal_4202ea7c;  /* status_signal_change */
    invoke(r8);
    return;
}

/* 0x4204a0dc  sub_4204a0dc */
void fn_sub_4204a0dc(void)
{
    frame_allocate(48);
    r13 = r4 | r4;
    r4 = literal_4202e528;  /* 0x3fcc68c8 */
    r12 = r3 | r3;
    memory_barrier();
    r8 = *(volatile u32 *)r4;
    r10 = literal_4202ebb8;  /* 0x3fcca840 */
    r7 = sp + 11;
    r11 = (r2 >> 0) & 0xffu;
    r14 = r7;
    r13 = (r13 >> 0) & 0xffu;
    r12 = (r12 >> 0) & 0xffffu;
    memory_barrier();
    *(volatile u32 *)(sp + 12) = r8;
    fn_sub_42028560();
    r3 = sp + 12;
    r2 = 0;
    if ((s32)r10 < 0) goto block_4204a11d;
    r10 = (r10 >> 0) & 0xffu;
    fn_sub_42040e70();
    r8 = literal_4202ecd0;  /* 0x3fcca83c */
    r9 = 1;
    r2 = *(volatile u8 *)(sp + 11);
    *(volatile u8 *)r8 = r9;
block_4204a11d: ;
    memory_barrier();
    r9 = *(volatile u32 *)r3;
    memory_barrier();
    r8 = *(volatile u32 *)r4;
    if (r9 == r8) goto block_4204a130;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_4204a130: ;
    return;
}

/* 0x4204a69c  sub_4204a69c */
void fn_sub_4204a69c(void)
{
    frame_allocate(80);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    *(volatile u32 *)(sp + 28) = r4;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r7 = sp + 32;
    memory_barrier();
    *(volatile u32 *)(sp + 44) = r9;
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    r8 = literal_4202eeb0;  /* sub_4037cd5c */
    invoke(r8);
    *(volatile u32 *)sp = r7;
    r14 = *(volatile u32 *)(sp + 28);
    r12 = *(volatile u8 *)(r2 + 2);
    r11 = *(volatile u8 *)(r2 + 4);
    r10 = literal_4202e824;  /* 0x3fccc478 */
    r15 = r5;
    r13 = r3;
    r4 = sp + 44;
    fn_sub_42010488();
    if (r10 == 0) goto block_4204a6eb;
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    r11 = r10;
    r12 = r6;
    r10 = r7;
    fn_sub_4204a134();
    r10 = 2;
    fn_sub_4203e700();
block_4204a6eb: ;
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    r12 = 0;
    r8 = literal_4202efa8;  /* sub_4037e3cc */
    invoke(r8);
    r6 = r10;
    r8 = literal_4202efac;  /* sub_40379210 */
    invoke(r8);
    r6 = r6 | r10;
    r6 = (r6 >> 0) & 0xffu;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    if (r6 == 0) goto block_4204a715;
    r8 = literal_4202ebe4;  /* sub_4037a110 */
    invoke(r8);
block_4204a715: ;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r4;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4204a72b;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_4204a72b: ;
    return;
}

/* 0x4204a134  sub_4204a134 */
void fn_sub_4204a134(void)
{
    frame_allocate(48);
    *(volatile u32 *)(sp + 8) = r4;
    r4 = literal_4202e824;  /* 0x3fccc478 */
    r11 = r2;
    r10 = r4;
    *(volatile u32 *)(sp + 4) = r3;
    fn_sub_42010534();
    r7 = r10;
    r5 = r11;
    r3 = r10;
    r6 = r11;
block_4204a14d: ;
    r10 = r3 | r6;
    if (r10 != 0) goto block_4204a1a0;
    r8 = r7 | r5;
    if (r8 == 0) goto block_4204a173;
    r8 = *(volatile u32 *)(r4 + 0x160);
    r9 = *(volatile u32 *)(r4 + 0x164);
    r8 = r8 & r7;
    r9 = r9 & r5;
    r8 = r8 | r9;
    r10 = 1;
    r9 = 2;
    r11 = *(volatile u32 *)(sp + 4);
    if (r8 == 0) r10 = r9;
    fn_sub_420425f4();
block_4204a173: ;
    r7 = literal_4202e95c;  /* 0x3fccc660 */
    r12 = *(volatile u32 *)(r4 + 0x188);
    r13 = *(volatile u32 *)(r4 + 0x18c);
    r10 = r7;
    r8 = literal_4202e960;  /* leaf_4039dd18_publish_pair */
    invoke(r8);
    r11 = r7;
    r10 = r4;
    fn_sub_42010bf4();
    r14 = *(volatile u32 *)(sp + 8);
    r12 = r10;
    r13 = r11;
    r10 = r4;
    r11 = r2;
    fn_sub_42010638();
    r8 = literal_4202eb8c;  /* sub_40379d24 */
    invoke(r8);
    return;
block_4204a1a0: ;
    r11 = r6 | r6;
    r10 = r3 | r3;
    r8 = literal_4202edcc;  /* rom___ctzdi2 */
    invoke(r8);
    r12 = r10;
    *(volatile u32 *)sp = r10;
    r11 = *(volatile u32 *)(r4 + 0x164);
    r10 = *(volatile u32 *)(r4 + 0x160);
    r8 = literal_4202f37c;  /* rom___lshrdi3 */
    invoke(r8);
    r11 = *(volatile u32 *)sp;
    r12 = (r10 >> 0) & 0x1u;
    r10 = 17;
    *(volatile u32 *)(sp + 12) = r12;
    fn_sub_4204a0dc();
    if (r10 == 0) goto block_4204a1e3;
    r12 = *(volatile u32 *)(sp + 12);
    if (r12 == 0) goto block_4204a1e3;
    r12 = *(volatile u32 *)sp;
    r10 = 1;
    r11 = 0;
    r8 = literal_4202ead8;  /* rom___ashldi3 */
    invoke(r8);
    r12 = r10;
    r13 = r11;
    r10 = r4;
    fn_app_420105e4_sub_420105e4();
block_4204a1e3: ;
    r11 = r3 - 1;
    r8 = -1;
    r10 = r6 - 1;
    if (r11 >= r8) goto block_4204a1ee;
    r10 = r6;
block_4204a1ee: ;
    r3 = r3 & r11;
    r6 = r6 & r10;
    goto block_4204a14d;
}

/* 0x4204a1f8  sub_4204a1f8 */
void fn_sub_4204a1f8(void)
{
    frame_allocate(240);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    r6 = sp + 56;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = 188;
    r8 = r8 + 16;
    r8 = r8 + sp;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
block_4204a213: ;
    r5 = literal_4202ea9c;  /* 0x3fcd0ad8 */
    r12 = -1;
    r10 = *(volatile u32 *)r5;
    r11 = r6;
    r8 = literal_4202f38c;  /* xQueuePeek */
    invoke(r8);
    r4 = r10;
    if (r10 != 1) goto block_4204a213;
    r9 = literal_4202eeac;  /* 0x3fcb84a4 */
    r8 = *(volatile u32 *)(sp + 60);
    r10 = *(volatile u32 *)r5;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    r12 = 0;
    r11 = r6;
    r8 = literal_4202e150;  /* xQueueReceive */
    invoke(r8);
    r9 = -1;
    r8 = *(volatile u32 *)(sp + 68);
    r9 = (r9 >> 16) & 0xffffu;
    r7 = sp - 48;
    if (r9 < r8) goto block_4204a24e;
    goto block_4204a330;
block_4204a24e: ;
    r5 = literal_4202e81c;  /* 0x3fcd0290 */
    r10 = *(volatile u32 *)(r7 + 108);
    memory_barrier();
    r8 = *(volatile u32 *)r5;
    if (r8 >= r10) goto block_4204a264;
    r11 = 1;
    r8 = literal_4202f390;  /* sub_4037839c */
    invoke(r8);
block_4204a264: ;
    r10 = *(volatile u32 *)(r7 + 108);
    memory_barrier();
    r8 = *(volatile u32 *)r5;
    if (r10 < r8) goto block_4204a2c7;
    r12 = *(volatile u8 *)(r7 + 119);
    if (r12 == 0) goto block_4204a29f;
    r8 = literal_4202e980;  /* 0x3fcd01f4 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4204a2c7;
    r8 = literal_4202ee1c;  /* sub_403a369c */
    invoke(r8);
    if (r10 == 0) goto block_4204a2c7;
    r12 = *(volatile u8 *)(r7 + 114);
    r10 = *(volatile u8 *)(r7 + 119);
    r11 = sp + 73;
    fn_device_forward_out_frame();
block_4204a299: ;
    fn_app_4203bbf4_release_worker_lock();
    goto block_4204a2c7;
block_4204a29f: ;
    r8 = 140;
    r11 = sp + r8;
    r9 = *(volatile u8 *)(r7 + 118);
    r8 = *(volatile u8 *)(r7 + 112);
    r9 = r9 - 1;
    *(volatile u8 *)r11 = r8;
    r8 = 1;
    if (r9 != 0) r8 = r12;
    *(volatile u8 *)(r11 + 1) = r8;
    r8 = *(volatile u8 *)(r7 + 120);
    r12 = 3;
    *(volatile u8 *)(r11 + 2) = r8;
    r10 = 63;
    fn_device_forward_out_frame();
block_4204a2c7: ;
    r10 = literal_4202ee04;  /* 0x3fcd0ad0 */
    r12 = 3;
    r11 = 1;
    r8 = literal_4202eaa4;  /* __atomic_fetch_add_4 */
    invoke(r8);
    r8 = literal_4202ee0c;  /* 0x3fcd0ac4 */
    r10 = r10 + 1;
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4204a303;
    r8 = literal_4202ee08;  /* 0x3fcd0acc */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r10 = r10 - r8;
    if ((s32)r10 < 0) goto block_4204a303;
    r8 = literal_4202ee00;  /* 0x3fcd0ac0 */
    r13 = 0;
    r10 = *(volatile u32 *)r8;
    r12 = 0;
    r11 = 0;
    r8 = literal_4202e5d4;  /* xQueueGenericSend */
    invoke(r8);
block_4204a303: ;
    r8 = *(volatile u8 *)(r7 + 119);
    if (r8 == 0) goto block_4204a323;
    r10 = literal_4202eaa0;  /* 0x3fcd01f0 */
    r12 = 3;
    r11 = 1;
    r8 = literal_4202e0b4;  /* __atomic_fetch_sub_4 */
    invoke(r8);
    r9 = *(volatile u8 *)(r7 + 119);
    r8 = 31;
    if (r9 != r8) goto block_4204a323;
    r8 = literal_4202f394;  /* device_notify_txwd */
    invoke(r8);
block_4204a323: ;
    r9 = literal_4202eeac;  /* 0x3fcb84a4 */
    r8 = -1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    goto block_4204a213;
block_4204a330: ;
    r8 = *(volatile u8 *)(r7 + 114);
    r9 = 64;
    if (r9 >= r8) goto block_4204a34a;
block_4204a338: ;
    r9 = literal_4202e8e4;  /* 0x3fcd0760 */
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    goto block_4204a382;
block_4204a34a: ;
    r8 = *(volatile u8 *)(r7 + 116);
    if (r8 == 0) goto block_4204a400;
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    r8 = literal_4202eeb0;  /* sub_4037cd5c */
    invoke(r8);
    r8 = *(volatile u8 *)(r7 + 116);
    r2 = *(volatile u8 *)(r7 + 112);
    if (r8 != 1) goto block_4204a38b;
    r11 = r6 + 17;
    r12 = 64;
    r10 = r2 | r2;
    fn_sub_42011c68();
    r11 = r10;
block_4204a373: ;
    *(volatile u8 *)(r7 + 114) = r11;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    r8 = *(volatile u8 *)(r7 + 114);
    if (r8 != 0) goto block_4204a400;
block_4204a382: ;
    r10 = *(volatile u8 *)(r7 + 112);
    fn_app_4203f510_update_configured_endpoint();
    goto block_4204a2c7;
block_4204a38b: ;
    r8 = literal_4202e958;  /* 0x3fccc475 */
    r11 = 0;
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4204a3aa;
    r8 = literal_4202e824;  /* 0x3fccc478 */
    r5 = *(volatile u16 *)(r8 + 0x1da);
    r8 = sp + 73;
    *(volatile u32 *)(sp + 28) = r8;
block_4204a3a6: ;
    if (r5 == 0) goto block_4204a3aa;
    if (r11 == 0) goto block_4204a3b7;
block_4204a3aa: ;
    *(volatile u32 *)(sp + 28) = r11;
    r8 = literal_4202eb8c;  /* sub_40379d24 */
    invoke(r8);
    r11 = *(volatile u32 *)(sp + 28);
    goto block_4204a373;
block_4204a3b7: ;
    r8 = -r5;
    r8 = r8 & r5;
    r8 = count_leading_zeroes(r8);
    r3 = r8 - 31;
    r8 = literal_4202e824;  /* 0x3fccc478 */
    r3 = -r3;
    r10 = r3 * 4u + r8;
    r10 = *(volatile u8 *)(r10 + 2);
    fn_sub_4203b49c();
    r11 = 0;
    if (r10 != r2) goto block_4204a3f8;
    r11 = literal_4202e95c;  /* 0x3fccc660 */
    r10 = literal_4202e824;  /* 0x3fccc478 */
    fn_sub_42010bf4();
    r12 = 64;
    *(volatile u32 *)sp = r12;
    r15 = *(volatile u32 *)(sp + 28);
    r12 = r10;
    r10 = literal_4202e824;  /* 0x3fccc478 */
    r13 = r11;
    r14 = sp + 44;
    r11 = r3;
    fn_sub_42010d14();
    r11 = r10;
block_4204a3f8: ;
    r8 = r5 - 1;
    r5 = r5 & r8;
    goto block_4204a3a6;
block_4204a400: ;
    r2 = *(volatile u8 *)(r7 + 115);
    if (r2 != 0) goto block_4204a486;
    r8 = sp + 41;
    *(volatile u32 *)(sp + 8) = r8;
    r8 = sp + 42;
    *(volatile u32 *)(sp + 4) = r8;
    r8 = sp + 44;
    *(volatile u32 *)sp = r8;
    r14 = *(volatile u8 *)(r7 + 114);
    r8 = 140;
    r11 = *(volatile u8 *)(r7 + 112);
    r5 = r6 + 17;
    r10 = *(volatile u8 *)(r7 + 117);
    r15 = sp + r8;
    r13 = r5;
    r12 = 2;
    fn_sub_4203e864();
    r8 = *(volatile u8 *)(r7 + 114);
    r13 = 1;
    r9 = *(volatile u8 *)(r7 + 89);
    if (r8 != 0) r13 = r2;
    r11 = *(volatile u8 *)(r7 + 112);
    r13 = r13 + r13;
    *(volatile u32 *)(sp + 8) = r2;
    *(volatile u32 *)(sp + 4) = r8;
    *(volatile u32 *)sp = r5;
    r3 = r10;
    r13 = r13 | r9;
    r14 = *(volatile u32 *)(r7 + 104);
    r10 = *(volatile u8 *)(r7 + 117);
    r15 = 1;
    r13 = (r13 >> 0) & 0xffu;
    r12 = 2;
    r11 = (r11 >> 0) & 0xfu;
    r8 = literal_4202ef28;  /* sub_4037ce4c */
    invoke(r8);
    if (r3 != 0) goto block_4204a382;
    r11 = *(volatile u32 *)(r7 + 92);
    if (r11 == r5) goto block_4204a486;
    r12 = *(volatile u16 *)(r7 + 90);
    r8 = 64;
    if (r8 >= r12) goto block_4204a477;
    *(volatile u16 *)(r7 + 90) = r8;
    r12 = 64;
block_4204a477: ;
    r10 = sp + 73;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r8 = *(volatile u16 *)(r7 + 90);
    *(volatile u8 *)(r7 + 114) = r8;
block_4204a486: ;
    r8 = literal_4202e94c;  /* 0x3fccc452 */
    r9 = *(volatile u8 *)(r7 + 115);
    memory_barrier();
    r8 = *(volatile u16 *)r8;
    r8 = (r8 >> 0) & 0xffffu;
    if (r9 != 0) goto block_4204a588;
    r9 = *(volatile u8 *)(r7 + 112);
    r9 = (r9 >> 0) & 0xfu;
    set_right_shift(r9);
    r8 = (s32)r8 >> shift_amount;
    r9 = *(volatile u8 *)(r7 + 114);
    r8 = (r8 >> 0) & 0x1u;
    if (r9 == 0) goto block_4204a4ba;
    r9 = literal_4202edf4;  /* 0x3fcb854c */
    memory_barrier();
    r9 = *(volatile u16 *)r9;
    r9 = (r9 >> 0) & 0xffffu;
    if (r9 != 0) goto block_4204a4f5;
block_4204a4ba: ;
    if (r8 != 0) goto block_4204a4f5;
block_4204a4bc: ;
    r9 = literal_4202eedc;  /* 0x3fcd0ac5 */
    r10 = *(volatile u8 *)(r7 + 112);
    memory_barrier();
    r8 = *(volatile u8 *)r9;
    memory_barrier();
    r8 = (r8 >> 0) & 0xffu;
    if (r10 == r8) goto block_4204a4d4;
    goto block_4204a588;
block_4204a4d4: ;
    r8 = literal_4202ee04;  /* 0x3fcd0ad0 */
    r10 = literal_4202eed8;  /* 0x3fcd0ac8 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    memory_barrier();
    r10 = *(volatile u32 *)r10;
    r8 = r8 - r10;
    if ((s32)r8 < 0) goto block_4204a382;
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    goto block_4204a588;
block_4204a4f5: ;
    r5 = (r8 >> 0) & 0xffu;
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    r8 = literal_4202eeb0;  /* sub_4037cd5c */
    invoke(r8);
    r8 = literal_4202e820;  /* 0x3fcd0294 */
    r9 = *(volatile u32 *)(r7 + 108);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r3 = 1;
    r2 = r9 - r8;
    r2 = count_leading_zeroes(r2);
    r2 = r2 >> 5;
    if (r9 != r8) goto block_4204a531;
    r12 = *(volatile u8 *)(r7 + 114);
    if (r12 == 0) goto block_4204a531;
    r13 = *(volatile u32 *)(r7 + 104);
    r10 = *(volatile u8 *)(r7 + 112);
    r11 = sp + 73;
    fn_sub_42011bfc();
    r3 = r10;
block_4204a531: ;
    if (r5 == 0) goto block_4204a555;
    if (r2 == 0) goto block_4204a555;
    r5 = sp + 44;
    r13 = *(volatile u8 *)(r7 + 114);
    r11 = *(volatile u8 *)(r7 + 112);
    r10 = literal_4202e824;  /* 0x3fccc478 */
    r14 = r5;
    r12 = sp + 73;
    fn_sub_4201035c();
    if (r10 == 0) goto block_4204a555;
    r11 = *(volatile u32 *)(r7 + 104);
    r12 = 0;
    r10 = r5;
    fn_sub_4204a134();
block_4204a555: ;
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    r12 = 0;
    r8 = literal_4202efa8;  /* sub_4037e3cc */
    invoke(r8);
    r5 = r10;
    r8 = literal_4202efac;  /* sub_40379210 */
    invoke(r8);
    r5 = r5 | r10;
    r5 = (r5 >> 0) & 0xffu;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    if (r5 == 0) goto block_4204a57f;
    r8 = literal_4202ebe4;  /* sub_4037a110 */
    invoke(r8);
block_4204a57f: ;
    if (r3 == 0) goto block_4204a382;
    r8 = *(volatile u8 *)(r7 + 115);
    if (r8 == 0) goto block_4204a4bc;
block_4204a588: ;
    r3 = literal_4202e81c;  /* 0x3fcd0290 */
    r10 = *(volatile u32 *)(r7 + 108);
    memory_barrier();
    r8 = *(volatile u32 *)r3;
    if (r8 >= r10) goto block_4204a5a0;
    r11 = 1;
    r8 = literal_4202f390;  /* sub_4037839c */
    invoke(r8);
block_4204a5a0: ;
    r8 = *(volatile u8 *)(r7 + 113);
    r5 = 0;
    if (r8 == 2) goto block_4204a5b8;
    r8 = literal_4202e8d0;  /* 0x3fcd028c */
    r8 = *(volatile u32 *)r8;
    if (r8 == 0) goto block_4204a5b8;
    r8 = literal_4202f398;  /* sub_403a414c */
    invoke(r8);
    r5 = r10;
block_4204a5b8: ;
    memory_barrier();
    r8 = *(volatile u32 *)r3;
    r9 = *(volatile u32 *)(r7 + 108);
    if (r9 >= r8) goto block_4204a5d1;
    if (r5 == 0) goto block_4204a5c8;
    fn_app_4203bbf4_release_worker_lock();
block_4204a5c8: ;
    r8 = *(volatile u8 *)(r7 + 116);
    if (r8 != 0) goto block_4204a382;
    goto block_4204a338;
block_4204a5d1: ;
    r10 = *(volatile u8 *)(r7 + 112);
    fn_app_4203ba00_update_transfer_clock();
    r9 = *(volatile u8 *)(r7 + 113);
    r2 = literal_4202f380;  /* 0x3fcc7ff0 */
    r3 = r10 | r10;
    if (r9 == 2) goto block_4204a5e6;
    goto block_4204a674;
block_4204a5e6: ;
    r10 = literal_4202e724;  /* 0x3fcb8490 */
    r11 = -1;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r11 = *(volatile u8 *)(r7 + 112);
    r10 = literal_4202e830;  /* 0x3fcd0040 */
    r8 = literal_4202ea4c;  /* sub_4038802c */
    invoke(r8);
    r9 = 11;
    r11 = 0;
    if (r9 < r10) goto block_4204a611;
    r8 = literal_4202e830;  /* 0x3fcd0040 */
    r10 = r10 * 4u + r10;
    r10 = r10 * 2u + r8;
    r11 = *(volatile u16 *)(r10 + 2);
block_4204a611: ;
    r10 = literal_4202e724;  /* 0x3fcb8490 */
    *(volatile u32 *)(sp + 28) = r11;
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    r9 = *(volatile u8 *)(r7 + 112);
    r11 = *(volatile u32 *)(sp + 28);
    *(volatile u8 *)r2 = r9;
    r9 = *(volatile u32 *)(r7 + 104);
    *(volatile u8 *)(r2 + 5) = r3;
    r10 = r9 >> 8;
    *(volatile u8 *)(r2 + 1) = r9;
    *(volatile u8 *)(r2 + 2) = r10;
    r10 = (r9 >> 16) & 0xffffu;
    r9 = (r9 >> 24) & 0xffu;
    *(volatile u8 *)(r2 + 4) = r9;
    r9 = 0;
    *(volatile u8 *)(r2 + 3) = r10;
    *(volatile u8 *)(r2 + 6) = r9;
    r12 = *(volatile u8 *)(r7 + 114);
    if (r11 == 0) goto block_4204a651;
    r11 = r12 - r11;
    r4 = 1;
    if (r11 == 0) r4 = r11;
block_4204a651: ;
    *(volatile u8 *)(r2 + 7) = r4;
    if (r12 == 0) goto block_4204a662;
    r10 = literal_4202f384;  /* 0x3fcc7ff8 */
    r11 = sp + 73;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
block_4204a662: ;
    r12 = *(volatile u8 *)(r7 + 114);
    r11 = r2;
    r12 = r12 + 8;
    r10 = 29;
block_4204a66b: ;
    fn_device_forward_out_frame();
    if (r5 == 0) goto block_4204a2c7;
    goto block_4204a299;
block_4204a674: ;
    r9 = *(volatile u8 *)(r7 + 112);
    r12 = *(volatile u8 *)(r7 + 114);
    *(volatile u8 *)r2 = r9;
    *(volatile u8 *)(r2 + 1) = r10;
    if (r12 == 0) goto block_4204a68e;
    r10 = literal_4202f388;  /* 0x3fcc7ff2 */
    r11 = sp + 73;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
block_4204a68e: ;
    r12 = *(volatile u8 *)(r7 + 114);
    r11 = r2;
    r12 = r12 + 2;
    r10 = 24;
    goto block_4204a66b;
}

/* 0x4204a730  sub_4204a730 */
void fn_sub_4204a730(void)
{
    frame_allocate(0x270);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = 0x22c;
    r8 = r8 + 32;
    r8 = r8 + sp;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
block_4204a748: ;
    r8 = literal_4202f1c8;  /* 0x3fcc8c54 */
    r12 = -1;
    r10 = *(volatile u32 *)r8;
    r11 = sp + 54;
    r8 = literal_4202e150;  /* xQueueReceive */
    invoke(r8);
    r2 = r10 | r10;
    if (r10 != 1) goto block_4204a748;
    r10 = *(volatile u8 *)(sp + 54);
    if (r10 == 10) goto block_4204a769;
    goto block_4204a8e8;
block_4204a769: ;
    r12 = 4;
    r11 = sp + 68;
    r10 = sp + 48;
    r7 = *(volatile u8 *)(sp + 58);
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r8 = 0x16c;
    r8 = r8 + 32;
    r6 = r8 + sp;
    r8 = 176;
    r8 = r8 + 32;
    r8 = r8 + sp;
    *(volatile u32 *)(sp + 4) = r8;
    r7 = (r7 >> 0) & 0x1u;
    r8 = 0;
    r14 = 1;
    *(volatile u32 *)sp = r8;
    *(volatile u32 *)(sp + 8) = r6;
    r15 = 0;
    r14 = r7 ^ r14;
    r13 = 1;
    r12 = sp + 60;
    r11 = 0;
    r10 = 8;
    r8 = literal_4202ede0;  /* sub_403a2f54 */
    invoke(r8);
    r8 = -208;
    r8 = r8 + 32;
    r5 = r8 + sp;
    if (r7 == 0) goto block_4204a858;
    r8 = literal_4202e984;  /* 0x3fcc9a58 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4204a84b;
    r3 = literal_4202e980;  /* 0x3fcd01f4 */
    memory_barrier();
    r8 = *(volatile u8 *)r3;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4204a84b;
    r10 = 0;
    fn_module_4203dd6c_record_power_event();
    r8 = 0x130;
    r9 = *(volatile u8 *)(sp + 64);
    r8 = r8 + 32;
    r8 = r8 + sp;
    *(volatile u8 *)(r8 + 60) = r9;
    r9 = *(volatile u8 *)(sp + 61);
    r4 = literal_4202eaec;  /* 0x3fcb84c4 */
    *(volatile u8 *)(r8 + 61) = r9;
    r9 = *(volatile u8 *)(sp + 62);
    r7 = r10;
    *(volatile u8 *)(r8 + 62) = r9;
    r9 = *(volatile u8 *)(sp + 63);
    r11 = -1;
    *(volatile u8 *)(r8 + 63) = r9;
    r10 = r4;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r10 = literal_4202f39c;  /* 0x3fcc95aa */
    r9 = literal_4202f0a4;  /* 0x3fcc95ab */
    r8 = *(volatile u8 *)r10;
    r8 = (r8 >> 0) & 0x3u;
    r9 = r9 + r8;
    *(volatile u8 *)r9 = r7;
    r9 = literal_4202f0a0;  /* 0x3fcc95a6 */
    r9 = r9 + r8;
    r8 = r8 + 1;
    r8 = (r8 >> 0) & 0x3u;
    *(volatile u8 *)r10 = r8;
    *(volatile u8 *)r9 = r2;
    r10 = r4;
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    memory_barrier();
    r8 = *(volatile u8 *)r3;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4204a843;
    r8 = literal_4202ea9c;  /* 0x3fcd0ad8 */
    r8 = *(volatile u32 *)r8;
    if (r8 != 0) goto block_4204a877;
block_4204a843: ;
    r10 = r7;
    r8 = literal_4202eaf8;  /* sub_40379c70 */
    invoke(r8);
block_4204a84b: ;
    r10 = literal_4202eaa0;  /* 0x3fcd01f0 */
    r12 = 3;
    r11 = 1;
    r8 = literal_4202e0b4;  /* __atomic_fetch_sub_4 */
    invoke(r8);
block_4204a858: ;
    r11 = *(volatile u8 *)(r5 + 234);
    r10 = *(volatile u8 *)(r5 + 230);
block_4204a85e: ;
    r8 = literal_4202f3a8;  /* device_relay_counts_pending */
    invoke(r8);
    if (r10 == 0) goto block_4204a748;
    r10 = literal_4202f3a0;  /* 0x3fcc9080 */
    r12 = 4;
    r11 = 1;
    r8 = literal_4202e0b4;  /* __atomic_fetch_sub_4 */
    invoke(r8);
    goto block_4204a748;
block_4204a877: ;
    r3 = sp + 124;
    r12 = 84;
    r11 = 0;
    r10 = r3;
    r4 = *(volatile u32 *)(r5 + 224);
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    r8 = 77;
    *(volatile u32 *)(sp + 124) = r10;
    r12 = 4;
    r11 = r6;
    r10 = r3 + 17;
    *(volatile u8 *)(sp + 139) = r8;
    *(volatile u32 *)(sp + 128) = r4;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r10 = literal_4202eaa0;  /* 0x3fcd01f0 */
    r8 = 5;
    r11 = 1;
    r12 = 3;
    *(volatile u8 *)(sp + 145) = r7;
    *(volatile u8 *)(sp + 134) = r8;
    r8 = literal_4202eaa4;  /* __atomic_fetch_add_4 */
    invoke(r8);
    r11 = 20;
    r10 = r3;
    r8 = literal_4202eaa8;  /* device_enqueue_outbound */
    invoke(r8);
    if (r10 != 0) goto block_4204a84b;
    r10 = literal_4202eaa0;  /* 0x3fcd01f0 */
    r12 = 3;
    r11 = 1;
    r8 = literal_4202e0b4;  /* __atomic_fetch_sub_4 */
    invoke(r8);
    r9 = literal_4202e8e4;  /* 0x3fcd0760 */
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    goto block_4204a843;
block_4204a8e8: ;
    r7 = *(volatile u8 *)(sp + 55);
    if (r7 < 7) goto block_4204a8fc;
    r8 = -208;
    r8 = r8 + 32;
    r8 = r8 + sp;
    r11 = *(volatile u8 *)(r8 + 234);
    goto block_4204a85e;
block_4204a8fc: ;
    r8 = literal_4202ebf4;  /* 0x3fcc9a49 */
    r6 = literal_4202ec2c;  /* 0x3fcc8c58 */
    memory_barrier();
    *(volatile u8 *)r8 = r2;
    r8 = literal_4202e984;  /* 0x3fcc9a58 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    *(volatile u32 *)(sp + 32) = r8;
    if (r8 != 0) goto block_4204a91d;
    goto block_4204b537;
block_4204a91d: ;
    r8 = literal_4202e980;  /* 0x3fcd01f4 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4204a92f;
    goto block_4204b537;
block_4204a92f: ;
    r4 = r7 * 8u + r7;
    r4 = r4 * 2u + r7;
    r9 = r4 << 3;
    *(volatile u32 *)(sp + 28) = r9;
    r5 = r6 + r9;
    if (r10 != 6) goto block_4204a942;
    goto block_4204b196;
block_4204a942: ;
    r3 = literal_4202e8c8;  /* 0x3fcb7590 */
    if (r10 >= 7) goto block_4204a9a1;
    if (r10 != 3) goto block_4204a94e;
    goto block_4204b531;
block_4204a94e: ;
    if (r10 >= 4) goto block_4204a98b;
    r4 = r7 << 3;
    if (r10 != 1) goto block_4204a95a;
    goto block_4204ac52;
block_4204a95a: ;
    if (r10 == 2) goto block_4204a960;
    goto block_4204ab2e;
block_4204a960: ;
    r8 = r4 + r7;
    r8 = r8 * 2u + r7;
    r8 = r8 * 8u + r6;
    memory_barrier();
    r9 = *(volatile u8 *)(r8 + 6);
    r11 = *(volatile u8 *)(sp + 56);
    r9 = (r9 >> 0) & 0xffu;
    r10 = sp + 54;
    if (r11 == r9) goto block_4204a97d;
    goto block_4204aaa9;
block_4204a97d: ;
    r9 = *(volatile u8 *)(r8 + 54);
    if (r9 == 0) goto block_4204b01e;
block_4204a983: ;
    r10 = r5;
    fn_sub_4203f240();
    goto block_4204aaa9;
block_4204a98b: ;
    if (r10 == 4) goto block_4204a991;
    goto block_4204b046;
block_4204a991: ;
    r12 = 2;
block_4204a993: ;
    r11 = *(volatile u8 *)(sp + 56);
    r10 = r5;
    fn_sub_42041fb0();
    goto block_4204aaa9;
block_4204a9a1: ;
    r9 = 9;
    if (r10 != r9) goto block_4204a9aa;
    goto block_4204b1b4;
block_4204a9aa: ;
    if (r9 >= r10) goto block_4204a9b0;
    goto block_4204aa98;
block_4204a9b0: ;
    if (r10 == 7) goto block_4204a9b6;
    goto block_4204af9a;
block_4204a9b6: ;
    r8 = 0x16c;
    r8 = r8 + 32;
    r4 = r8 + sp;
    r12 = 8;
    r11 = sp + 60;
    r10 = r4;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r12 = 4;
    r11 = sp + 68;
    r10 = sp + 48;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r8 = -208;
    r8 = r8 + 32;
    r8 = r8 + sp;
    r11 = *(volatile u32 *)(r8 + 224);
    r12 = 0;
    r10 = r4;
    fn_sub_4203f11c();
    r11 = -1;
    r10 = r3;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = literal_4202e8b4;  /* 0x3fcc8880 */
    memory_barrier();
    r9 = *(volatile u8 *)r8;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 == 0) goto block_4204aa13;
    memory_barrier();
    r9 = *(volatile u8 *)r8;
    r9 = r9 - 1;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
block_4204aa13: ;
    r10 = r3;
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    r8 = literal_4202e984;  /* 0x3fcc9a58 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4204aaa9;
    r8 = literal_4202e980;  /* 0x3fcd01f4 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4204aaa9;
    r11 = -1;
    r10 = r3;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r4 = r7 << 3;
    r8 = r4 + r7;
    r8 = r8 * 2u + r7;
    r10 = r8 * 8u + r6;
    memory_barrier();
    r8 = *(volatile u8 *)(r10 + 5);
    r2 = 255;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 1) goto block_4204aa7b;
    memory_barrier();
    r8 = *(volatile u8 *)(r10 + 6);
    r9 = *(volatile u8 *)(sp + 56);
    r8 = (r8 >> 0) & 0xffu;
    if (r9 != r8) goto block_4204aa7b;
    r8 = *(volatile u8 *)(r10 + 102);
    if (r8 == 0) goto block_4204aa7b;
    r10 = r5;
    r8 = literal_4202ec18;  /* sub_40378ad8 */
    invoke(r8);
    r2 = r10;
block_4204aa7b: ;
    r4 = r4 + r7;
    r10 = r3;
    r4 = r4 * 2u + r7;
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    r4 = r4 * 8u + r6;
    r11 = *(volatile u8 *)(sp + 56);
    r10 = *(volatile u8 *)r4;
    r13 = 0;
    r12 = r2;
    goto block_4204acff;
block_4204aa98: ;
    r9 = 11;
    r7 = literal_4202e850;  /* 0x3fcc8892 */
    if (r10 != r9) goto block_4204aaa3;
    goto block_4204b1df;
block_4204aaa3: ;
    if (r10 != 12) goto block_4204aaa9;
    goto block_4204b304;
block_4204aaa9: ;
    r8 = -208;
    r8 = r8 + 32;
    r8 = r8 + sp;
    r11 = *(volatile u8 *)(r8 + 234);
    r10 = *(volatile u8 *)(r8 + 230);
    r8 = literal_4202f3a8;  /* device_relay_counts_pending */
    invoke(r8);
    if (r10 == 0) goto block_4204aacc;
    r10 = literal_4202f3a0;  /* 0x3fcc9080 */
    r12 = 4;
    r11 = 1;
    r8 = literal_4202e0b4;  /* __atomic_fetch_sub_4 */
    invoke(r8);
block_4204aacc: ;
    r6 = literal_4202e8c8;  /* 0x3fcb7590 */
    r8 = literal_4202ebf4;  /* 0x3fcc9a49 */
    r5 = 0;
    memory_barrier();
    *(volatile u8 *)r8 = r5;
    r11 = -1;
    r10 = r6;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = literal_4202f3a4;  /* 0x3fcc8c53 */
    r10 = *(volatile u8 *)(sp + 55);
    memory_barrier();
    r9 = *(volatile u8 *)r8;
    r7 = 1;
    set_left_shift(r10);
    r7 = r7 << shift_amount;
    memory_barrier();
    *(volatile u8 *)r8 = r5;
    r10 = r6;
    r7 = r7 | r9;
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    r5 = literal_4202ec2c;  /* 0x3fcc8c58 */
    r7 = (r7 >> 0) & 0xffu;
    r6 = 0;
block_4204ab11: ;
    if ((r7 & (1u << (r6 & 31u))) == 0) goto block_4204ab26;
    r8 = (r6 >> 0) & 0xffffu;
    r10 = r8 * 8u + r8;
    r10 = r10 * 2u + r8;
    r10 = r10 * 8u + r5;
    sp = sp | sp;
    fn_sub_4203bb3c();
block_4204ab26: ;
    r6 = r6 + 1;
    if (r6 != 7) goto block_4204ab11;
    goto block_4204a748;
block_4204ab2e: ;
    r10 = r5 | r5;
    fn_sub_4203bb3c();
    r8 = r4 + r7;
    r8 = r8 * 2u + r7;
    r8 = r8 * 8u + r6;
    r9 = *(volatile u8 *)(r8 + 122);
    if (r9 == 0) goto block_4204ab57;
    r11 = *(volatile u8 *)(r8 + 124);
    r9 = *(volatile u8 *)(sp + 60);
    r12 = 2;
    if (r9 != r11) goto block_4204ab51;
    r12 = *(volatile u8 *)(sp + 61);
block_4204ab51: ;
    r10 = r5 | r5;
    fn_sub_42041fb0();
block_4204ab57: ;
    r11 = -1;
    r10 = r3;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = r4 + r7;
    r8 = r8 * 2u + r7;
    r8 = r8 * 8u + r6;
    memory_barrier();
    r9 = *(volatile u8 *)(r8 + 6);
    r2 = *(volatile u8 *)(sp + 56);
    r9 = (r9 >> 0) & 0xffu;
    *(volatile u32 *)(sp + 32) = r9;
    if (r2 != r9) goto block_4204abb2;
    *(volatile u32 *)(sp + 36) = r8;
    r8 = *(volatile u32 *)(sp + 28);
    r12 = 8;
    r11 = r8 + 9;
    r10 = r8 + 125;
    r11 = r6 + r11;
    r10 = r6 + r10;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 36);
    r9 = *(volatile u32 *)(r8 + 24);
    r10 = *(volatile u32 *)(r8 + 32);
    r11 = *(volatile u32 *)(r8 + 36);
    *(volatile u32 *)(r8 + 136) = r9;
    r9 = 0;
    *(volatile u32 *)(r8 + 144) = r10;
    *(volatile u32 *)(r8 + 148) = r11;
    *(volatile u32 *)(r8 + 116) = r9;
    *(volatile u8 *)(r8 + 120) = r9;
    *(volatile u8 *)(r8 + 60) = r9;
    *(volatile u16 *)(r8 + 64) = r9;
    *(volatile u16 *)(r8 + 62) = r9;
block_4204abb2: ;
    r10 = r3;
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 32);
    if (r2 == r8) goto block_4204abc2;
    goto block_4204aaa9;
block_4204abc2: ;
    r8 = r4 + r7;
    r8 = r8 * 2u + r7;
    r11 = *(volatile u8 *)(sp + 56);
    r9 = r8 * 8u + r6;
    r13 = 1;
    r12 = *(volatile u8 *)(sp + 58);
    *(volatile u16 *)(r9 + 122) = r13;
    *(volatile u8 *)(r9 + 124) = r11;
    r10 = sp + 54;
    if ((r12 & (1u << 0)) == 0) goto block_4204abf8;
    r8 = *(volatile u8 *)r9;
    if (r8 != 0) goto block_4204abe8;
    r10 = r5;
    fn_sub_42040ee8();
block_4204abe8: ;
    r8 = r4 + r7;
    r8 = r8 * 2u + r7;
    r8 = r8 * 8u + r6;
    r9 = 1;
    *(volatile u8 *)(r8 + 123) = r9;
    goto block_4204aaa9;
block_4204abf8: ;
    if ((r12 & (1u << 6)) == 0) goto block_4204ac1f;
    r9 = literal_4202edf8;  /* 0x3fcc95b4 */
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    if ((r12 & (1u << 5)) == 0) goto block_4204ac10;
    goto block_4204aaa9;
block_4204ac10: ;
    r11 = r10 + 8;
    r12 = 1;
    r10 = r5;
    r8 = literal_4202ec14;  /* sub_403785c0 */
    invoke(r8);
    goto block_4204aaa9;
block_4204ac1f: ;
    r8 = *(volatile u8 *)(r9 + 20);
    if (r8 != 0) goto block_4204ac43;
    r8 = *(volatile u16 *)(r9 + 18);
    if (r8 == 0) goto block_4204ac43;
    r8 = literal_4202ebc4;  /* 0x3fccdc50 */
    r10 = literal_4202ebc8;  /* 0x3fcca7a8 */
    r8 = *(volatile u8 *)(r8 + 2);
    r10 = *(volatile u8 *)(r10 + 128);
    r8 = r8 | r10;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4204ac43;
    *(volatile u8 *)(r9 + 45) = r13;
    goto block_4204aaa9;
block_4204ac43: ;
    r13 = 0;
    r12 = 0;
    r10 = r5 | r5;
    fn_sub_420420e4();
    goto block_4204aaa9;
block_4204ac52: ;
    r2 = r4 + r7;
    r2 = r2 * 2u + r7;
    r2 = r2 * 8u + r6;
    memory_barrier();
    r9 = *(volatile u8 *)(r2 + 6);
    r11 = *(volatile u8 *)(sp + 56);
    r9 = (r9 >> 0) & 0xffu;
    r8 = sp + 54;
    if (r11 == r9) goto block_4204ac6f;
    goto block_4204aaa9;
block_4204ac6f: ;
    r9 = *(volatile u8 *)(r2 + 45);
    if (r9 != 0) goto block_4204ad08;
block_4204ac75: ;
    r12 = *(volatile u8 *)(sp + 57);
    r8 = 64;
    r9 = sp + 54;
    if (r8 >= r12) goto block_4204ac83;
    goto block_4204aaa9;
block_4204ac83: ;
    r8 = r9 + 6;
    r11 = r8;
    r10 = r5;
    *(volatile u32 *)(sp + 32) = r8;
    r8 = literal_4202ec14;  /* sub_403785c0 */
    invoke(r8);
    r8 = r4 + r7;
    r8 = r8 * 2u + r7;
    r2 = r8 * 8u + r6;
    r10 = *(volatile u8 *)(r2 + 54);
    if (r10 == 0) goto block_4204ad64;
    r11 = -1;
    r10 = r3;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    memory_barrier();
    r10 = *(volatile u8 *)(r2 + 6);
    r11 = *(volatile u8 *)(sp + 56);
    r10 = (r10 >> 0) & 0xffu;
    if (r11 == r10) goto block_4204acbb;
    goto block_4204ad5e;
block_4204acbb: ;
    memory_barrier();
    r11 = *(volatile u8 *)(r2 + 5);
    r11 = (r11 >> 0) & 0xffu;
    if (r11 == 1) goto block_4204acca;
    goto block_4204ad5e;
block_4204acca: ;
    r10 = *(volatile u8 *)(r2 + 109);
    r9 = *(volatile u8 *)(sp + 58);
    r10 = r10 + 1;
    *(volatile u8 *)(r2 + 109) = r10;
    if ((r9 & (1u << 0)) == 0) goto block_4204ad3e;
    r10 = r5;
    *(volatile u8 *)(r2 + 102) = r11;
    r8 = literal_4202ec18;  /* sub_40378ad8 */
    invoke(r8);
    r5 = r10;
block_4204ace5: ;
    r10 = r3;
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    r8 = r4 + r7;
    r8 = r8 * 2u + r7;
    r8 = r8 * 8u + r6;
    r11 = *(volatile u8 *)(sp + 56);
    r10 = *(volatile u8 *)r8;
    r13 = 0;
    r12 = r5;
block_4204acff: ;
    r8 = literal_4202ec1c;  /* sub_4037a5e4 */
    invoke(r8);
    goto block_4204aaa9;
block_4204ad08: ;
    r9 = 0;
    r13 = *(volatile u8 *)(r8 + 3);
    *(volatile u8 *)(r2 + 45) = r9;
    r12 = r8 + 6;
    r10 = r5 | r5;
    fn_sub_420420e4();
    memory_barrier();
    r9 = *(volatile u8 *)(r2 + 6);
    r8 = *(volatile u8 *)(sp + 56);
    r9 = (r9 >> 0) & 0xffu;
    if (r8 == r9) goto block_4204ad2c;
    goto block_4204aaa9;
block_4204ad2c: ;
    memory_barrier();
    r8 = *(volatile u8 *)(r2 + 5);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 1) goto block_4204ad3b;
    goto block_4204aaa9;
block_4204ad3b: ;
    goto block_4204ac75;
block_4204ad3e: ;
    r9 = *(volatile u8 *)(r2 + 110);
    if (r9 == 0) goto block_4204ad5e;
    r9 = *(volatile u8 *)(r2 + 111);
    if (r9 != 0) goto block_4204ad5e;
    r8 = *(volatile u8 *)(r2 + 108);
    r9 = 11;
    r8 = r8 - r10;
    r8 = (r8 >> 0) & 0xffu;
    if (r9 < r8) goto block_4204ad5e;
    r10 = r5;
    r8 = literal_4202f3ac;  /* sub_40378d58 */
    invoke(r8);
block_4204ad5e: ;
    r5 = 255;
    goto block_4204ace5;
block_4204ad64: ;
    r8 = 0x130;
    r8 = r8 + 32;
    r3 = r8 + sp;
    r12 = 64;
    r11 = 0;
    r10 = r3 + 63;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r10 = *(volatile u8 *)r2;
    r8 = 0x16f;
    *(volatile u8 *)(r3 + 60) = r10;
    r10 = *(volatile u8 *)(sp + 56);
    r8 = r8 + 32;
    *(volatile u8 *)(r3 + 61) = r10;
    r10 = *(volatile u8 *)(sp + 59);
    r12 = *(volatile u8 *)(sp + 57);
    r11 = *(volatile u32 *)(sp + 32);
    *(volatile u8 *)(r3 + 62) = r10;
    r10 = r8 + sp;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 28);
    r12 = *(volatile u8 *)(sp + 57);
    r8 = r8 + 125;
    r8 = r6 + r8;
    *(volatile u32 *)(sp + 28) = r8;
    r8 = *(volatile u8 *)r2;
    r9 = 0;
    r3 = 0;
    if (r8 != 0) goto block_4204ae32;
    if (r12 == 0) goto block_4204ae32;
    r10 = *(volatile u8 *)(r5 + 125);
    r8 = 33;
    if (r10 != r8) goto block_4204ae32;
    r10 = *(volatile u8 *)(r5 + 126);
    r8 = 9;
    if (r10 != r8) goto block_4204ae06;
    r8 = *(volatile u8 *)(r5 + 128);
    r8 = r8 - 2;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 >= 2) goto block_4204ae06;
    r8 = literal_4202edf4;  /* 0x3fcb854c */
    r11 = *(volatile u8 *)(r5 + 129);
    memory_barrier();
    r8 = *(volatile u8 *)(r8 + 10);
    r8 = (r8 >> 0) & 0xffu;
    if (r11 != r8) goto block_4204ae06;
    r8 = *(volatile u8 *)(r5 + 130);
    if (r8 != 0) goto block_4204ae06;
    r8 = 131;
    r8 = r5 + r8;
    r11 = *(volatile u8 *)r8;
    r8 = *(volatile u8 *)(r8 + 1);
    r8 = r8 << 8;
    r8 = r8 | r11;
    r8 = r8 - r12;
    r11 = 1;
    if (r8 == 0) r9 = r11;
block_4204ae06: ;
    r8 = 9;
    r3 = 0;
    if (r10 != r8) goto block_4204ae32;
    r8 = *(volatile u8 *)(r5 + 128);
    if (r8 != 2) goto block_4204ae32;
    r8 = *(volatile u8 *)(r5 + 130);
    if (r8 != 0) goto block_4204ae32;
    r10 = *(volatile u8 *)(r5 + 129);
    r11 = literal_4202e948;  /* 0x3fccc454 */
    r8 = r10 >> 5;
    r8 = r8 * 4u + r11;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    set_right_shift(r10);
    r8 = r8 >> shift_amount;
    r3 = (r8 >> 0) & 0x1u;
block_4204ae32: ;
    r8 = *(volatile u8 *)(sp + 58);
    if ((r8 & (1u << 1)) == 0) goto block_4204ae81;
    if (r9 == 0) goto block_4204ae49;
    r8 = 0x16f;
    r8 = r8 + 32;
    r10 = *(volatile u32 *)(sp + 28);
    r13 = 1;
    r11 = r8 + sp;
    fn_sub_420448fc();
block_4204ae49: ;
    if (r3 == 0) goto block_4204ae6b;
    r8 = r4 + r7;
    r8 = r8 * 2u + r7;
    r8 = r8 * 8u + r6;
    r9 = 0x16f;
    r9 = r9 + 32;
    r13 = *(volatile u8 *)(sp + 57);
    r11 = *(volatile u16 *)(r8 + 64);
    r10 = *(volatile u32 *)(sp + 28);
    r14 = 1;
    r12 = r9 + sp;
    fn_sub_4204a69c();
block_4204ae6b: ;
    r8 = r4 + r7;
    r8 = r8 * 2u + r7;
    r8 = r8 * 8u + r6;
    r10 = *(volatile u16 *)(r8 + 64);
    r9 = *(volatile u8 *)(sp + 57);
    r9 = r9 + r10;
    *(volatile u16 *)(r8 + 64) = r9;
    goto block_4204aaa9;
block_4204ae81: ;
    r8 = r4 + r7;
    r8 = r8 * 2u + r7;
    r8 = r8 * 8u + r6;
    r11 = *(volatile u8 *)(r8 + 46);
    r10 = r11 - 2;
    r10 = (r10 >> 0) & 0xffu;
    if (r10 < 2) goto block_4204ae98;
    goto block_4204af32;
block_4204ae98: ;
    r10 = *(volatile u16 *)(r8 + 50);
    if (r11 == 2) goto block_4204aea1;
    goto block_4204af8f;
block_4204aea1: ;
    r13 = *(volatile u16 *)(r8 + 48);
    r5 = r10;
block_4204aea6: ;
    r8 = r4 + r7;
    r8 = r8 * 2u + r7;
    r8 = r8 * 8u + r6;
    r2 = *(volatile u16 *)(r8 + 64);
    r5 = r5 + r13;
    r11 = r12 + r2;
    if (r2 >= r5) goto block_4204af32;
    if (r13 >= r11) goto block_4204af32;
    r12 = *(volatile u16 *)(r8 + 52);
    r10 = r12 + r10;
    r12 = literal_4202e90c;  /* 0x00000800 */
    if (r12 < r10) goto block_4204af32;
    r12 = unsigned_max(r2, r13);
    *(volatile u32 *)(sp + 44) = r9;
    r5 = unsigned_min(r5, r11);
    *(volatile u32 *)(sp + 36) = r8;
    *(volatile u32 *)(sp + 40) = r13;
    *(volatile u32 *)(sp + 32) = r12;
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    r8 = 0x16c;
    r12 = *(volatile u32 *)(sp + 32);
    r8 = r8 + 32;
    r2 = r2 - 3;
    r10 = r8 + sp;
    r2 = -r2;
    r8 = *(volatile u32 *)(sp + 36);
    r2 = r2 + r12;
    r13 = *(volatile u32 *)(sp + 40);
    r2 = r10 + r2;
    r10 = *(volatile u16 *)(r8 + 52);
    r13 = r12 - r13;
    r11 = literal_4202ebdc;  /* 0x3fccd450 */
    r10 = r10 + r13;
    r5 = r5 - r12;
    r11 = r10 + r11;
    r12 = r5;
    r10 = r2;
    *(volatile u32 *)(sp + 32) = r11;
    r8 = literal_4202e6d8;  /* rom_memcmp */
    invoke(r8);
    r11 = *(volatile u32 *)(sp + 32);
    r9 = *(volatile u32 *)(sp + 44);
    if (r10 == 0) goto block_4204af1c;
    r8 = *(volatile u32 *)(sp + 36);
    r10 = -128;
    *(volatile u8 *)(r8 + 120) = r10;
block_4204af1c: ;
    r12 = r5 | r5;
    r10 = r2 | r2;
    *(volatile u32 *)(sp + 32) = r9;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    r9 = *(volatile u32 *)(sp + 32);
block_4204af32: ;
    if (r9 == 0) goto block_4204af46;
    r8 = 0x16f;
    r8 = r8 + 32;
    r12 = *(volatile u8 *)(sp + 57);
    r10 = *(volatile u32 *)(sp + 28);
    r13 = 0;
    r11 = r8 + sp;
    fn_sub_420448fc();
block_4204af46: ;
    if (r3 == 0) goto block_4204af65;
    r8 = r4 + r7;
    r8 = r8 * 2u + r7;
    r8 = r8 * 8u + r6;
    r9 = 0x16f;
    r9 = r9 + 32;
    r13 = *(volatile u8 *)(sp + 57);
    r11 = *(volatile u16 *)(r8 + 64);
    r10 = *(volatile u32 *)(sp + 28);
    r14 = 0;
    r12 = r9 + sp;
    fn_sub_4204a69c();
block_4204af65: ;
    r8 = r4 + r7;
    r8 = r8 * 2u + r7;
    r8 = r8 * 8u + r6;
    r9 = *(volatile u16 *)(r8 + 64);
    r13 = *(volatile u8 *)(sp + 57);
    r11 = 0;
    r9 = r13 + r9;
    *(volatile u16 *)(r8 + 64) = r9;
    r8 = 0x16c;
    r8 = r8 + 32;
    r13 = r13 + 3;
    r12 = r8 + sp;
    r10 = 70;
block_4204af86: ;
    r8 = literal_4202e6d4;  /* link_send_wait100 */
    invoke(r8);
    goto block_4204aaa9;
block_4204af8f: ;
    r5 = *(volatile u16 *)(r8 + 18);
    r13 = 0;
    r5 = unsigned_min(r5, r10);
    goto block_4204aea6;
block_4204af9a: ;
    r3 = r7 << 3;
    r4 = r3 + r7;
    r4 = r4 * 2u + r7;
    r4 = r4 * 8u + r6;
    memory_barrier();
    r8 = *(volatile u8 *)(r4 + 6);
    r11 = *(volatile u8 *)(sp + 56);
    r8 = (r8 >> 0) & 0xffu;
    if (r11 == r8) goto block_4204afb8;
    goto block_4204aaa9;
block_4204afb8: ;
    r8 = *(volatile u8 *)(r4 + 45);
    if (r8 == 0) goto block_4204afee;
    r8 = 0;
    *(volatile u8 *)(r4 + 45) = r8;
    r13 = 0;
    r12 = 0;
    r10 = r5;
    fn_sub_420420e4();
    memory_barrier();
    r8 = *(volatile u8 *)(r4 + 6);
    r11 = *(volatile u8 *)(sp + 56);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == r11) goto block_4204afdf;
    goto block_4204aaa9;
block_4204afdf: ;
    memory_barrier();
    r8 = *(volatile u8 *)(r4 + 5);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 1) goto block_4204afee;
    goto block_4204aaa9;
block_4204afee: ;
    r3 = r3 + r7;
    r3 = r3 * 2u + r7;
    r8 = 0x130;
    r3 = r3 * 8u + r6;
    r9 = *(volatile u8 *)r3;
    r8 = r8 + 32;
    r8 = r8 + sp;
    *(volatile u8 *)(r8 + 60) = r9;
    r9 = *(volatile u8 *)(sp + 57);
    *(volatile u8 *)(r8 + 61) = r11;
    *(volatile u8 *)(r8 + 62) = r9;
    r8 = 0x16c;
    r8 = r8 + 32;
    r13 = 3;
    r12 = r8 + sp;
    r11 = 0;
    r10 = 76;
    goto block_4204af86;
block_4204b01e: ;
    r9 = 0x130;
    r8 = *(volatile u8 *)r8;
    r9 = r9 + 32;
    r9 = r9 + sp;
    *(volatile u8 *)(r9 + 60) = r8;
    r8 = *(volatile u8 *)(r10 + 3);
    *(volatile u8 *)(r9 + 61) = r11;
block_4204b032: ;
    *(volatile u8 *)(r9 + 62) = r8;
    r8 = 0x16c;
    r8 = r8 + 32;
    r13 = 3;
    r12 = r8 + sp;
    r11 = 0;
    r10 = 71;
    goto block_4204af86;
block_4204b046: ;
    r4 = r7 << 3;
    r2 = r4 + r7;
    r2 = r2 * 2u + r7;
    r2 = r2 * 8u + r6;
    memory_barrier();
    r8 = *(volatile u8 *)(r2 + 6);
    r10 = *(volatile u8 *)(sp + 56);
    r8 = (r8 >> 0) & 0xffu;
    r13 = sp + 54;
    if (r10 == r8) goto block_4204b066;
    goto block_4204aaa9;
block_4204b066: ;
    r8 = *(volatile u8 *)(r2 + 46);
    if (r8 != 8) goto block_4204b088;
    r8 = 0x130;
    r8 = r8 + 32;
    r9 = r8 + sp;
    r8 = *(volatile u8 *)r2;
    *(volatile u8 *)(r9 + 61) = r10;
    *(volatile u8 *)(r9 + 60) = r8;
    r8 = *(volatile u8 *)(r2 + 60);
    r8 = r8 + 1;
    *(volatile u8 *)(r2 + 60) = r8;
    goto block_4204b032;
block_4204b088: ;
    r12 = *(volatile u8 *)(r13 + 3);
    r8 = 64;
    if (r8 >= r12) goto block_4204b093;
    goto block_4204aaa9;
block_4204b093: ;
    r8 = 0x16c;
    r8 = r8 + 32;
    r3 = r8 + sp;
    r11 = r13 + 6;
    r10 = r3;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r8 = *(volatile u8 *)(r2 + 46);
    if (r8 == 7) goto block_4204b0ae;
    goto block_4204b130;
block_4204b0ae: ;
    r8 = *(volatile u16 *)(r2 + 48);
    r14 = *(volatile u16 *)(r2 + 50);
    r9 = *(volatile u16 *)(r2 + 62);
    r11 = *(volatile u8 *)(sp + 57);
    r12 = r8 + r14;
    r11 = r11 + r9;
    if (r9 < r12) goto block_4204b0c4;
    goto block_4204b16a;
block_4204b0c4: ;
    if (r8 < r11) goto block_4204b0ca;
    goto block_4204b16a;
block_4204b0ca: ;
    r10 = *(volatile u16 *)(r2 + 52);
    r13 = literal_4202e90c;  /* 0x00000800 */
    r10 = r10 + r14;
    if (r13 >= r10) goto block_4204b0d8;
    goto block_4204b16a;
block_4204b0d8: ;
    r10 = unsigned_max(r8, r9);
    r12 = unsigned_min(r12, r11);
    *(volatile u32 *)(sp + 40) = r9;
    *(volatile u32 *)(sp + 36) = r8;
    *(volatile u32 *)(sp + 32) = r10;
    *(volatile u32 *)(sp + 28) = r12;
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    r10 = *(volatile u32 *)(sp + 32);
    r9 = *(volatile u32 *)(sp + 40);
    r8 = *(volatile u32 *)(sp + 36);
    r9 = r10 - r9;
    r3 = r3 + r9;
    r9 = *(volatile u16 *)(r2 + 52);
    r8 = r10 - r8;
    r8 = r9 + r8;
    r12 = *(volatile u32 *)(sp + 28);
    r9 = literal_4202ebdc;  /* 0x3fccd450 */
    r12 = r12 - r10;
    r11 = r8 + r9;
    r10 = r3;
    *(volatile u32 *)(sp + 32) = r12;
    *(volatile u32 *)(sp + 28) = r11;
    r8 = literal_4202e6d8;  /* rom_memcmp */
    invoke(r8);
    r11 = *(volatile u32 *)(sp + 28);
    r12 = *(volatile u32 *)(sp + 32);
    if (r10 == 0) goto block_4204b121;
    r8 = -128;
    *(volatile u8 *)(r2 + 120) = r8;
block_4204b121: ;
    r10 = r3 | r3;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
block_4204b130: ;
    r8 = r4 + r7;
    r8 = r8 * 2u + r7;
    r3 = r8 * 8u + r6;
    r9 = *(volatile u8 *)(r3 + 46);
    r8 = 254;
    if (r9 != r8) goto block_4204b16a;
    r8 = *(volatile u16 *)(r3 + 62);
    if (r8 != 0) goto block_4204b16a;
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    r8 = literal_4202eeb0;  /* sub_4037cd5c */
    invoke(r8);
    r8 = 0x16c;
    r8 = r8 + 32;
    r12 = *(volatile u8 *)(sp + 57);
    r10 = *(volatile u8 *)(r3 + 129);
    r11 = r8 + sp;
    fn_sub_42011ecc();
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
block_4204b16a: ;
    r4 = r4 + r7;
    r4 = r4 * 2u + r7;
    r4 = r4 * 8u + r6;
    r9 = *(volatile u16 *)(r4 + 62);
    r13 = *(volatile u8 *)(sp + 57);
    r14 = *(volatile u8 *)(sp + 58);
    r9 = r13 + r9;
    *(volatile u16 *)(r4 + 62) = r9;
    r9 = 0x16c;
    r9 = r9 + 32;
    r11 = *(volatile u8 *)(sp + 56);
    r14 = (r14 >> 0) & 0x1u;
    r12 = r9 + sp;
    r10 = r5;
    fn_sub_4203f168();
    goto block_4204aaa9;
block_4204b196: ;
    r8 = r7 * 8u + r7;
    r8 = r8 * 2u + r7;
    r8 = r8 * 8u + r6;
    memory_barrier();
    r8 = *(volatile u8 *)(r8 + 6);
    r11 = *(volatile u8 *)(sp + 56);
    r8 = (r8 >> 0) & 0xffu;
    if (r11 == r8) goto block_4204b1b1;
    goto block_4204aaa9;
block_4204b1b1: ;
    goto block_4204a983;
block_4204b1b4: ;
    r11 = sp + 68;
    r12 = 4;
    r10 = sp + 48;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r8 = -208;
    r8 = r8 + 32;
    r8 = r8 + sp;
    r12 = *(volatile u32 *)(r8 + 224);
    r14 = 0;
    r13 = 1;
    r11 = 0;
    r10 = sp + 60;
    fn_sub_4203f04c();
    goto block_4204aaa9;
block_4204b1df: ;
    r11 = -1;
    r10 = r3;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r11 = literal_4202e854;  /* 0x3fcc8893 */
    r8 = 0;
    r5 = -1;
block_4204b1f0: ;
    memory_barrier();
    r9 = *(volatile u8 *)r7;
    r9 = (r9 >> 0) & 0xffu;
    if (r8 >= r9) goto block_4204b1ff;
    goto block_4204b2a9;
block_4204b1ff: ;
    r6 = 0;
    if (r5 == -1) goto block_4204b245;
    r10 = r5;
block_4204b206: ;
    r8 = literal_4202e854;  /* 0x3fcc8893 */
    r9 = r10 * 2u + r10;
    r9 = r9 * 2u + r8;
    r8 = *(volatile u8 *)(r9 + 3);
    r11 = 1;
    r6 = *(volatile u8 *)(r9 + 5);
    r8 = r8 | r11;
    *(volatile u8 *)(r9 + 3) = r8;
    r8 = *(volatile u8 *)(r9 + 4);
    r6 = r6 << 8;
    r6 = r6 | r8;
    r8 = 0x130;
    r11 = *(volatile u8 *)r9;
    r8 = r8 + 32;
    r9 = *(volatile u8 *)(r9 + 1);
    r8 = r8 + sp;
    *(volatile u8 *)(r8 + 61) = r9;
    r9 = r6 >> 8;
    *(volatile u8 *)(r8 + 60) = r11;
    *(volatile u8 *)(r8 + 62) = r6;
    *(volatile u8 *)(r8 + 63) = r9;
    r5 = r10;
block_4204b245: ;
    r10 = r3;
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    if (r5 != -1) goto block_4204b253;
    goto block_4204aaa9;
block_4204b253: ;
    r8 = 0x16c;
    r8 = r8 + 32;
    r13 = 4;
    r12 = r8 + sp;
    r11 = 0;
    r10 = 78;
    r8 = literal_4202e6d4;  /* link_send_wait100 */
    invoke(r8);
    if (r10 != 0) goto block_4204b1df;
    r11 = -1;
    r10 = r3;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = 0x130;
    r8 = r8 + 32;
    r8 = r8 + sp;
    r11 = *(volatile u8 *)(r8 + 60);
    r12 = *(volatile u8 *)(r8 + 61);
    r13 = literal_4202e854;  /* 0x3fcc8893 */
    r9 = 0;
block_4204b287: ;
    memory_barrier();
    r8 = *(volatile u8 *)r7;
    r8 = (r8 >> 0) & 0xffu;
    if (r9 < r8) goto block_4204b2d0;
    r8 = literal_4202ea5c;  /* 0x3fcc8881 */
    r9 = 1;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    r10 = r3;
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    goto block_4204aaa9;
block_4204b2a9: ;
    r9 = r8 * 2u + r8;
    r9 = r9 * 2u + r11;
    r12 = *(volatile u8 *)(r9 + 3);
    r10 = r8;
    if ((r12 & (1u << 0)) != 0) goto block_4204b2c0;
    r9 = *(volatile u8 *)r9;
    if (r5 == -1) goto block_4204b2c8;
    if (r9 == 0) goto block_4204b206;
block_4204b2c0: ;
    r8 = r8 + 1;
    r8 = (r8 >> 0) & 0xffu;
    goto block_4204b1f0;
block_4204b2c8: ;
    if (r9 == 0) goto block_4204b206;
    r5 = r8;
    goto block_4204b2c0;
block_4204b2d0: ;
    r8 = r9 * 2u + r9;
    r8 = r8 * 2u + r13;
    r10 = *(volatile u8 *)r8;
    if (r10 != r11) goto block_4204b2fc;
    r10 = *(volatile u8 *)(r8 + 1);
    if (r10 != r12) goto block_4204b2fc;
    r10 = *(volatile u8 *)(r8 + 5);
    r14 = *(volatile u8 *)(r8 + 4);
    r10 = r10 << 8;
    r10 = r10 | r14;
    if (r10 != r6) goto block_4204b2fc;
    r10 = *(volatile u8 *)(r8 + 3);
    r14 = -2;
    r10 = r10 & r14;
    *(volatile u8 *)(r8 + 3) = r10;
block_4204b2fc: ;
    r9 = r9 + 1;
    r9 = (r9 >> 0) & 0xffu;
    goto block_4204b287;
block_4204b304: ;
    *(volatile u32 *)(sp + 36) = r8;
    r8 = -208;
    r8 = r8 + 32;
    r4 = r8 + sp;
    r8 = *(volatile u8 *)(r4 + 237);
    r11 = -1;
    r10 = r3;
    *(volatile u32 *)(sp + 28) = r8;
    r5 = *(volatile u16 *)(r4 + 238);
    r6 = *(volatile u8 *)(r4 + 240);
    r7 = *(volatile u8 *)(r4 + 241);
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r13 = *(volatile u8 *)(r4 + 236);
    r12 = literal_4202e850;  /* 0x3fcc8892 */
    r15 = literal_4202e854;  /* 0x3fcc8893 */
    r8 = *(volatile u32 *)(sp + 36);
    r9 = 0;
block_4204b333: ;
    memory_barrier();
    r10 = *(volatile u8 *)r12;
    r10 = (r10 >> 0) & 0xffu;
    if (r9 >= r10) goto block_4204b389;
    r10 = r9 * 2u + r9;
    r10 = r10 * 2u + r15;
    r11 = *(volatile u8 *)r10;
    if (r11 != r13) goto block_4204b368;
    r11 = *(volatile u8 *)(r10 + 1);
    r14 = *(volatile u32 *)(sp + 28);
    if (r11 != r14) goto block_4204b368;
    r11 = *(volatile u8 *)(r10 + 5);
    r14 = *(volatile u8 *)(r10 + 4);
    r11 = r11 << 8;
    r11 = r11 | r14;
    if (r11 != r5) goto block_4204b368;
    r3 = *(volatile u8 *)(r10 + 3);
    if ((r3 & (1u << 0)) != 0) goto block_4204b370;
block_4204b368: ;
    r9 = r9 + 1;
    r9 = (r9 >> 0) & 0xffu;
    goto block_4204b333;
block_4204b370: ;
    r9 = 255;
    if (r6 != r9) goto block_4204b390;
    r9 = -2;
    r9 = r3 & r9;
    *(volatile u8 *)(r10 + 3) = r9;
    r9 = literal_4202ea5c;  /* 0x3fcc8881 */
    r10 = 1;
    memory_barrier();
    *(volatile u8 *)r9 = r10;
block_4204b389: ;
    r3 = 0;
    r5 = 0;
    goto block_4204b3ba;
block_4204b390: ;
    memory_barrier();
    r11 = *(volatile u8 *)r12;
    r5 = *(volatile u8 *)(r10 + 2);
    r11 = r11 - 1;
    r11 = (r11 >> 0) & 0xffu;
    memory_barrier();
    *(volatile u8 *)r12 = r11;
    r11 = r11 * 2u + r11;
    r12 = 6;
    r11 = r11 * 2u + r15;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 32);
    r3 = (r3 >> 1) & 0x1u;
block_4204b3ba: ;
    r9 = literal_4202e820;  /* 0x3fcd0294 */
    *(volatile u32 *)(sp + 32) = r8;
    r10 = literal_4202e8c8;  /* 0x3fcb7590 */
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    *(volatile u32 *)(sp + 36) = r8;
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 32);
    r9 = 1;
    r8 = r8 ^ r9;
    if (r8 == 0) goto block_4204b3db;
    goto block_4204aaa9;
block_4204b3db: ;
    r10 = 1;
    if (r6 != 0) r8 = r10;
    if (r8 == 0) goto block_4204b3e5;
    goto block_4204aaa9;
block_4204b3e5: ;
    r8 = literal_4202e984;  /* 0x3fcc9a58 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4204b3f6;
    goto block_4204aaa9;
block_4204b3f6: ;
    r8 = literal_4202e980;  /* 0x3fcd01f4 */
    memory_barrier();
    r9 = *(volatile u8 *)r8;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 == 0) goto block_4204b407;
    goto block_4204aaa9;
block_4204b407: ;
    r8 = 0x130;
    r11 = r7 - r5;
    r6 = r9;
    r8 = r8 + 32;
    if (r11 == 0) r6 = r10;
    r4 = r8 + sp;
    r8 = r3 & r6;
    *(volatile u32 *)(sp + 32) = r8;
    r8 = -208;
    r8 = r8 + 32;
    r8 = r8 + sp;
    r6 = *(volatile u8 *)(r8 + 236);
    *(volatile u32 *)(r4 + 60) = r9;
    *(volatile u32 *)(r4 + 64) = r9;
    if (r6 != 0) goto block_4204b476;
    r10 = 0;
    r8 = literal_4202ec40;  /* usb_device_is_configured */
    invoke(r8);
    if (r10 == 0) goto block_4204b44a;
    r9 = literal_4202e7f8;  /* 0x3fcd1966 */
    r9 = *(volatile u16 *)r9;
    if (r9 < 6) goto block_4204b44a;
    r9 = literal_4202e7ec;  /* 0x3fcb84cc */
    r9 = *(volatile u32 *)r9;
    r6 = *(volatile u8 *)(r9 + 5);
block_4204b44a: ;
    r8 = *(volatile u32 *)(sp + 32);
    r11 = r7 - r6;
    r3 = 1;
    if (r11 == 0) r3 = r11;
    r9 = 9;
    r3 = r8 | r3;
    *(volatile u8 *)(r4 + 61) = r9;
    *(volatile u8 *)(r4 + 62) = r7;
block_4204b45f: ;
    if (r3 != 0) goto block_4204b464;
    goto block_4204aaa9;
block_4204b464: ;
    r8 = 0x16c;
    r8 = r8 + 32;
    r11 = *(volatile u32 *)(sp + 36);
    r12 = 1;
    r10 = r8 + sp;
    fn_sub_4203f11c();
    goto block_4204aaa9;
block_4204b476: ;
    if (r6 != 1) goto block_4204b4bf;
    r10 = 0;
    r8 = literal_4202ec40;  /* usb_device_is_configured */
    invoke(r8);
    if (r10 != 0) goto block_4204b486;
    goto block_4204aaa9;
block_4204b486: ;
    r8 = *(volatile u32 *)(sp + 32);
    if (r8 != 0) goto block_4204b4a7;
    r10 = *(volatile u32 *)(sp + 28);
    r2 = 0;
    r8 = literal_4202f0e4;  /* ep0_cached_alternate_slot */
    invoke(r8);
    if (r10 != -1) goto block_4204b4a7;
    r9 = literal_4202e7fc;  /* 0x3fcd00e6 */
    r8 = *(volatile u32 *)(sp + 28);
    r9 = r9 + r8;
    r9 = *(volatile u8 *)r9;
    r9 = r9 - r7;
    if (r9 != 0) r2 = r6;
block_4204b4a7: ;
    r9 = 1;
    *(volatile u8 *)(r4 + 60) = r9;
    r9 = 11;
    r3 = (r2 >> 0) & 0x1u;
    *(volatile u8 *)(r4 + 61) = r9;
    *(volatile u8 *)(r4 + 62) = r7;
block_4204b4b7: ;
    r8 = *(volatile u32 *)(sp + 28);
    *(volatile u8 *)(r4 + 64) = r8;
    goto block_4204b45f;
block_4204b4bf: ;
    if (r6 != 2) goto block_4204b4e7;
    r11 = literal_4202ea98;  /* 0x3fcc9a59 */
    r9 = 2;
    memory_barrier();
    r3 = *(volatile u8 *)r11;
    r9 = r7 & r9;
    r11 = (r9 >> 1) & 0x1u;
    r3 = r3 ^ r11;
    r11 = 3;
    if (r9 == 0) r11 = r10;
    r3 = (r3 >> 0) & 0xffu;
    *(volatile u8 *)(r4 + 61) = r11;
    *(volatile u8 *)(r4 + 62) = r10;
    goto block_4204b45f;
block_4204b4e7: ;
    *(volatile u8 *)(r8 + 224) = r9;
    r10 = 0;
    r8 = literal_4202ec40;  /* usb_device_is_configured */
    invoke(r8);
    if (r10 != 0) goto block_4204b4f7;
    goto block_4204aaa9;
block_4204b4f7: ;
    r10 = *(volatile u32 *)(sp + 28);
    r11 = sp + 48;
    r8 = literal_4202f1e8;  /* sub_40377890 */
    invoke(r8);
    if (r10 != 0) goto block_4204b507;
    goto block_4204aaa9;
block_4204b507: ;
    r9 = (r7 >> 0) & 0x1u;
    r8 = -208;
    r10 = sp + 32;
    r7 = r9;
    r8 = r8 + r10;
    if (r3 == 0) goto block_4204b519;
    if (r5 == r9) goto block_4204b51f;
block_4204b519: ;
    r3 = *(volatile u8 *)(r8 + 224);
    r3 = r7 ^ r3;
block_4204b51f: ;
    r9 = 2;
    *(volatile u8 *)(r4 + 60) = r9;
    r10 = 3;
    r9 = 1;
    if (r7 != 0) r9 = r10;
    *(volatile u8 *)(r4 + 61) = r9;
    goto block_4204b4b7;
block_4204b531: ;
    r12 = *(volatile u8 *)(sp + 57);
    goto block_4204a993;
block_4204b537: ;
    r8 = r7 * 8u + r7;
    r8 = r8 * 2u + r7;
    r8 = r8 * 8u + r6;
    r9 = 0;
    *(volatile u8 *)(r8 + 122) = r9;
    goto block_4204aaa9;
}
