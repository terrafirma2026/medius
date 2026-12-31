#include "registers.h"

/* 0x4203f354  sub_4203f354 */
void fn_sub_4203f354(void)
{
    frame_allocate(32);
    r10 = literal_4202e8c8;  /* 0x3fcb7590 */
    r11 = -1;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    r8 = literal_4202e850;  /* 0x3fcc8892 */
    r7 = 0;
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4203f3d8;
    r15 = literal_4202ec20;  /* 0x3fcc8882 */
    r8 = *(volatile u8 *)r15;
    if (r8 != 0) goto block_4203f3d8;
    r8 = literal_4202e728;  /* 0x3fcc9a61 */
    memory_barrier();
    r7 = *(volatile u8 *)r8;
    r7 = (r7 >> 0) & 0xffu;
    if (r7 != 0) goto block_4203f417;
    r13 = literal_4202e8bc;  /* 0x3fcc8888 */
    r8 = *(volatile u32 *)(r13 + 4);
    r9 = *(volatile u32 *)r13;
    r8 = r11 - r8;
    if (r10 >= r9) goto block_4203f3a0;
    r8 = r8 - 1;
block_4203f3a0: ;
    r9 = r10 - r9;
    if ((s32)r8 >= 1) goto block_4203f3ae;
    if (r8 != 0) goto block_4203f3d8;
    r8 = literal_4202ec24;  /* 0x000927bf */
    if (r8 >= r9) goto block_4203f3d8;
block_4203f3ae: ;
    r8 = literal_4202e85c;  /* 0x3fcc8890 */
    r6 = -2;
    r12 = *(volatile u16 *)r8;
    r8 = 0;
block_4203f3b8: ;
    r9 = literal_4202e850;  /* 0x3fcc8892 */
    memory_barrier();
    r9 = *(volatile u8 *)r9;
    r9 = (r9 >> 0) & 0xffu;
    if (r8 < r9) goto block_4203f3ed;
    if (r7 == 0) goto block_4203f3cf;
    r8 = literal_4202e85c;  /* 0x3fcc8890 */
    *(volatile u16 *)r8 = r12;
block_4203f3cf: ;
    r8 = 1;
    *(volatile u8 *)r15 = r8;
    *(volatile u32 *)r13 = r10;
    *(volatile u32 *)(r13 + 4) = r11;
block_4203f3d8: ;
    r10 = literal_4202e8c8;  /* 0x3fcb7590 */
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    if (r7 == 0) goto block_4203f3eb;
    r10 = 1;
    r8 = literal_4202ec28;  /* sub_4037aabc */
    invoke(r8);
block_4203f3eb: ;
    return;
block_4203f3ed: ;
    r14 = literal_4202e854;  /* 0x3fcc8893 */
    r9 = r8 * 2u + r8;
    r9 = r9 * 2u + r14;
    r14 = *(volatile u8 *)(r9 + 3);
    if ((r14 & (1u << 0)) == 0) goto block_4203f40f;
    r14 = r14 & r6;
    r12 = r12 + 1;
    *(volatile u8 *)(r9 + 3) = r14;
    r14 = r12 >> 8;
    *(volatile u8 *)(r9 + 4) = r12;
    *(volatile u8 *)(r9 + 5) = r14;
    r7 = 1;
block_4203f40f: ;
    r8 = r8 + 1;
    r8 = (r8 >> 0) & 0xffu;
    goto block_4203f3b8;
block_4203f417: ;
    r7 = 0;
    goto block_4203f3d8;
}

/* 0x4203ea80  sub_4203ea80 */
void fn_sub_4203ea80(void)
{
    frame_allocate(32);
    r7 = literal_4202ea24;  /* 0x3fcd0cf4 */
    r5 = *(volatile u16 *)(r7 + 6);
    if (r2 >= r5) goto block_4203ea9d;
    r11 = r2 | r2;
    r10 = r7 | r7;
    fn_leaf_4204daac_read_record_length();
    r6 = r10 | r10;
    if (r10 != 0) goto block_4203ea9f;
    *(volatile u16 *)(r7 + 6) = r2;
block_4203ea9d: ;
    return;
block_4203ea9f: ;
    r10 = *(volatile u32 *)r7;
    r12 = r5 - r2;
    r11 = r6 + r2;
    r11 = r10 + r11;
    r12 = r12 - r6;
    r10 = r10 + r2;
    r8 = literal_420293ac;  /* rom_memmove */
    invoke(r8);
    r8 = *(volatile u16 *)(r7 + 6);
    r8 = r8 - r6;
    *(volatile u16 *)(r7 + 6) = r8;
    goto block_4203ea9d;
}

/* 0x4203eac0  sub_4203eac0 */
void fn_sub_4203eac0(void)
{
    frame_allocate(32);
    r8 = literal_4202ea24;  /* 0x3fcd0cf4 */
    r2 = 0;
    r6 = *(volatile u16 *)(r8 + 6);
    r5 = *(volatile u32 *)r8;
    r4 = 255;
block_4203ead0: ;
    r8 = r2 + 3;
    r7 = r2;
    if ((s32)r8 < (s32)r6) goto block_4203eadd;
block_4203ead7: ;
    r7 = -1;
block_4203ead9: ;
    r2 = r7;
    return;
block_4203eadd: ;
    r10 = literal_4202ea24;  /* 0x3fcd0cf4 */
    r11 = r2 | r2;
    fn_leaf_4204daac_read_record_length();
    if (r10 == 0) goto block_4203ead7;
    r8 = r5 + r2;
    r8 = *(volatile u8 *)r8;
    if (r8 == r4) goto block_4203ead9;
    r2 = r2 + r10;
    r2 = (r2 >> 0) & 0xffffu;
    goto block_4203ead0;
}

/* 0x4203eafc  sub_4203eafc */
void fn_sub_4203eafc(void)
{
    frame_allocate(32);
    r7 = r2;
    r8 = 255;
    r6 = r3;
    r2 = -1;
    if (r7 == r8) goto block_4203eb1e;
    r8 = literal_4202ea24;  /* 0x3fcd0cf4 */
    r3 = 0;
    r5 = *(volatile u16 *)(r8 + 6);
    r4 = *(volatile u32 *)r8;
block_4203eb15: ;
    r8 = r3 + 3;
    r2 = r3;
    if ((s32)r8 < (s32)r5) goto block_4203eb20;
block_4203eb1c: ;
    r2 = -1;
block_4203eb1e: ;
    return;
block_4203eb20: ;
    r10 = literal_4202ea24;  /* 0x3fcd0cf4 */
    r11 = r3;
    fn_leaf_4204daac_read_record_length();
    if (r10 == 0) goto block_4203eb1c;
    r8 = r4 + r3;
    r9 = *(volatile u8 *)r8;
    if (r9 != r7) goto block_4203eb39;
    r8 = *(volatile u8 *)(r8 + 1);
    if (r8 == r6) goto block_4203eb1e;
block_4203eb39: ;
    r10 = r3 + r10;
    r3 = (r10 >> 0) & 0xffffu;
    goto block_4203eb15;
}

/* 0x4203eb44  sub_4203eb44 */
void fn_sub_4203eb44(void)
{
    frame_allocate(32);
    r10 = r2 | r2;
    r11 = r3 | r3;
    fn_sub_4203eafc();
    r3 = r10;
    r2 = 0;
    if (r10 == -1) goto block_4203eb74;
    r11 = r10;
    r10 = literal_4202ea24;  /* 0x3fcd0cf4 */
    fn_leaf_4204daac_read_record_length();
    if (r10 == 0) goto block_4203eb74;
    r8 = literal_4202ea24;  /* 0x3fcd0cf4 */
    r10 = r10 - 4;
    r8 = *(volatile u32 *)r8;
    r3 = r3 + 4;
    *(volatile u16 *)r5 = r10;
    r8 = r8 + r3;
    *(volatile u32 *)r4 = r8;
    r2 = 1;
block_4203eb74: ;
    return;
}

/* 0x4203ec7c  sub_4203ec7c */
void fn_sub_4203ec7c(void)
{
    frame_allocate(32);
    r11 = literal_4202e7d8;  /* 0x3fcc9cd0 */
    r9 = 0;
    r8 = r11 + 0x100;
    r13 = *(volatile u8 *)(r8 + 4);
    r12 = r11;
    r8 = 0;
    r14 = 1;
    r15 = 255;
block_4203ec93: ;
    if (r8 == 32) goto block_4203ec99;
    if (r8 < r13) goto block_4203ec9e;
block_4203ec99: ;
    *(volatile u32 *)(r11 + 0x100) = r9;
    return;
block_4203ec9e: ;
    r12 = r12 + 6;
    r10 = r12 - 4;
    r10 = *(volatile u8 *)r10;
    if (r10 == r15) goto block_4203ecba;
    set_left_shift(r10);
    r10 = r14 << shift_amount;
    r8 = r8 + 1;
    r9 = r9 | r10;
    r8 = (r8 >> 0) & 0xffu;
    goto block_4203ec93;
block_4203ecba: ;
    r9 = -1;
    r9 = r9 >> 14;
    goto block_4203ec99;
}

/* 0x4203f11c  sub_4203f11c */
void fn_sub_4203f11c(void)
{
    frame_allocate(32);
    r10 = r2 | r2;
    fn_sub_4203acc0();
    r8 = r10 - 10;
    r9 = 1;
    r8 = r9 < r8;
    r8 = r8 - 1;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffu;
    r11 = r10;
    if (r8 != 0) goto block_4203f155;
    if (r10 != 0) r9 = r8;
    if (r9 != 0) goto block_4203f155;
    if (r10 != 1) goto block_4203f163;
    r9 = literal_4202ec04;  /* 0x3fcc9088 */
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    goto block_4203f163;
block_4203f155: ;
    r14 = r4 | r4;
    r13 = 0;
    r12 = r3 | r3;
    r10 = r2;
    fn_sub_4203f04c();
block_4203f163: ;
    return;
}

/* 0x4203e7a0  sub_4203e7a0 */
void fn_sub_4203e7a0(void)
{
    frame_allocate(32);
    r11 = literal_4202ebc0;  /* 0x3fcca6a8 */
    r8 = 0;
    r13 = r11 + 0x100;
    *(volatile u8 *)(r13 + 129) = r8;
    r5 = *(volatile u8 *)(r13 + 128);
    r8 = 0;
    *(volatile u16 *)(r11 + 0x182) = r8;
    r12 = r11;
    r6 = 0;
    r15 = 0;
    r7 = 0;
    r14 = 0;
    r8 = 0;
    r4 = 0;
    r3 = 4;
block_4203e7c6: ;
    r10 = r8 - 8;
    r9 = 1;
    if (r10 == 0) r9 = r4;
    r10 = r8 < r5;
    r9 = r9 & r10;
    if (r9 != 0) goto block_4203e7e2;
    if (r6 == 0) goto block_4203e7db;
    *(volatile u16 *)(r11 + 0x182) = r15;
block_4203e7db: ;
    if (r7 == 0) goto block_4203e7e0;
    *(volatile u8 *)(r13 + 129) = r14;
block_4203e7e0: ;
    return;
block_4203e7e2: ;
    r10 = *(volatile u8 *)(r12 + 7);
    if ((r10 & r3) == 0) goto block_4203e7ec;
    r14 = r14 + 1;
    r7 = r9;
block_4203e7ec: ;
    r10 = *(volatile u8 *)(r12 + 4);
    r8 = r8 + 1;
    r15 = r15 + r10;
    r8 = (r8 >> 0) & 0xffu;
    r12 = r12 + 48;
    r6 = r9;
    goto block_4203e7c6;
}

/* 0x4203e800  sub_4203e800 */
void fn_sub_4203e800(void)
{
    frame_allocate(48);
    r6 = literal_4202ebc0;  /* 0x3fcca6a8 */
    r7 = r2;
    r5 = r6 + 0x100;
    r2 = *(volatile u8 *)(r5 + 128);
    r8 = 8;
    if (r8 < r2) goto block_4203e828;
    r8 = r7 < r2;
    r8 = r8 - 1;
    r8 = -r8;
    r10 = r7 * 2u + r7;
    r10 = r10 << 4;
    r8 = (r8 >> 0) & 0xffu;
    r10 = r10 + r6;
    if (r8 == 0) goto block_4203e839;
block_4203e828: ;
    return;
block_4203e82a: ;
    r11 = r10 + 48;
    r12 = 48;
    *(volatile u32 *)(sp + 12) = r11;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r10 = *(volatile u32 *)(sp + 12);
block_4203e839: ;
    r7 = r7 + 1;
    if ((s32)r7 < (s32)r2) goto block_4203e82a;
    r2 = r2 - 1;
    r2 = (r2 >> 0) & 0xffu;
    *(volatile u8 *)(r5 + 128) = r2;
    r2 = r2 * 2u + r2;
    r10 = r2 << 4;
    r12 = 48;
    r11 = 0;
    r10 = r6 + r10;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    fn_sub_4203e7a0();
    goto block_4203e828;
}

/* 0x4203e864  sub_4203e864 */
void fn_sub_4203e864(void)
{
    frame_allocate(64);
    r9 = *(volatile u32 *)(sp + 64);
    r8 = r4;
    *(volatile u32 *)(sp + 4) = r9;
    *(volatile u32 *)sp = r8;
    r9 = *(volatile u32 *)(sp + 68);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    *(volatile u32 *)(sp + 8) = r9;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = *(volatile u32 *)(sp + 4);
    r11 = r3;
    *(volatile u32 *)r8 = r5;
    r8 = *(volatile u32 *)(sp + 8);
    r3 = *(volatile u32 *)(sp + 72);
    *(volatile u16 *)r8 = r6;
    r8 = 0;
    *(volatile u8 *)r3 = r8;
    memory_barrier();
    *(volatile u32 *)(sp + 28) = r9;
    r8 = literal_4202ebc4;  /* 0x3fccdc50 */
    r9 = literal_4202ebc8;  /* 0x3fcca7a8 */
    r8 = *(volatile u8 *)(r8 + 2);
    r9 = *(volatile u8 *)(r9 + 128);
    r4 = r2;
    r8 = r8 | r9;
    r8 = (r8 >> 0) & 0xffu;
    r2 = 0;
    if (r8 == 0) goto block_4203e91b;
    *(volatile u32 *)(sp + 12) = r11;
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    r11 = *(volatile u32 *)(sp + 12);
    r12 = *(volatile u32 *)sp;
    r11 = (r11 >> 0) & 0xfu;
    r14 = r6;
    r13 = r5;
    r10 = r4;
    *(volatile u32 *)(sp + 12) = r11;
    r8 = literal_4202ebcc;  /* sub_40379dc8 */
    invoke(r8);
    r11 = *(volatile u32 *)(sp + 12);
    r2 = r10;
    if (r10 != 0) goto block_4203e915;
    r12 = *(volatile u32 *)sp;
    r14 = r6;
    r13 = r5;
    r10 = r4;
    r8 = literal_4202ebd0;  /* sub_40379e88 */
    invoke(r8);
    if (r10 == 0) goto block_4203e915;
    r9 = *(volatile u8 *)(r10 + 37);
    if (r9 == 0) goto block_4203e915;
    r12 = 64;
    r12 = unsigned_min(r6, r12);
    *(volatile u32 *)sp = r10;
    r11 = r5;
    *(volatile u16 *)(sp + 26) = r12;
    r10 = r7;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r4 = sp + 26;
    r10 = *(volatile u32 *)sp;
    r12 = r4;
    r11 = r7;
    r8 = literal_4202ebd4;  /* sub_40379dec */
    invoke(r8);
    if (r10 != 1) goto block_4203e931;
    r8 = -128;
    *(volatile u8 *)r3 = r8;
    r2 = 1;
block_4203e915: ;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
block_4203e91b: ;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 28);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4203e958;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_4203e931: ;
    r4 = *(volatile u16 *)r4;
    if (r4 != r6) goto block_4203e946;
    r12 = r4;
    r11 = r5;
    r10 = r7;
    r8 = literal_4202e6d8;  /* rom_memcmp */
    invoke(r8);
    if (r10 == 0) goto block_4203e915;
block_4203e946: ;
    r8 = *(volatile u32 *)(sp + 4);
    *(volatile u32 *)r8 = r7;
    r8 = *(volatile u32 *)(sp + 8);
    *(volatile u16 *)r8 = r4;
    r8 = -128;
    *(volatile u8 *)r3 = r8;
    goto block_4203e915;
block_4203e958: ;
    return;
}

/* 0x4203e95c  sub_4203e95c */
void fn_sub_4203e95c(void)
{
    frame_allocate(0x830);
    r8 = 12;
    r8 = r8 + 0x800;
    r4 = sp + r8;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    r2 = literal_4202ebe0;  /* 0xfffff7fc */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r6 = literal_4202ebd8;  /* 0x3fccce50 */
    memory_barrier();
    *(volatile u32 *)r4 = r8;
    r8 = literal_4202e044;  /* 0x00000810 */
    r9 = literal_4202e90c;  /* 0x00000800 */
    r8 = r8 + r2;
    r5 = 0;
    r7 = 0;
    r3 = r6 + 0xe00;
    r2 = r8 + sp;
block_4203e98a: ;
    r8 = *(volatile u8 *)(r3 + 2);
    if (r5 >= r8) goto block_4203e993;
    if (r5 != 32) goto block_4203e9c3;
block_4203e993: ;
    if (r7 == 0) goto block_4203e9aa;
    r11 = literal_4202ebe0;  /* 0xfffff7fc */
    r8 = literal_4202e044;  /* 0x00000810 */
    r10 = literal_4202ebdc;  /* 0x3fccd450 */
    r8 = r8 + r11;
    r12 = r7;
    r11 = r8 + sp;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
block_4203e9aa: ;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r4;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    *(volatile u16 *)r3 = r7;
    if (r9 == r8) goto block_4203ea01;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_4203e9c3: ;
    r12 = *(volatile u16 *)(r6 + 40);
    if (r12 != 0) goto block_4203e9d6;
    *(volatile u16 *)(r6 + 42) = r12;
block_4203e9cb: ;
    r5 = r5 + 1;
    r5 = (r5 >> 0) & 0xffu;
    r6 = r6 + 48;
    goto block_4203e98a;
block_4203e9d6: ;
    r8 = *(volatile u16 *)(r6 + 42);
    r10 = r8 + r12;
    if (r9 < r10) goto block_4203e9cb;
    r10 = r12 + r7;
    if (r9 < r10) goto block_4203e9cb;
    r11 = literal_4202ebdc;  /* 0x3fccd450 */
    r10 = r2 + r7;
    r11 = r11 + r8;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r8 = *(volatile u16 *)(r6 + 40);
    *(volatile u16 *)(r6 + 42) = r7;
    r8 = r7 + r8;
    r9 = literal_4202e90c;  /* 0x00000800 */
    r7 = (r8 >> 0) & 0xffffu;
    goto block_4203e9cb;
block_4203ea01: ;
    return;
}

/* 0x4203ea04  sub_4203ea04 */
void fn_sub_4203ea04(void)
{
    frame_allocate(48);
    r6 = literal_4202ebd8;  /* 0x3fccce50 */
    r7 = r2;
    r5 = r6 + 0xe00;
    r2 = *(volatile u8 *)(r5 + 2);
    r8 = 32;
    if (r8 < r2) goto block_4203ea2c;
    r8 = r7 < r2;
    r8 = r8 - 1;
    r8 = -r8;
    r10 = r7 * 2u + r7;
    r10 = r10 << 4;
    r8 = (r8 >> 0) & 0xffu;
    r10 = r10 + r6;
    if (r8 == 0) goto block_4203ea3d;
block_4203ea2c: ;
    return;
block_4203ea2e: ;
    r11 = r10 + 48;
    r12 = 48;
    *(volatile u32 *)(sp + 12) = r11;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r10 = *(volatile u32 *)(sp + 12);
block_4203ea3d: ;
    r7 = r7 + 1;
    if ((s32)r7 < (s32)r2) goto block_4203ea2e;
    r2 = r2 - 1;
    r2 = (r2 >> 0) & 0xffu;
    *(volatile u8 *)(r5 + 2) = r2;
    r2 = r2 * 2u + r2;
    r10 = r2 << 4;
    r12 = 48;
    r11 = 0;
    r10 = r6 + r10;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    fn_sub_4203e95c();
    goto block_4203ea2c;
}

/* 0x4203efdc  sub_4203efdc */
void fn_sub_4203efdc(void)
{
    frame_allocate(48);
    r8 = r6;
    r6 = literal_4202eb70;  /* 0x3fccbb04 */
    r7 = r5;
    r13 = r6 + 0x400;
    r5 = 0;
block_4203efeb: ;
    r9 = *(volatile u8 *)(r13 + 162);
    if (r5 >= r9) goto block_4203eff4;
    if (r5 != 16) goto block_4203eff6;
block_4203eff4: ;
    return;
block_4203eff6: ;
    r9 = *(volatile u8 *)r6;
    if (r9 != r2) goto block_4203f00a;
    if (r2 == 4) goto block_4203f01d;
    if (r2 == 0) goto block_4203f01d;
    r9 = *(volatile u8 *)(r6 + 1);
    if (r2 != 1) goto block_4203f014;
    if (r9 == r3) goto block_4203f01d;
block_4203f00a: ;
    r5 = r5 + 1;
    r5 = (r5 >> 0) & 0xffu;
    r6 = r6 + 10;
    goto block_4203efeb;
block_4203f014: ;
    if (r9 != r3) goto block_4203f00a;
    r9 = *(volatile u8 *)(r6 + 2);
    if (r9 != r4) goto block_4203f00a;
block_4203f01d: ;
    r10 = *(volatile u16 *)(r6 + 4);
    r12 = *(volatile u16 *)(r6 + 6);
    r9 = r10 + r12;
    if (r8 < r9) goto block_4203f00a;
    r9 = *(volatile u16 *)(r6 + 8);
    r14 = 0x400;
    r11 = r12 + r9;
    if (r14 < r11) goto block_4203f00a;
    r11 = literal_4202eb74;  /* 0x3fccbba4 */
    r10 = r7 + r10;
    r11 = r11 + r9;
    *(volatile u32 *)(sp + 12) = r8;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r13 = literal_4202eb84;  /* 0x3fccbf04 */
    r8 = *(volatile u32 *)(sp + 12);
    goto block_4203f00a;
}

/* 0x4203f04c  sub_4203f04c */
void fn_sub_4203f04c(void)
{
    frame_allocate(32);
    r8 = literal_4202ebf0;  /* 0x3fcc9a48 */
    r10 = 1;
    memory_barrier();
    *(volatile u8 *)r8 = r10;
    r8 = literal_4202ebf4;  /* 0x3fcc9a49 */
    r10 = 0;
    r7 = literal_4202e984;  /* 0x3fcc9a58 */
    memory_barrier();
    *(volatile u8 *)r8 = r10;
block_4203f068: ;
    r11 = 20;
    r10 = 0;
    fn_usbd_wait_late_sync_setup();
    if (r10 != 0) goto block_4203f0b8;
    memory_barrier();
    r11 = *(volatile u8 *)r7;
    r11 = (r11 >> 0) & 0xffu;
    if (r11 == 0) goto block_4203f08f;
    r11 = literal_4202e980;  /* 0x3fcd01f4 */
    memory_barrier();
    r11 = *(volatile u8 *)r11;
    r11 = (r11 >> 0) & 0xffu;
    if (r11 == 0) goto block_4203f068;
block_4203f08f: ;
    r9 = literal_4202ebf4;  /* 0x3fcc9a49 */
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    r9 = literal_4202ebf0;  /* 0x3fcc9a48 */
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    if (r10 != 0) goto block_4203f0b6;
    r9 = literal_4202ec04;  /* 0x3fcc9088 */
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
block_4203f0b6: ;
    return;
block_4203f0b8: ;
    memory_barrier();
    r10 = *(volatile u8 *)r7;
    r10 = (r10 >> 0) & 0xffu;
    if (r10 == 0) goto block_4203f08f;
    r10 = literal_4202e980;  /* 0x3fcd01f4 */
    memory_barrier();
    r7 = *(volatile u8 *)r10;
    r10 = 0;
    r7 = (r7 >> 0) & 0xffu;
    if (r7 != 0) goto block_4203f08f;
    r10 = literal_4202ebf8;  /* 0x3fcd0280 */
    r8 = literal_4202ea58;  /* 0x3fcc886c */
    memory_barrier();
    *(volatile u32 *)r10 = r4;
    r4 = literal_4202ebfc;  /* 0x3fcd027c */
    r10 = 1;
    r10 = r5 ^ r10;
    memory_barrier();
    *(volatile u8 *)r4 = r10;
    r10 = literal_4202ec00;  /* 0x3fcd027b */
    r11 = r3;
    memory_barrier();
    *(volatile u8 *)r10 = r5;
    memory_barrier();
    *(volatile u8 *)r8 = r6;
    r10 = r2;
    fn_ep0_dispatch_sync_route();
    r8 = literal_4202ea58;  /* 0x3fcc886c */
    memory_barrier();
    *(volatile u8 *)r8 = r7;
    memory_barrier();
    *(volatile u8 *)r4 = r7;
    goto block_4203f08f;
}

/* 0x4203f168  sub_4203f168 */
void fn_sub_4203f168(void)
{
    frame_allocate(32);
    r10 = literal_4202e8c8;  /* 0x3fcb7590 */
    r11 = -1;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    memory_barrier();
    r8 = *(volatile u8 *)(r2 + 5);
    r7 = 255;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 1) goto block_4203f188;
    goto block_4203f21d;
block_4203f188: ;
    memory_barrier();
    r8 = *(volatile u8 *)(r2 + 6);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == r3) goto block_4203f197;
    goto block_4203f21d;
block_4203f197: ;
    r10 = r2;
    r8 = literal_4202ec10;  /* leaf_403881b0_free_slots */
    invoke(r8);
    if ((s32)r10 < 1) goto block_4203f21d;
    r10 = *(volatile u16 *)(r2 + 2);
    r8 = 64;
    r8 = r8 < r10;
    r8 = r8 - 1;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4203f237;
    r8 = r10 < r5;
    r8 = r8 - 1;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4203f237;
    r9 = *(volatile u8 *)(r2 + 93);
    r8 = *(volatile u8 *)(r2 + 92);
    r7 = literal_4202ec08;  /* 0x4ec4ec4f */
    r8 = r8 + r9;
    r7 = unsigned_high_product(r8, r7);
    r12 = r5;
    r7 = r7 >> 2;
    r9 = r7 * 2u + r7;
    r9 = r9 * 4u + r7;
    r7 = r8 - r9;
    r9 = literal_4202ec0c;  /* 0x3fcb7598 */
    r8 = *(volatile u8 *)r2;
    r10 = multiply_i16(r7, r10);
    r8 = r8 * 4u + r9;
    r8 = *(volatile u32 *)r8;
    r7 = r2 + r7;
    r11 = r4;
    r10 = r8 + r10;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    *(volatile u8 *)(r7 + 66) = r5;
    *(volatile u8 *)(r7 + 79) = r6;
    r8 = *(volatile u8 *)(r2 + 93);
    r12 = r5;
    r8 = r8 + 1;
    *(volatile u8 *)(r2 + 93) = r8;
    r11 = r4;
    r10 = r2;
    r8 = literal_4202ec14;  /* sub_403785c0 */
    invoke(r8);
    r10 = r2;
    r8 = literal_4202ec18;  /* sub_40378ad8 */
    invoke(r8);
    r7 = r10;
block_4203f21d: ;
    r10 = literal_4202e8c8;  /* 0x3fcb7590 */
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    r10 = *(volatile u8 *)r2;
    r13 = 0;
    r12 = r7;
    r11 = r3;
    r8 = literal_4202ec1c;  /* sub_4037a5e4 */
    invoke(r8);
    return;
block_4203f237: ;
    r7 = 255;
    goto block_4203f21d;
}

/* 0x4203f240  sub_4203f240 */
void fn_sub_4203f240(void)
{
    frame_allocate(112);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    r5 = r2;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r9 = *(volatile u16 *)(r5 + 18);
    memory_barrier();
    *(volatile u32 *)(sp + 76) = r8;
    r8 = *(volatile u16 *)(r5 + 58);
    r2 = r3;
    r7 = sp + 76;
    r3 = 0;
    if (r8 >= r9) goto block_4203f26f;
    r9 = *(volatile u16 *)(r5 + 2);
    r8 = r8 % r9;
    r3 = count_leading_zeroes(r8);
    r3 = r3 >> 5;
block_4203f26f: ;
    memory_barrier();
    r8 = *(volatile u8 *)(r5 + 6);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != r2) goto block_4203f28c;
    memory_barrier();
    r8 = *(volatile u8 *)(r5 + 5);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 1) goto block_4203f28c;
    r6 = *(volatile u8 *)(r5 + 55);
    if (r6 == 0) goto block_4203f2a7;
block_4203f28c: ;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_4203f2a1;
    goto block_4203f34f;
block_4203f2a1: ;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_4203f2a7: ;
    r10 = literal_4202e8c8;  /* 0x3fcb7590 */
    r11 = -1;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r10 = r5;
    r8 = literal_4202ec10;  /* leaf_403881b0_free_slots */
    invoke(r8);
    r4 = r10;
    r10 = literal_4202e8c8;  /* 0x3fcb7590 */
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    if ((s32)r4 < 1) goto block_4203f28c;
    r9 = *(volatile u16 *)(r5 + 56);
    r4 = *(volatile u16 *)(r5 + 58);
    r8 = *(volatile u16 *)(r5 + 2);
    r4 = r4 - r9;
    r4 = (r4 >> 0) & 0xffffu;
    r4 = unsigned_min(r4, r8);
    r8 = 64;
    if (r8 < r4) goto block_4203f28c;
    r8 = *(volatile u16 *)(r5 + 52);
    r8 = r8 + r9;
    r9 = 1;
    r8 = r8 + r4;
    r9 = r9 << 11;
    if (r9 < r8) goto block_4203f28c;
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    r9 = *(volatile u16 *)(r5 + 56);
    r8 = *(volatile u16 *)(r5 + 52);
    r11 = literal_4202ebdc;  /* 0x3fccd450 */
    r8 = r8 + r9;
    r11 = r11 + r8;
    r12 = r4;
    r10 = sp + 12;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    r8 = *(volatile u16 *)(r5 + 56);
    r9 = *(volatile u16 *)(r5 + 58);
    r8 = r4 + r8;
    r8 = (r8 >> 0) & 0xffffu;
    *(volatile u16 *)(r5 + 56) = r8;
    r14 = 0;
    if (r9 != r8) goto block_4203f33b;
    r8 = *(volatile u16 *)(r5 + 2);
    r14 = 1;
    if (r4 < r8) goto block_4203f33b;
    r8 = 1;
    r8 = r3 ^ r8;
    if (r4 != 0) r14 = r6;
    r14 = r14 | r8;
    r14 = (r14 >> 0) & 0xffu;
block_4203f33b: ;
    r8 = (r14 >> 0) & 0x1u;
    *(volatile u8 *)(r5 + 55) = r8;
    r13 = r4;
    r12 = sp + 12;
    r11 = r2;
    r10 = r5;
    fn_sub_4203f168();
    goto block_4203f26f;
block_4203f34f: ;
    return;
}

/* 0x4203eb78  sub_4203eb78 */
void fn_sub_4203eb78(void)
{
    frame_allocate(64);
    r8 = 255;
    r7 = r5;
    if (r2 != r8) goto block_4203eb87;
block_4203eb83: ;
    r2 = 0;
block_4203eb85: ;
    return;
block_4203eb87: ;
    r5 = literal_4202ea24;  /* 0x3fcd0cf4 */
    r6 = r4 + 4;
    r12 = *(volatile u16 *)(r5 + 4);
    if (r12 < r6) goto block_4203eb83;
    r9 = *(volatile u32 *)r5;
    r8 = *(volatile u16 *)(r5 + 6);
    *(volatile u32 *)(sp + 12) = r9;
    r11 = 0;
    r9 = 0;
block_4203eb9d: ;
    r10 = r11 + 3;
    if ((s32)r10 < (s32)r8) goto block_4203ec01;
block_4203eba2: ;
    r8 = r8 + r6;
    r8 = r8 - r9;
    if (r12 < r8) goto block_4203eb83;
    r11 = r3 | r3;
    r10 = r2;
    fn_sub_4203eafc();
    if (r10 == -1) goto block_4203ebb9;
    fn_sub_4203ea80();
block_4203ebb9: ;
    fn_sub_4203eac0();
    if (r10 == -1) goto block_4203ebc2;
block_4203ebbf: ;
    fn_sub_4203ea80();
block_4203ebc2: ;
    r8 = *(volatile u16 *)(r5 + 6);
    r11 = *(volatile u16 *)(r5 + 4);
    r10 = r6 + r8;
    r9 = *(volatile u32 *)r5;
    if (r11 >= r10) goto block_4203ebd4;
    goto block_4203ec76;
block_4203ebd4: ;
    r9 = r9 + r8;
    r10 = -1;
    *(volatile u8 *)r9 = r10;
    r9 = *(volatile u32 *)r5;
    r10 = r4 >> 8;
    r9 = r9 + r8;
    *(volatile u8 *)(r9 + 1) = r3;
    r9 = *(volatile u32 *)r5;
    r9 = r9 + r8;
    *(volatile u8 *)(r9 + 2) = r4;
    r9 = *(volatile u32 *)r5;
    r9 = r9 + r8;
    *(volatile u8 *)(r9 + 3) = r10;
    r8 = r8 + 4;
    r2 = *(volatile u32 *)r5;
    r4 = r4 + r8;
    *(volatile u16 *)(r5 + 6) = r4;
    r2 = r2 + r8;
    goto block_4203eb85;
block_4203ec01: ;
    r10 = r5 | r5;
    *(volatile u32 *)(sp + 28) = r8;
    *(volatile u32 *)(sp + 24) = r9;
    *(volatile u32 *)(sp + 20) = r12;
    *(volatile u32 *)(sp + 16) = r11;
    fn_leaf_4204daac_read_record_length();
    r12 = *(volatile u32 *)(sp + 20);
    r9 = *(volatile u32 *)(sp + 24);
    r8 = *(volatile u32 *)(sp + 28);
    if (r10 == 0) goto block_4203eba2;
    r13 = *(volatile u32 *)(sp + 12);
    r11 = *(volatile u32 *)(sp + 16);
    r15 = r13 + r11;
    r14 = *(volatile u8 *)r15;
    r13 = 255;
    if (r14 == r13) goto block_4203ec32;
    if (r2 != r14) goto block_4203ec37;
    r14 = *(volatile u8 *)(r15 + 1);
    if (r14 != r3) goto block_4203ec3a;
block_4203ec32: ;
    r9 = r9 + r10;
    goto block_4203ec3a;
block_4203ec37: ;
    if (r14 != r7) goto block_4203ec32;
block_4203ec3a: ;
    r10 = r11 + r10;
    r11 = (r10 >> 0) & 0xffffu;
    goto block_4203eb9d;
block_4203ec42: ;
    r10 = r11 + r10;
    r11 = (r10 >> 0) & 0xffffu;
block_4203ec48: ;
    r10 = r11 + 3;
    if ((s32)r10 < (s32)r8) goto block_4203ec51;
    goto block_4203eb83;
block_4203ec51: ;
    r10 = r5 | r5;
    *(volatile u32 *)(sp + 20) = r9;
    *(volatile u32 *)(sp + 16) = r8;
    *(volatile u32 *)(sp + 12) = r11;
    fn_leaf_4204daac_read_record_length();
    if (r10 == 0) goto block_4203eb83;
    r11 = *(volatile u32 *)(sp + 12);
    r9 = *(volatile u32 *)(sp + 20);
    r8 = *(volatile u32 *)(sp + 16);
    r12 = r9 + r11;
    r12 = *(volatile u8 *)r12;
    if (r2 == r12) goto block_4203ec42;
    if (r7 == r12) goto block_4203ec42;
    r10 = r11;
    goto block_4203ebbf;
block_4203ec76: ;
    r11 = 0;
    goto block_4203ec48;
}

/* 0x4203ed20  sub_4203ed20 */
void fn_sub_4203ed20(void)
{
    frame_allocate(64);
    r11 = -255;
    r12 = -1;
    r11 = r2 + r11;
    r13 = 0;
    r10 = 1;
    r12 = (r12 >> 16) & 0xffffu;
    r8 = (r7 >> 0) & 0xffffu;
    if (r11 != 0) r10 = r13;
    r12 = r3 - r12;
    r11 = 1;
    *(volatile u32 *)(sp + 12) = r4;
    *(volatile u32 *)(sp + 8) = r3;
    *(volatile u32 *)(sp + 16) = r8;
    if (r12 != 0) r11 = r13;
    r4 = r5;
    r7 = *(volatile u16 *)(sp + 80);
    r5 = r6;
    r6 = *(volatile u8 *)(sp + 64);
    if ((r10 & r11) == 0) goto block_4203ed71;
    if (r4 != 0) goto block_4203ed71;
    r7 = literal_4202ebc4;  /* 0x3fccdc50 */
    r8 = *(volatile u8 *)(r7 + 2);
    if (r8 == 0) goto block_4203ed6a;
    r6 = *(volatile u8 *)(r7 + 3);
    fn_app_4203ea68_clear_record_workspace();
    r8 = r6 + 1;
    *(volatile u8 *)(r7 + 3) = r8;
block_4203ed6a: ;
    r8 = 0;
    *(volatile u8 *)(r7 + 4) = r8;
block_4203ed6f: ;
    return;
block_4203ed71: ;
    r12 = r2 - 4;
    r12 = (r12 >> 0) & 0xffu;
    r11 = 5;
    r11 = r11 < r12;
    r11 = r11 - 1;
    r11 = -r11;
    r10 = r10 | r11;
    r11 = 1;
    r10 = r10 ^ r11;
    r10 = (r10 >> 0) & 0xffu;
    if (r10 != 0) goto block_4203ed6f;
    r8 = *(volatile u32 *)(sp + 12);
    r10 = 2;
    r11 = 16;
    r10 = r10 < r8;
    r11 = r11 < r6;
    r10 = r10 | r11;
    if (r10 != 0) goto block_4203ed6f;
    r13 = literal_4202ebd8;  /* 0x3fccce50 */
    r14 = 0;
    r3 = r13 + 0xe00;
    r8 = *(volatile u8 *)(r3 + 2);
    *(volatile u32 *)(sp + 20) = r8;
block_4203edae: ;
    r8 = *(volatile u32 *)(sp + 20);
    r10 = (r14 >> 0) & 0xffu;
    if (r10 >= r8) goto block_4203edbc;
    if (r14 == 32) goto block_4203edbc;
    goto block_4203ee5c;
block_4203edbc: ;
    r13 = -1;
    if (r4 == 0) goto block_4203ed6f;
block_4203edc1: ;
    if (r5 < 4) goto block_4203edc7;
    goto block_4203eeaf;
block_4203edc7: ;
    if (r5 != 1) goto block_4203edcd;
    goto block_4203eec4;
block_4203edcd: ;
    r10 = r5 - 2;
    r11 = count_leading_zeroes(r10);
    r11 = r11 >> 5;
    if (r10 == 0) goto block_4203ede3;
    r12 = r5 - 7;
    r10 = 1;
    if (r12 != 0) r10 = r11;
    if (r10 == 0) goto block_4203eed5;
block_4203ede3: ;
    r8 = *(volatile u32 *)(sp + 16);
    r10 = 64;
    r11 = r8 + r7;
    if (r2 != 8) goto block_4203edef;
    r10 = literal_4202ebec;  /* 0x00000808 */
block_4203edef: ;
    if (r10 >= r11) goto block_4203edf5;
    goto block_4203ed6f;
block_4203edf5: ;
    r4 = literal_4202ebd8;  /* 0x3fccce50 */
    if (r13 != -1) goto block_4203edfe;
    goto block_4203eefb;
block_4203edfe: ;
    r10 = r13 * 2u + r13;
    r10 = r10 << 4;
    r10 = r4 + r10;
    r11 = *(volatile u8 *)(r10 + 37);
    r14 = *(volatile u16 *)(r10 + 40);
    if (r11 != r5) goto block_4203ee43;
    r11 = *(volatile u16 *)(r10 + 38);
    r8 = *(volatile u32 *)(sp + 16);
    if (r11 != r8) goto block_4203ee43;
    if (r7 != r14) goto block_4203ee43;
    if (r7 == 0) goto block_4203ed6f;
    r10 = *(volatile u16 *)(r10 + 42);
    r12 = literal_4202e90c;  /* 0x00000800 */
    r11 = r10 + r7;
    if (r12 < r11) goto block_4203ee43;
    r15 = literal_4202ebdc;  /* 0x3fccd450 */
    r11 = *(volatile u32 *)(sp + 76);
    r12 = r7;
    r10 = r15 + r10;
    *(volatile u32 *)(sp + 24) = r14;
    *(volatile u32 *)(sp + 20) = r13;
    r8 = literal_4202e6d8;  /* rom_memcmp */
    invoke(r8);
    r13 = *(volatile u32 *)(sp + 20);
    r14 = r7;
    if (r10 == 0) goto block_4203ed6f;
block_4203ee43: ;
    r10 = *(volatile u16 *)r3;
    r11 = literal_4202e90c;  /* 0x00000800 */
    r10 = r10 + r7;
    r10 = r10 - r14;
    if (r11 < r10) goto block_4203ee54;
    goto block_4203eef5;
block_4203ee54: ;
    r8 = 1;
block_4203ee56: ;
    *(volatile u8 *)(r3 + 4) = r8;
    goto block_4203ed6f;
block_4203ee5c: ;
    r10 = *(volatile u8 *)(r13 + 2);
    if (r10 != r2) goto block_4203eea7;
    r10 = *(volatile u16 *)r13;
    r8 = *(volatile u32 *)(sp + 8);
    if (r10 != r8) goto block_4203eea7;
    r10 = *(volatile u8 *)(r13 + 3);
    r8 = *(volatile u32 *)(sp + 12);
    if (r10 != r8) goto block_4203eea7;
    r10 = *(volatile u8 *)(r13 + 4);
    if (r10 != r6) goto block_4203eea7;
    if (r6 == 0) goto block_4203efc0;
    r11 = *(volatile u32 *)(sp + 68);
    r10 = r13 + 5;
    r12 = r6;
    *(volatile u32 *)(sp + 28) = r14;
    *(volatile u32 *)(sp + 24) = r13;
    r8 = literal_4202e6d8;  /* rom_memcmp */
    invoke(r8);
    r13 = *(volatile u32 *)(sp + 24);
    r14 = *(volatile u32 *)(sp + 28);
    if (r10 != 0) goto block_4203eea7;
    r11 = *(volatile u32 *)(sp + 72);
    r10 = r13 + 21;
    r12 = r6;
    r8 = literal_4202e6d8;  /* rom_memcmp */
    invoke(r8);
    r13 = *(volatile u32 *)(sp + 24);
    r14 = *(volatile u32 *)(sp + 28);
    if (r10 == 0) goto block_4203efc0;
block_4203eea7: ;
    r14 = r14 + 1;
    r13 = r13 + 48;
    goto block_4203edae;
block_4203eeaf: ;
    r10 = r5 - 4;
    r10 = (r10 >> 0) & 0xffu;
    if (r10 < 5) goto block_4203eebb;
    goto block_4203ed6f;
block_4203eebb: ;
    if (r2 != 8) goto block_4203eec1;
    goto block_4203edcd;
block_4203eec1: ;
    goto block_4203ed6f;
block_4203eec4: ;
    if (r2 != 8) goto block_4203eeca;
    goto block_4203ed6f;
block_4203eeca: ;
    r10 = -255;
    r10 = r2 + r10;
    if (r10 != 0) goto block_4203edcd;
    goto block_4203ed6f;
block_4203eed5: ;
    if (r5 != 3) goto block_4203eee9;
    r10 = 64;
    if (r2 != 8) goto block_4203eee0;
block_4203eedd: ;
    r10 = literal_4202ebec;  /* 0x00000808 */
block_4203eee0: ;
    if (r10 < r7) goto block_4203eee6;
    goto block_4203edf5;
block_4203eee6: ;
    goto block_4203ed6f;
block_4203eee9: ;
    r10 = r5 - 4;
    r11 = 251;
    if ((r10 & r11) == 0) goto block_4203eedd;
    goto block_4203edf5;
block_4203eef5: ;
    r10 = r13 | r13;
    fn_sub_4203ea04();
block_4203eefb: ;
    r10 = *(volatile u16 *)r3;
    r11 = literal_4202e90c;  /* 0x00000800 */
    r10 = r10 + r7;
    if (r11 >= r10) goto block_4203ef0a;
    goto block_4203ee54;
block_4203ef0a: ;
    r13 = *(volatile u8 *)(r3 + 2);
    r10 = 31;
    if (r10 >= r13) goto block_4203ef16;
    goto block_4203ee54;
block_4203ef16: ;
    r14 = r13 * 2u + r13;
    r14 = r14 << 4;
    r10 = r4 + r14;
    r12 = 48;
    r11 = 0;
    *(volatile u32 *)(sp + 24) = r13;
    *(volatile u32 *)(sp + 20) = r14;
    r8 = literal_4202e540;  /* rom_memset */
    invoke(r8);
    r13 = *(volatile u32 *)(sp + 24);
    r8 = *(volatile u32 *)(sp + 8);
    r15 = r13 + r13;
    r10 = r15 + r13;
    r10 = r10 << 4;
    r10 = r4 + r10;
    *(volatile u16 *)r10 = r8;
    r8 = *(volatile u32 *)(sp + 12);
    *(volatile u8 *)(r10 + 2) = r2;
    *(volatile u8 *)(r10 + 3) = r8;
    r8 = *(volatile u32 *)(sp + 16);
    *(volatile u8 *)(r10 + 37) = r5;
    *(volatile u16 *)(r10 + 38) = r8;
    *(volatile u8 *)(r10 + 4) = r6;
    r14 = *(volatile u32 *)(sp + 20);
    if (r6 == 0) goto block_4203ef7e;
    r10 = r14 + 5;
    r11 = *(volatile u32 *)(sp + 68);
    r12 = r6;
    r10 = r4 + r10;
    *(volatile u32 *)(sp + 16) = r15;
    *(volatile u32 *)(sp + 12) = r13;
    *(volatile u32 *)(sp + 8) = r14;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r14 = *(volatile u32 *)(sp + 8);
    r11 = *(volatile u32 *)(sp + 72);
    r10 = r14 + 21;
    r12 = r6;
    r10 = r4 + r10;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r15 = *(volatile u32 *)(sp + 16);
    r13 = *(volatile u32 *)(sp + 12);
block_4203ef7e: ;
    r8 = literal_4202ebd8;  /* 0x3fccce50 */
    r15 = r15 + r13;
    r9 = *(volatile u16 *)r3;
    r15 = r15 << 4;
    r8 = r8 + r15;
    *(volatile u16 *)(r8 + 40) = r7;
    *(volatile u16 *)(r8 + 42) = r9;
    if (r7 == 0) goto block_4203efab;
    r10 = literal_4202ebdc;  /* 0x3fccd450 */
    r11 = *(volatile u32 *)(sp + 76);
    r12 = r7;
    r10 = r10 + r9;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r8 = *(volatile u16 *)r3;
    r8 = r7 + r8;
    *(volatile u16 *)r3 = r8;
block_4203efab: ;
    r8 = *(volatile u8 *)(r3 + 2);
    r8 = r8 + 1;
    *(volatile u8 *)(r3 + 2) = r8;
    r8 = *(volatile u8 *)(r3 + 3);
    r8 = r8 + 1;
    *(volatile u8 *)(r3 + 3) = r8;
    r8 = 0;
    goto block_4203ee56;
block_4203efc0: ;
    r13 = r14 | r14;
    if (r4 != 0) goto block_4203edc1;
    r10 = r14 | r14;
    fn_sub_4203ea04();
    r8 = *(volatile u8 *)(r3 + 3);
    *(volatile u8 *)(r3 + 4) = r4;
    r8 = r8 + 1;
    *(volatile u8 *)(r3 + 3) = r8;
    goto block_4203ed6f;
}
