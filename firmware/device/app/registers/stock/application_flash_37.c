#include "registers.h"

/* 0x42043a94  sub_42043a94 */
void fn_sub_42043a94(void)
{
    frame_allocate(32);
    r8 = literal_4202ecac;  /* 0x3fcd0ba0 */
    r12 = literal_4202eca8;  /* 0x3fcd0bb0 */
    r9 = *(volatile u32 *)r8;
    r11 = r4 | r4;
    r10 = (r3 >> 0) & 0xffu;
    r8 = 0;
block_42043aa9: ;
    if (r8 == 6) goto block_42043abe;
    if ((s32)r8 >= (s32)r9) goto block_42043abe;
    r13 = r8 + r12;
    r13 = *(volatile u8 *)r13;
    if (r13 != r10) goto block_42043ac0;
    r13 = 5;
    r12 = 3;
    fn_sub_4204389c();
block_42043abe: ;
    return;
block_42043ac0: ;
    r8 = r8 + 1;
    goto block_42043aa9;
}

/* 0x42043084  sub_42043084 */
void fn_sub_42043084(void)
{
    frame_allocate(32);
    r10 = literal_4202e870;  /* 0x3fcc9e6c */
    r12 = 2;
    r11 = 0;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r7 = literal_4202e868;  /* 0x3fcb7668 */
    r6 = 0;
    r5 = r7;
    r4 = 0x388;
block_4204309e: ;
    r10 = r6 | r6;
    fn_sub_420426f0();
    r8 = *(volatile u8 *)(r7 + 4);
    if (r8 == 0) goto block_420430bc;
    r8 = *(volatile u32 *)(r7 + 8);
    if (r8 == 0) goto block_420430bc;
    if (r6 != 0) goto block_420430e5;
    r12 = *(volatile u16 *)(r5 + 6);
    r11 = literal_4202ee30;  /* 0x3fcb79f0 */
    r10 = literal_4202e918;  /* 0x3fcb7670 */
    fn_leaf_42037204_clear_bits();
block_420430bc: ;
    r8 = 0x470;
    r6 = r6 + 1;
    r7 = r7 + r8;
    if (r6 != 3) goto block_4204309e;
    r7 = literal_4202e95c;  /* 0x3fccc660 */
    r8 = r7 + 0x600;
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_420430e3;
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    r12 = r10;
    r13 = r11;
    r10 = r7;
    r8 = literal_4202eea8;  /* sub_4039cd64 */
    invoke(r8);
block_420430e3: ;
    return;
block_420430e5: ;
    r12 = 64;
    r11 = 0;
    r10 = r7 + r4;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    if (r6 != 1) goto block_42043105;
    r8 = r5 + 0x400;
    r8 = *(volatile u32 *)(r8 + 120);
    r8 = *(volatile u8 *)(r8 + 219);
block_420430fd: ;
    r9 = r7 + r4;
    *(volatile u8 *)r9 = r8;
    goto block_420430bc;
block_42043105: ;
    r8 = r5 + 0x800;
    r8 = *(volatile u32 *)(r8 + 232);
    r8 = r8 + 0x100;
    r8 = *(volatile u8 *)(r8 + 31);
    goto block_420430fd;
}

/* 0x42043834  sub_42043834 */
void fn_sub_42043834(void)
{
    frame_allocate(32);
    r8 = literal_4202edf4;  /* 0x3fcb854c */
    r9 = (r2 >> 0) & 0xfu;
    memory_barrier();
    r8 = *(volatile u16 *)r8;
    r8 = (r8 >> 0) & 0xffffu;
    set_right_shift(r9);
    r8 = (s32)r8 >> shift_amount;
    r9 = -1;
    r8 = r8 ^ r9;
    r8 = (r8 >> 0) & 0x1u;
    if (r8 != 0) goto block_4204387b;
    r9 = 1;
    if (r4 == 0) r8 = r9;
    if (r8 != 0) goto block_4204387b;
    r8 = literal_4202ef14;  /* 0x3fccff34 */
    r10 = *(volatile u32 *)r8;
    if (r10 == 0) goto block_4204387d;
    r11 = 0;
    r8 = literal_4202eb6c;  /* xQueueSemaphoreTake */
    invoke(r8);
    if (r10 == 1) goto block_4204387d;
    r12 = r5;
    r11 = r4;
    r10 = r3;
    fn_sub_42011a48();
block_4204387b: ;
    return;
block_4204387d: ;
    r8 = literal_4202eeb0;  /* sub_4037cd5c */
    invoke(r8);
    r13 = r5 | r5;
    r12 = r4 | r4;
    r11 = r3 | r3;
    r10 = r2;
    fn_sub_42011ba8();
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    goto block_4204387b;
}

/* 0x42043a34  sub_42043a34 */
void fn_sub_42043a34(void)
{
    frame_allocate(48);
    r10 = literal_4202e724;  /* 0x3fcb8490 */
    r11 = -1;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r10 = literal_4202e830;  /* 0x3fcd0040 */
    r7 = r4;
    r4 = (r3 >> 0) & 0xffu;
    r11 = r4;
    r8 = literal_4202ea4c;  /* sub_4038802c */
    invoke(r8);
    r9 = 1;
    r8 = r10 + 1;
    r9 = r9 + 0x2000;
    r3 = r10;
    if ((r9 & (1u << (r8 & 31u))) != 0) goto block_42043a8d;
    r8 = literal_4202e830;  /* 0x3fcd0040 */
    r10 = r10 * 4u + r10;
    r10 = r10 * 2u + r8;
    r12 = *(volatile u8 *)(r10 + 1);
block_42043a6a: ;
    r10 = literal_4202e724;  /* 0x3fcb8490 */
    *(volatile u32 *)(sp + 12) = r12;
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    if (r3 == -1) goto block_42043a8a;
    r12 = *(volatile u32 *)(sp + 12);
    r13 = 6;
    if (r12 != 2) goto block_42043a81;
    r13 = 7;
block_42043a81: ;
    r11 = r7 | r7;
    r10 = r4 | r4;
    fn_sub_4204389c();
block_42043a8a: ;
    return;
block_42043a8d: ;
    r3 = -1;
    r12 = 0;
    goto block_42043a6a;
}

/* 0x42043114  sub_42043114 */
void fn_sub_42043114(void)
{
    frame_allocate(224);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    memory_barrier();
    *(volatile u32 *)(sp + 188) = r8;
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    r8 = literal_4202e6a0;  /* 0x000493e0 */
    r6 = r11;
    r2 = r10 + r8;
    if (r2 >= r8) goto block_42043138;
    r6 = r11 + 1;
block_42043138: ;
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    r8 = literal_4202eeb0;  /* sub_4037cd5c */
    invoke(r8);
    r8 = literal_4202e950;  /* 0x3fcc9092 */
    r7 = literal_4202e824;  /* 0x3fccc478 */
    r9 = 1;
    *(volatile u8 *)r8 = r9;
    r10 = r7;
    fn_app_420107f4_sub_420107f4();
    r10 = r7;
    fn_sub_42010940();
    r10 = r7;
    fn_app_42010620_reset_record_flags();
    r8 = 0;
    *(volatile u32 *)(r7 + 0x1a0) = r8;
    *(volatile u32 *)(r7 + 0x1a4) = r8;
    r8 = literal_4202eb8c;  /* sub_40379d24 */
    invoke(r8);
    r4 = 0;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
block_42043174: ;
    r7 = 0;
    *(volatile u32 *)(sp + 40) = r7;
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    r8 = literal_4202eb88;  /* 0x3fccaa18 */
    r5 = sp - 64;
    r9 = *(volatile u32 *)(r8 + 8);
    *(volatile u16 *)(r8 + 16) = r7;
    *(volatile u32 *)(r8 + 12) = r9;
    r8 = literal_4202e814;  /* 0x3fccaa09 */
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_420431b3;
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    if ((s32)r11 < (s32)r6) goto block_420431a2;
    if (r6 != r11) goto block_420431b3;
    if (r10 >= r2) goto block_420431b3;
block_420431a2: ;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    r10 = 1;
    r8 = literal_4202e5f4;  /* vTaskDelay */
    invoke(r8);
    goto block_42043174;
block_420431b3: ;
    r11 = sp + 47;
    r12 = 65;
    r10 = sp + 40;
    fn_sub_42011e08();
    r3 = r10 | r10;
    if (r10 == 0) goto block_42043273;
    r9 = *(volatile u32 *)(r5 + 104);
    if (r9 == 0) goto block_42043273;
    r7 = *(volatile u8 *)(r9 + 5);
    r11 = sp + 47;
    if (r7 != 0) goto block_420431f7;
    r14 = *(volatile u8 *)(r5 + 111);
    r8 = 1;
    if (r14 != 0) r8 = r7;
    r10 = *(volatile u8 *)(r9 + 9);
    r13 = r3 - r8;
    r13 = (r13 >> 0) & 0xffffu;
    r12 = *(volatile u8 *)(r9 + 6);
    r15 = r11 + r8;
    *(volatile u32 *)sp = r13;
    r11 = 1;
    r13 = r10 + 2;
block_420431ef: ;
    r10 = sp + 112;
    fn_sub_4203bce8();
    r3 = r10;
block_420431f7: ;
    r8 = literal_4202e8e8;  /* 0x3fcb7650 */
    r8 = *(volatile u8 *)r8;
    *(volatile u32 *)(sp + 24) = r8;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    if (r3 == 0) goto block_42043259;
    r8 = literal_4202ee04;  /* 0x3fcd0ad0 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    *(volatile u32 *)(sp + 28) = r8;
    memory_barrier();
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    r8 = literal_4202eda0;  /* 0x0000c350 */
    r9 = literal_4202eda0;  /* 0x0000c350 */
    r8 = r10 + r8;
    *(volatile u32 *)(sp + 20) = r8;
    r5 = r11;
    if (r8 >= r9) goto block_4204322c;
    r5 = r11 + 1;
block_4204322c: ;
    r8 = literal_4202eeac;  /* 0x3fcb84a4 */
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    if (r9 == -1) goto block_4204323a;
    goto block_420432da;
block_4204323a: ;
    r4 = r4 + 1;
    r5 = sp + 112;
    if (r7 != 0) goto block_4204330f;
    r11 = *(volatile u32 *)(sp + 24);
    r13 = r3;
    r12 = r5;
    r10 = 49;
block_4204324b: ;
    r8 = literal_4202e6d4;  /* link_send_wait100 */
    invoke(r8);
    r8 = 24;
    if (r4 == r8) goto block_42043259;
    goto block_42043174;
block_42043259: ;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 188);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_4204326d;
    goto block_42043339;
block_4204326d: ;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_42043273: ;
    r5 = literal_4202e824;  /* 0x3fccc478 */
    r3 = 0;
    r12 = *(volatile u32 *)(r5 + 0x160);
    r13 = *(volatile u32 *)(r5 + 0x164);
    r10 = r5;
    fn_sub_42010c48();
    r7 = 0;
    if (r10 == 0) goto block_420431f7;
    r8 = *(volatile u16 *)(r5 + 0x1da);
    r11 = -r8;
    r11 = r11 & r8;
    r11 = count_leading_zeroes(r11);
    r3 = r11 - 31;
    r3 = -r3;
    r8 = r3 * 4u + r5;
    r10 = *(volatile u8 *)(r8 + 2);
    *(volatile u32 *)(sp + 20) = r8;
    fn_sub_4203b49c();
    r9 = 65;
    *(volatile u32 *)sp = r9;
    r12 = *(volatile u32 *)(r5 + 0x160);
    r13 = *(volatile u32 *)(r5 + 0x164);
    r11 = r3;
    r7 = r10;
    r15 = sp + 47;
    r14 = sp + 39;
    r10 = r5;
    fn_sub_42010d14();
    r3 = r10;
    if (r10 == 0) goto block_420431f7;
    if (r7 != 0) goto block_420431f7;
    r8 = *(volatile u32 *)(sp + 20);
    r14 = *(volatile u8 *)(sp + 39);
    r12 = *(volatile u8 *)(r8 + 2);
    r15 = sp + 47;
    *(volatile u32 *)sp = r10;
    r13 = 2;
    r11 = 2;
    goto block_420431ef;
block_420432da: ;
    r8 = literal_4202ee04;  /* 0x3fcd0ad0 */
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    memory_barrier();
    r8 = *(volatile u32 *)(sp + 28);
    if (r9 == r8) goto block_420432ed;
    goto block_4204323a;
block_420432ed: ;
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    if ((s32)r11 < (s32)r5) goto block_42043304;
    if (r5 == r11) goto block_420432fc;
    goto block_4204323a;
block_420432fc: ;
    r8 = *(volatile u32 *)(sp + 20);
    if (r10 < r8) goto block_42043304;
    goto block_4204323a;
block_42043304: ;
    r10 = 1;
    r8 = literal_4202e5f4;  /* vTaskDelay */
    invoke(r8);
    goto block_4204322c;
block_4204330f: ;
    *(volatile u8 *)r5 = r7;
    r10 = r7 | r7;
    fn_app_4203ba00_update_transfer_clock();
    *(volatile u8 *)(r5 + 1) = r10;
    r12 = r3 | r3;
    r11 = sp + 47;
    r10 = sp + 114;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r13 = r3 + 2;
    r13 = (r13 >> 0) & 0xffffu;
    r12 = r5;
    r11 = 0;
    r10 = 24;
    goto block_4204324b;
block_42043339: ;
    return;
}

/* 0x4204389c  sub_4204389c */
void fn_sub_4204389c(void)
{
    frame_allocate(160);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    r6 = sp + 124;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r9 = r4;
    memory_barrier();
    *(volatile u32 *)r6 = r8;
    r8 = literal_4202ea9c;  /* 0x3fcd0ad8 */
    r4 = r5;
    r8 = *(volatile u32 *)r8;
    if (r8 == 0) goto block_420438c7;
    r8 = 64;
    if (r8 < r3) goto block_420438c7;
    r8 = 8;
    r8 = r2 & r8;
    if (r8 == 0) goto block_42043918;
block_420438c7: ;
    r8 = literal_4202e79c;  /* xPortInIsrContext */
    invoke(r8);
    r7 = literal_4202e8ac;  /* 0x3fcb84a8 */
    r11 = -1;
    r10 = r7;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r10 = r2;
    r8 = literal_4202e8b0;  /* sub_40377270 */
    invoke(r8);
    if (r10 == 0) goto block_420438e9;
    r8 = 0;
    *(volatile u8 *)(r10 + 4) = r8;
block_420438e9: ;
    r8 = literal_4202e79c;  /* xPortInIsrContext */
    invoke(r8);
    r10 = r7;
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
block_420438f7: ;
    r10 = r2;
    r8 = literal_4202ef1c;  /* sub_403a3d60 */
    invoke(r8);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r6;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_42043912;
    goto block_42043a30;
block_42043912: ;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_42043918: ;
    r10 = literal_4202ef18;  /* 0x3fcbb6c8 */
    *(volatile u32 *)(sp + 24) = r8;
    r8 = (r2 >> 0) & 0xfu;
    r5 = r8 << 6;
    r12 = 84;
    r5 = r5 + r10;
    r11 = 0;
    r10 = sp + 40;
    *(volatile u32 *)(sp + 28) = r8;
    *(volatile u32 *)(sp + 20) = r9;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    *(volatile u32 *)(sp + 40) = r10;
    r10 = literal_4202e820;  /* 0x3fcd0294 */
    r9 = *(volatile u32 *)(sp + 20);
    memory_barrier();
    r10 = *(volatile u32 *)r10;
    r12 = r3;
    r11 = r5;
    *(volatile u32 *)(sp + 44) = r10;
    r10 = sp + 57;
    *(volatile u8 *)(sp + 49) = r9;
    *(volatile u8 *)(sp + 48) = r2;
    *(volatile u8 *)(sp + 50) = r3;
    *(volatile u8 *)(sp + 53) = r4;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r8 = literal_4202e79c;  /* xPortInIsrContext */
    invoke(r8);
    r10 = literal_4202e8ac;  /* 0x3fcb84a8 */
    r11 = -1;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r10 = r2;
    r8 = literal_4202e8b0;  /* sub_40377270 */
    invoke(r8);
    r7 = r10;
    if (r10 == 0) goto block_420439ad;
    r8 = *(volatile u32 *)(sp + 24);
    *(volatile u8 *)(r10 + 4) = r8;
    r8 = *(volatile u8 *)(r10 + 6);
    r8 = r8 + 1;
    *(volatile u8 *)(r10 + 6) = r8;
    r10 = *(volatile u8 *)(r10 + 7);
    r8 = r8 - r10;
    r8 = (r8 >> 0) & 0xffu;
    r10 = r7 + 6;
    *(volatile u32 *)(sp + 20) = r8;
    r8 = literal_4202ef20;  /* leaf_40388124_select_count */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 20);
    r8 = r8 < r10;
    r8 = r8 - 1;
    r8 = -r8;
    *(volatile u8 *)(r7 + 13) = r8;
block_420439ad: ;
    r8 = literal_4202e79c;  /* xPortInIsrContext */
    invoke(r8);
    r10 = literal_4202e8ac;  /* 0x3fcb84a8 */
    r7 = sp + 36;
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    r8 = 0;
    *(volatile u32 *)r7 = r8;
    r8 = literal_4202ea9c;  /* 0x3fcd0ad8 */
    r11 = sp + 40;
    r10 = *(volatile u32 *)r8;
    r13 = 0;
    r12 = r7;
    r8 = literal_4202ef24;  /* xQueueGenericSendFromISR */
    invoke(r8);
    r11 = sp + 40;
    r8 = 0;
    if (r10 != 1) goto block_420439f8;
    r10 = literal_4202edfc;  /* 0x3fcd0ad4 */
    r12 = 3;
    r11 = 1;
    r8 = literal_4202eaa4;  /* __atomic_fetch_add_4 */
    invoke(r8);
block_420439ea: ;
    r8 = *(volatile u32 *)r7;
    if (r8 == 0) goto block_420438f7;
    r8 = literal_4202e02c;  /* _frxt_setup_switch */
    invoke(r8);
    goto block_420438f7;
block_420439f8: ;
    r10 = literal_4202e8e4;  /* 0x3fcd0760 */
    r15 = 1;
    memory_barrier();
    r9 = *(volatile u32 *)r10;
    r12 = 2;
    r9 = r9 + 1;
    memory_barrier();
    *(volatile u32 *)r10 = r9;
    r9 = 1;
    *(volatile u32 *)(sp + 8) = r9;
    *(volatile u32 *)(sp + 4) = r3;
    *(volatile u32 *)sp = r5;
    r14 = *(volatile u32 *)r11;
    if (r3 == 0) r8 = r9;
    r10 = r4;
    r13 = r8 + r8;
    r11 = (r2 >> 0) & 0xfu;
    r8 = literal_4202ef28;  /* sub_4037ce4c */
    invoke(r8);
    r10 = r2;
    r8 = literal_4202ec3c;  /* sub_403a3c90 */
    invoke(r8);
    goto block_420439ea;
block_42043a30: ;
    return;
}

/* 0x42043cf8  sub_42043cf8 */
void fn_sub_42043cf8(void)
{
    frame_allocate(80);
    r8 = literal_4202e984;  /* 0x3fcc9a58 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_42043d44;
    r10 = 0;
    r8 = literal_4202ec40;  /* usb_device_is_configured */
    invoke(r8);
    if (r10 == 0) goto block_42043d44;
    r8 = r3 - 1;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 >= 2) goto block_42043d44;
    *(volatile u32 *)(sp + 40) = r10;
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    r14 = r10;
    r2 = (r2 >> 0) & 0xfu;
    if (r3 == 1) goto block_42043d46;
    r8 = literal_4202ea9c;  /* 0x3fcd0ad8 */
    r9 = 1;
    r10 = *(volatile u32 *)r8;
    r8 = 0;
    if (r10 != 0) r9 = r8;
    r10 = 1;
    if (r2 == 0) r8 = r10;
    r8 = r9 | r8;
    r12 = *(volatile u32 *)(sp + 40);
    if (r8 == 0) goto block_42043f77;
block_42043d44: ;
    return;
block_42043d46: ;
    r8 = literal_4202e800;  /* 0x3fcd0ce4 */
    r3 = 128;
    r8 = *(volatile u32 *)r8;
    r9 = literal_4202e828;  /* 0x3fcd0cba */
    r3 = r2 | r3;
    r2 = 0;
block_42043d56: ;
    if ((s32)r2 >= (s32)r8) goto block_42043d5c;
    if (r2 != 6) goto block_42043da1;
block_42043d5c: ;
    r10 = r3;
    *(volatile u32 *)(sp + 40) = r14;
    r8 = literal_4202ef64;  /* sub_40377698 */
    invoke(r8);
    r8 = 11;
    if (r8 < r10) goto block_42043d44;
    r8 = literal_4202e830;  /* 0x3fcd0040 */
    r10 = r10 * 4u + r10;
    r10 = r10 * 2u + r8;
    r7 = *(volatile u16 *)(r10 + 2);
    r8 = 64;
    if (r7 == 0) r7 = r8;
    r8 = *(volatile u8 *)(r10 + 1);
    r14 = *(volatile u32 *)(sp + 40);
    if (r8 != 2) goto block_42043d87;
    goto block_42043f1e;
block_42043d87: ;
    if (r7 < r5) goto block_42043d44;
    r8 = 0;
    *(volatile u32 *)sp = r8;
    r15 = 1;
    r13 = 0;
    r12 = r5;
    r11 = r4;
    r10 = r3;
    r8 = literal_4202ef5c;  /* app_403a18a4_send_in_place */
    invoke(r8);
    goto block_42043f02;
block_42043da1: ;
    r10 = r2 + r9;
    r10 = *(volatile u8 *)r10;
    if (r10 == r3) goto block_42043dae;
    r2 = r2 + 1;
    goto block_42043d56;
block_42043dae: ;
    r8 = literal_4202ec84;  /* 0x3fcd0cae */
    r9 = 64;
    r8 = r2 * 2u + r8;
    r8 = *(volatile u16 *)r8;
    if (r8 == 0) r8 = r9;
    r8 = unsigned_min(r8, r9);
    if (r8 < r5) goto block_42043d44;
    r9 = literal_4202ef60;  /* 0x3fcc92f8 */
    r8 = 0;
    *(volatile u32 *)(sp + 24) = r7;
    *(volatile u32 *)(sp + 20) = r8;
    *(volatile u32 *)(sp + 12) = r8;
    *(volatile u32 *)(sp + 8) = r8;
    *(volatile u32 *)(sp + 4) = r8;
    *(volatile u32 *)sp = r8;
    *(volatile u32 *)(sp + 16) = r9;
    r15 = 0;
    r14 = 0;
    r13 = 1;
    r12 = r5;
    r11 = r4;
    r10 = r2;
    r8 = literal_4202ef68;  /* sub_4037d96c */
    invoke(r8);
    r7 = literal_4202e868;  /* 0x3fcb7668 */
    r8 = *(volatile u8 *)(r7 + 4);
    if (r8 == 0) goto block_42043e12;
    r8 = *(volatile u32 *)r7;
    if (r2 != r8) goto block_42043e12;
    r8 = *(volatile u16 *)(r7 + 6);
    if (r8 != r5) goto block_42043e12;
    r8 = *(volatile u32 *)(r7 + 8);
    if (r8 == 0) goto block_42043e12;
    r8 = *(volatile u8 *)(r8 + 4);
    if (r8 == 0) goto block_42043ed5;
    if (r5 == 0) goto block_42043e12;
    r9 = *(volatile u8 *)r4;
    if (r9 != r8) goto block_42043e12;
    goto block_42043ed5;
block_42043e12: ;
    r12 = r5;
    r11 = r4;
    r10 = r2;
    r8 = literal_4202ef6c;  /* sub_403a423c */
    invoke(r8);
    if (r10 == 0) goto block_42043e54;
    r8 = 0x388;
    r10 = r10 + r8;
    r7 = -1;
block_42043e27: ;
    r12 = r5;
    r11 = r4;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    if (r7 == -1) goto block_42043e37;
    goto block_42043ee5;
block_42043e37: ;
    r12 = r5;
    r11 = r4;
    r10 = r2;
    r8 = literal_4202ef6c;  /* sub_403a423c */
    invoke(r8);
    if (r10 != 0) goto block_42043f10;
block_42043e46: ;
    r13 = r6;
    r12 = r5;
    r11 = r4;
    r10 = r2;
    fn_sub_4203b8a8();
    goto block_42043f02;
block_42043e54: ;
    r8 = r7 + 0x400;
    r9 = *(volatile u8 *)(r8 + 116);
    if (r9 == 0) goto block_42043e89;
    r8 = *(volatile u32 *)(r8 + 112);
    if (r2 != r8) goto block_42043e89;
    r9 = r2 * 8u + r2;
    r8 = literal_4202e89c;  /* 0x3fccf808 */
    r9 = r9 * 2u + r2;
    r9 = r9 << 4;
    r8 = r8 + r9;
    r9 = *(volatile u8 *)(r8 + 218);
    if (r9 == 0) goto block_42043e89;
    r9 = *(volatile u16 *)(r8 + 220);
    if (r9 != r5) goto block_42043e89;
    r8 = *(volatile u8 *)(r8 + 219);
    if (r8 == 0) goto block_42043edd;
    if (r5 == 0) goto block_42043e89;
    r9 = *(volatile u8 *)r4;
    if (r9 == r8) goto block_42043edd;
block_42043e89: ;
    r7 = r7 + 0x800;
    r8 = *(volatile u8 *)(r7 + 228);
    if (r8 == 0) goto block_42043e46;
    r8 = *(volatile u32 *)(r7 + 224);
    if (r2 != r8) goto block_42043e46;
    r9 = r2 * 8u + r2;
    r8 = literal_4202e89c;  /* 0x3fccf808 */
    r9 = r9 * 2u + r2;
    r9 = r9 << 4;
    r8 = r8 + r9;
    r9 = 0x11e;
    r9 = r8 + r9;
    r9 = *(volatile u8 *)r9;
    if (r9 == 0) goto block_42043e46;
    r9 = *(volatile u16 *)(r8 + 0x120);
    if (r9 != r5) goto block_42043e46;
    r9 = 0x11f;
    r8 = r8 + r9;
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_42043ecd;
    if (r5 == 0) goto block_42043e46;
    r9 = *(volatile u8 *)r4;
    if (r9 == r8) goto block_42043ecd;
    goto block_42043e46;
block_42043ecd: ;
    r10 = literal_4202ee6c;  /* 0x3fcb8370 */
    r7 = 2;
    goto block_42043e27;
block_42043ed5: ;
    r10 = literal_4202ee34;  /* 0x3fcb7a90 */
    r7 = 0;
    goto block_42043e27;
block_42043edd: ;
    r10 = literal_4202ee60;  /* 0x3fcb7f00 */
    r7 = 1;
    goto block_42043e27;
block_42043ee5: ;
    r10 = r7 | r7;
    fn_app_4203b820_clear_active_record();
    if (r6 == 0) goto block_42043f02;
    r9 = literal_4202e864;  /* 0x3fccaa41 */
    r8 = 1;
    r10 = *(volatile u8 *)r9;
    set_left_shift(r7);
    r8 = r8 << shift_amount;
    r8 = r8 | r10;
    *(volatile u8 *)r9 = r8;
block_42043f02: ;
    r13 = r6;
    r12 = r5;
    r11 = r4;
    r10 = r3;
    fn_sub_42012838();
    goto block_42043d44;
block_42043f10: ;
    r10 = r10 + 0x400;
    r8 = 0;
    *(volatile u8 *)(r10 + 11) = r6;
    *(volatile u8 *)(r10 + 12) = r8;
    goto block_42043f02;
block_42043f1e: ;
    r6 = 0;
    if (r5 != 0) goto block_42043f39;
block_42043f22: ;
    r8 = 1;
    *(volatile u32 *)sp = r8;
    r15 = 1;
    r13 = 1;
    r12 = 0;
    r11 = r4;
    r10 = r3;
    r8 = literal_4202ef5c;  /* app_403a18a4_send_in_place */
    invoke(r8);
    goto block_42043d44;
block_42043f39: ;
    r9 = r5 - r6;
    r9 = (r9 >> 0) & 0xffffu;
    r12 = unsigned_min(r7, r9);
    r11 = r6;
    r6 = r12 + r6;
    r6 = (r6 >> 0) & 0xffffu;
    r8 = r6 < r5;
    r8 = r8 - 1;
    r9 = r9 < r7;
    r8 = -r8;
    r8 = r8 & r9;
    *(volatile u32 *)sp = r8;
    r15 = 1;
    r13 = 1;
    r11 = r4 + r11;
    r10 = r3;
    *(volatile u32 *)(sp + 40) = r14;
    r8 = literal_4202ef5c;  /* app_403a18a4_send_in_place */
    invoke(r8);
    r14 = *(volatile u32 *)(sp + 40);
    if (r6 < r5) goto block_42043f39;
    r7 = r5 % r7;
    if (r7 != 0) goto block_42043d44;
    goto block_42043f22;
block_42043f77: ;
    r7 = literal_4202e830;  /* 0x3fcd0040 */
    r11 = r2;
    r10 = r7;
    *(volatile u32 *)(sp + 44) = r14;
    *(volatile u32 *)(sp + 40) = r12;
    r8 = literal_4202ea4c;  /* sub_4038802c */
    invoke(r8);
    r9 = r10;
    r8 = r10 + 1;
    r10 = 1;
    r10 = r10 + 0x2000;
    r14 = *(volatile u32 *)(sp + 44);
    if ((r10 & (1u << (r8 & 31u))) != 0) goto block_42043ff3;
    r8 = r9 * 4u + r9;
    r8 = r8 * 2u + r7;
    r8 = *(volatile u16 *)(r8 + 2);
    r10 = 64;
    r12 = *(volatile u32 *)(sp + 40);
    if (r8 == 0) r8 = r10;
block_42043fa6: ;
    r10 = literal_4202ecac;  /* 0x3fcd0ba0 */
    r13 = literal_4202eca4;  /* 0x3fcd0ba4 */
    r15 = *(volatile u32 *)r10;
    r11 = 0;
    r6 = 0;
block_42043fb2: ;
    r10 = r11 - 6;
    r3 = 1;
    if (r10 == 0) r3 = r6;
    r10 = (s32)r11 < (s32)r15;
    r10 = r3 & r10;
    if (r10 != 0) goto block_42043ffc;
    if (r12 == 0) goto block_42043d44;
    r10 = 64;
    r8 = unsigned_min(r8, r10);
    r6 = (r8 >> 0) & 0xffffu;
    if (r9 == -1) goto block_42043fdc;
    r9 = r9 * 4u + r9;
    r9 = r9 * 2u + r7;
    r8 = *(volatile u8 *)(r9 + 1);
    if (r8 == 2) goto block_4204401b;
block_42043fdc: ;
    r13 = r5 | r5;
    r12 = r4 | r4;
    r11 = 3;
    if (r6 >= r5) goto block_42043feb;
    goto block_42043d44;
block_42043feb: ;
    r10 = r2;
    fn_sub_4203bc44();
    goto block_42044051;
block_42043ff3: ;
    r12 = 0;
    r9 = -1;
    r8 = 64;
    goto block_42043fa6;
block_42043ffc: ;
    r3 = literal_4202eca8;  /* 0x3fcd0bb0 */
    r3 = r11 + r3;
    r3 = *(volatile u8 *)r3;
    if (r3 != r2) goto block_42044016;
    r12 = *(volatile u16 *)r13;
    if (r12 != 0) r8 = r12;
block_4204400d: ;
    r11 = r11 + 1;
    r13 = r13 + 2;
    r12 = r10;
    goto block_42043fb2;
block_42044016: ;
    r10 = r12;
    goto block_4204400d;
block_4204401b: ;
    r7 = 0;
    if (r5 != 0) goto block_42044028;
block_4204401f: ;
    r13 = 0;
    r12 = r4;
    r11 = 2;
    goto block_42043feb;
block_42044028: ;
    r3 = r5 - r7;
    r3 = (r3 >> 0) & 0xffffu;
    r3 = unsigned_min(r3, r6);
    r12 = r4 + r7;
    r13 = r3 | r3;
    r11 = 2;
    r10 = r2;
    r7 = r3 + r7;
    *(volatile u32 *)(sp + 40) = r14;
    r7 = (r7 >> 0) & 0xffffu;
    fn_sub_4203bc44();
    r14 = *(volatile u32 *)(sp + 40);
    if (r7 < r5) goto block_42044028;
    r5 = r5 % r6;
    if (r5 == 0) goto block_4204401f;
block_42044051: ;
    r10 = r2;
    r8 = literal_4202ec38;  /* sub_403a3e00 */
    invoke(r8);
    goto block_42043d44;
}

/* 0x4204405c  sub_4204405c */
void fn_sub_4204405c(void)
{
    frame_allocate(192);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    *(volatile u32 *)(sp + 28) = r4;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r4 = literal_4202eba8;  /* 0x3fccac58 */
    memory_barrier();
    *(volatile u32 *)(sp + 156) = r8;
    r8 = *(volatile u32 *)r4;
    *(volatile u32 *)(sp + 16) = r2;
    *(volatile u32 *)(sp + 20) = r3;
    r2 = 0;
    r3 = 64;
    r6 = sp + 56;
    if (r8 == 0) goto block_420440ba;
block_42044082: ;
    r8 = r8 - 1;
    *(volatile u32 *)r4 = r8;
    goto block_420440cc;
block_42044089: ;
    if (r10 != 0) goto block_420440f8;
    r10 = r5 | r5;
    fn_clip_ring_is_finalized();
    if (r10 == 0) goto block_420440dc;
    r10 = r5 | r5;
    fn_clip_ring_at_end();
    if (r10 == 0) goto block_420440dc;
    r8 = literal_4202ecc8;  /* 0x3fcca9d6 */
    r2 = *(volatile u8 *)r8;
    if (r2 == 0) goto block_420440d1;
    fn_sub_4203e638();
    r10 = r5;
    fn_clip_ring_rewind();
    r8 = literal_4202ebac;  /* 0x3fcc90a0 */
    *(volatile u32 *)r4 = r7;
    *(volatile u8 *)r8 = r7;
block_420440b6: ;
    r3 = r3 - 1;
    if (r3 == 0) goto block_420440cc;
block_420440ba: ;
    r5 = literal_4202ebb4;  /* 0x3fccac6c */
    r11 = r6;
    r10 = r5;
    fn_app_4200f798_advance_record();
    r7 = r10;
    if ((s32)r10 >= 0) goto block_42044089;
    fn_app_4203e680_sub_4203e680();
block_420440cc: ;
    r2 = 0;
    goto block_42044323;
block_420440d1: ;
    r10 = 0;
    fn_sub_4203e6ac();
    goto block_420440cc;
block_420440dc: ;
    r8 = literal_4202ebac;  /* 0x3fcc90a0 */
    r9 = *(volatile u8 *)r8;
    if (r9 != 0) goto block_420440cc;
    r9 = 1;
    *(volatile u8 *)r8 = r9;
    r9 = literal_4202ecd4;  /* 0x3fccac42 */
    r8 = *(volatile u16 *)r9;
    r8 = r8 + 1;
    *(volatile u16 *)r9 = r8;
    goto block_420440cc;
block_420440f8: ;
    r10 = r6 | r6;
    fn_sub_42040458();
    r7 = literal_4202e9a8;  /* 0x3fcc90a1 */
    r8 = *(volatile u8 *)r7;
    if (r10 != 0) goto block_42044138;
    r9 = 1;
    r9 = r2 ^ r9;
    r8 = r8 & r9;
block_4204410f: ;
    r8 = (r8 >> 0) & 0x1u;
    *(volatile u8 *)r7 = r8;
    r8 = literal_4202ebb0;  /* 0x3fcca9d5 */
    r8 = *(volatile u8 *)r8;
    if (r8 != 0) goto block_42044122;
    r10 = r5;
    fn_clip_ring_release_consumed();
block_42044122: ;
    r8 = literal_4202ebac;  /* 0x3fcc90a0 */
    r9 = 0;
    *(volatile u8 *)r8 = r9;
    r8 = *(volatile u8 *)r6;
    if (r8 == 0) goto block_4204414c;
    r8 = *(volatile u16 *)(r6 + 2);
    if (r8 != 0) goto block_42044082;
    goto block_420440b6;
block_42044138: ;
    if (r8 == 0) goto block_4204413f;
block_4204413a: ;
    r8 = 1;
    goto block_4204410f;
block_4204413f: ;
    r10 = *(volatile u32 *)(sp + 16);
    r11 = *(volatile u32 *)(sp + 20);
    fn_app_420126c0_assign_state_words();
    goto block_4204413a;
block_4204414c: ;
    r3 = literal_4202e868;  /* 0x3fcb7668 */
    r8 = *(volatile u8 *)(r3 + 4);
    if (r8 == 0) goto block_42044203;
    r8 = *(volatile u8 *)(r6 + 4);
    if (r8 != 0) goto block_42044165;
    r8 = *(volatile u8 *)(r6 + 5);
    if (r8 != 0) goto block_42044165;
    r8 = *(volatile u8 *)(r6 + 6);
    if (r8 == 0) goto block_42044203;
block_42044165: ;
    r9 = *(volatile s16 *)(r6 + 8);
    r11 = *(volatile s16 *)(r6 + 10);
    r12 = *(volatile s16 *)(r6 + 12);
    r13 = *(volatile s16 *)(r6 + 14);
    r2 = literal_4202e868;  /* 0x3fcb7668 */
    r8 = sp + 40;
    r10 = 0;
    r14 = 4;
    *(volatile u32 *)r8 = r9;
    *(volatile u32 *)(r8 + 4) = r11;
    *(volatile u32 *)(r8 + 8) = r12;
    *(volatile u32 *)(r8 + 12) = r13;
    loop_remaining = r14; do {
        r7 = *(volatile u32 *)r8;
        if (r7 == 0) goto block_420441ad;
        r15 = 252;
        r15 = r10 + r15;
        r15 = r15 * 4u + r2;
        memory_barrier();
        *(volatile u32 *)(r15 + 8) = r7;
        r15 = 128;
        r4 = *(volatile u32 *)(sp + 16);
        r15 = r10 + r15;
        r15 = r15 * 8u + r2;
        r5 = *(volatile u32 *)(sp + 20);
        memory_barrier();
        *(volatile u32 *)(r15 + 8) = r4;
        memory_barrier();
        *(volatile u32 *)(r15 + 12) = r5;
    block_420441ad: ;
        r10 = r10 + 1;
        r8 = r8 + 4;
    } while (--loop_remaining != 0);
block_420441b1: ;
    r8 = literal_4202ef70;  /* 0x3fcc9dd8 */
    r10 = *(volatile u32 *)(sp + 16);
    memory_barrier();
    *(volatile u32 *)r8 = r10;
    r8 = literal_4202eab8;  /* 0x3fccf500 */
    memory_barrier();
    r14 = *(volatile u8 *)r8;
    r8 = literal_4202eccc;  /* 0x3fcca9d4 */
    r14 = (r14 >> 0) & 0x1u;
    r8 = *(volatile u8 *)r8;
    if (r14 == 0) goto block_42044208;
    r7 = 1;
    r8 = r8 ^ r7;
    r10 = -128;
    r14 = r8 | r10;
    r15 = *(volatile u32 *)(sp + 16);
    r10 = r9;
    r14 = (r14 >> 0) & 0xffu;
    r8 = literal_4202ef80;  /* sub_40379afc */
    invoke(r8);
    r8 = literal_4202e868;  /* 0x3fcb7668 */
    r10 = *(volatile u32 *)(sp + 16);
    r11 = *(volatile u32 *)(sp + 20);
    memory_barrier();
    *(volatile u32 *)(r8 + 0x3e8) = r10;
    memory_barrier();
    *(volatile u32 *)(r8 + 0x3ec) = r11;
    r8 = literal_4202ef74;  /* 0x3fccace2 */
    memory_barrier();
    *(volatile u8 *)r8 = r7;
block_42044203: ;
    r2 = 0;
    goto block_42044231;
block_42044208: ;
    r10 = literal_4202e918;  /* 0x3fcb7670 */
    if (r8 == 0) goto block_42044238;
    r15 = *(volatile u32 *)(sp + 20);
    *(volatile u32 *)(sp + 8) = r14;
    r14 = *(volatile u32 *)(sp + 16);
    *(volatile u32 *)(sp + 4) = r15;
    *(volatile u32 *)sp = r14;
    r14 = r13;
    r13 = r12;
    r12 = r11;
    r11 = r9;
    fn_sub_42036164();
    r10 = *(volatile u32 *)(sp + 16);
    r11 = *(volatile u32 *)(sp + 20);
    r8 = literal_4202ef84;  /* sub_40378860 */
    invoke(r8);
block_4204422f: ;
    r2 = 8;
block_42044231: ;
    r5 = r6;
    r7 = 0;
    goto block_42044276;
block_42044238: ;
    r14 = r13;
    r13 = r12;
    r12 = r11;
    r11 = r9;
    r8 = literal_4202ef88;  /* sub_4039a754 */
    invoke(r8);
    goto block_4204422f;
block_42044249: ;
    r10 = *(volatile u8 *)(r5 + 18);
    r13 = *(volatile u8 *)(r5 + 22);
    r11 = *(volatile u16 *)(r5 + 20);
    if (r10 != 0) goto block_4204433d;
    r8 = literal_4202e868;  /* 0x3fcb7668 */
    r8 = *(volatile u8 *)(r8 + 4);
    if (r8 == 0) goto block_4204426f;
    r10 = literal_4202e918;  /* 0x3fcb7670 */
    r12 = r11 | r11;
    r11 = 0;
    fn_app_42036580_limited_mode_high_bit();
    r8 = 1;
    r2 = r2 | r8;
block_4204426f: ;
    r7 = r7 + 1;
    r7 = (r7 >> 0) & 0xffu;
    r5 = r5 + 6;
block_42044276: ;
    r8 = *(volatile u8 *)(r6 + 16);
    if (r7 >= r8) goto block_4204427f;
    if (r7 != 8) goto block_42044249;
block_4204427f: ;
    r8 = literal_4202ebb4;  /* 0x3fccac6c */
    r5 = *(volatile u32 *)(r6 + 80);
    r8 = *(volatile u32 *)(r8 + 4);
    r3 = 0;
    r8 = r8 + 0x200;
    *(volatile u32 *)(sp + 16) = r8;
    if (r5 == 0) goto block_4204429d;
    r9 = *(volatile u16 *)(r6 + 92);
    r8 = r8 - r5;
    r3 = r5;
    if ((s32)r8 < (s32)r9) goto block_4204429d;
    r3 = r5 + r9;
block_4204429d: ;
    r7 = *(volatile u32 *)(r6 + 84);
    if (r7 == 0) goto block_420442af;
    r9 = *(volatile u32 *)(sp + 16);
    r8 = *(volatile u16 *)(r6 + 94);
    r9 = r9 - r7;
    if ((s32)r9 < (s32)r8) goto block_420442af;
    r7 = r7 + r8;
block_420442af: ;
    r6 = 0;
    r4 = sp + 56;
block_420442b4: ;
    r8 = *(volatile u8 *)(r4 + 68);
    if (r6 >= r8) goto block_420442bd;
    goto block_420443a8;
block_420442bd: ;
    r6 = *(volatile u32 *)(r4 + 84);
    r3 = 0;
    r5 = sp + 40;
block_420442c5: ;
    r8 = *(volatile u8 *)(r4 + 69);
    if (r3 >= r8) goto block_420442ce;
    goto block_4204444d;
block_420442ce: ;
    r8 = *(volatile u8 *)(r4 + 69);
    if (r8 == 0) goto block_420442d9;
    r8 = literal_4202eb8c;  /* sub_40379d24 */
    invoke(r8);
block_420442d9: ;
    r8 = *(volatile u32 *)(r4 + 72);
    r5 = 0;
    if (r8 == 0) goto block_420442ef;
    r9 = *(volatile u32 *)(sp + 16);
    r10 = *(volatile u16 *)(r4 + 88);
    r9 = r9 - r8;
    r5 = r8;
    if ((s32)r9 < (s32)r10) goto block_420442ef;
    r5 = r8 + r10;
block_420442ef: ;
    r7 = *(volatile u32 *)(r4 + 76);
    if (r7 == 0) goto block_42044301;
    r9 = *(volatile u32 *)(sp + 16);
    r10 = *(volatile u16 *)(r4 + 90);
    r9 = r9 - r7;
    if ((s32)r9 < (s32)r10) goto block_42044301;
    r7 = r7 + r10;
block_42044301: ;
    r6 = 0;
block_42044303: ;
    r9 = *(volatile u8 *)(r4 + 66);
    if (r6 >= r9) goto block_4204430c;
    goto block_42044482;
block_4204430c: ;
    r6 = *(volatile u32 *)(r4 + 76);
    r5 = 0;
block_42044311: ;
    r8 = *(volatile u8 *)(r4 + 67);
    if (r5 >= r8) goto block_4204431a;
    goto block_420444d4;
block_4204431a: ;
    r9 = literal_4202ef78;  /* 0x3fccac50 */
    r8 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    *(volatile u32 *)r9 = r8;
block_42044323: ;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 156);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_42044337;
    goto block_4204457e;
block_42044337: ;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_4204433d: ;
    r8 = r10 - 12;
    r12 = count_leading_zeroes(r8);
    r12 = r12 >> 5;
    if (r8 == 0) goto block_42044352;
    r14 = r10 - 15;
    r8 = 1;
    if (r14 != 0) r8 = r12;
    if (r8 == 0) goto block_4204435d;
block_42044352: ;
    r12 = r13;
    fn_sub_420126dc();
    goto block_4204426f;
block_4204435d: ;
    r8 = r10 - 1;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 < 2) goto block_42044369;
    goto block_4204426f;
block_42044369: ;
    r4 = 2;
    if (r10 != 1) goto block_42044372;
    r4 = 1;
block_42044372: ;
    r8 = r4 * 8u + r4;
    r8 = r8 * 8u - r4;
    r8 = r8 << 4;
    r8 = r3 + r8;
    r8 = *(volatile u8 *)(r8 + 4);
    if (r8 == 0) goto block_4204426f;
    r8 = r4 * 8u + r4;
    r8 = r8 * 8u - r4;
    r8 = r8 << 4;
    r8 = r8 + 8;
    r12 = r11;
    r11 = r10;
    r10 = r3 + r8;
    fn_app_42036580_limited_mode_high_bit();
    r8 = 1;
    set_left_shift(r4);
    r8 = r8 << shift_amount;
    r8 = r2 | r8;
    r2 = (r8 >> 0) & 0xffu;
    goto block_4204426f;
block_420443a8: ;
    if (r5 < r3) goto block_420443ae;
    goto block_420442bd;
block_420443ae: ;
    r9 = r3 - r5;
    r9 = (r9 >> 0) & 0xffffu;
    r11 = 0;
    if (r9 == 0) goto block_420443cf;
    r8 = *(volatile u8 *)r5;
    r10 = r8 - 3;
    r10 = (r10 >> 0) & 0xffu;
    if (r10 >= 8) goto block_420443cf;
    r10 = literal_4202ef7c;  /* 0x3c058b69 */
    r8 = r8 + r10;
    r11 = *(volatile u8 *)r8;
block_420443cf: ;
    r10 = 0;
    *(volatile u32 *)(sp + 52) = r10;
    *(volatile u32 *)(sp + 48) = r10;
    *(volatile u32 *)(sp + 44) = r10;
    r10 = r11 - 1;
    r10 = (r10 >> 0) & 0xffffu;
    r8 = sp + 40;
    if (r10 < r9) goto block_420443e5;
    goto block_420442bd;
block_420443e5: ;
    r9 = *(volatile u8 *)r5;
    r10 = 8;
    r12 = 1;
    if (r10 >= r9) goto block_42044447;
    r9 = *(volatile u8 *)(r5 + 2);
    r10 = *(volatile u8 *)(r5 + 1);
    r9 = r9 << 8;
    r9 = r9 | r10;
    *(volatile u32 *)(r8 + 4) = r9;
    r9 = *(volatile u8 *)(r5 + 4);
    r10 = *(volatile u8 *)(r5 + 3);
    r9 = r9 << 8;
    r9 = r9 | r10;
    *(volatile u32 *)(r8 + 8) = r9;
block_4204440b: ;
    r10 = *(volatile u8 *)r5;
    r6 = r6 + 1;
    *(volatile u8 *)(sp + 40) = r10;
    r5 = r5 + r11;
    r11 = sp + 44;
    fn_sub_4201278c();
    r6 = (r6 >> 0) & 0xffu;
    goto block_420442b4;
block_42044421: ;
    r13 = r5 + r12;
    r10 = *(volatile u8 *)(r13 + 1);
    r9 = *(volatile u8 *)r13;
    r10 = r10 << 8;
    r10 = r10 | r9;
    r9 = *(volatile u8 *)(r13 + 2);
    r8 = r8 + 4;
    r9 = r9 << 16;
    r10 = r9 | r10;
    r9 = *(volatile u8 *)(r13 + 3);
    r12 = r12 + 4;
    r9 = r9 << 24;
    r9 = r9 | r10;
    *(volatile u32 *)r8 = r9;
block_42044447: ;
    if ((s32)r12 < (s32)r11) goto block_42044421;
    goto block_4204440b;
block_4204444d: ;
    r10 = r6 | r6;
    r12 = r5 | r5;
    r11 = r7;
    fn_sub_4203bf60();
    r6 = r10;
    if (r10 == 0) goto block_420442ce;
    r9 = *(volatile u8 *)r5;
    r8 = 17;
    if (r9 != r8) goto block_42044477;
    r10 = literal_4202e824;  /* 0x3fccc478 */
    r12 = 1;
    r11 = r5;
    fn_sub_42010770();
block_4204446f: ;
    r3 = r3 + 1;
    r3 = (r3 >> 0) & 0xffu;
    goto block_420442c5;
block_42044477: ;
    r10 = r5;
    fn_sub_4201280c();
    goto block_4204446f;
block_42044482: ;
    r9 = r5 - r8;
    if ((s32)r9 >= 4) goto block_4204448b;
    goto block_4204430c;
block_4204448b: ;
    r13 = *(volatile u8 *)(r8 + 3);
    r9 = *(volatile u8 *)(r8 + 2);
    r13 = r13 << 8;
    r12 = r8 + 4;
    r13 = r13 | r9;
    r9 = r5 - r12;
    if ((s32)r9 >= (s32)r13) goto block_420444a2;
    goto block_4204430c;
block_420444a2: ;
    r9 = literal_4202ea50;  /* 0x3fccff39 */
    r3 = r12 + r13;
    r9 = *(volatile u8 *)r9;
    if (r9 != 0) goto block_420444c1;
    r9 = literal_4202ecd4;  /* 0x3fccac42 */
    r8 = *(volatile u16 *)(r9 + 10);
    r8 = r8 + 1;
    *(volatile u16 *)(r9 + 10) = r8;
block_420444b7: ;
    r6 = r6 + 1;
    r6 = (r6 >> 0) & 0xffu;
    r8 = r3;
    goto block_42044303;
block_420444c1: ;
    r15 = *(volatile u32 *)(sp + 28);
    r11 = *(volatile u8 *)(r8 + 1);
    r10 = *(volatile u8 *)r8;
    r14 = 1;
    fn_sub_42043cf8();
    goto block_420444b7;
block_420444d4: ;
    r8 = r7 - r6;
    r9 = 8;
    if ((s32)r9 < (s32)r8) goto block_420444df;
    goto block_4204431a;
block_420444df: ;
    r9 = *(volatile u8 *)(r6 + 1);
    r3 = r6 + 9;
    r8 = 0;
    if ((r9 & (1u << 7)) != 0) goto block_420444f5;
    r8 = *(volatile u8 *)(r6 + 8);
    r9 = *(volatile u8 *)(r6 + 7);
    r8 = r8 << 8;
    r8 = r8 | r9;
block_420444f5: ;
    r9 = r7 - r3;
    if ((s32)r9 >= (s32)r8) goto block_420444fe;
    goto block_4204431a;
block_420444fe: ;
    r3 = r3 + r8;
    r8 = literal_4202ea50;  /* 0x3fccff39 */
    r8 = *(volatile u8 *)r8;
    if (r8 != 0) goto block_4204451d;
    r9 = literal_4202ecd4;  /* 0x3fccac42 */
    r8 = *(volatile u16 *)(r9 + 10);
    r8 = r8 + 1;
    *(volatile u16 *)(r9 + 10) = r8;
block_42044513: ;
    r5 = r5 + 1;
    r5 = (r5 >> 0) & 0xffu;
    r6 = r3;
    goto block_42044311;
block_4204451d: ;
    r13 = r3 - r6;
    r8 = r13 - 1;
    r8 = (r8 >> 0) & 0xffffu;
    r9 = 0x1fd;
    if (r9 < r8) goto block_42044570;
    r8 = literal_4202eb88;  /* 0x3fccaa18 */
    r12 = (r13 >> 0) & 0xffffu;
    r14 = *(volatile u32 *)(r8 + 4);
    r9 = *(volatile u32 *)(r8 + 12);
    r10 = r12 + 2;
    r9 = r14 + r9;
    r14 = *(volatile u32 *)(r8 + 8);
    r9 = r9 - r14;
    if (r9 < r10) goto block_42044570;
    r9 = 138;
    r8 = r9 + 16;
    r10 = r8 + sp;
    r11 = r13 >> 8;
    *(volatile u8 *)r10 = r13;
    *(volatile u8 *)(r10 + 1) = r11;
    r11 = 2;
    *(volatile u32 *)(sp + 16) = r12;
    fn_sub_4203e488();
    r11 = *(volatile u32 *)(sp + 16);
    r10 = r6;
    fn_sub_4203e488();
    r8 = literal_4202eb88;  /* 0x3fccaa18 */
    r9 = *(volatile u16 *)(r8 + 16);
    r9 = r9 + 1;
    *(volatile u16 *)(r8 + 16) = r9;
    goto block_42044513;
block_42044570: ;
    r9 = literal_4202ecd4;  /* 0x3fccac42 */
    r8 = *(volatile u16 *)(r9 + 8);
    r8 = r8 + 1;
    *(volatile u16 *)(r9 + 8) = r8;
    goto block_42044513;
block_4204457e: ;
    return;
}
