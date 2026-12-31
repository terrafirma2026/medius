#include "registers.h"

/* 0x42006c0c  esp_mprot_set_monitor_en */
void fn_esp_mprot_set_monitor_en(void)
{
    frame_allocate(32);
    r9 = literal_4200068c;  /* 0x3fca5c00 */
    r8 = r2;
    r10 = *(volatile u32 *)(r9 + 12);
    r3 = (r3 >> 0) & 0xffu;
    if (r10 == 0) goto block_42006d15;
    r11 = *(volatile u32 *)(r9 + 16);
    if (r4 == r11) goto block_42006c34;
    if (r10 != 1) goto block_42006c28;
    goto block_42006d15;
block_42006c28: ;
    r9 = *(volatile u32 *)(r9 + 20);
    r2 = literal_4200065c;  /* 0x0000d008 */
    if (r4 == r9) goto block_42006c34;
    goto block_42006d18;
block_42006c34: ;
    if (r8 == 2) goto block_42006c6e;
    if (r8 != 4) goto block_42006c3d;
    goto block_42006ccd;
block_42006c3d: ;
    r2 = literal_42000658;  /* 0x0000d001 */
    if (r8 == 1) goto block_42006c46;
    goto block_42006d18;
block_42006c46: ;
    if (r4 == 0) goto block_42006c50;
    if (r4 == 1) goto block_42006c60;
    goto block_42006cd2;
block_42006c50: ;
    r9 = literal_420006d4;  /* 0x600c10e8 */
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    if (r3 == 0) goto block_42006ce5;
    goto block_42006cff;
block_42006c60: ;
    r9 = literal_420006d8;  /* 0x600c10f4 */
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    if (r3 == 0) goto block_42006ce5;
    goto block_42006cff;
block_42006c6e: ;
    if (r4 == 0) goto block_42006c76;
    if (r4 == 1) goto block_42006ca1;
    goto block_42006cd2;
block_42006c76: ;
    if (r3 == 0) goto block_42006c8c;
    r10 = literal_420006dc;  /* 0x600c1108 */
    memory_barrier();
    r9 = *(volatile u32 *)r10;
    r8 = r9 | r8;
    memory_barrier();
    *(volatile u32 *)r10 = r8;
    goto block_42006cef;
block_42006c8c: ;
    r9 = literal_420006dc;  /* 0x600c1108 */
    r10 = -3;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 & r10;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    goto block_42006cef;
block_42006ca1: ;
    if (r3 == 0) goto block_42006cb8;
    r10 = literal_420006e0;  /* 0x600c1118 */
    memory_barrier();
    r9 = *(volatile u32 *)r10;
    r8 = r9 | r8;
    memory_barrier();
    *(volatile u32 *)r10 = r8;
    goto block_42006cef;
block_42006cb8: ;
    r9 = literal_420006e0;  /* 0x600c1118 */
    r10 = -3;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 & r10;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    goto block_42006cef;
block_42006ccd: ;
    if (r4 == 0) goto block_42006cd8;
    if (r4 == 1) goto block_42006cf4;
block_42006cd2: ;
    r10 = 7;
    goto block_42006d0c;
block_42006cd8: ;
    r9 = literal_420006e4;  /* 0x600c11a0 */
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    if (r3 == 0) goto block_42006ce5;
    goto block_42006cff;
block_42006ce5: ;
    r10 = -3;
    r8 = r8 & r10;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
block_42006cef: ;
    r10 = 0;
    goto block_42006d0c;
block_42006cf4: ;
    r9 = literal_420006e8;  /* 0x600c124c */
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    if (r3 == 0) goto block_42006ce5;
block_42006cff: ;
    r10 = 2;
    r8 = r8 | r10;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    goto block_42006cef;
block_42006d0c: ;
    fn_esp_mprot_ll_err_to_esp_err();
    r2 = r10;
    goto block_42006d18;
block_42006d15: ;
    r2 = literal_4200065c;  /* 0x0000d008 */
block_42006d18: ;
    return;
}

/* 0x42006d1c  esp_mprot_get_monitor_en */
void fn_esp_mprot_get_monitor_en(void)
{
    frame_allocate(32);
    r8 = r2;
    if (r3 == 0) goto block_42006dd4;
    r9 = literal_4200068c;  /* 0x3fca5c00 */
    r10 = *(volatile u32 *)(r9 + 12);
    if (r10 == 0) goto block_42006ddd;
    r11 = *(volatile u32 *)(r9 + 16);
    if (r4 == r11) goto block_42006d44;
    if (r10 != 1) goto block_42006d38;
    goto block_42006ddd;
block_42006d38: ;
    r9 = *(volatile u32 *)(r9 + 20);
    r2 = literal_4200065c;  /* 0x0000d008 */
    if (r4 == r9) goto block_42006d44;
    goto block_42006de0;
block_42006d44: ;
    if (r8 == 2) goto block_42006d78;
    if (r8 == 4) goto block_42006d9e;
    r2 = literal_42000658;  /* 0x0000d001 */
    if (r8 == 1) goto block_42006d53;
    goto block_42006de0;
block_42006d53: ;
    if (r4 == 0) goto block_42006d5b;
    if (r4 == 1) goto block_42006d69;
    goto block_42006da3;
block_42006d5b: ;
    r8 = literal_420006d4;  /* 0x600c10e8 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r8 = (r8 >> 1) & 0x1u;
    goto block_42006dc4;
block_42006d69: ;
    r8 = literal_420006d8;  /* 0x600c10f4 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r8 = (r8 >> 1) & 0x1u;
    goto block_42006dc4;
block_42006d78: ;
    if (r4 == 0) goto block_42006d80;
    if (r4 == 1) goto block_42006d90;
    goto block_42006da3;
block_42006d80: ;
    r8 = literal_420006dc;  /* 0x600c1108 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r8 = (r8 >> 1) & 0x1u;
    goto block_42006dc4;
block_42006d90: ;
    r8 = literal_420006e0;  /* 0x600c1118 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r8 = (r8 >> 1) & 0x1u;
    goto block_42006dc4;
block_42006d9e: ;
    if (r4 == 0) goto block_42006da8;
    if (r4 == 1) goto block_42006db8;
block_42006da3: ;
    r10 = 7;
    goto block_42006dca;
block_42006da8: ;
    r8 = literal_420006e4;  /* 0x600c11a0 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r8 = (r8 >> 1) & 0x1u;
    goto block_42006dc4;
block_42006db8: ;
    r8 = literal_420006e8;  /* 0x600c124c */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r8 = (r8 >> 1) & 0x1u;
block_42006dc4: ;
    *(volatile u8 *)r3 = r8;
    r10 = 0;
block_42006dca: ;
    fn_esp_mprot_ll_err_to_esp_err();
    r2 = r10 | r10;
    goto block_42006de0;
block_42006dd4: ;
    r2 = 0x102;
    goto block_42006de0;
block_42006ddd: ;
    r2 = literal_4200065c;  /* 0x0000d008 */
block_42006de0: ;
    return;
}

/* 0x42006b28  esp_mprot_get_monitor_lock */
void fn_esp_mprot_get_monitor_lock(void)
{
    frame_allocate(32);
    r8 = r2;
    if (r3 == 0) goto block_42006bfd;
    r9 = literal_4200068c;  /* 0x3fca5c00 */
    r10 = *(volatile u32 *)(r9 + 12);
    if (r10 == 0) goto block_42006c05;
    r11 = *(volatile u32 *)(r9 + 16);
    if (r4 == r11) goto block_42006b50;
    if (r10 != 1) goto block_42006b44;
    goto block_42006c05;
block_42006b44: ;
    r9 = *(volatile u32 *)(r9 + 20);
    r2 = literal_4200065c;  /* 0x0000d008 */
    if (r4 == r9) goto block_42006b50;
    goto block_42006c08;
block_42006b50: ;
    if (r8 == 2) goto block_42006b8c;
    if (r8 == 4) goto block_42006bbc;
    r2 = literal_42000658;  /* 0x0000d001 */
    if (r8 == 1) goto block_42006b5f;
    goto block_42006c08;
block_42006b5f: ;
    if (r4 == 0) goto block_42006b68;
    if (r4 == 1) goto block_42006b78;
    goto block_42006bc1;
block_42006b68: ;
    r9 = literal_420006bc;  /* 0x600c10e4 */
    memory_barrier();
    r9 = *(volatile u32 *)r9;
    r9 = r9 - 1;
    if (r9 != 0) r8 = r4;
    goto block_42006bef;
block_42006b78: ;
    r8 = literal_420006c0;  /* 0x600c10f0 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r8 = r8 - 1;
    r8 = count_leading_zeroes(r8);
    r8 = r8 >> 5;
    goto block_42006bef;
block_42006b8c: ;
    if (r4 == 0) goto block_42006b94;
    if (r4 == 1) goto block_42006ba8;
    goto block_42006bc1;
block_42006b94: ;
    r8 = literal_420006c4;  /* 0x600c1104 */
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = 1;
    r9 = r9 - 1;
    if (r9 != 0) r8 = r4;
    goto block_42006bef;
block_42006ba8: ;
    r8 = literal_420006c8;  /* 0x600c1114 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r8 = r8 - 1;
    r8 = count_leading_zeroes(r8);
    r8 = r8 >> 5;
    goto block_42006bef;
block_42006bbc: ;
    if (r4 == 0) goto block_42006bc8;
    if (r4 == 1) goto block_42006bdd;
block_42006bc1: ;
    r10 = 7;
    goto block_42006bf5;
block_42006bc8: ;
    r8 = literal_420006cc;  /* 0x600c119c */
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = 1;
    r9 = r9 - 1;
    if (r9 != 0) r8 = r4;
    goto block_42006bef;
block_42006bdd: ;
    r8 = literal_420006d0;  /* 0x600c1248 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r8 = r8 - 1;
    r8 = count_leading_zeroes(r8);
    r8 = r8 >> 5;
block_42006bef: ;
    *(volatile u8 *)r3 = r8;
    r10 = 0;
block_42006bf5: ;
    fn_esp_mprot_ll_err_to_esp_err();
    r2 = r10;
    goto block_42006c08;
block_42006bfd: ;
    r2 = 0x102;
    goto block_42006c08;
block_42006c05: ;
    r2 = literal_4200065c;  /* 0x0000d008 */
block_42006c08: ;
    return;
}

/* 0x42006de4  esp_mprot_monitor_clear_intr */
void fn_esp_mprot_monitor_clear_intr(void)
{
    frame_allocate(32);
    r9 = literal_4200068c;  /* 0x3fca5c00 */
    r8 = r2;
    r10 = *(volatile u32 *)(r9 + 12);
    if (r10 == 0) goto block_42006f89;
    r11 = *(volatile u32 *)(r9 + 16);
    if (r3 == r11) goto block_42006e08;
    if (r10 != 1) goto block_42006dfc;
    goto block_42006f89;
block_42006dfc: ;
    r9 = *(volatile u32 *)(r9 + 20);
    r2 = literal_4200065c;  /* 0x0000d008 */
    if (r3 == r9) goto block_42006e08;
    goto block_42006f8c;
block_42006e08: ;
    if (r8 == 2) goto block_42006e8a;
    if (r8 != 4) goto block_42006e11;
    goto block_42006efa;
block_42006e11: ;
    r2 = literal_42000658;  /* 0x0000d001 */
    if (r8 == 1) goto block_42006e1a;
    goto block_42006f8c;
block_42006e1a: ;
    if (r3 == 0) goto block_42006e24;
    if (r3 == 1) goto block_42006e58;
    goto block_42006f58;
block_42006e24: ;
    r11 = literal_420006d4;  /* 0x600c10e8 */
    r10 = r3 | r3;
    memory_barrier();
    r9 = *(volatile u32 *)r11;
    r8 = r9 | r8;
    memory_barrier();
    *(volatile u32 *)r11 = r8;
    fn_esp_mprot_ll_err_to_esp_err();
    r2 = r10;
    if (r10 != 0) goto block_42006f8c;
    r11 = literal_420006d4;  /* 0x600c10e8 */
    r9 = -2;
    memory_barrier();
    r8 = *(volatile u32 *)r11;
    r8 = r8 & r9;
    memory_barrier();
    *(volatile u32 *)r11 = r8;
    goto block_42006f7e;
block_42006e58: ;
    r9 = literal_420006d8;  /* 0x600c10f4 */
    r10 = 0;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 | r3;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    fn_esp_mprot_ll_err_to_esp_err();
    r2 = r10;
    if (r10 != 0) goto block_42006f8c;
    r9 = literal_420006d8;  /* 0x600c10f4 */
    r10 = -2;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 & r10;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    goto block_42006f7e;
block_42006e8a: ;
    if (r3 == 0) goto block_42006e92;
    if (r3 == 1) goto block_42006ec8;
    goto block_42006f58;
block_42006e92: ;
    r9 = literal_420006dc;  /* 0x600c1108 */
    r11 = 1;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r10 = r3 | r3;
    r8 = r8 | r11;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    fn_esp_mprot_ll_err_to_esp_err();
    r2 = r10;
    if (r10 != 0) goto block_42006f8c;
    r9 = literal_420006dc;  /* 0x600c1108 */
    r10 = -2;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 & r10;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    goto block_42006f7e;
block_42006ec8: ;
    r9 = literal_420006e0;  /* 0x600c1118 */
    r10 = 0;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 | r3;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    fn_esp_mprot_ll_err_to_esp_err();
    r2 = r10;
    if (r10 != 0) goto block_42006f8c;
    r9 = literal_420006e0;  /* 0x600c1118 */
    r10 = -2;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 & r10;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    goto block_42006f7e;
block_42006efa: ;
    if (r3 == 0) goto block_42006f04;
    if (r3 == 1) goto block_42006f38;
    goto block_42006f58;
block_42006f04: ;
    r9 = literal_420006e4;  /* 0x600c11a0 */
    r11 = 1;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r10 = r3 | r3;
    r8 = r8 | r11;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    fn_esp_mprot_ll_err_to_esp_err();
    r2 = r10;
    if (r10 != 0) goto block_42006f8c;
    r9 = literal_420006e4;  /* 0x600c11a0 */
    r10 = -2;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 & r10;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    goto block_42006f7e;
block_42006f38: ;
    r9 = literal_420006e8;  /* 0x600c124c */
    r10 = 0;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 | r3;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    fn_esp_mprot_ll_err_to_esp_err();
    r2 = r10;
    if (r10 != 0) goto block_42006f8c;
    goto block_42006f69;
block_42006f58: ;
    r10 = 7;
    fn_esp_mprot_ll_err_to_esp_err();
    r2 = r10 | r10;
    r10 = 7;
    if (r2 == 0) goto block_42006f80;
    goto block_42006f8c;
block_42006f69: ;
    r9 = literal_420006e8;  /* 0x600c124c */
    r10 = -2;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 & r10;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
block_42006f7e: ;
    r10 = 0;
block_42006f80: ;
    fn_esp_mprot_ll_err_to_esp_err();
    r2 = r10;
    goto block_42006f8c;
block_42006f89: ;
    r2 = literal_4200065c;  /* 0x0000d008 */
block_42006f8c: ;
    return;
}

/* 0x42006f90  esp_mprot_is_conf_locked_any */
void fn_esp_mprot_is_conf_locked_any(void)
{
    frame_allocate(32);
    if (r2 == 0) goto block_420071e9;
    r9 = literal_4200068c;  /* 0x3fca5c00 */
    r8 = *(volatile u32 *)(r9 + 8);
    if ((r8 & (1u << 0)) != 0) goto block_42006fa2;
    goto block_42007044;
block_42006fa2: ;
    r8 = literal_420006ec;  /* 0x600c10c0 */
    r12 = 0;
    memory_barrier();
    r10 = *(volatile u32 *)r8;
    r8 = literal_42000690;  /* 0x600c10d8 */
    r10 = r10 - 1;
    memory_barrier();
    r11 = *(volatile u32 *)r8;
    r8 = 1;
    if (r10 != 0) r8 = r12;
    r11 = r11 - 1;
    r10 = 1;
    r13 = *(volatile u8 *)r2;
    if (r11 != 0) r10 = r12;
    r8 = r8 | r10;
    r8 = r8 | r13;
    r10 = *(volatile u32 *)(r9 + 12);
    *(volatile u8 *)r2 = r8;
    if (r10 == 0) goto block_42007140;
    r8 = *(volatile u32 *)(r9 + 16);
    if (r8 == 0) goto block_42006fe4;
    if (r10 != 1) goto block_42006fdf;
    goto block_42007140;
block_42006fdf: ;
    r8 = *(volatile u32 *)(r9 + 20);
    if (r8 != 0) goto block_42007140;
block_42006fe4: ;
    r10 = r8;
    r8 = literal_420006bc;  /* 0x600c10e4 */
    memory_barrier();
    r7 = *(volatile u32 *)r8;
    fn_esp_mprot_ll_err_to_esp_err();
    if (r10 != 0) goto block_420071ec;
    r12 = *(volatile u8 *)r2;
    r9 = literal_4200068c;  /* 0x3fca5c00 */
    r11 = r7 - 1;
    r8 = 1;
    if (r11 != 0) r8 = r10;
    r8 = r8 | r12;
    r10 = *(volatile u32 *)(r9 + 12);
    *(volatile u8 *)r2 = r8;
    if (r10 >= 2) goto block_42007011;
    r8 = *(volatile u32 *)(r9 + 8);
    goto block_42007044;
block_42007011: ;
    r8 = *(volatile u32 *)(r9 + 16);
    if (r8 == 1) goto block_4200701f;
    r8 = *(volatile u32 *)(r9 + 20);
    if (r8 == 1) goto block_4200701f;
    goto block_42007140;
block_4200701f: ;
    r8 = literal_420006c0;  /* 0x600c10f0 */
    r10 = 0;
    memory_barrier();
    r7 = *(volatile u32 *)r8;
    fn_esp_mprot_ll_err_to_esp_err();
    if (r10 != 0) goto block_420071ec;
    r12 = *(volatile u8 *)r2;
    r9 = literal_4200068c;  /* 0x3fca5c00 */
    r11 = r7 - 1;
    r8 = 1;
    if (r11 != 0) r8 = r10;
    r10 = r8 | r12;
    r8 = *(volatile u32 *)(r9 + 8);
    *(volatile u8 *)r2 = r10;
block_42007044: ;
    if ((r8 & (1u << 1)) != 0) goto block_4200704a;
    goto block_420070e9;
block_4200704a: ;
    r8 = literal_420006ec;  /* 0x600c10c0 */
    r12 = 0;
    memory_barrier();
    r10 = *(volatile u32 *)r8;
    r8 = literal_42000694;  /* 0x600c10fc */
    r10 = r10 - 1;
    memory_barrier();
    r11 = *(volatile u32 *)r8;
    r8 = 1;
    if (r10 != 0) r8 = r12;
    r11 = r11 - 1;
    r10 = 1;
    r13 = *(volatile u8 *)r2;
    if (r11 != 0) r10 = r12;
    r8 = r8 | r10;
    r8 = r8 | r13;
    r10 = *(volatile u32 *)(r9 + 12);
    *(volatile u8 *)r2 = r8;
    if (r10 == 0) goto block_42007140;
    r8 = *(volatile u32 *)(r9 + 16);
    if (r8 == 0) goto block_4200708b;
    if (r10 != 1) goto block_42007086;
    goto block_42007140;
block_42007086: ;
    r8 = *(volatile u32 *)(r9 + 20);
    if (r8 != 0) goto block_42007140;
block_4200708b: ;
    r10 = r8;
    r8 = literal_420006c4;  /* 0x600c1104 */
    memory_barrier();
    r7 = *(volatile u32 *)r8;
    fn_esp_mprot_ll_err_to_esp_err();
    if (r10 != 0) goto block_420071ec;
    r12 = *(volatile u8 *)r2;
    r9 = literal_4200068c;  /* 0x3fca5c00 */
    r11 = r7 - 1;
    r8 = 1;
    if (r11 != 0) r8 = r10;
    r8 = r8 | r12;
    r10 = *(volatile u32 *)(r9 + 12);
    *(volatile u8 *)r2 = r8;
    if (r10 >= 2) goto block_420070ba;
    r8 = *(volatile u32 *)(r9 + 8);
    goto block_420070e9;
block_420070ba: ;
    r8 = *(volatile u32 *)(r9 + 16);
    if (r8 == 1) goto block_420070c4;
    r8 = *(volatile u32 *)(r9 + 20);
    if (r8 != 1) goto block_42007140;
block_420070c4: ;
    r8 = literal_420006c8;  /* 0x600c1114 */
    r10 = 0;
    memory_barrier();
    r7 = *(volatile u32 *)r8;
    fn_esp_mprot_ll_err_to_esp_err();
    if (r10 != 0) goto block_420071ec;
    r12 = *(volatile u8 *)r2;
    r9 = literal_4200068c;  /* 0x3fca5c00 */
    r11 = r7 - 1;
    r8 = 1;
    if (r11 != 0) r8 = r10;
    r10 = r8 | r12;
    r8 = *(volatile u32 *)(r9 + 8);
    *(volatile u8 *)r2 = r10;
block_420070e9: ;
    if ((r8 & (1u << 2)) != 0) goto block_420070f1;
block_420070ec: ;
    r10 = 0;
    goto block_420071ec;
block_420070f1: ;
    r8 = *(volatile u32 *)(r9 + 12);
    if (r8 != 0) goto block_42007111;
    goto block_42007140;
block_420070f8: ;
    r12 = *(volatile u8 *)r2;
    r11 = r7 - 1;
    r8 = 1;
    if (r11 != 0) r8 = r10;
    r8 = r8 | r12;
    r10 = *(volatile u32 *)(r9 + 12);
    *(volatile u8 *)r2 = r8;
    if (r10 != 0) goto block_42007135;
    goto block_42007140;
block_42007111: ;
    r10 = *(volatile u32 *)(r9 + 16);
    if (r10 == 0) goto block_4200711f;
    if (r8 == 1) goto block_42007140;
    r8 = *(volatile u32 *)(r9 + 20);
    if (r8 != 0) goto block_42007140;
block_4200711f: ;
    r8 = literal_42000698;  /* 0x600c1124 */
    r10 = 0;
    memory_barrier();
    r7 = *(volatile u32 *)r8;
    fn_esp_mprot_ll_err_to_esp_err();
    r9 = literal_4200068c;  /* 0x3fca5c00 */
    if (r10 == 0) goto block_420070f8;
    goto block_420071ec;
block_42007135: ;
    r8 = *(volatile u32 *)(r9 + 16);
    if (r8 == 0) goto block_42007148;
    if (r10 == 1) goto block_42007140;
    r8 = *(volatile u32 *)(r9 + 20);
    if (r8 == 0) goto block_42007148;
block_42007140: ;
    r10 = literal_4200065c;  /* 0x0000d008 */
    goto block_420071ec;
block_42007148: ;
    r10 = r8 | r8;
    r8 = literal_420006cc;  /* 0x600c119c */
    memory_barrier();
    r7 = *(volatile u32 *)r8;
    fn_esp_mprot_ll_err_to_esp_err();
    if (r10 != 0) goto block_420071ec;
    r12 = *(volatile u8 *)r2;
    r9 = literal_4200068c;  /* 0x3fca5c00 */
    r11 = r7 - 1;
    r8 = 1;
    if (r11 != 0) r8 = r10;
    r8 = r8 | r12;
    r10 = *(volatile u32 *)(r9 + 12);
    *(volatile u8 *)r2 = r8;
    if (r10 >= 2) goto block_42007176;
    goto block_420070ec;
block_42007176: ;
    goto block_42007192;
block_42007179: ;
    r12 = *(volatile u8 *)r2;
    r11 = r7 - 1;
    r8 = 1;
    if (r11 != 0) r8 = r10;
    r8 = r8 | r12;
    r10 = *(volatile u32 *)(r9 + 12);
    *(volatile u8 *)r2 = r8;
    if (r10 != 0) goto block_420071b5;
    goto block_42007140;
block_42007192: ;
    r8 = *(volatile u32 *)(r9 + 16);
    if (r8 == 1) goto block_4200719e;
    r8 = *(volatile u32 *)(r9 + 20);
    if (r8 != 1) goto block_42007140;
block_4200719e: ;
    r8 = literal_4200069c;  /* 0x600c11d0 */
    r10 = 0;
    memory_barrier();
    r7 = *(volatile u32 *)r8;
    fn_esp_mprot_ll_err_to_esp_err();
    r9 = literal_4200068c;  /* 0x3fca5c00 */
    if (r10 == 0) goto block_42007179;
    goto block_420071ec;
block_420071b5: ;
    r8 = *(volatile u32 *)(r9 + 16);
    if (r8 == 1) goto block_420071c6;
    if (r10 == 1) goto block_42007140;
    r8 = *(volatile u32 *)(r9 + 20);
    if (r8 == 1) goto block_420071c6;
    goto block_42007140;
block_420071c6: ;
    r8 = literal_420006d0;  /* 0x600c1248 */
    r10 = 0;
    memory_barrier();
    r7 = *(volatile u32 *)r8;
    fn_esp_mprot_ll_err_to_esp_err();
    if (r10 != 0) goto block_420071ec;
    r11 = *(volatile u8 *)r2;
    r9 = r7 - 1;
    r8 = 1;
    if (r9 != 0) r8 = r10;
    r8 = r8 | r11;
    *(volatile u8 *)r2 = r8;
    goto block_420071ec;
block_420071e9: ;
    r10 = 0x102;
block_420071ec: ;
    r2 = r10;
    return;
}

/* 0x420071f0  esp_mprot_set_prot */
void fn_esp_mprot_set_prot(void)
{
    frame_allocate(192);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    r9 = 156;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r7 = sp + r9;
    r5 = literal_420003e8;  /* 0x0010200c */
    r6 = r2;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    read_external(&r8, r5);
    if ((r8 & (1u << 0)) == 0) goto block_42007275;
    read_external(&r8, r5);
    r8 = (r8 >> 0) & 0x1u;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_42007230;
    r8 = literal_42000750;  /* rom_software_reset */
    invoke(r8);
    trap_invalid();
    trap_invalid();
    trap_invalid();
    trap_invalid();
    trap_invalid();
    trap_invalid();
    trap_invalid();
block_42007230: ;
    read_external(&r8, r5);
    r8 = (r8 >> 0) & 0x1u;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_42007250;
    r8 = literal_42000750;  /* rom_software_reset */
    invoke(r8);
    trap_invalid();
    trap_invalid();
    trap_invalid();
    trap_invalid();
    trap_invalid();
    trap_invalid();
    trap_invalid();
block_42007250: ;
    read_external(&r8, r5);
    r8 = (r8 >> 0) & 0x1u;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4200725e;
    goto block_42007cd2;
block_4200725e: ;
    r8 = literal_42000750;  /* rom_software_reset */
    invoke(r8);
    trap_invalid();
    trap_invalid();
    trap_invalid();
    trap_invalid();
    trap_invalid();
    trap_invalid();
    trap_invalid();
    goto block_42007cd2;
block_42007275: ;
    if (r2 != 0) goto block_4200727a;
    goto block_42007cd8;
block_4200727a: ;
    r13 = *(volatile u32 *)(r2 + 8);
    if (r13 != 0) goto block_42007281;
    goto block_42007ce0;
block_42007281: ;
    r9 = *(volatile u32 *)(r2 + 12);
    r8 = r9 - 1;
    r4 = r9;
    if (r8 < 2) goto block_4200728d;
    goto block_42007ce8;
block_4200728d: ;
    r8 = literal_4200068c;  /* 0x3fca5c00 */
    r10 = *(volatile u32 *)(r8 + 12);
    if (r10 != 0) goto block_42007297;
    goto block_42007ce8;
block_42007297: ;
    r11 = *(volatile u32 *)(r8 + 16);
    r12 = *(volatile u32 *)(r8 + 20);
    r5 = r9 * 4u + r2;
    r8 = r2 | r2;
block_420072a1: ;
    r9 = *(volatile u32 *)(r8 + 16);
    if (r11 != r9) goto block_420072b1;
    r8 = r8 + 4;
    if (r8 == r5) goto block_420072cd;
    r9 = *(volatile u32 *)(r8 + 16);
    if (r9 == r11) goto block_420072c8;
block_420072b1: ;
    if (r10 != 1) goto block_420072b7;
    goto block_42007ce8;
block_420072b7: ;
    if (r12 == r9) goto block_420072bd;
    goto block_42007ce8;
block_420072bd: ;
    r8 = r8 + 4;
    if (r8 == r5) goto block_420072cd;
    r9 = *(volatile u32 *)(r8 + 16);
    if (r9 != r11) goto block_420072b7;
block_420072c8: ;
    r8 = r8 + 4;
    if (r8 != r5) goto block_420072a1;
block_420072cd: ;
    r8 = (r13 >> 0) & 0x1u;
    *(volatile u32 *)(sp + 8) = r8;
    r8 = 2;
    r9 = r13 & r8;
    r8 = 4;
    r8 = r13 & r8;
    *(volatile u32 *)(sp + 4) = r8;
    r3 = r9;
    if ((r13 & (1u << 0)) != 0) goto block_420072f6;
    if (r9 == 0) goto block_420072ea;
block_420072e5: ;
    r2 = r6;
    goto block_42007325;
block_420072ea: ;
    r8 = *(volatile u32 *)(sp + 4);
    if (r8 != 0) goto block_420072f1;
    goto block_42007cc5;
block_420072f1: ;
    r2 = r6;
    goto block_42007354;
block_420072f6: ;
    r2 = r6;
block_420072f8: ;
    r12 = *(volatile u32 *)(r2 + 16);
    r11 = 0;
    r10 = 1;
    fn_esp_mprot_set_monitor_en();
    if (r10 == 0) goto block_42007309;
    goto block_42007d74;
block_42007309: ;
    r2 = r2 + 4;
    if (r2 != r5) goto block_420072f8;
    if (r3 != 0) goto block_420072e5;
    r8 = *(volatile u32 *)(sp + 4);
    if (r8 != 0) goto block_420072f1;
    r8 = *(volatile u8 *)r6;
    if (r8 != 0) goto block_4200731e;
    goto block_42007d00;
block_4200731e: ;
    r2 = r6;
    *(volatile u32 *)(sp + 16) = r6;
    goto block_42007378;
block_42007325: ;
    r12 = *(volatile u32 *)(r2 + 16);
    r11 = 0;
    r10 = 2;
    fn_esp_mprot_set_monitor_en();
    if (r10 == 0) goto block_42007336;
    goto block_42007d74;
block_42007336: ;
    r2 = r2 + 4;
    if (r2 != r5) goto block_42007325;
    r8 = *(volatile u32 *)(sp + 4);
    if (r8 != 0) goto block_420072f1;
    r8 = *(volatile u8 *)r6;
    if (r8 != 0) goto block_42007348;
    goto block_42007d00;
block_42007348: ;
    r8 = *(volatile u32 *)(sp + 8);
    if (r8 != 0) goto block_4200731e;
block_4200734d: ;
    r2 = r6;
    *(volatile u32 *)(sp + 16) = r6;
    goto block_420073d4;
block_42007354: ;
    r12 = *(volatile u32 *)(r2 + 16);
    r11 = 0;
    r10 = 4;
    fn_esp_mprot_set_monitor_en();
    if (r10 == 0) goto block_42007365;
    goto block_42007d74;
block_42007365: ;
    r2 = r2 + 4;
    if (r2 != r5) goto block_42007354;
    r8 = *(volatile u8 *)r6;
    if (r8 == 0) goto block_42007475;
    r8 = *(volatile u32 *)(sp + 8);
    if (r8 != 0) goto block_4200731e;
    goto block_42007d1f;
block_42007378: ;
    r6 = *(volatile u32 *)(r2 + 16);
    r10 = 25;
    r8 = literal_420002b0;  /* esp_intr_disable_source */
    invoke(r8);
    if (r6 == 0) goto block_42007390;
    if (r6 == 1) goto block_42007399;
    r11 = 99;
    r10 = -1;
    goto block_4200739d;
block_42007390: ;
    r10 = r6;
    r11 = 85;
    goto block_4200739d;
block_42007399: ;
    r11 = 89;
    r10 = 0;
block_4200739d: ;
    *(volatile u32 *)(sp + 12) = r11;
    fn_esp_mprot_ll_err_to_esp_err();
    if (r10 == 0) goto block_420073a7;
    goto block_42007d74;
block_420073a7: ;
    r11 = *(volatile u32 *)(sp + 12);
    r12 = 25;
    r10 = r6;
    r8 = literal_42000294;  /* rom_intr_matrix_set */
    invoke(r8);
    r10 = 25;
    r2 = r2 + 4;
    r8 = literal_420002b4;  /* esp_intr_enable_source */
    invoke(r8);
    if (r2 != r5) goto block_42007378;
    r6 = *(volatile u32 *)(sp + 16);
    if (r3 != 0) goto block_4200734d;
    r8 = *(volatile u32 *)(sp + 4);
    if (r8 != 0) goto block_420073cc;
    goto block_42007d00;
block_420073cc: ;
    r2 = r6;
    *(volatile u32 *)(sp + 16) = r6;
    goto block_4200742a;
block_420073d4: ;
    r6 = *(volatile u32 *)(r2 + 16);
    r10 = 25;
    r8 = literal_420002b0;  /* esp_intr_disable_source */
    invoke(r8);
    if (r6 == 0) goto block_420073ec;
    if (r6 == 1) goto block_420073f5;
    r11 = 99;
    r10 = 7;
    goto block_420073fb;
block_420073ec: ;
    r10 = r6;
    r11 = 86;
    goto block_420073fb;
block_420073f5: ;
    r11 = 90;
    r10 = 0;
block_420073fb: ;
    *(volatile u32 *)(sp + 12) = r11;
    fn_esp_mprot_ll_err_to_esp_err();
    if (r10 == 0) goto block_42007406;
    goto block_42007d74;
block_42007406: ;
    r11 = *(volatile u32 *)(sp + 12);
    r12 = 25;
    r10 = r6;
    r8 = literal_42000294;  /* rom_intr_matrix_set */
    invoke(r8);
    r10 = 25;
    r2 = r2 + 4;
    r8 = literal_420002b4;  /* esp_intr_enable_source */
    invoke(r8);
    if (r2 != r5) goto block_420073d4;
    r8 = *(volatile u32 *)(sp + 4);
    r6 = *(volatile u32 *)(sp + 16);
    if (r8 != 0) goto block_420073cc;
    goto block_42007d00;
block_4200742a: ;
    r6 = *(volatile u32 *)(r2 + 16);
    r10 = 25;
    r8 = literal_420002b0;  /* esp_intr_disable_source */
    invoke(r8);
    if (r6 == 0) goto block_42007441;
    if (r6 == 1) goto block_42007449;
    r11 = 99;
    r10 = 7;
    goto block_4200744f;
block_42007441: ;
    r10 = r6;
    r11 = 87;
    goto block_4200744f;
block_42007449: ;
    r11 = 91;
    r10 = 0;
block_4200744f: ;
    *(volatile u32 *)(sp + 12) = r11;
    fn_esp_mprot_ll_err_to_esp_err();
    if (r10 == 0) goto block_4200745a;
    goto block_42007d74;
block_4200745a: ;
    r11 = *(volatile u32 *)(sp + 12);
    r12 = 25;
    r10 = r6;
    r8 = literal_42000294;  /* rom_intr_matrix_set */
    invoke(r8);
    r10 = 25;
    r2 = r2 + 4;
    r8 = literal_420002b4;  /* esp_intr_enable_source */
    invoke(r8);
    if (r2 != r5) goto block_4200742a;
    r6 = *(volatile u32 *)(sp + 16);
block_42007475: ;
    r9 = *(volatile u32 *)(sp + 8);
    r8 = r3 >> 1;
    r8 = r8 | r9;
    *(volatile u32 *)(sp + 16) = r8;
    if (r8 == 0) goto block_42007484;
    goto block_42007d00;
block_42007484: ;
    *(volatile u32 *)(sp + 12) = r8;
    goto block_4200768e;
block_42007489: ;
    r8 = *(volatile u32 *)(sp + 12);
    r10 = 3;
    r9 = (r8 >> 0) & 0xffu;
    if (r9 != 0) goto block_4200755c;
    r8 = 128;
    r11 = literal_42000668;  /* 0x3c0465d4 */
    r10 = sp + r8;
    r12 = 28;
    *(volatile u32 *)(sp + 20) = r9;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
    r9 = literal_4200066c;  /* 0x3c0465f0 */
    r13 = sp + 44;
    r2 = *(volatile u32 *)(sp + 20);
    *(volatile u32 *)(sp + 24) = r6;
    *(volatile u32 *)(sp + 20) = r5;
    *(volatile u32 *)(sp + 16) = r9;
    r5 = r13;
    r6 = r10;
    *(volatile u32 *)(sp + 28) = r10;
block_420074b9: ;
    r11 = *(volatile u32 *)(sp + 16);
    r12 = 28;
    r10 = sp + 44;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
    r8 = *(volatile u32 *)r5;
    r9 = *(volatile u32 *)(sp + 12);
    if (r8 < r9) goto block_420074dd;
    r8 = *(volatile u32 *)(sp + 28);
    r10 = 2;
    r9 = r2 * 4u + r8;
    r5 = *(volatile u32 *)(sp + 20);
    r6 = *(volatile u32 *)(sp + 24);
    *(volatile u32 *)r9 = r10;
    goto block_420074f0;
block_420074dd: ;
    r8 = 0;
    *(volatile u32 *)r6 = r8;
    r2 = r2 + 1;
    r5 = r5 + 4;
    r6 = r6 + 4;
    if (r2 != 7) goto block_420074b9;
    r5 = *(volatile u32 *)(sp + 20);
    r6 = *(volatile u32 *)(sp + 24);
    r8 = *(volatile u32 *)(sp + 28);
block_420074f0: ;
    r10 = *(volatile u32 *)(r8 + 4);
    r15 = *(volatile u32 *)(r8 + 8);
    r13 = *(volatile u32 *)r8;
    r9 = *(volatile u32 *)(r8 + 12);
    r12 = 12;
    r10 = r10 << 2;
    r11 = *(volatile u32 *)(r8 + 16);
    r14 = *(volatile u32 *)(r8 + 20);
    r10 = r10 & r12;
    r13 = (r13 >> 0) & 0x3u;
    r12 = r15 << 4;
    r15 = *(volatile u32 *)(r8 + 24);
    r8 = 48;
    r10 = r10 | r13;
    r12 = r12 & r8;
    r8 = r9 << 6;
    r12 = r10 | r12;
    r9 = r11 << 8;
    r8 = (r8 >> 0) & 0xffu;
    r11 = 0x300;
    r9 = r9 & r11;
    r8 = r12 | r8;
    r10 = r14 << 10;
    r8 = r8 | r9;
    r9 = *(volatile u32 *)(sp + 12);
    r11 = (r10 >> 10) & 0x3u;
    r10 = r15 << 12;
    r11 = r11 << 10;
    r10 = (r10 >> 12) & 0x3u;
    r9 = r9 << 6;
    r10 = r10 << 12;
    r8 = r8 | r11;
    r9 = (r9 >> 14) & 0xffu;
    r8 = r8 | r10;
    r9 = r9 << 14;
    r8 = r8 | r9;
    r9 = literal_42000678;  /* 0x600c10cc */
    r10 = 0;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
block_4200755c: ;
    fn_esp_mprot_ll_err_to_esp_err();
    if (r10 == 0) goto block_42007564;
    goto block_42007d74;
block_42007564: ;
    r2 = *(volatile u32 *)(sp + 12);
    r13 = -1;
    r12 = r2;
    r11 = 2;
    r10 = 1;
    fn_esp_mprot_set_split_addr();
    if (r10 == 0) goto block_42007577;
    goto block_42007d74;
block_42007577: ;
    r11 = 1;
    r13 = -1;
    r12 = r2;
    r10 = r11 | r11;
    fn_esp_mprot_set_split_addr();
    if (r10 == 0) goto block_42007588;
    goto block_42007d74;
block_42007588: ;
    r12 = literal_42000680;  /* 0xff910000 */
    r13 = -1;
    r12 = r2 + r12;
    r11 = 8;
    r10 = 2;
    *(volatile u32 *)(sp + 16) = r12;
    fn_esp_mprot_set_split_addr();
    if (r10 == 0) goto block_4200759d;
    goto block_42007d74;
block_4200759d: ;
    r12 = *(volatile u32 *)(sp + 16);
    r13 = -1;
    r11 = 16;
    r10 = 2;
    fn_esp_mprot_set_split_addr();
    if (r10 == 0) goto block_420075ad;
    goto block_42007d74;
block_420075ad: ;
    r8 = *(volatile u32 *)(sp + 8);
    if (r8 != 0) goto block_4200760c;
    if (r3 == 0) goto block_42007604;
    r8 = literal_420006b0;  /* 0x600c1100 */
    r11 = -4;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r10 = 1;
    r9 = r9 & r11;
    r9 = r9 | r10;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r11 = 12;
    r9 = r9 | r11;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r11 = 48;
    r9 = r9 | r11;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r11 = 192;
    r9 = r9 | r11;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    r8 = *(volatile u32 *)(sp + 4);
    if (r8 != 0) goto block_4200768a;
    *(volatile u32 *)(sp + 16) = r10;
    goto block_420076f2;
block_42007604: ;
    r8 = *(volatile u32 *)(sp + 4);
    if (r8 != 0) goto block_4200768a;
    goto block_420077d4;
block_4200760c: ;
    r8 = literal_420006a8;  /* 0x600c10e0 */
    r10 = literal_420006b4;  /* 0xffff8fff */
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r9 = r9 & r10;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r10 = literal_420006b8;  /* 0xfffc7fff */
    r9 = r9 & r10;
    r10 = literal_420006f4;  /* 0x00028000 */
    r9 = r9 | r10;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r10 = -8;
    r9 = r9 & r10;
    r10 = 5;
    r9 = r9 | r10;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r10 = -57;
    r9 = r9 & r10;
    r10 = 40;
    r9 = r9 | r10;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r10 = -449;
    r9 = r9 & r10;
    r10 = 0x140;
    r9 = r9 | r10;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r10 = literal_420006ac;  /* 0xfffff1ff */
    r9 = r9 & r10;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    if (r3 == 0) goto block_42007d6c;
    goto block_42007d27;
block_4200768a: ;
    r8 = 1;
    *(volatile u32 *)(sp + 16) = r8;
block_4200768e: ;
    r2 = r6;
    goto block_4200769a;
block_42007693: ;
    r8 = *(volatile u32 *)(sp + 8);
    *(volatile u32 *)(sp + 16) = r8;
    goto block_420076cf;
block_4200769a: ;
    r13 = *(volatile u32 *)(r2 + 16);
    r12 = literal_420006f8;  /* 0x600fe000 */
    r11 = 1;
    r10 = 4;
    fn_esp_mprot_set_split_addr();
    if (r10 != 0) goto block_42007d74;
    r12 = *(volatile u32 *)(r2 + 16);
    r11 = 5;
    r10 = 0x100;
    fn_esp_mprot_set_pms_area();
    if (r10 != 0) goto block_42007d74;
    r12 = *(volatile u32 *)(r2 + 16);
    r11 = 3;
    r10 = 0x200;
    fn_esp_mprot_set_pms_area();
    if (r10 != 0) goto block_42007d74;
    r2 = r2 + 4;
    if (r2 != r5) goto block_4200769a;
    r8 = *(volatile u32 *)(sp + 8);
    if (r8 == 0) goto block_42007cf9;
block_420076cf: ;
    r2 = r6 | r6;
block_420076d2: ;
    r11 = *(volatile u32 *)(r2 + 16);
    r10 = 1;
    fn_esp_mprot_monitor_clear_intr();
    if (r10 != 0) goto block_42007d74;
    r11 = 1;
    r12 = *(volatile u32 *)(r2 + 16);
    r10 = r11;
    fn_esp_mprot_set_monitor_en();
    if (r10 != 0) goto block_42007d74;
    r2 = r2 + 4;
    if (r2 != r5) goto block_420076d2;
    if (r3 == 0) goto block_42007714;
block_420076f2: ;
    r2 = r6;
block_420076f4: ;
    r11 = *(volatile u32 *)(r2 + 16);
    r10 = 2;
    fn_esp_mprot_monitor_clear_intr();
    if (r10 != 0) goto block_42007d74;
    r12 = *(volatile u32 *)(r2 + 16);
    r11 = 1;
    r10 = 2;
    fn_esp_mprot_set_monitor_en();
    if (r10 != 0) goto block_42007d74;
    r2 = r2 + 4;
    if (r2 != r5) goto block_420076f4;
    goto block_42007721;
block_42007714: ;
    r8 = *(volatile u32 *)(sp + 4);
    if (r8 != 0) goto block_42007725;
    r8 = *(volatile u8 *)(r6 + 1);
    if (r8 != 0) goto block_42007761;
    goto block_420077cf;
block_42007721: ;
    r8 = *(volatile u32 *)(sp + 4);
    if (r8 == 0) goto block_4200772c;
block_42007725: ;
    r2 = r6;
    goto block_4200773a;
block_4200772c: ;
    r8 = *(volatile u8 *)(r6 + 1);
    if (r8 == 0) goto block_420077cf;
    r8 = *(volatile u32 *)(sp + 8);
    if (r8 != 0) goto block_42007761;
    goto block_42007cf3;
block_4200773a: ;
    r11 = *(volatile u32 *)(r2 + 16);
    r10 = 4;
    fn_esp_mprot_monitor_clear_intr();
    if (r10 != 0) goto block_42007d74;
    r12 = *(volatile u32 *)(r2 + 16);
    r11 = 1;
    r10 = 4;
    fn_esp_mprot_set_monitor_en();
    if (r10 != 0) goto block_42007d74;
    r2 = r2 + 4;
    if (r2 != r5) goto block_4200773a;
    r8 = *(volatile u8 *)(r6 + 1);
    if (r8 == 0) goto block_420077cf;
    r8 = *(volatile u32 *)(sp + 8);
    if (r8 == 0) goto block_42007cf0;
block_42007761: ;
    r8 = literal_420006ec;  /* 0x600c10c0 */
    r12 = 1;
    r9 = literal_42000690;  /* 0x600c10d8 */
    memory_barrier();
    *(volatile u32 *)r8 = r12;
    memory_barrier();
    *(volatile u32 *)r9 = r12;
    r2 = r6;
block_42007775: ;
    r11 = *(volatile u32 *)(r2 + 16);
    r10 = r12;
    *(volatile u32 *)(sp + 20) = r8;
    fn_esp_mprot_set_monitor_lock();
    if (r10 != 0) goto block_42007d74;
    r2 = r2 + 4;
    r8 = *(volatile u32 *)(sp + 20);
    r12 = 1;
    if (r2 != r5) goto block_42007775;
    if (r3 == 0) goto block_420077b0;
block_4200778c: ;
    r9 = 1;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    r8 = literal_42000694;  /* 0x600c10fc */
    r2 = r6;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
block_4200779e: ;
    r11 = *(volatile u32 *)(r2 + 16);
    r10 = 2;
    fn_esp_mprot_set_monitor_lock();
    if (r10 != 0) goto block_42007d74;
    r2 = r2 + 4;
    if (r2 != r5) goto block_4200779e;
block_420077b0: ;
    r8 = *(volatile u32 *)(sp + 4);
    if (r8 == 0) goto block_420077cf;
block_420077b4: ;
    r2 = r6;
block_420077b6: ;
    r11 = *(volatile u32 *)(r2 + 16);
    r10 = 4;
    fn_esp_mprot_set_pms_lock();
    if (r10 != 0) goto block_42007d74;
    r11 = *(volatile u32 *)(r2 + 16);
    r10 = 4;
    fn_esp_mprot_set_monitor_lock();
    if (r10 != 0) goto block_42007d74;
    r2 = r2 + 4;
    if (r2 != r5) goto block_420077b6;
block_420077cf: ;
    r8 = *(volatile u32 *)(sp + 16);
    if (r8 == 0) goto block_42007cc5;
block_420077d4: ;
    r8 = 128;
    r11 = literal_42000668;  /* 0x3c0465d4 */
    r10 = sp + r8;
    r12 = 28;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
    r9 = literal_4200066c;  /* 0x3c0465f0 */
    r8 = r10;
    r5 = 0;
    *(volatile u32 *)(sp + 16) = r9;
    r13 = sp + 72;
    r2 = r10;
block_420077f2: ;
    r11 = *(volatile u32 *)(sp + 16);
    r12 = 28;
    r10 = sp + 72;
    *(volatile u32 *)(sp + 20) = r8;
    *(volatile u32 *)(sp + 4) = r13;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
    r13 = *(volatile u32 *)(sp + 4);
    r10 = *(volatile u32 *)(sp + 12);
    r9 = *(volatile u32 *)r13;
    r8 = *(volatile u32 *)(sp + 20);
    r14 = 0;
    if (r9 < r10) goto block_4200781c;
    r5 = r5 * 4u + r8;
    r9 = 2;
    *(volatile u32 *)r5 = r9;
    goto block_42007827;
block_4200781c: ;
    *(volatile u32 *)r2 = r14;
    r5 = r5 + 1;
    r13 = r13 + 4;
    r2 = r2 + 4;
    if (r5 != 7) goto block_420077f2;
block_42007827: ;
    r14 = *(volatile u32 *)(r8 + 4);
    r13 = *(volatile u32 *)r8;
    r14 = r14 << 2;
    r12 = *(volatile u32 *)(r8 + 8);
    r11 = 12;
    r11 = r14 & r11;
    r13 = (r13 >> 0) & 0x3u;
    r9 = *(volatile u32 *)(r8 + 12);
    r11 = r11 | r13;
    r12 = r12 << 4;
    r10 = *(volatile u32 *)(r8 + 16);
    r13 = 48;
    r13 = r12 & r13;
    r9 = r9 << 6;
    r13 = r11 | r13;
    r15 = *(volatile u32 *)(r8 + 20);
    r11 = 0x300;
    r9 = (r9 >> 0) & 0xffu;
    r10 = r10 << 8;
    r10 = r10 & r11;
    r14 = *(volatile u32 *)(r8 + 24);
    r9 = r13 | r9;
    r9 = r9 | r10;
    r12 = r15 << 10;
    r10 = *(volatile u32 *)(sp + 12);
    r12 = (r12 >> 10) & 0x3u;
    r11 = r14 << 12;
    r12 = r12 << 10;
    r11 = (r11 >> 12) & 0x3u;
    r10 = r10 << 6;
    r9 = r9 | r12;
    r11 = r11 << 12;
    r10 = (r10 >> 14) & 0xffu;
    r9 = r9 | r11;
    r10 = r10 << 14;
    r12 = literal_42000670;  /* 0x600c10c4 */
    r9 = r9 | r10;
    *(volatile u32 *)(sp + 40) = r9;
    memory_barrier();
    r11 = *(volatile u32 *)r12;
    r5 = sp + 40;
    if (r11 == r9) goto block_420078af;
    memory_barrier();
    r12 = *(volatile u32 *)r12;
    r10 = literal_420006fc;  /* 0x3c0414ac */
    r11 = r9;
    r8 = literal_42000074;  /* rom_ets_printf */
    invoke(r8);
    r8 = literal_42000280;  /* abort */
    invoke(r8);
block_420078af: ;
    r10 = literal_42000674;  /* 0x600c10c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r10;
    if (r9 == r11) goto block_420078ce;
    memory_barrier();
    r12 = *(volatile u32 *)r10;
    r10 = literal_42000700;  /* 0x3c04150c */
    r8 = literal_42000074;  /* rom_ets_printf */
    invoke(r8);
    r8 = literal_42000280;  /* abort */
    invoke(r8);
block_420078ce: ;
    r10 = literal_42000678;  /* 0x600c10cc */
    memory_barrier();
    r11 = *(volatile u32 *)r10;
    if (r11 == r9) goto block_420078ef;
    memory_barrier();
    r12 = *(volatile u32 *)r10;
    r10 = literal_42000704;  /* 0x3c04156c */
    r11 = r9;
    r8 = literal_42000074;  /* rom_ets_printf */
    invoke(r8);
    r8 = literal_42000280;  /* abort */
    invoke(r8);
block_420078ef: ;
    r9 = literal_42000680;  /* 0xff910000 */
    *(volatile u32 *)(sp + 20) = r8;
    r8 = *(volatile u32 *)(sp + 12);
    r11 = literal_42000668;  /* 0x3c0465d4 */
    r8 = r8 + r9;
    r10 = sp + 100;
    r12 = 28;
    *(volatile u32 *)(sp + 4) = r8;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 20);
    r9 = 0;
    r14 = r10;
    r13 = r8;
    r2 = r9;
block_42007912: ;
    r11 = *(volatile u32 *)(sp + 16);
    r10 = r8;
    r12 = 28;
    *(volatile u32 *)(sp + 24) = r9;
    *(volatile u32 *)(sp + 20) = r13;
    *(volatile u32 *)(sp + 12) = r14;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
    r13 = *(volatile u32 *)(sp + 20);
    r9 = literal_42000680;  /* 0xff910000 */
    r8 = r10;
    r10 = *(volatile u32 *)r13;
    r11 = *(volatile u32 *)(sp + 4);
    r10 = r10 + r9;
    r14 = *(volatile u32 *)(sp + 12);
    r9 = *(volatile u32 *)(sp + 24);
    r15 = sp + 100;
    if (r10 < r11) goto block_42007945;
    r9 = r9 * 4u + r15;
    r8 = 2;
    *(volatile u32 *)r9 = r8;
    goto block_42007950;
block_42007945: ;
    *(volatile u32 *)r14 = r2;
    r9 = r9 + 1;
    r13 = r13 + 4;
    r14 = r14 + 4;
    if (r9 != 7) goto block_42007912;
block_42007950: ;
    r13 = *(volatile u32 *)(r15 + 4);
    r11 = *(volatile u32 *)r15;
    r14 = *(volatile u32 *)(r15 + 8);
    r13 = r13 << 2;
    r12 = 12;
    r12 = r13 & r12;
    r8 = *(volatile u32 *)(r15 + 12);
    r11 = (r11 >> 0) & 0x3u;
    r11 = r12 | r11;
    r13 = r14 << 4;
    r10 = *(volatile u32 *)(r15 + 16);
    r9 = *(volatile u32 *)(r15 + 20);
    r12 = 48;
    r12 = r13 & r12;
    r8 = r8 << 6;
    r12 = r11 | r12;
    r10 = r10 << 8;
    r9 = r9 << 10;
    r11 = 0x300;
    r14 = *(volatile u32 *)(r15 + 24);
    r8 = (r8 >> 0) & 0xffu;
    r8 = r12 | r8;
    r12 = r10 & r11;
    r11 = (r9 >> 10) & 0x3u;
    r9 = *(volatile u32 *)(sp + 4);
    r10 = r14 << 12;
    r11 = r11 << 10;
    r8 = r8 | r12;
    r10 = (r10 >> 12) & 0x3u;
    r9 = r9 << 6;
    r8 = r8 | r11;
    r10 = r10 << 12;
    r9 = (r9 >> 14) & 0xffu;
    r8 = r8 | r10;
    r9 = r9 << 14;
    r10 = literal_42000684;  /* 0x600c10d0 */
    r8 = r8 | r9;
    *(volatile u32 *)r5 = r8;
    memory_barrier();
    r11 = *(volatile u32 *)r10;
    if (r11 == r8) goto block_420079d7;
    memory_barrier();
    r12 = *(volatile u32 *)r10;
    r10 = literal_42000708;  /* 0x3c0415cc */
    r11 = r8 | r8;
    r8 = literal_42000074;  /* rom_ets_printf */
    invoke(r8);
    r8 = literal_42000280;  /* abort */
    invoke(r8);
block_420079d7: ;
    r8 = literal_42000688;  /* 0x600c10d4 */
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    if (r9 == r11) goto block_420079f6;
    memory_barrier();
    r12 = *(volatile u32 *)r8;
    r10 = literal_4200070c;  /* 0x3c04162c */
    r8 = literal_42000074;  /* rom_ets_printf */
    invoke(r8);
    r8 = literal_42000280;  /* abort */
    invoke(r8);
block_420079f6: ;
    r12 = -1;
    r11 = r5;
    r10 = 1;
    fn_esp_mprot_get_pms_area();
    if (r10 != 0) goto block_42007d74;
    r12 = *(volatile u32 *)r5;
    if (r12 == 5) goto block_42007a1a;
    r10 = literal_42000710;  /* 0x3c04168c */
    r11 = 5;
    r8 = literal_42000074;  /* rom_ets_printf */
    invoke(r8);
    r8 = literal_42000280;  /* abort */
    invoke(r8);
block_42007a1a: ;
    r12 = -1;
    r11 = r5;
    r10 = 2;
    fn_esp_mprot_get_pms_area();
    if (r10 != 0) goto block_42007d74;
    r12 = *(volatile u32 *)r5;
    if (r12 == 5) goto block_42007a3e;
    r10 = literal_42000714;  /* 0x3c0416e8 */
    r11 = 5;
    r8 = literal_42000074;  /* rom_ets_printf */
    invoke(r8);
    r8 = literal_42000280;  /* abort */
    invoke(r8);
block_42007a3e: ;
    r12 = -1;
    r11 = r5;
    r10 = 4;
    fn_esp_mprot_get_pms_area();
    if (r10 != 0) goto block_42007d74;
    r12 = *(volatile u32 *)r5;
    if (r12 == 5) goto block_42007a62;
    r10 = literal_42000718;  /* 0x3c041744 */
    r11 = 5;
    r8 = literal_42000074;  /* rom_ets_printf */
    invoke(r8);
    r8 = literal_42000280;  /* abort */
    invoke(r8);
block_42007a62: ;
    r12 = -1;
    r11 = r5;
    r10 = 8;
    fn_esp_mprot_get_pms_area();
    if (r10 != 0) goto block_42007d74;
    r8 = *(volatile u32 *)r5;
    *(volatile u32 *)(sp + 4) = r8;
    if (r8 == 0) goto block_42007a8a;
    r10 = literal_4200071c;  /* 0x3c0417a0 */
    r12 = r8 | r8;
    r11 = 0;
    r8 = literal_42000074;  /* rom_ets_printf */
    invoke(r8);
    r8 = literal_42000280;  /* abort */
    invoke(r8);
block_42007a8a: ;
    r12 = -1;
    r11 = r5;
    r10 = 16;
    fn_esp_mprot_get_pms_area();
    if (r10 != 0) goto block_42007d74;
    r12 = *(volatile u32 *)r5;
    if (r12 == 1) goto block_42007aae;
    r10 = literal_42000720;  /* 0x3c0417fc */
    r11 = 1;
    r8 = literal_42000074;  /* rom_ets_printf */
    invoke(r8);
    r8 = literal_42000280;  /* abort */
    invoke(r8);
block_42007aae: ;
    r12 = -1;
    r11 = r5;
    r10 = 32;
    fn_esp_mprot_get_pms_area();
    if (r10 != 0) goto block_42007d74;
    r12 = *(volatile u32 *)r5;
    if (r12 == 3) goto block_42007ad2;
    r10 = literal_42000724;  /* 0x3c041858 */
    r11 = 3;
    r8 = literal_42000074;  /* rom_ets_printf */
    invoke(r8);
    r8 = literal_42000280;  /* abort */
    invoke(r8);
block_42007ad2: ;
    r12 = -1;
    r11 = r5;
    r10 = 64;
    fn_esp_mprot_get_pms_area();
    if (r10 != 0) goto block_42007d74;
    r12 = *(volatile u32 *)r5;
    if (r12 == 3) goto block_42007af6;
    r10 = literal_42000728;  /* 0x3c0418b4 */
    r11 = 3;
    r8 = literal_42000074;  /* rom_ets_printf */
    invoke(r8);
    r8 = literal_42000280;  /* abort */
    invoke(r8);
block_42007af6: ;
    r12 = -1;
    r11 = r5;
    r10 = 128;
    fn_esp_mprot_get_pms_area();
    if (r10 != 0) goto block_42007d74;
    r12 = *(volatile u32 *)r5;
    if (r12 == 3) goto block_42007b1a;
    r10 = literal_4200072c;  /* 0x3c041910 */
    r11 = 3;
    r8 = literal_42000074;  /* rom_ets_printf */
    invoke(r8);
    r8 = literal_42000280;  /* abort */
    invoke(r8);
block_42007b1a: ;
    r8 = *(volatile u32 *)(sp + 8);
    if (r8 == 0) goto block_42007b5d;
    r2 = r6 + 16;
    r5 = 0;
    r11 = sp + 38;
    goto block_42007b2d;
block_42007b2a: ;
    r5 = 1;
block_42007b2d: ;
    r12 = *(volatile u32 *)r2;
    r10 = 1;
    *(volatile u32 *)(sp + 12) = r11;
    fn_esp_mprot_get_monitor_en();
    if (r10 != 0) goto block_42007d74;
    r11 = *(volatile u32 *)(sp + 12);
    r8 = *(volatile u8 *)r11;
    if (r8 != 0) goto block_42007b56;
    r5 = r5 * 4u + r6;
    r11 = *(volatile u32 *)(r5 + 16);
    r10 = literal_42000730;  /* 0x3c04196c */
    r8 = literal_42000074;  /* rom_ets_printf */
    invoke(r8);
    r8 = literal_42000280;  /* abort */
    invoke(r8);
block_42007b56: ;
    r5 = r5 + 1;
    r2 = r2 + 4;
    if (r5 < r4) goto block_42007b2a;
block_42007b5d: ;
    if (r3 == 0) goto block_42007b9d;
    r2 = r6 + 16;
    r5 = 0;
    r11 = sp + 38;
    goto block_42007b6d;
block_42007b6a: ;
    r5 = 1;
block_42007b6d: ;
    r12 = *(volatile u32 *)r2;
    r10 = 2;
    *(volatile u32 *)(sp + 12) = r11;
    fn_esp_mprot_get_monitor_en();
    if (r10 != 0) goto block_42007d74;
    r11 = *(volatile u32 *)(sp + 12);
    r8 = *(volatile u8 *)r11;
    if (r8 != 0) goto block_42007b96;
    r5 = r5 * 4u + r6;
    r11 = *(volatile u32 *)(r5 + 16);
    r10 = literal_42000734;  /* 0x3c0419c8 */
    r8 = literal_42000074;  /* rom_ets_printf */
    invoke(r8);
    r8 = literal_42000280;  /* abort */
    invoke(r8);
block_42007b96: ;
    r5 = r5 + 1;
    r2 = r2 + 4;
    if (r5 < r4) goto block_42007b6a;
block_42007b9d: ;
    r8 = *(volatile u8 *)(r6 + 1);
    if (r8 == 0) goto block_42007cc5;
    r8 = *(volatile u32 *)(sp + 8);
    if (r8 == 0) goto block_42007c35;
    r8 = literal_420006ec;  /* 0x600c10c0 */
    r13 = 0;
    memory_barrier();
    r10 = *(volatile u32 *)r8;
    r8 = 1;
    r9 = r10 - 1;
    r5 = sp + 39;
    if (r9 != 0) r8 = r13;
    *(volatile u8 *)r5 = r8;
    if (r10 == 1) goto block_42007bd2;
    r10 = literal_42000738;  /* 0x3c041a24 */
    r8 = literal_42000074;  /* rom_ets_printf */
    invoke(r8);
    r8 = literal_42000280;  /* abort */
    invoke(r8);
block_42007bd2: ;
    r8 = literal_42000690;  /* 0x600c10d8 */
    r9 = r6 + 16;
    memory_barrier();
    r11 = *(volatile u32 *)r8;
    r8 = 0;
    r12 = r11 - 1;
    if (r12 != 0) r10 = r13;
    *(volatile u8 *)r5 = r10;
    r2 = r8;
    if (r11 == 1) goto block_42007c02;
    r10 = literal_4200073c;  /* 0x3c041a88 */
    r8 = literal_42000074;  /* rom_ets_printf */
    invoke(r8);
    r8 = literal_42000280;  /* abort */
    invoke(r8);
block_42007bfb: ;
    r2 = 1;
    goto block_42007c02;
block_42007c02: ;
    r12 = *(volatile u32 *)r9;
    r11 = r5 | r5;
    r10 = 1;
    *(volatile u32 *)(sp + 8) = r9;
    fn_esp_mprot_get_monitor_lock();
    if (r10 != 0) goto block_42007d74;
    r8 = *(volatile u8 *)r5;
    r9 = *(volatile u32 *)(sp + 8);
    if (r8 != 0) goto block_42007c2e;
    r8 = r2 * 4u + r6;
    r11 = *(volatile u32 *)(r8 + 16);
    r10 = literal_42000740;  /* 0x3c041aec */
    r8 = literal_42000074;  /* rom_ets_printf */
    invoke(r8);
    r8 = literal_42000280;  /* abort */
    invoke(r8);
block_42007c2e: ;
    r2 = r2 + 1;
    r9 = r9 + 4;
    if (r2 < r4) goto block_42007bfb;
block_42007c35: ;
    if (r3 == 0) goto block_42007cc5;
    r8 = literal_420006ec;  /* 0x600c10c0 */
    r11 = 0;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r9 = 1;
    r10 = r8 - 1;
    r5 = sp + 39;
    if (r10 != 0) r9 = r11;
    *(volatile u8 *)r5 = r9;
    if (r8 == 1) goto block_42007c63;
    r10 = literal_42000744;  /* 0x3c041b58 */
    r8 = literal_42000074;  /* rom_ets_printf */
    invoke(r8);
    r8 = literal_42000280;  /* abort */
    invoke(r8);
block_42007c63: ;
    r10 = literal_42000694;  /* 0x600c10fc */
    r2 = *(volatile u32 *)(sp + 4);
    memory_barrier();
    r10 = *(volatile u32 *)r10;
    r9 = r6 + 16;
    r12 = r10 - 1;
    if (r12 != 0) r8 = r11;
    *(volatile u8 *)r5 = r8;
    if (r10 == 1) goto block_42007c92;
    r10 = literal_42000748;  /* 0x3c041bbc */
    r8 = literal_42000074;  /* rom_ets_printf */
    invoke(r8);
    r8 = literal_42000280;  /* abort */
    invoke(r8);
block_42007c8a: ;
    r2 = 1;
    goto block_42007c92;
block_42007c92: ;
    r12 = *(volatile u32 *)r9;
    r11 = r5 | r5;
    r10 = 2;
    *(volatile u32 *)(sp + 4) = r9;
    fn_esp_mprot_get_monitor_lock();
    if (r10 != 0) goto block_42007d74;
    r8 = *(volatile u8 *)r5;
    r9 = *(volatile u32 *)(sp + 4);
    if (r8 != 0) goto block_42007cbe;
    r8 = r2 * 4u + r6;
    r11 = *(volatile u32 *)(r8 + 16);
    r10 = literal_4200074c;  /* 0x3c041c20 */
    r8 = literal_42000074;  /* rom_ets_printf */
    invoke(r8);
    r8 = literal_42000280;  /* abort */
    invoke(r8);
block_42007cbe: ;
    r2 = r2 + 1;
    r9 = r9 + 4;
    if (r2 < r4) goto block_42007c8a;
block_42007cc5: ;
    r10 = literal_4200068c;  /* 0x3fca5c00 */
    r12 = 24;
    r11 = r6;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
block_42007cd2: ;
    r10 = 0;
    goto block_42007d74;
block_42007cd8: ;
    r10 = 0x102;
    goto block_42007d74;
block_42007ce0: ;
    r10 = 0x101;
    goto block_42007d74;
block_42007ce8: ;
    r10 = literal_4200065c;  /* 0x0000d008 */
    goto block_42007d74;
block_42007cf0: ;
    if (r3 == 0) goto block_420077b4;
block_42007cf3: ;
    r8 = literal_420006ec;  /* 0x600c10c0 */
    goto block_4200778c;
block_42007cf9: ;
    if (r3 != 0) goto block_420076f2;
    goto block_42007725;
block_42007d00: ;
    r8 = literal_420006f0;  /* 0x40395b00 */
    r9 = *(volatile u32 *)(r6 + 4);
    if (r9 == 0) r9 = r8;
    r8 = literal_42000660;  /* 0xbfc88000 */
    r10 = r9;
    *(volatile u32 *)(sp + 12) = r9;
    r9 = literal_42000664;  /* 0x00067fff */
    r8 = r10 + r8;
    r10 = 2;
    if (r9 < r8) goto block_42007d1c;
    goto block_42007489;
block_42007d1c: ;
    goto block_4200755c;
block_42007d1f: ;
    if (r3 == 0) goto block_42007d24;
    goto block_4200734d;
block_42007d24: ;
    goto block_420073cc;
block_42007d27: ;
    r9 = literal_420006b0;  /* 0x600c1100 */
    r10 = -4;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 & r10;
    r10 = 1;
    r8 = r8 | r10;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r10 = 12;
    r8 = r8 | r10;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r10 = 48;
    r8 = r8 | r10;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r10 = 192;
    r8 = r8 | r10;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
block_42007d6c: ;
    r8 = *(volatile u32 *)(sp + 4);
    if (r8 != 0) goto block_4200768a;
    goto block_42007693;
block_42007d74: ;
    r8 = literal_42000080;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_42007d8a;
    r8 = literal_420000ac;  /* __stack_chk_fail */
    invoke(r8);
block_42007d8a: ;
    r2 = r10;
    return;
}
