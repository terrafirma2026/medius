#include "registers.h"

/* 0x4204cd40  sub_4204cd40 */
void fn_sub_4204cd40(void)
{
    frame_allocate(32);
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    r2 = r10;
    r10 = literal_4202e918;  /* 0x3fcb7670 */
    r7 = r11;
    r8 = literal_4202ee8c;  /* leaf_4039a500_any_group_1 */
    invoke(r8);
    if (r10 == 0) goto block_4204cd5d;
block_4204cd58: ;
    r2 = 0;
    goto block_4204cdfd;
block_4204cd5d: ;
    r10 = literal_4202e918;  /* 0x3fcb7670 */
    r8 = literal_4202ee90;  /* leaf_4039a520_any_group_5 */
    invoke(r8);
    if (r10 != 0) goto block_4204cd58;
    r8 = literal_4202eab8;  /* 0x3fccf500 */
    memory_barrier();
    r9 = *(volatile u8 *)r8;
    if ((r9 & (1u << 0)) == 0) goto block_4204cd7e;
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    if ((r8 & (1u << 2)) != 0) goto block_4204cd58;
block_4204cd7e: ;
    r10 = literal_4202e918;  /* 0x3fcb7670 */
    sp = sp | sp;
    fn_input_has_button_overrides();
    if (r10 != 0) goto block_4204cd58;
    r8 = literal_4202e868;  /* 0x3fcb7668 */
    memory_barrier();
    r9 = *(volatile u32 *)(r8 + 0x3d4);
    memory_barrier();
    r8 = *(volatile u32 *)(r8 + 0x3d0);
    r10 = r7 - r9;
    if (r2 >= r8) goto block_4204cda1;
    r10 = r10 - 1;
block_4204cda1: ;
    r8 = r2 - r8;
    if ((s32)r10 >= 1) goto block_4204cdb0;
    if (r10 != 0) goto block_4204cd58;
    r9 = literal_4202e6ac;  /* 0x00030d3f */
    if (r9 >= r8) goto block_4204cd58;
block_4204cdb0: ;
    r8 = literal_4202f3d0;  /* 0x3fccace8 */
    memory_barrier();
    r9 = *(volatile u32 *)(r8 + 4);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r10 = r7 - r9;
    if (r2 >= r8) goto block_4204cdc5;
    r10 = r10 - 1;
block_4204cdc5: ;
    r8 = r2 - r8;
    if ((s32)r10 >= 1) goto block_4204cdd4;
    if (r10 != 0) goto block_4204cd58;
    r9 = literal_4202e6ac;  /* 0x00030d3f */
    if (r9 >= r8) goto block_4204cd58;
block_4204cdd4: ;
    r8 = literal_4202f1f4;  /* 0x3fcd0200 */
    memory_barrier();
    r9 = *(volatile u32 *)(r8 + 4);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r11 = r7 - r9;
    if (r2 >= r8) goto block_4204cde9;
    r11 = r11 - 1;
block_4204cde9: ;
    r8 = r2 - r8;
    r2 = 1;
    if ((s32)r11 >= 1) goto block_4204cdfd;
    if (r11 != 0) goto block_4204cd58;
    r9 = literal_4202e6ac;  /* 0x00030d3f */
    if (r9 < r8) goto block_4204cdfd;
    goto block_4204cd58;
block_4204cdfd: ;
    r2 = (r2 >> 0) & 0x1u;
    return;
}

/* 0x4204ce04  sub_4204ce04 */
void fn_sub_4204ce04(void)
{
    frame_allocate(112);
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    r6 = literal_4202e880;  /* 0x3fccdc8a */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r3 = sp + 76;
    memory_barrier();
    *(volatile u32 *)r3 = r8;
    memory_barrier();
    r8 = *(volatile u8 *)r6;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4204ce5b;
    r8 = literal_4202eee8;  /* 0x3fccdc88 */
    r7 = 0;
    memory_barrier();
    r5 = *(volatile u16 *)r8;
    r8 = literal_4202eeec;  /* 0x3fccdc86 */
    r5 = (r5 >> 0) & 0xffffu;
    memory_barrier();
    r4 = *(volatile u16 *)r8;
    r4 = (r4 >> 0) & 0xffffu;
    if (r2 != 0) goto block_4204ce4f;
    fn_sub_4204cd40();
    r8 = 1;
    r7 = r10 ^ r8;
    r7 = (r7 >> 0) & 0xffu;
block_4204ce4f: ;
    r8 = r5 | r4;
    if (r8 != 0) goto block_4204cece;
    memory_barrier();
    *(volatile u8 *)r6 = r8;
block_4204ce5b: ;
    r6 = literal_4202e894;  /* 0x3fcd0b66 */
    memory_barrier();
    r8 = *(volatile u8 *)r6;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4204cf19;
    if (r2 == 0) goto block_4204cf02;
block_4204ce6d: ;
    r7 = literal_4202e8ac;  /* 0x3fcb84a8 */
    r11 = -1;
    r10 = r7 | r7;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = literal_4202f060;  /* 0x3fcd0b62 */
    r10 = r7;
    r5 = *(volatile u16 *)r8;
    r8 = literal_4202f064;  /* 0x3fcd0b60 */
    r4 = *(volatile u16 *)r8;
    r8 = literal_4202f05c;  /* 0x3fcd0b64 */
    r2 = *(volatile u16 *)r8;
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)r6 = r8;
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    r11 = r4;
    r12 = r2;
    r10 = r5;
    fn_module_4200eff4_sub_4200eff4();
    r11 = r10;
    r10 = literal_4202f3d8;  /* 0x3fcc7168 */
    fn_store_drop_persist_retry();
    if (r10 != 0) goto block_4204cee9;
    r11 = -1;
    r10 = r7;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)r6 = r8;
    r10 = r7;
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    goto block_4204cee9;
block_4204cece: ;
    if (r7 != 0) goto block_4204ce5b;
    r11 = r4 | r4;
    r10 = r5;
    fn_module_4200f09c_sub_4200f09c();
    r11 = r10;
    r10 = literal_4202f3d4;  /* 0x3fcc7169 */
    fn_store_drop_persist_retry();
    if (r10 == 0) goto block_4204cee9;
    memory_barrier();
    *(volatile u8 *)r6 = r7;
block_4204cee9: ;
    r8 = literal_4202e528;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r3;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_4204cefc;
    goto block_4204d25e;
block_4204cefc: ;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_4204cf02: ;
    fn_sub_4204cd40();
    if (r10 != 0) goto block_4204ce6d;
block_4204cf08: ;
    fn_profile_stamp_pending();
    if (r10 == 0) goto block_4204cf1c;
    fn_sub_4204cd40();
    if (r10 == 0) goto block_4204cf1c;
    fn_store_persist_stamp();
    goto block_4204cee9;
block_4204cf19: ;
    if (r2 == 0) goto block_4204cf08;
block_4204cf1c: ;
    r6 = literal_4202e884;  /* 0x3fccdc8c */
    memory_barrier();
    r8 = *(volatile u8 *)r6;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4204cf55;
    r8 = literal_4202e888;  /* 0x3fccdc84 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4204cf55;
    r8 = literal_4202e88c;  /* 0x3fccad04 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4204cf55;
    r8 = literal_4202e890;  /* 0x3fccace5 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4204cee9;
block_4204cf55: ;
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    memory_barrier();
    r8 = *(volatile u8 *)r6;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4204d026;
block_4204cf67: ;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    r7 = literal_4202e888;  /* 0x3fccdc84 */
    memory_barrier();
    r8 = *(volatile u8 *)r7;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4204cf96;
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    if (r2 == 0) goto block_4204d10d;
block_4204cf84: ;
    memory_barrier();
    r8 = *(volatile u8 *)r7;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4204d119;
block_4204cf90: ;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
block_4204cf96: ;
    r6 = literal_4202e88c;  /* 0x3fccad04 */
    memory_barrier();
    r8 = *(volatile u8 *)r6;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4204cfbf;
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    if (r2 == 0) goto block_4204d190;
block_4204cfad: ;
    memory_barrier();
    r8 = *(volatile u8 *)r6;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4204d19c;
block_4204cfb9: ;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
block_4204cfbf: ;
    r7 = literal_4202e890;  /* 0x3fccace5 */
    memory_barrier();
    r8 = *(volatile u8 *)r7;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4204cee9;
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    if (r2 == 0) goto block_4204d252;
block_4204cfd7: ;
    memory_barrier();
    r8 = *(volatile u8 *)r7;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4204d0d7;
    r8 = literal_4202ea48;  /* 0x3fccacf6 */
    r4 = *(volatile u8 *)r8;
    if (r4 == 0) goto block_4204d0d7;
    r8 = literal_4202ee3c;  /* 0x3fccdc9a */
    memory_barrier();
    r6 = *(volatile u16 *)r8;
    r8 = literal_4202ee40;  /* 0x3fccdc98 */
    r6 = (r6 >> 0) & 0xffffu;
    memory_barrier();
    r5 = *(volatile u16 *)r8;
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)r7 = r8;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    r5 = (r5 >> 0) & 0xffffu;
    r11 = r5 | r5;
    r12 = r4 | r4;
    r10 = r6;
    fn_app_4200f1ec_profile_store_byte();
    r11 = r10;
    r10 = literal_4202f3e8;  /* 0x3fcc7164 */
    goto block_4204d179;
block_4204d026: ;
    if (r2 != 0) goto block_4204d031;
    sp = sp | sp;
    fn_sub_4204cd40();
    if (r10 == 0) goto block_4204cf67;
block_4204d031: ;
    r8 = literal_4202e868;  /* 0x3fcb7668 */
    r9 = *(volatile u8 *)(r8 + 4);
    if (r9 == 0) goto block_4204cf67;
    r9 = r8 + 0x300;
    memory_barrier();
    r9 = *(volatile u8 *)(r9 + 201);
    r9 = (r9 >> 0) & 0xffu;
    if (r9 == 0) goto block_4204cf67;
    r7 = *(volatile u16 *)(r8 + 6);
    r4 = *(volatile u32 *)(r8 + 8);
    r9 = r7 - 1;
    r9 = (r9 >> 0) & 0xffffu;
    r8 = 63;
    r8 = r8 < r9;
    r8 = r8 - 1;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4204cf67;
    if (r4 == 0) goto block_4204cf67;
    r11 = literal_4202ee30;  /* 0x3fcb79f0 */
    r5 = sp + 12;
    r12 = r7;
    r10 = r5;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
    r11 = r5;
    r10 = r4;
    r12 = r7;
    r8 = literal_4202ef90;  /* sub_403a6c64 */
    invoke(r8);
    r10 = 0;
    r11 = 1;
block_4204d087: ;
    r8 = *(volatile u8 *)(r4 + 202);
    if (r10 < r8) goto block_4204d0e0;
    r8 = literal_4202ee3c;  /* 0x3fccdc9a */
    memory_barrier();
    r4 = *(volatile u16 *)r8;
    r8 = literal_4202ee40;  /* 0x3fccdc98 */
    r4 = (r4 >> 0) & 0xffffu;
    memory_barrier();
    r2 = *(volatile u16 *)r8;
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)r6 = r8;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    r2 = (r2 >> 0) & 0xffffu;
    r11 = r2;
    r13 = r7;
    r12 = r5;
    r10 = r4;
    fn_profile_store_baseline();
    r11 = r10;
    r10 = literal_4202f3dc;  /* 0x3fcc7167 */
    fn_store_drop_persist_retry();
    if (r10 != 0) goto block_4204cee9;
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)r6 = r8;
block_4204d0d7: ;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    goto block_4204cee9;
block_4204d0e0: ;
    r8 = *(volatile u16 *)(r4 + 200);
    r8 = r10 + r8;
    r9 = (r8 >> 0) & 0xffffu;
    r8 = (r8 >> 3) & 0x1fffu;
    if (r8 >= r7) goto block_4204d105;
    r8 = r5 + r8;
    r12 = *(volatile u8 *)r8;
    r9 = (r9 >> 0) & 0x7u;
    set_left_shift(r9);
    r9 = r11 << shift_amount;
    r9 = r9 & r12;
    r9 = r9 ^ r12;
    *(volatile u8 *)r8 = r9;
block_4204d105: ;
    r10 = r10 + 1;
    r10 = (r10 >> 0) & 0xffu;
    goto block_4204d087;
block_4204d10d: ;
    fn_sub_4204cd40();
    if (r10 != 0) goto block_4204cf84;
    goto block_4204cf90;
block_4204d119: ;
    r8 = literal_4202e868;  /* 0x3fcb7668 */
    r9 = *(volatile u8 *)(r8 + 4);
    if (r9 == 0) goto block_4204cf90;
    r9 = *(volatile u32 *)(r8 + 8);
    if (r9 == 0) goto block_4204cf90;
    r10 = 0;
    r9 = *(volatile u8 *)(r9 + 216);
    memory_barrier();
    *(volatile u8 *)r7 = r10;
    if (r9 == 0) goto block_4204cf90;
    r10 = *(volatile u8 *)(r8 + 208);
    r4 = 2;
    *(volatile u8 *)(sp + 12) = r10;
    r4 = unsigned_min(r9, r4);
    if (r9 == 1) goto block_4204d14b;
    r8 = *(volatile u8 *)(r8 + 209);
    *(volatile u8 *)(sp + 13) = r8;
block_4204d14b: ;
    r8 = literal_4202ee3c;  /* 0x3fccdc9a */
    memory_barrier();
    r6 = *(volatile u16 *)r8;
    r8 = literal_4202ee40;  /* 0x3fccdc98 */
    r6 = (r6 >> 0) & 0xffffu;
    memory_barrier();
    r5 = *(volatile u16 *)r8;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    r5 = (r5 >> 0) & 0xffffu;
    r11 = r5;
    r13 = r4;
    r12 = sp + 12;
    r10 = r6;
    fn_profile_store_normalization();
    r11 = r10;
    r10 = literal_4202f3e0;  /* 0x3fcc7166 */
block_4204d179: ;
    fn_store_drop_persist_retry();
    if (r10 != 0) goto block_4204cee9;
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)r7 = r8;
    goto block_4204d0d7;
block_4204d190: ;
    fn_sub_4204cd40();
    if (r10 != 0) goto block_4204cfad;
    goto block_4204cfb9;
block_4204d19c: ;
    r8 = literal_4202eef0;  /* 0x3fccad0c */
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    if (r9 == 0) goto block_4204cfb9;
    memory_barrier();
    r7 = *(volatile u32 *)r8;
    r8 = literal_4202ee3c;  /* 0x3fccdc9a */
    r7 = (r7 >> 0) & 0xffffu;
    memory_barrier();
    r4 = *(volatile u16 *)r8;
    r8 = literal_4202ee40;  /* 0x3fccdc98 */
    r4 = (r4 >> 0) & 0xffffu;
    memory_barrier();
    r5 = *(volatile u16 *)r8;
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)r6 = r8;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    r5 = (r5 >> 0) & 0xffffu;
    r11 = r5;
    r12 = r7;
    r10 = r4;
    fn_module_4200ef4c_sub_4200ef4c();
    r11 = r10;
    r10 = literal_4202f3e4;  /* 0x3fcc7165 */
    fn_store_drop_persist_retry();
    if (r10 == 0) goto block_4204d241;
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    r8 = literal_4202ee3c;  /* 0x3fccdc9a */
    memory_barrier();
    r8 = *(volatile u16 *)r8;
    r8 = (r8 >> 0) & 0xffffu;
    if (r8 == r4) goto block_4204d203;
    goto block_4204cfb9;
block_4204d203: ;
    r8 = literal_4202ee40;  /* 0x3fccdc98 */
    memory_barrier();
    r8 = *(volatile u16 *)r8;
    r8 = (r8 >> 0) & 0xffffu;
    if (r8 == r5) goto block_4204d215;
    goto block_4204cfb9;
block_4204d215: ;
    r8 = 0x1f4;
    r7 = r7 + r8;
    r8 = 0x3e7;
    r9 = 1;
    if (r8 >= r7) goto block_4204d22b;
    r8 = literal_4202e700;  /* 0x10624dd3 */
    r7 = unsigned_high_product(r7, r8);
    r9 = r7 >> 6;
block_4204d22b: ;
    r8 = 0x3e8;
    r8 = r8 * r9;
    r9 = -500;
    r8 = r8 + r9;
    r9 = literal_4202ee48;  /* 0x3fccad00 */
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    goto block_4204cfb9;
block_4204d241: ;
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)r6 = r8;
    goto block_4204cfb9;
block_4204d252: ;
    fn_sub_4204cd40();
    if (r10 != 0) goto block_4204cfd7;
    goto block_4204d0d7;
block_4204d25e: ;
    return;
}

/* 0x4204d260  sub_4204d260 */
void fn_sub_4204d260(void)
{
    frame_allocate(32);
    r8 = literal_4202e5f0;  /* esp_timer_get_time */
    invoke(r8);
    r5 = literal_4202e8a4;  /* 0x3fcb757c */
    r6 = r10;
    r11 = -1;
    r10 = r5;
    r8 = literal_4202e57c;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = literal_4202e8a8;  /* 0x3fcc87a0 */
    r7 = 0;
    r8 = *(volatile u32 *)r8;
    if (r8 == 0) goto block_4204d29f;
    r8 = literal_4202e8c4;  /* 0x3fcc8798 */
    r9 = literal_4202eda8;  /* 0x0001869f */
    r8 = *(volatile u32 *)r8;
    r7 = 1;
    r8 = r6 - r8;
    if (r9 < r8) goto block_4204d29f;
    r8 = literal_4202e8c0;  /* 0x3fcc879c */
    r7 = literal_4202e138;  /* 0x000f423f */
    r8 = *(volatile u32 *)r8;
    r6 = r6 - r8;
    r7 = r7 < r6;
block_4204d29f: ;
    r10 = r5;
    r8 = literal_4202e580;  /* vPortExitCritical */
    invoke(r8);
    if (r7 == 0) goto block_4204d2d7;
block_4204d2a9: ;
    r10 = 0;
    r8 = literal_4202f3f0;  /* uxTaskPriorityGet */
    invoke(r8);
    r11 = 12;
    r6 = r10 | r10;
    r10 = 0;
    r8 = literal_4202e6cc;  /* vTaskPrioritySet */
    invoke(r8);
    r8 = literal_4202eb68;  /* 0x3fcc8794 */
    r11 = -1;
    r10 = *(volatile u32 *)r8;
    r8 = literal_4202eb6c;  /* xQueueSemaphoreTake */
    invoke(r8);
    if (r7 != 0) goto block_4204d2e7;
    r10 = 0;
    fn_sub_4204ce04();
    goto block_4204d2fc;
block_4204d2d7: ;
    fn_app_4203b84c_sub_4203b84c();
    if (r10 != 0) goto block_4204d2a9;
    fn_profile_stamp_pending();
    if (r10 != 0) goto block_4204d2a9;
block_4204d2e3: ;
    return;
block_4204d2e7: ;
    r5 = 9;
    r7 = 1;
block_4204d2ed: ;
    r10 = r7 | r7;
    fn_app_4203b9d0_sub_4203b9d0();
    if (r10 != 0) goto block_4204d31a;
    r5 = r5 - 1;
    r7 = r7 + r7;
    if (r5 != 0) goto block_4204d2ed;
block_4204d2fc: ;
    r8 = literal_4202eb68;  /* 0x3fcc8794 */
    r13 = 0;
    r10 = *(volatile u32 *)r8;
    r12 = 0;
    r11 = 0;
    r8 = literal_4202e5d4;  /* xQueueGenericSend */
    invoke(r8);
    r11 = r6;
    r10 = 0;
    r8 = literal_4202e6cc;  /* vTaskPrioritySet */
    invoke(r8);
    goto block_4204d2e3;
block_4204d31a: ;
    r10 = r7 | r7;
    fn_sub_4203df34();
    r11 = r10;
    r10 = literal_4202f3ec;  /* 0x3fcc716a */
    fn_store_drop_persist_retry();
    if (r10 != 0) goto block_4204d2fc;
    r10 = r7;
    fn_module_4203bb00_mark_settings_pending();
    goto block_4204d2fc;
}

/* 0x4204db28  sub_4204db28 */
void fn_sub_4204db28(void)
{
    frame_allocate(32);
    r8 = r2;
    r9 = *(volatile u8 *)(r8 + 30);
    r10 = 39;
    r2 = r3;
    if (r10 < r9) goto block_4204db56;
    r9 = r8 + r3;
    *(volatile u8 *)r9 = r4;
    r9 = r3 + 1;
    r9 = r8 + r9;
    *(volatile u8 *)r9 = r5;
    r5 = r5 >> 8;
    *(volatile u8 *)(r9 + 1) = r5;
    r9 = *(volatile u8 *)(r8 + 30);
    r2 = r3 + 3;
    r9 = r9 + 1;
    *(volatile u8 *)(r8 + 30) = r9;
    r2 = (r2 >> 0) & 0xffffu;
block_4204db56: ;
    return;
}

/* 0x4204caec  sub_4204caec */
void fn_sub_4204caec(void)
{
    frame_allocate(32);
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    fn_app_4203c90c_read_input_generation();
    r8 = literal_4202ee74;  /* 0x3fccdc60 */
    r9 = *(volatile u8 *)(r8 + 8);
    if (r9 != 0) goto block_4204cb0a;
    r9 = *(volatile u16 *)r8;
    r9 = r9 + 1;
    *(volatile u16 *)r8 = r9;
block_4204cb0a: ;
    r9 = 1;
    *(volatile u8 *)(r8 + 8) = r9;
    *(volatile u32 *)(r8 + 4) = r10;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    return;
}

/* 0x4204cb34  sub_4204cb34 */
void fn_sub_4204cb34(void)
{
    frame_allocate(32);
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    r9 = literal_4202e868;  /* 0x3fcb7668 */
    r7 = r2;
    r10 = *(volatile u8 *)(r9 + 4);
    r2 = 0;
    if (r10 == 0) goto block_4204cb92;
    r11 = *(volatile u32 *)r9;
    if (r11 >= 6) goto block_4204cb92;
    r8 = r9 + 0x300;
    memory_barrier();
    r8 = *(volatile u8 *)(r8 + 201);
    r2 = (r8 >> 0) & 0xffu;
    if (r2 != 0) goto block_4204cb9a;
    r8 = *(volatile u32 *)(r9 + 8);
    if (r8 == 0) goto block_4204cb92;
    r8 = r8 + 0x100;
    r8 = *(volatile u8 *)(r8 + 42);
    if (r8 != 0) goto block_4204cb92;
    r8 = literal_4202eee4;  /* 0x3fccdc8b */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4204cb92;
    r8 = literal_4202e808;  /* 0x3fcd0cc0 */
    r2 = r10;
    r8 = r8 + r11;
    r8 = *(volatile u8 *)r8;
    *(volatile u8 *)r7 = r8;
    r8 = *(volatile u32 *)(r9 + 8);
    r8 = *(volatile u8 *)(r8 + 4);
    *(volatile u8 *)r3 = r8;
    r8 = *(volatile u16 *)(r9 + 6);
    *(volatile u16 *)r4 = r8;
block_4204cb92: ;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
    return;
block_4204cb9a: ;
    r2 = 0;
    goto block_4204cb92;
}

/* 0x4204dad8  sub_4204dad8 */
void fn_sub_4204dad8(void)
{
    frame_allocate(32);
    r14 = *(volatile u16 *)(r2 + 4);
    r12 = r2;
    r3 = (r3 >> 0) & 0xffu;
    r2 = 0;
    r10 = 0;
    r9 = 1;
    if (r14 != 0) goto block_4204db15;
block_4204daeb: ;
    return;
block_4204daed: ;
    r15 = r8 + r9;
    r9 = *(volatile u8 *)(r15 + 2);
    r11 = *(volatile u8 *)(r15 + 1);
    r9 = r9 << 8;
    r11 = r11 | r9;
    r9 = r11 + r13;
    if (r14 < r9) goto block_4204db22;
    r15 = *(volatile u8 *)r15;
    if (r15 != r3) goto block_4204db10;
    if (r11 == 0) goto block_4204db10;
    *(volatile u16 *)r4 = r11;
    r2 = r8 + r13;
    goto block_4204daeb;
block_4204db10: ;
    r10 = r10 + 1;
    r10 = (r10 >> 0) & 0xffu;
block_4204db15: ;
    r8 = *(volatile u32 *)r12;
    r11 = *(volatile u8 *)r8;
    if (r10 >= r11) goto block_4204db22;
    r13 = r9 + 3;
    if (r14 >= r13) goto block_4204daed;
block_4204db22: ;
    r2 = 0;
    goto block_4204daeb;
}

/* 0x4204db88  sub_4204db88 */
void fn_sub_4204db88(void)
{
    frame_allocate(32);
    if (r4 == 0) goto block_4204dba5;
    r9 = *(volatile u32 *)(r2 + 148);
    r8 = 0;
    r3 = (r3 >> 0) & 0x7fu;
block_4204db95: ;
    if ((s32)r8 >= (s32)r9) goto block_4204dbad;
    r10 = r2 + r8;
    r10 = *(volatile u8 *)(r10 + 124);
    if (r10 == r3) goto block_4204dbc3;
    r8 = r8 + 1;
    goto block_4204db95;
block_4204dba5: ;
    r10 = *(volatile u32 *)(r2 + 120);
    r9 = 0;
block_4204dbaa: ;
    if ((s32)r9 < (s32)r10) goto block_4204dbb1;
block_4204dbad: ;
    r2 = 0;
block_4204dbaf: ;
    return;
block_4204dbb1: ;
    r8 = *(volatile u8 *)r2;
    r8 = r3 ^ r8;
    r8 = (r8 >> 0) & 0x7fu;
    if (r8 == 0) goto block_4204dbc3;
    r2 = r2 + 10;
    r9 = r9 + 1;
    goto block_4204dbaa;
block_4204dbc3: ;
    r2 = 1;
    goto block_4204dbaf;
}

/* 0x4204dbc8  sub_4204dbc8 */
void fn_sub_4204dbc8(void)
{
    frame_allocate(32);
    r9 = r2;
    r2 = 0;
    if (r3 < 6) goto block_4204dc16;
    r10 = *(volatile u8 *)(r9 + 1);
    r8 = 33;
    if (r10 != r8) goto block_4204dc16;
    r13 = *(volatile u8 *)(r9 + 5);
    r11 = r9 + 6;
    r10 = 0;
    r14 = 34;
block_4204dbe3: ;
    r8 = (r10 >> 0) & 0xffu;
    if (r8 >= r13) goto block_4204dbf4;
    r8 = (r10 >> 0) & 0xffffu;
    r8 = r8 * 2u + r8;
    r12 = r8 + 9;
    if (r3 >= r12) goto block_4204dbf9;
block_4204dbf4: ;
    r2 = 0;
    goto block_4204dc16;
block_4204dbf9: ;
    r12 = *(volatile u8 *)r11;
    r10 = r10 + 1;
    r11 = r11 + 3;
    if (r12 != r14) goto block_4204dbe3;
    r8 = r9 + r8;
    r9 = *(volatile u8 *)(r8 + 8);
    r8 = *(volatile u8 *)(r8 + 7);
    r9 = r9 << 8;
    r8 = r8 | r9;
    *(volatile u16 *)r4 = r8;
    r2 = 1;
block_4204dc16: ;
    return;
}

/* 0x4204dc18  sub_4204dc18 */
void fn_sub_4204dc18(void)
{
    frame_allocate(48);
    r8 = sp + 4;
    r9 = 176;
    if (r3 == 2) goto block_4204dc32;
    r9 = 188;
    if (r3 == 3) goto block_4204dc32;
    r9 = 152;
    if (r3 != 1) goto block_4204dc32;
    r9 = 164;
block_4204dc32: ;
    r2 = r2 + r9;
    r9 = *(volatile u32 *)r2;
    r10 = *(volatile u32 *)(r2 + 4);
    *(volatile u32 *)r8 = r9;
    r9 = *(volatile u32 *)(r2 + 8);
    *(volatile u32 *)(r8 + 4) = r10;
    *(volatile u32 *)(r8 + 8) = r9;
    r2 = *(volatile u32 *)r8;
    r3 = *(volatile u32 *)(r8 + 4);
    r4 = *(volatile u32 *)(r8 + 8);
    r5 = 0;
    return;
}

/* 0x4204c910  sub_4204c910 */
void fn_sub_4204c910(void)
{
    frame_allocate(32);
    r10 = literal_4202f320;  /* 0x3fccbb00 */
    r12 = 4;
    r11 = 0;
    r8 = literal_4202e6d0;  /* __atomic_exchange_1 */
    invoke(r8);
    r2 = 0;
    if (r10 == 0) goto block_4204c938;
    r8 = literal_4202e8d4;  /* input_state_lock */
    invoke(r8);
    fn_sub_4203e1a0();
    r2 = r10;
    r8 = literal_4202e8d8;  /* input_state_unlock */
    invoke(r8);
block_4204c938: ;
    return;
}

/* 0x4204d334  sub_4204d334 */
void fn_sub_4204d334(void)
{
    frame_allocate(32);
    r8 = literal_4202eb68;  /* 0x3fcc8794 */
    r11 = -1;
    r10 = *(volatile u32 *)r8;
    r7 = 32;
    r8 = literal_4202eb6c;  /* xQueueSemaphoreTake */
    invoke(r8);
block_4204d348: ;
    fn_app_4203b84c_sub_4203b84c();
    if (r10 == 0) goto block_4204d357;
    r10 = 1;
    r7 = r7 - 1;
    fn_sub_4204ce04();
    if (r7 != 0) goto block_4204d348;
block_4204d357: ;
    r8 = literal_4202eb68;  /* 0x3fcc8794 */
    r13 = 0;
    r10 = *(volatile u32 *)r8;
    r12 = 0;
    r11 = 0;
    r8 = literal_4202e5d4;  /* xQueueGenericSend */
    invoke(r8);
    return;
}

/* 0x4204b614  sub_4204b614 */
void fn_sub_4204b614(void)
{
    frame_allocate(48);
    r12 = r3 | r3;
    r3 = literal_4202e528;  /* 0x3fcc68c8 */
    r11 = r2 | r2;
    memory_barrier();
    r8 = *(volatile u32 *)r3;
    r10 = literal_4202ebb8;  /* 0x3fcca840 */
    r2 = sp + 4;
    r6 = sp + 8;
    r13 = r4;
    r15 = r2;
    r14 = r6;
    r12 = (r12 >> 0) & 0xffffu;
    r11 = (r11 >> 0) & 0xffu;
    memory_barrier();
    *(volatile u32 *)(sp + 12) = r8;
    fn_sub_4200fbc0();
    r7 = sp + 12;
    r5 = r10;
    r4 = 0;
block_4204b646: ;
    r8 = (r4 >> 0) & 0xffu;
    if (r8 >= r5) goto block_4204b64f;
    if (r4 != 4) goto block_4204b664;
block_4204b64f: ;
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r3;
    r2 = *(volatile u32 *)r2;
    if (r9 == r8) goto block_4204b679;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_4204b664: ;
    r8 = r6 + r4;
    r10 = *(volatile u8 *)r8;
    r4 = r4 + 1;
    fn_sub_42040e70();
    r9 = literal_4202ecd0;  /* 0x3fcca83c */
    r8 = 1;
    *(volatile u8 *)r9 = r8;
    goto block_4204b646;
block_4204b679: ;
    return;
}

/* 0x4204b548  sub_4204b548 */
void fn_sub_4204b548(void)
{
    frame_allocate(0x120);
    r15 = r4;
    r4 = literal_4202e528;  /* 0x3fcc68c8 */
    r8 = 252;
    r14 = r3;
    r3 = sp + r8;
    memory_barrier();
    r8 = *(volatile u32 *)r4;
    r11 = literal_4202ee24;  /* 0x3fcc9e48 */
    memory_barrier();
    *(volatile u32 *)r3 = r8;
    r8 = 0;
    r13 = r2;
    *(volatile u8 *)(sp + 8) = r8;
    r2 = sp;
    r10 = r11;
    r8 = 0;
    r9 = 9;
    loop_remaining = r9; do {
        r12 = *(volatile u16 *)r10;
        r10 = r10 + 2;
        r8 = r8 | r12;
    } while (--loop_remaining != 0);
block_4204b580: ;
    r10 = sp + 8;
    r12 = 0;
    r9 = 0;
block_4204b586: ;
    if (r8 != 0) goto block_4204b5d0;
    if (r9 == 0) goto block_4204b58e;
    *(volatile u8 *)(r2 + 8) = r12;
block_4204b58e: ;
    r9 = 130;
    r12 = sp + r9;
    r9 = 0;
    *(volatile u8 *)r12 = r9;
    r9 = 9;
    loop_remaining = r9; do {
        r10 = *(volatile u16 *)(r11 + 18);
        r11 = r11 + 2;
        r8 = r8 | r10;
    } while (--loop_remaining != 0);
block_4204b5a5: ;
    r11 = r12;
    r10 = 0;
    r9 = 0;
block_4204b5ab: ;
    if (r8 != 0) goto block_4204b5f0;
    if (r9 == 0) goto block_4204b5b3;
    *(volatile u8 *)r12 = r10;
block_4204b5b3: ;
    r11 = sp + 8;
    r10 = 0;
    r8 = literal_4202f3b0;  /* sub_403a43b0 */
    invoke(r8);
    memory_barrier();
    r9 = *(volatile u32 *)r3;
    memory_barrier();
    r8 = *(volatile u32 *)r4;
    if (r9 == r8) goto block_4204b610;
    r8 = literal_4202e524;  /* __stack_chk_fail */
    invoke(r8);
block_4204b5d0: ;
    r9 = -r8;
    r9 = r9 & r8;
    r9 = count_leading_zeroes(r9);
    r9 = r9 - 31;
    r9 = -r9;
    *(volatile u16 *)(r10 + 42) = r9;
    r9 = r8 - 1;
    r10 = r10 + 2;
    r8 = r8 & r9;
    r12 = r12 + 1;
    r9 = 1;
    goto block_4204b586;
block_4204b5f0: ;
    r9 = -r8;
    r9 = r9 & r8;
    r9 = count_leading_zeroes(r9);
    r9 = r9 - 31;
    r9 = -r9;
    *(volatile u16 *)(r11 + 42) = r9;
    r9 = r8 - 1;
    r11 = r11 + 2;
    r8 = r8 & r9;
    r10 = r10 + 1;
    r9 = 1;
    goto block_4204b5ab;
block_4204b610: ;
    return;
}

/* 0x4204b67c  sub_4204b67c */
void fn_sub_4204b67c(void)
{
    frame_allocate(64);
    *(volatile u32 *)(sp + 4) = r2;
    *(volatile u32 *)(sp + 8) = r3;
    *(volatile u32 *)sp = r5;
    r2 = r4;
    r3 = 0;
    r5 = sp + 20;
block_4204b68c: ;
    r8 = *(volatile u32 *)(sp + 4);
    r11 = r3 | r3;
    r10 = *(volatile u32 *)r8;
    fn_sub_4204dc18();
    r9 = *(volatile u32 *)(sp + 8);
    r8 = (r3 >> 0) & 0xffffu;
    r9 = r8 * 2u + r9;
    *(volatile u32 *)(r5 + 8) = r12;
    r12 = *(volatile s16 *)r9;
    *(volatile u32 *)r5 = r10;
    *(volatile u32 *)(r5 + 4) = r11;
    r10 = 3;
    r11 = r3;
    *(volatile u32 *)(sp + 12) = r8;
    fn_sub_4204b614();
    if (r10 == 0) goto block_4204b6e5;
    r9 = *(volatile u8 *)(r5 + 3);
    if (r9 == 0) goto block_4204b6e5;
    if (r6 == r2) goto block_4204b6c7;
    r12 = *(volatile u32 *)sp;
    r11 = r2;
    r10 = r6;
    r8 = literal_4202e52c;  /* rom_memcpy */
    invoke(r8);
block_4204b6c7: ;
    r13 = *(volatile u8 *)(r5 + 2);
    r12 = *(volatile u16 *)r5;
    r11 = *(volatile u32 *)sp;
    r10 = r6;
    r8 = literal_4202f3b4;  /* leaf_403881cc_clear_bits */
    invoke(r8);
    if (r7 == 0) goto block_4204b6e3;
    r8 = (r3 >> 0) & 0xffffu;
    r8 = r8 * 4u + r7;
    r9 = 0;
    *(volatile u32 *)r8 = r9;
block_4204b6e3: ;
    r2 = r6;
block_4204b6e5: ;
    r3 = r3 + 1;
    if (r3 != 4) goto block_4204b68c;
    if (r2 == r4) goto block_4204b6fb;
    r13 = *(volatile u32 *)sp;
    r10 = *(volatile u32 *)(sp + 4);
    r12 = r6;
    r11 = r4;
    r8 = literal_4202f3b8;  /* sub_4039a5f4 */
    invoke(r8);
block_4204b6fb: ;
    return;
}
