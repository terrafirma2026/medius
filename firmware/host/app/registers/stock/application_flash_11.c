#include "registers.h"

/* 0x4201bed8  sub_4201bed8 */
void fn_sub_4201bed8(void)
{
    frame_allocate(48);
    r8 = literal_420010ac;  /* 0x3fcd5d0c */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4201bf30;
    r8 = literal_420010b0;  /* 0x3fcd5d08 */
    r9 = literal_420010b4;  /* 0x3fcd5d04 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    memory_barrier();
    r7 = *(volatile u8 *)r9;
    *(volatile u32 *)(sp + 12) = r8;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 12);
    r7 = (r7 >> 0) & 0xffu;
    r13 = r7;
    if (r8 != 1) goto block_4201bf11;
    goto block_4201bfaa;
block_4201bf11: ;
    if (r8 == 2) goto block_4201bf17;
    goto block_4201bfa6;
block_4201bf17: ;
    goto block_4201bf85;
block_4201bf1a: ;
    *(volatile u32 *)(sp + 12) = r8;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    r12 = literal_420010cc;  /* 0x000a2990 */
    r8 = *(volatile u32 *)(sp + 12);
    r13 = 0;
    r7 = 100;
    goto block_4201bf8e;
block_4201bf30: ;
    r10 = literal_420010b8;  /* 0x3fcd5d10 */
    memory_barrier();
    r9 = *(volatile u32 *)r10;
    if (r9 == 2) goto block_4201bf45;
    if (r9 == 3) goto block_4201bf68;
    if (r9 == 1) goto block_4201bf68;
    goto block_4201bf59;
block_4201bf45: ;
    memory_barrier();
    r8 = *(volatile u32 *)r10;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    r13 = 100;
    r7 = r13;
    goto block_4201bfaa;
block_4201bf59: ;
    memory_barrier();
    r8 = *(volatile u32 *)r10;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    goto block_4201bfa6;
block_4201bf68: ;
    memory_barrier();
    r9 = *(volatile u32 *)r10;
    if (r9 != 3) goto block_4201bf1a;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    r12 = literal_420010d0;  /* 0x00027100 */
    r13 = 0;
    r8 = 1;
    r7 = 100;
    goto block_4201bf8e;
block_4201bf85: ;
    r13 = 0;
    r12 = literal_420010cc;  /* 0x000a2990 */
    r8 = r13 | r13;
block_4201bf8e: ;
    *(volatile u32 *)(sp + 12) = r8;
    r8 = literal_420010d4;  /* rom___moddi3 */
    invoke(r8);
    r9 = literal_420010bc;  /* 0x00013880 */
    r11 = literal_420010c0;  /* 0x000514c8 */
    r8 = *(volatile u32 *)(sp + 12);
    r13 = r7;
    if (r8 == 0) r9 = r11;
    if (r10 < r9) goto block_4201bfaa;
block_4201bfa6: ;
    r13 = 0;
    r7 = r13;
block_4201bfaa: ;
    r9 = literal_420010c4;  /* 0x3fca6188 */
    r8 = *(volatile u32 *)r9;
    if (r8 == r13) goto block_4201bfd4;
    r8 = literal_420010c8;  /* 0x3fca618c */
    r11 = 0;
    r12 = *(volatile u8 *)r8;
    r8 = 255;
    r8 = r8 - r13;
    if (r12 == 0) r7 = r8;
    r10 = r11;
    r12 = r7;
    *(volatile u32 *)r9 = r13;
    fn_ledc_set_duty();
    r11 = 0;
    r10 = r11;
    fn_ledc_update_duty();
block_4201bfd4: ;
    return;
}

/* 0x4201bfd8  sub_4201bfd8 */
void fn_sub_4201bfd8(void)
{
    frame_allocate(128);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    r7 = 0;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = r3 | r3;
    memory_barrier();
    *(volatile u32 *)(sp + 92) = r9;
    r9 = literal_420010c8;  /* 0x3fca618c */
    r10 = sp + 28;
    *(volatile u8 *)r9 = r8;
    r8 = 8;
    *(volatile u32 *)(sp + 32) = r8;
    r8 = literal_420010d8;  /* 0x00001388 */
    *(volatile u32 *)(sp + 28) = r7;
    *(volatile u32 *)(sp + 40) = r8;
    *(volatile u32 *)(sp + 36) = r7;
    *(volatile u32 *)(sp + 44) = r7;
    *(volatile u32 *)(sp + 48) = r7;
    fn_ledc_timer_config();
    r3 = sp + 92;
    r9 = sp + 56;
    r8 = 9;
    loop_remaining = r8; do {
        *(volatile u32 *)r9 = r7;
        r9 = r9 + 4;
    } while (--loop_remaining != 0);
block_4201c01c: ;
    r10 = sp + 52;
    *(volatile u32 *)r10 = r2;
    fn_ledc_channel_config();
    r9 = literal_420010c4;  /* 0x3fca6188 */
    r8 = *(volatile u32 *)r9;
    if (r8 == 0) goto block_4201c049;
    r8 = literal_420010c8;  /* 0x3fca618c */
    r7 = 0;
    r8 = *(volatile u8 *)r8;
    r12 = 255;
    r11 = r7;
    if (r8 != 0) r12 = r7;
    r10 = r7;
    *(volatile u32 *)r9 = r7;
    fn_ledc_set_duty();
    r11 = r7;
    r10 = r7;
    fn_ledc_update_duty();
block_4201c049: ;
    r8 = literal_420010dc;  /* sub_4201bed8 */
    r7 = sp + 4;
    *(volatile u32 *)(sp + 8) = r8;
    r8 = literal_420010e0;  /* 0x3c042d80 */
    r9 = 0;
    r11 = r7;
    r10 = sp + 8;
    *(volatile u32 *)(sp + 12) = r9;
    *(volatile u32 *)(sp + 16) = r9;
    *(volatile u32 *)(sp + 24) = r9;
    *(volatile u32 *)(sp + 20) = r8;
    fn_esp_timer_create();
    r12 = literal_42000b84;  /* 0x0000c350 */
    r10 = *(volatile u32 *)r7;
    r13 = 0;
    r8 = literal_420010e4;  /* esp_timer_start_periodic */
    invoke(r8);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)r3;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4201c088;
    r8 = literal_420000ac;  /* __stack_chk_fail */
    invoke(r8);
block_4201c088: ;
    return;
}

/* 0x420287a0  sub_420287a0 */
void fn_sub_420287a0(void)
{
    frame_allocate(0x200);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    r3 = literal_420018a8;  /* 0x3fcd4e7c */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r6 = *(volatile u8 *)(r3 + 192);
    memory_barrier();
    *(volatile u32 *)(sp + 0x1dc) = r8;
    if (r6 < 2) goto block_420287f2;
    r8 = r6 - 2;
    r8 = (r8 >> 0) & 0xffu;
    r10 = 1;
    r12 = sign_extend(r6, 7);
    r9 = r3;
    r11 = 0;
    r8 = r8 + r10;
    if (r12 >= 2) goto block_420287d1;
    r8 = r10 | r10;
block_420287d1: ;
    loop_remaining = r8; do {
        r12 = r11 * 4u + r3;
        r13 = *(volatile u32 *)(r12 + 64);
        r12 = *(volatile u32 *)(r9 + 68);
        r14 = r11;
        if (r13 < r12) goto block_420287e8;
        r11 = (r10 >> 0) & 0xffu;
        r14 = r10 | r10;
    block_420287e8: ;
        r10 = r10 + 1;
        r9 = r9 + 4;
    } while (--loop_remaining != 0);
block_420287ec: ;
    *(volatile u32 *)(sp + 72) = r14;
    goto block_420287f7;
block_420287f2: ;
    r8 = 0;
    *(volatile u32 *)(sp + 72) = r8;
block_420287f7: ;
    r8 = *(volatile u32 *)(sp + 72);
    r10 = literal_420018cc;  /* 0x3fcd507c */
    r9 = r8 * 4u + r3;
    r8 = r9;
    r8 = *(volatile u32 *)(r8 + 128);
    r9 = *(volatile u32 *)(r9 + 64);
    r7 = *(volatile u8 *)(r10 + 68);
    *(volatile u32 *)(sp + 76) = r9;
    *(volatile u32 *)(sp + 64) = r8;
    *(volatile u32 *)(r3 + 0x264) = r9;
    *(volatile u32 *)(r3 + 0x260) = r8;
    r4 = *(volatile u8 *)(r10 + 88);
    if (r7 == 0) goto block_42028835;
    r12 = r7 * 2u + r7;
    r11 = literal_420018ac;  /* 0x3fcd4f40 */
    r12 = r12 << 2;
    r10 = sp + 80;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
    if (r4 != 0) goto block_42028840;
    goto block_4202886b;
block_42028835: ;
    if (r4 != 0) goto block_42028de9;
block_42028838: ;
    if (r6 != 0) goto block_42028ad4;
    goto block_42028d20;
block_42028840: ;
    r8 = literal_420018cc;  /* 0x3fcd507c */
    r9 = literal_420018cc;  /* 0x3fcd507c */
    r12 = *(volatile u32 *)(r8 + 72);
    r11 = *(volatile u32 *)(r9 + 76);
    r8 = r7 * 2u + r7;
    r13 = *(volatile u32 *)(r9 + 80);
    r8 = r8 * 4u + sp;
    r7 = r7 + 1;
    *(volatile u32 *)(r8 + 80) = r12;
    r7 = (r7 >> 0) & 0xffu;
    *(volatile u32 *)(r8 + 84) = r11;
    *(volatile u32 *)(r8 + 88) = r13;
    r10 = *(volatile u32 *)(sp + 84);
    if (r7 != 0) goto block_42028871;
    goto block_42028838;
block_4202886b: ;
    r10 = *(volatile u32 *)(sp + 84);
    if (r7 == 1) goto block_42028895;
block_42028871: ;
    r11 = r7 - 2;
    r11 = (r11 >> 0) & 0xffu;
    r11 = r11 * 2u + r11;
    r8 = sp + 92;
    r9 = sp + 80;
    r11 = r11 * 4u + r8;
block_42028883: ;
    r12 = *(volatile u32 *)(r9 + 16);
    r9 = r8;
    r10 = unsigned_min(r10, r12);
    if (r8 == r11) goto block_42028895;
    r8 = r8 + 12;
    goto block_42028883;
block_42028895: ;
    r4 = sp + 80;
    r13 = r10 + 8;
    *(volatile u32 *)(sp + 60) = r13;
    r9 = r4;
    r8 = 0;
    r11 = -1;
    r14 = r4;
block_420288a4: ;
    r10 = *(volatile u32 *)(r9 + 4);
    if (r13 < r10) goto block_420288e2;
    if (r11 == -1) goto block_420288d1;
block_420288ac: ;
    r10 = (r11 >> 0) & 0xffffu;
    r10 = r10 * 2u + r10;
    r10 = r10 * 4u + r14;
block_420288b5: ;
    r12 = *(volatile u32 *)r9;
    r15 = *(volatile u32 *)r10;
    r12 = r12 - r15;
    if ((s32)r12 >= 1) goto block_420288d1;
    r8 = r8 + 1;
    r12 = (r8 >> 0) & 0xffu;
    if (r12 >= r7) goto block_420288ec;
    r12 = *(volatile u32 *)(r9 + 16);
    r9 = r9 + 12;
    if (r13 >= r12) goto block_420288b5;
    goto block_420288e2;
block_420288d1: ;
    r11 = r8;
    r8 = r8 + 1;
    r10 = (r8 >> 0) & 0xffu;
    if (r10 >= r7) goto block_420288ec;
    r10 = *(volatile u32 *)(r9 + 16);
    r9 = r9 + 12;
    if (r13 >= r10) goto block_420288ac;
block_420288e2: ;
    r8 = r8 + 1;
    r10 = (r8 >> 0) & 0xffu;
    r9 = r9 + 12;
    if (r10 < r7) goto block_420288a4;
block_420288ec: ;
    r11 = r11 * 2u + r11;
    r9 = sp + 80;
    r2 = 0;
    r8 = r7 - 1;
    r9 = r11 * 4u + r9;
    r8 = (r8 >> 0) & 0xffu;
    *(volatile u32 *)(sp + 68) = r9;
    *(volatile u32 *)(sp + 16) = r2;
    *(volatile u32 *)(sp + 36) = r2;
    *(volatile u32 *)(sp + 12) = r2;
    *(volatile u32 *)(sp + 32) = r2;
    *(volatile u32 *)(sp + 8) = r2;
    *(volatile u32 *)(sp + 24) = r2;
    *(volatile u32 *)(sp + 28) = r2;
    r15 = r2;
    r14 = r2;
    r10 = r8 + 1;
    if (r7 == 0) goto block_42028918;
    if ((s32)r7 >= 0) goto block_4202891f;
block_42028918: ;
    r10 = 1;
    *(volatile u32 *)(sp + 20) = r6;
    goto block_42028921;
block_4202891f: ;
    *(volatile u32 *)(sp + 20) = r6;
block_42028921: ;
    loop_remaining = r10; do {
        r8 = *(volatile u32 *)(r4 + 4);
        r9 = *(volatile u32 *)(sp + 60);
        if (r9 >= r8) goto block_4202892e;
        goto block_420289c1;
    block_4202892e: ;
        r13 = *(volatile u32 *)(sp + 68);
        r11 = *(volatile u32 *)r4;
        r9 = *(volatile u32 *)r13;
        r8 = *(volatile u32 *)(r4 + 8);
        r5 = r11 - r9;
        r9 = literal_420007a4;  /* 0x10624dd3 */
        r11 = (s32)r5 >> 31;
        r12 = signed_high_product(r5, r9);
        r9 = *(volatile u32 *)(r13 + 8);
        r12 = (s32)r12 >> 6;
        r12 = r12 - r11;
        r13 = signed_high_product(r12, r12);
        r8 = r8 - r9;
        r7 = signed_high_product(r12, r8);
        *(volatile u32 *)(sp + 52) = r13;
        r13 = *(volatile u32 *)(sp + 8);
        *(volatile u32 *)(sp + 56) = r7;
        r7 = r13 + r12;
        r13 = *(volatile u32 *)(sp + 12);
        r11 = r12 * r12;
        r6 = r13 + r8;
        r13 = *(volatile u32 *)(sp + 16);
        r9 = r12 * r8;
        r11 = r13 + r11;
        r13 = *(volatile u32 *)(sp + 8);
        r9 = r15 + r9;
        r13 = r7 < r13;
        *(volatile u32 *)(sp + 40) = r13;
        r13 = *(volatile u32 *)(sp + 12);
        *(volatile u32 *)(sp + 12) = r6;
        r13 = r6 < r13;
        r6 = r9 < r15;
        r15 = *(volatile u32 *)(sp + 24);
        *(volatile u32 *)(sp + 44) = r13;
        r12 = (s32)r12 >> 31;
        r13 = *(volatile u32 *)(sp + 16);
        r12 = r15 + r12;
        r15 = *(volatile u32 *)(sp + 32);
        r13 = r11 < r13;
        r8 = (s32)r8 >> 31;
        *(volatile u32 *)(sp + 48) = r13;
        r8 = r15 + r8;
        r13 = *(volatile u32 *)(sp + 52);
        r15 = *(volatile u32 *)(sp + 36);
        *(volatile u32 *)(sp + 16) = r11;
        r15 = r15 + r13;
        r13 = *(volatile u32 *)(sp + 56);
        *(volatile u32 *)(sp + 8) = r7;
        r14 = r14 + r13;
        r13 = *(volatile u32 *)(sp + 28);
        r14 = r6 + r14;
        r5 = signed_min(r13, r5);
        r13 = *(volatile u32 *)(sp + 40);
        *(volatile u32 *)(sp + 28) = r5;
        r12 = r13 + r12;
        r13 = *(volatile u32 *)(sp + 44);
        *(volatile u32 *)(sp + 24) = r12;
        r12 = r13 + r8;
        r13 = *(volatile u32 *)(sp + 48);
        *(volatile u32 *)(sp + 32) = r12;
        r11 = r13 + r15;
        *(volatile u32 *)(sp + 36) = r11;
        r15 = r9;
        r2 = r2 + 1;
    block_420289c1: ;
        r4 = r4 + 12;
    } while (--loop_remaining != 0);
block_420289c3: ;
    r6 = *(volatile u32 *)(sp + 20);
    if ((s32)r2 >= 4) goto block_420289cb;
    goto block_42028838;
block_420289cb: ;
    r9 = *(volatile u32 *)(sp + 28);
    r8 = literal_420018b0;  /* 0x002dc6bf */
    r9 = -r9;
    if (r8 < r9) goto block_420289d9;
    goto block_42028838;
block_420289d9: ;
    r4 = *(volatile u32 *)(sp + 12);
    r11 = r14 * r2;
    r8 = *(volatile u32 *)(sp + 24);
    r14 = *(volatile u32 *)(sp + 8);
    r12 = *(volatile u32 *)(sp + 32);
    r8 = r8 * r4;
    r12 = r12 * r14;
    r10 = (s32)r2 >> 31;
    r9 = r10 * r15;
    r8 = r8 + r12;
    r12 = *(volatile u32 *)(sp + 16);
    r13 = unsigned_high_product(r2, r15);
    r7 = r2 * r15;
    r5 = unsigned_high_product(r14, r4);
    r15 = r10 * r12;
    r9 = r9 + r11;
    r14 = r14 * r4;
    r10 = *(volatile u32 *)(sp + 8);
    r9 = r9 + r13;
    r4 = *(volatile u32 *)(sp + 36);
    r13 = *(volatile u32 *)(sp + 24);
    *(volatile u32 *)(sp + 12) = r15;
    r8 = r8 + r5;
    r4 = r4 * r2;
    r13 = r13 * r10;
    r5 = unsigned_high_product(r10, r10);
    r8 = r9 - r8;
    r10 = r7 - r14;
    r9 = r7 < r14;
    r7 = *(volatile u32 *)(sp + 12);
    r15 = unsigned_high_product(r2, r12);
    r11 = literal_420018c0;  /* 0x7bd05af5 */
    r12 = r2 * r12;
    r14 = *(volatile u32 *)(sp + 8);
    r2 = r7 + r4;
    r2 = r2 + r15;
    r15 = literal_420018c4;  /* 0x00000863 */
    r14 = r14 * r14;
    r8 = r8 - r9;
    r9 = r10 + r11;
    r13 = r13 * 2u + r5;
    r15 = r8 + r15;
    r11 = r9 < r11;
    r7 = literal_420018b8;  /* 0x000010c6 */
    r4 = r12 < r14;
    r13 = r2 - r13;
    r15 = r15 + r11;
    r13 = r13 - r4;
    r12 = r12 - r14;
    if (r7 >= r15) goto block_42028a5e;
    goto block_42028838;
block_42028a5e: ;
    if (r15 != r7) goto block_42028a6a;
    r11 = literal_420018b4;  /* 0xf7a0b5ea */
    if (r11 >= r9) goto block_42028a6a;
    goto block_42028838;
block_42028a6a: ;
    r9 = r13 - 1;
    if (r12 != 0) r9 = r13;
    r9 = r13 | r9;
    if ((s32)r9 < 0) goto block_42028838;
    r7 = literal_420005f0;  /* 0x000f4240 */
    r8 = r8 * r7;
    r11 = unsigned_high_product(r10, r7);
    r10 = r10 * r7;
    r11 = r8 + r11;
    r8 = literal_42000c44;  /* rom___divdi3 */
    invoke(r8);
    r2 = r10;
    if ((s32)r11 < -1) goto block_42028a98;
    if (r11 != -1) goto block_42028aa1;
    r8 = literal_420018bc;  /* 0xfff0bdc0 */
    if (r10 >= r8) goto block_42028aac;
block_42028a98: ;
    r2 = literal_420018bc;  /* 0xfff0bdc0 */
    goto block_42028aac;
block_42028aa1: ;
    if ((s32)r11 >= 1) goto block_42028aa9;
    if (r11 != 0) goto block_42028aac;
    if (r7 >= r10) goto block_42028aac;
block_42028aa9: ;
    r2 = literal_420005f0;  /* 0x000f4240 */
block_42028aac: ;
    r8 = *(volatile u32 *)(sp + 72);
    r10 = literal_420018cc;  /* 0x3fcd507c */
    r8 = r8 * 4u + r3;
    r8 = *(volatile u32 *)r8;
    r9 = 1;
    *(volatile u32 *)(sp + 16) = r8;
    r8 = (r6 >> 0) & 0xffffu;
    *(volatile u32 *)(r3 + 0x268) = r2;
    *(volatile u8 *)(r10 + 109) = r9;
    *(volatile u32 *)(sp + 56) = r8;
    if (r6 != 0) goto block_42028d38;
    r12 = r6;
    r13 = r6;
    r10 = r6;
    r11 = r6;
    goto block_42028dc8;
block_42028ad4: ;
    r11 = r6 << 2;
    r11 = r11 - 4;
    r9 = (r6 >> 0) & 0xffffu;
    r8 = sp + 80;
    r11 = r11 >> 2;
    *(volatile u32 *)(sp + 56) = r9;
    r10 = r3;
    r9 = r8 | r8;
    r11 = r11 + 1;
    loop_remaining = r11; do {
        r14 = *(volatile u32 *)(r10 + 128);
        r13 = *(volatile u32 *)(r10 + 64);
        r12 = *(volatile u32 *)r10;
        *(volatile u32 *)r9 = r14;
        *(volatile u32 *)(r9 + 4) = r13;
        *(volatile u32 *)(r9 + 8) = r12;
        r10 = r10 + 4;
        r9 = r9 + 12;
    } while (--loop_remaining != 0);
block_42028b02: ;
    r11 = *(volatile u32 *)(sp + 84);
    r2 = r8 + 12;
    if (r6 == 1) goto block_42028b30;
    r9 = r6 - 2;
    r10 = literal_42000a9c;  /* 0x2aaaaaab */
    r9 = (r9 >> 0) & 0xffu;
    r9 = r9 * 2u + r9;
    r9 = r9 * r10;
    r2 = r8 + 12;
    r9 = r9 << 2;
    r9 = r9 >> 2;
    r10 = r8;
    r9 = r9 + 1;
    loop_remaining = r9; do {
        r12 = *(volatile u32 *)(r10 + 16);
        r10 = r10 + 12;
        r11 = unsigned_min(r11, r12);
    } while (--loop_remaining != 0);
block_42028b30: ;
    r14 = r11 + 4;
    *(volatile u32 *)(sp + 52) = r14;
    r10 = r8;
    r9 = 0;
    r12 = -1;
    r15 = sp + 80;
block_42028b3d: ;
    r11 = *(volatile u32 *)(r10 + 4);
    if (r14 < r11) goto block_42028b6a;
    if (r12 == -1) goto block_42028b68;
    r11 = (r12 >> 0) & 0xffffu;
    r11 = r11 * 2u + r11;
    r11 = r11 * 4u + r15;
block_42028b4e: ;
    r13 = *(volatile u32 *)r10;
    r7 = *(volatile u32 *)r11;
    r13 = r13 - r7;
    if ((s32)r13 >= 1) goto block_42028b68;
    r9 = r9 + 1;
    if (r6 == r9) goto block_42028b71;
    r13 = *(volatile u32 *)(r10 + 16);
    r10 = r10 + 12;
    if (r14 >= r13) goto block_42028b4e;
    goto block_42028b6a;
block_42028b68: ;
    r12 = r9;
block_42028b6a: ;
    r9 = r9 + 1;
    r10 = r10 + 12;
    if (r9 != r6) goto block_42028b3d;
block_42028b71: ;
    r9 = *(volatile u32 *)(sp + 56);
    r7 = 0;
    r12 = r12 * 2u + r12;
    r9 = r9 * 2u + r9;
    r10 = sp + 80;
    r13 = r7;
    r12 = r12 * 4u + r10;
    r9 = r9 * 4u + r8;
    r6 = r7;
    *(volatile u32 *)(sp + 20) = r7;
    *(volatile u32 *)(sp + 16) = r7;
    r4 = r7;
    *(volatile u32 *)(sp + 8) = r7;
    *(volatile u32 *)(sp + 12) = r7;
    *(volatile u32 *)(sp + 48) = r9;
    r7 = r12;
    r5 = r13;
    r12 = r13;
block_42028b9a: ;
    r9 = *(volatile u32 *)(r8 + 4);
    r10 = *(volatile u32 *)(sp + 52);
    if (r10 >= r9) goto block_42028ba4;
    goto block_42028c29;
block_42028ba4: ;
    r10 = *(volatile u32 *)r8;
    r11 = *(volatile u32 *)r7;
    r9 = *(volatile u32 *)(r8 + 8);
    r8 = literal_420007a4;  /* 0x10624dd3 */
    r10 = r10 - r11;
    r8 = signed_high_product(r10, r8);
    r11 = *(volatile u32 *)(r7 + 8);
    r10 = (s32)r10 >> 31;
    r8 = (s32)r8 >> 6;
    r8 = r8 - r10;
    r9 = r9 - r11;
    r15 = signed_high_product(r8, r9);
    r10 = r8 * r9;
    *(volatile u32 *)(sp + 44) = r15;
    r15 = r5 + r8;
    r5 = r15 < r5;
    *(volatile u32 *)(sp + 24) = r5;
    r5 = *(volatile u32 *)(sp + 8);
    r14 = signed_high_product(r8, r8);
    r11 = r8 * r8;
    r8 = (s32)r8 >> 31;
    r8 = r5 + r8;
    r10 = r13 + r10;
    r5 = *(volatile u32 *)(sp + 16);
    *(volatile u32 *)(sp + 40) = r14;
    r13 = r10 < r13;
    r14 = r4 + r9;
    r9 = (s32)r9 >> 31;
    *(volatile u32 *)(sp + 36) = r13;
    r9 = r5 + r9;
    r13 = *(volatile u32 *)(sp + 40);
    r5 = *(volatile u32 *)(sp + 20);
    r4 = r14 < r4;
    r13 = r5 + r13;
    r5 = r15;
    r15 = *(volatile u32 *)(sp + 24);
    r11 = r6 + r11;
    *(volatile u32 *)(sp + 28) = r4;
    r6 = r11 < r6;
    r15 = r15 + r8;
    r8 = *(volatile u32 *)(sp + 28);
    *(volatile u32 *)(sp + 32) = r6;
    r9 = r8 + r9;
    r8 = *(volatile u32 *)(sp + 32);
    r6 = *(volatile u32 *)(sp + 44);
    *(volatile u32 *)(sp + 16) = r9;
    r9 = r8 + r13;
    r8 = *(volatile u32 *)(sp + 36);
    r12 = r12 + r6;
    r12 = r8 + r12;
    r8 = *(volatile u32 *)(sp + 12);
    *(volatile u32 *)(sp + 8) = r15;
    r8 = r8 + 1;
    r4 = r14;
    r6 = r11;
    *(volatile u32 *)(sp + 20) = r9;
    r13 = r10;
    *(volatile u32 *)(sp + 12) = r8;
block_42028c29: ;
    r9 = *(volatile u32 *)(sp + 48);
    r8 = r2;
    if (r9 == r2) goto block_42028c36;
    r2 = r2 + 12;
    goto block_42028b9a;
block_42028c36: ;
    r7 = *(volatile u32 *)(sp + 12);
    r15 = r4;
    r14 = r13;
    r4 = r5;
    if ((s32)r7 >= 4) goto block_42028c44;
    goto block_42028d20;
block_42028c44: ;
    r11 = r12 * r7;
    r8 = *(volatile u32 *)(sp + 8);
    r12 = *(volatile u32 *)(sp + 16);
    r8 = r8 * r15;
    r12 = r12 * r5;
    r10 = (s32)r7 >> 31;
    r8 = r8 + r12;
    r12 = *(volatile u32 *)(sp + 20);
    r9 = r10 * r14;
    r12 = r12 * r7;
    r13 = unsigned_high_product(r7, r14);
    r5 = unsigned_high_product(r5, r15);
    r2 = r7 * r14;
    r9 = r9 + r11;
    r14 = r4 * r15;
    *(volatile u32 *)(sp + 12) = r12;
    r15 = unsigned_high_product(r7, r6);
    r12 = r7 * r6;
    r11 = r10 * r6;
    r9 = r9 + r13;
    r7 = *(volatile u32 *)(sp + 12);
    r8 = r8 + r5;
    r10 = *(volatile u32 *)(sp + 8);
    r8 = r9 - r8;
    r9 = r2 < r14;
    r11 = r11 + r7;
    r8 = r8 - r9;
    r9 = literal_420018c0;  /* 0x7bd05af5 */
    r11 = r11 + r15;
    r13 = r10 * r4;
    r7 = literal_420018c0;  /* 0x7bd05af5 */
    r10 = r2 - r14;
    r5 = unsigned_high_product(r4, r4);
    r15 = literal_420018c4;  /* 0x00000863 */
    r14 = r4 * r4;
    r9 = r10 + r9;
    r6 = r9 < r7;
    r13 = r13 * 2u + r5;
    r15 = r8 + r15;
    r7 = literal_420018b8;  /* 0x000010c6 */
    r13 = r11 - r13;
    r15 = r15 + r6;
    r11 = r12 < r14;
    r13 = r13 - r11;
    r12 = r12 - r14;
    if (r7 < r15) goto block_42028d20;
    if (r15 != r7) goto block_42028cc9;
    r11 = literal_420018b4;  /* 0xf7a0b5ea */
    if (r11 < r9) goto block_42028d20;
block_42028cc9: ;
    r9 = r13 - 1;
    if (r12 != 0) r9 = r13;
    r9 = r13 | r9;
    if ((s32)r9 < 0) goto block_42028d20;
    r7 = literal_420005f0;  /* 0x000f4240 */
    r8 = r8 * r7;
    r11 = unsigned_high_product(r10, r7);
    r10 = r10 * r7;
    r11 = r8 + r11;
    r8 = literal_42000c44;  /* rom___divdi3 */
    invoke(r8);
    r2 = r10;
    if ((s32)r11 < -1) goto block_42028cf6;
    if (r11 != -1) goto block_42028cfd;
    r8 = literal_420018bc;  /* 0xfff0bdc0 */
    if (r10 >= r8) goto block_42028d08;
block_42028cf6: ;
    r2 = literal_420018bc;  /* 0xfff0bdc0 */
    goto block_42028d08;
block_42028cfd: ;
    if ((s32)r11 >= 1) goto block_42028d05;
    if (r11 != 0) goto block_42028d08;
    if (r7 >= r10) goto block_42028d08;
block_42028d05: ;
    r2 = literal_420005f0;  /* 0x000f4240 */
block_42028d08: ;
    r8 = *(volatile u32 *)(sp + 72);
    r9 = literal_420018cc;  /* 0x3fcd507c */
    r8 = r8 * 4u + r3;
    r8 = *(volatile u32 *)r8;
    *(volatile u32 *)(r3 + 0x268) = r2;
    *(volatile u32 *)(sp + 16) = r8;
    r8 = 1;
    *(volatile u8 *)(r9 + 109) = r8;
    goto block_42028d38;
block_42028d20: ;
    r9 = *(volatile u32 *)(sp + 72);
    r8 = 0;
    r9 = r9 * 4u + r3;
    r5 = *(volatile u32 *)r9;
    r9 = literal_420018cc;  /* 0x3fcd507c */
    *(volatile u32 *)(r3 + 0x268) = r8;
    *(volatile u8 *)(r9 + 109) = r8;
    goto block_42028dd2;
block_42028d38: ;
    r8 = *(volatile u32 *)(sp + 76);
    r4 = 0;
    r8 = r8 + 4;
    *(volatile u32 *)(sp + 8) = r8;
    r8 = *(volatile u32 *)(sp + 56);
    r5 = r4;
    r14 = r8 * 4u + r3;
    r7 = r4;
    r6 = r3;
    r4 = r2;
    *(volatile u32 *)(sp + 12) = r14;
    r2 = r5 | r5;
block_42028d54: ;
    r10 = *(volatile u32 *)(r6 + 64);
    r8 = *(volatile u32 *)(sp + 8);
    if (r8 < r10) goto block_42028d96;
    r8 = *(volatile u32 *)(sp + 64);
    r10 = *(volatile u32 *)(r6 + 128);
    r12 = literal_420018c8;  /* 0xc4653600 */
    r10 = r10 - r8;
    r11 = signed_high_product(r10, r4);
    r10 = r10 * r4;
    r13 = -1;
    r8 = literal_42000c44;  /* rom___divdi3 */
    invoke(r8);
    r12 = *(volatile u32 *)r6;
    r8 = *(volatile u32 *)(sp + 16);
    r7 = r7 + 1;
    r12 = r12 - r8;
    r10 = r10 + r12;
    r13 = (s32)r12 >> 31;
    r11 = r11 + r13;
    r12 = r10 < r12;
    r11 = r11 + r12;
    r10 = r5 + r10;
    r12 = r10 < r5;
    r11 = r2 + r11;
    r5 = r10;
    r2 = r12 + r11;
block_42028d96: ;
    r8 = *(volatile u32 *)(sp + 12);
    r6 = r6 + 4;
    if (r8 != r6) goto block_42028d54;
    r4 = r7;
    r10 = (s32)r4 >> 31;
    r7 = r2;
    r14 = (s32)r4 >> 1;
    r12 = r4;
    r13 = r10;
    if ((s32)r2 < 0) goto block_42028dbc;
    r10 = r5 + r14;
    r11 = r2 + r13;
    r14 = r10 < r14;
    r11 = r11 + r14;
    goto block_42028dc8;
block_42028dbc: ;
    r7 = r2 - r10;
    r11 = r5 < r14;
    r10 = r5 - r14;
    r11 = r7 - r11;
block_42028dc8: ;
    r8 = literal_42000c44;  /* rom___divdi3 */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 16);
    r5 = r8 + r10;
block_42028dd2: ;
    r8 = literal_42000080;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 0x1dc);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    *(volatile u32 *)(r3 + 0x25c) = r5;
    if (r9 == r8) goto block_42028e0c;
    goto block_42028e06;
block_42028de9: ;
    r8 = literal_420018cc;  /* 0x3fcd507c */
    r7 = 1;
    r9 = *(volatile u32 *)(r8 + 76);
    r12 = *(volatile u32 *)(r8 + 72);
    r11 = *(volatile u32 *)(r8 + 80);
    *(volatile u32 *)(sp + 80) = r12;
    r10 = r9;
    *(volatile u32 *)(sp + 84) = r9;
    *(volatile u32 *)(sp + 88) = r11;
    goto block_42028895;
block_42028e06: ;
    r8 = literal_420000ac;  /* __stack_chk_fail */
    invoke(r8);
block_42028e0c: ;
    return;
}

/* 0x4201b7e8  sub_4201b7e8 */
void fn_sub_4201b7e8(void)
{
    frame_allocate(96);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    r7 = sp + 60;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = *(volatile u8 *)(r2 + 12);
    memory_barrier();
    *(volatile u32 *)r7 = r9;
    r9 = 0;
    *(volatile u32 *)r3 = r9;
    if (r8 == 0) goto block_4201b821;
    r9 = *(volatile u32 *)(r2 + 20);
    r8 = *(volatile u32 *)(r2 + 16);
    if (r9 == r8) goto block_4201b826;
    r10 = *(volatile u32 *)r2;
    r8 = r8 - r9;
    r9 = *(volatile u32 *)(r10 + 12);
    *(volatile u32 *)r3 = r8;
    if (r9 == 0) goto block_4201b81c;
    r10 = *(volatile u32 *)(r2 + 8);
    invoke(r9);
block_4201b81c: ;
    r8 = 0;
    *(volatile u16 *)(r2 + 12) = r8;
block_4201b821: ;
    r2 = 26;
    goto block_4201b89c;
block_4201b826: ;
    r8 = *(volatile u32 *)(r2 + 4);
    r10 = *(volatile u32 *)(r2 + 8);
    r8 = *(volatile u32 *)(r8 + 8);
    r11 = sp + 28;
    invoke(r8);
    if (r10 != 0) goto block_4201b852;
    goto block_4201b862;
block_4201b838: ;
    r8 = *(volatile u8 *)(r2 + 13);
    if (r8 == 0) goto block_4201b848;
block_4201b83d: ;
    r8 = *(volatile u32 *)r2;
    r8 = *(volatile u32 *)(r8 + 12);
    if (r8 == 0) goto block_4201b848;
    r10 = *(volatile u32 *)(r2 + 8);
    invoke(r8);
block_4201b848: ;
    r8 = 0;
    *(volatile u16 *)(r2 + 12) = r8;
    r2 = 21;
    goto block_4201b89c;
block_4201b852: ;
    r12 = 32;
    r11 = r2 + 29;
    r10 = sp + 28;
    r8 = literal_42000da4;  /* rom_memcmp */
    invoke(r8);
    if (r10 == 0) goto block_4201b86d;
block_4201b862: ;
    r8 = *(volatile u8 *)(r2 + 12);
    if (r8 != 0) goto block_4201b83d;
    goto block_4201b838;
block_4201b86d: ;
    r9 = *(volatile u32 *)r2;
    *(volatile u32 *)(sp + 12) = r10;
    r9 = *(volatile u32 *)(r9 + 8);
    r10 = *(volatile u32 *)(r2 + 8);
    invoke(r9);
    r8 = *(volatile u32 *)(sp + 12);
    r9 = -1000;
    *(volatile u16 *)(r2 + 12) = r8;
    if (r10 != r9) goto block_4201b888;
    *(volatile u32 *)r3 = r8;
    goto block_4201b821;
block_4201b888: ;
    if (r10 == 0) goto block_4201b891;
    *(volatile u32 *)r3 = r10;
    r2 = 22;
    goto block_4201b89c;
block_4201b891: ;
    r8 = *(volatile u32 *)(r2 + 16);
    r9 = 1;
    *(volatile u8 *)(r2 + 13) = r9;
    *(volatile u32 *)r3 = r8;
    r2 = 3;
block_4201b89c: ;
    r8 = literal_42000080;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4201b8b2;
    r8 = literal_420000ac;  /* __stack_chk_fail */
    invoke(r8);
block_4201b8b2: ;
    return;
}

/* 0x4201b9ec  sub_4201b9ec */
void fn_sub_4201b9ec(void)
{
    frame_allocate(48);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    r7 = sp + 12;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r12 = 32;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    r11 = 0;
    r10 = r3 | r3;
    r8 = literal_420004dc;  /* rom_memset */
    invoke(r8);
    r8 = literal_4200105c;  /* 0x3fcd5c90 */
    r2 = *(volatile u8 *)r8;
    if (r2 == 0) goto block_4201ba4e;
    r10 = literal_42001060;  /* 0x3fcd5c94 */
    r8 = 0;
    r13 = sp + 8;
    r12 = 32;
    r11 = r3;
    *(volatile u32 *)(sp + 8) = r8;
    fn_psa_hash_finish();
    if (r10 != 0) goto block_4201ba34;
    r9 = literal_4200105c;  /* 0x3fcd5c90 */
    r8 = *(volatile u32 *)(sp + 8);
    *(volatile u8 *)r9 = r10;
    if (r8 != 32) goto block_4201ba42;
    goto block_4201ba50;
block_4201ba34: ;
    r10 = literal_42001060;  /* 0x3fcd5c94 */
    fn_psa_hash_abort();
    r8 = literal_4200105c;  /* 0x3fcd5c90 */
    r9 = 0;
    *(volatile u8 *)r8 = r9;
block_4201ba42: ;
    r12 = 32;
    r11 = 0;
    r10 = r3;
    r8 = literal_420004dc;  /* rom_memset */
    invoke(r8);
block_4201ba4e: ;
    r2 = 0;
block_4201ba50: ;
    r8 = literal_42000080;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4201ba66;
    r8 = literal_420000ac;  /* __stack_chk_fail */
    invoke(r8);
block_4201ba66: ;
    return;
}

/* 0x4201ba68  sub_4201ba68 */
void fn_sub_4201ba68(void)
{
    frame_allocate(32);
    r8 = literal_4200105c;  /* 0x3fcd5c90 */
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_4201ba7c;
    r10 = literal_42001060;  /* 0x3fcd5c94 */
    sp = sp | sp;
    fn_psa_hash_abort();
block_4201ba7c: ;
    r9 = literal_42001060;  /* 0x3fcd5c94 */
    r10 = 0;
    r8 = 24;
    loop_remaining = r8; do {
        *(volatile u32 *)r9 = r10;
        r9 = r9 + 4;
    } while (--loop_remaining != 0);
block_4201ba8a: ;
    r11 = literal_42001064;  /* 0x02000009 */
    r10 = literal_42001060;  /* 0x3fcd5c94 */
    fn_psa_hash_setup();
    r8 = literal_4200105c;  /* 0x3fcd5c90 */
    r10 = count_leading_zeroes(r10);
    r10 = r10 >> 5;
    *(volatile u8 *)r8 = r10;
    return;
}

/* 0x4201baa4  sub_4201baa4 */
void fn_sub_4201baa4(void)
{
    frame_allocate(32);
    r8 = literal_42001034;  /* 0x3fcd5cf4 */
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_4201bac0;
    r8 = literal_42001038;  /* 0x3fcd5d00 */
    r10 = *(volatile u32 *)r8;
    fn_esp_ota_abort();
    r9 = literal_42001034;  /* 0x3fcd5cf4 */
    r8 = 0;
    *(volatile u8 *)r9 = r8;
block_4201bac0: ;
    r9 = literal_4200105c;  /* 0x3fcd5c90 */
    r10 = literal_42001044;  /* 0x3fcd5cf8 */
    r8 = 0;
    r9 = *(volatile u8 *)r9;
    *(volatile u32 *)r10 = r8;
    if (r9 == 0) goto block_4201bae0;
    r10 = literal_42001060;  /* 0x3fcd5c94 */
    fn_psa_hash_abort();
    r9 = literal_4200105c;  /* 0x3fcd5c90 */
    r8 = 0;
    *(volatile u8 *)r9 = r8;
block_4201bae0: ;
    return;
}

/* 0x4201bae4  sub_4201bae4 */
void fn_sub_4201bae4(void)
{
    frame_allocate(32);
    r8 = literal_4200105c;  /* 0x3fcd5c90 */
    r12 = (r4 >> 0) & 0xffffu;
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_4201bafc;
    r10 = literal_42001060;  /* 0x3fcd5c94 */
    r11 = r3 | r3;
    fn_psa_hash_update();
block_4201bafc: ;
    return;
}

/* 0x4201bc0c  sub_4201bc0c */
void fn_sub_4201bc0c(void)
{
    frame_allocate(48);
    r9 = literal_42000080;  /* 0x3fcb3174 */
    r8 = -1;
    memory_barrier();
    r9 = *(volatile u32 *)r9;
    r7 = r2;
    *(volatile u8 *)r7 = r8;
    *(volatile u8 *)r3 = r8;
    memory_barrier();
    *(volatile u32 *)(sp + 12) = r9;
    fn_esp_ota_get_running_partition();
    r2 = r3;
    r6 = sp + 12;
    r3 = r10;
    if (r10 == 0) goto block_4201bce0;
    r8 = *(volatile u32 *)(r10 + 8);
    r9 = 15;
    r8 = r8 - 16;
    if (r9 < r8) goto block_4201bc3f;
    *(volatile u8 *)r7 = r8;
block_4201bc3f: ;
    r10 = literal_4200107c;  /* 0x3fca6178 */
    r11 = -1;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r7 = literal_42001080;  /* 0x3fcd5c84 */
    r8 = *(volatile u32 *)r7;
    if (r8 != 0) goto block_4201bc5f;
    r11 = literal_42001084;  /* 0x3fcd5c30 */
    r10 = 1;
    r8 = literal_420001c4;  /* xQueueCreateMutexStatic */
    invoke(r8);
    *(volatile u32 *)r7 = r10;
block_4201bc5f: ;
    r10 = literal_4200107c;  /* 0x3fca6178 */
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    r10 = *(volatile u32 *)r7;
    r11 = -1;
    r8 = literal_4200015c;  /* xQueueSemaphoreTake */
    invoke(r8);
    r11 = sp + 8;
    r10 = r3;
    fn_sdk_4201ded0_esp_ota_get_state_partition();
    r3 = r10;
    r10 = literal_4200107c;  /* 0x3fca6178 */
    r11 = -1;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = *(volatile u32 *)r7;
    if (r8 != 0) goto block_4201bc99;
    r11 = literal_42001084;  /* 0x3fcd5c30 */
    r10 = 1;
    r8 = literal_420001c4;  /* xQueueCreateMutexStatic */
    invoke(r8);
    *(volatile u32 *)r7 = r10;
block_4201bc99: ;
    r10 = literal_4200107c;  /* 0x3fca6178 */
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    r13 = 0;
    r10 = *(volatile u32 *)r7;
    r12 = r13;
    r11 = r13;
    r8 = literal_42000160;  /* xQueueGenericSend */
    invoke(r8);
    if (r3 != 0) goto block_4201bce0;
    r8 = *(volatile u32 *)(sp + 8);
    if (r8 == 2) goto block_4201bcdd;
    if (r8 >= 3) goto block_4201bcc0;
    if (r8 != 0) goto block_4201bcd0;
    goto block_4201bcca;
block_4201bcc0: ;
    if (r8 == 3) goto block_4201bcdd;
    if (r8 == 4) goto block_4201bcdd;
    goto block_4201bcdb;
block_4201bcca: ;
    *(volatile u8 *)r2 = r3;
    goto block_4201bce0;
block_4201bcd0: ;
    r8 = 1;
    *(volatile u8 *)r2 = r8;
    goto block_4201bce0;
block_4201bcdb: ;
    r8 = -1;
block_4201bcdd: ;
    *(volatile u8 *)r2 = r8;
block_4201bce0: ;
    r8 = literal_42000080;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)r6;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4201bcf6;
    r8 = literal_420000ac;  /* __stack_chk_fail */
    invoke(r8);
block_4201bcf6: ;
    return;
}

/* 0x42026398  sub_42026398 */
void fn_sub_42026398(void)
{
    frame_allocate(32);
    if (r2 == 0) goto block_420263f0;
    r8 = *(volatile u32 *)r2;
    if (r8 == 0) goto block_420263f0;
    r9 = *(volatile u32 *)(r2 + 4);
    if (r9 != 2) goto block_420263f5;
    r8 = *(volatile u32 *)(r8 + 60);
    r9 = (s32)r3 >> 31;
    if ((s32)r3 < 0) goto block_420263c6;
    if (r3 == 0) goto block_420263c6;
    r10 = (s32)r8 >> 31;
    if ((s32)r8 < 0) goto block_420263be;
    if (r9 != r10) goto block_420263c9;
    if (r8 >= r3) goto block_420263c9;
block_420263be: ;
    r3 = r8;
    goto block_420263c9;
block_420263c6: ;
    r3 = 1;
block_420263c9: ;
    *(volatile u16 *)(r2 + 188) = r3;
    r9 = (s32)r4 >> 31;
    if ((s32)r4 < 0) goto block_420263e6;
    if (r4 == 0) goto block_420263e6;
    r10 = (s32)r8 >> 31;
    if ((s32)r8 < 0) goto block_420263e0;
    if (r9 != r10) goto block_420263e8;
    if (r8 >= r4) goto block_420263e8;
block_420263e0: ;
    r4 = r8;
    goto block_420263e8;
block_420263e6: ;
    r4 = 1;
block_420263e8: ;
    *(volatile u16 *)(r2 + 190) = r4;
    r2 = 0;
    goto block_420263f7;
block_420263f0: ;
    r2 = -1;
    goto block_420263f7;
block_420263f5: ;
    r2 = -5;
block_420263f7: ;
    return;
}

/* 0x4202690c  sub_4202690c */
void fn_sub_4202690c(void)
{
    frame_allocate(32);
    if (r5 != 0) goto block_4202692a;
    r8 = *(volatile u32 *)(r2 + 8);
    r3 = r3 << 5;
    r3 = r3 + r8;
    r3 = r3 + 0x500;
    memory_barrier();
    *(volatile u32 *)(r3 + 12) = r5;
    memory_barrier();
    *(volatile u32 *)(r3 + 8) = r6;
block_42026925: ;
    r2 = 1;
    goto block_42026976;
block_4202692a: ;
    r8 = *(volatile u32 *)(r5 + 4);
    if (r8 == r4) goto block_42026974;
    r8 = *(volatile u32 *)(r2 + 8);
    r3 = r3 << 5;
    r8 = r3 + r8;
    r8 = r8 + 0x500;
    r9 = 0;
    memory_barrier();
    *(volatile u32 *)(r8 + 12) = r9;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    if ((s32)r9 >= 0) goto block_42026960;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r10 = literal_420003f0;  /* 0x40000000 */
    r9 = r9 | r10;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    memory_barrier();
    *(volatile u32 *)(r8 + 8) = r6;
    goto block_42026965;
block_42026960: ;
    memory_barrier();
    *(volatile u32 *)(r8 + 8) = r6;
block_42026965: ;
    r8 = 0;
    *(volatile u32 *)(r4 + 20) = r8;
    *(volatile u32 *)(r4 + 28) = r8;
    *(volatile u8 *)(r4 + 32) = r8;
    *(volatile u8 *)(r4 + 9) = r8;
    goto block_42026925;
block_42026974: ;
    r2 = 0;
block_42026976: ;
    return;
}

/* 0x420263fc  sub_420263fc */
void fn_sub_420263fc(void)
{
    frame_allocate(32);
    r8 = *(volatile u8 *)(r2 + 12);
    r9 = 0;
    *(volatile u8 *)r7 = r9;
    r3 = (r3 >> 0) & 0xffffu;
    r5 = (r5 >> 0) & 0xffffu;
    if (r8 != 0) goto block_42026414;
    *(volatile u32 *)r6 = r8;
    goto block_42026466;
block_42026414: ;
    r8 = *(volatile u32 *)(r2 + 20);
    r9 = *(volatile u16 *)(r2 + 24);
    if (r8 == 0) goto block_4202642d;
    r10 = r9 - 1;
    r10 = (r10 >> 0) & 0xffffu;
    if (r10 != r3) goto block_4202642d;
    *(volatile u32 *)r6 = r9;
    r8 = 1;
    *(volatile u8 *)r7 = r8;
    goto block_42026524;
block_4202642d: ;
    r10 = *(volatile u32 *)r2;
    if (r3 == r9) goto block_42026448;
    r8 = *(volatile u32 *)(r10 + 12);
    *(volatile u32 *)r6 = r9;
    if (r8 == 0) goto block_4202643d;
    r10 = *(volatile u32 *)(r2 + 8);
    invoke(r8);
block_4202643d: ;
    r8 = 0;
    *(volatile u16 *)(r2 + 12) = r8;
    r2 = 19;
    goto block_42026526;
block_42026448: ;
    r9 = r5 - 1;
    r9 = (r9 >> 0) & 0xffffu;
    r11 = 0x1f7;
    if (r11 >= r9) goto block_4202646b;
    r8 = *(volatile u32 *)(r10 + 12);
    r9 = 0x1f8;
    *(volatile u32 *)r6 = r9;
    if (r8 == 0) goto block_42026461;
block_4202645c: ;
    r10 = *(volatile u32 *)(r2 + 8);
    invoke(r8);
block_42026461: ;
    r8 = 0;
    *(volatile u16 *)(r2 + 12) = r8;
block_42026466: ;
    r2 = 26;
    goto block_42026526;
block_4202646b: ;
    r9 = *(volatile u32 *)(r2 + 16);
    r8 = r8 + r5;
    if (r9 >= r8) goto block_42026489;
    r8 = *(volatile u32 *)(r10 + 12);
    *(volatile u32 *)r6 = r9;
    if (r8 == 0) goto block_4202647d;
    r10 = *(volatile u32 *)(r2 + 8);
    invoke(r8);
block_4202647d: ;
    r8 = 0;
    *(volatile u16 *)(r2 + 12) = r8;
    r2 = 18;
    goto block_42026526;
block_42026489: ;
    r8 = *(volatile u32 *)(r10 + 4);
    r10 = *(volatile u32 *)(r2 + 8);
    r12 = r5;
    r11 = r4 | r4;
    invoke(r8);
    r8 = -1000;
    r3 = r10;
    if (r10 != r8) goto block_420264b6;
    r8 = *(volatile u8 *)(r2 + 12);
    r9 = 0;
    *(volatile u32 *)r6 = r9;
    if (r8 != 0) goto block_420264ac;
    r8 = *(volatile u8 *)(r2 + 13);
    if (r8 == 0) goto block_42026461;
block_420264ac: ;
    r8 = *(volatile u32 *)r2;
    r8 = *(volatile u32 *)(r8 + 12);
    if (r8 == 0) goto block_42026461;
    goto block_4202645c;
block_420264b6: ;
    if (r10 == 0) goto block_420264da;
    r8 = *(volatile u8 *)(r2 + 12);
    *(volatile u32 *)r6 = r10;
    if (r8 != 0) goto block_420264c5;
    r8 = *(volatile u8 *)(r2 + 13);
    if (r8 == 0) goto block_420264d0;
block_420264c5: ;
    r8 = *(volatile u32 *)r2;
    r8 = *(volatile u32 *)(r8 + 12);
    if (r8 == 0) goto block_420264d0;
    r10 = *(volatile u32 *)(r2 + 8);
    invoke(r8);
block_420264d0: ;
    r8 = 0;
    *(volatile u16 *)(r2 + 12) = r8;
    r2 = 20;
    goto block_42026526;
block_420264da: ;
    r8 = *(volatile u32 *)(r2 + 4);
    r10 = *(volatile u32 *)(r2 + 8);
    r8 = *(volatile u32 *)(r8 + 4);
    r12 = r5 | r5;
    r11 = r4 | r4;
    invoke(r8);
    r8 = *(volatile u16 *)(r2 + 24);
    r9 = *(volatile u16 *)(r2 + 26);
    r11 = *(volatile u32 *)(r2 + 20);
    r10 = *(volatile u8 *)(r2 + 28);
    r8 = r8 + 1;
    r9 = r9 + 1;
    r5 = r5 + r11;
    r8 = (r8 >> 0) & 0xffffu;
    r9 = (r9 >> 0) & 0xffffu;
    r11 = 16;
    *(volatile u32 *)(r2 + 20) = r5;
    *(volatile u16 *)(r2 + 24) = r8;
    *(volatile u16 *)(r2 + 26) = r9;
    if (r10 == 0) r10 = r11;
    if (r9 < r10) goto block_42026518;
    *(volatile u16 *)(r2 + 26) = r3;
    r9 = 1;
    *(volatile u8 *)r7 = r9;
block_42026518: ;
    r9 = *(volatile u32 *)(r2 + 16);
    if (r5 != r9) goto block_42026522;
    r9 = 1;
    *(volatile u8 *)r7 = r9;
block_42026522: ;
    *(volatile u32 *)r6 = r8;
block_42026524: ;
    r2 = 0;
block_42026526: ;
    return;
}
