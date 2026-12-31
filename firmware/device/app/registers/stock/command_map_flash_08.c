#include "registers.h"

/* 0x4204d444  device_info_get */
void fn_device_info_get(void)
{
    frame_allocate(32);
    r8 = literal_4202e984;  /* 0x3fcc9a58 */
    r7 = r2;
    memory_barrier();
    r2 = *(volatile u8 *)r8;
    r2 = (r2 >> 0) & 0xffu;
    if (r2 == 0) goto block_4204d492;
    r10 = 2;
    fn_device_descriptor_read_u16();
    *(volatile u16 *)r5 = r10;
    r10 = 8;
    fn_device_descriptor_read_u16();
    *(volatile u16 *)r7 = r10;
    r10 = 10;
    fn_device_descriptor_read_u16();
    *(volatile u16 *)r3 = r10;
    r10 = 12;
    fn_device_descriptor_read_u16();
    r8 = literal_4202f29c;  /* 0x3fcd196a */
    *(volatile u16 *)r4 = r10;
    r9 = *(volatile u8 *)r8;
    r8 = 1;
    if (r9 == 0) r8 = r9;
    r9 = literal_4202f2ec;  /* 0x3fcb75cc */
    r9 = *(volatile u32 *)(r9 + 32);
    if (r9 == 0) goto block_4204d48f;
    r9 = 2;
    r8 = r8 | r9;
block_4204d48f: ;
    *(volatile u8 *)r6 = r8;
block_4204d492: ;
    return;
}

/* 0x4204d494  device_kind_get */
void fn_device_kind_get(void)
{
    frame_allocate(32);
    r8 = literal_4202e984;  /* 0x3fcc9a58 */
    r2 = 0;
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4204d4d0;
    r8 = literal_4202e800;  /* 0x3fcd0ce4 */
    r11 = literal_4202ec70;  /* 0x3fcd0c90 */
    r12 = *(volatile u32 *)r8;
    r10 = literal_4202e89c;  /* 0x3fccf808 */
    fn_sub_4201cf1c();
    r2 = r10;
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    r8 = literal_4202e9a4;  /* 0x3fcc930b */
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_4204d4d2;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
block_4204d4ce: ;
    r2 = 3;
block_4204d4d0: ;
    return;
block_4204d4d2: ;
    if (r2 != 0) goto block_4204d4f2;
    r8 = literal_4202e7ec;  /* 0x3fcb84cc */
    r2 = *(volatile u32 *)r8;
    r8 = literal_4202e7f8;  /* 0x3fcd1966 */
    r10 = r2;
    r11 = *(volatile u16 *)r8;
    r8 = literal_4202e860;  /* app_403778b8_sub_403778b8 */
    invoke(r8);
    r11 = r10;
    r10 = r2;
    fn_sub_42028f3c();
    r2 = r10;
block_4204d4f2: ;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    if (r2 == 3) goto block_4204d4ce;
    r8 = literal_4202ea48;  /* 0x3fccacf6 */
    r10 = r2;
    r12 = *(volatile u8 *)r8;
    r8 = literal_4202eef4;  /* 0x3fccacf7 */
    r11 = *(volatile u8 *)r8;
    fn_leaf_42028f28_choose_byte();
    r2 = r10;
    goto block_4204d4d0;
}

/* 0x4204d530  mouse_caps_get */
void fn_mouse_caps_get(void)
{
    frame_allocate(32);
    r8 = literal_4202e984;  /* 0x3fcc9a58 */
    r10 = r2;
    memory_barrier();
    r2 = *(volatile u8 *)r8;
    r2 = (r2 >> 0) & 0xffu;
    if (r2 == 0) goto block_4204d5c8;
    r8 = literal_4202e800;  /* 0x3fcd0ce4 */
    r8 = *(volatile u32 *)r8;
    *(volatile u8 *)r4 = r8;
    r8 = 0;
    *(volatile u8 *)r10 = r8;
    *(volatile u8 *)r3 = r8;
    r8 = literal_4202e868;  /* 0x3fcb7668 */
    r9 = *(volatile u32 *)r8;
    if (r9 >= 6) goto block_4204d5c8;
    r8 = r9 << 3;
    r11 = r8 + r9;
    r12 = literal_4202e89c;  /* 0x3fccf808 */
    r11 = r11 * 2u + r9;
    r11 = r11 << 4;
    r11 = r12 + r11;
    r13 = *(volatile u8 *)(r11 + 202);
    r14 = 16;
    r13 = unsigned_min(r13, r14);
    *(volatile u8 *)r10 = r13;
    r13 = *(volatile u8 *)(r11 + 155);
    r11 = *(volatile u8 *)(r11 + 167);
    r10 = 1;
    if (r13 == 0) r10 = r13;
    if (r11 == 0) goto block_4204d589;
    r11 = 2;
    r10 = r10 | r11;
block_4204d589: ;
    r11 = r8 + r9;
    r11 = r11 * 2u + r9;
    r11 = r11 << 4;
    r11 = r12 + r11;
    r11 = *(volatile u8 *)(r11 + 179);
    if (r11 == 0) goto block_4204d59d;
    r11 = 4;
    r10 = r10 | r11;
block_4204d59d: ;
    r11 = r8 + r9;
    r11 = r11 * 2u + r9;
    r11 = r11 << 4;
    r11 = r12 + r11;
    r11 = *(volatile u8 *)(r11 + 191);
    if (r11 == 0) goto block_4204d5b1;
    r11 = 16;
    r10 = r10 | r11;
block_4204d5b1: ;
    r8 = r8 + r9;
    r8 = r8 * 2u + r9;
    r8 = r8 << 4;
    r12 = r12 + r8;
    r8 = *(volatile u8 *)(r12 + 4);
    if (r8 == 0) goto block_4204d5c5;
    r8 = 8;
    r10 = r10 | r8;
block_4204d5c5: ;
    *(volatile u8 *)r3 = r10;
block_4204d5c8: ;
    return;
}

/* 0x4204d63c  keyboard_caps_get */
void fn_keyboard_caps_get(void)
{
    frame_allocate(32);
    r12 = literal_4202e868;  /* 0x3fcb7668 */
    r13 = r2;
    r8 = r12 + 0x400;
    r10 = *(volatile u32 *)(r8 + 112);
    r2 = 0;
    if (r10 >= 6) goto block_4204d697;
    r8 = r10 << 3;
    r9 = r8 + r10;
    r11 = literal_4202e89c;  /* 0x3fccf808 */
    r9 = r9 * 2u + r10;
    r9 = r9 << 4;
    r9 = r11 + r9;
    r15 = *(volatile u8 *)(r9 + 225);
    r14 = 255;
    if (r15 != 0) goto block_4204d66a;
    r14 = *(volatile u8 *)(r9 + 228);
block_4204d66a: ;
    r8 = r8 + r10;
    r8 = r8 * 2u + r10;
    r8 = r8 << 4;
    *(volatile u8 *)r13 = r14;
    r9 = r11 + r8;
    r8 = *(volatile u8 *)(r9 + 225);
    r9 = *(volatile u8 *)(r9 + 219);
    if (r9 == 0) goto block_4204d684;
    r9 = 8;
    r8 = r8 | r9;
block_4204d684: ;
    r12 = r12 + 0x800;
    r9 = *(volatile u32 *)(r12 + 224);
    if ((s32)r9 < 0) goto block_4204d692;
    r9 = 2;
    r8 = r8 | r9;
block_4204d692: ;
    *(volatile u8 *)r3 = r8;
    r2 = 1;
block_4204d697: ;
    return;
}

/* 0x4204d69c  rate_get */
void fn_rate_get(void)
{
    frame_allocate(48);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    r7 = r2;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r2 = r5;
    memory_barrier();
    *(volatile u32 *)(sp + 12) = r9;
    fn_device_kind_get();
    if (r10 != 3) goto block_4204d70d;
    r6 = sp + 6;
    r12 = 6;
    r11 = 0;
    r10 = r6;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    r10 = r6;
    fn_sub_420131c0();
    r5 = r10;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    if (r5 == 0) goto block_4204d6f4;
    r9 = *(volatile u16 *)(sp + 6);
    *(volatile u16 *)r7 = r9;
    r10 = *(volatile u8 *)(sp + 8);
    fn_sub_4203bc0c();
    r8 = *(volatile u8 *)(sp + 9);
    *(volatile u16 *)r3 = r10;
    *(volatile u8 *)r4 = r8;
    r8 = *(volatile u8 *)(sp + 10);
    *(volatile u8 *)r2 = r8;
block_4204d6f4: ;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 12);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_4204d707;
    goto block_4204d792;
block_4204d707: ;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_4204d70d: ;
    r9 = literal_4202e868;  /* 0x3fcb7668 */
    r10 = *(volatile u32 *)r9;
    r9 = r9 + 0x400;
    r5 = *(volatile u32 *)(r9 + 112);
    if ((s32)r10 < 6) goto block_4204d71d;
    r10 = -1;
block_4204d71d: ;
    if ((s32)r5 < 6) goto block_4204d722;
    r5 = -1;
block_4204d722: ;
    if ((s32)r10 < 0) goto block_4204d788;
    r9 = literal_4202f40c;  /* 0x3fccbae4 */
    r11 = 255;
    r9 = *(volatile u16 *)(r9 + 2);
    if (r11 >= r9) goto block_4204d761;
    r9 = literal_4202eef0;  /* 0x3fccad0c */
    r11 = -1;
    memory_barrier();
    r9 = *(volatile u32 *)r9;
    r8 = literal_4202e828;  /* 0x3fcd0cba */
    r11 = (r11 >> 16) & 0xffffu;
    r9 = unsigned_min(r9, r11);
    r8 = r8 + r10;
    *(volatile u16 *)r7 = r9;
    r10 = *(volatile u8 *)r8;
    fn_sub_4203bc0c();
    *(volatile u16 *)r3 = r10;
    r8 = 1;
    *(volatile u8 *)r4 = r8;
    r8 = 0;
    *(volatile u8 *)r2 = r8;
block_4204d75c: ;
    r5 = 1;
    goto block_4204d6f4;
block_4204d761: ;
    if ((s32)r5 >= 0) r10 = r5;
block_4204d764: ;
    r8 = literal_4202e828;  /* 0x3fcd0cba */
    r6 = 0;
    *(volatile u16 *)r7 = r6;
    r8 = r8 + r10;
    r10 = *(volatile u8 *)r8;
    r5 = (s32)r5 >> 31;
    fn_sub_4203bc0c();
    *(volatile u16 *)r3 = r10;
    *(volatile u8 *)r4 = r6;
    r5 = r5 + 1;
    *(volatile u8 *)r2 = r5;
    goto block_4204d75c;
block_4204d788: ;
    r10 = r5;
    if ((s32)r5 >= 0) goto block_4204d764;
    r5 = 0;
    goto block_4204d6f4;
block_4204d792: ;
    r2 = r5;
    return;
}

/* 0x4204d798  health_flags_get */
void fn_health_flags_get(void)
{
    frame_allocate(48);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    r6 = sp + 12;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r4 = sp + 6;
    memory_barrier();
    *(volatile u32 *)r6 = r8;
    r12 = 6;
    r11 = 0;
    r10 = r4;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    fn_clone_is_configured();
    r7 = literal_4202e868;  /* 0x3fcb7668 */
    r5 = literal_4202ea8c;  /* 0x3fcb7a68 */
    r8 = *(volatile u8 *)(r7 + 4);
    r2 = r10 << 2;
    if (r8 != 0) goto block_4204d80b;
block_4204d7d1: ;
    r8 = *(volatile u8 *)(r5 + 116);
    if (r8 == 0) goto block_4204d7e2;
    r10 = literal_4202e93c;  /* 0x3fcb7ae0 */
    r8 = literal_4202ee88;  /* sub_40399c7c */
    invoke(r8);
    if (r10 != 0) goto block_4204d825;
block_4204d7e2: ;
    r8 = r7 + 0x800;
    r8 = *(volatile u8 *)(r8 + 228);
    if (r8 == 0) goto block_4204d7f5;
    r10 = literal_4202e928;  /* 0x3fcb7f50 */
    r8 = literal_4202ee88;  /* sub_40399c7c */
    invoke(r8);
    if (r10 != 0) goto block_4204d825;
block_4204d7f5: ;
    fn_app_42013110_state_count();
    if (r10 != 0) goto block_4204d825;
    r9 = literal_4202e824;  /* 0x3fccc478 */
    r8 = *(volatile u32 *)(r9 + 0x1a8);
    r9 = *(volatile u32 *)(r9 + 0x1ac);
    r8 = r8 | r9;
    if (r8 != 0) goto block_4204d825;
    goto block_4204d82a;
block_4204d80b: ;
    r8 = literal_4202ee94;  /* sub_403788b0 */
    invoke(r8);
    r3 = r10;
    if (r10 == 0) goto block_4204d880;
block_4204d816: ;
    r3 = 1;
block_4204d819: ;
    r10 = literal_4202e918;  /* 0x3fcb7670 */
    fn_input_has_button_overrides();
    if (r3 != 0) goto block_4204d825;
    if (r10 == 0) goto block_4204d7d1;
block_4204d825: ;
    r8 = 8;
    r2 = r2 | r8;
block_4204d82a: ;
    r8 = literal_4202e9a4;  /* 0x3fcc930b */
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_4204d8ab;
    r10 = r4;
    fn_sub_420131c0();
    if (r10 == 0) goto block_4204d844;
    r8 = *(volatile u8 *)(r4 + 3);
    if (r8 == 0) goto block_4204d844;
block_4204d83f: ;
    r8 = 16;
    r2 = r2 | r8;
block_4204d844: ;
    r8 = *(volatile u8 *)(r7 + 4);
    if (r8 != 0) goto block_4204d8c2;
block_4204d84a: ;
    r8 = *(volatile u8 *)(r5 + 116);
    if (r8 == 0) goto block_4204d85c;
    r10 = literal_4202e93c;  /* 0x3fcb7ae0 */
    r8 = literal_4202ee80;  /* sub_40399cc8 */
    invoke(r8);
    if (r10 != 0) goto block_4204d8ce;
block_4204d85c: ;
    r7 = r7 + 0x800;
    r8 = *(volatile u8 *)(r7 + 228);
    if (r8 == 0) goto block_4204d871;
    r10 = literal_4202e928;  /* 0x3fcb7f50 */
    r8 = literal_4202ee80;  /* sub_40399cc8 */
    invoke(r8);
    if (r10 != 0) goto block_4204d8ce;
block_4204d871: ;
    fn_app_4201316c_state_size();
    if (r10 != 0) goto block_4204d8ce;
    fn_app_4203e4cc_sub_4203e4cc();
    if (r10 != 0) goto block_4204d8ce;
    goto block_4204d8d4;
block_4204d880: ;
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    r9 = literal_4202ef70;  /* 0x3fcc9dd8 */
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    if (r8 != 0) goto block_4204d895;
block_4204d890: ;
    r3 = 0;
    goto block_4204d819;
block_4204d895: ;
    r8 = r10 - r8;
    r10 = 63;
    r10 = r10 + 0x1f00;
    if (r10 < r8) goto block_4204d8a3;
    goto block_4204d816;
block_4204d8a3: ;
    memory_barrier();
    *(volatile u32 *)r9 = r3;
    goto block_4204d890;
block_4204d8ab: ;
    r8 = *(volatile u32 *)r7;
    if ((s32)r8 < 0) goto block_4204d844;
    r8 = literal_4202f40c;  /* 0x3fccbae4 */
    r9 = 255;
    r8 = *(volatile u16 *)(r8 + 2);
    if (r9 >= r8) goto block_4204d8bf;
    goto block_4204d83f;
block_4204d8bf: ;
    goto block_4204d844;
block_4204d8c2: ;
    r10 = literal_4202e918;  /* 0x3fcb7670 */
    r8 = literal_4202ee80;  /* sub_40399cc8 */
    invoke(r8);
    if (r10 == 0) goto block_4204d84a;
block_4204d8ce: ;
    r8 = 32;
    r2 = r2 | r8;
block_4204d8d4: ;
    r8 = literal_4202e7dc;  /* 0x3fcc9a78 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r8 == 0) goto block_4204d8e5;
    r8 = 64;
    r2 = r2 | r8;
block_4204d8e5: ;
    r8 = *(volatile u32 *)(r5 + 112);
    if ((s32)r8 < 0) goto block_4204d8f1;
    r8 = 128;
    r2 = r2 | r8;
block_4204d8f1: ;
    fn_app_42013188_state_mode();
    r8 = literal_4202ebc4;  /* 0x3fccdc50 */
    r10 = r10 << 11;
    r8 = *(volatile u8 *)(r8 + 2);
    r2 = r2 | r10;
    r2 = (r2 >> 0) & 0xffffu;
    if (r8 == 0) goto block_4204d90b;
    r8 = 0x100;
    r2 = r2 | r8;
block_4204d90b: ;
    r8 = literal_4202eb84;  /* 0x3fccbf04 */
    r8 = *(volatile u8 *)(r8 + 162);
    if (r8 == 0) goto block_4204d919;
    r8 = 0x200;
    r2 = r2 | r8;
block_4204d919: ;
    r8 = literal_4202eba4;  /* 0x3fcccc60 */
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_4204d927;
    r8 = 0x400;
    r2 = r2 | r8;
block_4204d927: ;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r6;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4204d943;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_4204d943: ;
    return;
}

/* 0x4204d948  device_receive_clone_limit */
void fn_device_receive_clone_limit(void)
{
    frame_allocate(48);
    r3 = (r3 >> 0) & 0xffffu;
    if (r3 < 7) goto block_4204d9bb;
    r8 = literal_4202f0b8;  /* app_40378388_take_clone_mutex */
    invoke(r8);
    r8 = literal_4202e984;  /* 0x3fcc9a58 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4204d969;
    fn_sub_4204032c();
block_4204d969: ;
    r8 = literal_4202eea4;  /* app_4037835c_give_clone_mutex */
    invoke(r8);
    r6 = *(volatile u8 *)(r2 + 2);
    r7 = *(volatile u8 *)(r2 + 4);
    r8 = *(volatile u8 *)(r2 + 1);
    r9 = *(volatile u8 *)(r2 + 3);
    r6 = r6 << 8;
    r7 = r7 << 8;
    r6 = r6 | r8;
    r7 = r7 | r9;
    r8 = *(volatile u8 *)r2;
    r9 = *(volatile u8 *)(r2 + 5);
    r2 = *(volatile u8 *)(r2 + 6);
    r3 = literal_4202e970;  /* 0x3c0522b9 */
    r2 = r2 << 8;
    r2 = r2 | r9;
    if (r8 != 1) goto block_4204d9bd;
    r8 = literal_4202e570;  /* esp_log_timestamp */
    invoke(r8);
    r12 = literal_4202f410;  /* 0x3c052f89 */
    *(volatile u32 *)(sp + 4) = r6;
    *(volatile u32 *)sp = r2;
    r15 = r7;
    r14 = r3;
    r13 = r10;
block_4204d9b1: ;
    r11 = r3;
    r10 = 1;
    r8 = literal_4202e6c8;  /* esp_log */
    invoke(r8);
block_4204d9bb: ;
    return;
block_4204d9bd: ;
    if (r8 != 2) goto block_4204d9d6;
    r8 = literal_4202e570;  /* esp_log_timestamp */
    invoke(r8);
    r12 = literal_4202f414;  /* 0x3c052fe6 */
    *(volatile u32 *)(sp + 4) = r6;
    *(volatile u32 *)sp = r2;
    r15 = r7;
    r14 = r3;
    r13 = r10;
    goto block_4204d9b1;
block_4204d9d6: ;
    if (r8 != 4) goto block_4204d9ef;
    r8 = literal_4202e570;  /* esp_log_timestamp */
    invoke(r8);
    r12 = literal_4202f418;  /* 0x3c05303d */
    *(volatile u32 *)(sp + 4) = r6;
    *(volatile u32 *)sp = r2;
    r15 = r7;
    r14 = r3;
    r13 = r10;
    goto block_4204d9b1;
block_4204d9ef: ;
    r8 = literal_4202e570;  /* esp_log_timestamp */
    invoke(r8);
    r12 = literal_4202f41c;  /* 0x3c0530aa */
    r13 = r10;
    *(volatile u32 *)sp = r2;
    r15 = r7;
    r14 = r3;
    r11 = r3;
    r10 = 1;
    r8 = literal_4202e6c8;  /* esp_log */
    invoke(r8);
    goto block_4204d9bb;
}
