#include "registers.h"

/* 0x4204c5e0  rewrite_summary_encode */
void fn_rewrite_summary_encode(void)
{
    frame_allocate(32);
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    r8 = literal_4202ebd8;  /* 0x3fccce50 */
    r11 = 12;
    r6 = r8 + 0xe00;
    r9 = *(volatile u8 *)(r6 + 3);
    r10 = *(volatile u8 *)(r6 + 4);
    *(volatile u8 *)(r2 + 2) = r9;
    r9 = 0;
    *(volatile u8 *)(r2 + 3) = r9;
    *(volatile u8 *)r2 = r11;
    *(volatile u8 *)(r2 + 1) = r10;
    r9 = 0;
    r7 = 4;
block_4204c609: ;
    r10 = *(volatile u8 *)(r6 + 2);
    if (r9 >= r10) goto block_4204c612;
    if (r9 != 32) goto block_4204c61c;
block_4204c612: ;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    r2 = r7;
    return;
block_4204c61c: ;
    r10 = *(volatile u8 *)(r2 + 3);
    r11 = 31;
    if (r11 < r10) goto block_4204c692;
    r10 = *(volatile u32 *)(r8 + 44);
    r13 = -1;
    r14 = *(volatile u8 *)(r8 + 2);
    r13 = (r13 >> 16) & 0xffffu;
    r10 = unsigned_min(r10, r13);
    r13 = r2 + r7;
    r15 = *(volatile u16 *)r8;
    r12 = *(volatile u16 *)(r8 + 38);
    r11 = *(volatile u16 *)(r8 + 40);
    r3 = *(volatile u8 *)(r8 + 3);
    r4 = *(volatile u8 *)(r8 + 37);
    r5 = *(volatile u8 *)(r8 + 4);
    *(volatile u8 *)r13 = r14;
    r14 = r7 + 1;
    r14 = r2 + r14;
    *(volatile u8 *)r14 = r15;
    r15 = r15 >> 8;
    *(volatile u8 *)(r14 + 1) = r15;
    *(volatile u8 *)(r13 + 3) = r3;
    *(volatile u8 *)(r13 + 4) = r4;
    *(volatile u8 *)(r13 + 5) = r5;
    r13 = r7 + 6;
    r13 = r2 + r13;
    *(volatile u8 *)r13 = r12;
    r12 = r12 >> 8;
    *(volatile u8 *)(r13 + 1) = r12;
    r12 = r7 + 8;
    r12 = r2 + r12;
    *(volatile u8 *)r12 = r11;
    r11 = r11 >> 8;
    *(volatile u8 *)(r12 + 1) = r11;
    r11 = r7 + 10;
    r11 = r2 + r11;
    *(volatile u8 *)r11 = r10;
    r10 = r10 >> 8;
    *(volatile u8 *)(r11 + 1) = r10;
    r10 = *(volatile u8 *)(r2 + 3);
    r7 = r7 + 12;
    r10 = r10 + 1;
    *(volatile u8 *)(r2 + 3) = r10;
    r7 = (r7 >> 0) & 0xffffu;
block_4204c692: ;
    r9 = r9 + 1;
    r9 = (r9 >> 0) & 0xffu;
    r8 = r8 + 48;
    goto block_4204c609;
}

/* 0x4204c6a0  rewrite_rule_encode */
void fn_rewrite_rule_encode(void)
{
    frame_allocate(48);
    r10 = (r3 >> 0) & 0xffffu;
    *(volatile u32 *)(sp + 12) = r10;
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    r14 = literal_4202ebd8;  /* 0x3fccce50 */
    r4 = (r4 >> 0) & 0xffu;
    r8 = r14 + 0xe00;
    r8 = *(volatile u8 *)(r8 + 2);
    if (r4 < r8) goto block_4204c6c0;
    goto block_4204c78a;
block_4204c6c0: ;
    r8 = 31;
    r8 = r8 < r4;
    r8 = r8 - 1;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4204c78a;
    r8 = r4 * 2u + r4;
    r8 = r8 << 4;
    r8 = r14 + r8;
    r3 = *(volatile u8 *)(r8 + 4);
    r9 = 16;
    r7 = 0;
    if (r9 >= r3) goto block_4204c6e5;
    goto block_4204c780;
block_4204c6e5: ;
    r5 = *(volatile u16 *)(r8 + 42);
    r6 = *(volatile u16 *)(r8 + 40);
    r11 = 1;
    r9 = r5 + r6;
    r11 = r11 << 11;
    r10 = *(volatile u32 *)(sp + 12);
    if (r11 >= r9) goto block_4204c6fa;
    goto block_4204c780;
block_4204c6fa: ;
    r9 = r6 + 11;
    r9 = r3 * 2u + r9;
    if (r10 < r9) goto block_4204c780;
    r9 = *(volatile u16 *)r8;
    r12 = *(volatile u8 *)(r8 + 2);
    r11 = *(volatile u8 *)(r8 + 3);
    r10 = *(volatile u8 *)(r8 + 37);
    r8 = *(volatile u16 *)(r8 + 38);
    *(volatile u8 *)(r2 + 3) = r9;
    r9 = r9 >> 8;
    r13 = 13;
    *(volatile u8 *)(r2 + 4) = r9;
    *(volatile u8 *)(r2 + 8) = r8;
    r9 = 1;
    r8 = r8 >> 8;
    *(volatile u8 *)r2 = r13;
    *(volatile u8 *)(r2 + 1) = r4;
    *(volatile u8 *)(r2 + 2) = r12;
    *(volatile u8 *)(r2 + 5) = r11;
    *(volatile u8 *)(r2 + 6) = r9;
    *(volatile u8 *)(r2 + 7) = r10;
    *(volatile u8 *)(r2 + 9) = r8;
    *(volatile u8 *)(r2 + 10) = r3;
    r7 = 11;
    if (r3 == 0) goto block_4204c76a;
    r4 = r4 * 2u + r4;
    r4 = r4 << 4;
    r11 = r4 + 5;
    r11 = r14 + r11;
    r12 = r3;
    r10 = r2 + 11;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r14 = literal_4202ebd8;  /* 0x3fccce50 */
    r7 = r3 + 11;
    r4 = r4 + 21;
    r10 = r2 + r7;
    r12 = r3;
    r11 = r14 + r4;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r7 = r3 + r7;
block_4204c76a: ;
    if (r6 == 0) goto block_4204c780;
    r11 = literal_4202ebdc;  /* 0x3fccd450 */
    r12 = r6;
    r10 = r2 + r7;
    r11 = r11 + r5;
    r6 = r6 + r7;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r7 = (r6 >> 0) & 0xffffu;
block_4204c780: ;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    r2 = r7;
    return;
block_4204c78a: ;
    r7 = 0;
    goto block_4204c780;
}

/* 0x4204c93c  patches_encode */
void fn_patches_encode(void)
{
    frame_allocate(32);
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    r8 = literal_4202eb7c;  /* 0x3fccbb02 */
    r7 = 1;
    r6 = *(volatile u8 *)r8;
    r8 = literal_4202eb84;  /* 0x3fccbf04 */
    r8 = *(volatile u8 *)(r8 + 162);
    if (r8 == 0) r7 = r8;
    fn_descriptor_patch_sets_equal();
    if (r10 != 0) goto block_4204c963;
    r8 = 2;
    r7 = r7 | r8;
block_4204c963: ;
    r8 = literal_4202eb0c;  /* 0x3fccbfac */
    r6 = r6 << 2;
    r12 = r8 + 0x400;
    r9 = *(volatile u8 *)(r12 + 164);
    r14 = 15;
    r9 = r9 << 3;
    r9 = r9 | r6;
    r7 = r7 | r9;
    r9 = 14;
    *(volatile u8 *)r2 = r9;
    r9 = 0;
    *(volatile u8 *)(r2 + 1) = r7;
    *(volatile u8 *)(r2 + 2) = r9;
    r7 = 3;
    r9 = 0;
block_4204c98b: ;
    r10 = *(volatile u8 *)(r12 + 162);
    if (r9 >= r10) goto block_4204c994;
    if (r9 != 16) goto block_4204c99e;
block_4204c994: ;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    r2 = r7;
    return;
block_4204c99e: ;
    r10 = *(volatile u8 *)(r2 + 2);
    if (r14 < r10) goto block_4204c9e5;
    r5 = *(volatile u8 *)r8;
    r6 = *(volatile u8 *)(r8 + 1);
    r15 = *(volatile u8 *)(r8 + 2);
    r10 = r2 + r7;
    r13 = *(volatile u16 *)(r8 + 4);
    r11 = *(volatile u16 *)(r8 + 6);
    *(volatile u8 *)r10 = r5;
    *(volatile u8 *)(r10 + 1) = r6;
    *(volatile u8 *)(r10 + 2) = r15;
    r10 = r7 + 3;
    r10 = r2 + r10;
    *(volatile u8 *)r10 = r13;
    r13 = r13 >> 8;
    *(volatile u8 *)(r10 + 1) = r13;
    r10 = r7 + 5;
    r10 = r2 + r10;
    *(volatile u8 *)r10 = r11;
    r11 = r11 >> 8;
    *(volatile u8 *)(r10 + 1) = r11;
    r10 = *(volatile u8 *)(r2 + 2);
    r7 = r7 + 7;
    r10 = r10 + 1;
    *(volatile u8 *)(r2 + 2) = r10;
    r7 = (r7 >> 0) & 0xffffu;
block_4204c9e5: ;
    r9 = r9 + 1;
    r9 = (r9 >> 0) & 0xffu;
    r8 = r8 + 10;
    goto block_4204c98b;
}

/* 0x4204c9f0  patch_entry_encode */
void fn_patch_entry_encode(void)
{
    frame_allocate(32);
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    r9 = literal_4202eb0c;  /* 0x3fccbfac */
    r4 = (r4 >> 0) & 0xffu;
    r8 = r9 + 0x400;
    r8 = *(volatile u8 *)(r8 + 162);
    r7 = (r3 >> 0) & 0xffffu;
    if (r4 >= r8) goto block_4204ca76;
    r10 = 15;
    r8 = r10 < r4;
    r8 = r8 - 1;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4204ca76;
    r8 = r4 * 4u + r4;
    r8 = r8 * 2u + r9;
    r9 = *(volatile u16 *)(r8 + 8);
    r12 = *(volatile u16 *)(r8 + 6);
    r13 = 0x400;
    r11 = r9 + r12;
    r3 = 0;
    if (r13 < r11) goto block_4204ca6c;
    r6 = r12 + 7;
    if (r7 < r6) goto block_4204ca6c;
    r14 = *(volatile u8 *)r8;
    r13 = *(volatile u8 *)(r8 + 1);
    r11 = *(volatile u8 *)(r8 + 2);
    r8 = *(volatile u16 *)(r8 + 4);
    *(volatile u8 *)r2 = r10;
    *(volatile u8 *)(r2 + 5) = r8;
    r8 = r8 >> 8;
    *(volatile u8 *)(r2 + 1) = r4;
    *(volatile u8 *)(r2 + 2) = r14;
    *(volatile u8 *)(r2 + 3) = r13;
    *(volatile u8 *)(r2 + 4) = r11;
    *(volatile u8 *)(r2 + 6) = r8;
    if (r12 == 0) goto block_4204ca69;
    r11 = literal_4202eb10;  /* 0x3fccc04c */
    r10 = r2 + 7;
    r11 = r11 + r9;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
block_4204ca69: ;
    r3 = (r6 >> 0) & 0xffffu;
block_4204ca6c: ;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    r2 = r3;
    return;
block_4204ca76: ;
    r3 = 0;
    goto block_4204ca6c;
}

/* 0x4204c564  rewrite_command */
void fn_rewrite_command(void)
{
    frame_allocate(80);
    r8 = (r6 >> 0) & 0xffu;
    r15 = (r7 >> 0) & 0xffffu;
    *(volatile u32 *)(sp + 40) = r8;
    *(volatile u32 *)(sp + 44) = r15;
    r7 = *(volatile u8 *)(sp + 80);
    r6 = *(volatile u16 *)(sp + 96);
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    r8 = literal_4202ea50;  /* 0x3fccff39 */
    r15 = *(volatile u32 *)(sp + 44);
    r9 = *(volatile u8 *)r8;
    r2 = (r2 >> 0) & 0xffu;
    r3 = (r3 >> 0) & 0xffffu;
    r4 = (r4 >> 0) & 0xffu;
    r5 = (r5 >> 0) & 0xffu;
    if (r9 != 0) goto block_4204c5b4;
    r10 = -255;
    r10 = r2 + r10;
    r8 = 1;
    r13 = r9;
    if (r10 == 0) r13 = r8;
    r10 = -1;
    r10 = (r10 >> 16) & 0xffffu;
    r10 = r3 - r10;
    r14 = r9;
    if (r10 == 0) r14 = r8;
    if ((r13 & r14) == 0) goto block_4204c5d7;
    if (r5 != 0) r8 = r9;
    if (r8 == 0) goto block_4204c5d7;
block_4204c5b4: ;
    r8 = *(volatile u32 *)(sp + 92);
    r14 = *(volatile u32 *)(sp + 40);
    *(volatile u32 *)(sp + 12) = r8;
    r8 = *(volatile u32 *)(sp + 88);
    *(volatile u32 *)(sp + 16) = r6;
    *(volatile u32 *)(sp + 8) = r8;
    r8 = *(volatile u32 *)(sp + 84);
    *(volatile u32 *)sp = r7;
    *(volatile u32 *)(sp + 4) = r8;
    r13 = r5;
    r12 = r4;
    r11 = r3;
    r10 = r2;
    fn_sub_4203ed20();
block_4204c5d7: ;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    return;
}

/* 0x4204c790  transform_update */
void fn_transform_update(void)
{
    frame_allocate(80);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    r7 = sp + 44;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    r10 = literal_4202e95c;  /* 0x3fccc660 */
    r11 = r2 | r2;
    fn_leaf_42037c70_pattern_enabled();
    if (r10 == 0) goto block_4204c7bf;
block_4204c7b6: ;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    goto block_4204c7f5;
block_4204c7bf: ;
    r8 = literal_4202eeb0;  /* sub_4037cd5c */
    invoke(r8);
    r10 = sp + 8;
    fn_sub_4203d1c4();
    r8 = literal_4202e95c;  /* 0x3fccc660 */
    r10 = literal_4202e95c;  /* 0x3fccc660 */
    r8 = r8 + 0x600;
    r12 = sp + 8;
    r11 = r2;
    r6 = *(volatile u8 *)(r8 + 3);
    fn_sub_42037e1c();
    if (r10 == 0) goto block_4204c7b6;
    r10 = r6;
    fn_sub_42044880();
    if (r10 == 0) goto block_4204c7b6;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    r8 = literal_4202ebe4;  /* sub_4037a110 */
    invoke(r8);
block_4204c7f5: ;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4204c80b;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_4204c80b: ;
    return;
}

/* 0x4204c830  descriptor_patch_command */
void fn_descriptor_patch_command(void)
{
    frame_allocate(48);
    r2 = (r2 >> 0) & 0xffu;
    r3 = (r3 >> 0) & 0xffu;
    r4 = (r4 >> 0) & 0xffu;
    r5 = (r5 >> 0) & 0xffffu;
    r7 = (r7 >> 0) & 0xffffu;
    if (r2 >= 5) goto block_4204c865;
    *(volatile u32 *)(sp + 12) = r6;
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    r8 = literal_4202eb78;  /* 0x3fccbb01 */
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_4204c85f;
    r8 = literal_4202f2b0;  /* 0x3fccbfaa */
    r14 = *(volatile u32 *)(sp + 12);
    r8 = *(volatile u8 *)r8;
    if (r8 != 0) goto block_4204c867;
block_4204c85f: ;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
block_4204c865: ;
    return;
block_4204c867: ;
    r8 = literal_4202eb80;  /* 0x3fccc3ac */
    r15 = r7 | r7;
    r13 = r5 | r5;
    r12 = r4;
    r11 = r3;
    r10 = r2;
    r6 = *(volatile u8 *)(r8 + 163);
    fn_sub_4203e2d4();
    r8 = literal_4202eb80;  /* 0x3fccc3ac */
    r9 = *(volatile u8 *)(r8 + 163);
    if (r9 == r6) goto block_4204c85f;
    r8 = literal_4202eb7c;  /* 0x3fccbb02 */
    r9 = 0;
    *(volatile u8 *)r8 = r9;
    r10 = 0x100;
    fn_module_4203bb00_mark_settings_pending();
    goto block_4204c85f;
}

/* 0x4204c8bc  descriptor_patch_clear */
void fn_descriptor_patch_clear(void)
{
    frame_allocate(32);
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    r10 = literal_4202eb0c;  /* 0x3fccbfac */
    r6 = r10 + 0x400;
    r7 = *(volatile u8 *)(r6 + 163);
    fn_invoke_4203c084();
    r8 = literal_4202eb7c;  /* 0x3fccbb02 */
    r9 = 0;
    *(volatile u8 *)r8 = r9;
    r8 = literal_4202f2b8;  /* 0x3fccbfab */
    r7 = r7 + 1;
    r8 = *(volatile u8 *)r8;
    *(volatile u8 *)(r6 + 163) = r7;
    if (r8 == 0) goto block_4204c8f5;
    r8 = literal_4202f2b0;  /* 0x3fccbfaa */
    r9 = 1;
    *(volatile u8 *)r8 = r9;
    r10 = 0x100;
    fn_module_4203bb00_mark_settings_pending();
block_4204c8f5: ;
    fn_sub_4203e1a0();
    if (r10 == 0) goto block_4204c905;
    r8 = literal_4202f320;  /* 0x3fccbb00 */
    r9 = 1;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
block_4204c905: ;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    return;
}

/* 0x4204c410  catch_encode */
void fn_catch_encode(void)
{
    frame_allocate(80);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    r6 = sp + 44;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r5 = sp + 36;
    memory_barrier();
    *(volatile u32 *)r6 = r8;
    r7 = sp + 40;
    r8 = 0;
    r4 = sp + 32;
    r9 = 0;
    *(volatile u32 *)r5 = r8;
    *(volatile u32 *)r7 = r8;
    *(volatile u16 *)r4 = r8;
    r15 = sp + 31;
    r8 = -1;
    r14 = sp + 30;
    r13 = sp + 34;
    r12 = r4;
    r11 = r7;
    r10 = r5;
    *(volatile u16 *)(sp + 34) = r8;
    *(volatile u8 *)(sp + 30) = r9;
    *(volatile u8 *)(sp + 31) = r9;
    fn_link_read_sync_status();
    r8 = *(volatile u8 *)(sp + 31);
    if (r8 != 0) goto block_4204c463;
    r8 = -1;
    r8 = r8 << 31;
    *(volatile u32 *)r7 = r8;
block_4204c463: ;
    r8 = literal_4202e79c;  /* xPortInIsrContext */
    invoke(r8);
    r10 = literal_4202ece0;  /* 0x3fcb7640 */
    r11 = -1;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = literal_4202eae0;  /* 0x3fcc9a68 */
    r9 = 7;
    memory_barrier();
    r11 = *(volatile u32 *)r8;
    r8 = *(volatile u32 *)r5;
    r3 = *(volatile u16 *)r4;
    *(volatile u32 *)(sp + 12) = r8;
    r8 = literal_4202e7d8;  /* 0x3fcc9cd0 */
    r7 = *(volatile u32 *)r7;
    r5 = r8 + 0x100;
    r8 = *(volatile u8 *)(r5 + 5);
    r4 = *(volatile u16 *)(sp + 34);
    r10 = r2 + 2;
    *(volatile u8 *)(r2 + 1) = r8;
    *(volatile u8 *)r2 = r9;
    r8 = literal_4202f3c0;  /* leaf_40387fd0_write_le32 */
    invoke(r8);
    r11 = *(volatile u32 *)(sp + 12);
    r10 = r2 + 6;
    r8 = literal_4202f3c0;  /* leaf_40387fd0_write_le32 */
    invoke(r8);
    r11 = r7;
    r10 = r2 + 10;
    r8 = literal_4202f3c0;  /* leaf_40387fd0_write_le32 */
    invoke(r8);
    r8 = 0;
    *(volatile u8 *)(r2 + 14) = r3;
    *(volatile u8 *)(r2 + 16) = r4;
    r3 = r3 >> 8;
    r4 = r4 >> 8;
    *(volatile u8 *)(r2 + 18) = r8;
    r8 = literal_4202e7d8;  /* 0x3fcc9cd0 */
    *(volatile u8 *)(r2 + 15) = r3;
    *(volatile u8 *)(r2 + 17) = r4;
    r10 = 0;
    r7 = 19;
    r14 = 31;
block_4204c4d5: ;
    r9 = *(volatile u8 *)(r5 + 4);
    r11 = (r10 >> 0) & 0xffu;
    if (r11 >= r9) goto block_4204c4e1;
    if (r10 != 32) goto block_4204c506;
block_4204c4e1: ;
    r8 = literal_4202e79c;  /* xPortInIsrContext */
    invoke(r8);
    r10 = literal_4202ece0;  /* 0x3fcb7640 */
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r6;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4204c55d;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_4204c506: ;
    r9 = literal_4202ece4;  /* 0x3fcc9a7c */
    r11 = *(volatile u8 *)(r2 + 18);
    r9 = r10 * 2u + r9;
    memory_barrier();
    r9 = *(volatile u16 *)r9;
    if (r14 < r11) goto block_4204c556;
    r11 = *(volatile u8 *)(r8 + 2);
    r13 = r2 + r7;
    r12 = *(volatile u16 *)r8;
    r4 = *(volatile u8 *)(r8 + 3);
    r15 = *(volatile u8 *)(r8 + 4);
    *(volatile u8 *)r13 = r11;
    r11 = r7 + 1;
    r11 = r2 + r11;
    *(volatile u8 *)r11 = r12;
    r12 = r12 >> 8;
    *(volatile u8 *)(r11 + 1) = r12;
    r11 = r7 + 5;
    *(volatile u8 *)(r13 + 3) = r4;
    *(volatile u8 *)(r13 + 4) = r15;
    r11 = r2 + r11;
    *(volatile u8 *)r11 = r9;
    r9 = r9 >> 8;
    *(volatile u8 *)(r11 + 1) = r9;
    r9 = *(volatile u8 *)(r2 + 18);
    r7 = r7 + 7;
    r9 = r9 + 1;
    *(volatile u8 *)(r2 + 18) = r9;
    r7 = (r7 >> 0) & 0xffffu;
block_4204c556: ;
    r10 = r10 + 1;
    r8 = r8 + 6;
    goto block_4204c4d5;
block_4204c55d: ;
    r2 = r7;
    return;
}

/* 0x4204cbd8  device_receive_get_report_reply */
void fn_device_receive_get_report_reply(void)
{
    frame_allocate(128);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    r7 = sp + 92;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r2 = (r2 >> 0) & 0xffu;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    r5 = (r4 >> 0) & 0xffffu;
    if (r2 == 0) goto block_4204cc4b;
    r8 = 255;
    if (r2 == r8) goto block_4204cc32;
    r8 = literal_4202eee4;  /* 0x3fccdc8b */
    r9 = 1;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    r8 = literal_4202ee3c;  /* 0x3fccdc9a */
    r10 = literal_4202eee8;  /* 0x3fccdc88 */
    memory_barrier();
    r8 = *(volatile u16 *)r8;
    memory_barrier();
    *(volatile u16 *)r10 = r8;
    r8 = literal_4202ee40;  /* 0x3fccdc98 */
    r10 = literal_4202eeec;  /* 0x3fccdc86 */
    memory_barrier();
    r8 = *(volatile u16 *)r8;
    memory_barrier();
    *(volatile u16 *)r10 = r8;
    r8 = literal_4202e880;  /* 0x3fccdc8a */
    memory_barrier();
    *(volatile u8 *)r8 = r9;
block_4204cc32: ;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_4204cc45;
    goto block_4204cd3b;
block_4204cc45: ;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_4204cc4b: ;
    r6 = literal_4202e868;  /* 0x3fcb7668 */
    r9 = 1;
    r8 = *(volatile u8 *)(r6 + 4);
    r8 = r8 ^ r9;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4204cc32;
    r8 = 1;
    r9 = r2;
    if (r3 == 0) r9 = r8;
    if (r9 != 0) goto block_4204cc32;
    *(volatile u32 *)(sp + 12) = r3;
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    r9 = *(volatile u8 *)(r6 + 4);
    if (r9 == 0) goto block_4204ccf9;
    r3 = r6 + 0x300;
    memory_barrier();
    r9 = *(volatile u8 *)(r3 + 201);
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 0) goto block_4204ccf9;
    r4 = *(volatile u32 *)(r6 + 8);
    r6 = *(volatile u16 *)(r6 + 6);
    r8 = 1;
    r12 = r6 - 1;
    if (r4 == 0) r8 = r2;
    r9 = (r12 >> 0) & 0xffffu;
    if (r8 == 0) goto block_4204ccf9;
    r8 = 63;
    r8 = r8 < r9;
    r8 = r8 - 1;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4204ccf9;
    r8 = *(volatile u8 *)(r4 + 4);
    r11 = *(volatile u32 *)(sp + 12);
    if (r8 != 0) goto block_4204ccf0;
    if (r6 != r5) goto block_4204ccf9;
block_4204ccb0: ;
    r12 = r5;
    r10 = sp + 28;
block_4204ccb5: ;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r5 = sp + 28;
    r10 = r4;
    r12 = r6;
    r11 = r5;
    r8 = literal_4202ef90;  /* sub_403a6c64 */
    invoke(r8);
    r10 = 1;
block_4204cccc: ;
    r8 = *(volatile u8 *)(r4 + 202);
    if (r2 < r8) goto block_4204cd0e;
    r10 = literal_4202ee30;  /* 0x3fcb79f0 */
    r12 = r6;
    r11 = r5;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)(r3 + 200) = r8;
    memory_barrier();
    *(volatile u8 *)(r3 + 201) = r8;
    goto block_4204ccf9;
block_4204ccf0: ;
    if (r6 != r5) goto block_4204cd02;
    r9 = *(volatile u8 *)r11;
    if (r9 == r8) goto block_4204ccb0;
block_4204ccf9: ;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    goto block_4204cc32;
block_4204cd02: ;
    if (r5 != r9) goto block_4204ccf9;
    *(volatile u8 *)(sp + 28) = r8;
    r10 = sp + 29;
    goto block_4204ccb5;
block_4204cd0e: ;
    r8 = *(volatile u16 *)(r4 + 200);
    r8 = r2 + r8;
    r9 = (r8 >> 0) & 0xffffu;
    r8 = (r8 >> 3) & 0x1fffu;
    if (r8 >= r6) goto block_4204cd33;
    r8 = r5 + r8;
    r12 = *(volatile u8 *)r8;
    r9 = (r9 >> 0) & 0x7u;
    set_left_shift(r9);
    r9 = r10 << shift_amount;
    r9 = r9 & r12;
    r9 = r9 ^ r12;
    *(volatile u8 *)r8 = r9;
block_4204cd33: ;
    r2 = r2 + 1;
    r2 = (r2 >> 0) & 0xffu;
    goto block_4204cccc;
block_4204cd3b: ;
    return;
}

/* 0x4204bea0  locks_encode */
void fn_locks_encode(void)
{
    frame_allocate(0x140);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    r7 = r2;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    memory_barrier();
    *(volatile u32 *)(sp + 0x11c) = r8;
    r8 = 6;
    *(volatile u8 *)r2 = r8;
    r8 = 0;
    *(volatile u8 *)(r2 + 1) = r8;
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    r8 = literal_4202e868;  /* 0x3fcb7668 */
    r2 = 2;
    r8 = *(volatile u8 *)(r8 + 4);
    if (r8 == 0) goto block_4204bf58;
    r4 = 0;
    r2 = 2;
    r6 = sp + 28;
block_4204bed5: ;
    r9 = 1;
    r8 = r9 < r4;
    *(volatile u32 *)(sp + 8) = r4;
    *(volatile u32 *)(sp + 4) = r8;
    r3 = 0;
block_4204bee0: ;
    r10 = literal_4202e918;  /* 0x3fcb7670 */
    r12 = r3 | r3;
    r11 = r4 | r4;
    fn_leaf_42037638_get_weight();
    r9 = r10;
    r10 = literal_4202eb28;  /* 0x3fccbaf8 */
    r5 = r4;
    memory_barrier();
    r10 = *(volatile u8 *)r10;
    r10 = (r10 >> 0) & 0xffu;
    if (r10 != 1) goto block_4204bf25;
    r11 = r3 - 2;
    r11 = (r11 >> 0) & 0xffu;
    if (r10 < r11) goto block_4204bf25;
    r8 = *(volatile u32 *)(sp + 4);
    if (r8 != 0) goto block_4204bf25;
    r8 = *(volatile u32 *)(sp + 8);
    r11 = 1;
    r11 = r8 ^ r11;
    r10 = literal_4202e918;  /* 0x3fcb7670 */
    r12 = r3;
    r11 = (r11 >> 0) & 0xffu;
    *(volatile u32 *)(sp + 12) = r9;
    fn_leaf_42037638_get_weight();
    r9 = *(volatile u32 *)(sp + 12);
    r9 = signed_min(r9, r10);
block_4204bf25: ;
    r10 = (r3 >> 0) & 0xffffu;
    r10 = r10 * 2u + r6;
    *(volatile u16 *)r10 = r9;
    r3 = r3 + 1;
    if (r3 != 4) goto block_4204bee0;
    r12 = 3;
    if (r4 < 4) goto block_4204bf40;
    r5 = r4 - 4;
    r5 = (r5 >> 0) & 0xffffu;
    r12 = 0;
block_4204bf40: ;
    r11 = r2 | r2;
    r14 = r6;
    r13 = r5;
    r10 = r7;
    fn_sub_420407b4();
    r4 = r4 + 1;
    r9 = 20;
    r2 = r10;
    if (r4 == r9) goto block_4204bf58;
    goto block_4204bed5;
block_4204bf58: ;
    r8 = literal_4202e868;  /* 0x3fcb7668 */
    r6 = r8 + 0x400;
    r8 = *(volatile u8 *)(r6 + 116);
    if (r8 == 0) goto block_4204bf79;
    r10 = literal_4202e93c;  /* 0x3fcb7ae0 */
    fn_leaf_420376d0_load_byte_at_772();
    r13 = literal_4202e55c;  /* 0x0000ffff */
    r14 = r10;
    r11 = r2;
    r12 = 1;
    r10 = r7;
    fn_sub_42040884();
    r2 = r10;
block_4204bf79: ;
    r8 = literal_4202e868;  /* 0x3fcb7668 */
    r8 = r8 + 0x800;
    r8 = *(volatile u8 *)(r8 + 228);
    if (r8 == 0) goto block_4204bfc2;
    r3 = literal_4202e928;  /* 0x3fcb7f50 */
    r10 = r3 | r3;
    fn_leaf_420376dc_load_byte_at_822();
    r13 = literal_4202e55c;  /* 0x0000ffff */
    r14 = r10;
    r11 = r2;
    r12 = 2;
    r10 = r7;
    fn_sub_42040884();
    r8 = 183;
    r8 = r8 + 16;
    r5 = r8 + sp;
    r2 = r10;
    r13 = 85;
    r10 = r3;
    r12 = r5;
    r11 = sp + 28;
    fn_sub_42037770();
    r8 = r10;
    r3 = 0;
block_4204bfb6: ;
    r9 = (r3 >> 0) & 0xffu;
    if (r9 >= r8) goto block_4204bfc2;
    r9 = r3 - 85;
    if (r9 != 0) goto block_4204c026;
block_4204bfc2: ;
    r10 = literal_4202e824;  /* 0x3fccc478 */
    r12 = r2;
    r11 = r7;
    fn_sub_42010a6c();
    r11 = r10;
    r10 = r7;
    fn_app_420130c0_encode_state_fields();
    r8 = *(volatile u8 *)(r6 + 116);
    r2 = r10;
    if (r8 == 0) goto block_4204c009;
    r13 = *(volatile u8 *)(r7 + 1);
    r8 = 183;
    r8 = r8 + 16;
    r13 = r13 - 85;
    r5 = r8 + sp;
    r10 = literal_4202e93c;  /* 0x3fcb7ae0 */
    r13 = -r13;
    r13 = (r13 >> 0) & 0xffu;
    r12 = r5;
    r11 = sp + 28;
    fn_sub_4203771c();
    r3 = r10;
    r6 = 0;
block_4204bffd: ;
    r8 = (r6 >> 0) & 0xffu;
    if (r8 >= r3) goto block_4204c009;
    r8 = r6 - 85;
    if (r8 != 0) goto block_4204c04b;
block_4204c009: ;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 0x11c);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4204c06f;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_4204c026: ;
    r9 = (r3 >> 0) & 0xffffu;
    r10 = sp + 28;
    r11 = r5 + r3;
    r9 = r9 * 2u + r10;
    r14 = *(volatile u8 *)r11;
    r13 = *(volatile u16 *)r9;
    r11 = r2;
    r12 = 2;
    r10 = r7;
    *(volatile u32 *)(sp + 4) = r8;
    fn_sub_42040884();
    r8 = *(volatile u32 *)(sp + 4);
    r2 = r10;
    r3 = r3 + 1;
    goto block_4204bfb6;
block_4204c04b: ;
    r8 = (r6 >> 0) & 0xffffu;
    r9 = sp + 28;
    r10 = r5 + r6;
    r8 = r8 * 2u + r9;
    r14 = *(volatile u8 *)r10;
    r13 = *(volatile u16 *)r8;
    r11 = r2 | r2;
    r12 = 1;
    r10 = r7;
    fn_sub_42040884();
    r2 = r10;
    r6 = r6 + 1;
    goto block_4204bffd;
block_4204c06f: ;
    return;
}

/* 0x4204c074  capture_subscription_update */
void fn_capture_subscription_update(void)
{
    frame_allocate(80);
    r8 = (r6 >> 0) & 0xffu;
    *(volatile u32 *)(sp + 8) = r8;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    r10 = literal_4202ece0;  /* 0x3fcb7640 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r11 = -1;
    r5 = (r5 >> 0) & 0xffu;
    memory_barrier();
    *(volatile u32 *)(sp + 44) = r8;
    r2 = (r2 >> 0) & 0xffu;
    r7 = (r3 >> 0) & 0xffffu;
    r4 = (r4 >> 0) & 0xffu;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r6 = 0;
    if (r5 == 0) goto block_4204c0f8;
    r11 = literal_4202e7d8;  /* 0x3fcc9cd0 */
    r9 = 0;
    r8 = r11 + 0x100;
    r13 = *(volatile u8 *)(r8 + 4);
    r10 = r11;
    r12 = 0;
block_4204c0b4: ;
    r8 = (r9 >> 0) & 0xffu;
    r15 = r9 - 32;
    r14 = 1;
    r8 = r8 < r13;
    if (r15 == 0) r14 = r12;
    r8 = r8 & r14;
    if (r8 == 0) goto block_4204c0f6;
    r8 = *(volatile u8 *)(r10 + 2);
    if (r8 == r2) goto block_4204c0d0;
    goto block_4204c189;
block_4204c0d0: ;
    r8 = *(volatile u16 *)r10;
    if (r8 == r7) goto block_4204c0d9;
    goto block_4204c189;
block_4204c0d9: ;
    r8 = *(volatile u8 *)(r10 + 3);
    if (r8 == r4) goto block_4204c0e2;
    goto block_4204c189;
block_4204c0e2: ;
    r9 = r9 * 2u + r9;
    r9 = r9 * 2u + r11;
    r8 = *(volatile u8 *)(r9 + 4);
    r9 = *(volatile u32 *)(sp + 8);
    r8 = r8 - r9;
    r8 = count_leading_zeroes(r8);
    r8 = r8 >> 5;
block_4204c0f6: ;
    r6 = r8;
block_4204c0f8: ;
    r10 = literal_4202ece0;  /* 0x3fcb7640 */
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    memory_barrier();
    if (r6 == 0) goto block_4204c115;
    r8 = literal_4202efd0;  /* 0x3fcc90a2 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4204c170;
block_4204c115: ;
    if (r5 == 0) goto block_4204c1eb;
    r8 = literal_4202ead0;  /* 0x3fcc9a74 */
    r8 = *(volatile u8 *)r8;
    if (r8 != 0) goto block_4204c1eb;
    r3 = literal_4202eacc;  /* 0x3fcb7608 */
    r6 = sp + 28;
    r12 = r3;
block_4204c129: ;
    r13 = *(volatile u16 *)(r12 + 4);
    r10 = *(volatile u16 *)(r12 + 6);
    r11 = 4;
    r10 = r13 * r10;
    r11 = r11 + 0x800;
    *(volatile u32 *)(sp + 12) = r8;
    *(volatile u32 *)(sp + 4) = r12;
    fn_heap_caps_malloc();
    r8 = *(volatile u32 *)(sp + 12);
    r12 = *(volatile u32 *)(sp + 4);
    r11 = (r8 >> 0) & 0xffffu;
    r11 = r11 * 4u + r6;
    *(volatile u32 *)r11 = r10;
    if (r10 != 0) goto block_4204c1a4;
block_4204c150: ;
    if (r8 != 0) goto block_4204c190;
    r8 = literal_4202e570;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_4202e970;  /* 0x3c0522b9 */
    r15 = 160;
    r12 = literal_4202f3c4;  /* 0x3c052f4f */
    r13 = r10;
    r15 = r15 + 0x2a00;
    r14 = r11;
    r10 = 2;
    r8 = literal_4202e6c8;  /* esp_log */
    invoke(r8);
block_4204c170: ;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 44);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_4204c183;
    goto block_4204c3f7;
block_4204c183: ;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_4204c189: ;
    r9 = r9 + 1;
    r10 = r10 + 6;
    goto block_4204c0b4;
block_4204c190: ;
    r8 = r8 - 1;
    r9 = r8 * 4u + r6;
    r10 = *(volatile u32 *)r9;
    *(volatile u32 *)(sp + 4) = r8;
    fn_heap_caps_free();
    r8 = *(volatile u32 *)(sp + 4);
    goto block_4204c150;
block_4204c1a4: ;
    r8 = r8 + 1;
    r12 = r12 + 12;
    if (r8 == 4) goto block_4204c1ae;
    goto block_4204c129;
block_4204c1ae: ;
    r8 = literal_4202e79c;  /* xPortInIsrContext */
    invoke(r8);
    r10 = literal_4202eac8;  /* 0x3fcb7638 */
    r11 = -1;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r10 = 0;
    r8 = 4;
    loop_remaining = r8; do {
        r11 = *(volatile u32 *)r6;
        *(volatile u16 *)(r3 + 10) = r10;
        *(volatile u32 *)r3 = r11;
        *(volatile u16 *)(r3 + 8) = r10;
        r6 = r6 + 4;
        r3 = r3 + 12;
    } while (--loop_remaining != 0);
block_4204c1d4: ;
    r8 = literal_4202e79c;  /* xPortInIsrContext */
    invoke(r8);
    r10 = literal_4202eac8;  /* 0x3fcb7638 */
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    r9 = literal_4202ead0;  /* 0x3fcc9a74 */
    r8 = 1;
    *(volatile u8 *)r9 = r8;
block_4204c1eb: ;
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    r10 = literal_4202ece0;  /* 0x3fcb7640 */
    r11 = -1;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = literal_4202efe8;  /* 0x3fcc9dd0 */
    r10 = 0;
    r3 = *(volatile u8 *)(r8 + 4);
    r8 = -255;
    r8 = r2 + r8;
    r11 = 1;
    r9 = 1;
    if (r8 != 0) r11 = r10;
    if (r5 != 0) r9 = r10;
    r9 = r11 & r9;
    r14 = literal_4202e7d8;  /* 0x3fcc9cd0 */
    if (r9 == 0) goto block_4204c27e;
    r8 = literal_4202e55c;  /* 0x0000ffff */
    r6 = 1;
    r8 = r7 - r8;
    if (r8 != 0) r6 = r10;
    r8 = 2;
    r8 = r8 < r4;
    r8 = r8 - 1;
    r8 = -r8;
    r6 = r6 & r8;
    r8 = 255;
    *(volatile u32 *)(sp + 4) = r8;
block_4204c239: ;
    r10 = literal_4202e55c;  /* 0x0000ffff */
    r8 = 1;
    r10 = r7 - r10;
    if (r10 == 0) r8 = r10;
    if ((r11 & r8) != 0) goto block_4204c279;
    r8 = 2;
    r8 = r8 < r4;
    if (r8 != 0) goto block_4204c279;
    r11 = 1;
    if (r10 == 0) r8 = r11;
    if (r8 == 0) goto block_4204c257;
    if (r9 != 0) goto block_4204c291;
block_4204c257: ;
    r12 = literal_4202e7d8;  /* 0x3fcc9cd0 */
    r10 = 0;
    r8 = r12;
block_4204c25e: ;
    if (r10 == 32) goto block_4204c267;
    r9 = (r10 >> 0) & 0xffu;
    if (r9 < r3) goto block_4204c2e3;
block_4204c267: ;
    if (r5 == 0) goto block_4204c279;
    r8 = 31;
    if (r8 < r3) goto block_4204c271;
    goto block_4204c320;
block_4204c271: ;
    r9 = literal_4202efe8;  /* 0x3fcc9dd0 */
    r8 = 1;
    *(volatile u8 *)(r9 + 5) = r8;
block_4204c279: ;
    if (r6 != 0) goto block_4204c2a3;
    goto block_4204c2bc;
block_4204c27e: ;
    r8 = r2 - 18;
    *(volatile u32 *)(sp + 4) = r2;
    r8 = (r8 >> 0) & 0xffu;
    r10 = 236;
    if (r10 >= r8) goto block_4204c2bc;
    r6 = 0;
    goto block_4204c239;
block_4204c291: ;
    r12 = 0x108;
    r11 = 0;
    r10 = r14;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r8 = 0;
block_4204c2a0: ;
    if (r6 == 0) goto block_4204c352;
block_4204c2a3: ;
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
block_4204c2bc: ;
    fn_sub_4203b23c();
    r8 = literal_4202efe8;  /* 0x3fcc9dd0 */
    r10 = literal_4202ece0;  /* 0x3fcb7640 */
    r7 = *(volatile u8 *)(r8 + 4);
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    if (r3 < r7) goto block_4204c2d4;
    goto block_4204c381;
block_4204c2d4: ;
    r10 = *(volatile u32 *)(sp + 4);
    fn_sub_42041d7c();
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    goto block_4204c170;
block_4204c2e3: ;
    r9 = *(volatile u8 *)(r8 + 2);
    if (r9 != r2) goto block_4204c2f8;
    r9 = *(volatile u16 *)r8;
    if (r9 != r7) goto block_4204c2f8;
    r9 = *(volatile u8 *)(r8 + 3);
    if (r9 != r4) goto block_4204c2f8;
    goto block_4204c3a0;
block_4204c2f8: ;
    r10 = r10 + 1;
    r8 = r8 + 6;
    goto block_4204c25e;
block_4204c2ff: ;
    r15 = *(volatile u16 *)(r9 + 6);
    r7 = *(volatile u16 *)(r9 + 8);
    *(volatile u16 *)r9 = r15;
    r15 = *(volatile u16 *)(r9 + 10);
    r11 = r11 + 2;
    *(volatile u16 *)(r9 + 2) = r7;
    *(volatile u16 *)(r9 + 4) = r15;
    r12 = r9 + 6;
    r9 = *(volatile u16 *)(r11 + 192);
    *(volatile u16 *)(r11 + 190) = r9;
    r9 = r12;
    goto block_4204c3bc;
block_4204c320: ;
    r9 = literal_4202efe8;  /* 0x3fcc9dd0 */
    r8 = r3 + 1;
    *(volatile u8 *)(r9 + 4) = r8;
    r9 = r3 + 96;
    r9 = r9 * 2u + r14;
    r10 = 0;
    r8 = r3;
    *(volatile u16 *)r9 = r10;
block_4204c335: ;
    r9 = *(volatile u32 *)(sp + 8);
    r8 = r8 * 2u + r8;
    r8 = r8 * 2u + r14;
    *(volatile u8 *)(r8 + 2) = r2;
    *(volatile u16 *)r8 = r7;
    *(volatile u8 *)(r8 + 3) = r4;
    *(volatile u8 *)(r8 + 4) = r9;
    fn_sub_4203ec7c();
    goto block_4204c279;
block_4204c352: ;
    if (r5 != 0) goto block_4204c2bc;
    r9 = literal_4202ece4;  /* 0x3fcc9a7c */
    r12 = 31;
block_4204c35a: ;
    if (r8 != r12) goto block_4204c368;
    r8 = 0;
    memory_barrier();
    *(volatile u16 *)(r9 + 62) = r8;
    goto block_4204c2bc;
block_4204c368: ;
    r11 = r8 + 1;
    r10 = r11 * 2u + r9;
    memory_barrier();
    r10 = *(volatile u16 *)r10;
    r8 = r8 * 2u + r9;
    memory_barrier();
    *(volatile u16 *)r8 = r10;
    r8 = r11;
    goto block_4204c35a;
block_4204c381: ;
    r10 = 0;
    fn_sub_42012370();
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    if (r7 != 0) goto block_4204c170;
    r8 = literal_4202ead0;  /* 0x3fcc9a74 */
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_4204c170;
    fn_sub_4203d904();
    goto block_4204c170;
block_4204c3a0: ;
    r8 = r10 | r10;
    if (r5 != 0) goto block_4204c335;
    r9 = 32;
    if (r9 >= r3) goto block_4204c3af;
    goto block_4204c279;
block_4204c3af: ;
    r9 = (r10 >> 0) & 0xffffu;
    r11 = r9 + r9;
    r9 = r11 + r9;
    r9 = r9 * 2u + r12;
    r11 = r11 + r12;
block_4204c3bc: ;
    r10 = r10 + 1;
    if ((s32)r10 >= (s32)r3) goto block_4204c3c4;
    goto block_4204c2ff;
block_4204c3c4: ;
    r7 = r3 - 1;
    r7 = (r7 >> 0) & 0xffu;
    *(volatile u32 *)(sp + 8) = r8;
    r8 = literal_4202efe8;  /* 0x3fcc9dd0 */
    r10 = r7 * 2u + r7;
    *(volatile u8 *)(r8 + 4) = r7;
    r12 = 6;
    r11 = 0;
    r10 = r10 * 2u + r14;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r14 = literal_4202e7d8;  /* 0x3fcc9cd0 */
    r7 = r7 + 96;
    r7 = r7 * 2u + r14;
    r9 = 0;
    *(volatile u16 *)r7 = r9;
    fn_sub_4203ec7c();
    r8 = *(volatile u32 *)(sp + 8);
    goto block_4204c2a0;
block_4204c3f7: ;
    return;
}
