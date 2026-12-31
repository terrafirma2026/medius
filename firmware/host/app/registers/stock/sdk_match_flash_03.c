#include "registers.h"

/* 0x42007d90  esp_mprot_ll_err_to_esp_err */
void fn_esp_mprot_ll_err_to_esp_err(void)
{
    frame_allocate(32);
    r8 = r2;
    if (r2 == 4) goto block_42007dc9;
    if ((s32)r2 >= 5) goto block_42007db4;
    r2 = literal_42000754;  /* 0x0000d003 */
    if (r8 == 2) goto block_42007dcc;
    r2 = literal_42000758;  /* 0x0000d004 */
    if (r8 == 3) goto block_42007dcc;
    r2 = 1;
    if (r8 == 0) r2 = r8;
    r2 = -r2;
    goto block_42007dcc;
block_42007db4: ;
    r2 = literal_42000764;  /* 0x0000d007 */
    if (r8 == 5) goto block_42007dcc;
    r9 = literal_42000760;  /* 0x0000d006 */
    r8 = r8 - 6;
    r2 = -1;
    if (r8 == 0) r2 = r9;
    goto block_42007dcc;
block_42007dc9: ;
    r2 = literal_4200075c;  /* 0x0000d005 */
block_42007dcc: ;
    return;
}

/* 0x42020c44  bootloader_sha256_data */
void fn_bootloader_sha256_data(void)
{
    frame_allocate(32);
    r10 = r2;
    r11 = r3 | r3;
    r12 = r4 | r4;
    if (r2 != 0) goto block_42020c60;
block_42020c52: ;
    r13 = 0;
    r12 = r13;
    r11 = r13;
    r10 = r13;
    r8 = literal_42000134;  /* __assert_func */
    invoke(r8);
block_42020c60: ;
    fn_psa_hash_update();
    if (r10 != 0) goto block_42020c52;
    return;
}

/* 0x4201eaf0  esp_crypto_sha_enable_periph_clk */
void fn_esp_crypto_sha_enable_periph_clk(void)
{
    frame_allocate(32);
    r8 = literal_4200089c;  /* periph_rcc_enter */
    invoke(r8);
    r2 = (r2 >> 0) & 0xffu;
    r10 = r2 | r2;
    fn_esp_crypto_common_clk_enable();
    r8 = literal_420003b0;  /* 0x600c0000 */
    r10 = (r2 >> 0) & 0x1u;
    memory_barrier();
    r9 = *(volatile u32 *)(r8 + 28);
    r11 = -5;
    r10 = r10 << 2;
    r9 = r9 & r11;
    r9 = r9 | r10;
    memory_barrier();
    *(volatile u32 *)(r8 + 28) = r9;
    if (r2 == 0) goto block_4201eb5c;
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
block_4201eb5c: ;
    r8 = literal_420008a0;  /* periph_rcc_exit */
    invoke(r8);
    return;
}

/* 0x42020c0c  bootloader_sha256_start */
void fn_bootloader_sha256_start(void)
{
    frame_allocate(32);
    r10 = 96;
    r8 = literal_420007ec;  /* malloc */
    invoke(r8);
    r2 = r10;
    if (r10 == 0) goto block_42020c3e;
    r9 = r10;
    r8 = 24;
    r10 = 0;
    loop_remaining = r8; do {
        *(volatile u32 *)r9 = r10;
        r9 = r9 + 4;
    } while (--loop_remaining != 0);
block_42020c2a: ;
    r11 = literal_42001064;  /* 0x02000009 */
    r10 = r2 | r2;
    fn_psa_hash_setup();
    if (r10 == 0) goto block_42020c40;
    r10 = r2;
    r8 = literal_42000180;  /* free */
    invoke(r8);
block_42020c3e: ;
    r2 = 0;
block_42020c40: ;
    return;
}

/* 0x42020c68  bootloader_sha256_finish */
void fn_bootloader_sha256_finish(void)
{
    frame_allocate(48);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    r7 = sp + 12;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r11 = r3;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    if (r2 != 0) goto block_42020c8e;
block_42020c7e: ;
    r13 = 0;
    r12 = r13;
    r11 = r13 | r13;
    r10 = r13 | r13;
    r8 = literal_42000134;  /* __assert_func */
    invoke(r8);
block_42020c8e: ;
    if (r3 == 0) goto block_42020ca8;
    r13 = sp + 8;
    r12 = 32;
    r10 = r2;
    fn_psa_hash_finish();
    if (r10 != 0) goto block_42020c7e;
    r8 = *(volatile u32 *)(sp + 8);
    if (r8 == 32) goto block_42020cb0;
    goto block_42020c7e;
block_42020ca8: ;
    r10 = r2;
    sp = sp | sp;
    fn_psa_hash_abort();
block_42020cb0: ;
    r10 = r2;
    r8 = literal_42000180;  /* free */
    invoke(r8);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_42020cce;
    r8 = literal_420000ac;  /* __stack_chk_fail */
    invoke(r8);
block_42020cce: ;
    return;
}

/* 0x420225c0  __esp_sys_init_fn_mbedtls_psa_crypto_init_fn */
void fn___esp_sys_init_fn_mbedtls_psa_crypto_init_fn(void)
{
    frame_allocate(32);
    fn_psa_crypto_init();
    r2 = 1;
    if (r10 == 0) r2 = r10;
    r2 = -r2;
    return;
}

/* 0x420225d0  psa_get_initialized */
void fn_psa_get_initialized(void)
{
    frame_allocate(32);
    r2 = literal_4200160c;  /* 0x3fca6630 */
    r10 = r2;
    fn_mbedtls_mutex_lock();
    r8 = literal_42001610;  /* 0x3fcd5dbc */
    r10 = r2 | r2;
    r7 = *(volatile u8 *)(r8 + 1);
    fn_mbedtls_mutex_unlock();
    r10 = literal_42001614;  /* 0x3fca6638 */
    r2 = 0;
    fn_mbedtls_mutex_lock();
    if (r7 != 2) goto block_42022600;
    r8 = literal_42001610;  /* 0x3fcd5dbc */
    r9 = 1;
    r8 = *(volatile u8 *)r8;
    r8 = r8 - 7;
    if (r8 == 0) r2 = r9;
block_42022600: ;
    r10 = literal_42001614;  /* 0x3fca6638 */
    fn_mbedtls_mutex_unlock();
    return;
}

/* 0x42022608  psa_remove_key_data_from_memory */
void fn_psa_remove_key_data_from_memory(void)
{
    frame_allocate(32);
    r10 = *(volatile u32 *)(r2 + 36);
    if (r10 == 0) goto block_42022614;
    r11 = *(volatile u32 *)(r2 + 40);
    fn_mbedtls_zeroize_and_free();
block_42022614: ;
    r8 = 0;
    *(volatile u32 *)(r2 + 36) = r8;
    *(volatile u32 *)(r2 + 40) = r8;
    r2 = 0;
    return;
}

/* 0x42022620  psa_wipe_key_slot */
void fn_psa_wipe_key_slot(void)
{
    frame_allocate(32);
    r10 = r2;
    fn_psa_remove_key_data_from_memory();
    r8 = *(volatile u32 *)(r2 + 24);
    if (r8 == 1) goto block_42022640;
    r8 = r8 - 2;
    r7 = -151;
    if (r8 >= 2) goto block_4202264c;
    r8 = *(volatile u32 *)(r2 + 32);
    if (r8 != 1) goto block_4202264c;
    r7 = 0;
    goto block_4202264c;
block_42022640: ;
    r9 = *(volatile u32 *)(r2 + 32);
    r7 = -151;
    r8 = 0;
    if (r9 == 0) r7 = r8;
block_4202264c: ;
    r12 = 44;
    r11 = 0;
    r10 = r2;
    r6 = *(volatile u8 *)(r2 + 28);
    r8 = literal_420004dc;  /* rom_memset */
    invoke(r8);
    r10 = -151;
    if (r7 != 0) goto block_42022668;
    r11 = r2;
    r10 = r6;
    fn_psa_free_key_slot();
block_42022668: ;
    r2 = r10;
    return;
}

/* 0x4202266c  psa_hash_abort */
void fn_psa_hash_abort(void)
{
    frame_allocate(32);
    r8 = *(volatile u32 *)r2;
    r7 = r2;
    r2 = 0;
    if (r8 == 0) goto block_4202269a;
    if (r8 == 5) goto block_42022684;
    r2 = -137;
    if (r8 != 7) goto block_42022695;
    goto block_4202268c;
block_42022684: ;
    r10 = r7 + 4;
    fn_esp_sha_hash_abort();
    goto block_42022692;
block_4202268c: ;
    r10 = r7 + 4;
    fn_esp_md5_hash_abort();
block_42022692: ;
    r2 = r10 | r10;
block_42022695: ;
    r8 = 0;
    *(volatile u32 *)r7 = r8;
block_4202269a: ;
    return;
}

/* 0x4202269c  psa_hash_finish_internal */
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
    if (r8 == 0) goto block_420226d2;
    if (r8 == 5) goto block_420226bc;
    if (r8 == 7) goto block_420226c4;
    goto block_420226cd;
block_420226bc: ;
    r10 = r7 + 4;
    fn_esp_sha_hash_finish();
    goto block_420226ca;
block_420226c4: ;
    r10 = r7 + 4;
    fn_esp_md5_hash_finish();
block_420226ca: ;
    r2 = r10 | r10;
block_420226cd: ;
    r10 = r7;
    fn_psa_hash_abort();
block_420226d2: ;
    return;
}

/* 0x420226d4  psa_hash_setup */
void fn_psa_hash_setup(void)
{
    frame_allocate(32);
    r8 = *(volatile u32 *)r2;
    r7 = r2 | r2;
    if (r8 != 0) goto block_42022729;
    r8 = (r3 >> 24) & 0x7fu;
    r9 = 1;
    r8 = r8 << 24;
    r9 = r9 << 25;
    r2 = -135;
    if (r8 != r9) goto block_4202272c;
    r6 = r7 + 4;
    r12 = 92;
    r11 = 0;
    r10 = r6 | r6;
    r8 = literal_420004dc;  /* rom_memset */
    invoke(r8);
    r11 = r3;
    r10 = r6;
    fn_esp_sha_hash_setup();
    r2 = r10;
    r8 = 5;
    if (r10 == 0) goto block_42022720;
    r8 = -134;
    if (r10 != r8) goto block_4202272c;
    r11 = r3;
    r10 = r6;
    fn_esp_md5_hash_setup();
    r2 = r10;
    if (r10 != 0) goto block_4202272c;
    r8 = 7;
block_42022720: ;
    *(volatile u32 *)r7 = r8;
    r2 = 0;
    goto block_42022731;
block_42022729: ;
    r2 = -137;
block_4202272c: ;
    r10 = r7;
    fn_psa_hash_abort();
block_42022731: ;
    return;
}

/* 0x42022734  psa_hash_update */
void fn_psa_hash_update(void)
{
    frame_allocate(32);
    r8 = *(volatile u32 *)r2;
    r7 = r2;
    r11 = r3;
    r12 = r4;
    if (r8 == 0) goto block_4202276d;
    if (r4 != 0) goto block_42022749;
block_42022744: ;
    r2 = 0;
    goto block_42022775;
block_42022749: ;
    if (r8 == 5) goto block_42022752;
    if (r8 == 7) goto block_4202275d;
    goto block_4202276d;
block_42022752: ;
    r10 = r2 + 4;
    fn_esp_sha_hash_update();
    goto block_42022762;
block_4202275d: ;
    r10 = r2 + 4;
    fn_esp_md5_hash_update();
block_42022762: ;
    r2 = r10;
    if (r10 == 0) goto block_42022744;
    goto block_42022770;
block_4202276d: ;
    r2 = -137;
block_42022770: ;
    r10 = r7;
    fn_psa_hash_abort();
block_42022775: ;
    return;
}

/* 0x42022778  psa_hash_finish */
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

/* 0x42022790  mbedtls_psa_crypto_free */
void fn_mbedtls_psa_crypto_free(void)
{
    frame_allocate(32);
    r10 = literal_42001614;  /* 0x3fca6638 */
    sp = sp | sp;
    fn_mbedtls_mutex_lock();
    r7 = literal_42001610;  /* 0x3fcd5dbc */
    r8 = *(volatile u8 *)r7;
    if ((r8 & (1u << 2)) == 0) goto block_420227ad;
    r9 = -5;
    r8 = r8 & r9;
    *(volatile u8 *)r7 = r8;
block_420227ad: ;
    if ((r8 & (1u << 1)) == 0) goto block_420227c1;
    sp = sp | sp;
    fn_psa_wipe_all_key_slots();
    r8 = *(volatile u8 *)r7;
    r9 = -3;
    r8 = r8 & r9;
    *(volatile u8 *)r7 = r8;
block_420227c1: ;
    r10 = literal_42001614;  /* 0x3fca6638 */
    fn_mbedtls_mutex_unlock();
    r10 = literal_4200160c;  /* 0x3fca6630 */
    fn_mbedtls_mutex_lock();
    r8 = *(volatile u8 *)(r7 + 1);
    if (r8 == 0) goto block_420227e2;
    r10 = literal_42001618;  /* 0x3fcd5dc0 */
    r12 = 8;
    r11 = 0;
    r8 = literal_420004dc;  /* rom_memset */
    invoke(r8);
block_420227e2: ;
    r8 = 0;
    r10 = literal_42001618;  /* 0x3fcd5dc0 */
    *(volatile u8 *)(r7 + 1) = r8;
    r11 = 8;
    fn_mbedtls_platform_zeroize();
    r10 = literal_4200160c;  /* 0x3fca6630 */
    fn_mbedtls_mutex_unlock();
    r10 = literal_42001614;  /* 0x3fca6638 */
    fn_mbedtls_mutex_lock();
    r8 = *(volatile u8 *)r7;
    if ((r8 & (1u << 0)) == 0) goto block_42022809;
    r9 = -2;
    r8 = r8 & r9;
    *(volatile u8 *)r7 = r8;
block_42022809: ;
    r10 = literal_42001614;  /* 0x3fca6638 */
    fn_mbedtls_mutex_unlock();
    return;
}

/* 0x42022814  psa_crypto_init */
void fn_psa_crypto_init(void)
{
    frame_allocate(32);
    fn_psa_get_initialized();
    if (r10 == 0) goto block_42022825;
block_4202281d: ;
    r2 = 0;
    goto block_420228ef;
block_42022825: ;
    r6 = literal_42001614;  /* 0x3fca6638 */
    r10 = r6;
    fn_mbedtls_mutex_lock();
    if (r10 == 0) goto block_42022838;
block_4202282f: ;
    r2 = -144;
    goto block_420228ec;
block_42022838: ;
    r7 = literal_42001610;  /* 0x3fcd5dbc */
    r8 = *(volatile u8 *)r7;
    if ((r8 & (1u << 0)) != 0) goto block_42022849;
    r9 = 1;
    r8 = r8 | r9;
    *(volatile u8 *)r7 = r8;
block_42022849: ;
    r10 = r6 | r6;
    fn_mbedtls_mutex_unlock();
    if (r10 != 0) goto block_4202282f;
    r10 = r6 | r6;
    fn_mbedtls_mutex_lock();
    r2 = r10;
    if (r10 != 0) goto block_4202282f;
    r8 = *(volatile u8 *)r7;
    r5 = 2;
    if ((r8 & r5) != 0) goto block_42022874;
    fn_psa_initialize_key_slots();
    r8 = *(volatile u8 *)r7;
    r2 = r10;
    r8 = r8 | r5;
    *(volatile u8 *)r7 = r8;
block_42022874: ;
    r10 = r6;
    fn_mbedtls_mutex_unlock();
    if (r10 == 0) goto block_42022884;
    if (r2 == 0) goto block_4202282f;
    goto block_420228ec;
block_42022884: ;
    if (r2 != 0) goto block_420228ec;
    r10 = r6 | r6;
    fn_mbedtls_mutex_lock();
    if (r10 != 0) goto block_4202282f;
    r10 = r6 | r6;
    r5 = *(volatile u8 *)r7;
    fn_mbedtls_mutex_unlock();
    if (r10 != 0) goto block_4202282f;
    r2 = literal_4200160c;  /* 0x3fca6630 */
    r10 = r2;
    fn_mbedtls_mutex_lock();
    if (r10 != 0) goto block_4202282f;
    r8 = *(volatile u8 *)(r7 + 1);
    if (r8 != 0) goto block_420228c1;
    if ((r5 & (1u << 0)) == 0) goto block_420228c1;
    r10 = literal_42001618;  /* 0x3fcd5dc0 */
    r12 = 8;
    r11 = 0;
    r8 = literal_420004dc;  /* rom_memset */
    invoke(r8);
    r8 = 2;
    *(volatile u8 *)(r7 + 1) = r8;
block_420228c1: ;
    r10 = r2 | r2;
    fn_mbedtls_mutex_unlock();
    if (r10 != 0) goto block_4202282f;
    r10 = r6 | r6;
    fn_mbedtls_mutex_lock();
    if (r10 != 0) goto block_4202282f;
    r8 = *(volatile u8 *)r7;
    r9 = 4;
    if ((r8 & r9) != 0) goto block_420228e1;
    r8 = r8 | r9;
    *(volatile u8 *)r7 = r8;
block_420228e1: ;
    r10 = r6;
    fn_mbedtls_mutex_unlock();
    if (r10 == 0) goto block_4202281d;
    goto block_4202282f;
block_420228ec: ;
    fn_mbedtls_psa_crypto_free();
block_420228ef: ;
    return;
}

/* 0x420228f4  psa_initialize_key_slots */
void fn_psa_initialize_key_slots(void)
{
    frame_allocate(32);
    r11 = 44;
    r10 = 32;
    fn_mbedtls_calloc();
    r8 = literal_4200161c;  /* 0x3fcd5dc8 */
    r2 = -141;
    *(volatile u32 *)(r8 + 88) = r10;
    if (r10 == 0) goto block_42022910;
    r9 = 1;
    *(volatile u8 *)(r8 + 180) = r9;
    r2 = 0;
block_42022910: ;
    return;
}

/* 0x42022914  psa_wipe_all_key_slots */
void fn_psa_wipe_all_key_slots(void)
{
    frame_allocate(32);
    r7 = literal_4200161c;  /* 0x3fcd5dc8 */
    r3 = 0;
    r6 = r7;
    r5 = 22;
block_42022920: ;
    r8 = *(volatile u32 *)r7;
    if (r8 == 0) goto block_4202295c;
    r4 = 0;
    goto block_42022943;
block_42022929: ;
    r8 = r4 * 4u + r4;
    r8 = r8 * 2u + r4;
    r10 = r8 * 4u + r10;
    r8 = *(volatile u32 *)(r10 + 24);
    if (r8 == 0) goto block_42022941;
    r8 = 1;
    *(volatile u32 *)(r10 + 32) = r8;
    r8 = 3;
    *(volatile u32 *)(r10 + 24) = r8;
    fn_psa_wipe_key_slot();
block_42022941: ;
    r4 = r4 + 1;
block_42022943: ;
    r8 = 32;
    if (r3 == r5) goto block_42022950;
    r8 = 16;
    set_left_shift(r3);
    r8 = r8 << shift_amount;
block_42022950: ;
    r10 = *(volatile u32 *)r7;
    if (r4 < r8) goto block_42022929;
    fn_mbedtls_free();
    r8 = 0;
    *(volatile u32 *)r7 = r8;
block_4202295c: ;
    r3 = r3 + 1;
    r8 = 23;
    r7 = r7 + 4;
    if (r3 != r8) goto block_42022920;
    r10 = literal_42001620;  /* 0x3fcd5e24 */
    r12 = 88;
    r11 = 0;
    r8 = literal_420004dc;  /* rom_memset */
    invoke(r8);
    r8 = 0;
    *(volatile u8 *)(r6 + 180) = r8;
    return;
}

/* 0x4202297c  psa_free_key_slot */
void fn_psa_free_key_slot(void)
{
    frame_allocate(32);
    r8 = 22;
    r10 = r2;
    if (r2 == r8) goto block_420229d8;
    r8 = 21;
    r2 = -151;
    if (r8 < r10) goto block_420229e0;
    r12 = literal_4200161c;  /* 0x3fcd5dc8 */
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
    if (r8 != 0) goto block_420229dd;
    if (r3 < r11) goto block_420229dd;
    r8 = literal_42001624;  /* 0xba2e8ba3 */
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
block_420229d8: ;
    r2 = 0;
    goto block_420229e0;
block_420229dd: ;
    r2 = -151;
block_420229e0: ;
    return;
}

/* 0x420229e4  esp_sha_hash_update */
void fn_esp_sha_hash_update(void)
{
    frame_allocate(32);
    r8 = r2;
    r11 = r3;
    r12 = r4;
    r2 = -135;
    if (r8 == 0) goto block_42022a2f;
    r10 = *(volatile u32 *)r8;
    r2 = -137;
    if (r10 == 0) goto block_42022a2f;
    if (r3 != 0) goto block_42022a02;
    r2 = -135;
    if (r4 != 0) goto block_42022a2f;
block_42022a02: ;
    r2 = 0;
    if (r12 == 0) goto block_42022a2f;
    r8 = *(volatile u32 *)(r8 + 4);
    if (r8 != 0) goto block_42022a15;
    fn_esp_sha1_driver_update();
    goto block_42022a2d;
block_42022a15: ;
    r9 = r8 - 1;
    if (r9 >= 2) goto block_42022a21;
    fn_esp_sha256_driver_update();
    goto block_42022a2d;
block_42022a21: ;
    r8 = r8 - 3;
    r2 = -137;
    if (r8 >= 2) goto block_42022a2f;
    fn_esp_sha512_driver_update();
block_42022a2d: ;
    r2 = r10;
block_42022a2f: ;
    return;
}

/* 0x42009ea0  esp_task_wdt_isr_user_handler */
void fn_esp_task_wdt_isr_user_handler(void)
{
    frame_allocate(48);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    r5 = literal_4200097c;  /* 0x50000000 */
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = 0;
    memory_barrier();
    *(volatile u32 *)(sp + 12) = r9;
    r11 = r8;
    r9 = 96;
    loop_remaining = r9; do {
        r10 = r5 + r8;
        memory_barrier();
        *(volatile u8 *)(r10 + 72) = r11;
        r8 = r8 + 1;
    } while (--loop_remaining != 0);
block_42009ec8: ;
    r8 = literal_42000994;  /* 0x54574454 */
    r2 = 0;
    r10 = literal_42000998;  /* panic_append_unfed_task */
    r11 = sp + 8;
    r12 = r2;
    memory_barrier();
    *(volatile u32 *)(r5 + 64) = r8;
    *(volatile u32 *)(sp + 8) = r2;
    fn_esp_task_wdt_print_triggered_tasks();
    r7 = *(volatile u16 *)(sp + 8);
    r4 = 32;
    r3 = 95;
    r6 = r2;
block_42009eea: ;
    r10 = r2;
    r8 = literal_4200099c;  /* xTaskGetCurrentTaskHandleForCore */
    invoke(r8);
    r8 = literal_420009a0;  /* pcTaskGetName */
    invoke(r8);
    if (r10 == 0) goto block_42009f45;
    r9 = *(volatile u8 *)r10;
    r8 = 73;
    if (r9 != r8) goto block_42009f45;
    r9 = *(volatile u8 *)(r10 + 1);
    r8 = 68;
    if (r9 != r8) goto block_42009f45;
    r9 = *(volatile u8 *)(r10 + 2);
    r8 = 76;
    if (r9 != r8) goto block_42009f45;
    r9 = *(volatile u8 *)(r10 + 3);
    r8 = 69;
    if (r9 != r8) goto block_42009f45;
    goto block_42009fac;
block_42009f1e: ;
    r9 = r5 + r8;
    r13 = r13 + 1;
    memory_barrier();
    *(volatile u8 *)(r9 + 72) = r14;
    r14 = *(volatile u8 *)r13;
    r11 = r11 - 1;
    if (r11 != 0) goto block_42009f4c;
    r13 = r5 + r7;
    r9 = r8 + 2;
    memory_barrier();
    *(volatile u8 *)(r13 + 72) = r6;
    r11 = 96;
    if (r9 != r11) goto block_42009f58;
    r8 = r7;
    goto block_42009f7b;
block_42009f45: ;
    r13 = literal_42000990;  /* 0x3c042408 */
    r14 = r4;
    r11 = 4;
block_42009f4c: ;
    r8 = r7;
    r7 = r7 + 1;
    if (r3 >= r7) goto block_42009f1e;
    goto block_42009fb9;
block_42009f58: ;
    r14 = r2 + 48;
    memory_barrier();
    *(volatile u8 *)(r13 + 72) = r14;
    r9 = r5 + r9;
    memory_barrier();
    *(volatile u8 *)(r9 + 72) = r6;
    r8 = r8 + 3;
    if (r8 == r11) goto block_42009f79;
    r11 = 61;
    memory_barrier();
    *(volatile u8 *)(r9 + 72) = r11;
    goto block_42009f7b;
block_42009f79: ;
    r8 = 95;
block_42009f7b: ;
    r9 = r5 + r8;
    memory_barrier();
    *(volatile u8 *)(r9 + 72) = r6;
    r7 = r8;
    if (r10 != 0) goto block_42009f95;
    goto block_42009fa4;
block_42009f8a: ;
    r7 = r5 + r7;
    memory_barrier();
    *(volatile u8 *)(r7 + 72) = r9;
    r7 = r11 | r11;
block_42009f95: ;
    r9 = r7 - r8;
    r9 = r10 + r9;
    r9 = *(volatile u8 *)r9;
    if (r9 == 0) goto block_42009fa4;
    r11 = r7 + 1;
    if (r3 >= r11) goto block_42009f8a;
block_42009fa4: ;
    r8 = r5 + r7;
    memory_barrier();
    *(volatile u8 *)(r8 + 72) = r6;
block_42009fac: ;
    r8 = r2 + 1;
    r2 = 1;
    if (r8 == 2) goto block_42009fb6;
    goto block_42009eea;
block_42009fb6: ;
    goto block_42009fc6;
block_42009fb9: ;
    r9 = r5 + r8;
    r11 = 0;
    memory_barrier();
    *(volatile u8 *)(r9 + 72) = r11;
    goto block_42009f7b;
block_42009fc6: ;
    r8 = literal_42000080;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 12);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_42009fdc;
    r8 = literal_420000ac;  /* __stack_chk_fail */
    invoke(r8);
block_42009fdc: ;
    return;
}

/* 0x42021ddc  usb_new_phy */
void fn_usb_new_phy(void)
{
    frame_allocate(64);
    r7 = *(volatile u32 *)(r2 + 4);
    r5 = r3;
    if (r7 < 3) goto block_42021dfd;
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_4200155c;  /* 0x3c045b18 */
    r15 = literal_4200159c;  /* 0x3c052ab0 */
    r12 = literal_420015a0;  /* 0x3c045c3c */
    r8 = 0x105;
    goto block_42021e14;
block_42021dfd: ;
    r8 = *(volatile u32 *)r2;
    if (r8 < 2) goto block_42021e2c;
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_4200155c;  /* 0x3c045b18 */
    r15 = literal_4200159c;  /* 0x3c052ab0 */
    r12 = literal_420015a4;  /* 0x3c045c74 */
    r8 = 0x106;
block_42021e14: ;
    r13 = r10;
    *(volatile u32 *)sp = r8;
    r14 = r11 | r11;
    r10 = 1;
    r8 = literal_42000178;  /* esp_log */
    invoke(r8);
    r2 = 0x102;
    goto block_4202224d;
block_42021e2c: ;
    if (r7 != 2) goto block_42021e49;
    r8 = *(volatile u32 *)(r2 + 16);
    if (r8 != 0) goto block_42021e75;
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_4200155c;  /* 0x3c045b18 */
    r15 = literal_4200159c;  /* 0x3c052ab0 */
    r12 = literal_420015a8;  /* 0x3c045cb0 */
    r8 = 0x107;
    goto block_42021e14;
block_42021e49: ;
    if (r7 != 1) goto block_42021e75;
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_4200155c;  /* 0x3c045b18 */
    r8 = 0x10f;
    r15 = literal_4200159c;  /* 0x3c052ab0 */
    r12 = literal_420015ac;  /* 0x3c045cf0 */
    r13 = r10;
    *(volatile u32 *)sp = r8;
    r14 = r11;
    r10 = r7;
    r8 = literal_42000178;  /* esp_log */
    invoke(r8);
    r2 = 0x106;
    goto block_4202224d;
block_42021e75: ;
    r10 = literal_42001584;  /* 0x3fca6618 */
    r11 = -1;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = literal_42001588;  /* 0x3fcd5db0 */
    r10 = literal_42001584;  /* 0x3fca6618 */
    r8 = *(volatile u32 *)r8;
    if (r8 == 0) goto block_42021e8d;
    goto block_42021f06;
block_42021e8d: ;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    r11 = 16;
    r10 = 1;
    r8 = literal_42000dc8;  /* calloc */
    invoke(r8);
    r3 = r10;
    if (r10 != 0) goto block_42021eea;
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r7 = literal_4200155c;  /* 0x3c045b18 */
    r8 = 211;
    r15 = literal_420015b0;  /* 0x3c052aa0 */
    r12 = literal_420015b4;  /* 0x3c045d2c */
    r13 = r10;
    *(volatile u32 *)sp = r8;
    r14 = r7;
    r11 = r7;
    r10 = 1;
    r8 = literal_42000178;  /* esp_log */
    invoke(r8);
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r8 = 0x112;
    r15 = literal_4200159c;  /* 0x3c052ab0 */
    r12 = literal_420015b8;  /* 0x3c045d5c */
    r13 = r10;
    *(volatile u32 *)sp = r8;
    r14 = r7;
    r11 = r7;
    r10 = 1;
    r8 = literal_42000178;  /* esp_log */
    invoke(r8);
    r2 = 0x101;
    goto block_4202224d;
block_42021eea: ;
    r10 = literal_42001584;  /* 0x3fca6618 */
    r11 = -1;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = literal_42001588;  /* 0x3fcd5db0 */
    r10 = literal_42001584;  /* 0x3fca6618 */
    r8 = *(volatile u32 *)r8;
    if (r8 != 0) goto block_42021f10;
    r9 = literal_42001588;  /* 0x3fcd5db0 */
    *(volatile u32 *)(r3 + 12) = r8;
    *(volatile u32 *)r9 = r3;
block_42021f06: ;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    goto block_42021f1e;
block_42021f10: ;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    r10 = r3;
    r8 = literal_42000180;  /* free */
    invoke(r8);
block_42021f1e: ;
    r11 = 24;
    r10 = 1;
    r8 = literal_42000dc8;  /* calloc */
    invoke(r8);
    r3 = r10;
    if (r10 != 0) goto block_42021f59;
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_4200155c;  /* 0x3c045b18 */
    r8 = 0x116;
    r15 = literal_4200159c;  /* 0x3c052ab0 */
    r12 = literal_420015bc;  /* 0x3c045d94 */
    r13 = r10;
    *(volatile u32 *)sp = r8;
    r14 = r11 | r11;
    r10 = 1;
    r8 = literal_42000178;  /* esp_log */
    invoke(r8);
    r2 = 0x101;
    goto block_42022239;
block_42021f59: ;
    r10 = literal_42001584;  /* 0x3fca6618 */
    r11 = -1;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r11 = r3 + 8;
    r10 = r7;
    fn_usb_phy_get_phy_status();
    r8 = *(volatile u32 *)(r3 + 8);
    if (r8 != 0) goto block_42021f9d;
    r8 = literal_42001588;  /* 0x3fcd5db0 */
    r8 = *(volatile u32 *)r8;
    r9 = *(volatile u32 *)(r8 + 12);
    r9 = r9 + 1;
    *(volatile u32 *)(r8 + 12) = r9;
    if (r7 != 2) goto block_42021f8d;
    r10 = literal_42001584;  /* 0x3fca6618 */
    *(volatile u32 *)(r8 + 8) = r3;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    goto block_42021fcc;
block_42021f8d: ;
    r10 = literal_42001584;  /* 0x3fca6618 */
    *(volatile u32 *)r8 = r3;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    goto block_42021fcc;
block_42021f9d: ;
    r10 = literal_42001584;  /* 0x3fca6618 */
    r2 = 0x103;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_4200155c;  /* 0x3c045b18 */
    r8 = 0x126;
    r15 = literal_4200159c;  /* 0x3c052ab0 */
    r12 = literal_420015c0;  /* 0x3c045dc0 */
    r13 = r10;
    *(volatile u32 *)sp = r8;
    r14 = r11;
    r10 = 1;
    r8 = literal_42000178;  /* esp_log */
    invoke(r8);
    goto block_42022229;
block_42021fcc: ;
    r8 = *(volatile u32 *)r2;
    r9 = 1;
    *(volatile u32 *)(r3 + 4) = r8;
    *(volatile u32 *)(r3 + 8) = r9;
    *(volatile u32 *)r3 = r7;
    r8 = literal_4200089c;  /* periph_rcc_enter */
    invoke(r8);
    r10 = r3 + 20;
    *(volatile u32 *)(sp + 24) = r10;
    fn__usb_wrap_hal_init();
    r8 = literal_420008a0;  /* periph_rcc_exit */
    invoke(r8);
    r8 = *(volatile u32 *)r2;
    r10 = *(volatile u32 *)(sp + 24);
    r9 = 1;
    if (r8 != 0) goto block_42022004;
    r11 = r7 - 2;
    if (r11 == 0) r8 = r9;
    r11 = r8;
    fn_usb_wrap_hal_phy_set_external();
    goto block_4202201c;
block_42022004: ;
    if (r8 != 1) goto block_4202201c;
    r11 = *(volatile u32 *)(r2 + 4);
    r10 = 0;
    r11 = r11 - 2;
    r11 = count_leading_zeroes(r11);
    r11 = r11 >> 5;
    fn_usb_serial_jtag_hal_phy_set_external();
    r8 = 2;
    *(volatile u32 *)(r3 + 12) = r8;
block_4202201c: ;
    if (r7 != 0) goto block_4202206a;
    r12 = literal_4200157c;  /* 0x3c052e78 */
    r8 = *(volatile u32 *)(r12 + 8);
    if (r8 != 0) goto block_42022034;
    r13 = r7;
    r12 = r7;
    r11 = r7;
    r10 = r7;
    r8 = literal_42000134;  /* __assert_func */
    invoke(r8);
block_42022034: ;
    r9 = *(volatile u32 *)(r8 + 4);
    r13 = literal_420015c4;  /* 0x18002401 */
    r8 = *(volatile u32 *)r8;
    r9 = r9 + r13;
    r9 = r9 << 2;
    memory_barrier();
    r10 = *(volatile u32 *)r9;
    r11 = literal_42001228;  /* 0x00000c00 */
    r8 = r8 + r13;
    r10 = r10 | r11;
    memory_barrier();
    *(volatile u32 *)r9 = r10;
    r8 = r8 << 2;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r9 = r9 | r11;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    *(volatile u32 *)r5 = r3;
    goto block_4202215a;
block_4202206a: ;
    *(volatile u32 *)r5 = r3;
    r11 = 32;
    r10 = 1;
    r8 = literal_42000dc8;  /* calloc */
    invoke(r8);
    *(volatile u32 *)(r3 + 16) = r10;
    if (r10 != 0) goto block_420220a4;
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_4200155c;  /* 0x3c045b18 */
    r8 = 0x154;
    r15 = literal_4200159c;  /* 0x3c052ab0 */
    r12 = literal_420015c8;  /* 0x3c045dec */
    r13 = r10;
    *(volatile u32 *)sp = r8;
    r14 = r11 | r11;
    r10 = 1;
    r8 = literal_42000178;  /* esp_log */
    invoke(r8);
    r2 = 0x101;
    goto block_42022229;
block_420220a4: ;
    r11 = *(volatile u32 *)(r2 + 16);
    r12 = 32;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
    r7 = *(volatile u32 *)(r3 + 16);
    r12 = literal_4200157c;  /* 0x3c052e78 */
    r8 = count_leading_zeroes(r7);
    r10 = *(volatile u32 *)r12;
    r8 = r8 >> 5;
    if (r7 == 0) goto block_420220c4;
    r9 = 1;
    if (r10 == 0) r8 = r9;
    if (r8 == 0) goto block_420220d8;
block_420220c4: ;
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_4200155c;  /* 0x3c045b18 */
    r15 = literal_420015cc;  /* 0x3c052a80 */
    r12 = literal_42001594;  /* 0x3c045be0 */
    r8 = 92;
    goto block_42022191;
block_420220d8: ;
    r6 = r10;
    r11 = *(volatile u32 *)r10;
    r10 = *(volatile u32 *)r7;
    *(volatile u32 *)(sp + 28) = r12;
    fn_phy_configure_pin_input();
    r8 = r10;
    r11 = *(volatile u32 *)(r6 + 4);
    r10 = *(volatile u32 *)(r7 + 4);
    *(volatile u32 *)(sp + 24) = r8;
    fn_phy_configure_pin_input();
    r8 = *(volatile u32 *)(sp + 24);
    r9 = r10;
    r11 = *(volatile u32 *)(r6 + 8);
    r10 = *(volatile u32 *)(r7 + 8);
    r8 = r8 | r9;
    *(volatile u32 *)(sp + 24) = r8;
    fn_phy_configure_pin_input();
    r8 = *(volatile u32 *)(sp + 24);
    r9 = r10;
    r11 = *(volatile u32 *)(r6 + 12);
    r10 = *(volatile u32 *)(r7 + 12);
    r8 = r8 | r9;
    *(volatile u32 *)(sp + 24) = r8;
    fn_phy_configure_pin_output();
    r8 = *(volatile u32 *)(sp + 24);
    r9 = r10;
    r11 = *(volatile u32 *)(r6 + 16);
    r10 = *(volatile u32 *)(r7 + 16);
    r8 = r8 | r9;
    *(volatile u32 *)(sp + 24) = r8;
    fn_phy_configure_pin_output();
    r8 = *(volatile u32 *)(sp + 24);
    r9 = r10;
    r11 = *(volatile u32 *)(r6 + 20);
    r10 = *(volatile u32 *)(r7 + 20);
    r8 = r8 | r9;
    *(volatile u32 *)(sp + 24) = r8;
    fn_phy_configure_pin_output();
    r8 = *(volatile u32 *)(sp + 24);
    r9 = r10;
    r11 = *(volatile u32 *)(r6 + 24);
    r10 = *(volatile u32 *)(r7 + 24);
    r8 = r8 | r9;
    *(volatile u32 *)(sp + 24) = r8;
    fn_phy_configure_pin_output();
    r9 = r10;
    r8 = *(volatile u32 *)(sp + 24);
    r10 = *(volatile u32 *)(r7 + 28);
    r11 = *(volatile u32 *)(r6 + 28);
    r7 = r8 | r9;
    fn_phy_configure_pin_output();
    r7 = r7 | r10;
    r12 = *(volatile u32 *)(sp + 28);
    if (r7 == 0) goto block_4202215a;
block_42022154: ;
    r8 = literal_42000280;  /* abort */
    invoke(r8);
block_4202215a: ;
    r11 = *(volatile u32 *)(r2 + 8);
    if (r11 == 0) goto block_4202216d;
    r10 = *(volatile u32 *)r5;
    *(volatile u32 *)(sp + 24) = r12;
    fn_usb_phy_otg_set_mode();
    r12 = *(volatile u32 *)(sp + 24);
    if (r10 != 0) goto block_42022154;
block_4202216d: ;
    r2 = *(volatile u32 *)(r2 + 20);
    if (r2 != 0) goto block_42022176;
block_42022171: ;
    r2 = 0;
    goto block_4202224d;
block_42022176: ;
    r8 = *(volatile u32 *)(r3 + 4);
    if (r8 != 0) goto block_42022171;
    r3 = *(volatile u32 *)(r12 + 4);
    if (r3 != 0) goto block_420221a3;
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_4200155c;  /* 0x3c045b18 */
    r15 = literal_420015d0;  /* 0x3c052a30 */
    r12 = literal_42001594;  /* 0x3c045be0 */
    r8 = 112;
block_42022191: ;
    r13 = r10;
    *(volatile u32 *)sp = r8;
    r14 = r11;
    r10 = 1;
    r8 = literal_42000178;  /* esp_log */
    invoke(r8);
    goto block_42022154;
block_420221a3: ;
    r11 = *(volatile u32 *)r3;
    r10 = *(volatile u32 *)r2;
    fn_phy_configure_pin_input();
    r11 = *(volatile u32 *)(r3 + 4);
    r7 = r10;
    r10 = *(volatile u32 *)(r2 + 4);
    fn_phy_configure_pin_input();
    r8 = r10;
    r11 = *(volatile u32 *)(r3 + 12);
    r10 = *(volatile u32 *)(r2 + 8);
    r7 = r7 | r8;
    fn_phy_configure_pin_input();
    r8 = r10;
    r11 = *(volatile u32 *)(r3 + 8);
    r10 = *(volatile u32 *)(r2 + 28);
    r7 = r7 | r8;
    fn_phy_configure_pin_input();
    r8 = r10;
    r11 = *(volatile u32 *)(r3 + 16);
    r10 = *(volatile u32 *)(r2 + 32);
    r7 = r7 | r8;
    fn_phy_configure_pin_input();
    r8 = r10;
    r11 = *(volatile u32 *)(r3 + 20);
    r10 = *(volatile u32 *)(r2 + 12);
    r7 = r7 | r8;
    fn_phy_configure_pin_output();
    r8 = r10;
    r11 = *(volatile u32 *)(r3 + 24);
    r10 = *(volatile u32 *)(r2 + 16);
    r7 = r7 | r8;
    fn_phy_configure_pin_output();
    r8 = r10;
    r11 = *(volatile u32 *)(r3 + 28);
    r10 = *(volatile u32 *)(r2 + 20);
    r7 = r7 | r8;
    fn_phy_configure_pin_output();
    r8 = r10;
    r11 = *(volatile u32 *)(r3 + 32);
    r10 = *(volatile u32 *)(r2 + 24);
    r7 = r7 | r8;
    fn_phy_configure_pin_output();
    r8 = r10;
    r11 = *(volatile u32 *)(r3 + 36);
    r10 = *(volatile u32 *)(r2 + 36);
    r7 = r7 | r8;
    fn_phy_configure_pin_output();
    r8 = r10;
    r11 = *(volatile u32 *)(r3 + 40);
    r10 = *(volatile u32 *)(r2 + 40);
    r7 = r7 | r8;
    fn_phy_configure_pin_output();
    r7 = r7 | r10;
    if (r7 == 0) goto block_42022171;
    goto block_42022154;
block_42022229: ;
    r10 = *(volatile u32 *)(r3 + 16);
    r8 = literal_42000180;  /* free */
    invoke(r8);
    r10 = r3;
    r8 = literal_42000180;  /* free */
    invoke(r8);
block_42022239: ;
    r8 = literal_42001588;  /* 0x3fcd5db0 */
    r10 = *(volatile u32 *)r8;
    r7 = *(volatile u32 *)(r10 + 12);
    if (r7 != 0) goto block_4202224d;
    r8 = literal_42000180;  /* free */
    invoke(r8);
    r8 = literal_42001588;  /* 0x3fcd5db0 */
    *(volatile u32 *)r8 = r7;
block_4202224d: ;
    return;
}
