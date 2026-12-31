#include "registers.h"

/* 0x420234d8  esp_sha_write_digest_state */
void fn_esp_sha_write_digest_state(void)
{
    frame_allocate(32);
    r10 = r2 | r2;
    r11 = r3 | r3;
    fn_sha_hal_write_digest();
    return;
}

/* 0x420234e8  esp_sha_read_digest_state */
void fn_esp_sha_read_digest_state(void)
{
    frame_allocate(32);
    r10 = r2 | r2;
    r11 = r3 | r3;
    fn_sha_hal_read_digest();
    return;
}

/* 0x42022a34  esp_sha_hash_finish */
void fn_esp_sha_hash_finish(void)
{
    frame_allocate(32);
    r14 = 0;
    r9 = 1;
    r10 = r14;
    if (r3 == 0) r10 = r9;
    if (r5 == 0) r14 = r9;
    r10 = r10 | r14;
    r8 = r2;
    r11 = r3;
    r12 = r4;
    r13 = r5;
    if (r10 != 0) goto block_42022a94;
    if (r2 != 0) r9 = r10;
    if (r9 != 0) goto block_42022a94;
    r10 = *(volatile u32 *)r2;
    r2 = -137;
    if (r10 == 0) goto block_42022aba;
    r14 = *(volatile u32 *)(r8 + 4);
    if (r14 == 2) goto block_42022ab2;
    if (r14 >= 3) goto block_42022a70;
    r8 = 31;
    if (r14 != 0) goto block_42022ab4;
    goto block_42022a7e;
block_42022a70: ;
    if (r14 == 3) goto block_42022aa5;
    r8 = 48;
    r2 = -137;
    if (r14 != 4) goto block_42022aba;
    goto block_42022aa7;
block_42022a7e: ;
    r8 = 19;
    r2 = -138;
    if (r8 >= r4) goto block_42022aba;
    fn_esp_sha1_driver_finish();
    goto block_42022a8f;
block_42022a8c: ;
    fn_esp_sha256_driver_finish();
block_42022a8f: ;
    r2 = r10;
    goto block_42022aba;
block_42022a94: ;
    r2 = -135;
    goto block_42022aba;
block_42022a9c: ;
    fn_esp_sha512_driver_finish();
    goto block_42022a8f;
block_42022aa5: ;
    r8 = 64;
block_42022aa7: ;
    r2 = -138;
    if (r12 >= r8) goto block_42022a9c;
    goto block_42022aba;
block_42022ab2: ;
    r8 = 27;
block_42022ab4: ;
    r2 = -138;
    if (r8 < r12) goto block_42022a8c;
block_42022aba: ;
    return;
}

/* 0x42022abc  esp_sha_hash_abort */
void fn_esp_sha_hash_abort(void)
{
    frame_allocate(32);
    if (r2 != 0) goto block_42022ac6;
block_42022ac1: ;
    r2 = 0;
    goto block_42022b0c;
block_42022ac6: ;
    r10 = *(volatile u32 *)r2;
    if (r10 == 0) goto block_42022ac1;
    r8 = *(volatile u32 *)(r2 + 4);
    if (r8 >= 3) goto block_42022ad5;
    if (r8 == 0) goto block_42022ae0;
    goto block_42022ae6;
block_42022ad5: ;
    r8 = r8 - 3;
    r7 = 1;
    if (r8 < 2) goto block_42022af1;
    goto block_42022afa;
block_42022ae0: ;
    fn_esp_sha1_driver_abort();
    goto block_42022ae9;
block_42022ae6: ;
    fn_esp_sha256_driver_abort();
block_42022ae9: ;
    r7 = 0;
    goto block_42022afa;
block_42022af1: ;
    fn_esp_sha512_driver_abort();
    goto block_42022ae9;
block_42022afa: ;
    r10 = *(volatile u32 *)r2;
    r8 = literal_42000180;  /* free */
    invoke(r8);
    r8 = 0;
    *(volatile u32 *)r2 = r8;
    if (r7 == 0) goto block_42022ac1;
    r2 = -137;
block_42022b0c: ;
    return;
}

/* 0x42022b10  esp_sha_hash_setup */
void fn_esp_sha_hash_setup(void)
{
    frame_allocate(32);
    r7 = r2;
    r2 = -135;
    if (r7 == 0) goto block_42022c04;
    r6 = *(volatile u32 *)r7;
    r2 = -137;
    if (r6 != 0) goto block_42022c04;
    r8 = literal_42001628;  /* 0x02000005 */
    if (r3 != r8) goto block_42022b61;
    r11 = literal_42000ec0;  /* 0x00000808 */
    r10 = 100;
    r8 = literal_42000564;  /* heap_caps_malloc */
    invoke(r8);
    r3 = r10;
    if (r10 == 0) goto block_42022bb8;
    r12 = 100;
    r11 = 0;
    r8 = literal_420004dc;  /* rom_memset */
    invoke(r8);
    r10 = r3;
    *(volatile u32 *)r7 = r3;
    *(volatile u32 *)(r7 + 4) = r6;
    fn_esp_sha1_starts();
    r2 = r10;
    if (r10 == 0) goto block_42022c04;
    r10 = r7;
    fn_esp_sha_hash_abort();
    r2 = -147;
    goto block_42022c04;
block_42022b61: ;
    r8 = literal_4200162c;  /* 0xfdfffff8 */
    r8 = r3 + r8;
    if (r8 >= 2) goto block_42022ba0;
    r11 = literal_42000ec0;  /* 0x00000808 */
    r10 = 116;
    r8 = literal_42000564;  /* heap_caps_malloc */
    invoke(r8);
    r2 = r10;
    if (r10 == 0) goto block_42022bb8;
    r11 = 0;
    r12 = 116;
    r8 = literal_420004dc;  /* rom_memset */
    invoke(r8);
    r9 = literal_42001630;  /* 0x02000008 */
    *(volatile u32 *)r7 = r2;
    r8 = 1;
    r11 = 2;
    if (r3 != r9) goto block_42022b96;
    r8 = 2;
    r11 = 1;
block_42022b96: ;
    *(volatile u32 *)(r7 + 4) = r8;
    r10 = r2;
    fn_esp_sha256_starts();
    goto block_42022be3;
block_42022ba0: ;
    r8 = literal_42001634;  /* 0xfdfffff6 */
    r8 = r3 + r8;
    if (r8 >= 2) goto block_42022bf0;
    r11 = literal_42000ec0;  /* 0x00000808 */
    r10 = 224;
    r8 = literal_42000564;  /* heap_caps_malloc */
    invoke(r8);
    r2 = r10;
    if (r10 != 0) goto block_42022bbe;
block_42022bb8: ;
    r2 = -141;
    goto block_42022c04;
block_42022bbe: ;
    r11 = 0;
    r12 = 224;
    r8 = literal_420004dc;  /* rom_memset */
    invoke(r8);
    r9 = literal_42001638;  /* 0x0200000a */
    *(volatile u32 *)r7 = r2;
    r8 = 3;
    r11 = 4;
    if (r3 != r9) goto block_42022bda;
    r8 = 4;
    r11 = 3;
block_42022bda: ;
    *(volatile u32 *)(r7 + 4) = r8;
    r10 = r2 | r2;
    fn_esp_sha512_starts();
block_42022be3: ;
    r2 = r10;
    if (r10 == 0) goto block_42022c04;
    r10 = r7;
    fn_esp_sha_hash_abort();
    goto block_42022c04;
block_42022bf0: ;
    r3 = (r3 >> 24) & 0x7fu;
    r8 = 1;
    r3 = r3 << 24;
    r8 = r8 << 25;
    r2 = -134;
    if (r3 == r8) goto block_42022c04;
    r2 = -135;
block_42022c04: ;
    return;
}

/* 0x42022de0  esp_sha256_starts */
void fn_esp_sha256_starts(void)
{
    frame_allocate(32);
    r12 = 116;
    r11 = 0;
    r10 = r2;
    r8 = literal_420004dc;  /* rom_memset */
    invoke(r8);
    *(volatile u32 *)(r2 + 112) = r3;
    r2 = 0;
    return;
}

/* 0x42022df8  esp_sha256_driver_update */
void fn_esp_sha256_driver_update(void)
{
    frame_allocate(32);
    r9 = count_leading_zeroes(r2);
    r10 = r2 | r2;
    r11 = r3 | r3;
    r12 = r4 | r4;
    r9 = r9 >> 5;
    if (r2 == 0) goto block_42022e21;
    r8 = 1;
    if (r3 != 0) r8 = r9;
    if (r8 != 0) goto block_42022e21;
    fn_esp_sha256_update();
    r2 = r10;
    r8 = -147;
    if (r10 != 0) r2 = r8;
    goto block_42022e24;
block_42022e21: ;
    r2 = -135;
block_42022e24: ;
    return;
}

/* 0x42022e28  esp_sha256_driver_finish */
void fn_esp_sha256_driver_finish(void)
{
    frame_allocate(32);
    r12 = 0;
    r8 = 1;
    r9 = r12;
    if (r3 == 0) r9 = r8;
    if (r5 == 0) r12 = r8;
    r9 = r9 | r12;
    r10 = r2;
    r11 = r3;
    if (r9 != 0) goto block_42022e64;
    if (r2 != 0) r8 = r9;
    if (r8 != 0) goto block_42022e64;
    fn_esp_sha256_finish();
    r2 = r10;
    if (r10 != 0) goto block_42022e6c;
    if (r6 == 2) goto block_42022e58;
    r8 = 32;
    if (r6 == 1) goto block_42022e5a;
    goto block_42022e73;
block_42022e58: ;
    r8 = 28;
block_42022e5a: ;
    *(volatile u32 *)r5 = r8;
    if (r4 >= r8) goto block_42022e7c;
    goto block_42022e79;
block_42022e64: ;
    r2 = -135;
    goto block_42022e7c;
block_42022e6c: ;
    r2 = -147;
    goto block_42022e7c;
block_42022e73: ;
    r2 = -134;
    goto block_42022e7c;
block_42022e79: ;
    r2 = -138;
block_42022e7c: ;
    return;
}

/* 0x42022e80  esp_sha256_driver_abort */
void fn_esp_sha256_driver_abort(void)
{
    frame_allocate(32);
    r10 = r2;
    r2 = -135;
    if (r10 == 0) goto block_42022e92;
    r11 = 116;
    fn_mbedtls_platform_zeroize();
    r2 = 0;
block_42022e92: ;
    return;
}

/* 0x420230d0  esp_sha512_starts */
void fn_esp_sha512_starts(void)
{
    frame_allocate(32);
    r12 = 224;
    r11 = 0;
    r10 = r2;
    r8 = literal_420004dc;  /* rom_memset */
    invoke(r8);
    *(volatile u32 *)(r2 + 216) = r3;
    r2 = 0;
    return;
}

/* 0x420230e8  esp_sha512_driver_update */
void fn_esp_sha512_driver_update(void)
{
    frame_allocate(32);
    r9 = count_leading_zeroes(r2);
    r10 = r2 | r2;
    r11 = r3 | r3;
    r12 = r4 | r4;
    r9 = r9 >> 5;
    if (r2 == 0) goto block_42023111;
    r8 = 1;
    if (r3 != 0) r8 = r9;
    if (r8 != 0) goto block_42023111;
    fn_esp_sha512_update();
    r2 = r10;
    r8 = -147;
    if (r10 != 0) r2 = r8;
    goto block_42023114;
block_42023111: ;
    r2 = -135;
block_42023114: ;
    return;
}

/* 0x42023118  esp_sha512_driver_finish */
void fn_esp_sha512_driver_finish(void)
{
    frame_allocate(32);
    r12 = 0;
    r8 = 1;
    r9 = r12;
    if (r3 == 0) r9 = r8;
    if (r5 == 0) r12 = r8;
    r9 = r9 | r12;
    r10 = r2;
    r11 = r3;
    if (r9 != 0) goto block_42023154;
    if (r2 != 0) r8 = r9;
    if (r8 != 0) goto block_42023154;
    fn_esp_sha512_finish();
    r2 = r10;
    if (r10 != 0) goto block_4202315c;
    if (r6 == 4) goto block_42023148;
    r8 = 64;
    if (r6 == 3) goto block_4202314a;
    goto block_42023163;
block_42023148: ;
    r8 = 48;
block_4202314a: ;
    *(volatile u32 *)r5 = r8;
    if (r4 >= r8) goto block_4202316c;
    goto block_42023169;
block_42023154: ;
    r2 = -135;
    goto block_4202316c;
block_4202315c: ;
    r2 = -147;
    goto block_4202316c;
block_42023163: ;
    r2 = -134;
    goto block_4202316c;
block_42023169: ;
    r2 = -138;
block_4202316c: ;
    return;
}

/* 0x42023170  esp_sha512_driver_abort */
void fn_esp_sha512_driver_abort(void)
{
    frame_allocate(32);
    r10 = r2;
    r2 = -135;
    if (r10 == 0) goto block_42023182;
    r11 = 224;
    fn_mbedtls_platform_zeroize();
    r2 = 0;
block_42023182: ;
    return;
}

/* 0x42023454  esp_sha1_driver_update */
void fn_esp_sha1_driver_update(void)
{
    frame_allocate(32);
    r9 = count_leading_zeroes(r2);
    r10 = r2 | r2;
    r11 = r3 | r3;
    r12 = r4 | r4;
    r9 = r9 >> 5;
    if (r2 == 0) goto block_4202347d;
    r8 = 1;
    if (r3 != 0) r8 = r9;
    if (r8 != 0) goto block_4202347d;
    fn_esp_sha1_update();
    r2 = r10;
    r8 = -147;
    if (r10 != 0) r2 = r8;
    goto block_42023480;
block_4202347d: ;
    r2 = -135;
block_42023480: ;
    return;
}

/* 0x42023484  esp_sha1_driver_finish */
void fn_esp_sha1_driver_finish(void)
{
    frame_allocate(32);
    r12 = 0;
    r8 = 1;
    r9 = r12 | r12;
    if (r3 == 0) r9 = r8;
    if (r5 == 0) r12 = r8;
    r9 = r9 | r12;
    r10 = r2;
    r11 = r3;
    if (r9 != 0) goto block_420234b4;
    if (r2 != 0) r8 = r9;
    if (r8 != 0) goto block_420234b4;
    fn_esp_sha1_finish();
    r2 = r10;
    if (r10 != 0) goto block_420234bc;
    r8 = 20;
    *(volatile u32 *)r5 = r8;
    goto block_420234bf;
block_420234b4: ;
    r2 = -135;
    goto block_420234bf;
block_420234bc: ;
    r2 = -147;
block_420234bf: ;
    return;
}

/* 0x420234c4  esp_sha1_driver_abort */
void fn_esp_sha1_driver_abort(void)
{
    frame_allocate(32);
    r10 = r2;
    r2 = -135;
    if (r10 == 0) goto block_420234d6;
    r11 = 100;
    fn_mbedtls_platform_zeroize();
    r2 = 0;
block_420234d6: ;
    return;
}

/* 0x420234f8  esp_sha_acquire_hardware */
void fn_esp_sha_acquire_hardware(void)
{
    frame_allocate(32);
    fn_esp_crypto_sha_aes_lock_acquire();
    r10 = 1;
    fn_esp_crypto_sha_enable_periph_clk();
    return;
}

/* 0x42023508  esp_sha_release_hardware */
void fn_esp_sha_release_hardware(void)
{
    frame_allocate(32);
    r10 = 0;
    fn_esp_crypto_sha_enable_periph_clk();
    fn_esp_crypto_sha_aes_lock_release();
    return;
}

/* 0x42023518  esp_sha_set_mode */
void fn_esp_sha_set_mode(void)
{
    frame_allocate(32);
    fn_sha_hal_wait_idle();
    r10 = r2 | r2;
    fn_sha_hal_set_mode();
    return;
}

/* 0x42023528  esp_sha_block */
void fn_esp_sha_block(void)
{
    frame_allocate(32);
    r10 = r2 | r2;
    fn_block_length();
    r4 = (r4 >> 0) & 0xffu;
    r12 = r10 >> 2;
    r13 = r4 | r4;
    r11 = r3 | r3;
    r10 = r2;
    fn_sha_hal_hash_block();
    return;
}

/* 0x42022c08  esp_sha256_update */
void fn_esp_sha256_update(void)
{
    frame_allocate(48);
    r9 = count_leading_zeroes(r4);
    r9 = r9 >> 5;
    if (r4 == 0) goto block_42022d2c;
    r8 = 1;
    if (r3 != 0) r8 = r9;
    if (r8 != 0) goto block_42022d2c;
    r8 = *(volatile u32 *)(r2 + 64);
    r7 = (r8 >> 0) & 0x3fu;
    r8 = r8 + r4;
    r6 = r7 - 64;
    *(volatile u32 *)(r2 + 64) = r8;
    r6 = -r6;
    if (r8 >= r4) goto block_42022c38;
    r8 = *(volatile u32 *)(r2 + 68);
    r8 = r8 + 1;
    *(volatile u32 *)(r2 + 68) = r8;
block_42022c38: ;
    if (r7 == 0) goto block_42022c61;
    r8 = r4 < r6;
    r8 = r8 - 1;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_42022c61;
    r11 = r3;
    r10 = r2 + r7;
    r12 = r6;
    r7 = r7 - 64;
    r4 = r4 + r7;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
    r3 = r3 + r6;
    r5 = 64;
    r7 = 0;
    goto block_42022c64;
block_42022c61: ;
    r5 = 0;
block_42022c64: ;
    r6 = -64;
    r6 = r4 & r6;
    r8 = r5 | r6;
    if (r8 == 0) goto block_42022d1d;
    fn_esp_sha_acquire_hardware();
    r10 = *(volatile u32 *)(r2 + 112);
    fn_esp_sha_set_mode();
    r8 = *(volatile u32 *)(r2 + 108);
    if (r8 != 0) goto block_42022c8c;
    r8 = 1;
    *(volatile u8 *)(r2 + 104) = r8;
    r8 = 1;
    *(volatile u32 *)(r2 + 108) = r8;
    goto block_42022c9d;
block_42022c8c: ;
    if (r8 != 1) goto block_42022c9d;
    r8 = 0;
    r10 = *(volatile u32 *)(r2 + 112);
    *(volatile u8 *)(r2 + 104) = r8;
    r11 = r2 + 72;
    fn_esp_sha_write_digest_state();
block_42022c9d: ;
    r8 = 0x100;
    if (r8 >= r6) goto block_42022cc9;
    r15 = *(volatile u8 *)(r2 + 104);
    r10 = *(volatile u32 *)(r2 + 112);
    r14 = r5;
    r13 = r2;
    r12 = r6 | r6;
    r11 = r3 | r3;
    fn_esp_sha_dma();
    r5 = r10;
    if (r10 != 0) goto block_42022cd0;
block_42022cba: ;
    r10 = *(volatile u32 *)(r2 + 112);
    r11 = r2 + 72;
    fn_esp_sha_read_digest_state();
    fn_esp_sha_release_hardware();
    goto block_42022d1d;
block_42022cc9: ;
    if (r5 == 0) goto block_42022cee;
    goto block_42022cd6;
block_42022cd0: ;
    fn_esp_sha_release_hardware();
    goto block_42022d2e;
block_42022cd6: ;
    r12 = *(volatile u8 *)(r2 + 104);
    r10 = *(volatile u32 *)(r2 + 112);
    r11 = r2 | r2;
    fn_esp_sha_block();
    r8 = *(volatile u8 *)(r2 + 104);
    if (r8 == 0) goto block_42022cee;
    r8 = 0;
    *(volatile u8 *)(r2 + 104) = r8;
block_42022cee: ;
    r11 = r3;
    r5 = r6 + r3;
    r8 = 0;
    goto block_42022d17;
block_42022cf8: ;
    r12 = *(volatile u8 *)(r2 + 104);
    r10 = *(volatile u32 *)(r2 + 112);
    *(volatile u32 *)(sp + 12) = r8;
    *(volatile u32 *)(sp + 8) = r11;
    fn_esp_sha_block();
    r9 = *(volatile u8 *)(r2 + 104);
    r11 = *(volatile u32 *)(sp + 8);
    r8 = *(volatile u32 *)(sp + 12);
    if (r9 == 0) goto block_42022d14;
    *(volatile u8 *)(r2 + 104) = r8;
block_42022d14: ;
    r11 = r11 + 64;
block_42022d17: ;
    if (r5 != r11) goto block_42022cf8;
    goto block_42022cba;
block_42022d1d: ;
    if (r4 == 0) goto block_42022d2c;
    r12 = r4 - r6;
    r11 = r3 + r6;
    r10 = r2 + r7;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
block_42022d2c: ;
    r5 = 0;
block_42022d2e: ;
    r2 = r5;
    return;
}

/* 0x42022d34  esp_sha256_finish */
void fn_esp_sha256_finish(void)
{
    frame_allocate(48);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    r6 = sp + 12;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r9 = *(volatile u32 *)(r2 + 68);
    memory_barrier();
    *(volatile u32 *)r6 = r8;
    r8 = *(volatile u32 *)(r2 + 64);
    r7 = r3;
    set_shift_amount(29);
    r11 = shift_pair_right(r9, r8);
    r12 = (r9 >> 21) & 0xffu;
    r9 = (r9 >> 13) & 0xffffu;
    *(volatile u8 *)(sp + 5) = r9;
    r9 = r11 >> 8;
    *(volatile u8 *)(sp + 6) = r9;
    r9 = (r8 >> 21) & 0xffu;
    r10 = r8 << 3;
    *(volatile u8 *)(sp + 8) = r9;
    r9 = (r8 >> 13) & 0xffffu;
    *(volatile u8 *)(sp + 9) = r9;
    r8 = (r8 >> 0) & 0x3fu;
    r9 = r10 >> 8;
    *(volatile u8 *)(sp + 4) = r12;
    *(volatile u8 *)(sp + 10) = r9;
    r12 = r8 - 120;
    r9 = 55;
    *(volatile u8 *)(sp + 7) = r11;
    *(volatile u8 *)(sp + 11) = r10;
    r3 = sp + 4;
    r12 = -r12;
    if (r9 < r8) goto block_42022d97;
    r12 = r8 - 56;
    r12 = -r12;
block_42022d97: ;
    r11 = literal_4200163c;  /* 0x3c052af4 */
    r10 = r2;
    fn_esp_sha256_update();
    r5 = r10;
    if (r10 != 0) goto block_42022dc5;
    r12 = 8;
    r11 = r3;
    r10 = r2;
    fn_esp_sha256_update();
    r5 = r10;
    if (r10 != 0) goto block_42022dc5;
    r8 = *(volatile u32 *)(r2 + 112);
    r11 = r2 + 72;
    r12 = 28;
    if (r8 == 1) goto block_42022dbd;
    r12 = 32;
block_42022dbd: ;
    r10 = r7;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
block_42022dc5: ;
    r8 = literal_42000080;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)r6;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_42022ddc;
    r8 = literal_420000ac;  /* __stack_chk_fail */
    invoke(r8);
block_42022ddc: ;
    r2 = r5;
    return;
}

/* 0x42022e94  esp_sha512_update */
void fn_esp_sha512_update(void)
{
    frame_allocate(48);
    if (r4 == 0) goto block_42022fde;
    r8 = *(volatile u32 *)r2;
    r9 = *(volatile u32 *)(r2 + 4);
    r6 = (r8 >> 0) & 0x7fu;
    r7 = r6 - 128;
    r8 = r8 + r4;
    r7 = -r7;
    if (r8 >= r4) goto block_42022eae;
    r9 = r9 + 1;
block_42022eae: ;
    *(volatile u32 *)r2 = r8;
    *(volatile u32 *)(r2 + 4) = r9;
    r10 = 0;
    if (r10 != r9) goto block_42022ec9;
    if (r8 >= r4) goto block_42022ec9;
    r8 = *(volatile u32 *)(r2 + 8);
    r9 = *(volatile u32 *)(r2 + 12);
    r8 = r8 + 1;
    if (r8 != 0) goto block_42022ec5;
    r9 = r9 + 1;
block_42022ec5: ;
    *(volatile u32 *)(r2 + 8) = r8;
    *(volatile u32 *)(r2 + 12) = r9;
block_42022ec9: ;
    if (r6 == 0) goto block_42022ef6;
    r8 = r4 < r7;
    r8 = r8 - 1;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_42022ef6;
    r10 = r2 + 80;
    r11 = r3;
    r10 = r10 + r6;
    r12 = r7;
    r4 = r4 - 128;
    r4 = r6 + r4;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
    r3 = r3 + r7;
    r5 = 128;
    r6 = 0;
    goto block_42022ef9;
block_42022ef6: ;
    r5 = 0;
block_42022ef9: ;
    r7 = -128;
    r7 = r4 & r7;
    r8 = r5 | r7;
    if (r8 == 0) goto block_42022fcc;
    fn_esp_sha_acquire_hardware();
    r10 = *(volatile u32 *)(r2 + 216);
    fn_esp_sha_set_mode();
    r8 = *(volatile u32 *)(r2 + 212);
    if (r8 != 0) goto block_42022f35;
    r9 = *(volatile u32 *)(r2 + 216);
    r8 = 1;
    if (r9 != 7) goto block_42022f28;
    r10 = *(volatile u16 *)(r2 + 220);
    fn_esp_sha_512_t_init_hash();
    r8 = 0;
    if (r10 == 0) goto block_42022f28;
    goto block_42022f76;
block_42022f28: ;
    *(volatile u8 *)(r2 + 208) = r8;
    r8 = 1;
    *(volatile u32 *)(r2 + 212) = r8;
    goto block_42022f46;
block_42022f35: ;
    if (r8 != 1) goto block_42022f46;
    r8 = 0;
    r10 = *(volatile u32 *)(r2 + 216);
    *(volatile u8 *)(r2 + 208) = r8;
    r11 = r2 + 16;
    fn_esp_sha_write_digest_state();
block_42022f46: ;
    r8 = 0x100;
    if (r8 >= r7) goto block_42022f71;
    r15 = *(volatile u8 *)(r2 + 208);
    r10 = *(volatile u32 *)(r2 + 216);
    r14 = r5;
    r13 = r2 + 80;
    r12 = r7 | r7;
    r11 = r3 | r3;
    fn_esp_sha_dma();
    if (r10 != 0) goto block_42022f76;
block_42022f62: ;
    r10 = *(volatile u32 *)(r2 + 216);
    r11 = r2 + 16;
    fn_esp_sha_read_digest_state();
    fn_esp_sha_release_hardware();
    goto block_42022fcc;
block_42022f71: ;
    if (r5 == 0) goto block_42022f9a;
    goto block_42022f81;
block_42022f76: ;
    *(volatile u32 *)(sp + 8) = r10;
    fn_esp_sha_release_hardware();
    r10 = *(volatile u32 *)(sp + 8);
    goto block_42022fe0;
block_42022f81: ;
    r12 = *(volatile u8 *)(r2 + 208);
    r10 = *(volatile u32 *)(r2 + 216);
    r11 = r2 + 80;
    sp = sp | sp;
    fn_esp_sha_block();
    r8 = *(volatile u8 *)(r2 + 208);
    if (r8 == 0) goto block_42022f9a;
    r8 = 0;
    *(volatile u8 *)(r2 + 208) = r8;
block_42022f9a: ;
    r5 = r3;
    r8 = r7 + r3;
    r9 = 0;
    goto block_42022fc5;
block_42022fa4: ;
    r10 = *(volatile u32 *)(r2 + 216);
    r12 = *(volatile u8 *)(r2 + 208);
    r11 = r5;
    *(volatile u32 *)(sp + 12) = r9;
    *(volatile u32 *)(sp + 8) = r8;
    fn_esp_sha_block();
    r10 = *(volatile u8 *)(r2 + 208);
    r8 = *(volatile u32 *)(sp + 8);
    r9 = *(volatile u32 *)(sp + 12);
    if (r10 == 0) goto block_42022fc0;
    *(volatile u8 *)(r2 + 208) = r9;
block_42022fc0: ;
    r10 = 128;
    r5 = r5 + r10;
block_42022fc5: ;
    if (r8 != r5) goto block_42022fa4;
    goto block_42022f62;
block_42022fcc: ;
    if (r4 == 0) goto block_42022fde;
    r10 = r2 + 80;
    r12 = r4 - r7;
    r11 = r3 + r7;
    r10 = r10 + r6;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
block_42022fde: ;
    r10 = 0;
block_42022fe0: ;
    r2 = r10;
    return;
}

/* 0x42022fe4  esp_sha512_finish */
void fn_esp_sha512_finish(void)
{
    frame_allocate(64);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    r10 = *(volatile u32 *)(r2 + 8);
    r15 = *(volatile u32 *)(r2 + 12);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r7 = r3;
    set_shift_amount(29);
    r12 = shift_pair_right(r15, r10);
    r9 = *(volatile u32 *)(r2 + 4);
    r5 = (r15 >> 21) & 0xffu;
    r15 = (r15 >> 13) & 0xffffu;
    memory_barrier();
    *(volatile u32 *)(sp + 28) = r8;
    *(volatile u8 *)(sp + 13) = r15;
    r8 = *(volatile u32 *)r2;
    r15 = r12 >> 8;
    set_shift_amount(29);
    r14 = shift_pair_right(r10, r9);
    *(volatile u8 *)(sp + 14) = r15;
    r15 = (r10 >> 21) & 0xffu;
    r10 = (r10 >> 13) & 0xffffu;
    set_shift_amount(29);
    r11 = shift_pair_right(r9, r8);
    *(volatile u8 *)(sp + 17) = r10;
    r10 = (r9 >> 21) & 0xffu;
    r9 = (r9 >> 13) & 0xffffu;
    *(volatile u8 *)(sp + 21) = r9;
    r9 = r11 >> 8;
    r13 = r8 << 3;
    *(volatile u8 *)(sp + 22) = r9;
    r9 = (r8 >> 21) & 0xffu;
    *(volatile u8 *)(sp + 15) = r12;
    *(volatile u8 *)(sp + 23) = r11;
    set_shift_amount(8);
    r12 = shift_pair_right(r12, r14);
    set_shift_amount(8);
    r11 = shift_pair_right(r11, r13);
    *(volatile u8 *)(sp + 24) = r9;
    r9 = (r8 >> 13) & 0xffffu;
    *(volatile u8 *)(sp + 18) = r12;
    r8 = (r8 >> 0) & 0x7fu;
    r12 = 240;
    *(volatile u8 *)(sp + 25) = r9;
    *(volatile u8 *)(sp + 12) = r5;
    r9 = 111;
    *(volatile u8 *)(sp + 16) = r15;
    *(volatile u8 *)(sp + 19) = r14;
    *(volatile u8 *)(sp + 20) = r10;
    *(volatile u8 *)(sp + 26) = r11;
    *(volatile u8 *)(sp + 27) = r13;
    r3 = sp + 12;
    r6 = sp + 28;
    r12 = r12 - r8;
    if (r9 < r8) goto block_42023087;
    r12 = r8 - 112;
    r12 = -r12;
block_42023087: ;
    r11 = literal_42001640;  /* 0x3c052b34 */
    r10 = r2;
    fn_esp_sha512_update();
    r5 = r10;
    if (r10 != 0) goto block_420230b5;
    r12 = 16;
    r11 = r3;
    r10 = r2;
    fn_esp_sha512_update();
    r5 = r10;
    if (r10 != 0) goto block_420230b5;
    r8 = *(volatile u32 *)(r2 + 216);
    r11 = r2 + 16;
    r12 = 48;
    if (r8 == 3) goto block_420230ad;
    r12 = 64;
block_420230ad: ;
    r10 = r7;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
block_420230b5: ;
    r8 = literal_42000080;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)r6;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_420230cc;
    r8 = literal_420000ac;  /* __stack_chk_fail */
    invoke(r8);
block_420230cc: ;
    r2 = r5;
    return;
}

/* 0x42023184  esp_sha_512_t_init_hash */
void fn_esp_sha_512_t_init_hash(void)
{
    frame_allocate(32);
    r2 = (r2 >> 0) & 0xffffu;
    r8 = 0x180;
    if (r2 != r8) goto block_420231a6;
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_42001644;  /* 0x3c052bb4 */
    r12 = literal_42001648;  /* 0x3c052c4f */
    r15 = 0x180;
    r14 = r11;
    r13 = r10;
    goto block_4202325a;
block_420231a6: ;
    r8 = 9;
    if (r8 < r2) goto block_420231c0;
    r10 = r2 + 48;
    r8 = 1;
    r10 = r10 << 24;
    r8 = r8 << 23;
    r10 = r10 | r8;
    r11 = 72;
    goto block_42023267;
block_420231c0: ;
    r8 = 99;
    if (r8 < r2) goto block_420231f4;
    r9 = literal_4200052c;  /* 0xcccccccd */
    r11 = 80;
    r9 = unsigned_high_product(r2, r9);
    r9 = r9 >> 3;
    r8 = r9 * 4u + r9;
    r8 = r8 + r8;
    r10 = r2 - r8;
    r10 = r10 + 48;
    r9 = r9 + 48;
    r10 = r10 << 16;
    r9 = r9 << 24;
    r8 = 1;
    r10 = r10 | r9;
    r8 = r8 << 15;
    r10 = r10 | r8;
    goto block_42023267;
block_420231f4: ;
    r8 = 0x200;
    if (r8 < r2) goto block_42023248;
    r10 = literal_4200052c;  /* 0xcccccccd */
    r11 = 88;
    r8 = unsigned_high_product(r2, r10);
    r9 = r8 >> 3;
    r10 = unsigned_high_product(r9, r10);
    r8 = literal_420000c8;  /* 0x51eb851f */
    r10 = r10 >> 3;
    r8 = unsigned_high_product(r2, r8);
    r10 = r10 * 4u + r10;
    r10 = r10 + r10;
    r10 = r9 - r10;
    r8 = r8 >> 5;
    r10 = r10 + 48;
    r8 = r8 + 48;
    r8 = r8 << 24;
    r10 = r10 << 16;
    r10 = r10 + r8;
    r8 = r9 * 4u + r9;
    r8 = r8 + r8;
    r8 = r2 - r8;
    r8 = r8 + 48;
    r8 = (r8 >> 0) & 0xffffu;
    r8 = r8 << 8;
    r10 = r10 | r8;
    r8 = 128;
    r10 = r10 | r8;
    goto block_42023267;
block_42023248: ;
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_42001644;  /* 0x3c052bb4 */
    r12 = literal_4200164c;  /* 0x3c052c89 */
    r15 = r2;
    r14 = r11;
    r13 = r10;
block_4202325a: ;
    r10 = 1;
    r8 = literal_42000178;  /* esp_log */
    invoke(r8);
    r2 = -1;
    goto block_4202326c;
block_42023267: ;
    fn_sha_hal_sha512_init_hash();
    r2 = 0;
block_4202326c: ;
    return;
}

/* 0x42023284  esp_sha1_update */
void fn_esp_sha1_update(void)
{
    frame_allocate(48);
    r9 = count_leading_zeroes(r4);
    r9 = r9 >> 5;
    if (r4 == 0) goto block_420233a8;
    r8 = 1;
    if (r3 != 0) r8 = r9;
    if (r8 != 0) goto block_420233a8;
    r8 = *(volatile u32 *)r2;
    r7 = (r8 >> 0) & 0x3fu;
    r8 = r8 + r4;
    r6 = r7 - 64;
    *(volatile u32 *)r2 = r8;
    r6 = -r6;
    if (r8 >= r4) goto block_420232b1;
    r8 = *(volatile u32 *)(r2 + 4);
    r8 = r8 + 1;
    *(volatile u32 *)(r2 + 4) = r8;
block_420232b1: ;
    if (r7 == 0) goto block_420232dd;
    r8 = r4 < r6;
    r8 = r8 - 1;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_420232dd;
    r10 = r2 + 28;
    r11 = r3;
    r10 = r10 + r7;
    r12 = r6;
    r7 = r7 - 64;
    r4 = r4 + r7;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
    r3 = r3 + r6;
    r5 = 64;
    r7 = 0;
    goto block_420232e0;
block_420232dd: ;
    r5 = 0;
block_420232e0: ;
    r6 = -64;
    r6 = r4 & r6;
    r8 = r5 | r6;
    if (r8 == 0) goto block_42023396;
    fn_esp_sha_acquire_hardware();
    r10 = 0;
    fn_esp_sha_set_mode();
    r8 = *(volatile u32 *)(r2 + 96);
    if (r8 != 0) goto block_42023308;
    r8 = 1;
    *(volatile u8 *)(r2 + 92) = r8;
    r8 = 1;
    *(volatile u32 *)(r2 + 96) = r8;
    goto block_42023319;
block_42023308: ;
    if (r8 != 1) goto block_42023319;
    r8 = 0;
    *(volatile u8 *)(r2 + 92) = r8;
    r11 = r2 + 8;
    r10 = 0;
    fn_esp_sha_write_digest_state();
block_42023319: ;
    r8 = 0x100;
    if (r8 >= r6) goto block_42023341;
    r15 = *(volatile u8 *)(r2 + 92);
    r14 = r5;
    r13 = r2 + 28;
    r12 = r6;
    r11 = r3;
    r10 = 0;
    fn_esp_sha_dma();
    r5 = r10;
    if (r10 != 0) goto block_42023348;
block_42023334: ;
    r11 = r2 + 8;
    r10 = 0;
    fn_esp_sha_read_digest_state();
    fn_esp_sha_release_hardware();
    goto block_42023396;
block_42023341: ;
    if (r5 == 0) goto block_42023366;
    goto block_4202334e;
block_42023348: ;
    fn_esp_sha_release_hardware();
    goto block_420233aa;
block_4202334e: ;
    r12 = *(volatile u8 *)(r2 + 92);
    r11 = r2 + 28;
    r10 = 0;
    fn_esp_sha_block();
    r8 = *(volatile u8 *)(r2 + 92);
    if (r8 == 0) goto block_42023366;
    r8 = 0;
    *(volatile u8 *)(r2 + 92) = r8;
block_42023366: ;
    r11 = r3;
    r5 = r3 + r6;
    r8 = 0;
    goto block_4202338f;
block_42023371: ;
    r12 = *(volatile u8 *)(r2 + 92);
    r10 = 0;
    *(volatile u32 *)(sp + 12) = r8;
    *(volatile u32 *)(sp + 8) = r11;
    fn_esp_sha_block();
    r9 = *(volatile u8 *)(r2 + 92);
    r11 = *(volatile u32 *)(sp + 8);
    r8 = *(volatile u32 *)(sp + 12);
    if (r9 == 0) goto block_4202338c;
    *(volatile u8 *)(r2 + 92) = r8;
block_4202338c: ;
    r11 = r11 + 64;
block_4202338f: ;
    if (r11 != r5) goto block_42023371;
    goto block_42023334;
block_42023396: ;
    if (r4 == 0) goto block_420233a8;
    r10 = r2 + 28;
    r12 = r4 - r6;
    r11 = r3 + r6;
    r10 = r10 + r7;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
block_420233a8: ;
    r5 = 0;
block_420233aa: ;
    r2 = r5;
    return;
}

/* 0x420233b0  esp_sha1_finish */
void fn_esp_sha1_finish(void)
{
    frame_allocate(48);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    r6 = r2;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r9 = *(volatile u32 *)(r6 + 4);
    memory_barrier();
    *(volatile u32 *)(sp + 12) = r8;
    r8 = *(volatile u32 *)r6;
    r5 = r3;
    set_shift_amount(29);
    r11 = shift_pair_right(r9, r8);
    r12 = (r9 >> 21) & 0xffu;
    r9 = (r9 >> 13) & 0xffffu;
    *(volatile u8 *)(sp + 5) = r9;
    r9 = r11 >> 8;
    *(volatile u8 *)(sp + 6) = r9;
    r9 = (r8 >> 21) & 0xffu;
    r10 = r8 << 3;
    *(volatile u8 *)(sp + 8) = r9;
    r9 = (r8 >> 13) & 0xffffu;
    *(volatile u8 *)(sp + 9) = r9;
    r8 = (r8 >> 0) & 0x3fu;
    r9 = r10 >> 8;
    *(volatile u8 *)(sp + 4) = r12;
    *(volatile u8 *)(sp + 10) = r9;
    r12 = r8 - 120;
    r9 = 55;
    *(volatile u8 *)(sp + 7) = r11;
    *(volatile u8 *)(sp + 11) = r10;
    r3 = sp + 4;
    r2 = sp + 12;
    r12 = -r12;
    if (r9 < r8) goto block_42023413;
    r12 = r8 - 56;
    r12 = -r12;
block_42023413: ;
    r11 = literal_42001650;  /* 0x3c052e34 */
    r10 = r6;
    fn_esp_sha1_update();
    r7 = r10;
    if (r10 != 0) goto block_42023438;
    r12 = 8;
    r11 = r3;
    r10 = r6;
    fn_esp_sha1_update();
    r7 = r10;
    if (r10 != 0) goto block_42023438;
    r12 = 20;
    r11 = r6 + 8;
    r10 = r5;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
block_42023438: ;
    r8 = literal_42000080;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)r2;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4202344e;
    r8 = literal_420000ac;  /* __stack_chk_fail */
    invoke(r8);
block_4202344e: ;
    r2 = r7;
    return;
}

/* 0x42023544  esp_sha_dma */
void fn_esp_sha_dma(void)
{
    frame_allocate(64);
    r10 = r2;
    *(volatile u32 *)(sp + 12) = r3;
    *(volatile u32 *)(sp + 16) = r5;
    fn_block_length();
    r5 = r6;
    r7 = (r7 >> 0) & 0xffu;
    r3 = r10;
    if (r10 >= r6) goto block_4202356d;
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_4200165c;  /* 0x3c052cd2 */
    r12 = literal_42001660;  /* 0x3c052cda */
    r14 = r11;
    r13 = r10;
    goto block_420235fb;
block_4202356d: ;
    r6 = *(volatile u32 *)(sp + 12);
    r10 = literal_4200067c;  /* 0xc0378000 */
    r11 = literal_42001664;  /* 0x00077fff */
    r9 = r6 + r10;
    r12 = 1;
    r9 = r11 < r9;
    if (r4 == 0) r12 = r4;
    r9 = r9 & r12;
    if (r9 == 0) goto block_420235c9;
    if (r3 != 0) goto block_42023595;
    r13 = 0;
    r12 = 0;
    r11 = 0;
    r10 = 0;
    r8 = literal_42000134;  /* __assert_func */
    invoke(r8);
block_42023595: ;
    r4 = r4 / r3;
    if (r5 == 0) goto block_420235a8;
    r11 = *(volatile u32 *)(sp + 16);
    r12 = r7 | r7;
    r10 = r2;
    fn_esp_sha_block();
    r7 = 0;
block_420235a8: ;
    r5 = 0;
    goto block_420235bf;
block_420235ad: ;
    r12 = r7 | r7;
    r11 = r6 | r6;
    r10 = r2 | r2;
    fn_esp_sha_block();
    r5 = r5 + 1;
    r6 = r6 + r3;
    r7 = 0;
block_420235bf: ;
    if ((s32)r5 < (s32)r4) goto block_420235ad;
    r2 = 0;
    goto block_42023746;
block_420235c9: ;
    r8 = *(volatile u32 *)(sp + 16);
    r10 = r8 + r10;
    if (r11 >= r10) goto block_42023619;
    r10 = 1;
    if (r5 != 0) r9 = r10;
    if (r9 == 0) goto block_42023619;
    r11 = 12;
    r11 = r11 + 0x800;
    r10 = r5 | r5;
    r8 = literal_42000564;  /* heap_caps_malloc */
    invoke(r8);
    r6 = r10;
    if (r10 != 0) goto block_42023607;
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_4200165c;  /* 0x3c052cd2 */
    r12 = literal_42001668;  /* 0x3c052d21 */
    r14 = r11;
    r13 = r10 | r10;
block_420235fb: ;
    r10 = 1;
    r8 = literal_42000178;  /* esp_log */
    invoke(r8);
    goto block_42023744;
block_42023607: ;
    r11 = *(volatile u32 *)(sp + 16);
    r12 = r5;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
    *(volatile u32 *)(sp + 24) = r5;
    *(volatile u32 *)(sp + 16) = r6;
    goto block_4202361f;
block_42023619: ;
    r8 = 0;
    *(volatile u32 *)(sp + 24) = r8;
    r6 = 0;
block_4202361f: ;
    r8 = 1;
    *(volatile u32 *)(sp + 28) = r8;
    if (r4 == 0) goto block_42023638;
    r9 = 127;
    r9 = r9 + 0xf00;
    r10 = literal_4200166c;  /* 0x08421088 */
    r9 = r4 + r9;
    r9 = r9 >> 7;
    r8 = unsigned_high_product(r9, r10);
    *(volatile u32 *)(sp + 28) = r8;
block_42023638: ;
    r8 = 0;
    *(volatile u32 *)(sp + 20) = r8;
    goto block_42023724;
block_42023640: ;
    if (r3 != 0) goto block_42023655;
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_4200165c;  /* 0x3c052cd2 */
    r12 = literal_42001670;  /* 0x3c052d4c */
    r14 = r11;
    r13 = r10;
    goto block_420236f4;
block_42023655: ;
    r10 = literal_42001654;  /* 0x3fcb26d4 */
    r8 = 31;
    r8 = r8 << 7;
    r12 = 12;
    r11 = 0;
    r2 = unsigned_min(r4, r8);
    r8 = literal_420004dc;  /* rom_memset */
    invoke(r8);
    r10 = literal_42001658;  /* 0x3fcb26c8 */
    r12 = 12;
    r11 = 0;
    r8 = literal_420004dc;  /* rom_memset */
    invoke(r8);
    r10 = 0;
    if (r4 == 0) goto block_420236a5;
    r10 = literal_42000578;  /* 0xc0000000 */
    r9 = r2 << 12;
    r10 = r2 | r10;
    r14 = literal_42001654;  /* 0x3fcb26d4 */
    r9 = r9 | r10;
    r10 = literal_42001674;  /* 0xc0ffffff */
    r8 = *(volatile u32 *)(sp + 12);
    r9 = r9 & r10;
    r10 = *(volatile u32 *)r14;
    *(volatile u32 *)(r14 + 4) = r8;
    r10 = (r10 >> 24) & 0x3fu;
    r10 = r10 << 24;
    r9 = r9 | r10;
    *(volatile u32 *)r14 = r9;
    r10 = r14;
block_420236a5: ;
    if (r5 == 0) goto block_420236dc;
    r11 = literal_42000578;  /* 0xc0000000 */
    r9 = r5 << 12;
    r11 = r5 | r11;
    r10 = literal_42001658;  /* 0x3fcb26c8 */
    r9 = r9 | r11;
    r11 = literal_42001674;  /* 0xc0ffffff */
    r8 = *(volatile u32 *)(sp + 16);
    r9 = r9 & r11;
    r11 = *(volatile u32 *)r10;
    *(volatile u32 *)(r10 + 4) = r8;
    r11 = (r11 >> 24) & 0x3fu;
    r11 = r11 << 24;
    r9 = r9 | r11;
    *(volatile u32 *)r10 = r9;
    if (r4 == 0) goto block_420236dc;
    r11 = literal_4200154c;  /* 0xbfffffff */
    r9 = r9 & r11;
    *(volatile u32 *)r10 = r9;
    r9 = literal_42001654;  /* 0x3fcb26d4 */
    *(volatile u32 *)(r10 + 8) = r9;
block_420236dc: ;
    fn_esp_sha_dma_start();
    if (r10 == 0) goto block_42023701;
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_4200165c;  /* 0x3c052cd2 */
    r12 = literal_42001678;  /* 0x3c052d6e */
    r14 = r11 | r11;
    r13 = r10 | r10;
block_420236f4: ;
    r10 = 1;
    r8 = literal_42000178;  /* esp_log */
    invoke(r8);
    r2 = -1;
    goto block_42023730;
block_42023701: ;
    r10 = r5 + r2;
    r11 = r7 | r7;
    r10 = r10 / r3;
    fn_sha_hal_hash_dma();
    fn_sha_hal_wait_idle();
    r8 = *(volatile u32 *)(sp + 12);
    r4 = r4 - r2;
    r8 = r8 + r2;
    *(volatile u32 *)(sp + 12) = r8;
    r8 = *(volatile u32 *)(sp + 20);
    r7 = 0;
    r8 = r8 + 1;
    *(volatile u32 *)(sp + 20) = r8;
    r5 = 0;
block_42023724: ;
    r8 = *(volatile u32 *)(sp + 20);
    r9 = *(volatile u32 *)(sp + 28);
    if (r8 == r9) goto block_4202372e;
    goto block_42023640;
block_4202372e: ;
    r2 = 0;
block_42023730: ;
    if (r6 == 0) goto block_42023746;
    r11 = *(volatile u32 *)(sp + 24);
    r10 = r6;
    fn_mbedtls_platform_zeroize();
    r10 = r6;
    r8 = literal_42000180;  /* free */
    invoke(r8);
    goto block_42023746;
block_42023744: ;
    r2 = -1;
block_42023746: ;
    return;
}
