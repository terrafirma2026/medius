#include "registers.h"

/* 0x42020100  esp_partition_read */
void fn_esp_partition_read(void)
{
    frame_allocate(32);
    r8 = r2;
    r11 = r4;
    r13 = r5;
    if (r2 != 0) goto block_42020119;
    r13 = 0;
    r12 = 0;
    r11 = 0;
    r10 = 0;
    r8 = literal_420000e4;  /* __assert_func */
    invoke(r8);
block_42020119: ;
    r9 = *(volatile u32 *)(r2 + 16);
    r2 = 0x102;
    if (r9 < r3) goto block_42020140;
    r9 = r9 - r3;
    r2 = 0x104;
    if (r9 < r5) goto block_42020140;
    r9 = *(volatile u8 *)(r8 + 41);
    r2 = 0x106;
    if (r9 != 0) goto block_42020140;
    r12 = *(volatile u32 *)(r8 + 12);
    r10 = *(volatile u32 *)r8;
    r12 = r3 + r12;
    r8 = literal_42001210;  /* esp_flash_read */
    invoke(r8);
    r2 = r10;
block_42020140: ;
    return;
}

/* 0x42020144  esp_partition_write */
void fn_esp_partition_write(void)
{
    frame_allocate(32);
    r8 = r2;
    r11 = r4;
    r13 = r5;
    if (r2 != 0) goto block_4202015d;
    r13 = 0;
    r12 = 0;
    r11 = 0;
    r10 = 0;
    r8 = literal_420000e4;  /* __assert_func */
    invoke(r8);
block_4202015d: ;
    r9 = *(volatile u8 *)(r2 + 42);
    r2 = 0x10d;
    if (r9 != 0) goto block_4202018c;
    r9 = *(volatile u32 *)(r8 + 16);
    r2 = 0x102;
    if (r9 < r3) goto block_4202018c;
    r9 = r9 - r3;
    r2 = 0x104;
    if (r9 < r5) goto block_4202018c;
    r9 = *(volatile u8 *)(r8 + 41);
    r2 = 0x106;
    if (r9 != 0) goto block_4202018c;
    r12 = *(volatile u32 *)(r8 + 12);
    r10 = *(volatile u32 *)r8;
    r12 = r3 + r12;
    r8 = literal_42001214;  /* esp_flash_write */
    invoke(r8);
    r2 = r10;
block_4202018c: ;
    return;
}

/* 0x42020360  esp_crypto_sha_enable_periph_clk */
void fn_esp_crypto_sha_enable_periph_clk(void)
{
    frame_allocate(32);
    r8 = literal_42000e44;  /* periph_rcc_enter */
    invoke(r8);
    r2 = (r2 >> 0) & 0xffu;
    r10 = r2 | r2;
    fn_esp_crypto_common_clk_enable();
    r8 = literal_4200038c;  /* 0x600c0000 */
    r10 = (r2 >> 0) & 0x1u;
    memory_barrier();
    r9 = *(volatile u32 *)(r8 + 28);
    r11 = -5;
    r10 = r10 << 2;
    r9 = r9 & r11;
    r9 = r9 | r10;
    memory_barrier();
    *(volatile u32 *)(r8 + 28) = r9;
    if (r2 == 0) goto block_420203cc;
    memory_barrier();
    r9 = *(volatile u32 *)(r8 + 36);
    r10 = 4;
    r9 = r9 | r10;
    memory_barrier();
    *(volatile u32 *)(r8 + 36) = r9;
    memory_barrier();
    r9 = *(volatile u32 *)(r8 + 36);
    r10 = -17;
    r9 = r9 & r11;
    memory_barrier();
    *(volatile u32 *)(r8 + 36) = r9;
    memory_barrier();
    r9 = *(volatile u32 *)(r8 + 36);
    r9 = r9 & r10;
    memory_barrier();
    *(volatile u32 *)(r8 + 36) = r9;
    memory_barrier();
    r9 = *(volatile u32 *)(r8 + 36);
    r10 = -33;
    r9 = r9 & r10;
    memory_barrier();
    *(volatile u32 *)(r8 + 36) = r9;
block_420203cc: ;
    r8 = literal_42000e48;  /* periph_rcc_exit */
    invoke(r8);
    return;
}

/* 0x42021f84  bootloader_sha256_start */
void fn_bootloader_sha256_start(void)
{
    frame_allocate(32);
    r10 = 96;
    fn_malloc();
    r2 = r10 | r10;
    r7 = r10;
    if (r10 == 0) goto block_42021fae;
    r11 = 0;
    r12 = 96;
    r8 = literal_420000dc;  /* rom_memset */
    invoke(r8);
    r11 = literal_42001000;  /* 0x02000009 */
    r10 = r2;
    fn_psa_hash_setup();
    if (r10 == 0) goto block_42021fb0;
    r10 = r2;
    fn_free();
block_42021fae: ;
    r7 = 0;
block_42021fb0: ;
    r2 = r7;
    return;
}

/* 0x42021fb4  bootloader_sha256_data */
void fn_bootloader_sha256_data(void)
{
    frame_allocate(32);
    r10 = r2;
    r11 = r3;
    r12 = r4;
    if (r2 != 0) goto block_42021fcd;
block_42021fbf: ;
    r13 = 0;
    r12 = 0;
    r11 = 0;
    r10 = 0;
    r8 = literal_420000e4;  /* __assert_func */
    invoke(r8);
block_42021fcd: ;
    fn_psa_hash_update();
    if (r10 != 0) goto block_42021fbf;
    return;
}

/* 0x42021fd8  bootloader_sha256_finish */
void fn_bootloader_sha256_finish(void)
{
    frame_allocate(48);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r7 = sp + 12;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r11 = r3;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    if (r2 != 0) goto block_42021ffc;
block_42021fee: ;
    r13 = 0;
    r12 = 0;
    r11 = 0;
    r10 = 0;
    r8 = literal_420000e4;  /* __assert_func */
    invoke(r8);
block_42021ffc: ;
    if (r3 == 0) goto block_4202202e;
    r3 = sp + 8;
    r13 = r3;
    r12 = 32;
    r10 = r2;
    fn_psa_hash_finish();
    if (r10 != 0) goto block_42021fee;
    r8 = *(volatile u32 *)(sp + 8);
    if (r8 != 32) goto block_42021fee;
block_42022013: ;
    r10 = r2;
    fn_free();
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_42022039;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_4202202e: ;
    r10 = r2;
    fn_psa_hash_abort();
    goto block_42022013;
block_42022039: ;
    return;
}

/* 0x42024490  __esp_sys_init_fn_mbedtls_psa_crypto_init_fn */
void fn___esp_sys_init_fn_mbedtls_psa_crypto_init_fn(void)
{
    frame_allocate(32);
    fn_psa_crypto_init();
    r2 = 1;
    if (r10 == 0) r2 = r10;
    r2 = -r2;
    return;
}

/* 0x420244a0  psa_get_initialized */
void fn_psa_get_initialized(void)
{
    frame_allocate(32);
    r2 = literal_42001594;  /* 0x3fcb8b40 */
    r10 = r2;
    fn_mbedtls_mutex_lock();
    r8 = literal_42001598;  /* 0x3fcd6858 */
    r10 = r2;
    r7 = *(volatile u8 *)(r8 + 1);
    fn_mbedtls_mutex_unlock();
    r10 = literal_4200159c;  /* 0x3fcb8b48 */
    r2 = 0;
    fn_mbedtls_mutex_lock();
    if (r7 != 2) goto block_420244cf;
    r8 = literal_42001598;  /* 0x3fcd6858 */
    r9 = 1;
    r8 = *(volatile u8 *)r8;
    r8 = r8 - 7;
    if (r8 == 0) r2 = r9;
block_420244cf: ;
    r10 = literal_4200159c;  /* 0x3fcb8b48 */
    fn_mbedtls_mutex_unlock();
    return;
}

/* 0x420244d8  psa_remove_key_data_from_memory */
void fn_psa_remove_key_data_from_memory(void)
{
    frame_allocate(32);
    r10 = *(volatile u32 *)(r2 + 36);
    if (r10 == 0) goto block_420244e7;
    r11 = *(volatile u32 *)(r2 + 40);
    fn_mbedtls_zeroize_and_free();
block_420244e7: ;
    r8 = 0;
    *(volatile u32 *)(r2 + 36) = r8;
    *(volatile u32 *)(r2 + 40) = r8;
    r2 = 0;
    return;
}

/* 0x420244f4  psa_wipe_key_slot */
void fn_psa_wipe_key_slot(void)
{
    frame_allocate(32);
    r10 = r2 | r2;
    fn_psa_remove_key_data_from_memory();
    r8 = *(volatile u32 *)(r2 + 24);
    if (r8 == 1) goto block_42024532;
    r8 = r8 - 2;
    r7 = -151;
    if (r8 >= 2) goto block_42024513;
    r8 = *(volatile u32 *)(r2 + 32);
    if (r8 != 1) goto block_42024513;
    r7 = 0;
block_42024513: ;
    r12 = 44;
    r11 = 0;
    r10 = r2;
    r6 = *(volatile u8 *)(r2 + 28);
    r8 = literal_420000dc;  /* rom_memset */
    invoke(r8);
    r10 = -151;
    if (r7 != 0) goto block_4202452e;
    r11 = r2;
    r10 = r6;
    fn_psa_free_key_slot();
block_4202452e: ;
    r2 = r10;
    return;
block_42024532: ;
    r9 = *(volatile u32 *)(r2 + 32);
    r7 = -151;
    r8 = 0;
    if (r9 == 0) r7 = r8;
    goto block_42024513;
}

/* 0x42024540  psa_hash_abort */
void fn_psa_hash_abort(void)
{
    frame_allocate(32);
    r8 = *(volatile u32 *)r2;
    r7 = r2 | r2;
    r2 = 0;
    if (r8 == 0) goto block_4202456d;
    if (r8 == 5) goto block_4202455f;
    r2 = -137;
    if (r8 != 7) goto block_42024568;
    r10 = r7 + 4;
    fn_esp_md5_hash_abort();
    goto block_42024565;
block_4202455f: ;
    r10 = r7 + 4;
    fn_esp_sha_hash_abort();
block_42024565: ;
    r2 = r10 | r10;
block_42024568: ;
    r8 = 0;
    *(volatile u32 *)r7 = r8;
block_4202456d: ;
    return;
}

/* 0x42024570  psa_hash_finish_internal */
void fn_psa_hash_finish_internal(void)
{
    frame_allocate(32);
    r8 = 0;
    *(volatile u32 *)r5 = r8;
    r8 = *(volatile u32 *)r2;
    r7 = r2;
    r11 = r3;
    r12 = r4;
    r13 = r5;
    r2 = -137;
    if (r8 == 0) goto block_42024594;
    if (r8 == 5) goto block_42024596;
    if (r8 == 7) goto block_420245a3;
block_4202458f: ;
    r10 = r7;
    fn_psa_hash_abort();
block_42024594: ;
    return;
block_42024596: ;
    r10 = r7 + 4;
    fn_esp_sha_hash_finish();
block_4202459b: ;
    r2 = r10;
    goto block_4202458f;
block_420245a3: ;
    r10 = r7 + 4;
    fn_esp_md5_hash_finish();
    goto block_4202459b;
}

/* 0x420245ac  psa_hash_setup */
void fn_psa_hash_setup(void)
{
    frame_allocate(32);
    r8 = *(volatile u32 *)r2;
    r7 = r2 | r2;
    if (r8 != 0) goto block_420245fd;
    r8 = (r3 >> 24) & 0x7fu;
    r9 = 1;
    r8 = r8 << 24;
    r9 = r9 << 25;
    r2 = -135;
    if (r8 != r9) goto block_42024600;
    r6 = r7 + 4;
    r12 = 92;
    r11 = 0;
    r10 = r6;
    r8 = literal_420000dc;  /* rom_memset */
    invoke(r8);
    r11 = r3;
    r10 = r6;
    fn_esp_sha_hash_setup();
    r2 = r10;
    r8 = 5;
    if (r10 == 0) goto block_420245f7;
    r8 = -134;
    if (r10 != r8) goto block_42024600;
    r11 = r3;
    r10 = r6;
    fn_esp_md5_hash_setup();
    r2 = r10;
    if (r10 != 0) goto block_42024600;
    r8 = 7;
block_420245f7: ;
    *(volatile u32 *)r7 = r8;
    r2 = 0;
block_420245fb: ;
    return;
block_420245fd: ;
    r2 = -137;
block_42024600: ;
    r10 = r7;
    fn_psa_hash_abort();
    goto block_420245fb;
}

/* 0x42024608  psa_hash_update */
void fn_psa_hash_update(void)
{
    frame_allocate(32);
    r8 = *(volatile u32 *)r2;
    r7 = r2;
    r11 = r3;
    r12 = r4;
    if (r8 == 0) goto block_42024621;
    if (r4 != 0) goto block_4202461b;
block_42024617: ;
    r2 = 0;
block_42024619: ;
    return;
block_4202461b: ;
    if (r8 == 5) goto block_42024627;
    if (r8 == 7) goto block_4202463b;
block_42024621: ;
    r2 = -137;
    goto block_42024633;
block_42024627: ;
    r10 = r2 + 4;
    fn_esp_sha_hash_update();
block_4202462d: ;
    r2 = r10 | r10;
    if (r10 == 0) goto block_42024617;
block_42024633: ;
    r10 = r7;
    fn_psa_hash_abort();
    goto block_42024619;
block_4202463b: ;
    r10 = r2 + 4;
    fn_esp_md5_hash_update();
    goto block_4202462d;
}

/* 0x42024644  psa_hash_finish */
void fn_psa_hash_finish(void)
{
    frame_allocate(32);
    r10 = r2 | r2;
    r11 = r3 | r3;
    r12 = r4 | r4;
    r13 = r5;
    fn_psa_hash_finish_internal();
    r2 = r10;
    return;
}

/* 0x4202465c  mbedtls_psa_crypto_free */
void fn_mbedtls_psa_crypto_free(void)
{
    frame_allocate(32);
    r10 = literal_4200159c;  /* 0x3fcb8b48 */
    sp = sp | sp;
    fn_mbedtls_mutex_lock();
    r7 = literal_42001598;  /* 0x3fcd6858 */
    r8 = *(volatile u8 *)r7;
    if ((r8 & (1u << 2)) == 0) goto block_42024679;
    r9 = -5;
    r8 = r8 & r9;
    *(volatile u8 *)r7 = r8;
block_42024679: ;
    if ((r8 & (1u << 1)) == 0) goto block_4202468d;
    sp = sp | sp;
    fn_psa_wipe_all_key_slots();
    r8 = *(volatile u8 *)r7;
    r9 = -3;
    r8 = r8 & r9;
    *(volatile u8 *)r7 = r8;
block_4202468d: ;
    r10 = literal_4200159c;  /* 0x3fcb8b48 */
    fn_mbedtls_mutex_unlock();
    r10 = literal_42001594;  /* 0x3fcb8b40 */
    fn_mbedtls_mutex_lock();
    r8 = *(volatile u8 *)(r7 + 1);
    if (r8 == 0) goto block_420246ae;
    r10 = literal_420015a0;  /* 0x3fcd685c */
    r12 = 8;
    r11 = 0;
    r8 = literal_420000dc;  /* rom_memset */
    invoke(r8);
block_420246ae: ;
    r8 = 0;
    r10 = literal_420015a0;  /* 0x3fcd685c */
    *(volatile u8 *)(r7 + 1) = r8;
    r11 = 8;
    fn_mbedtls_platform_zeroize();
    r10 = literal_42001594;  /* 0x3fcb8b40 */
    fn_mbedtls_mutex_unlock();
    r10 = literal_4200159c;  /* 0x3fcb8b48 */
    fn_mbedtls_mutex_lock();
    r8 = *(volatile u8 *)r7;
    if ((r8 & (1u << 0)) == 0) goto block_420246d5;
    r9 = -2;
    r8 = r8 & r9;
    *(volatile u8 *)r7 = r8;
block_420246d5: ;
    r10 = literal_4200159c;  /* 0x3fcb8b48 */
    fn_mbedtls_mutex_unlock();
    return;
}

/* 0x420246e0  psa_crypto_init */
void fn_psa_crypto_init(void)
{
    frame_allocate(32);
    fn_psa_get_initialized();
    if (r10 == 0) goto block_420246ef;
block_420246e9: ;
    r2 = 0;
block_420246ec: ;
    return;
block_420246ef: ;
    r6 = literal_4200159c;  /* 0x3fcb8b48 */
    r10 = r6;
    fn_mbedtls_mutex_lock();
    if (r10 == 0) goto block_42024704;
block_420246f9: ;
    r2 = -144;
block_420246fc: ;
    fn_mbedtls_psa_crypto_free();
    goto block_420246ec;
block_42024704: ;
    r7 = literal_42001598;  /* 0x3fcd6858 */
    r8 = *(volatile u8 *)r7;
    if ((r8 & (1u << 0)) != 0) goto block_42024715;
    r9 = 1;
    r8 = r8 | r9;
    *(volatile u8 *)r7 = r8;
block_42024715: ;
    r10 = r6 | r6;
    fn_mbedtls_mutex_unlock();
    if (r10 != 0) goto block_420246f9;
    r10 = r6;
    fn_mbedtls_mutex_lock();
    r2 = r10;
    if (r10 != 0) goto block_420246f9;
    r8 = *(volatile u8 *)r7;
    r5 = 2;
    if ((r8 & r5) != 0) goto block_4202473e;
    fn_psa_initialize_key_slots();
    r8 = *(volatile u8 *)r7;
    r2 = r10;
    r8 = r8 | r5;
    *(volatile u8 *)r7 = r8;
block_4202473e: ;
    r10 = r6;
    fn_mbedtls_mutex_unlock();
    if (r10 == 0) goto block_4202474e;
    if (r2 == 0) goto block_420246f9;
    goto block_420246fc;
block_4202474e: ;
    if (r2 != 0) goto block_420246fc;
    r10 = r6 | r6;
    fn_mbedtls_mutex_lock();
    if (r10 != 0) goto block_420246f9;
    r10 = r6;
    r5 = *(volatile u8 *)r7;
    fn_mbedtls_mutex_unlock();
    if (r10 != 0) goto block_420246f9;
    r2 = literal_42001594;  /* 0x3fcb8b40 */
    r10 = r2;
    fn_mbedtls_mutex_lock();
    if (r10 != 0) goto block_420246f9;
    r8 = *(volatile u8 *)(r7 + 1);
    if (r8 != 0) goto block_4202478a;
    if ((r5 & (1u << 0)) == 0) goto block_4202478a;
    r10 = literal_420015a0;  /* 0x3fcd685c */
    r12 = 8;
    r11 = 0;
    r8 = literal_420000dc;  /* rom_memset */
    invoke(r8);
    r8 = 2;
    *(volatile u8 *)(r7 + 1) = r8;
block_4202478a: ;
    r10 = r2 | r2;
    fn_mbedtls_mutex_unlock();
    if (r10 != 0) goto block_420246f9;
    r10 = r6 | r6;
    fn_mbedtls_mutex_lock();
    if (r10 != 0) goto block_420246f9;
    r8 = *(volatile u8 *)r7;
    r9 = 4;
    if ((r8 & r9) != 0) goto block_420247aa;
    r8 = r8 | r9;
    *(volatile u8 *)r7 = r8;
block_420247aa: ;
    r10 = r6;
    fn_mbedtls_mutex_unlock();
    if (r10 == 0) goto block_420246e9;
    goto block_420246f9;
}

/* 0x420247b8  psa_initialize_key_slots */
void fn_psa_initialize_key_slots(void)
{
    frame_allocate(32);
    r11 = 44;
    r10 = 32;
    fn_mbedtls_calloc();
    r8 = literal_420015a4;  /* 0x3fcd6864 */
    r2 = -141;
    *(volatile u32 *)(r8 + 88) = r10;
    if (r10 == 0) goto block_420247d7;
    r9 = 1;
    *(volatile u8 *)(r8 + 180) = r9;
    r2 = 0;
block_420247d7: ;
    return;
}

/* 0x420247dc  psa_wipe_all_key_slots */
void fn_psa_wipe_all_key_slots(void)
{
    frame_allocate(32);
    r7 = literal_420015a4;  /* 0x3fcd6864 */
    r3 = 0;
    r6 = r7;
    r5 = 22;
block_420247e8: ;
    r8 = *(volatile u32 *)r7;
    if (r8 == 0) goto block_4202480a;
    r4 = 0;
block_420247f1: ;
    r8 = 32;
    if (r3 == r5) goto block_420247fe;
    r8 = 16;
    set_left_shift(r3);
    r8 = r8 << shift_amount;
block_420247fe: ;
    r10 = *(volatile u32 *)r7;
    if (r4 < r8) goto block_42024827;
    fn_mbedtls_free();
    r8 = 0;
    *(volatile u32 *)r7 = r8;
block_4202480a: ;
    r3 = r3 + 1;
    r8 = 23;
    r7 = r7 + 4;
    if (r3 != r8) goto block_420247e8;
    r10 = literal_420015a8;  /* 0x3fcd68c0 */
    r12 = 88;
    r11 = 0;
    r8 = literal_420000dc;  /* rom_memset */
    invoke(r8);
    r8 = 0;
    *(volatile u8 *)(r6 + 180) = r8;
    return;
block_42024827: ;
    r8 = r4 * 4u + r4;
    r8 = r8 * 2u + r4;
    r10 = r8 * 4u + r10;
    r8 = *(volatile u32 *)(r10 + 24);
    if (r8 == 0) goto block_42024842;
    r8 = 1;
    *(volatile u32 *)(r10 + 32) = r8;
    r8 = 3;
    *(volatile u32 *)(r10 + 24) = r8;
    fn_psa_wipe_key_slot();
block_42024842: ;
    r4 = r4 + 1;
    goto block_420247f1;
}

/* 0x42024848  psa_free_key_slot */
void fn_psa_free_key_slot(void)
{
    frame_allocate(32);
    r8 = 22;
    r10 = r2;
    if (r2 == r8) goto block_420248a3;
    r8 = 21;
    r2 = -151;
    if (r8 < r10) goto block_420248a5;
    r12 = literal_420015a4;  /* 0x3fcd6864 */
    r9 = 16;
    r8 = r10 * 4u + r12;
    set_left_shift(r10);
    r9 = r9 << shift_amount;
    r11 = *(volatile u32 *)r8;
    r8 = r9 * 4u + r9;
    r8 = r8 * 2u + r9;
    r8 = r8 * 4u + r11;
    r8 = r3 < r8;
    r8 = r8 - 1;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_420248a7;
    if (r3 < r11) goto block_420248a7;
    r8 = literal_420015ac;  /* 0xba2e8ba3 */
    r11 = r3 - r11;
    r10 = r10 + 20;
    r10 = r10 * 4u + r12;
    r11 = (s32)r11 >> 2;
    r11 = r11 * r8;
    r8 = *(volatile u32 *)(r10 + 12);
    *(volatile u32 *)(r10 + 12) = r11;
    r9 = unsigned_min(r9, r8);
    r9 = r9 - r11;
    r9 = r9 - 1;
    *(volatile u32 *)(r3 + 32) = r9;
block_420248a3: ;
    r2 = 0;
block_420248a5: ;
    return;
block_420248a7: ;
    r2 = -151;
    goto block_420248a5;
}

/* 0x420248b0  esp_sha_hash_update */
void fn_esp_sha_hash_update(void)
{
    frame_allocate(32);
    r8 = r2;
    r11 = r3;
    r12 = r4;
    r2 = -135;
    if (r8 == 0) goto block_420248dc;
    r10 = *(volatile u32 *)r8;
    r2 = -137;
    if (r10 == 0) goto block_420248dc;
    if (r3 != 0) goto block_420248cc;
    r2 = -135;
    if (r4 != 0) goto block_420248dc;
block_420248cc: ;
    r2 = 0;
    if (r12 == 0) goto block_420248dc;
    r8 = *(volatile u32 *)(r8 + 4);
    if (r8 != 0) goto block_420248de;
    fn_esp_sha1_driver_update();
block_420248da: ;
    r2 = r10;
block_420248dc: ;
    return;
block_420248de: ;
    r9 = r8 - 1;
    if (r9 >= 2) goto block_420248ec;
    fn_esp_sha256_driver_update();
    goto block_420248da;
block_420248ec: ;
    r8 = r8 - 3;
    r2 = -137;
    if (r8 >= 2) goto block_420248dc;
    fn_esp_sha512_driver_update();
    goto block_420248da;
}

/* 0x420248fc  esp_sha_hash_finish */
void fn_esp_sha_hash_finish(void)
{
    frame_allocate(32);
    r14 = 0;
    r9 = 1;
    r10 = r14 | r14;
    if (r3 == 0) r10 = r9;
    if (r5 == 0) r14 = r9;
    r10 = r10 | r14;
    r8 = r2;
    r11 = r3;
    r12 = r4;
    r13 = r5;
    if (r10 != 0) goto block_4202495d;
    if (r2 != 0) r9 = r10;
    if (r9 != 0) goto block_4202495d;
    r10 = *(volatile u32 *)r2;
    r2 = -137;
    if (r10 == 0) goto block_42024941;
    r14 = *(volatile u32 *)(r8 + 4);
    if (r14 == 2) goto block_42024968;
    if (r14 >= 3) goto block_42024943;
    r8 = 31;
    if (r14 != 0) goto block_4202496a;
    r8 = 19;
    r2 = -138;
    if (r8 >= r4) goto block_42024941;
    fn_esp_sha1_driver_finish();
block_4202493f: ;
    r2 = r10;
block_42024941: ;
    return;
block_42024943: ;
    if (r14 == 3) goto block_42024963;
    r8 = 48;
    r2 = -137;
    if (r14 != 4) goto block_42024941;
block_4202494e: ;
    r2 = -138;
    if (r12 < r8) goto block_42024941;
    fn_esp_sha512_driver_finish();
    goto block_4202493f;
block_4202495d: ;
    r2 = -135;
    goto block_42024941;
block_42024963: ;
    r8 = 64;
    goto block_4202494e;
block_42024968: ;
    r8 = 27;
block_4202496a: ;
    r2 = -138;
    if (r8 >= r12) goto block_42024941;
    fn_esp_sha256_driver_finish();
    goto block_4202493f;
}

/* 0x42024978  esp_sha_hash_abort */
void fn_esp_sha_hash_abort(void)
{
    frame_allocate(32);
    if (r2 != 0) goto block_42024981;
block_4202497d: ;
    r2 = 0;
block_4202497f: ;
    return;
block_42024981: ;
    r10 = *(volatile u32 *)r2;
    if (r10 == 0) goto block_4202497d;
    r8 = *(volatile u32 *)(r2 + 4);
    if (r8 >= 3) goto block_42024996;
    if (r8 == 0) goto block_420249b3;
    fn_esp_sha256_driver_abort();
    goto block_420249b6;
block_42024996: ;
    r8 = r8 - 3;
    r7 = 1;
    if (r8 < 2) goto block_420249be;
block_4202499f: ;
    r10 = *(volatile u32 *)r2;
    fn_free();
    r8 = 0;
    *(volatile u32 *)r2 = r8;
    if (r7 == 0) goto block_4202497d;
    r2 = -137;
    goto block_4202497f;
block_420249b3: ;
    fn_esp_sha1_driver_abort();
block_420249b6: ;
    r7 = 0;
    goto block_4202499f;
block_420249be: ;
    fn_esp_sha512_driver_abort();
    goto block_420249b6;
}

/* 0x420249c4  esp_sha_hash_setup */
void fn_esp_sha_hash_setup(void)
{
    frame_allocate(32);
    r7 = r2 | r2;
    r2 = -135;
    if (r7 == 0) goto block_42024a0b;
    r6 = *(volatile u32 *)r7;
    r2 = -137;
    if (r6 != 0) goto block_42024a0b;
    r8 = literal_420015b0;  /* 0x02000005 */
    if (r3 != r8) goto block_42024a0d;
    r11 = literal_42000a20;  /* 0x00000808 */
    r10 = 100;
    fn_heap_caps_malloc();
    r3 = r10;
    if (r10 == 0) goto block_42024a6f;
    r12 = 100;
    r11 = 0;
    r8 = literal_420000dc;  /* rom_memset */
    invoke(r8);
    r10 = r3;
    *(volatile u32 *)r7 = r3;
    *(volatile u32 *)(r7 + 4) = r6;
    fn_esp_sha1_starts();
    r2 = r10;
    if (r10 == 0) goto block_42024a0b;
    r10 = r7;
    fn_esp_sha_hash_abort();
    r2 = -147;
block_42024a0b: ;
    return;
block_42024a0d: ;
    r8 = literal_420015b4;  /* 0xfdfffff8 */
    r8 = r3 + r8;
    if (r8 >= 2) goto block_42024a57;
    r11 = literal_42000a20;  /* 0x00000808 */
    r10 = 116;
    fn_heap_caps_malloc();
    r2 = r10 | r10;
    if (r10 == 0) goto block_42024a6f;
    r11 = 0;
    r12 = 116;
    r8 = literal_420000dc;  /* rom_memset */
    invoke(r8);
    r9 = literal_420015b8;  /* 0x02000008 */
    *(volatile u32 *)r7 = r2;
    r8 = 1;
    r11 = 2;
    if (r3 != r9) goto block_42024a41;
    r8 = 2;
    r11 = 1;
block_42024a41: ;
    *(volatile u32 *)(r7 + 4) = r8;
    r10 = r2 | r2;
    fn_esp_sha256_starts();
block_42024a4a: ;
    r2 = r10;
    if (r10 == 0) goto block_42024a0b;
    r10 = r7;
    fn_esp_sha_hash_abort();
    goto block_42024a0b;
block_42024a57: ;
    r8 = literal_420015bc;  /* 0xfdfffff6 */
    r8 = r3 + r8;
    if (r8 >= 2) goto block_42024a9d;
    r11 = literal_42000a20;  /* 0x00000808 */
    r10 = 224;
    fn_heap_caps_malloc();
    r2 = r10 | r10;
    if (r10 != 0) goto block_42024a75;
block_42024a6f: ;
    r2 = -141;
    goto block_42024a0b;
block_42024a75: ;
    r11 = 0;
    r12 = 224;
    r8 = literal_420000dc;  /* rom_memset */
    invoke(r8);
    r9 = literal_420015c0;  /* 0x0200000a */
    *(volatile u32 *)r7 = r2;
    r8 = 3;
    r11 = 4;
    if (r3 != r9) goto block_42024a90;
    r8 = 4;
    r11 = 3;
block_42024a90: ;
    *(volatile u32 *)(r7 + 4) = r8;
    r10 = r2;
    fn_esp_sha512_starts();
    goto block_42024a4a;
block_42024a9d: ;
    r3 = (r3 >> 24) & 0x7fu;
    r8 = 1;
    r3 = r3 << 24;
    r8 = r8 << 25;
    r2 = -134;
    if (r3 != r8) goto block_42024ab1;
    goto block_42024a0b;
block_42024ab1: ;
    r2 = -135;
    goto block_42024a0b;
}

/* 0x42024c8c  esp_sha256_starts */
void fn_esp_sha256_starts(void)
{
    frame_allocate(32);
    r12 = 116;
    r11 = 0;
    r10 = r2;
    r8 = literal_420000dc;  /* rom_memset */
    invoke(r8);
    *(volatile u32 *)(r2 + 112) = r3;
    r2 = 0;
    return;
}

/* 0x42024ca4  esp_sha256_driver_update */
void fn_esp_sha256_driver_update(void)
{
    frame_allocate(32);
    r9 = count_leading_zeroes(r2);
    r10 = r2 | r2;
    r11 = r3 | r3;
    r12 = r4 | r4;
    r9 = r9 >> 5;
    if (r2 == 0) goto block_42024ccc;
    r8 = 1;
    if (r3 != 0) r8 = r9;
    if (r8 != 0) goto block_42024ccc;
    fn_esp_sha256_update();
    r2 = r10;
    r8 = -147;
    if (r10 != 0) r2 = r8;
block_42024cca: ;
    return;
block_42024ccc: ;
    r2 = -135;
    goto block_42024cca;
}

/* 0x42024cd4  esp_sha256_driver_finish */
void fn_esp_sha256_driver_finish(void)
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
    if (r9 != 0) goto block_42024d16;
    if (r2 != 0) r8 = r9;
    if (r8 != 0) goto block_42024d16;
    fn_esp_sha256_finish();
    r2 = r10;
    if (r10 != 0) goto block_42024d1b;
    if (r6 == 2) goto block_42024d09;
    r8 = 32;
    if (r6 == 1) goto block_42024d0b;
    r2 = -134;
    goto block_42024d19;
block_42024d09: ;
    r8 = 28;
block_42024d0b: ;
    *(volatile u32 *)r5 = r8;
    if (r4 >= r8) goto block_42024d19;
    r2 = -138;
    goto block_42024d19;
block_42024d16: ;
    r2 = -135;
block_42024d19: ;
    return;
block_42024d1b: ;
    r2 = -147;
    goto block_42024d19;
}

/* 0x42024d24  esp_sha256_driver_abort */
void fn_esp_sha256_driver_abort(void)
{
    frame_allocate(32);
    r10 = r2 | r2;
    r2 = -135;
    if (r10 == 0) goto block_42024d39;
    r11 = 116;
    fn_mbedtls_platform_zeroize();
    r2 = 0;
block_42024d39: ;
    return;
}

/* 0x42024ab8  esp_sha256_update */
void fn_esp_sha256_update(void)
{
    frame_allocate(48);
    r9 = count_leading_zeroes(r4);
    r9 = r9 >> 5;
    if (r4 == 0) goto block_42024b6f;
    r8 = 1;
    if (r3 != 0) r8 = r9;
    if (r8 != 0) goto block_42024b6f;
    r8 = *(volatile u32 *)(r2 + 64);
    r7 = (r8 >> 0) & 0x3fu;
    r8 = r8 + r4;
    r6 = r7 - 64;
    *(volatile u32 *)(r2 + 64) = r8;
    r6 = -r6;
    if (r8 >= r4) goto block_42024ae8;
    r8 = *(volatile u32 *)(r2 + 68);
    r8 = r8 + 1;
    *(volatile u32 *)(r2 + 68) = r8;
block_42024ae8: ;
    if (r7 == 0) goto block_42024b74;
    r8 = r4 < r6;
    r8 = r8 - 1;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_42024b74;
    r11 = r3 | r3;
    r10 = r2 + r7;
    r12 = r6;
    r7 = r7 - 64;
    r4 = r4 + r7;
    r8 = literal_42000084;  /* rom_memcpy */
    invoke(r8);
    r3 = r3 + r6;
    r5 = 64;
    r7 = 0;
block_42024b13: ;
    r6 = -64;
    r6 = r4 & r6;
    r8 = r5 | r6;
    if (r8 == 0) goto block_42024b60;
    fn_esp_sha_acquire_hardware();
    r10 = *(volatile u32 *)(r2 + 112);
    fn_esp_sha_set_mode();
    r8 = *(volatile u32 *)(r2 + 108);
    if (r8 != 0) goto block_42024b79;
    r8 = 1;
    *(volatile u8 *)(r2 + 104) = r8;
    r8 = 1;
    *(volatile u32 *)(r2 + 108) = r8;
block_42024b38: ;
    r8 = 0x100;
    if (r8 >= r6) goto block_42024b90;
    r15 = *(volatile u8 *)(r2 + 104);
    r10 = *(volatile u32 *)(r2 + 112);
    r14 = r5;
    r13 = r2;
    r12 = r6;
    r11 = r3;
    fn_esp_sha_dma();
    r5 = r10;
    if (r10 != 0) goto block_42024bd5;
block_42024b54: ;
    r10 = *(volatile u32 *)(r2 + 112);
    r11 = r2 + 72;
    fn_esp_sha_read_digest_state();
    fn_esp_sha_release_hardware();
block_42024b60: ;
    if (r4 == 0) goto block_42024b6f;
    r12 = r4 - r6;
    r11 = r3 + r6;
    r10 = r2 + r7;
    r8 = literal_42000084;  /* rom_memcpy */
    invoke(r8);
block_42024b6f: ;
    r5 = 0;
    goto block_42024bd8;
block_42024b74: ;
    r5 = 0;
    goto block_42024b13;
block_42024b79: ;
    if (r8 != 1) goto block_42024b38;
    r8 = 0;
    r10 = *(volatile u32 *)(r2 + 112);
    *(volatile u8 *)(r2 + 104) = r8;
    r11 = r2 + 72;
    fn_esp_sha_write_digest_state();
    goto block_42024b38;
block_42024b90: ;
    if (r5 == 0) goto block_42024baa;
    r12 = *(volatile u8 *)(r2 + 104);
    r10 = *(volatile u32 *)(r2 + 112);
    r11 = r2 | r2;
    fn_esp_sha_block();
    r8 = *(volatile u8 *)(r2 + 104);
    if (r8 == 0) goto block_42024baa;
    r8 = 0;
    *(volatile u8 *)(r2 + 104) = r8;
block_42024baa: ;
    r11 = r3 | r3;
    r5 = r6 + r3;
    r8 = 0;
block_42024bb3: ;
    if (r5 == r11) goto block_42024b54;
    r12 = *(volatile u8 *)(r2 + 104);
    r10 = *(volatile u32 *)(r2 + 112);
    *(volatile u32 *)(sp + 12) = r8;
    *(volatile u32 *)(sp + 8) = r11;
    fn_esp_sha_block();
    r9 = *(volatile u8 *)(r2 + 104);
    r11 = *(volatile u32 *)(sp + 8);
    r8 = *(volatile u32 *)(sp + 12);
    if (r9 == 0) goto block_42024bcf;
    *(volatile u8 *)(r2 + 104) = r8;
block_42024bcf: ;
    r11 = r11 + 64;
    goto block_42024bb3;
block_42024bd5: ;
    fn_esp_sha_release_hardware();
block_42024bd8: ;
    r2 = r5;
    return;
}

/* 0x42024bdc  esp_sha256_finish */
void fn_esp_sha256_finish(void)
{
    frame_allocate(48);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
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
    if (r9 < r8) goto block_42024c41;
    r12 = r8 - 56;
    r12 = -r12;
block_42024c41: ;
    r11 = literal_420015c4;  /* 0x3c05843c */
    r10 = r2;
    fn_esp_sha256_update();
    r5 = r10;
    if (r10 != 0) goto block_42024c6f;
    r12 = 8;
    r11 = r3;
    r10 = r2;
    fn_esp_sha256_update();
    r5 = r10;
    if (r10 != 0) goto block_42024c6f;
    r8 = *(volatile u32 *)(r2 + 112);
    r11 = r2 + 72;
    r12 = 28;
    if (r8 == 1) goto block_42024c67;
    r12 = 32;
block_42024c67: ;
    r10 = r7;
    r8 = literal_42000084;  /* rom_memcpy */
    invoke(r8);
block_42024c6f: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r6;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_42024c85;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_42024c85: ;
    r2 = r5;
    return;
}

/* 0x42024d3c  esp_sha512_update */
void fn_esp_sha512_update(void)
{
    frame_allocate(48);
    if (r4 == 0) goto block_42024e1f;
    r8 = *(volatile u32 *)r2;
    r9 = *(volatile u32 *)(r2 + 4);
    r6 = (r8 >> 0) & 0x7fu;
    r7 = r6 - 128;
    r8 = r8 + r4;
    r7 = -r7;
    if (r8 >= r4) goto block_42024d56;
    r9 = r9 + 1;
block_42024d56: ;
    *(volatile u32 *)r2 = r8;
    *(volatile u32 *)(r2 + 4) = r9;
    r10 = 0;
    if (r10 != r9) goto block_42024d70;
    if (r8 >= r4) goto block_42024d70;
    r8 = *(volatile u32 *)(r2 + 8);
    r9 = *(volatile u32 *)(r2 + 12);
    r8 = r8 + 1;
    if (r8 != 0) goto block_42024d6c;
    r9 = r9 + 1;
block_42024d6c: ;
    *(volatile u32 *)(r2 + 8) = r8;
    *(volatile u32 *)(r2 + 12) = r9;
block_42024d70: ;
    if (r6 == 0) goto block_42024dd8;
    r8 = r4 < r7;
    r8 = r8 - 1;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_42024dd8;
    r10 = r2 + 80;
    r11 = r3;
    r10 = r10 + r6;
    r12 = r7;
    r4 = r4 - 128;
    r4 = r6 + r4;
    r8 = literal_42000084;  /* rom_memcpy */
    invoke(r8);
    r3 = r3 + r7;
    r5 = 128;
    r6 = 0;
block_42024d9d: ;
    r7 = -128;
    r7 = r4 & r7;
    r8 = r5 | r7;
    if (r8 == 0) goto block_42024e0d;
    fn_esp_sha_acquire_hardware();
    r10 = *(volatile u32 *)(r2 + 216);
    fn_esp_sha_set_mode();
    r8 = *(volatile u32 *)(r2 + 212);
    if (r8 != 0) goto block_42024e24;
    r9 = *(volatile u32 *)(r2 + 216);
    r8 = 1;
    if (r9 != 7) goto block_42024ddd;
    r10 = *(volatile u16 *)(r2 + 220);
    fn_esp_sha_512_t_init_hash();
    r8 = 0;
    if (r10 == 0) goto block_42024ddd;
block_42024dca: ;
    *(volatile u32 *)(sp + 8) = r10;
    fn_esp_sha_release_hardware();
    r10 = *(volatile u32 *)(sp + 8);
block_42024dd3: ;
    r2 = r10 | r10;
    return;
block_42024dd8: ;
    r5 = 0;
    goto block_42024d9d;
block_42024ddd: ;
    *(volatile u8 *)(r2 + 208) = r8;
    r8 = 1;
    *(volatile u32 *)(r2 + 212) = r8;
block_42024de5: ;
    r8 = 0x100;
    if (r8 >= r7) goto block_42024e3b;
    r15 = *(volatile u8 *)(r2 + 208);
    r10 = *(volatile u32 *)(r2 + 216);
    r14 = r5 | r5;
    r13 = r2 + 80;
    r12 = r7;
    r11 = r3;
    fn_esp_sha_dma();
    if (r10 != 0) goto block_42024dca;
block_42024e01: ;
    r10 = *(volatile u32 *)(r2 + 216);
    r11 = r2 + 16;
    fn_esp_sha_read_digest_state();
    fn_esp_sha_release_hardware();
block_42024e0d: ;
    if (r4 == 0) goto block_42024e1f;
    r10 = r2 + 80;
    r12 = r4 - r7;
    r11 = r3 + r7;
    r10 = r10 + r6;
    r8 = literal_42000084;  /* rom_memcpy */
    invoke(r8);
block_42024e1f: ;
    r10 = 0;
    goto block_42024dd3;
block_42024e24: ;
    if (r8 != 1) goto block_42024de5;
    r8 = 0;
    r10 = *(volatile u32 *)(r2 + 216);
    *(volatile u8 *)(r2 + 208) = r8;
    r11 = r2 + 16;
    fn_esp_sha_write_digest_state();
    goto block_42024de5;
block_42024e3b: ;
    if (r5 == 0) goto block_42024e56;
    r12 = *(volatile u8 *)(r2 + 208);
    r10 = *(volatile u32 *)(r2 + 216);
    r11 = r2 + 80;
    fn_esp_sha_block();
    r8 = *(volatile u8 *)(r2 + 208);
    if (r8 == 0) goto block_42024e56;
    r8 = 0;
    *(volatile u8 *)(r2 + 208) = r8;
block_42024e56: ;
    r5 = r3 | r3;
    r8 = r7 + r3;
    r9 = 0;
block_42024e5f: ;
    if (r8 == r5) goto block_42024e01;
    r10 = *(volatile u32 *)(r2 + 216);
    r12 = *(volatile u8 *)(r2 + 208);
    r11 = r5;
    *(volatile u32 *)(sp + 12) = r9;
    *(volatile u32 *)(sp + 8) = r8;
    fn_esp_sha_block();
    r10 = *(volatile u8 *)(r2 + 208);
    r8 = *(volatile u32 *)(sp + 8);
    r9 = *(volatile u32 *)(sp + 12);
    if (r10 == 0) goto block_42024e7d;
    *(volatile u8 *)(r2 + 208) = r9;
block_42024e7d: ;
    r10 = 128;
    r5 = r5 + r10;
    goto block_42024e5f;
}
