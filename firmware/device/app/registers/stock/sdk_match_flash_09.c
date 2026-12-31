#include "registers.h"

/* 0x4202536c  esp_sha_write_digest_state */
void fn_esp_sha_write_digest_state(void)
{
    frame_allocate(32);
    r10 = r2 | r2;
    r11 = r3 | r3;
    fn_sha_hal_write_digest();
    return;
}

/* 0x4202537c  esp_sha_read_digest_state */
void fn_esp_sha_read_digest_state(void)
{
    frame_allocate(32);
    r10 = r2 | r2;
    r11 = r3 | r3;
    fn_sha_hal_read_digest();
    return;
}

/* 0x420259e8  sha_hal_wait_idle */
void fn_sha_hal_wait_idle(void)
{
    frame_allocate(32);
    r9 = literal_4200166c;  /* 0x6003b018 */
block_420259ee: ;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    if (r8 != 0) goto block_420259ee;
    return;
}

/* 0x42024f78  esp_sha512_starts */
void fn_esp_sha512_starts(void)
{
    frame_allocate(32);
    r12 = 224;
    r11 = 0;
    r10 = r2;
    r8 = literal_420000dc;  /* rom_memset */
    invoke(r8);
    *(volatile u32 *)(r2 + 216) = r3;
    r2 = 0;
    return;
}

/* 0x42024f90  esp_sha512_driver_update */
void fn_esp_sha512_driver_update(void)
{
    frame_allocate(32);
    r9 = count_leading_zeroes(r2);
    r10 = r2 | r2;
    r11 = r3 | r3;
    r12 = r4 | r4;
    r9 = r9 >> 5;
    if (r2 == 0) goto block_42024fb8;
    r8 = 1;
    if (r3 != 0) r8 = r9;
    if (r8 != 0) goto block_42024fb8;
    fn_esp_sha512_update();
    r2 = r10;
    r8 = -147;
    if (r10 != 0) r2 = r8;
block_42024fb6: ;
    return;
block_42024fb8: ;
    r2 = -135;
    goto block_42024fb6;
}

/* 0x42024fc0  esp_sha512_driver_finish */
void fn_esp_sha512_driver_finish(void)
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
    if (r9 != 0) goto block_42025002;
    if (r2 != 0) r8 = r9;
    if (r8 != 0) goto block_42025002;
    fn_esp_sha512_finish();
    r2 = r10;
    if (r10 != 0) goto block_42025007;
    if (r6 == 4) goto block_42024ff5;
    r8 = 64;
    if (r6 == 3) goto block_42024ff7;
    r2 = -134;
    goto block_42025005;
block_42024ff5: ;
    r8 = 48;
block_42024ff7: ;
    *(volatile u32 *)r5 = r8;
    if (r4 >= r8) goto block_42025005;
    r2 = -138;
    goto block_42025005;
block_42025002: ;
    r2 = -135;
block_42025005: ;
    return;
block_42025007: ;
    r2 = -147;
    goto block_42025005;
}

/* 0x42025010  esp_sha512_driver_abort */
void fn_esp_sha512_driver_abort(void)
{
    frame_allocate(32);
    r10 = r2 | r2;
    r2 = -135;
    if (r10 == 0) goto block_42025025;
    r11 = 224;
    fn_mbedtls_platform_zeroize();
    r2 = 0;
block_42025025: ;
    return;
}

/* 0x420252e8  esp_sha1_driver_update */
void fn_esp_sha1_driver_update(void)
{
    frame_allocate(32);
    r9 = count_leading_zeroes(r2);
    r10 = r2 | r2;
    r11 = r3 | r3;
    r12 = r4 | r4;
    r9 = r9 >> 5;
    if (r2 == 0) goto block_42025310;
    r8 = 1;
    if (r3 != 0) r8 = r9;
    if (r8 != 0) goto block_42025310;
    fn_esp_sha1_update();
    r2 = r10;
    r8 = -147;
    if (r10 != 0) r2 = r8;
block_4202530e: ;
    return;
block_42025310: ;
    r2 = -135;
    goto block_4202530e;
}

/* 0x42025318  esp_sha1_driver_finish */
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
    if (r9 != 0) goto block_42025345;
    if (r2 != 0) r8 = r9;
    if (r8 != 0) goto block_42025345;
    fn_esp_sha1_finish();
    r2 = r10;
    if (r10 != 0) goto block_4202534b;
    r8 = 20;
    *(volatile u32 *)r5 = r8;
block_42025343: ;
    return;
block_42025345: ;
    r2 = -135;
    goto block_42025343;
block_4202534b: ;
    r2 = -147;
    goto block_42025343;
}

/* 0x42025354  esp_sha1_driver_abort */
void fn_esp_sha1_driver_abort(void)
{
    frame_allocate(32);
    r10 = r2 | r2;
    r2 = -135;
    if (r10 == 0) goto block_42025369;
    r11 = 100;
    fn_mbedtls_platform_zeroize();
    r2 = 0;
block_42025369: ;
    return;
}

/* 0x4202538c  esp_sha_acquire_hardware */
void fn_esp_sha_acquire_hardware(void)
{
    frame_allocate(32);
    fn_esp_crypto_sha_aes_lock_acquire();
    r10 = 1;
    fn_esp_crypto_sha_enable_periph_clk();
    return;
}

/* 0x4202539c  esp_sha_release_hardware */
void fn_esp_sha_release_hardware(void)
{
    frame_allocate(32);
    r10 = 0;
    fn_esp_crypto_sha_enable_periph_clk();
    fn_esp_crypto_sha_aes_lock_release();
    return;
}

/* 0x420253ac  esp_sha_set_mode */
void fn_esp_sha_set_mode(void)
{
    frame_allocate(32);
    fn_sha_hal_wait_idle();
    r10 = r2 | r2;
    fn_sha_hal_set_mode();
    return;
}

/* 0x420253bc  esp_sha_block */
void fn_esp_sha_block(void)
{
    frame_allocate(32);
    r10 = r2 | r2;
    fn_block_length();
    r4 = (r4 >> 0) & 0xffu;
    r12 = r10 >> 2;
    r13 = r4 | r4;
    r11 = r3;
    r10 = r2;
    fn_sha_hal_hash_block();
    return;
}

/* 0x42025648  esp_md5_hash_setup */
void fn_esp_md5_hash_setup(void)
{
    frame_allocate(32);
    r8 = -135;
    if (r2 == 0) goto block_4202566a;
    r8 = literal_42001614;  /* 0x02000003 */
    if (r3 == r8) goto block_4202566e;
    r3 = (r3 >> 24) & 0x7fu;
    r9 = 1;
    r3 = r3 << 24;
    r9 = r9 << 25;
    r8 = -134;
    if (r3 == r9) goto block_4202566a;
    r8 = -135;
block_4202566a: ;
    r2 = r8;
    return;
block_4202566e: ;
    r9 = *(volatile u8 *)(r2 + 88);
    r8 = -137;
    if (r9 != 0) goto block_4202566a;
    r10 = r2;
    r8 = literal_420011ec;  /* rom_MD5Init */
    invoke(r8);
    r8 = 1;
    *(volatile u8 *)(r2 + 88) = r8;
    r8 = 0;
    goto block_4202566a;
}

/* 0x4202568c  esp_md5_hash_update */
void fn_esp_md5_hash_update(void)
{
    frame_allocate(32);
    r10 = r2;
    r11 = r3;
    r12 = r4;
    r2 = -135;
    if (r10 == 0) goto block_420256aa;
    if (r3 != 0) goto block_4202569e;
    if (r4 != 0) goto block_420256aa;
block_4202569e: ;
    r8 = *(volatile u8 *)(r10 + 88);
    r2 = -137;
    if (r8 == 0) goto block_420256aa;
    if (r12 != 0) goto block_420256ac;
block_420256a8: ;
    r2 = 0;
block_420256aa: ;
    return;
block_420256ac: ;
    r8 = literal_420011f0;  /* rom_MD5Update */
    invoke(r8);
    goto block_420256a8;
}

/* 0x420256b8  esp_md5_hash_finish */
void fn_esp_md5_hash_finish(void)
{
    frame_allocate(32);
    r11 = 0;
    r8 = 1;
    r9 = r11 | r11;
    if (r3 == 0) r9 = r8;
    if (r5 == 0) r11 = r8;
    r9 = r9 | r11;
    r10 = r3;
    if (r9 != 0) goto block_420256ff;
    if (r2 != 0) r8 = r9;
    if (r8 != 0) goto block_420256ff;
    r9 = *(volatile u8 *)(r2 + 88);
    r8 = -137;
    if (r9 == 0) goto block_420256fb;
    r9 = 15;
    r8 = -138;
    if (r9 >= r4) goto block_420256fb;
    r11 = r2;
    r8 = literal_420011f4;  /* rom_MD5Final */
    invoke(r8);
    r8 = 16;
    *(volatile u32 *)r5 = r8;
    r11 = 92;
    r10 = r2;
    fn_mbedtls_platform_zeroize();
    r8 = 0;
block_420256fb: ;
    r2 = r8;
    return;
block_420256ff: ;
    r8 = -135;
    goto block_420256fb;
}

/* 0x42025708  esp_md5_hash_abort */
void fn_esp_md5_hash_abort(void)
{
    frame_allocate(32);
    r10 = r2 | r2;
    if (r2 == 0) goto block_42025717;
    r11 = 92;
    fn_mbedtls_platform_zeroize();
block_42025717: ;
    r2 = 0;
    return;
}

/* 0x4202571c  esp_rsa_ds_conn_lock */
void fn_esp_rsa_ds_conn_lock(void)
{
    frame_allocate(32);
    r10 = 1;
    fn_xQueueCreateMutex();
    r8 = literal_42001618;  /* 0x3fcd691c */
    *(volatile u32 *)r8 = r10;
    if (r10 != 0) goto block_42025749;
    r8 = literal_42000058;  /* 0x3fcb71dc */
    r8 = *(volatile u32 *)r8;
    if (r8 == 0) goto block_42025749;
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r11 = r10;
    r12 = literal_4200161c;  /* 0x3c05621f */
    r10 = literal_42001620;  /* 0x3c05622a */
    r8 = literal_42000074;  /* rom_ets_printf */
    invoke(r8);
block_42025749: ;
    return;
}

/* 0x42025770  mbedtls_platform_zeroize */
void fn_mbedtls_platform_zeroize(void)
{
    frame_allocate(32);
    r12 = r3;
    if (r3 == 0) goto block_42025786;
    r8 = literal_4200162c;  /* 0x3c05853c */
    r11 = 0;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r10 = r2;
    invoke(r8);
block_42025786: ;
    return;
}

/* 0x42025788  mbedtls_zeroize_and_free */
void fn_mbedtls_zeroize_and_free(void)
{
    frame_allocate(32);
    r11 = r3 | r3;
    if (r2 == 0) goto block_42025796;
    r10 = r2;
    fn_mbedtls_platform_zeroize();
block_42025796: ;
    r10 = r2;
    fn_mbedtls_free();
    return;
}

/* 0x420257a0  threading_mutex_lock_pthread */
void fn_threading_mutex_lock_pthread(void)
{
    frame_allocate(32);
    r10 = r2 | r2;
    fn_pthread_mutex_lock();
    r2 = r10 | r10;
    r8 = -30;
    if (r10 != 0) r2 = r8;
    return;
}

/* 0x420257b4  threading_mutex_unlock_pthread */
void fn_threading_mutex_unlock_pthread(void)
{
    frame_allocate(32);
    r10 = r2 | r2;
    fn_pthread_mutex_unlock();
    r2 = r10 | r10;
    r8 = -30;
    if (r10 != 0) r2 = r8;
    return;
}

/* 0x420257c8  mbedtls_mutex_lock */
void fn_mbedtls_mutex_lock(void)
{
    frame_allocate(32);
    r8 = *(volatile u8 *)(r2 + 4);
    r10 = r2;
    r2 = -30;
    if (r8 == 0) goto block_420257de;
    r8 = literal_42001630;  /* 0x3fcb8b54 */
    r8 = *(volatile u32 *)r8;
    invoke(r8);
    r2 = r10;
block_420257de: ;
    return;
}

/* 0x420257e0  mbedtls_mutex_unlock */
void fn_mbedtls_mutex_unlock(void)
{
    frame_allocate(32);
    r8 = *(volatile u8 *)(r2 + 4);
    r10 = r2;
    r2 = -30;
    if (r8 == 0) goto block_420257f6;
    r8 = literal_42001634;  /* 0x3fcb8b50 */
    r8 = *(volatile u32 *)r8;
    invoke(r8);
    r2 = r10;
block_420257f6: ;
    return;
}

/* 0x420257f8  esp_sha_dma_start */
void fn_esp_sha_dma_start(void)
{
    frame_allocate(32);
    r10 = r2 | r2;
    r12 = 1;
    r11 = 0;
    fn_esp_crypto_shared_gdma_start_axi_ahb();
    r2 = r10;
    return;
}

/* 0x42025994  sha_hal_hash_block */
void fn_sha_hal_hash_block(void)
{
    frame_allocate(32);
    r8 = literal_42001654;  /* 0x6003b080 */
    r5 = (r5 >> 0) & 0xffu;
    r4 = r4 * 4u + r3;
    r8 = r8 - r3;
block_420259a3: ;
    if (r3 != r4) goto block_420259b7;
    r8 = literal_42001658;  /* 0x6003b010 */
    if (r5 != 0) goto block_420259ae;
    r8 = literal_4200165c;  /* 0x6003b014 */
block_420259ae: ;
    r9 = 1;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    return;
block_420259b7: ;
    r10 = *(volatile u32 *)r3;
    r9 = r8 + r3;
    memory_barrier();
    *(volatile u32 *)r9 = r10;
    r3 = r3 + 4;
    goto block_420259a3;
}

/* 0x420259c8  sha_hal_hash_dma */
void fn_sha_hal_hash_dma(void)
{
    frame_allocate(32);
    r8 = literal_42001660;  /* 0x6003b00c */
    r3 = (r3 >> 0) & 0xffu;
    memory_barrier();
    *(volatile u32 *)r8 = r2;
    r8 = literal_42001664;  /* 0x6003b01c */
    if (r3 != 0) goto block_420259de;
    r8 = literal_42001668;  /* 0x6003b020 */
block_420259de: ;
    r9 = 1;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    return;
}

/* 0x420259f8  sha_hal_read_digest */
void fn_sha_hal_read_digest(void)
{
    frame_allocate(32);
    r8 = r2 | r2;
    r2 = r3 | r3;
    if (r8 >= 3) goto block_42025a2b;
    r12 = 8;
    r9 = 5;
    if (r8 != 0) r9 = r12;
    r3 = r9;
block_42025a0d: ;
    fn_sha_hal_wait_idle();
    r11 = literal_42001670;  /* 0x6003b040 */
    r12 = r3;
    r10 = r2;
    fn_esp_dport_access_read_buffer();
    r12 = (r3 >> 0) & 0xffffu;
    r10 = r2;
    r12 = r12 * 4u + r2;
block_42025a22: ;
    if (r10 != r12) goto block_42025a3e;
    r8 = literal_4200027c;  /* abort */
    invoke(r8);
block_42025a2b: ;
    r8 = r8 - 3;
    r12 = 4;
    r12 = r12 < r8;
    r12 = r12 - 1;
    r12 = -r12;
    r3 = r12 << 4;
    goto block_42025a0d;
block_42025a3e: ;
    r10 = r10 + 4;
    r8 = r10 - 4;
    r8 = *(volatile u32 *)r8;
    if (r8 == 0) goto block_42025a22;
    return;
}

/* 0x42025a4c  sha_hal_write_digest */
void fn_sha_hal_write_digest(void)
{
    frame_allocate(32);
    r8 = 8;
    r9 = 5;
    if (r2 == 0) r8 = r9;
    if (r2 < 3) goto block_42025a69;
    r2 = r2 - 3;
    r8 = 4;
    r8 = r8 < r2;
    r8 = r8 - 1;
    r8 = -r8;
    r8 = r8 << 4;
block_42025a69: ;
    r9 = literal_42001670;  /* 0x6003b040 */
    r8 = (r8 >> 0) & 0xffffu;
    r8 = r8 * 4u + r3;
    r9 = r9 - r3;
block_42025a75: ;
    if (r3 != r8) goto block_42025a7a;
    return;
block_42025a7a: ;
    r11 = *(volatile u32 *)r3;
    r10 = r9 + r3;
    memory_barrier();
    *(volatile u32 *)r10 = r11;
    r3 = r3 + 4;
    goto block_42025a75;
}

/* 0x42024e88  esp_sha512_finish */
void fn_esp_sha512_finish(void)
{
    frame_allocate(64);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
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
    if (r9 < r8) goto block_42024f2d;
    r12 = r8 - 112;
    r12 = -r12;
block_42024f2d: ;
    r11 = literal_420015c8;  /* 0x3c05847c */
    r10 = r2;
    fn_esp_sha512_update();
    r5 = r10;
    if (r10 != 0) goto block_42024f5b;
    r12 = 16;
    r11 = r3;
    r10 = r2;
    fn_esp_sha512_update();
    r5 = r10;
    if (r10 != 0) goto block_42024f5b;
    r8 = *(volatile u32 *)(r2 + 216);
    r11 = r2 + 16;
    r12 = 48;
    if (r8 == 3) goto block_42024f53;
    r12 = 64;
block_42024f53: ;
    r10 = r7;
    r8 = literal_42000084;  /* rom_memcpy */
    invoke(r8);
block_42024f5b: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r6;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_42024f71;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_42024f71: ;
    r2 = r5;
    return;
}

/* 0x42025028  esp_sha_512_t_init_hash */
void fn_esp_sha_512_t_init_hash(void)
{
    frame_allocate(32);
    r2 = (r2 >> 0) & 0xffffu;
    r8 = 0x180;
    if (r2 != r8) goto block_42025053;
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_420015cc;  /* 0x3c056025 */
    r12 = literal_420015d0;  /* 0x3c0560c0 */
    r15 = 0x180;
    r14 = r11;
    r13 = r10;
block_42025047: ;
    r10 = 1;
    r8 = literal_4200019c;  /* esp_log */
    invoke(r8);
    r2 = -1;
block_42025051: ;
    return;
block_42025053: ;
    r8 = 9;
    if (r8 < r2) goto block_42025073;
    r10 = r2 + 48;
    r8 = 1;
    r10 = r10 << 24;
    r8 = r8 << 23;
    r10 = r10 | r8;
    r11 = 72;
block_4202506b: ;
    fn_sha_hal_sha512_init_hash();
    r2 = 0;
    goto block_42025051;
block_42025073: ;
    r8 = 99;
    if (r8 < r2) goto block_420250a6;
    r9 = literal_42000518;  /* 0xcccccccd */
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
    goto block_4202506b;
block_420250a6: ;
    r8 = 0x200;
    if (r8 < r2) goto block_420250f9;
    r10 = literal_42000518;  /* 0xcccccccd */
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
    goto block_4202506b;
block_420250f9: ;
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_420015cc;  /* 0x3c056025 */
    r12 = literal_420015d4;  /* 0x3c0560fa */
    r15 = r2;
    r14 = r11;
    r13 = r10;
    goto block_42025047;
}

/* 0x42025124  esp_sha1_update */
void fn_esp_sha1_update(void)
{
    frame_allocate(48);
    r9 = count_leading_zeroes(r4);
    r9 = r9 >> 5;
    if (r4 == 0) goto block_420251de;
    r8 = 1;
    if (r3 != 0) r8 = r9;
    if (r8 != 0) goto block_420251de;
    r8 = *(volatile u32 *)r2;
    r7 = (r8 >> 0) & 0x3fu;
    r8 = r8 + r4;
    r6 = r7 - 64;
    *(volatile u32 *)r2 = r8;
    r6 = -r6;
    if (r8 >= r4) goto block_42025150;
    r8 = *(volatile u32 *)(r2 + 4);
    r8 = r8 + 1;
    *(volatile u32 *)(r2 + 4) = r8;
block_42025150: ;
    if (r7 == 0) goto block_420251e3;
    r8 = r4 < r6;
    r8 = r8 - 1;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_420251e3;
    r10 = r2 + 28;
    r11 = r3 | r3;
    r10 = r10 + r7;
    r12 = r6;
    r7 = r7 - 64;
    r4 = r4 + r7;
    r8 = literal_42000084;  /* rom_memcpy */
    invoke(r8);
    r3 = r3 + r6;
    r5 = 64;
    r7 = 0;
block_4202517d: ;
    r6 = -64;
    r6 = r4 & r6;
    r8 = r5 | r6;
    if (r8 == 0) goto block_420251cc;
    fn_esp_sha_acquire_hardware();
    r10 = 0;
    fn_esp_sha_set_mode();
    r8 = *(volatile u32 *)(r2 + 96);
    if (r8 != 0) goto block_420251e8;
    r8 = 1;
    *(volatile u8 *)(r2 + 92) = r8;
    r8 = 1;
    *(volatile u32 *)(r2 + 96) = r8;
block_420251a1: ;
    r8 = 0x100;
    if (r8 >= r6) goto block_420251fd;
    r15 = *(volatile u8 *)(r2 + 92);
    r14 = r5 | r5;
    r13 = r2 + 28;
    r12 = r6 | r6;
    r11 = r3 | r3;
    r10 = 0;
    fn_esp_sha_dma();
    r5 = r10;
    if (r10 != 0) goto block_4202523d;
block_420251c0: ;
    r11 = r2 + 8;
    r10 = 0;
    fn_esp_sha_read_digest_state();
    fn_esp_sha_release_hardware();
block_420251cc: ;
    if (r4 == 0) goto block_420251de;
    r10 = r2 + 28;
    r12 = r4 - r6;
    r11 = r3 + r6;
    r10 = r10 + r7;
    r8 = literal_42000084;  /* rom_memcpy */
    invoke(r8);
block_420251de: ;
    r5 = 0;
    goto block_42025240;
block_420251e3: ;
    r5 = 0;
    goto block_4202517d;
block_420251e8: ;
    if (r8 != 1) goto block_420251a1;
    r8 = 0;
    *(volatile u8 *)(r2 + 92) = r8;
    r11 = r2 + 8;
    r10 = 0;
    fn_esp_sha_write_digest_state();
    goto block_420251a1;
block_420251fd: ;
    if (r5 == 0) goto block_42025216;
    r12 = *(volatile u8 *)(r2 + 92);
    r11 = r2 + 28;
    r10 = 0;
    fn_esp_sha_block();
    r8 = *(volatile u8 *)(r2 + 92);
    if (r8 == 0) goto block_42025216;
    r8 = 0;
    *(volatile u8 *)(r2 + 92) = r8;
block_42025216: ;
    r11 = r3;
    r5 = r3 + r6;
    r8 = 0;
block_4202521c: ;
    if (r11 == r5) goto block_420251c0;
    r12 = *(volatile u8 *)(r2 + 92);
    r10 = 0;
    *(volatile u32 *)(sp + 12) = r8;
    *(volatile u32 *)(sp + 8) = r11;
    fn_esp_sha_block();
    r9 = *(volatile u8 *)(r2 + 92);
    r11 = *(volatile u32 *)(sp + 8);
    r8 = *(volatile u32 *)(sp + 12);
    if (r9 == 0) goto block_42025237;
    *(volatile u8 *)(r2 + 92) = r8;
block_42025237: ;
    r11 = r11 + 64;
    goto block_4202521c;
block_4202523d: ;
    fn_esp_sha_release_hardware();
block_42025240: ;
    r2 = r5;
    return;
}

/* 0x42025244  esp_sha1_finish */
void fn_esp_sha1_finish(void)
{
    frame_allocate(48);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r6 = r2 | r2;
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
    if (r9 < r8) goto block_420252a9;
    r12 = r8 - 56;
    r12 = -r12;
block_420252a9: ;
    r11 = literal_420015d8;  /* 0x3c0584fc */
    r10 = r6;
    fn_esp_sha1_update();
    r7 = r10;
    if (r10 != 0) goto block_420252ce;
    r12 = 8;
    r11 = r3;
    r10 = r6;
    fn_esp_sha1_update();
    r7 = r10;
    if (r10 != 0) goto block_420252ce;
    r12 = 20;
    r11 = r6 + 8;
    r10 = r5;
    r8 = literal_42000084;  /* rom_memcpy */
    invoke(r8);
block_420252ce: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r2;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_420252e4;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_420252e4: ;
    r2 = r7;
    return;
}

/* 0x420253d8  esp_sha_dma */
void fn_esp_sha_dma(void)
{
    frame_allocate(64);
    r8 = (r7 >> 0) & 0xffu;
    r10 = r2 | r2;
    *(volatile u32 *)(sp + 8) = r3;
    *(volatile u32 *)(sp + 16) = r8;
    fn_block_length();
    r7 = r10;
    if (r10 >= r6) goto block_4202540c;
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_420015e4;  /* 0x3c056143 */
    r12 = literal_420015e8;  /* 0x3c05614b */
    r14 = r11;
    r13 = r10;
block_420253ff: ;
    r10 = 1;
    r8 = literal_4200019c;  /* esp_log */
    invoke(r8);
    r7 = -1;
    goto block_42025465;
block_4202540c: ;
    r10 = *(volatile u32 *)(sp + 8);
    r8 = literal_42001608;  /* esp_ptr_dma_ext_capable */
    invoke(r8);
    r11 = literal_42000638;  /* 0xc0378000 */
    r3 = *(volatile u32 *)(sp + 8);
    r8 = literal_420015ec;  /* 0x00077fff */
    r9 = r3 + r11;
    r9 = r8 < r9;
    r9 = r9 - 1;
    r9 = -r9;
    r10 = r10 | r9;
    r12 = 1;
    r9 = 1;
    r10 = r10 ^ r12;
    if (r4 == 0) r9 = r4;
    r9 = r9 & r10;
    if (r9 == 0) goto block_42025480;
    if (r7 != 0) goto block_42025449;
    r13 = 0;
    r12 = 0;
    r11 = 0;
    r10 = 0;
    r8 = literal_420000e4;  /* __assert_func */
    invoke(r8);
block_42025449: ;
    r4 = r4 / r7;
    if (r6 == 0) goto block_4202545e;
    r12 = *(volatile u32 *)(sp + 16);
    r11 = r5 | r5;
    r10 = r2;
    fn_esp_sha_block();
    r8 = 0;
    *(volatile u32 *)(sp + 16) = r8;
block_4202545e: ;
    r6 = 0;
block_42025460: ;
    if ((s32)r6 < (s32)r4) goto block_42025469;
    r7 = 0;
block_42025465: ;
    r2 = r7;
    return;
block_42025469: ;
    r12 = *(volatile u32 *)(sp + 16);
    r11 = r3 | r3;
    r10 = r2 | r2;
    fn_esp_sha_block();
    r8 = 0;
    r6 = r6 + 1;
    r3 = r3 + r7;
    *(volatile u32 *)(sp + 16) = r8;
    goto block_42025460;
block_42025480: ;
    r10 = r5 | r5;
    *(volatile u32 *)(sp + 20) = r12;
    *(volatile u32 *)(sp + 12) = r9;
    r8 = literal_42001608;  /* esp_ptr_dma_ext_capable */
    invoke(r8);
    r11 = literal_42000638;  /* 0xc0378000 */
    r8 = literal_420015ec;  /* 0x00077fff */
    r11 = r5 + r11;
    r8 = r8 < r11;
    r8 = r8 - 1;
    r12 = *(volatile u32 *)(sp + 20);
    r8 = -r8;
    r10 = r10 | r8;
    r10 = r10 ^ r12;
    r10 = (r10 >> 0) & 0xffu;
    if (r10 == 0) goto block_4202550f;
    r9 = *(volatile u32 *)(sp + 12);
    r8 = 1;
    if (r6 == 0) r8 = r9;
    if (r8 == 0) goto block_4202550f;
    r11 = 12;
    r11 = r11 + 0x800;
    r10 = r6;
    fn_heap_caps_malloc();
    r2 = r10;
    if (r10 != 0) goto block_420254d8;
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_420015e4;  /* 0x3c056143 */
    r12 = literal_420015f0;  /* 0x3c056192 */
    r14 = r11;
    r13 = r10;
    goto block_420253ff;
block_420254d8: ;
    r11 = r5;
    r12 = r6;
    r8 = literal_42000084;  /* rom_memcpy */
    invoke(r8);
    r5 = r2;
    *(volatile u32 *)(sp + 24) = r6;
block_420254e6: ;
    r8 = 1;
    *(volatile u32 *)(sp + 28) = r8;
    if (r4 == 0) goto block_420254ff;
    r8 = 127;
    r8 = r8 + 0xf00;
    r9 = literal_420015f4;  /* 0x08421088 */
    r8 = r4 + r8;
    r8 = r8 >> 7;
    r8 = unsigned_high_product(r8, r9);
    *(volatile u32 *)(sp + 28) = r8;
block_420254ff: ;
    r8 = 0;
    *(volatile u32 *)(sp + 20) = r8;
block_42025503: ;
    r8 = *(volatile u32 *)(sp + 20);
    r9 = *(volatile u32 *)(sp + 28);
    if (r8 != r9) goto block_42025518;
    r7 = 0;
    goto block_42025536;
block_4202550f: ;
    r8 = 0;
    *(volatile u32 *)(sp + 24) = r8;
    r2 = 0;
    goto block_420254e6;
block_42025518: ;
    if (r7 != 0) goto block_42025548;
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_420015e4;  /* 0x3c056143 */
    r12 = literal_420015f8;  /* 0x3c0561bd */
    r14 = r11 | r11;
    r13 = r10;
block_4202552c: ;
    r10 = 1;
    r8 = literal_4200019c;  /* esp_log */
    invoke(r8);
    r7 = -1;
block_42025536: ;
    if (r2 == 0) goto block_42025465;
    r11 = *(volatile u32 *)(sp + 24);
    r10 = r2;
    fn_mbedtls_platform_zeroize();
    r10 = r2;
    fn_free();
    goto block_42025465;
block_42025548: ;
    r8 = 31;
    r10 = literal_420015dc;  /* 0x3fcc5cf8 */
    r8 = r8 << 7;
    r8 = unsigned_min(r4, r8);
    r12 = 12;
    r11 = 0;
    *(volatile u32 *)(sp + 12) = r8;
    r8 = literal_420000dc;  /* rom_memset */
    invoke(r8);
    r10 = literal_420015e0;  /* 0x3fcc5cec */
    r12 = 12;
    r11 = 0;
    r8 = literal_420000dc;  /* rom_memset */
    invoke(r8);
    r3 = 0;
    if (r4 == 0) goto block_4202559c;
    r9 = *(volatile u32 *)(sp + 12);
    r8 = *(volatile u32 *)(sp + 12);
    r10 = literal_420015fc;  /* 0xc0000000 */
    r8 = r8 << 12;
    r10 = r9 | r10;
    r8 = r8 | r10;
    r9 = literal_420015dc;  /* 0x3fcc5cf8 */
    r10 = literal_42001600;  /* 0xc0ffffff */
    r3 = r9;
    r8 = r8 & r10;
    r10 = *(volatile u32 *)r9;
    r10 = (r10 >> 24) & 0x3fu;
    r10 = r10 << 24;
    r8 = r8 | r10;
    *(volatile u32 *)r9 = r8;
    r8 = *(volatile u32 *)(sp + 8);
    *(volatile u32 *)(r9 + 4) = r8;
block_4202559c: ;
    if (r6 == 0) goto block_420255d1;
    r9 = literal_420015fc;  /* 0xc0000000 */
    r8 = r6 << 12;
    r9 = r6 | r9;
    r3 = literal_420015e0;  /* 0x3fcc5cec */
    r8 = r8 | r9;
    r9 = literal_42001600;  /* 0xc0ffffff */
    *(volatile u32 *)(r3 + 4) = r5;
    r8 = r8 & r9;
    r9 = *(volatile u32 *)r3;
    r9 = (r9 >> 24) & 0x3fu;
    r9 = r9 << 24;
    r8 = r8 | r9;
    *(volatile u32 *)r3 = r8;
    if (r4 == 0) goto block_420255d1;
    r9 = literal_42001458;  /* 0xbfffffff */
    r8 = r8 & r9;
    *(volatile u32 *)r3 = r8;
    r8 = literal_420015dc;  /* 0x3fcc5cf8 */
    *(volatile u32 *)(r3 + 8) = r8;
block_420255d1: ;
    r10 = *(volatile u32 *)(sp + 8);
    r8 = literal_4200160c;  /* esp_ptr_external_ram */
    invoke(r8);
    if (r10 == 0) goto block_420255e7;
    r11 = *(volatile u32 *)(sp + 12);
    r10 = *(volatile u32 *)(sp + 8);
    r12 = 6;
    r8 = literal_42001610;  /* esp_cache_msync */
    invoke(r8);
block_420255e7: ;
    r10 = r5;
    r8 = literal_4200160c;  /* esp_ptr_external_ram */
    invoke(r8);
    if (r10 == 0) goto block_420255fd;
    r12 = 6;
    r11 = r6;
    r10 = r5;
    r8 = literal_42001610;  /* esp_cache_msync */
    invoke(r8);
block_420255fd: ;
    r10 = r3 | r3;
    fn_esp_sha_dma_start();
    if (r10 == 0) goto block_4202561a;
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_420015e4;  /* 0x3c056143 */
    r12 = literal_42001604;  /* 0x3c0561df */
    r14 = r11 | r11;
    r13 = r10;
    goto block_4202552c;
block_4202561a: ;
    r8 = *(volatile u32 *)(sp + 12);
    r11 = *(volatile u32 *)(sp + 16);
    r10 = r6 + r8;
    r10 = r10 / r7;
    fn_sha_hal_hash_dma();
    fn_sha_hal_wait_idle();
    r8 = *(volatile u32 *)(sp + 12);
    r9 = *(volatile u32 *)(sp + 12);
    r4 = r4 - r8;
    r8 = *(volatile u32 *)(sp + 8);
    r6 = 0;
    r8 = r8 + r9;
    *(volatile u32 *)(sp + 8) = r8;
    r8 = *(volatile u32 *)(sp + 20);
    r8 = r8 + 1;
    *(volatile u32 *)(sp + 20) = r8;
    r8 = 0;
    *(volatile u32 *)(sp + 16) = r8;
    goto block_42025503;
}

/* 0x4202580c  esp_crypto_shared_gdma_start_axi_ahb */
void fn_esp_crypto_shared_gdma_start_axi_ahb(void)
{
    frame_allocate(96);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    *(volatile u32 *)(sp + 12) = r3;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r3 = literal_42001638;  /* 0x3fcd6920 */
    memory_barrier();
    *(volatile u32 *)(sp + 60) = r8;
    r8 = 0;
    *(volatile u32 *)(sp + 24) = r8;
    r8 = *(volatile u32 *)r3;
    *(volatile u32 *)(sp + 8) = r2;
    if (r8 != 0) goto block_42025907;
    r6 = sp + 28;
    r7 = 11;
    *(volatile u32 *)r6 = r8;
    *(volatile u32 *)(r6 + 4) = r8;
block_42025838: ;
    r12 = 0;
    r11 = r3;
    r10 = r6;
    fn_gdma_new_ahb_channel();
    r2 = r10;
    if (r10 == 0) goto block_42025899;
    r7 = r7 - 1;
    if (r7 != 0) goto block_4202588d;
    r8 = *(volatile u32 *)r3;
    if (r8 == 0) goto block_42025851;
    *(volatile u32 *)r3 = r7;
block_42025851: ;
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_42001640;  /* 0x3c056250 */
    r12 = literal_42001644;  /* 0x3c056263 */
    r13 = r10;
    r15 = r2;
    r14 = r11;
    r10 = 1;
    r8 = literal_4200019c;  /* esp_log */
    invoke(r8);
    r9 = literal_4200163c;  /* 0x3fcd6924 */
    r8 = 0;
    *(volatile u32 *)r3 = r8;
    *(volatile u32 *)r9 = r8;
block_42025874: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 60);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_42025887;
    goto block_42025982;
block_42025887: ;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_4202588d: ;
    r10 = 100;
    r8 = literal_420000e0;  /* vTaskDelay */
    invoke(r8);
    goto block_42025838;
block_42025899: ;
    r7 = literal_4200163c;  /* 0x3fcd6924 */
    r5 = 11;
block_4202589f: ;
    r12 = r7 | r7;
    r11 = 0;
    r10 = r6;
    fn_gdma_new_ahb_channel();
    r2 = r10;
    if (r10 == 0) goto block_420258cf;
    r5 = r5 - 1;
    if (r5 != 0) goto block_420258c3;
    r9 = *(volatile u32 *)r7;
    if (r9 == 0) goto block_420258b8;
    *(volatile u32 *)r7 = r5;
block_420258b8: ;
    r10 = *(volatile u32 *)r3;
    fn_gdma_del_channel();
    goto block_42025851;
block_420258c3: ;
    r10 = 100;
    r8 = literal_420000e0;  /* vTaskDelay */
    invoke(r8);
    goto block_4202589f;
block_420258cf: ;
    r6 = sp + 36;
    r8 = 16;
    r10 = *(volatile u32 *)r3;
    r11 = r6;
    *(volatile u32 *)(sp + 36) = r8;
    r8 = 1;
    *(volatile u32 *)(sp + 40) = r8;
    fn_gdma_config_transfer();
    r10 = *(volatile u32 *)r7;
    r11 = r6;
    *(volatile u32 *)(sp + 36) = r2;
    fn_gdma_config_transfer();
    r6 = 6;
    r10 = *(volatile u32 *)r7;
    r11 = 6;
    r12 = 0;
    *(volatile u32 *)(sp + 52) = r6;
    *(volatile u32 *)(sp + 56) = r2;
    fn_gdma_connect();
    r10 = *(volatile u32 *)r3;
    r11 = 6;
    r12 = 0;
    *(volatile u32 *)(sp + 44) = r6;
    *(volatile u32 *)(sp + 48) = r2;
    fn_gdma_connect();
block_42025907: ;
    r10 = *(volatile u32 *)r3;
    fn_gdma_disconnect();
    if (r4 != 1) goto block_42025971;
    r9 = 7;
    *(volatile u32 *)(sp + 52) = r9;
    r9 = 0;
    *(volatile u32 *)(sp + 56) = r9;
    r11 = 7;
block_42025919: ;
    r10 = *(volatile u32 *)r3;
    r12 = 0;
    fn_gdma_connect();
    r7 = literal_4200163c;  /* 0x3fcd6924 */
    r12 = sp + 24;
    r10 = *(volatile u32 *)r7;
    r11 = 0;
    fn_gdma_get_group_channel_id();
    r8 = *(volatile u32 *)(sp + 24);
    r10 = 1;
    r8 = r8 * 2u + r8;
    r9 = r8 << 6;
    r8 = literal_42001648;  /* 0x6003f000 */
    r2 = 0;
    r8 = r8 + r9;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r9 = r9 | r10;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r10 = -2;
    r9 = r9 & r10;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    r11 = *(volatile u32 *)(sp + 8);
    r10 = *(volatile u32 *)r3;
    r8 = literal_4200164c;  /* gdma_start */
    invoke(r8);
    r11 = *(volatile u32 *)(sp + 12);
    r10 = *(volatile u32 *)r7;
    r8 = literal_4200164c;  /* gdma_start */
    invoke(r8);
    goto block_42025874;
block_42025971: ;
    r2 = 0x102;
    if (r4 != 0) goto block_42025874;
    r9 = 6;
    *(volatile u32 *)(sp + 52) = r9;
    *(volatile u32 *)(sp + 56) = r4;
    r11 = 6;
    goto block_42025919;
block_42025982: ;
    return;
}
