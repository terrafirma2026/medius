#include "registers.h"

/* 0x4203de20  sub_4203de20 */
void fn_sub_4203de20(void)
{
    frame_allocate(48);
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    r8 = literal_4202eb04;  /* 0x3fccdc96 */
    r10 = 15;
    memory_barrier();
    r8 = *(volatile u16 *)r8;
    r3 = (r8 >> 0) & 0xffffu;
    r8 = literal_4202eb08;  /* 0x3fccdc94 */
    memory_barrier();
    r8 = *(volatile u16 *)r8;
    r8 = (r8 >> 0) & 0xffffu;
    *(volatile u32 *)(sp + 12) = r8;
    r8 = literal_4202eb0c;  /* 0x3fccbfac */
    r4 = r8 + 0x400;
    r9 = *(volatile u8 *)(r4 + 162);
    r8 = r9 - 1;
    r8 = (r8 >> 0) & 0xffu;
    if (r10 >= r8) goto block_4203de70;
block_4203de56: ;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    r2 = 0;
    r12 = 0;
block_4203de60: ;
    r11 = *(volatile u32 *)(sp + 12);
    r13 = r2 | r2;
    r10 = r3 | r3;
    fn_store_persist_patches();
    r2 = r10;
    return;
block_4203de70: ;
    r8 = literal_4202eb00;  /* 0x3fcc716b */
    r6 = 0;
    *(volatile u8 *)r8 = r9;
    r2 = 1;
block_4203de7a: ;
    r8 = *(volatile u8 *)(r4 + 162);
    if (r6 < r8) goto block_4203de91;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    r12 = 0;
    if (r2 == 0) goto block_4203de60;
    r12 = literal_4202eb00;  /* 0x3fcc716b */
    goto block_4203de60;
block_4203de91: ;
    r8 = literal_4202eb0c;  /* 0x3fccbfac */
    r7 = r6 * 4u + r6;
    r7 = r7 * 2u + r8;
    r9 = *(volatile u16 *)(r7 + 6);
    r5 = r2 + 7;
    r8 = r9 + r5;
    r10 = 0x471;
    if (r10 < r8) goto block_4203de56;
    r8 = *(volatile u16 *)(r7 + 8);
    r8 = r8 + r9;
    r9 = 0x400;
    if (r9 < r8) goto block_4203de56;
    r10 = literal_4202eb00;  /* 0x3fcc716b */
    r9 = *(volatile u8 *)r7;
    r8 = r10 + r2;
    *(volatile u8 *)r8 = r9;
    r8 = r2 + 1;
    r9 = *(volatile u8 *)(r7 + 1);
    r8 = (r8 >> 0) & 0xffffu;
    r8 = r10 + r8;
    *(volatile u8 *)r8 = r9;
    r8 = r2 + 2;
    r9 = *(volatile u8 *)(r7 + 2);
    r8 = (r8 >> 0) & 0xffffu;
    r8 = r10 + r8;
    *(volatile u8 *)r8 = r9;
    r8 = r2 + 3;
    r9 = *(volatile u16 *)(r7 + 4);
    r8 = (r8 >> 0) & 0xffffu;
    r8 = r10 + r8;
    *(volatile u8 *)r8 = r9;
    r9 = *(volatile u16 *)(r7 + 4);
    r8 = r2 + 4;
    r8 = (r8 >> 0) & 0xffffu;
    r8 = r10 + r8;
    r9 = r9 >> 8;
    *(volatile u8 *)r8 = r9;
    r8 = r2 + 5;
    r9 = *(volatile u16 *)(r7 + 6);
    r8 = (r8 >> 0) & 0xffffu;
    r8 = r10 + r8;
    *(volatile u8 *)r8 = r9;
    r8 = *(volatile u16 *)(r7 + 6);
    r2 = r2 + 6;
    r2 = (r2 >> 0) & 0xffffu;
    r2 = r10 + r2;
    r8 = r8 >> 8;
    *(volatile u8 *)r2 = r8;
    r8 = *(volatile u16 *)(r7 + 8);
    r11 = literal_4202eb10;  /* 0x3fccc04c */
    r12 = *(volatile u16 *)(r7 + 6);
    r11 = r11 + r8;
    r10 = r10 + r5;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r8 = *(volatile u16 *)(r7 + 6);
    r6 = r6 + 1;
    r5 = r5 + r8;
    r2 = (r5 >> 0) & 0xffffu;
    r6 = (r6 >> 0) & 0xffu;
    goto block_4203de7a;
}

/* 0x4203df34  sub_4203df34 */
void fn_sub_4203df34(void)
{
    frame_allocate(80);
    r9 = literal_4202e528;  /* 0x3fcc68c8 */
    r8 = r2;
    memory_barrier();
    r9 = *(volatile u32 *)r9;
    r2 = sp + 44;
    memory_barrier();
    *(volatile u32 *)r2 = r9;
    if (r8 != 16) goto block_4203df4f;
    goto block_4203e056;
block_4203df4f: ;
    r9 = 16;
    if (r9 < r8) goto block_4203dfc8;
    if (r8 != 4) goto block_4203df5a;
    goto block_4203e027;
block_4203df5a: ;
    if (r8 >= 5) goto block_4203df84;
    if (r8 != 1) goto block_4203df63;
    goto block_4203dff8;
block_4203df63: ;
    if (r8 != 2) goto block_4203df69;
    goto block_4203e00a;
block_4203df69: ;
    r10 = 1;
block_4203df6b: ;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r2;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_4203df7e;
    goto block_4203e0bb;
block_4203df7e: ;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_4203df84: ;
    if (r8 != 8) goto block_4203df69;
    r8 = literal_4202ea54;  /* 0x3fccacd6 */
    r10 = literal_4202eb30;  /* 0x3c052384 */
    memory_barrier();
    r11 = *(volatile u16 *)r8;
    r11 = (r11 >> 0) & 0xffffu;
    fn_store_persist_u16();
    if (r10 == 0) goto block_4203dfc2;
    r8 = literal_4202ea6c;  /* 0x3fccace4 */
    r10 = literal_4202eb34;  /* 0x3c052387 */
    memory_barrier();
    r11 = *(volatile u8 *)r8;
    r11 = (r11 >> 0) & 0xffu;
    fn_store_persist_u16();
    if (r10 == 0) goto block_4203dfc2;
    r8 = literal_4202ea74;  /* 0x3fccace0 */
    r10 = literal_4202eb38;  /* 0x3c05238a */
    memory_barrier();
    r11 = *(volatile u16 *)r8;
    r11 = (r11 >> 0) & 0xffffu;
    fn_store_persist_u16();
block_4203dfc2: ;
    r10 = (r10 >> 0) & 0x1u;
    goto block_4203df6b;
block_4203dfc8: ;
    if (r8 != 128) goto block_4203dfce;
    goto block_4203e08c;
block_4203dfce: ;
    r9 = 128;
    if (r9 < r8) goto block_4203dfe9;
    if (r8 != 32) goto block_4203dfda;
    goto block_4203e080;
block_4203dfda: ;
    if (r8 != 64) goto block_4203df69;
    r8 = literal_4202eb54;  /* 0x3fcb765d */
    r10 = literal_4202eb58;  /* 0x3c052393 */
    r11 = *(volatile u8 *)r8;
    goto block_4203e01e;
block_4203dfe9: ;
    if (r8 == 0x100) goto block_4203dfef;
    goto block_4203df69;
block_4203dfef: ;
    fn_sub_4203de20();
    goto block_4203df6b;
block_4203dff8: ;
    r8 = literal_4202ea50;  /* 0x3fccff39 */
    r10 = literal_4202eb14;  /* 0x3c052377 */
    r11 = *(volatile u8 *)r8;
    fn_store_persist_flag();
    goto block_4203df6b;
block_4203e00a: ;
    r8 = literal_4202eb18;  /* 0x3fccbafc */
    r10 = literal_4202eb1c;  /* 0x3c05237e */
    memory_barrier();
    r11 = *(volatile u32 *)r8;
    r8 = literal_4202e700;  /* 0x10624dd3 */
    r11 = unsigned_high_product(r11, r8);
    r11 = (r11 >> 6) & 0xffffu;
block_4203e01e: ;
    fn_store_persist_u16();
    goto block_4203df6b;
block_4203e027: ;
    r8 = literal_4202eb20;  /* 0x3fcb7660 */
    r10 = literal_4202eb24;  /* 0x3c052381 */
    memory_barrier();
    r11 = *(volatile u32 *)r8;
    r8 = literal_4202e700;  /* 0x10624dd3 */
    r11 = unsigned_high_product(r11, r8);
    r11 = (r11 >> 6) & 0xffffu;
    fn_store_persist_u16();
    if (r10 == 0) goto block_4203df6b;
    r8 = literal_4202eb28;  /* 0x3fccbaf8 */
    r10 = literal_4202eb2c;  /* 0x3c0562a2 */
    memory_barrier();
    r11 = *(volatile u8 *)r8;
    r11 = (r11 >> 0) & 0xffu;
    goto block_4203e01e;
block_4203e056: ;
    r8 = literal_4202eb3c;  /* 0x3fcb765c */
    r10 = literal_4202eb40;  /* 0x3c050d4f */
    memory_barrier();
    r11 = *(volatile u8 *)r8;
    r11 = (r11 >> 0) & 0xffu;
    fn_store_persist_u16();
    if (r10 == 0) goto block_4203df6b;
    r8 = literal_4202eb44;  /* 0x3fccace3 */
    r10 = literal_4202eb48;  /* 0x3c05238d */
    memory_barrier();
    r11 = *(volatile u8 *)r8;
    r11 = (r11 >> 0) & 0xffu;
    goto block_4203e01e;
block_4203e080: ;
    r8 = literal_4202eb4c;  /* 0x3fcb765e */
    r10 = literal_4202eb50;  /* 0x3c052390 */
    r11 = *(volatile u16 *)r8;
    goto block_4203e01e;
block_4203e08c: ;
    r10 = literal_4202eb5c;  /* 0x3fcb7654 */
    r11 = -1;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r11 = literal_4202eb60;  /* 0x3fccacb1 */
    r12 = 33;
    r10 = sp + 11;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r10 = literal_4202eb5c;  /* 0x3fcb7654 */
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    r10 = literal_4202eb64;  /* 0x3c052396 */
    r11 = sp + 11;
    fn_store_persist_string();
    goto block_4203df6b;
block_4203e0bb: ;
    r2 = r10;
    return;
}

/* 0x4203e1a0  sub_4203e1a0 */
void fn_sub_4203e1a0(void)
{
    frame_allocate(32);
    r8 = literal_4202eb78;  /* 0x3fccbb01 */
    r2 = 0;
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_4203e1c8;
    r8 = literal_4202ea50;  /* 0x3fccff39 */
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_4203e1bd;
    r8 = literal_4202eb80;  /* 0x3fccc3ac */
    r8 = *(volatile u8 *)(r8 + 162);
    if (r8 != 0) goto block_4203e1cd;
block_4203e1bd: ;
    r8 = literal_4202eb84;  /* 0x3fccbf04 */
    r2 = 1;
    r8 = *(volatile u8 *)(r8 + 162);
    if (r8 == 0) r2 = r8;
block_4203e1c8: ;
    r2 = (r2 >> 0) & 0x1u;
    return;
block_4203e1cd: ;
    r8 = literal_4202eb7c;  /* 0x3fccbb02 */
    r8 = *(volatile u8 *)r8;
    if (r8 != 0) goto block_4203e1c8;
    fn_descriptor_patch_sets_equal();
    r8 = 1;
    r2 = r10 ^ r8;
    goto block_4203e1c8;
}

/* 0x4203e404  sub_4203e404 */
void fn_sub_4203e404(void)
{
    frame_allocate(32);
    r6 = literal_4202eb88;  /* 0x3fccaa18 */
    r10 = r3;
    r8 = *(volatile u32 *)(r6 + 4);
    r11 = *(volatile u32 *)r6;
    r9 = r8 - 1;
    r9 = r9 & r2;
    r4 = unsigned_min(r8, r4);
    r2 = r8 - r9;
    r7 = unsigned_min(r4, r2);
    r12 = r7;
    r11 = r11 + r9;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    if (r2 >= r4) goto block_4203e438;
    r11 = *(volatile u32 *)r6;
    r12 = r4 - r7;
    r10 = r3 + r7;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
block_4203e438: ;
    return;
}

/* 0x4203e43c  sub_4203e43c */
void fn_sub_4203e43c(void)
{
    frame_allocate(48);
    r7 = literal_4202eb88;  /* 0x3fccaa18 */
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    r10 = *(volatile u32 *)(r7 + 12);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r11 = sp + 10;
    r12 = 2;
    memory_barrier();
    *(volatile u32 *)(sp + 12) = r8;
    fn_sub_4203e404();
    r8 = *(volatile u32 *)(r7 + 12);
    r9 = *(volatile u16 *)(sp + 10);
    r8 = r8 + 2;
    r8 = r8 + r9;
    *(volatile u32 *)(r7 + 12) = r8;
    r8 = *(volatile u16 *)(r7 + 16);
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 12);
    r8 = r8 - 1;
    *(volatile u16 *)(r7 + 16) = r8;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    r6 = sp + 12;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4203e486;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_4203e486: ;
    return;
}

/* 0x4203e488  sub_4203e488 */
void fn_sub_4203e488(void)
{
    frame_allocate(48);
    r11 = r2;
    r2 = literal_4202eb88;  /* 0x3fccaa18 */
    *(volatile u32 *)(sp + 12) = r11;
    r8 = *(volatile u32 *)(r2 + 4);
    r10 = *(volatile u32 *)(r2 + 8);
    r9 = r8 - 1;
    r9 = r9 & r10;
    r3 = unsigned_min(r8, r3);
    r10 = *(volatile u32 *)r2;
    r7 = r8 - r9;
    r6 = unsigned_min(r3, r7);
    r12 = r6;
    r10 = r10 + r9;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r11 = *(volatile u32 *)(sp + 12);
    if (r7 >= r3) goto block_4203e4c2;
    r10 = *(volatile u32 *)r2;
    r12 = r3 - r6;
    r11 = r11 + r6;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
block_4203e4c2: ;
    r8 = *(volatile u32 *)(r2 + 8);
    r8 = r8 + r3;
    *(volatile u32 *)(r2 + 8) = r8;
    return;
}

/* 0x4203e4fc  sub_4203e4fc */
void fn_sub_4203e4fc(void)
{
    frame_allocate(32);
    r8 = literal_4202e824;  /* 0x3fccc478 */
    r10 = literal_4202e95c;  /* 0x3fccc660 */
    r12 = *(volatile u32 *)(r8 + 0x188);
    r13 = *(volatile u32 *)(r8 + 0x18c);
    r8 = literal_4202e960;  /* leaf_4039dd18_publish_pair */
    invoke(r8);
    r8 = literal_4202eb8c;  /* sub_40379d24 */
    invoke(r8);
    return;
}

/* 0x4203e638  sub_4203e638 */
void fn_sub_4203e638(void)
{
    frame_allocate(32);
    r7 = literal_4202e868;  /* 0x3fcb7668 */
    r8 = *(volatile u8 *)(r7 + 4);
    if (r8 == 0) goto block_4203e64c;
    r10 = literal_4202e918;  /* 0x3fcb7670 */
    sp = sp | sp;
    fn_sub_420367ac();
block_4203e64c: ;
    r8 = r7 + 0x400;
    r8 = *(volatile u8 *)(r8 + 116);
    if (r8 == 0) goto block_4203e65d;
    r10 = literal_4202e93c;  /* 0x3fcb7ae0 */
    sp = sp | sp;
    fn_sub_420367ac();
block_4203e65d: ;
    r7 = r7 + 0x800;
    r8 = *(volatile u8 *)(r7 + 228);
    if (r8 == 0) goto block_4203e66b;
    r10 = literal_4202e928;  /* 0x3fcb7f50 */
    fn_sub_420367ac();
block_4203e66b: ;
    fn_sub_420129a0();
    r10 = literal_4202e824;  /* 0x3fccc478 */
    fn_leaf_4202878c_copy_quad();
    r8 = literal_4202eb8c;  /* sub_40379d24 */
    invoke(r8);
    fn_sub_4203b76c();
    return;
}

/* 0x4203e700  sub_4203e700 */
void fn_sub_4203e700(void)
{
    frame_allocate(32);
    r8 = literal_4202e814;  /* 0x3fccaa09 */
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_4203e71d;
    r8 = literal_4202e8f8;  /* 0x3fccaa08 */
    r8 = *(volatile u8 *)r8;
    if (r8 != r2) goto block_4203e71d;
    if (r8 != 1) goto block_4203e722;
    r10 = 249;
    fn_sub_42011d74();
block_4203e71d: ;
    return;
block_4203e722: ;
    r10 = literal_4202e824;  /* 0x3fccc478 */
    r11 = 249;
    fn_leaf_420287b0_record_result();
    r8 = literal_4202eb8c;  /* sub_40379d24 */
    invoke(r8);
    goto block_4203e71d;
}

/* 0x4203e1e4  sub_4203e1e4 */
void fn_sub_4203e1e4(void)
{
    frame_allocate(0x430);
    r8 = 0x40c;
    r4 = sp + r8;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    r6 = literal_4202eb0c;  /* 0x3fccbfac */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r5 = 0;
    memory_barrier();
    *(volatile u32 *)r4 = r8;
    r7 = 0;
    r3 = r6 + 0x400;
block_4203e203: ;
    r8 = *(volatile u8 *)(r3 + 162);
    if (r5 >= r8) goto block_4203e20c;
    if (r5 != 16) goto block_4203e234;
block_4203e20c: ;
    if (r7 == 0) goto block_4203e21b;
    r10 = literal_4202eb10;  /* 0x3fccc04c */
    r12 = r7;
    r11 = sp + 12;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
block_4203e21b: ;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r4;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    *(volatile u16 *)(r3 + 160) = r7;
    if (r9 == r8) goto block_4203e273;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_4203e234: ;
    r12 = *(volatile u16 *)(r6 + 6);
    if (r12 != 0) goto block_4203e246;
    *(volatile u16 *)(r6 + 8) = r12;
block_4203e23c: ;
    r5 = r5 + 1;
    r5 = (r5 >> 0) & 0xffu;
    r6 = r6 + 10;
    goto block_4203e203;
block_4203e246: ;
    r8 = *(volatile u16 *)(r6 + 8);
    r9 = 0x400;
    r10 = r8 + r12;
    if (r9 < r10) goto block_4203e23c;
    r10 = r12 + r7;
    if (r9 < r10) goto block_4203e23c;
    r11 = literal_4202eb10;  /* 0x3fccc04c */
    r10 = sp + 12;
    r11 = r11 + r8;
    r10 = r10 + r7;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r8 = *(volatile u16 *)(r6 + 6);
    *(volatile u16 *)(r6 + 8) = r7;
    r8 = r7 + r8;
    r7 = (r8 >> 0) & 0xffffu;
    goto block_4203e23c;
block_4203e273: ;
    return;
}

/* 0x4203e278  sub_4203e278 */
void fn_sub_4203e278(void)
{
    frame_allocate(48);
    r6 = literal_4202eb0c;  /* 0x3fccbfac */
    r7 = r2;
    r5 = r6 + 0x400;
    r2 = *(volatile u8 *)(r5 + 162);
    r8 = 16;
    if (r8 < r2) goto block_4203e29e;
    r8 = r7 < r2;
    r8 = r8 - 1;
    r8 = -r8;
    r10 = r7 * 4u + r7;
    r8 = (r8 >> 0) & 0xffu;
    r10 = r10 * 2u + r6;
    if (r8 == 0) goto block_4203e2ae;
block_4203e29e: ;
    return;
block_4203e2a0: ;
    r11 = r10 + 10;
    r12 = 10;
    *(volatile u32 *)(sp + 12) = r11;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r10 = *(volatile u32 *)(sp + 12);
block_4203e2ae: ;
    r7 = r7 + 1;
    if ((s32)r7 < (s32)r2) goto block_4203e2a0;
    r10 = r2 - 1;
    r10 = (r10 >> 0) & 0xffu;
    *(volatile u8 *)(r5 + 162) = r10;
    r10 = r10 * 4u + r10;
    r12 = 10;
    r11 = 0;
    r10 = r10 * 2u + r6;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    fn_sub_4203e1e4();
    goto block_4203e29e;
}

/* 0x4203e51c  sub_4203e51c */
void fn_sub_4203e51c(void)
{
    frame_allocate(48);
    r8 = literal_4202eb90;  /* 0x3fcca9da */
    r5 = *(volatile u8 *)r8;
    if (r5 == 0) goto block_4203e60f;
    r8 = literal_4202ea7c;  /* status_signal_change */
    invoke(r8);
    r6 = 0;
    r8 = 0;
block_4203e532: ;
    r7 = 0;
block_4203e534: ;
    r9 = literal_4202e940;  /* 0x3fcca9dd */
    r9 = r6 + r9;
    r9 = *(volatile u8 *)r9;
    if ((r9 & (1u << (r7 & 31u))) == 0) goto block_4203e564;
    r10 = literal_4202e918;  /* 0x3fcb7670 */
    r13 = 100;
    r12 = r7 | r7;
    r11 = r6 | r6;
    fn_sub_42037674();
    r10 = literal_4202e91c;  /* 0x3fccdca8 */
    r4 = 0;
block_4203e554: ;
    r8 = literal_4202e86c;  /* 0x3fccdc9c */
    r8 = *(volatile u32 *)r8;
    if ((s32)r4 >= (s32)r8) goto block_4203e562;
    if (r4 == 6) goto block_4203e562;
    goto block_4203e611;
block_4203e562: ;
    r8 = r5;
block_4203e564: ;
    r7 = r7 + 1;
    if (r7 != 4) goto block_4203e534;
    r6 = r6 + 1;
    r9 = 20;
    if (r6 != r9) goto block_4203e532;
    if (r8 == 0) goto block_4203e57c;
    r8 = literal_4202ea90;  /* 0x3fcb7968 */
    r9 = 1;
    *(volatile u8 *)(r8 + 120) = r9;
block_4203e57c: ;
    r10 = literal_4202e940;  /* 0x3fcca9dd */
    r12 = 20;
    r11 = 0;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r7 = literal_4202eb94;  /* 0x3fcca9dc */
    r8 = *(volatile u8 *)r7;
    if (r8 == 0) goto block_4203e5bb;
    if ((r8 & (1u << 0)) == 0) goto block_4203e59e;
    r10 = literal_4202e93c;  /* 0x3fcb7ae0 */
    r12 = 0;
    r11 = 1;
    fn_sub_42036a7c();
block_4203e59e: ;
    r8 = *(volatile u8 *)r7;
    if ((r8 & (1u << 1)) == 0) goto block_4203e5ae;
    r10 = literal_4202e93c;  /* 0x3fcb7ae0 */
    r12 = 0;
    r11 = 2;
    fn_sub_42036a7c();
block_4203e5ae: ;
    r8 = literal_4202eb9c;  /* 0x3fcb7d68 */
    r9 = 1;
    *(volatile u8 *)(r8 + 232) = r9;
    r8 = 0;
    *(volatile u8 *)r7 = r8;
block_4203e5bb: ;
    r6 = literal_4202eb98;  /* 0x3fcca9db */
    r8 = *(volatile u8 *)r6;
    if (r8 == 0) goto block_4203e5f0;
    r7 = 0;
block_4203e5c5: ;
    r8 = *(volatile u8 *)r6;
    if ((r8 & (1u << (r7 & 31u))) == 0) goto block_4203e5dc;
    r10 = r7 | r7;
    fn_leaf_4204da3c_map_kind();
    r11 = r10 | r10;
    r10 = literal_4202e928;  /* 0x3fcb7f50 */
    r12 = 0;
    fn_sub_42036c28();
block_4203e5dc: ;
    r8 = r7 + 1;
    r7 = 1;
    if (r8 != 2) goto block_4203e5c5;
    r8 = literal_4202eba0;  /* 0x3fcb8268 */
    r9 = 1;
    *(volatile u8 *)(r8 + 88) = r9;
    r8 = 0;
    *(volatile u8 *)r6 = r8;
block_4203e5f0: ;
    fn_sub_42012ac0();
    r10 = literal_4202e824;  /* 0x3fccc478 */
    fn_sub_42010a10();
    fn_sub_4203e4fc();
    r8 = literal_4202eba4;  /* 0x3fcccc60 */
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_4203e607;
    fn_sub_4203c880();
block_4203e607: ;
    r9 = literal_4202eb90;  /* 0x3fcca9da */
    r8 = 0;
    *(volatile u8 *)r9 = r8;
block_4203e60f: ;
    return;
block_4203e611: ;
    r13 = 100;
    r12 = r7 | r7;
    r11 = r6 | r6;
    *(volatile u32 *)(sp + 12) = r10;
    fn_sub_42037674();
    r10 = *(volatile u32 *)(sp + 12);
    r8 = 0x370;
    r8 = r10 + r8;
    r9 = 1;
    *(volatile u8 *)r8 = r9;
    r8 = 0x410;
    r4 = r4 + 1;
    r10 = r10 + r8;
    goto block_4203e554;
}

/* 0x4203e6ac  sub_4203e6ac */
void fn_sub_4203e6ac(void)
{
    frame_allocate(32);
    r9 = literal_4202eaac;  /* 0x3fccac68 */
    r8 = *(volatile u8 *)r9;
    if (r8 == 3) goto block_4203e6f6;
    if (r2 == 0) goto block_4203e6c7;
    r8 = literal_4202eb88;  /* 0x3fccaa18 */
    r10 = *(volatile u32 *)(r8 + 8);
    *(volatile u32 *)(r8 + 12) = r10;
    r10 = 0;
    *(volatile u16 *)(r8 + 16) = r10;
block_4203e6c7: ;
    r8 = 0;
    r10 = literal_4202eab0;  /* 0x3fccac69 */
    *(volatile u8 *)r9 = r8;
    r9 = literal_4202eba8;  /* 0x3fccac58 */
    memory_barrier();
    *(volatile u8 *)r10 = r8;
    r8 = 0;
    *(volatile u32 *)r9 = r8;
    r9 = literal_4202ebac;  /* 0x3fcc90a0 */
    r10 = literal_4202ebb4;  /* 0x3fccac6c */
    *(volatile u8 *)r9 = r8;
    r8 = literal_4202ebb0;  /* 0x3fcca9d5 */
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_4203e6f8;
    fn_clip_ring_rewind();
block_4203e6f0: ;
    fn_sub_4203e51c();
    fn_sub_4203e638();
block_4203e6f6: ;
    return;
block_4203e6f8: ;
    fn_clip_ring_clear();
    goto block_4203e6f0;
}

/* 0x4203e734  sub_4203e734 */
void fn_sub_4203e734(void)
{
    frame_allocate(64);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    r6 = sp + 28;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r11 = 0;
    memory_barrier();
    *(volatile u32 *)r6 = r8;
    r7 = 0;
block_4203e74e: ;
    r10 = literal_4202ebb8;  /* 0x3fcca840 */
    r12 = sp + 24;
    *(volatile u32 *)(sp + 12) = r11;
    fn_leaf_42028650_collect_matches();
    r11 = *(volatile u32 *)(sp + 12);
    if (r10 == 0) goto block_4203e768;
    r8 = 1;
    set_left_shift(r11);
    r8 = r8 << shift_amount;
    r7 = r7 | r8;
block_4203e768: ;
    r11 = r11 + 1;
    if (r11 != 10) goto block_4203e74e;
    r8 = literal_4202ebbc;  /* 0x3fcca838 */
    memory_barrier();
    *(volatile u32 *)r8 = r7;
    r8 = literal_4202ea7c;  /* status_signal_change */
    invoke(r8);
    fn_app_420126a0_clear_active_state();
    r8 = literal_4202eb8c;  /* sub_40379d24 */
    invoke(r8);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r6;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4203e79d;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_4203e79d: ;
    return;
}

/* 0x4203d9dc  sub_4203d9dc */
void fn_sub_4203d9dc(void)
{
    frame_allocate(48);
    r9 = literal_4202ead4;  /* 0x3fccc658 */
    r8 = 1;
    r10 = *(volatile u8 *)r9;
    set_left_shift(r2);
    r8 = r8 << shift_amount;
    r8 = r8 | r10;
    r11 = (r2 >> 0) & 0xffu;
    *(volatile u8 *)r9 = r8;
    r12 = (r3 >> 0) & 0xffffu;
    r13 = (r4 >> 0) & 0xffu;
    if (r11 == 3) goto block_4203da1e;
    if (r11 < 4) goto block_4203da07;
    if (r11 == 5) goto block_4203da2b;
block_4203da05: ;
    return;
block_4203da07: ;
    r8 = r11 * 8u + r11;
    r8 = r8 * 8u - r11;
    r10 = literal_4202e918;  /* 0x3fcb7670 */
    r8 = r8 << 4;
    r10 = r10 + r8;
    fn_invoke_420365a0();
    goto block_4203da05;
block_4203da1e: ;
    r11 = r13;
    r10 = r12;
    fn_sub_42012230();
    goto block_4203da05;
block_4203da2b: ;
    r8 = 63;
    if (r8 < r12) goto block_4203da05;
    r3 = literal_4202e824;  /* 0x3fccc478 */
    *(volatile u32 *)(sp + 12) = r13;
    r10 = 1;
    r11 = 0;
    r4 = *(volatile u32 *)(r3 + 0x1a0);
    r2 = *(volatile u32 *)(r3 + 0x1a4);
    r8 = literal_4202ead8;  /* rom___ashldi3 */
    invoke(r8);
    r13 = *(volatile u32 *)(sp + 12);
    if (r13 == 0) goto block_4203da58;
    r4 = r4 | r10;
    r2 = r2 | r11;
block_4203da4f: ;
    *(volatile u32 *)(r3 + 0x1a0) = r4;
    *(volatile u32 *)(r3 + 0x1a4) = r2;
    goto block_4203da05;
block_4203da58: ;
    r10 = r10 & r4;
    r11 = r11 & r2;
    r4 = r10 ^ r4;
    r2 = r11 ^ r2;
    goto block_4203da4f;
}

/* 0x4203dbf8  sub_4203dbf8 */
void fn_sub_4203dbf8(void)
{
    frame_allocate(32);
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    r7 = r10;
    r10 = literal_4202eaec;  /* 0x3fcb84c4 */
    r11 = -1;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = literal_4202eaf0;  /* 0x3fcd0adc */
    r10 = literal_4202eaf4;  /* 0x004c4b3f */
    r11 = *(volatile u8 *)(r8 + 128);
    r13 = 1;
    r11 = r11 - r3;
    r11 = (r11 >> 0) & 0xffu;
    r12 = 16;
    loop_remaining = r12; do {
        r9 = *(volatile u32 *)r8;
        if (r9 == 0) goto block_4203dc4f;
        r9 = r7 - r9;
        if (r10 < r9) goto block_4203dc4f;
        r9 = *(volatile u8 *)(r8 + 4);
        r9 = r9 - r3;
        r9 = r9 - 1;
        r9 = (r9 >> 0) & 0xffu;
        if (r9 >= r11) goto block_4203dc4f;
        r14 = *(volatile u8 *)(r8 + 5);
        r9 = count_leading_zeroes(r14);
        r9 = r9 >> 5;
        if (r14 == 0) goto block_4203dc5e;
        r14 = r2 - r14;
        if (r14 == 0) r9 = r13;
        if (r9 != 0) goto block_4203dc5e;
    block_4203dc4f: ;
        r8 = r8 + 8;
    } while (--loop_remaining != 0);
block_4203dc51: ;
    r2 = 1;
block_4203dc53: ;
    r10 = literal_4202eaec;  /* 0x3fcb84c4 */
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    return;
block_4203dc5e: ;
    r2 = 0;
    goto block_4203dc53;
}

/* 0x4203ddb4  sub_4203ddb4 */
void fn_sub_4203ddb4(void)
{
    frame_allocate(48);
    r7 = literal_4202eafc;  /* 0x3fcc95c4 */
    r11 = r2;
    r5 = 0;
    r6 = r7;
    r4 = -1;
block_4203ddc2: ;
    r8 = *(volatile u8 *)(r7 + 9);
    r2 = -1;
    if (r8 == 0) goto block_4203dddc;
    r12 = 8;
    r10 = r7;
    *(volatile u32 *)(sp + 12) = r11;
    r8 = literal_4202e6d8;  /* rom_memcmp */
    invoke(r8);
    r2 = r4;
    r11 = *(volatile u32 *)(sp + 12);
    if (r10 == 0) r2 = r5;
block_4203dddc: ;
    r5 = r5 + 1;
    r7 = r7 + 11;
    if (r5 == 8) goto block_4203de0c;
    if (r2 == -1) goto block_4203ddc2;
block_4203dde6: ;
    r8 = (r2 >> 0) & 0xffffu;
    r7 = r8 * 4u + r8;
    r7 = r7 * 2u + r8;
    r7 = r6 + r7;
    r12 = 8;
    r10 = r7;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r8 = r2 * 4u + r2;
    r8 = r8 * 2u + r2;
    r6 = r6 + r8;
    r8 = 1;
    *(volatile u8 *)(r6 + 9) = r8;
    r2 = r7;
    return;
block_4203de0c: ;
    if (r2 != -1) goto block_4203dde6;
    r2 = *(volatile u8 *)(r6 + 88);
    r2 = (r2 >> 0) & 0x7u;
    r8 = r2 + 1;
    r8 = (r8 >> 0) & 0x7u;
    *(volatile u8 *)(r6 + 88) = r8;
    goto block_4203dde6;
}

/* 0x4203da98  sub_4203da98 */
void fn_sub_4203da98(void)
{
    frame_allocate(0x100);
    r8 = 204;
    r8 = r8 + 16;
    r7 = r8 + sp;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    *(volatile u32 *)(sp + 4) = r3;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r3 = literal_4202eacc;  /* 0x3fcb7608 */
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    r8 = 0;
block_4203daba: ;
    r9 = *(volatile u16 *)(r3 + 10);
    if (r9 == 0) goto block_4203dbe3;
    if (r8 != 0) goto block_4203db13;
    r10 = literal_4202eac8;  /* 0x3fcb7638 */
    r11 = -1;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r10 = literal_4202eacc;  /* 0x3fcb7608 */
    r11 = sp + 24;
    fn_sub_4203bda8();
    *(volatile u32 *)(sp + 8) = r10;
    r10 = literal_4202eac8;  /* 0x3fcb7638 */
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 8);
    if (r8 == 0) goto block_4203db04;
    r12 = *(volatile u16 *)(sp + 26);
    r9 = 128;
    r8 = sp - 32;
    r11 = sp + 24;
    if (r9 >= r12) goto block_4203db62;
    r9 = literal_4202eae0;  /* 0x3fcc9a68 */
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
block_4203db04: ;
    r8 = 1;
block_4203db06: ;
    r3 = r3 + 12;
    if (r8 != 3) goto block_4203daba;
    if (r6 == 0) goto block_4203daba;
block_4203db0e: ;
    r2 = 0;
    goto block_4203db8a;
block_4203db13: ;
    if (r8 == 2) goto block_4203db19;
    goto block_4203dba0;
block_4203db19: ;
    r10 = literal_4202eac8;  /* 0x3fcb7638 */
    r11 = -1;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r10 = literal_4202eae4;  /* 0x3fcb7620 */
    r11 = sp + 24;
    fn_sub_4203bda8();
    *(volatile u32 *)(sp + 8) = r10;
    r10 = literal_4202eac8;  /* 0x3fcb7638 */
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 8);
    if (r8 == 0) goto block_4203db5d;
    r12 = *(volatile u16 *)(sp + 26);
    r9 = 192;
    r8 = sp - 32;
    r11 = sp + 24;
    if (r9 >= r12) goto block_4203db62;
    r9 = literal_4202eae0;  /* 0x3fcc9a68 */
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
block_4203db5d: ;
    r8 = 3;
    goto block_4203db06;
block_4203db62: ;
    r8 = *(volatile u8 *)(r8 + 56);
block_4203db65: ;
    *(volatile u8 *)r2 = r8;
    *(volatile u16 *)r5 = r12;
    r11 = r11 + 4;
    r10 = r4 | r4;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r9 = literal_4202eae8;  /* 0x3fcc9a6c */
    r2 = 1;
    r8 = *(volatile u8 *)r9;
    r10 = r8 + 1;
    *(volatile u8 *)r9 = r10;
    r9 = *(volatile u32 *)(sp + 4);
    *(volatile u8 *)r9 = r8;
block_4203db8a: ;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4203dbf4;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_4203dba0: ;
    r10 = literal_4202eac8;  /* 0x3fcb7638 */
    r11 = -1;
    *(volatile u32 *)(sp + 12) = r8;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r11 = sp + 24;
    r10 = r3;
    fn_sub_4203bda8();
    *(volatile u32 *)(sp + 8) = r10;
    r10 = literal_4202eac8;  /* 0x3fcb7638 */
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    r9 = *(volatile u32 *)(sp + 8);
    r8 = *(volatile u32 *)(sp + 12);
    if (r9 == 0) goto block_4203dbe3;
    r12 = *(volatile u16 *)(sp + 26);
    r10 = 76;
    r9 = sp - 32;
    r11 = sp + 24;
    if (r10 >= r12) goto block_4203dbee;
    r10 = literal_4202eae0;  /* 0x3fcc9a68 */
    memory_barrier();
    r9 = *(volatile u32 *)r10;
    r9 = r9 + 1;
    memory_barrier();
    *(volatile u32 *)r10 = r9;
block_4203dbe3: ;
    r8 = r8 + 1;
    if (r8 == 4) goto block_4203dbeb;
    goto block_4203db06;
block_4203dbeb: ;
    goto block_4203db0e;
block_4203dbee: ;
    r8 = *(volatile u8 *)(r9 + 56);
    goto block_4203db65;
block_4203dbf4: ;
    return;
}

/* 0x4203dc64  sub_4203dc64 */
void fn_sub_4203dc64(void)
{
    frame_allocate(128);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    r6 = r2;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r2 = r4;
    r4 = sp + 89;
    memory_barrier();
    *(volatile u32 *)(sp + 92) = r8;
    r12 = 3;
    r11 = 0;
    r10 = r4;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r9 = 36;
    r7 = sp + 92;
    r8 = *(volatile u8 *)r3;
    if (r6 != r9) goto block_4203dcd2;
    *(volatile u8 *)(r4 + 1) = r8;
block_4203dc96: ;
    r8 = literal_4202e980;  /* 0x3fcd01f4 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4203dcac;
    r8 = literal_4202ea9c;  /* 0x3fcd0ad8 */
    r8 = *(volatile u32 *)r8;
    if (r8 != 0) goto block_4203dcf0;
block_4203dcac: ;
    if (r5 == -1) goto block_4203dcb7;
    r10 = r5;
    r8 = literal_4202eaf8;  /* sub_40379c70 */
    invoke(r8);
block_4203dcb7: ;
    r2 = 0;
block_4203dcb9: ;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_4203dccc;
    goto block_4203dd68;
block_4203dccc: ;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_4203dcd2: ;
    r9 = 31;
    if (r6 != r9) goto block_4203dce8;
    *(volatile u8 *)(r4 + 1) = r8;
    r9 = 1;
    r8 = *(volatile u8 *)(r3 + 1);
    *(volatile u8 *)r4 = r9;
block_4203dce2: ;
    *(volatile u8 *)(r4 + 2) = r8;
    goto block_4203dc96;
block_4203dce8: ;
    r9 = 2;
    *(volatile u8 *)r4 = r9;
    goto block_4203dce2;
block_4203dcf0: ;
    r3 = sp + 4;
    r12 = 84;
    r11 = 0;
    r10 = r3;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    r8 = 80;
    *(volatile u32 *)r3 = r10;
    *(volatile u32 *)(r3 + 4) = r2;
    *(volatile u8 *)(r3 + 15) = r8;
    r12 = 3;
    r11 = r4;
    r10 = sp + 21;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    if (r5 == -1) goto block_4203dd20;
    *(volatile u8 *)(r3 + 20) = r5;
block_4203dd20: ;
    r9 = r5 + 1;
    r8 = 1;
    if (r9 == 0) r8 = r9;
    r4 = literal_4202eaa0;  /* 0x3fcd01f0 */
    r8 = r8 + 3;
    *(volatile u8 *)(r3 + 10) = r8;
    r12 = 3;
    r11 = 1;
    r10 = r4;
    r8 = literal_4202eaa4;  /* __atomic_fetch_add_4 */
    invoke(r8);
    r11 = 20;
    r10 = r3;
    r8 = literal_4202eaa8;  /* device_enqueue_outbound */
    invoke(r8);
    r2 = r10;
    if (r10 != 0) goto block_4203dcb9;
    r12 = 3;
    r11 = 1;
    r10 = r4;
    r8 = literal_4202e0b4;  /* __atomic_fetch_sub_4 */
    invoke(r8);
    r9 = literal_4202e8e4;  /* 0x3fcd0760 */
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    goto block_4203dcac;
block_4203dd68: ;
    return;
}

/* 0x4203e2d4  sub_4203e2d4 */
void fn_sub_4203e2d4(void)
{
    frame_allocate(48);
    r13 = r2;
    *(volatile u32 *)sp = r6;
    r7 = (r7 >> 0) & 0xffffu;
    r2 = -1;
    if (r13 >= 5) goto block_4203e332;
    r8 = literal_4202eb0c;  /* 0x3fccbfac */
    r9 = 0;
    r6 = r8 + 0x400;
    r10 = *(volatile u8 *)(r6 + 162);
block_4203e2ee: ;
    if (r9 == 16) goto block_4203e2f7;
    r11 = (r9 >> 0) & 0xffu;
    if (r11 < r10) goto block_4203e2fe;
block_4203e2f7: ;
    r2 = -1;
    if (r7 == 0) goto block_4203e332;
    goto block_4203e341;
block_4203e2fe: ;
    r11 = *(volatile u8 *)r8;
    if (r11 != r13) goto block_4203e319;
    r11 = *(volatile u8 *)(r8 + 1);
    if (r11 != r3) goto block_4203e319;
    r11 = *(volatile u8 *)(r8 + 2);
    if (r11 != r4) goto block_4203e319;
    r11 = *(volatile u16 *)(r8 + 4);
    if (r11 != r5) goto block_4203e319;
    goto block_4203e3a9;
block_4203e319: ;
    r9 = r9 + 1;
    r8 = r8 + 10;
    goto block_4203e2ee;
block_4203e320: ;
    r10 = r2 | r2;
    fn_sub_4203e278();
    r9 = *(volatile u8 *)(r6 + 163);
    *(volatile u8 *)(r6 + 164) = r7;
    r9 = r9 + 1;
    *(volatile u8 *)(r6 + 163) = r9;
block_4203e332: ;
    return;
block_4203e335: ;
    r10 = r9 | r9;
    *(volatile u32 *)(sp + 4) = r13;
    fn_sub_4203e278();
    r13 = *(volatile u32 *)(sp + 4);
block_4203e341: ;
    r9 = *(volatile u16 *)(r6 + 160);
    r10 = 0x400;
    r8 = r9 + r7;
    if (r10 >= r8) goto block_4203e34f;
    goto block_4203e3f7;
block_4203e34f: ;
    r8 = *(volatile u8 *)(r6 + 162);
    r10 = 15;
    if (r10 >= r8) goto block_4203e35a;
    goto block_4203e3f7;
block_4203e35a: ;
    r10 = literal_4202eb0c;  /* 0x3fccbfac */
    r8 = r8 * 4u + r8;
    r8 = r8 * 2u + r10;
    r10 = literal_4202eb10;  /* 0x3fccc04c */
    r11 = *(volatile u32 *)sp;
    *(volatile u16 *)(r8 + 8) = r9;
    *(volatile u8 *)r8 = r13;
    *(volatile u8 *)(r8 + 1) = r3;
    *(volatile u8 *)(r8 + 2) = r4;
    *(volatile u16 *)(r8 + 4) = r5;
    *(volatile u16 *)(r8 + 6) = r7;
    r10 = r10 + r9;
    r12 = r7;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r8 = *(volatile u16 *)(r6 + 160);
    r9 = *(volatile u8 *)(r6 + 163);
    r8 = r7 + r8;
    *(volatile u16 *)(r6 + 160) = r8;
    r8 = *(volatile u8 *)(r6 + 162);
    r9 = r9 + 1;
    r8 = r8 + 1;
    r8 = (r8 >> 0) & 0xffu;
    *(volatile u8 *)(r6 + 163) = r9;
    r9 = 0;
    *(volatile u8 *)(r6 + 162) = r8;
    *(volatile u8 *)(r6 + 164) = r9;
    r2 = r8 - 1;
    goto block_4203e332;
block_4203e3a9: ;
    r2 = r9;
    if (r7 == 0) goto block_4203e320;
    r8 = literal_4202eb0c;  /* 0x3fccbfac */
    r10 = r9 * 4u + r9;
    r10 = r10 * 2u + r8;
    r14 = *(volatile u16 *)(r10 + 6);
    if (r7 != r14) goto block_4203e3e6;
    r10 = *(volatile u16 *)(r10 + 8);
    r12 = 0x400;
    r11 = r7 + r10;
    if (r12 < r11) goto block_4203e3e6;
    r15 = literal_4202eb10;  /* 0x3fccc04c */
    r11 = *(volatile u32 *)sp;
    r12 = r7;
    r10 = r15 + r10;
    *(volatile u32 *)(sp + 12) = r13;
    *(volatile u32 *)(sp + 8) = r9;
    *(volatile u32 *)(sp + 4) = r14;
    r8 = literal_4202e6d8;  /* rom_memcmp */
    invoke(r8);
    r9 = *(volatile u32 *)(sp + 8);
    r13 = *(volatile u32 *)(sp + 12);
    r14 = r7;
    if (r10 == 0) goto block_4203e332;
block_4203e3e6: ;
    r8 = *(volatile u16 *)(r6 + 160);
    r10 = 0x400;
    r8 = r8 + r7;
    r8 = r8 - r14;
    if (r10 < r8) goto block_4203e3f7;
    goto block_4203e335;
block_4203e3f7: ;
    r8 = 1;
    *(volatile u8 *)(r6 + 164) = r8;
    r2 = -2;
    goto block_4203e332;
}
