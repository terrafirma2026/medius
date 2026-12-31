#include "registers.h"

/* 0x4038450c  spi_flash_encryption_hal_done */
void fn_spi_flash_encryption_hal_done(void)
{
    frame_allocate(32);
    r8 = literal_40374c98;  /* 0x600cc058 */
block_40384512: ;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    if (r9 == 1) goto block_40384512;
    r9 = literal_40374c9c;  /* 0x600cc050 */
    r10 = 1;
    memory_barrier();
    *(volatile u32 *)r9 = r10;
block_40384524: ;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    if (r9 != 3) goto block_40384524;
    return;
}

/* 0x4038a4c0  _frxt_setup_switch */
void fn__frxt_setup_switch(void)
{
    frame_allocate(16);
    r3 = system_prid;
    r3 = (r3 >> 13) & 0x1u;
    r2 = literal_40374fa4;  /* 0x3fcb3690 */
    r2 = r3 * 4u + r2;
    r3 = 1;
    *(volatile u32 *)r2 = r3;
    return;
}

/* 0x403959f0  _xt_coproc_init */
void fn__xt_coproc_init(void)
{
    frame_allocate(16);
    r2 = literal_40374b5c;  /* 0x3fca65a0 */
    r3 = r2 + 32;
    r4 = 0;
block_403959fc: ;
    *(volatile u32 *)r2 = r4;
    r2 = r2 + 4;
    if (r2 < r3) goto block_403959fc;
    return;
}

/* 0x40395a9c  xt_ints_on */
void fn_xt_ints_on(void)
{
    frame_allocate(16);
    r3 = 0;
    swap_register(&r3, &system_intenable);
    register_barrier();
    r2 = r3 | r2;
    system_intenable = r2;
    register_barrier();
    r2 = r3;
    return;
}

/* 0x40395ab4  xt_ints_off */
void fn_xt_ints_off(void)
{
    frame_allocate(16);
    r4 = 0;
    swap_register(&r4, &system_intenable);
    register_barrier();
    r3 = r4 | r2;
    r3 = r3 ^ r2;
    system_intenable = r3;
    register_barrier();
    r2 = r4;
    return;
}

/* 0x403844cc  spi_flash_encryption_hal_prepare */
void fn_spi_flash_encryption_hal_prepare(void)
{
    frame_allocate(32);
    r8 = literal_40374c88;  /* 0x600cc040 */
    r9 = r4 >> 5;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    r9 = literal_40374c8c;  /* 0x600cc048 */
    r8 = (r2 >> 0) & 0x3fu;
    memory_barrier();
    *(volatile u32 *)r9 = r2;
    r10 = 64;
    r9 = r4 + r8;
    r12 = r4 | r4;
    r11 = r3 | r3;
    if (r10 >= r9) goto block_403844f5;
    fn_abort();
block_403844f5: ;
    r10 = literal_40374c90;  /* 0x600cc000 */
    r10 = r8 + r10;
    r8 = literal_40374580;  /* rom_memcpy */
    invoke(r8);
    r8 = literal_40374c94;  /* 0x600cc04c */
    r9 = 1;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    return;
}

/* 0x40387578  __stack_chk_fail */
void fn___stack_chk_fail(void)
{
    frame_allocate(32);
    r10 = literal_40374e98;  /* 0x3fca69fc */
    fn_esp_system_abort();
}

/* 0x40392db8  esp_flash_read_encrypted */
void fn_esp_flash_read_encrypted(void)
{
    frame_allocate(64);
    r8 = literal_40374444;  /* 0x3fca688c */
    r9 = literal_40374428;  /* 0x3fcb3174 */
    r8 = *(volatile u32 *)r8;
    memory_barrier();
    r9 = *(volatile u32 *)r9;
    r6 = r3;
    r8 = *(volatile u32 *)(r8 + 8);
    r10 = sp + 12;
    *(volatile u32 *)r10 = r2;
    memory_barrier();
    *(volatile u32 *)(sp + 28) = r9;
    invoke(r8);
    r3 = sp + 28;
    r2 = r10;
    if (r10 != 0) goto block_40392e38;
    r9 = literal_40374430;  /* 0x3fceffe4 */
    r8 = r6 + r5;
    r9 = *(volatile u32 *)r9;
    r9 = *(volatile u32 *)(r9 + 4);
    if (r9 < r8) goto block_40392e2c;
    if (r5 == 0) goto block_40392e38;
    if (r4 == 0) goto block_40392e35;
    r8 = (r6 >> 0) & 0xffffu;
    r10 = (r6 >> 16) & 0xffffu;
    r14 = sp + 24;
    r13 = sp + 20;
    r12 = 2;
    r11 = r8 + r5;
    r10 = r10 << 16;
    *(volatile u32 *)(sp + 8) = r8;
    r8 = literal_40375360;  /* spi_flash_mmap */
    invoke(r8);
    r2 = r10;
    if (r10 != 0) goto block_40392e38;
    r11 = *(volatile u32 *)(sp + 20);
    r8 = *(volatile u32 *)(sp + 8);
    r12 = r5;
    r11 = r11 + r8;
    r10 = r4;
    r8 = literal_40374580;  /* rom_memcpy */
    invoke(r8);
    r10 = *(volatile u32 *)(sp + 24);
    r8 = literal_40375364;  /* spi_flash_munmap */
    invoke(r8);
    goto block_40392e38;
block_40392e2c: ;
    r2 = 0x104;
    goto block_40392e38;
block_40392e35: ;
    r2 = 0x102;
block_40392e38: ;
    r8 = literal_40374428;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)r3;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_40392e4e;
    sp = sp | sp;
    fn___stack_chk_fail();
block_40392e4e: ;
    return;
}

/* 0x40393f6c  spi_flash_chip_generic_write_encrypted */
void fn_spi_flash_chip_generic_write_encrypted(void)
{
    frame_allocate(48);
    r8 = literal_40375330;  /* 0x3fcb30e4 */
    r9 = r5;
    r8 = *(volatile u32 *)r8;
    r6 = r3;
    r5 = r2;
    r3 = r9 | r9;
    if (r8 == r2) goto block_40393f89;
block_40393f80: ;
    r8 = 0x106;
    goto block_40394030;
block_40393f89: ;
    r2 = literal_403753d0;  /* 0x3fca6724 */
    r11 = r9;
    r8 = *(volatile u32 *)(r2 + 20);
    r10 = r4;
    invoke(r8);
    if (r10 == 0) goto block_40393f80;
    r8 = *(volatile u32 *)r2;
    invoke(r8);
    if (r3 != 0) goto block_40393fa9;
block_40393f9f: ;
    r8 = *(volatile u32 *)(r2 + 4);
    invoke(r8);
    r8 = 0;
    goto block_40394030;
block_40393fa9: ;
    r8 = (r4 >> 0) & 0x3fu;
    r9 = (r4 >> 0) & 0x1fu;
    if (r8 != 0) goto block_40393fbd;
    r8 = 63;
    r7 = 64;
    if (r8 < r3) goto block_40393fca;
    goto block_40393fc1;
block_40393fbd: ;
    r7 = 16;
    if (r9 != 0) goto block_40393fca;
block_40393fc1: ;
    r8 = 31;
    r7 = 32;
    if (r8 < r3) goto block_40393fca;
    r7 = 16;
block_40393fca: ;
    r8 = *(volatile u32 *)(r2 + 8);
    r12 = r7;
    r11 = r6;
    r10 = r4;
    invoke(r8);
    r8 = *(volatile u32 *)(r5 + 4);
    r11 = 0;
    r8 = *(volatile u32 *)(r8 + 44);
    r10 = r5 | r5;
    invoke(r8);
    r8 = r10;
    if (r10 != 0) goto block_40394022;
    r8 = *(volatile u32 *)(r2 + 12);
    invoke(r8);
    r8 = *(volatile u32 *)(r5 + 4);
    r13 = r3;
    r8 = *(volatile u32 *)(r8 + 68);
    r12 = r4;
    r11 = r6;
    r10 = r5;
    invoke(r8);
    r8 = r10;
    r10 = r5;
    if (r8 != 0) goto block_40394022;
    r8 = *(volatile u32 *)(r5 + 4);
    r9 = *(volatile u32 *)(r8 + 4);
    r8 = *(volatile u32 *)(r8 + 84);
    r11 = *(volatile u32 *)(r9 + 16);
    invoke(r8);
    r8 = r10;
    if (r10 != 0) goto block_40394022;
    r8 = *(volatile u32 *)(r2 + 16);
    r3 = r3 - r7;
    invoke(r8);
    r6 = r6 + r7;
    r4 = r4 + r7;
    if (r3 != 0) goto block_40393fa9;
    goto block_40393f9f;
block_40394022: ;
    r9 = *(volatile u32 *)(r2 + 16);
    *(volatile u32 *)(sp + 12) = r8;
    invoke(r9);
    r9 = *(volatile u32 *)(r2 + 4);
    invoke(r9);
    r8 = *(volatile u32 *)(sp + 12);
block_40394030: ;
    r2 = r8;
    return;
}

/* 0x4038aac4  __ieee754_sqrtf */
void fn___ieee754_sqrtf(void)
{
    frame_allocate(16);
    f1 = bits_float(r2);
    f2 = fp_sqrt_seed(f1);
    f3 = fp_constant(0);
    fp_multiply_add_step(&f3, f2, f2);
    f4 = fp_normalize(f1);
    f0 = fp_constant(3);
    fp_adjust_exponent(&f4, f0);
    fp_multiply_add_step(&f0, f3, f4);
    f3 = fp_normalize(f1);
    f5 = -f3;
    fp_multiply_add_step(&f2, f0, f2);
    f0 = fp_constant(0);
    f6 = fp_constant(0);
    f7 = fp_constant(0);
    fp_multiply_add_step(&f0, f5, f2);
    fp_multiply_add_step(&f6, f2, f4);
    f4 = fp_constant(3);
    fp_multiply_add_step(&f7, f4, f2);
    fp_multiply_add_step(&f3, f0, f0);
    fp_multiply_add_step(&f4, f6, f2);
    f2 = -f7;
    fp_multiply_add_step(&f0, f3, f2);
    fp_multiply_add_step(&f7, f4, f7);
    f2 = fp_make_adjustment(f1);
    f1 = fp_normalize(f1);
    fp_multiply_add_step(&f1, f0, f0);
    f3 = -f7;
    fp_adjust_exponent_mantissa(&f0, f2);
    fp_adjust_exponent(&f3, f2);
    fp_div_step(&f0, f1, f3);
    r2 = float_bits(f0);
    return;
}

/* 0x40392fec  esp_flash_write_encrypted */
void fn_esp_flash_write_encrypted(void)
{
    frame_allocate(144);
    r8 = literal_40374444;  /* 0x3fca688c */
    r9 = literal_40374428;  /* 0x3fcb3174 */
    r8 = *(volatile u32 *)r8;
    memory_barrier();
    r9 = *(volatile u32 *)r9;
    r11 = r4;
    r8 = *(volatile u32 *)(r8 + 8);
    r6 = sp + 28;
    r10 = r6;
    *(volatile u32 *)r6 = r2;
    memory_barrier();
    *(volatile u32 *)(sp + 108) = r9;
    *(volatile u32 *)(sp + 12) = r11;
    invoke(r8);
    r4 = sp + 108;
    r8 = r10;
    if (r10 != 0) goto block_40393240;
    r9 = *(volatile u32 *)r6;
    r10 = *(volatile u32 *)(r9 + 4);
    r10 = *(volatile u32 *)(r10 + 68);
    if (r10 == 0) goto block_403931fe;
    r10 = literal_40375330;  /* 0x3fcb30e4 */
    r10 = *(volatile u32 *)r10;
    if (r9 == r10) goto block_4039302f;
    goto block_40393204;
block_4039302f: ;
    r10 = *(volatile u32 *)(r9 + 8);
    r13 = *(volatile u32 *)(r10 + 8);
    if (r13 == 0) goto block_40393050;
    r10 = *(volatile u32 *)(r9 + 12);
    r12 = r5;
    r11 = r3;
    *(volatile u32 *)(sp + 16) = r8;
    invoke(r13);
    r9 = 0x10d;
    if (r10 != r9) goto block_40393049;
    goto block_4039320a;
block_40393049: ;
    r8 = *(volatile u32 *)(sp + 16);
    if (r10 == 0) goto block_40393050;
    fn_abort();
block_40393050: ;
    r9 = *(volatile u32 *)(sp + 12);
    if (r9 == 0) goto block_40393079;
    r10 = *(volatile u32 *)r6;
    r9 = *(volatile u32 *)(r10 + 20);
    if (r9 < r3) goto block_40393079;
    r9 = r9 - r3;
    if (r9 < r5) goto block_40393079;
    r9 = (r3 >> 0) & 0xfu;
    if (r9 == 0) goto block_40393080;
    r8 = literal_40374634;  /* 0x3fca5bc0 */
    r8 = *(volatile u32 *)r8;
    if (r8 == 0) goto block_40393079;
    r11 = literal_40375338;  /* 0x3fca68a0 */
    r10 = literal_4037536c;  /* 0x3fca6830 */
    r8 = literal_40374588;  /* rom_ets_printf */
    invoke(r8);
block_40393079: ;
    r8 = 0x102;
    goto block_40393240;
block_40393080: ;
    if (r5 == 0) goto block_40393240;
    r2 = (r5 >> 0) & 0xfu;
    if (r2 == 0) goto block_403930a4;
    r8 = literal_40374634;  /* 0x3fca5bc0 */
    r8 = *(volatile u32 *)r8;
    if (r8 != 0) goto block_40393095;
block_4039308f: ;
    r8 = 0x104;
    goto block_40393240;
block_40393095: ;
    r11 = literal_40375338;  /* 0x3fca68a0 */
    r10 = literal_40375370;  /* 0x3fca67f4 */
    r8 = literal_40374588;  /* rom_ets_printf */
    invoke(r8);
    goto block_4039308f;
block_403930a4: ;
    r8 = *(volatile u32 *)(sp + 12);
    r12 = literal_40374d20;  /* 0xc0378000 */
    r12 = r8 + r12;
    r8 = literal_40374d24;  /* 0x00077fff */
    if (r8 >= r12) goto block_403930bc;
block_403930b1: ;
    *(volatile u32 *)(sp + 24) = r12;
    *(volatile u32 *)(sp + 20) = r3;
    *(volatile u32 *)(sp + 16) = r5;
    goto block_403930ea;
block_403930bc: ;
    r8 = literal_40374444;  /* 0x3fca688c */
    *(volatile u32 *)(sp + 16) = r12;
    r8 = *(volatile u32 *)r8;
    r8 = *(volatile u32 *)r8;
    invoke(r8);
    r12 = *(volatile u32 *)(sp + 16);
    r8 = r10;
    if (r10 == 0) goto block_403930b1;
    r9 = literal_40374634;  /* 0x3fca5bc0 */
    r9 = *(volatile u32 *)r9;
    if (r9 == 0) goto block_40393240;
    *(volatile u32 *)(sp + 12) = r10;
    r11 = literal_40375338;  /* 0x3fca68a0 */
    r10 = literal_40375374;  /* 0x3fca67d0 */
    r8 = literal_40374588;  /* rom_ets_printf */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 12);
    goto block_40393240;
block_403930ea: ;
    r8 = *(volatile u32 *)(sp + 20);
    r9 = *(volatile u32 *)(sp + 12);
    r5 = r2 + r8;
    r8 = (r5 >> 0) & 0x3fu;
    r11 = r9 + r2;
    if (r8 != 0) goto block_40393111;
    r8 = *(volatile u32 *)(sp + 16);
    r9 = 63;
    r8 = r8 - r2;
    if (r9 >= r8) goto block_4039311c;
    r12 = 64;
    r10 = sp + 44;
    r8 = literal_40374580;  /* rom_memcpy */
    invoke(r8);
    r3 = 64;
    goto block_4039313e;
block_40393111: ;
    r8 = (r5 >> 0) & 0x1fu;
    if (r8 != 0) goto block_40393131;
    r8 = *(volatile u32 *)(sp + 16);
    r8 = r8 - r2;
block_4039311c: ;
    r9 = 31;
    if (r9 >= r8) goto block_40393131;
    r12 = 32;
    r10 = sp + 44;
    r8 = literal_40374580;  /* rom_memcpy */
    invoke(r8);
    r3 = 32;
    goto block_4039313e;
block_40393131: ;
    r12 = 16;
    r10 = sp + 44;
    r8 = literal_40374580;  /* rom_memcpy */
    invoke(r8);
    r3 = 16;
block_4039313e: ;
    r8 = literal_40374d24;  /* 0x00077fff */
    r9 = *(volatile u32 *)(sp + 24);
    r10 = *(volatile u32 *)r6;
    if (r8 < r9) goto block_4039314b;
    goto block_40393229;
block_4039314b: ;
    r8 = literal_40374444;  /* 0x3fca688c */
    r8 = *(volatile u32 *)r8;
    r8 = *(volatile u32 *)r8;
    invoke(r8);
    r11 = r10;
    if (r10 == 0) goto block_40393210;
    goto block_403931b6;
block_4039315d: ;
    r8 = literal_40374444;  /* 0x3fca688c */
    r10 = *(volatile u32 *)r6;
    r8 = *(volatile u32 *)r8;
    r8 = *(volatile u32 *)(r8 + 4);
    invoke(r8);
    r11 = r10;
    if (r10 != 0) goto block_403931b6;
block_4039316e: ;
    r8 = *(volatile u32 *)(sp + 16);
    r2 = r2 + r3;
    if (r2 >= r8) goto block_40393178;
    goto block_403930ea;
block_40393178: ;
    r5 = r8;
    r12 = *(volatile u32 *)(sp + 24);
    r8 = literal_40374d24;  /* 0x00077fff */
    r3 = *(volatile u32 *)(sp + 20);
    if (r8 >= r12) goto block_4039319d;
block_40393184: ;
    r8 = literal_40374444;  /* 0x3fca688c */
    r12 = 0;
    r8 = *(volatile u32 *)r8;
    r10 = *(volatile u32 *)r6;
    r8 = *(volatile u32 *)(r8 + 12);
    r14 = r5;
    r13 = r3;
    r11 = r12;
    invoke(r8);
    r8 = r10;
    goto block_40393240;
block_4039319d: ;
    r8 = literal_40374444;  /* 0x3fca688c */
    r10 = *(volatile u32 *)r6;
    r8 = *(volatile u32 *)r8;
    r11 = 0;
    r8 = *(volatile u32 *)(r8 + 4);
    invoke(r8);
    r8 = r10;
    if (r10 == 0) goto block_40393184;
    goto block_403931bc;
block_403931b6: ;
    r3 = *(volatile u32 *)(sp + 20);
    r5 = *(volatile u32 *)(sp + 16);
    r8 = r11;
block_403931bc: ;
    *(volatile u32 *)(sp + 12) = r8;
    r8 = literal_40374444;  /* 0x3fca688c */
    r10 = *(volatile u32 *)r6;
    r9 = *(volatile u32 *)r8;
    r11 = 0;
    r9 = *(volatile u32 *)(r9 + 4);
    invoke(r9);
    r8 = literal_40374444;  /* 0x3fca688c */
    r10 = *(volatile u32 *)r6;
    r9 = *(volatile u32 *)r8;
    r11 = *(volatile u32 *)(sp + 12);
    r9 = *(volatile u32 *)(r9 + 12);
    r14 = r5;
    r13 = r3;
    r12 = 0;
    invoke(r9);
    r8 = *(volatile u32 *)(sp + 12);
    if (r10 == 0) goto block_40393240;
    r9 = literal_40374634;  /* 0x3fca5bc0 */
    r9 = *(volatile u32 *)r9;
    if (r9 == 0) goto block_40393240;
    r11 = literal_40375338;  /* 0x3fca68a0 */
    r10 = literal_40375378;  /* 0x3fca67b4 */
    r8 = literal_40374588;  /* rom_ets_printf */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 12);
    goto block_40393240;
block_403931fe: ;
    r8 = literal_40375344;  /* 0x00006005 */
    goto block_40393240;
block_40393204: ;
    r8 = 0x106;
    goto block_40393240;
block_4039320a: ;
    r8 = r10;
    goto block_40393240;
block_40393210: ;
    r10 = *(volatile u32 *)r6;
    r11 = sp + 44;
    r8 = *(volatile u32 *)(r10 + 4);
    r13 = r3;
    r8 = *(volatile u32 *)(r8 + 80);
    r12 = r5;
    invoke(r8);
    r11 = r10;
    if (r10 == 0) goto block_4039315d;
    goto block_403931b6;
block_40393229: ;
    r8 = *(volatile u32 *)(r10 + 4);
    r11 = sp + 44;
    r8 = *(volatile u32 *)(r8 + 80);
    r13 = r3;
    r12 = r5;
    invoke(r8);
    r11 = r10;
    if (r10 == 0) goto block_4039316e;
    goto block_403931b6;
block_40393240: ;
    r9 = literal_40374428;  /* 0x3fcb3174 */
    memory_barrier();
    r10 = *(volatile u32 *)r4;
    memory_barrier();
    r9 = *(volatile u32 *)r9;
    if (r10 == r9) goto block_40393256;
    sp = sp | sp;
    fn___stack_chk_fail();
block_40393256: ;
    r2 = r8;
    return;
}
