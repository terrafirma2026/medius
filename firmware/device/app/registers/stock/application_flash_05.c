#include "registers.h"

/* 0x420114fc  sub_420114fc */
void fn_sub_420114fc(void)
{
    frame_allocate(32);
    r11 = r3 | r3;
    r10 = r2 | r2;
    fn_sub_420469d8();
    r3 = r10 | r10;
    if (r10 == 0) goto block_42011521;
    r8 = *(volatile u8 *)(r2 + 8);
    if (r8 == 0) goto block_42011525;
block_42011512: ;
    r8 = *(volatile u8 *)(r2 + 16);
    if (r8 == 1) goto block_42011534;
block_42011518: ;
    r8 = r8 - 3;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 < 2) goto block_42011552;
block_42011521: ;
    r2 = r3;
    return;
block_42011525: ;
    r8 = *(volatile u8 *)(r2 + 5);
    if (r8 != 0) goto block_42011512;
    *(volatile u16 *)(r2 + 36) = r8;
    r8 = *(volatile u8 *)(r2 + 16);
    if (r8 != 1) goto block_42011518;
block_42011534: ;
    r8 = literal_42000b94;  /* 0x3fcd3b2e */
    r10 = r2 | r2;
    r12 = *(volatile u16 *)r8;
    r8 = literal_42000b98;  /* 0x3fcd3b30 */
    r11 = *(volatile u32 *)r8;
    fn_sub_4201a920();
    r8 = *(volatile u8 *)(r2 + 16);
    r8 = r8 - 3;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 >= 2) goto block_42011521;
block_42011552: ;
    r8 = literal_42000b94;  /* 0x3fcd3b2e */
    r10 = r2;
    r12 = *(volatile u16 *)r8;
    r8 = literal_42000b98;  /* 0x3fcd3b30 */
    r2 = r3;
    r11 = *(volatile u32 *)r8;
    fn_sub_42019448();
    return;
}

/* 0x42011ba8  sub_42011ba8 */
void fn_sub_42011ba8(void)
{
    frame_allocate(32);
    r8 = literal_42000be0;  /* sub_40389954 */
    invoke(r8);
    r8 = literal_42000b3c;  /* 0x3fcd3bcc */
    r4 = (r4 >> 0) & 0xffffu;
    r8 = *(volatile u32 *)r8;
    if (r8 == 0) goto block_42011be2;
    r9 = literal_42000bd4;  /* 0x3fcb854c */
    r8 = (r2 >> 0) & 0xfu;
    memory_barrier();
    r2 = *(volatile u16 *)r9;
    r2 = (r2 >> 0) & 0xffffu;
    set_right_shift(r8);
    r2 = (s32)r2 >> shift_amount;
    r8 = -1;
    r2 = r2 ^ r8;
    r9 = (r2 >> 0) & 0x1u;
    if ((r2 & (1u << 0)) != 0) goto block_42011be2;
    r8 = 1;
    if (r4 != 0) r8 = r9;
    if (r8 == 0) goto block_42011be4;
block_42011be2: ;
    return;
block_42011be4: ;
    r8 = literal_420007f8;  /* esp_timer_get_time */
    invoke(r8);
    r12 = r10 | r10;
    r13 = r11 | r11;
    r14 = r5 | r5;
    r11 = r4;
    r10 = r3;
    fn_sub_4201170c();
    return;
}

/* 0x42011bfc  sub_42011bfc */
void fn_sub_42011bfc(void)
{
    frame_allocate(32);
    r8 = literal_42000b3c;  /* 0x3fcd3bcc */
    r11 = (r4 >> 0) & 0xffffu;
    r9 = *(volatile u32 *)r8;
    r8 = (r2 >> 0) & 0xffu;
    r2 = 1;
    if (r9 == 0) goto block_42011c1a;
    r10 = *(volatile u32 *)r9;
    r10 = *(volatile u32 *)(r10 + 52);
    if (r10 == 0) goto block_42011c1a;
    r9 = *(volatile u8 *)(r9 + 5);
    if (r9 == r8) goto block_42011c1c;
block_42011c1a: ;
    return;
block_42011c1c: ;
    r13 = 0;
    r12 = r5 | r5;
    r10 = r3 | r3;
    fn_sub_42011110();
    r2 = r10;
    return;
}

/* 0x42011c2c  sub_42011c2c */
void fn_sub_42011c2c(void)
{
    frame_allocate(32);
    r8 = literal_42000b3c;  /* 0x3fcd3bcc */
    r2 = (r2 >> 0) & 0xffu;
    r8 = *(volatile u32 *)r8;
    r4 = (r4 >> 0) & 0xffffu;
    r6 = (r6 >> 0) & 0xffu;
    if (r8 == 0) goto block_42011c55;
    r9 = *(volatile u32 *)r8;
    r9 = *(volatile u32 *)(r9 + 52);
    if (r9 == 0) goto block_42011c55;
    r9 = *(volatile u8 *)(r8 + 8);
    if (r9 == 0) goto block_42011c55;
    r9 = *(volatile u8 *)(r8 + 10);
    if (r9 == 0) goto block_42011c55;
    r8 = *(volatile u8 *)(r8 + 6);
    if (r8 == r2) goto block_42011c57;
block_42011c55: ;
    return;
block_42011c57: ;
    r13 = r6 | r6;
    r12 = r5 | r5;
    r11 = r4 | r4;
    r10 = r3;
    fn_sub_42011110();
    return;
}

/* 0x42011c68  sub_42011c68 */
void fn_sub_42011c68(void)
{
    frame_allocate(160);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r7 = sp + 124;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r6 = r3;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    r8 = literal_420007f8;  /* esp_timer_get_time */
    invoke(r8);
    r8 = literal_42000b3c;  /* 0x3fcd3bcc */
    r3 = (r2 >> 0) & 0xffu;
    r8 = *(volatile u32 *)r8;
    r4 = (r4 >> 0) & 0xffffu;
    if (r8 == 0) goto block_42011d04;
    r12 = *(volatile u8 *)(r8 + 5);
    r2 = 0;
    if (r12 == r3) goto block_42011cae;
block_42011c99: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_42011cac;
    goto block_42011d6b;
block_42011cac: ;
    return;
block_42011cae: ;
    r12 = *(volatile u8 *)(r8 + 10);
    if (r12 == 0) goto block_42011c99;
    r8 = *(volatile u8 *)(r8 + 11);
    if (r8 == 0) goto block_42011c99;
    r14 = sp + 35;
    r13 = sp + 80;
    r12 = sp + 36;
    *(volatile u32 *)(sp + 24) = r11;
    *(volatile u32 *)(sp + 28) = r10;
    r8 = literal_42000b80;  /* sub_40388804 */
    invoke(r8);
    r3 = *(volatile u8 *)(sp + 35);
    r11 = *(volatile u32 *)(sp + 24);
    r10 = *(volatile u32 *)(sp + 28);
    r12 = sp + 80;
    r13 = r3;
    r8 = literal_42000be8;  /* sub_4038946c */
    invoke(r8);
    r11 = *(volatile u32 *)(sp + 24);
    r9 = *(volatile u32 *)(sp + 28);
    if (r10 == 0) goto block_42011d09;
    *(volatile u32 *)sp = r4;
    r15 = r6;
    r14 = r3;
    r13 = sp + 80;
    r12 = sp + 36;
    r10 = r9;
    fn_sub_42010ea4();
    r2 = r10;
    r8 = literal_42000b88;  /* sub_40388e64 */
    invoke(r8);
    goto block_42011c99;
block_42011d04: ;
    r2 = r8;
    goto block_42011c99;
block_42011d09: ;
    r8 = literal_42000b3c;  /* 0x3fcd3bcc */
    r8 = *(volatile u32 *)r8;
    r8 = r8 + 0xa00;
    r10 = *(volatile u32 *)(r8 + 56);
    r8 = *(volatile u32 *)(r8 + 60);
    r12 = r9 < r10;
    r8 = r11 - r8;
    r8 = r8 - r12;
    r10 = r9 - r10;
    if ((s32)r8 >= 1) goto block_42011d37;
    if (r8 == 0) goto block_42011d31;
block_42011d26: ;
    r2 = 0;
    r8 = literal_42000b88;  /* sub_40388e64 */
    invoke(r8);
    goto block_42011c99;
block_42011d31: ;
    r8 = literal_42000be4;  /* 0x00001f3f */
    if (r8 >= r10) goto block_42011d26;
block_42011d37: ;
    r13 = sp + 80;
    r12 = sp + 36;
    r10 = r9 | r9;
    *(volatile u32 *)(sp + 28) = r9;
    *(volatile u32 *)(sp + 24) = r11;
    r8 = literal_42000bb0;  /* sub_40388de8 */
    invoke(r8);
    if (r10 == 0) goto block_42011d26;
    r10 = *(volatile u32 *)(sp + 28);
    r11 = *(volatile u32 *)(sp + 24);
    r15 = r4;
    r14 = r6;
    r13 = sp + 80;
    r12 = sp + 36;
    fn_sub_420117c0();
    r2 = r10;
    r8 = literal_42000b88;  /* sub_40388e64 */
    invoke(r8);
    goto block_42011c99;
block_42011d6b: ;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
    trap_invalid();
}

/* 0x42011d74  sub_42011d74 */
void fn_sub_42011d74(void)
{
    frame_allocate(32);
    r8 = literal_42000b3c;  /* 0x3fcd3bcc */
    r2 = (r2 >> 0) & 0xffu;
    r8 = *(volatile u32 *)r8;
    if (r8 == 0) goto block_42011dc1;
    r9 = r8 + 0x900;
    r11 = *(volatile u16 *)(r9 + 0x148);
    if (r11 == 0) goto block_42011dc3;
    r10 = literal_42000bf4;  /* 0x00000a46 */
    r10 = r8 + r10;
    if (r2 == 0) goto block_42011e00;
    r2 = r2 + 7;
    r2 = (r2 >> 0) & 0xffu;
    if (r2 < 2) goto block_42011dac;
    r8 = r8 + 0xa00;
    r11 = *(volatile u8 *)(r8 + 70);
    if (r11 >= 3) goto block_42011dbb;
block_42011da2: ;
    r11 = r11 + 1;
    *(volatile u8 *)r10 = r11;
    r11 = *(volatile u16 *)(r9 + 0x148);
    if (r11 == 0) goto block_42011ddb;
block_42011dac: ;
    r8 = *(volatile u8 *)r10;
    if (r8 >= 3) goto block_42011dbb;
    r8 = *(volatile u16 *)(r9 + 0x14a);
    r11 = r11 | r8;
    *(volatile u16 *)(r9 + 0x14a) = r11;
block_42011dbb: ;
    r8 = literal_42000b88;  /* sub_40388e64 */
    invoke(r8);
block_42011dc1: ;
    return;
block_42011dc3: ;
    r10 = literal_42000bf0;  /* 0x00000a45 */
    r10 = r8 + r10;
    if (r2 == 0) goto block_42011e00;
    r2 = r2 + 7;
    r2 = (r2 >> 0) & 0xffu;
    r8 = r8 + 0xa00;
    if (r2 < 2) goto block_42011ddb;
    r11 = *(volatile u8 *)(r8 + 69);
    if (r11 < 3) goto block_42011da2;
block_42011ddb: ;
    r11 = *(volatile u8 *)(r8 + 67);
    r10 = literal_42000bec;  /* 0x00001f40 */
    *(volatile u8 *)(r8 + 68) = r11;
    r8 = *(volatile u32 *)(r9 + 0x128);
    r11 = *(volatile u32 *)(r9 + 0x12c);
    r8 = r8 + r10;
    r10 = r8 < r10;
    r10 = r11 + r10;
    *(volatile u32 *)(r9 + 0x130) = r8;
    *(volatile u32 *)(r9 + 0x134) = r10;
    r8 = literal_42000b88;  /* sub_40388e64 */
    invoke(r8);
    goto block_42011dc1;
block_42011e00: ;
    r8 = 0;
    *(volatile u8 *)r10 = r8;
    return;
}

/* 0x42011e08  sub_42011e08 */
void fn_sub_42011e08(void)
{
    frame_allocate(160);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r7 = sp + 124;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r4 = (r4 >> 0) & 0xffffu;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    r8 = literal_420007f8;  /* esp_timer_get_time */
    invoke(r8);
    r8 = literal_42000b3c;  /* 0x3fcd3bcc */
    r9 = r10;
    r12 = *(volatile u32 *)r8;
    if (r12 == 0) goto block_42011e43;
    r8 = literal_42000780;  /* 0x000f4240 */
    r14 = *(volatile u8 *)(r12 + 10);
    r13 = r9 + r8;
    r8 = r13 < r8;
    r10 = r12 + 0xc00;
    r8 = r11 + r8;
    *(volatile u32 *)(r10 + 32) = r13;
    *(volatile u32 *)(r10 + 36) = r8;
    if (r14 != 0) goto block_42011e57;
block_42011e43: ;
    r2 = 0;
block_42011e45: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_42011ec4;
    return;
block_42011e57: ;
    r8 = *(volatile u8 *)(r12 + 11);
    if (r8 == 0) goto block_42011e43;
    *(volatile u32 *)r2 = r12;
    r10 = r9 | r9;
    r14 = sp + 35;
    r13 = sp + 80;
    r12 = sp + 36;
    *(volatile u32 *)(sp + 28) = r9;
    *(volatile u32 *)(sp + 24) = r11;
    r8 = literal_42000b80;  /* sub_40388804 */
    invoke(r8);
    r2 = *(volatile u8 *)(sp + 35);
    r11 = *(volatile u32 *)(sp + 24);
    r10 = *(volatile u32 *)(sp + 28);
    r12 = sp + 80;
    r13 = r2;
    r8 = literal_42000b5c;  /* sub_403883dc */
    invoke(r8);
    r11 = *(volatile u32 *)(sp + 24);
    r9 = *(volatile u32 *)(sp + 28);
    if (r10 == 0) goto block_42011ead;
    r14 = r2;
    r10 = r9;
    *(volatile u32 *)sp = r4;
    r15 = r3;
    r13 = sp + 80;
    r12 = sp + 36;
    *(volatile u32 *)(sp + 28) = r9;
    *(volatile u32 *)(sp + 24) = r11;
    fn_sub_42010ea4();
    r11 = *(volatile u32 *)(sp + 24);
    r9 = *(volatile u32 *)(sp + 28);
    r2 = r10;
    if (r10 != 0) goto block_42011e45;
block_42011ead: ;
    r15 = r4 | r4;
    r14 = r3 | r3;
    r13 = sp + 80;
    r12 = sp + 36;
    r10 = r9 | r9;
    fn_sub_420117c0();
    r2 = r10;
    goto block_42011e45;
block_42011ec4: ;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
}

/* 0x42011ecc  sub_42011ecc */
void fn_sub_42011ecc(void)
{
    frame_allocate(224);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r9 = 172;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r9 = r9 + 16;
    r7 = r9 + sp;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    r8 = literal_42000be0;  /* sub_40389954 */
    invoke(r8);
    r8 = literal_42000b3c;  /* 0x3fcd3bcc */
    r2 = (r2 >> 0) & 0xffu;
    r10 = *(volatile u32 *)r8;
    r4 = (r4 >> 0) & 0xffffu;
    if (r10 == 0) goto block_42011f07;
    r8 = *(volatile u8 *)(r10 + 8);
    if (r8 == 0) goto block_42011f07;
    r8 = *(volatile u8 *)(r10 + 10);
    if (r8 == 0) goto block_42011f07;
    r8 = *(volatile u8 *)(r10 + 6);
    if (r8 == r2) goto block_42011f1c;
block_42011f07: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_42011f1a;
    goto block_42011fad;
block_42011f1a: ;
    return;
block_42011f1c: ;
    r6 = 0x370;
    r10 = r10 + r6;
    r8 = literal_42000bf8;  /* sub_4038bc84 */
    invoke(r8);
    if (r10 == 0) goto block_42011f07;
    r8 = literal_42000b3c;  /* 0x3fcd3bcc */
    r12 = 72;
    r8 = *(volatile u32 *)r8;
    r10 = sp + 40;
    r11 = r8 + 0xa00;
    r11 = r11 + 88;
    *(volatile u32 *)(sp + 24) = r8;
    r8 = literal_42000084;  /* rom_memcpy */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 24);
    r2 = sp + 40;
    r9 = *(volatile u32 *)r8;
    r13 = r2;
    r9 = *(volatile u32 *)(r9 + 4);
    r12 = r4;
    r11 = r3;
    r10 = r8;
    invoke(r9);
    if ((s32)r10 < 0) goto block_42011f07;
    r9 = literal_42000b3c;  /* 0x3fcd3bcc */
    r9 = *(volatile u32 *)r9;
    r9 = *(volatile u32 *)r9;
    r9 = *(volatile u32 *)(r9 + 12);
    if (r9 == 0) goto block_42011f07;
    *(volatile u32 *)(sp + 28) = r10;
    r8 = literal_420007f8;  /* esp_timer_get_time */
    invoke(r8);
    r8 = literal_42000b3c;  /* 0x3fcd3bcc */
    r5 = r10;
    r9 = *(volatile u32 *)r8;
    r14 = sp + 112;
    r12 = r10;
    *(volatile u32 *)(sp + 24) = r11;
    r10 = r9 + r6;
    r13 = r11;
    r11 = r2;
    r8 = literal_42000bfc;  /* sub_4038c864 */
    invoke(r8);
    r6 = r5;
    *(volatile u32 *)sp = r5;
    r5 = *(volatile u32 *)(sp + 24);
    r10 = *(volatile u32 *)(sp + 28);
    r11 = r3;
    *(volatile u32 *)(sp + 4) = r5;
    r14 = sp + 112;
    r13 = r2;
    r12 = r4;
    r8 = literal_42000c00;  /* sub_4038851c */
    invoke(r8);
    r10 = r6;
    r11 = r5;
    r8 = literal_42000c04;  /* sub_403888d8 */
    invoke(r8);
    goto block_42011f07;
block_42011fad: ;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
}

/* 0x42011fd4  sub_42011fd4 */
void fn_sub_42011fd4(void)
{
    frame_allocate(48);
    r8 = literal_42000b3c;  /* 0x3fcd3bcc */
    r2 = (r2 >> 0) & 0xffu;
    r10 = *(volatile u32 *)r8;
    r3 = (r3 >> 0) & 0xffffu;
    r4 = (r4 >> 0) & 0xffu;
    if (r10 == 0) goto block_420120a6;
    r9 = literal_42000bd4;  /* 0x3fcb854c */
    memory_barrier();
    r8 = *(volatile u8 *)(r9 + 2);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_42012052;
    r8 = literal_42000be0;  /* sub_40389954 */
    invoke(r8);
    r8 = literal_42000b3c;  /* 0x3fcd3bcc */
    r8 = *(volatile u32 *)r8;
    r9 = *(volatile u8 *)(r8 + 10);
    if (r9 == 0) goto block_42012071;
block_42012008: ;
    r14 = literal_42000b9c;  /* 0x00000a58 */
    r10 = 0x370;
    r14 = r8 + r14;
    r10 = r8 + r10;
    r13 = r4 | r4;
    r12 = r3;
    r11 = r2;
    fn_sub_420179ac();
    r8 = literal_42000b3c;  /* 0x3fcd3bcc */
    r9 = r10;
    r8 = *(volatile u32 *)r8;
    r10 = *(volatile u8 *)(r8 + 11);
    if (r10 == 0) goto block_42012036;
block_4201202a: ;
    r10 = r9;
    r8 = literal_42000c0c;  /* sub_4038ab14 */
    invoke(r8);
    r2 = r10;
block_42012034: ;
    return;
block_42012036: ;
    r10 = 0x370;
    r10 = r8 + r10;
    *(volatile u32 *)(sp + 12) = r9;
    fn_app_42017d30_sub_42017d30();
    r9 = *(volatile u32 *)(sp + 12);
    r10 = r9;
    r8 = literal_42000c0c;  /* sub_4038ab14 */
    invoke(r8);
    r2 = r10;
    goto block_42012034;
block_42012052: ;
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)(r9 + 2) = r8;
    sp = sp | sp;
    fn_invoke_42046a9c();
    r8 = literal_42000be0;  /* sub_40389954 */
    invoke(r8);
    r8 = literal_42000b3c;  /* 0x3fcd3bcc */
    r8 = *(volatile u32 *)r8;
    r9 = *(volatile u8 *)(r8 + 10);
    if (r9 != 0) goto block_42012008;
block_42012071: ;
    r10 = 0x370;
    r13 = r4 | r4;
    r12 = r3 | r3;
    r11 = r2 | r2;
    r10 = r8 + r10;
    *(volatile u32 *)(sp + 12) = r9;
    fn_sub_4202894c();
    r8 = literal_42000b3c;  /* 0x3fcd3bcc */
    r9 = *(volatile u32 *)(sp + 12);
    r8 = *(volatile u32 *)r8;
    r11 = r8 + 0xc00;
    r13 = *(volatile u8 *)(r11 + 28);
    r12 = *(volatile u8 *)(r8 + 10);
    r10 = r10 | r13;
    *(volatile u8 *)(r11 + 28) = r10;
    if (r12 != 0) goto block_42012008;
    r10 = *(volatile u8 *)(r8 + 11);
    if (r10 != 0) goto block_4201202a;
    goto block_42012036;
block_420120a6: ;
    r2 = r10;
    return;
}

/* 0x4201170c  sub_4201170c */
void fn_sub_4201170c(void)
{
    frame_allocate(224);
    r9 = 64;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r3 = unsigned_min(r3, r9);
    r9 = 172;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r9 = r9 + 16;
    r7 = r9 + sp;
    r15 = sp + 24;
    r14 = r6;
    r12 = r4;
    r13 = r5;
    r11 = r3;
    r10 = r2;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    r8 = literal_42000ba0;  /* sub_403894e8 */
    invoke(r8);
    if (r10 == 0) goto block_4201179e;
    r8 = literal_42000b3c;  /* 0x3fcd3bcc */
    r11 = *(volatile u32 *)r8;
    r8 = *(volatile u32 *)r11;
    r8 = *(volatile u32 *)(r8 + 28);
    if (r8 == 0) goto block_42011771;
    r12 = r3;
    r11 = r2;
    r10 = sp + 124;
    r8 = literal_42000084;  /* rom_memcpy */
    invoke(r8);
    r8 = literal_42000b3c;  /* 0x3fcd3bcc */
    r11 = sp + 124;
    r10 = *(volatile u32 *)r8;
    r14 = r4;
    r8 = *(volatile u32 *)r10;
    r13 = 0;
    r8 = *(volatile u32 *)(r8 + 28);
    r12 = r3;
    invoke(r8);
    r8 = literal_42000b3c;  /* 0x3fcd3bcc */
    r11 = *(volatile u32 *)r8;
block_42011771: ;
    r2 = literal_42000b9c;  /* 0x00000a58 */
    r10 = *(volatile u32 *)(sp + 24);
    r12 = sp + 32;
    r11 = r11 + r2;
    r14 = r4;
    r15 = r5;
    *(volatile u32 *)(sp + 12) = r12;
    r8 = literal_42000ba4;  /* sub_403898b8 */
    invoke(r8);
    r8 = literal_42000b3c;  /* 0x3fcd3bcc */
    r12 = *(volatile u32 *)(sp + 12);
    r11 = *(volatile u32 *)r8;
    r13 = r6;
    r11 = r11 + r2;
    r10 = sp + 48;
    r3 = sp + 24;
    r8 = literal_42000ba8;  /* sub_40389224 */
    invoke(r8);
block_4201179e: ;
    r10 = r4;
    r11 = r5;
    r8 = literal_42000bac;  /* sub_40388958 */
    invoke(r8);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_420117ba;
    return;
block_420117ba: ;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
}

/* 0x420117c0  sub_420117c0 */
void fn_sub_420117c0(void)
{
    frame_allocate(64);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r9 = r3;
    r3 = literal_42000b3c;  /* 0x3fcd3bcc */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r11 = r9;
    r12 = r4;
    *(volatile u32 *)(sp + 12) = r9;
    r9 = *(volatile u32 *)r3;
    r10 = r2;
    r13 = r5;
    memory_barrier();
    *(volatile u32 *)(sp + 28) = r8;
    *(volatile u32 *)(sp + 8) = r2;
    *(volatile u32 *)(sp + 4) = r9;
    r8 = literal_42000bb0;  /* sub_40388de8 */
    invoke(r8);
    *(volatile u16 *)(sp + 26) = r10;
    r4 = sp + 28;
    r11 = sp + 26;
    r7 = (r7 >> 0) & 0xffffu;
    r2 = r10;
    if (r10 == 0) goto block_42011869;
    r10 = *(volatile u32 *)r3;
    r14 = r7;
    r9 = *(volatile u32 *)r10;
    r13 = r6;
    r9 = *(volatile u32 *)(r9 + 68);
    r12 = r5;
    invoke(r9);
    r7 = r10;
    if (r10 == 0) goto block_4201181c;
    r9 = *(volatile u16 *)(sp + 26);
    r9 = r9 & r2;
    r9 = r9 ^ r2;
    r2 = (r9 >> 0) & 0xffffu;
block_4201181c: ;
    r8 = *(volatile u32 *)(sp + 4);
    r6 = r8 + 0x900;
    r9 = *(volatile u16 *)(r6 + 0x14a);
    if ((r9 & r2) != r2) goto block_4201187b;
block_42011828: ;
    r9 = literal_42000b6c;  /* 0x000009bc */
    r10 = *(volatile u32 *)r3;
    r12 = r2 | r2;
    r10 = r10 + r9;
    r11 = r5;
    fn_sub_42017074();
    r9 = *(volatile u32 *)r3;
    r8 = *(volatile u32 *)(sp + 8);
    r13 = r9 + 0x900;
    r9 = r9 + 0xa00;
    r12 = *(volatile u16 *)(r9 + 74);
    r11 = *(volatile u16 *)(r13 + 188);
    r10 = r2 & r12;
    r11 = r2 | r11;
    *(volatile u16 *)(r13 + 188) = r11;
    r10 = r10 ^ r12;
    *(volatile u16 *)(r9 + 74) = r10;
    *(volatile u32 *)(r6 + 0x138) = r8;
    r9 = 0;
    r8 = *(volatile u32 *)(sp + 12);
    if (r7 == 0) r2 = r9;
    *(volatile u16 *)(r6 + 0x148) = r2;
    *(volatile u32 *)(r6 + 0x13c) = r8;
    r2 = r7;
block_42011869: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r10 = *(volatile u32 *)r4;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    if (r10 != r9) goto block_42011886;
    return;
block_4201187b: ;
    r9 = r8 + 0xa00;
    r10 = 0;
    *(volatile u8 *)(r9 + 70) = r10;
    goto block_42011828;
block_42011886: ;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
}

/* 0x4201188c  sub_4201188c */
void fn_sub_4201188c(void)
{
    frame_allocate(80);
    r5 = literal_42000b3c;  /* 0x3fcd3bcc */
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r9 = literal_42000b64;  /* 0x00000990 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r11 = *(volatile u32 *)r5;
    memory_barrier();
    *(volatile u32 *)(sp + 44) = r8;
    r11 = r11 + r9;
    r12 = 44;
    r10 = sp;
    r8 = literal_42000084;  /* rom_memcpy */
    invoke(r8);
    r8 = literal_420007f8;  /* esp_timer_get_time */
    invoke(r8);
    r7 = r10;
    r3 = *(volatile u32 *)r5;
    r6 = r11;
    r8 = literal_42000bb8;  /* get_403801ec */
    invoke(r8);
    r8 = *(volatile u32 *)r5;
    r3 = r3 + 0xc00;
    *(volatile u32 *)(r3 + 20) = r10;
    r9 = r8 + 0xb00;
    r10 = *(volatile u8 *)(r9 + 192);
    r4 = sp + 44;
    if (r10 != 0) goto block_420118da;
    r9 = *(volatile u8 *)(r9 + 193);
    if (r9 == 0) goto block_4201194a;
block_420118da: ;
    r10 = literal_42000b9c;  /* 0x00000a58 */
    r11 = literal_42000bb4;  /* 0x3c056ff0 */
    r10 = r8 + r10;
    r12 = r10;
    r8 = literal_42000bbc;  /* sub_40389d04 */
    invoke(r8);
    r8 = *(volatile u32 *)r5;
block_420118ec: ;
    r9 = literal_42000b54;  /* 0x000009e8 */
    r10 = sp;
    r8 = r8 + r9;
    r11 = 0;
    r9 = 4;
block_420118f7: ;
    r12 = *(volatile u32 *)(r8 + 4);
    if ((s32)r6 < (s32)r12) goto block_42011904;
    if (r12 != r6) goto block_4201193b;
    r12 = *(volatile u32 *)r8;
    if (r7 >= r12) goto block_4201193b;
block_42011904: ;
    r8 = r8 + 8;
    r10 = r10 + 2;
    r9 = r9 - 1;
    if (r9 != 0) goto block_420118f7;
block_4201190f: ;
    r7 = -4;
block_42011911: ;
    r6 = r7 + 4;
    if (r7 < 2) goto block_4201195e;
    r11 = r6;
    r10 = sp;
    fn_sub_42018808();
    r11 = r10;
    r7 = r7 + 1;
    r10 = r6;
    fn_sub_42011038();
    if (r7 != 8) goto block_42011911;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r4;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_42011978;
    return;
block_4201193b: ;
    *(volatile u16 *)(r10 + 2) = r11;
    r8 = r8 + 8;
    r10 = r10 + 2;
    r9 = r9 - 1;
    if (r9 != 0) goto block_420118f7;
    goto block_4201190f;
block_4201194a: ;
    r9 = *(volatile u32 *)r8;
    r9 = *(volatile u8 *)r9;
    if (r9 != 0) goto block_420118ec;
    r9 = r8 + 0x900;
    r9 = *(volatile u8 *)(r9 + 137);
    if (r9 != 0) goto block_420118ec;
    goto block_420118da;
block_4201195e: ;
    r9 = *(volatile u32 *)r5;
    r8 = 0x520;
    r8 = r7 + r8;
    r8 = r8 * 2u + r9;
    r11 = *(volatile u16 *)(r8 + 12);
    r10 = r6 | r6;
    fn_sub_42011038();
    r7 = r7 + 1;
    goto block_42011911;
block_42011978: ;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
}

/* 0x42011980  sub_42011980 */
void fn_sub_42011980(void)
{
    frame_allocate(48);
    r6 = literal_42000b3c;  /* 0x3fcd3bcc */
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r9 = literal_42000b64;  /* 0x00000990 */
    r10 = *(volatile u32 *)r6;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r10 = r10 + r9;
    r12 = 200;
    r11 = 0;
    memory_barrier();
    *(volatile u32 *)(sp + 12) = r8;
    r8 = literal_420000dc;  /* rom_memset */
    invoke(r8);
    r11 = *(volatile u32 *)r6;
    r8 = literal_42000bc0;  /* 0x0000099c */
    r7 = 0;
    r11 = r11 + r8;
    r10 = sp + 7;
    *(volatile u8 *)(sp + 7) = r7;
    *(volatile u8 *)(sp + 8) = r7;
    *(volatile u8 *)(sp + 9) = r7;
    *(volatile u8 *)(sp + 10) = r7;
    *(volatile u8 *)(sp + 11) = r7;
    fn_sub_4201cb7c();
    r11 = *(volatile u32 *)r6;
    r8 = literal_42000bc4;  /* 0x000009a7 */
    r10 = sp + 7;
    r11 = r11 + r8;
    *(volatile u8 *)(sp + 7) = r7;
    *(volatile u8 *)(sp + 8) = r7;
    *(volatile u8 *)(sp + 9) = r7;
    *(volatile u8 *)(sp + 10) = r7;
    *(volatile u8 *)(sp + 11) = r7;
    fn_sub_4201cb7c();
    r10 = *(volatile u32 *)r6;
    r8 = literal_42000b9c;  /* 0x00000a58 */
    r12 = 72;
    r11 = r7;
    r10 = r10 + r8;
    r8 = literal_420000dc;  /* rom_memset */
    invoke(r8);
    r8 = literal_42000bc8;  /* 0x00000bc0 */
    r10 = *(volatile u32 *)r6;
    r12 = 2;
    r10 = r10 + r8;
    r11 = r7;
    r8 = literal_420000dc;  /* rom_memset */
    invoke(r8);
    r6 = *(volatile u32 *)r6;
    r5 = sp + 12;
    r10 = *(volatile u8 *)(r6 + 4);
    r6 = r6 + 0x900;
    fn_app_42046a64_interval_us();
    r9 = r6 + 96;
    r8 = 12;
    loop_remaining = r8; do {
        *(volatile u32 *)r9 = r7;
        r9 = r9 + 4;
    } while (--loop_remaining != 0);
block_42011a1a: ;
    r8 = 1;
    *(volatile u8 *)(r6 + 136) = r8;
    *(volatile u32 *)(r6 + 108) = r10;
    fn_app_42010da4_sub_42010da4();
    r10 = literal_42000bcc;  /* 0x0001f000 */
    fn_invoke_4204b714();
    fn_sub_4201188c();
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r5;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_42011a40;
    return;
block_42011a40: ;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
}

/* 0x42011a48  sub_42011a48 */
void fn_sub_42011a48(void)
{
    frame_allocate(48);
    r8 = literal_42000bd4;  /* 0x3fcb854c */
    r3 = (r3 >> 0) & 0xffffu;
    memory_barrier();
    r9 = *(volatile u8 *)(r8 + 4);
    r9 = (r9 >> 0) & 0xffu;
    r8 = r9 < r3;
    r8 = r8 - 1;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_42011a6e;
    r8 = -255;
    r8 = r9 + r8;
    if (r8 != 0) goto block_42011a73;
block_42011a6e: ;
    r8 = 64;
    if (r8 >= r3) goto block_42011a75;
block_42011a73: ;
    return;
block_42011a75: ;
    r10 = literal_42000bd8;  /* 0x3fcb8544 */
    r11 = -1;
    *(volatile u32 *)(sp + 12) = r9;
    r8 = literal_420004c8;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r11 = literal_42000bdc;  /* 0x3fcd3b34 */
    r9 = *(volatile u32 *)(sp + 12);
    memory_barrier();
    r14 = *(volatile u8 *)r11;
    memory_barrier();
    r12 = *(volatile u8 *)r11;
    r15 = (r14 >> 0) & 0xfu;
    r12 = (r12 >> 4) & 0xfu;
    if (r15 != 0) goto block_42011aef;
    r6 = literal_42000bd0;  /* 0x3fcd3b38 */
    if (r12 == 0) goto block_42011b66;
    r13 = r12 - 1;
    r12 = literal_42000bd0;  /* 0x3fcd3b38 */
    r8 = r13 * 8u + r13;
    r8 = r8 * 8u + r12;
    r8 = r8 + r9;
    r9 = r2 + r9;
    r10 = *(volatile u8 *)r8;
    r9 = *(volatile u8 *)r9;
    r6 = r12;
    r5 = r13 << 3;
    if (r10 == r9) goto block_42011ac2;
    goto block_42011b66;
block_42011ac2: ;
    r10 = (r13 >> 0) & 0xffffu;
    r10 = r10 * 8u + r10;
    r10 = r10 * 8u + r12;
block_42011acb: ;
    r12 = r3;
    r11 = r2;
    *(volatile u32 *)(sp + 12) = r13;
    r8 = literal_42000084;  /* rom_memcpy */
    invoke(r8);
    r13 = *(volatile u32 *)(sp + 12);
    r10 = literal_42000bd8;  /* 0x3fcb8544 */
    r8 = r5 + r13;
    r8 = r8 * 8u + r6;
    *(volatile u8 *)(r8 + 64) = r3;
    *(volatile u32 *)(r8 + 68) = r4;
    r8 = literal_420004cc;  /* vPortExitCritical */
    invoke(r8);
    return;
block_42011aef: ;
    r13 = r15 - 1;
    r8 = 255;
    r6 = literal_42000bd0;  /* 0x3fcd3b38 */
    r5 = r13 << 3;
    if (r9 == r8) goto block_42011b77;
    r10 = literal_42000bd0;  /* 0x3fcd3b38 */
    r8 = r13 * 8u + r13;
    r8 = r8 * 8u + r10;
    r6 = r10;
    r8 = r8 + r9;
    r10 = r2 + r9;
    r10 = *(volatile u8 *)r10;
    r8 = *(volatile u8 *)r8;
    r7 = r13 << 3;
    r5 = r7;
    if (r8 == r10) goto block_42011b77;
    if (r12 == 0) goto block_42011b49;
    r8 = r12 - 1;
    r14 = r8 * 8u + r8;
    r14 = r14 * 8u + r6;
    r9 = r14 + r9;
    r9 = *(volatile u8 *)r9;
    r7 = r6;
    r14 = r8 << 3;
    if (r9 == r10) goto block_42011b95;
    r15 = r15 << 4;
    r10 = (r13 >> 0) & 0xffffu;
    r15 = r12 | r15;
    r10 = r10 * 8u + r10;
    memory_barrier();
    *(volatile u8 *)r11 = r15;
    r10 = r10 * 8u + r6;
    goto block_42011acb;
block_42011b49: ;
    r13 = (r14 >> 0) & 0x1u;
    r8 = r13 + 1;
    r8 = r8 << 4;
    r8 = r15 | r8;
    r10 = r13 * 8u + r13;
    memory_barrier();
    *(volatile u8 *)r11 = r8;
    r10 = r10 * 8u + r6;
    r5 = r13 << 3;
    goto block_42011acb;
block_42011b66: ;
    r13 = 0;
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)r11 = r8;
    r10 = r6;
    r5 = r13;
    goto block_42011acb;
block_42011b77: ;
    r9 = r15 << 4;
    r9 = r12 | r9;
    r9 = (r9 >> 0) & 0xffu;
    r10 = (r13 >> 0) & 0xffffu;
    if (r12 != 0) r15 = r9;
    r10 = r10 * 8u + r10;
    memory_barrier();
    *(volatile u8 *)r11 = r15;
    r10 = r10 * 8u + r6;
    goto block_42011acb;
block_42011b95: ;
    r10 = (r8 >> 0) & 0xffffu;
    r10 = r10 * 8u + r10;
    r10 = r10 * 8u + r6;
    r13 = r8;
    r5 = r14;
    goto block_42011acb;
}

/* 0x42011568  sub_42011568 */
void fn_sub_42011568(void)
{
    frame_allocate(80);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r12 = 0;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r7 = literal_42000b3c;  /* 0x3fcd3bcc */
    r11 = r2;
    r9 = r3;
    *(volatile u32 *)(sp + 12) = r4;
    *(volatile u32 *)(sp + 28) = r5;
    memory_barrier();
    *(volatile u32 *)(sp + 44) = r8;
    r3 = sp + 36;
    r2 = 0x370;
    r4 = r12;
block_4201158d: ;
    r6 = r3 | r3;
    r5 = 0;
    *(volatile u32 *)(sp + 16) = r3;
    *(volatile u32 *)(sp + 20) = r11;
    *(volatile u32 *)(sp + 24) = r9;
block_4201159a: ;
    r10 = *(volatile u32 *)r7;
    r11 = *(volatile u32 *)(sp + 12);
    r13 = r5;
    r12 = r4;
    r10 = r10 + r2;
    fn_sub_42017524();
    *(volatile u16 *)r6 = r10;
    r5 = r5 + 1;
    r6 = r6 + 2;
    if (r5 != 4) goto block_4201159a;
    r14 = *(volatile u16 *)r3;
    r8 = *(volatile s16 *)(r3 + 2);
    r10 = sign_extend(r14, 15);
    r13 = *(volatile u32 *)(sp + 16);
    r11 = *(volatile u32 *)(sp + 20);
    r9 = *(volatile u32 *)(sp + 24);
    r15 = 0;
    if (r8 != r10) goto block_420115cb;
    r8 = r10 - 100;
    if (r8 != 0) goto block_4201166e;
block_420115cb: ;
    r8 = 0;
block_420115cd: ;
    r6 = 100;
block_420115d0: ;
    r10 = *(volatile s16 *)r13;
    if (r10 == r6) goto block_4201161c;
    r12 = *(volatile u8 *)(r11 + 1);
    if (r8 == 1) goto block_42011635;
block_420115dc: ;
    if (r8 == 2) goto block_4201164e;
    if (r8 != 0) goto block_42011662;
    r14 = 84;
    r15 = 1;
    if (r14 >= r12) goto block_420115ec;
    goto block_420116d9;
block_420115ec: ;
    r5 = *(volatile u32 *)(sp + 12);
    r14 = r11 + r9;
    r12 = r9 + 1;
    *(volatile u8 *)r14 = r5;
    r12 = r11 + r12;
    r5 = 0;
    *(volatile u8 *)r12 = r4;
    *(volatile u8 *)(r12 + 1) = r5;
    r12 = r9 + 4;
    *(volatile u8 *)(r14 + 3) = r15;
    r12 = r11 + r12;
    r14 = r10 >> 8;
    *(volatile u8 *)r12 = r10;
    *(volatile u8 *)(r12 + 1) = r14;
    r10 = *(volatile u8 *)(r11 + 1);
    r9 = r9 + 6;
    r10 = r10 + 1;
    *(volatile u8 *)(r11 + 1) = r10;
    r9 = (r9 >> 0) & 0xffffu;
block_4201161c: ;
    r8 = r8 + 1;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 4) goto block_42011627;
    goto block_420116bb;
block_42011627: ;
    r10 = *(volatile s16 *)(r13 + 2);
    r13 = r13 + 2;
    if (r10 == r6) goto block_4201161c;
    r12 = *(volatile u8 *)(r11 + 1);
    if (r8 != 1) goto block_420115dc;
block_42011635: ;
    r14 = 84;
    r8 = 1;
    r15 = 2;
    if (r14 >= r12) goto block_420115ec;
block_4201163e: ;
    r10 = *(volatile s16 *)(r13 + 2);
    r8 = 100;
    r14 = r13 + r15;
    if (r10 != r8) goto block_4201164c;
    goto block_420116f5;
block_4201164c: ;
    r13 = r14;
block_4201164e: ;
    r14 = 84;
    r8 = 2;
    r15 = 3;
    if (r14 >= r12) goto block_420115ec;
    r10 = *(volatile s16 *)(r13 + 2);
    r8 = 100;
    r13 = r13 + 2;
    if (r10 == r8) goto block_420116bb;
block_42011662: ;
    r8 = 84;
    if (r8 < r12) goto block_420116bb;
    r8 = 3;
    r15 = 4;
    goto block_420115ec;
block_4201166e: ;
    r6 = *(volatile s16 *)(r3 + 4);
    r5 = 100;
    r8 = r15;
    if (r6 == r5) goto block_4201167c;
    goto block_420115cd;
block_4201167c: ;
    r5 = *(volatile s16 *)(r3 + 6);
    if (r5 == r6) goto block_42011685;
    goto block_420115cd;
block_42011685: ;
    r8 = *(volatile u8 *)(r11 + 1);
    r13 = 84;
    if (r13 < r8) goto block_420116bb;
    r12 = *(volatile u32 *)(sp + 12);
    r13 = r11 + r9;
    r8 = r9 + 1;
    *(volatile u8 *)r13 = r12;
    r8 = r11 + r8;
    *(volatile u8 *)r8 = r4;
    *(volatile u8 *)(r8 + 1) = r15;
    r8 = r9 + 4;
    *(volatile u8 *)(r13 + 3) = r15;
    r8 = r11 + r8;
    r14 = r14 >> 8;
    *(volatile u8 *)r8 = r10;
    *(volatile u8 *)(r8 + 1) = r14;
    r8 = *(volatile u8 *)(r11 + 1);
    r9 = r9 + 6;
    r8 = r8 + 1;
    *(volatile u8 *)(r11 + 1) = r8;
    r9 = (r9 >> 0) & 0xffffu;
block_420116bb: ;
    r8 = *(volatile u32 *)(sp + 28);
    r4 = r4 + 1;
    if (r8 == r4) goto block_420116c5;
    goto block_4201158d;
block_420116c5: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r10 = *(volatile u32 *)(sp + 44);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r10 != r8) goto block_42011703;
    r2 = r9;
    return;
block_420116d9: ;
    r10 = *(volatile s16 *)(r13 + 2);
    r8 = 100;
    r14 = r13 + 2;
    if (r10 == r8) goto block_420116fc;
    r13 = r14;
    r14 = 84;
    r8 = 1;
    r15 = 2;
    if (r14 < r12) goto block_420116f2;
    goto block_420115ec;
block_420116f2: ;
    goto block_4201163e;
block_420116f5: ;
    r13 = r13 + 4;
    r8 = 3;
    goto block_420115d0;
block_420116fc: ;
    r13 = r13 + 4;
    r8 = 2;
    goto block_420115d0;
block_42011703: ;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
    trap_invalid();
}
