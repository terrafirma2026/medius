#include "registers.h"

/* 0x4200e008  store_drop_device */
void fn_store_drop_device(void)
{
    frame_allocate(160);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r5 = literal_42000ab4;  /* 0x3c0530ea */
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r12 = sp + 60;
    r11 = 1;
    r10 = r5;
    *(volatile u32 *)(sp + 24) = r2;
    *(volatile u32 *)(sp + 28) = r3;
    *(volatile u32 *)(sp + 32) = r4;
    memory_barrier();
    *(volatile u32 *)(sp + 124) = r9;
    fn_nvs_open();
    r7 = 0;
    if (r10 != 0) goto block_4200e1f9;
    r6 = sp + 64;
    *(volatile u32 *)r6 = r10;
    r10 = literal_42000ab8;  /* 0x3c052152 */
    r11 = r5;
    r13 = r6;
    r12 = 255;
    fn_nvs_entry_find();
    r8 = r10;
    r5 = 0;
    r2 = 0;
    r3 = 0;
block_4200e04c: ;
    r10 = *(volatile u32 *)r6;
    if (r8 == 0) goto block_4200e082;
    fn_nvs_release_iterator();
    r6 = sp + 60;
    if (r7 == 0) goto block_4200e22b;
    r8 = literal_42000acc;  /* 0x3fcd3b24 */
    r9 = *(volatile u8 *)r8;
    if (r9 == 0) goto block_4200e078;
    r9 = literal_42000ad0;  /* 0x3fcd3b22 */
    r9 = *(volatile u16 *)r9;
    if (r9 != r3) goto block_4200e078;
    r9 = literal_42000ad4;  /* 0x3fcd3b20 */
    r9 = *(volatile u16 *)r9;
    if (r9 != r2) goto block_4200e078;
    r9 = 0;
    *(volatile u8 *)r8 = r9;
block_4200e078: ;
    r7 = literal_42000ad8;  /* 0x3c0530fb */
    r5 = 0;
    r4 = 1;
    goto block_4200e1c3;
block_4200e082: ;
    r11 = sp + 72;
    fn_nvs_entry_info();
    r11 = sp + 72;
    if (r10 != 0) goto block_4200e173;
    r10 = *(volatile u8 *)(r11 + 16);
    if (r10 == 0) goto block_4200e173;
    r12 = r11;
    r4 = 0;
    r14 = 9;
    r9 = 8;
    loop_remaining = r9; do {
        r13 = *(volatile u8 *)(r12 + 17);
        r8 = r13 - 48;
        r15 = (r8 >> 0) & 0xffu;
        if (r14 >= r15) goto block_4200e0bb;
        r8 = r13 - 97;
        r8 = (r8 >> 0) & 0xffu;
        if (r8 < 6) goto block_4200e0b8;
        goto block_4200e173;
    block_4200e0b8: ;
        r8 = r13 - 87;
    block_4200e0bb: ;
        r4 = r4 << 4;
        r4 = r4 | r8;
        r12 = r12 + 1;
    } while (--loop_remaining != 0);
block_4200e0c4: ;
    r11 = *(volatile u8 *)(r11 + 25);
    if (r11 != 0) goto block_4200e173;
    *(volatile u32 *)(sp + 36) = r11;
    fn_leaf_420283a4_is_code();
    if (r10 == 0) goto block_4200e173;
    r10 = *(volatile u32 *)(sp + 24);
    r12 = 1;
    r12 = r10 ^ r12;
    r10 = *(volatile u32 *)(sp + 32);
    r9 = (r4 >> 0) & 0xffffu;
    r13 = r10 - r9;
    r11 = 0;
    r10 = 1;
    if (r13 != 0) r11 = r10;
    r11 = r11 | r12;
    r14 = (r4 >> 16) & 0xffffu;
    r11 = (r11 >> 0) & 0xffu;
    r8 = r14;
    if (r11 != 0) goto block_4200e102;
    r12 = *(volatile u32 *)(sp + 28);
    r12 = r12 - r14;
    if (r12 == 0) r10 = r11;
    if (r10 == 0) goto block_4200e173;
block_4200e102: ;
    r10 = literal_42000abc;  /* 0x3fcd3b1e */
    r10 = *(volatile u8 *)r10;
    if (r10 == 0) goto block_4200e11c;
    r10 = literal_42000ac0;  /* 0x3fcd3b1c */
    r10 = *(volatile u16 *)r10;
    if (r10 != r8) goto block_4200e11c;
    r10 = literal_42000ac4;  /* 0x3fcd3b1a */
    r10 = *(volatile u16 *)r10;
    if (r10 == r9) goto block_4200e173;
block_4200e11c: ;
    r4 = (r4 >> 0) & 0xffffu;
    r10 = r14 | r14;
    r11 = r4;
    *(volatile u32 *)(sp + 44) = r9;
    *(volatile u32 *)(sp + 40) = r8;
    *(volatile u32 *)(sp + 36) = r14;
    fn_app_4200dfa8_profile_find();
    r14 = *(volatile u32 *)(sp + 36);
    r8 = *(volatile u32 *)(sp + 40);
    r9 = *(volatile u32 *)(sp + 44);
    if (r10 != -1) goto block_4200e173;
    r12 = literal_42000ac8;  /* 0x3c0530f0 */
    r15 = r4;
    r13 = 117;
    r11 = 16;
    r10 = sp + 108;
    *(volatile u32 *)(sp + 40) = r9;
    *(volatile u32 *)(sp + 36) = r8;
    fn_snprintf();
    r10 = 0;
    *(volatile u32 *)(sp + 68) = r10;
    r4 = sp + 68;
    r10 = *(volatile u32 *)(sp + 60);
    r12 = r4;
    r11 = sp + 108;
    fn_nvs_get_u32();
    r10 = *(volatile u32 *)(sp + 68);
    r8 = *(volatile u32 *)(sp + 36);
    r9 = *(volatile u32 *)(sp + 40);
    if (r7 == 0) goto block_4200e168;
    if (r10 >= r5) goto block_4200e17d;
block_4200e168: ;
    r7 = 1;
block_4200e16b: ;
    r5 = r10 | r10;
    r2 = r9 | r9;
    r3 = r8;
block_4200e173: ;
    r10 = r6;
    fn_nvs_entry_next();
    r8 = r10;
    goto block_4200e04c;
block_4200e17d: ;
    r10 = r5;
    r9 = r2;
    r8 = r3;
    goto block_4200e16b;
block_4200e186: ;
    r8 = r5 + r7;
    r13 = *(volatile u8 *)r8;
    r12 = literal_42000ac8;  /* 0x3c0530f0 */
    r15 = r2;
    r14 = r3;
    r11 = 16;
    r10 = sp + 108;
    fn_snprintf();
    r10 = *(volatile u32 *)r6;
    r11 = sp + 108;
    fn_nvs_erase_key();
    r11 = 2;
    r9 = 0;
    r11 = r11 + 0x1100;
    r8 = 1;
    if (r10 == 0) r8 = r9;
    r10 = r10 - r11;
    r11 = 1;
    if (r10 != 0) r9 = r11;
    r8 = r8 & r9;
    r9 = 1;
    r8 = r8 ^ r9;
    r4 = r4 & r8;
    r5 = r5 + 1;
block_4200e1c3: ;
    if (r5 != 6) goto block_4200e186;
    r10 = *(volatile u32 *)r6;
    fn_nvs_commit();
    r7 = count_leading_zeroes(r10);
    r7 = r7 >> 5;
    r7 = r4 & r7;
    r5 = literal_42000adc;  /* 0x3c053102 */
    if (r7 == 0) goto block_4200e210;
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r12 = literal_42000ae0;  /* 0x3c053109 */
    r13 = r10;
    *(volatile u32 *)sp = r2;
    r15 = r3;
    r14 = r5;
    r11 = r5;
    r10 = 2;
    r8 = literal_4200019c;  /* esp_log */
    invoke(r8);
block_4200e1f4: ;
    r10 = *(volatile u32 *)r6;
    fn_nvs_close();
block_4200e1f9: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 124);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4200e230;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_4200e210: ;
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r12 = literal_42000ae4;  /* 0x3c053142 */
    r13 = r10;
    *(volatile u32 *)sp = r2;
    r15 = r3;
    r14 = r5;
    r11 = r5;
    r10 = 2;
    r8 = literal_4200019c;  /* esp_log */
    invoke(r8);
block_4200e22b: ;
    r7 = 0;
    goto block_4200e1f4;
block_4200e230: ;
    r2 = r7;
    return;
}

/* 0x4200e2d0  store_open_device_record */
void fn_store_open_device_record(void)
{
    frame_allocate(160);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    *(volatile u32 *)(sp + 28) = r2;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = literal_42000ae8;  /* 0x3fcd3b2c */
    *(volatile u32 *)(sp + 24) = r5;
    r2 = *(volatile u8 *)r8;
    *(volatile u32 *)(sp + 20) = r3;
    memory_barrier();
    *(volatile u32 *)(sp + 124) = r9;
    if (r2 == 0) goto block_4200e331;
    r9 = r6 - 1;
    r9 = (r9 >> 0) & 0xffffu;
    r8 = 63;
    r8 = r8 < r9;
    r9 = count_leading_zeroes(r5);
    r9 = r9 >> 5;
    r8 = r8 | r9;
    if (r8 != 0) goto block_4200e331;
    r10 = literal_42000ab4;  /* 0x3c0530ea */
    r7 = sp + 36;
    r12 = r7;
    r11 = 1;
    fn_nvs_open();
    r5 = r10;
    if (r10 == 0) goto block_4200e34d;
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_42000adc;  /* 0x3c053102 */
    r12 = literal_42000aec;  /* 0x3c05316e */
    r13 = r10;
    r15 = r5;
    r14 = r11;
    r10 = 2;
    r8 = literal_4200019c;  /* esp_log */
    invoke(r8);
block_4200e331: ;
    r2 = 0;
block_4200e333: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 124);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_4200e347;
    goto block_4200e41d;
block_4200e347: ;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_4200e34d: ;
    r13 = *(volatile u32 *)(sp + 28);
    r12 = literal_42000ac8;  /* 0x3c0530f0 */
    r14 = *(volatile u32 *)(sp + 20);
    r11 = 16;
    r15 = r4;
    r10 = sp + 44;
    fn_snprintf();
    r5 = sp + 40;
    r10 = *(volatile u32 *)r7;
    r8 = 64;
    r13 = r5;
    r12 = sp + 60;
    r11 = sp + 44;
    *(volatile u32 *)(sp + 40) = r8;
    fn_nvs_get_blob();
    if (r10 != 0) goto block_4200e391;
    r12 = *(volatile u32 *)(sp + 40);
    if (r12 != r6) goto block_4200e391;
    r11 = *(volatile u32 *)(sp + 24);
    r10 = sp + 60;
    r8 = literal_42000900;  /* rom_memcmp */
    invoke(r8);
    if (r10 != 0) goto block_4200e391;
block_4200e386: ;
    r10 = *(volatile u32 *)r7;
    fn_nvs_close();
    goto block_4200e333;
block_4200e391: ;
    fn_rewrite_lock();
    r3 = 9;
    r7 = sp + 36;
block_4200e399: ;
    r12 = *(volatile u32 *)(sp + 24);
    r10 = *(volatile u32 *)r7;
    r13 = r6;
    r11 = sp + 44;
    fn_nvs_set_blob();
    r9 = 5;
    r9 = r9 + 0x1100;
    r5 = r10;
    if (r10 == r9) goto block_4200e3d9;
    fn_app_4200df5c_give_rewrite_mutex();
    if (r5 == 0) goto block_4200e3f8;
block_4200e3b6: ;
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_42000adc;  /* 0x3c053102 */
    r15 = *(volatile u32 *)(sp + 20);
    r12 = literal_42000af0;  /* 0x3c053190 */
    r13 = r10;
    *(volatile u32 *)(sp + 4) = r5;
    *(volatile u32 *)sp = r4;
    r14 = r11;
    r10 = 2;
    r8 = literal_4200019c;  /* esp_log */
    invoke(r8);
    r2 = 0;
    goto block_4200e386;
block_4200e3d9: ;
    r3 = r3 - 1;
    if (r3 != 0) goto block_4200e3e6;
block_4200e3dd: ;
    fn_app_4200df5c_give_rewrite_mutex();
    goto block_4200e3b6;
block_4200e3e6: ;
    r11 = *(volatile u32 *)(sp + 20);
    r12 = r4 | r4;
    r10 = 1;
    fn_store_drop_device();
    if (r10 != 0) goto block_4200e399;
    goto block_4200e3dd;
block_4200e3f8: ;
    r10 = *(volatile u32 *)r7;
    fn_nvs_commit();
    r5 = r10 | r10;
    if (r10 != 0) goto block_4200e3b6;
    r10 = *(volatile u32 *)(sp + 28);
    fn_leaf_420283a4_is_code();
    if (r10 == 0) goto block_4200e386;
    fn_rewrite_lock();
    r10 = *(volatile u32 *)(sp + 20);
    r11 = r4;
    fn_module_4200dfd0_remember_profile_pair();
    fn_app_4200df5c_give_rewrite_mutex();
    goto block_4200e386;
block_4200e41d: ;
    return;
}

/* 0x4200e420  store_initialize_nvs */
void fn_store_initialize_nvs(void)
{
    frame_allocate(112);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r11 = literal_42000af4;  /* 0x3fcd3aa4 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r10 = 1;
    memory_barrier();
    *(volatile u32 *)(sp + 76) = r8;
    fn_xQueueCreateMutexStatic();
    r8 = literal_42000aac;  /* 0x3fcd3aa0 */
    r5 = sp + 76;
    *(volatile u32 *)r8 = r10;
    fn_nvs_flash_init();
    r8 = 13;
    r8 = r8 + 0x1100;
    r8 = r10 - r8;
    r9 = count_leading_zeroes(r8);
    r7 = r10;
    r9 = r9 >> 5;
    if (r8 == 0) goto block_4200e465;
    r10 = 16;
    r10 = r10 + 0x1100;
    r10 = r7 - r10;
    r8 = 1;
    if (r10 != 0) r8 = r9;
    if (r8 == 0) goto block_4200e48b;
block_4200e465: ;
    fn_nvs_flash_erase();
    r6 = r10;
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_42000adc;  /* 0x3c053102 */
    r12 = literal_42000af8;  /* 0x3c0531cc */
    r15 = r7;
    r13 = r10;
    r14 = r11;
    r10 = 2;
    *(volatile u32 *)sp = r6;
    r8 = literal_4200019c;  /* esp_log */
    invoke(r8);
    fn_nvs_flash_init();
    r7 = r10;
block_4200e48b: ;
    r6 = literal_42000ae8;  /* 0x3fcd3b2c */
    r8 = count_leading_zeroes(r7);
    r8 = r8 >> 5;
    *(volatile u8 *)r6 = r8;
    if (r7 != 0) goto block_4200e4d2;
block_4200e49a: ;
    r4 = literal_42000ab4;  /* 0x3c0530ea */
    r6 = sp + 28;
    r12 = r6;
    r11 = 0;
    r10 = r4;
    fn_nvs_open();
    if (r10 != 0) goto block_4200e4f5;
    r7 = sp + 32;
    *(volatile u32 *)r7 = r10;
    r10 = literal_42000ab8;  /* 0x3c052152 */
    r11 = r4;
    r13 = r7;
    r12 = 4;
    fn_nvs_entry_find();
    r8 = r10;
    r4 = sp + 36;
block_4200e4c2: ;
    r10 = *(volatile u32 *)r7;
    if (r8 == 0) goto block_4200e50e;
    fn_nvs_release_iterator();
    r10 = *(volatile u32 *)r6;
    fn_nvs_close();
    goto block_4200e4f5;
block_4200e4d2: ;
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_42000adc;  /* 0x3c053102 */
    r12 = literal_42000afc;  /* 0x3c0531f6 */
    r13 = r10 | r10;
    r15 = r7 | r7;
    r14 = r11 | r11;
    r10 = 2;
    r8 = literal_4200019c;  /* esp_log */
    invoke(r8);
    r8 = *(volatile u8 *)r6;
    if (r8 != 0) goto block_4200e49a;
block_4200e4f5: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r5;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_4200e508;
    goto block_4200e597;
block_4200e508: ;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_4200e50e: ;
    r11 = sp + 40;
    *(volatile u32 *)r4 = r8;
    fn_nvs_entry_info();
    r11 = sp + 40;
    if (r10 != 0) goto block_4200e58a;
    r13 = *(volatile u8 *)(r11 + 16);
    if (r13 == 0) goto block_4200e58a;
    r10 = r11;
    r3 = 0;
    r14 = 9;
    r9 = 8;
    loop_remaining = r9; do {
        r12 = *(volatile u8 *)(r10 + 17);
        r8 = r12 - 48;
        r15 = (r8 >> 0) & 0xffu;
        if (r14 >= r15) goto block_4200e545;
        r8 = r12 - 97;
        r8 = (r8 >> 0) & 0xffu;
        if (r8 >= 6) goto block_4200e58a;
        r8 = r12 - 87;
    block_4200e545: ;
        r3 = r3 << 4;
        r3 = r3 | r8;
        r10 = r10 + 1;
    } while (--loop_remaining != 0);
block_4200e54e: ;
    r8 = *(volatile u8 *)(r11 + 25);
    if (r8 != 0) goto block_4200e58a;
    r8 = 117;
    if (r13 != r8) goto block_4200e58a;
    r10 = *(volatile u32 *)r6;
    r12 = r4;
    r11 = sp + 56;
    fn_nvs_get_u32();
    if (r10 != 0) goto block_4200e58a;
    r8 = literal_42000b00;  /* 0x3fcd3b28 */
    r9 = *(volatile u32 *)r4;
    r10 = *(volatile u32 *)r8;
    if (r10 >= r9) goto block_4200e58a;
    *(volatile u32 *)r8 = r9;
    r8 = literal_42000ad0;  /* 0x3fcd3b22 */
    r9 = (r3 >> 16) & 0xffffu;
    *(volatile u16 *)r8 = r9;
    r8 = literal_42000ad4;  /* 0x3fcd3b20 */
    r9 = 1;
    *(volatile u16 *)r8 = r3;
    r8 = literal_42000acc;  /* 0x3fcd3b24 */
    *(volatile u8 *)r8 = r9;
block_4200e58a: ;
    r10 = r7;
    fn_nvs_entry_next();
    r8 = r10;
    goto block_4200e4c2;
block_4200e597: ;
    return;
}

/* 0x4200e5e4  store_persist_stamp */
void fn_store_persist_stamp(void)
{
    frame_allocate(80);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    memory_barrier();
    *(volatile u32 *)(sp + 44) = r8;
    r8 = literal_42000ae8;  /* 0x3fcd3b2c */
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_4200e63f;
    fn_rewrite_lock();
    r8 = literal_42000ab0;  /* 0x3fcd3af8 */
    r9 = *(volatile u8 *)r8;
    if (r9 == 0) goto block_4200e63c;
    r6 = *(volatile u16 *)(r8 + 2);
    r5 = *(volatile u16 *)(r8 + 18);
    r8 = literal_42000acc;  /* 0x3fcd3b24 */
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_4200e659;
    r8 = literal_42000ad0;  /* 0x3fcd3b22 */
    r8 = *(volatile u16 *)r8;
    if (r8 != r6) goto block_4200e659;
    r8 = literal_42000ad4;  /* 0x3fcd3b20 */
    r8 = *(volatile u16 *)r8;
    if (r8 != r5) goto block_4200e659;
    fn_app_4200df5c_give_rewrite_mutex();
block_4200e62f: ;
    fn_rewrite_lock();
    r11 = r5;
    r10 = r6;
    fn_app_4200dfa8_profile_find();
    fn_app_4200df74_sub_4200df74();
block_4200e63c: ;
    fn_app_4200df5c_give_rewrite_mutex();
block_4200e63f: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 44);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_4200e653;
    goto block_4200e777;
block_4200e653: ;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_4200e659: ;
    fn_app_4200df5c_give_rewrite_mutex();
    r7 = sp + 20;
    r10 = literal_42000ab4;  /* 0x3c0530ea */
    r12 = r7;
    r11 = 1;
    fn_nvs_open();
    if (r10 != 0) goto block_4200e62f;
    r4 = literal_42000b04;  /* 0x3c053227 */
    r2 = 0;
    r3 = 0;
    goto block_4200e69c;
block_4200e676: ;
    r8 = r2 + r4;
    r13 = *(volatile u8 *)r8;
    r12 = literal_42000ac8;  /* 0x3c0530f0 */
    r15 = r5;
    r14 = r6;
    r11 = 16;
    r10 = sp + 28;
    fn_snprintf();
    r10 = *(volatile u32 *)(sp + 20);
    r12 = sp + 24;
    r11 = sp + 28;
    fn_nvs_find_key();
    r8 = 1;
    if (r10 == 0) r3 = r8;
    r2 = r2 + 1;
block_4200e69c: ;
    if (r2 != 5) goto block_4200e6a2;
    goto block_4200e71c;
block_4200e6a2: ;
    if (r3 == 0) goto block_4200e676;
block_4200e6a5: ;
    r12 = literal_42000ac8;  /* 0x3c0530f0 */
    r15 = r5;
    r14 = r6;
    r13 = 117;
    r11 = 16;
    r10 = sp + 28;
    r3 = *(volatile u32 *)r7;
    fn_snprintf();
    r8 = 0;
    r7 = sp + 24;
    *(volatile u32 *)(sp + 24) = r8;
    r12 = r7;
    r11 = sp + 28;
    r10 = r3;
    fn_nvs_get_u32();
    r4 = literal_42000b00;  /* 0x3fcd3b28 */
    if (r10 != 0) goto block_4200e6d9;
    r8 = *(volatile u32 *)(sp + 24);
    r9 = *(volatile u32 *)r4;
    if (r9 != r8) goto block_4200e6d9;
    if (r8 != 0) goto block_4200e71f;
block_4200e6d9: ;
    fn_rewrite_lock();
    r2 = 9;
block_4200e6de: ;
    r12 = *(volatile u32 *)r4;
    r11 = sp + 28;
    r12 = r12 + 1;
    r10 = r3;
    fn_nvs_set_u32();
    r8 = 5;
    r8 = r8 + 0x1100;
    r7 = r10;
    if (r10 == r8) goto block_4200e72a;
    fn_app_4200df5c_give_rewrite_mutex();
    if (r7 == 0) goto block_4200e749;
block_4200e6fb: ;
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_42000adc;  /* 0x3c053102 */
    r12 = literal_42000b08;  /* 0x3c05322d */
    r13 = r10;
    *(volatile u32 *)(sp + 4) = r7;
    *(volatile u32 *)sp = r5;
    r15 = r6;
    r14 = r11;
    r10 = 2;
    r8 = literal_4200019c;  /* esp_log */
    invoke(r8);
    goto block_4200e71f;
block_4200e71c: ;
    if (r3 != 0) goto block_4200e6a5;
block_4200e71f: ;
    r10 = *(volatile u32 *)(sp + 20);
    fn_nvs_close();
    goto block_4200e62f;
block_4200e72a: ;
    r2 = r2 - 1;
    if (r2 != 0) goto block_4200e737;
block_4200e72e: ;
    fn_app_4200df5c_give_rewrite_mutex();
    goto block_4200e6fb;
block_4200e737: ;
    r12 = r5 | r5;
    r11 = r6 | r6;
    r10 = 1;
    fn_store_drop_device();
    if (r10 != 0) goto block_4200e6de;
    goto block_4200e72e;
block_4200e749: ;
    r10 = r3 | r3;
    fn_nvs_commit();
    r7 = r10;
    if (r10 != 0) goto block_4200e6fb;
    fn_rewrite_lock();
    r8 = *(volatile u32 *)r4;
    r9 = literal_42000acc;  /* 0x3fcd3b24 */
    r8 = r8 + 1;
    *(volatile u32 *)r4 = r8;
    r8 = literal_42000ad0;  /* 0x3fcd3b22 */
    *(volatile u16 *)r8 = r6;
    r8 = literal_42000ad4;  /* 0x3fcd3b20 */
    *(volatile u16 *)r8 = r5;
    r8 = 1;
    *(volatile u8 *)r9 = r8;
    fn_app_4200df5c_give_rewrite_mutex();
    goto block_4200e71f;
block_4200e777: ;
    return;
}

/* 0x4200e834  store_persist_flag */
void fn_store_persist_flag(void)
{
    frame_allocate(80);
    r8 = (r3 >> 0) & 0xffu;
    *(volatile u32 *)(sp + 28) = r8;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r4 = sp + 44;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r6 = r2 | r2;
    memory_barrier();
    *(volatile u32 *)r4 = r8;
    r8 = literal_42000ae8;  /* 0x3fcd3b2c */
    r9 = 1;
    r8 = *(volatile u8 *)r8;
    r2 = count_leading_zeroes(r2);
    r8 = r8 ^ r9;
    r2 = r2 >> 5;
    r2 = r2 | r8;
    r2 = (r2 >> 0) & 0xffu;
    if (r2 != 0) goto block_4200e895;
    r10 = literal_42000ab4;  /* 0x3c0530ea */
    r7 = sp + 40;
    r12 = r7;
    r11 = 1;
    fn_nvs_open();
    r3 = r10;
    if (r10 == 0) goto block_4200e8b0;
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_42000adc;  /* 0x3c053102 */
    r12 = literal_42000aec;  /* 0x3c05316e */
    r13 = r10;
    r15 = r3;
    r14 = r11;
    r10 = 2;
    r8 = literal_4200019c;  /* esp_log */
    invoke(r8);
block_4200e895: ;
    r2 = 0;
block_4200e897: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r4;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_4200e8aa;
    goto block_4200e94a;
block_4200e8aa: ;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_4200e8b0: ;
    r3 = sp + 39;
    r10 = *(volatile u32 *)r7;
    r8 = -1;
    r12 = r3;
    r11 = r6;
    *(volatile u8 *)(sp + 39) = r8;
    fn_nvs_get_u8();
    if (r10 != 0) goto block_4200e8d7;
    r8 = *(volatile u8 *)(sp + 39);
    r9 = *(volatile u32 *)(sp + 28);
    if (r8 != r9) goto block_4200e8d7;
    r10 = *(volatile u32 *)r7;
    r2 = 1;
    fn_nvs_close();
    goto block_4200e897;
block_4200e8d7: ;
    fn_rewrite_lock();
    r5 = 9;
block_4200e8dc: ;
    r12 = *(volatile u32 *)(sp + 28);
    r10 = *(volatile u32 *)r7;
    r11 = r6;
    fn_nvs_set_u8();
    r8 = 5;
    r8 = r8 + 0x1100;
    r3 = r10;
    if (r10 == r8) goto block_4200e919;
    fn_app_4200df5c_give_rewrite_mutex();
    if (r3 == 0) goto block_4200e938;
block_4200e8f5: ;
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_42000adc;  /* 0x3c053102 */
    r12 = literal_42000b10;  /* 0x3c05327e */
    r13 = r10;
    *(volatile u32 *)sp = r3;
    r15 = r6;
    r14 = r11;
    r10 = 2;
    r8 = literal_4200019c;  /* esp_log */
    invoke(r8);
block_4200e911: ;
    r10 = *(volatile u32 *)r7;
    fn_nvs_close();
    goto block_4200e897;
block_4200e919: ;
    r5 = r5 - 1;
    if (r5 != 0) goto block_4200e926;
block_4200e91d: ;
    fn_app_4200df5c_give_rewrite_mutex();
    goto block_4200e8f5;
block_4200e926: ;
    r12 = 0;
    r11 = 0;
    r10 = 0;
    fn_store_drop_device();
    if (r10 != 0) goto block_4200e8dc;
    goto block_4200e91d;
block_4200e938: ;
    r10 = *(volatile u32 *)r7;
    fn_nvs_commit();
    r3 = r10 | r10;
    if (r10 != 0) goto block_4200e8f5;
    r2 = 1;
    goto block_4200e911;
block_4200e94a: ;
    return;
}

/* 0x4200e9c4  store_persist_u16 */
void fn_store_persist_u16(void)
{
    frame_allocate(80);
    r8 = (r3 >> 0) & 0xffffu;
    *(volatile u32 *)(sp + 28) = r8;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r4 = sp + 44;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r6 = r2 | r2;
    memory_barrier();
    *(volatile u32 *)r4 = r8;
    r8 = literal_42000ae8;  /* 0x3fcd3b2c */
    r9 = 1;
    r8 = *(volatile u8 *)r8;
    r2 = count_leading_zeroes(r2);
    r8 = r8 ^ r9;
    r2 = r2 >> 5;
    r2 = r2 | r8;
    r2 = (r2 >> 0) & 0xffu;
    if (r2 != 0) goto block_4200ea25;
    r10 = literal_42000ab4;  /* 0x3c0530ea */
    r7 = sp + 40;
    r12 = r7;
    r11 = 1;
    fn_nvs_open();
    r3 = r10;
    if (r10 == 0) goto block_4200ea40;
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_42000adc;  /* 0x3c053102 */
    r12 = literal_42000aec;  /* 0x3c05316e */
    r13 = r10;
    r15 = r3;
    r14 = r11;
    r10 = 2;
    r8 = literal_4200019c;  /* esp_log */
    invoke(r8);
block_4200ea25: ;
    r2 = 0;
block_4200ea27: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r4;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_4200ea3a;
    goto block_4200eadc;
block_4200ea3a: ;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_4200ea40: ;
    r3 = sp + 38;
    r10 = *(volatile u32 *)r7;
    r12 = r3 | r3;
    r11 = r6;
    *(volatile u16 *)(sp + 38) = r2;
    fn_nvs_get_u16();
    if (r10 != 0) goto block_4200ea65;
    r8 = *(volatile u16 *)(sp + 38);
    r9 = *(volatile u32 *)(sp + 28);
    if (r8 != r9) goto block_4200ea65;
    r10 = *(volatile u32 *)r7;
    r2 = 1;
    fn_nvs_close();
    goto block_4200ea27;
block_4200ea65: ;
    fn_rewrite_lock();
    r5 = 9;
block_4200ea6a: ;
    r12 = *(volatile u32 *)(sp + 28);
    r10 = *(volatile u32 *)r7;
    r11 = r6;
    fn_nvs_set_u16();
    r8 = 5;
    r8 = r8 + 0x1100;
    r3 = r10;
    if (r10 == r8) goto block_4200eaab;
    fn_app_4200df5c_give_rewrite_mutex();
    if (r3 == 0) goto block_4200eaca;
block_4200ea84: ;
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_42000adc;  /* 0x3c053102 */
    r12 = literal_42000b14;  /* 0x3c0532a8 */
    r13 = r10 | r10;
    *(volatile u32 *)sp = r3;
    r15 = r6 | r6;
    r14 = r11;
    r10 = 2;
    r8 = literal_4200019c;  /* esp_log */
    invoke(r8);
block_4200eaa3: ;
    r10 = *(volatile u32 *)r7;
    fn_nvs_close();
    goto block_4200ea27;
block_4200eaab: ;
    r5 = r5 - 1;
    if (r5 != 0) goto block_4200eab8;
block_4200eaaf: ;
    fn_app_4200df5c_give_rewrite_mutex();
    goto block_4200ea84;
block_4200eab8: ;
    r12 = 0;
    r11 = 0;
    r10 = 0;
    fn_store_drop_device();
    if (r10 != 0) goto block_4200ea6a;
    goto block_4200eaaf;
block_4200eaca: ;
    r10 = *(volatile u32 *)r7;
    fn_nvs_commit();
    r3 = r10 | r10;
    if (r10 != 0) goto block_4200ea84;
    r2 = 1;
    goto block_4200eaa3;
block_4200eadc: ;
    return;
}

/* 0x4200eb5c  store_persist_string */
void fn_store_persist_string(void)
{
    frame_allocate(144);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r4 = sp + 108;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    *(volatile u32 *)(sp + 28) = r3;
    memory_barrier();
    *(volatile u32 *)r4 = r8;
    r8 = literal_42000ae8;  /* 0x3fcd3b2c */
    r7 = r2;
    r5 = *(volatile u8 *)r8;
    if (r5 == 0) goto block_4200ebb8;
    r8 = 0;
    r9 = 1;
    r11 = 1;
    if (r2 != 0) r9 = r8;
    if (r3 == 0) r8 = r11;
    r8 = r9 | r8;
    if (r8 != 0) goto block_4200ebb8;
    r10 = literal_42000ab4;  /* 0x3c0530ea */
    r2 = sp + 36;
    r12 = r2;
    fn_nvs_open();
    r3 = r10;
    if (r10 == 0) goto block_4200ebd6;
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_42000adc;  /* 0x3c053102 */
    r12 = literal_42000aec;  /* 0x3c05316e */
    r13 = r10;
    r15 = r3;
    r14 = r11;
    r10 = 2;
    r8 = literal_4200019c;  /* esp_log */
    invoke(r8);
block_4200ebb8: ;
    r5 = 0;
block_4200ebbb: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r4;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_4200ebd0;
    goto block_4200ec6f;
block_4200ebd0: ;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_4200ebd6: ;
    r10 = *(volatile u32 *)r2;
    r8 = 64;
    r13 = sp + 40;
    r12 = sp + 44;
    r11 = r7;
    *(volatile u32 *)(sp + 40) = r8;
    fn_nvs_get_str();
    if (r10 != 0) goto block_4200ec01;
    r11 = *(volatile u32 *)(sp + 28);
    r10 = sp + 44;
    r8 = literal_42000478;  /* rom_strcmp */
    invoke(r8);
    if (r10 != 0) goto block_4200ec01;
block_4200ebf6: ;
    r10 = *(volatile u32 *)r2;
    fn_nvs_close();
    goto block_4200ebbb;
block_4200ec01: ;
    fn_rewrite_lock();
    r6 = 9;
block_4200ec06: ;
    r12 = *(volatile u32 *)(sp + 28);
    r10 = *(volatile u32 *)r2;
    r11 = r7;
    fn_nvs_set_str();
    r8 = 5;
    r8 = r8 + 0x1100;
    r3 = r10;
    if (r10 == r8) goto block_4200ec40;
    fn_app_4200df5c_give_rewrite_mutex();
    if (r3 == 0) goto block_4200ec5f;
block_4200ec1f: ;
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_42000adc;  /* 0x3c053102 */
    r12 = literal_42000b18;  /* 0x3c0532d1 */
    r13 = r10;
    *(volatile u32 *)sp = r3;
    r15 = r7;
    r14 = r11;
    r10 = 2;
    r8 = literal_4200019c;  /* esp_log */
    invoke(r8);
    r5 = 0;
    goto block_4200ebf6;
block_4200ec40: ;
    r6 = r6 - 1;
    if (r6 != 0) goto block_4200ec4d;
block_4200ec44: ;
    fn_app_4200df5c_give_rewrite_mutex();
    goto block_4200ec1f;
block_4200ec4d: ;
    r12 = 0;
    r11 = 0;
    r10 = 0;
    fn_store_drop_device();
    if (r10 != 0) goto block_4200ec06;
    goto block_4200ec44;
block_4200ec5f: ;
    r10 = *(volatile u32 *)r2;
    fn_nvs_commit();
    r3 = r10;
    if (r10 == 0) goto block_4200ebf6;
    goto block_4200ec1f;
block_4200ec6f: ;
    r2 = r5;
    return;
}

/* 0x4200c714  format_saved_fault */
void fn_format_saved_fault(void)
{
    frame_allocate(48);
    r7 = r2 | r2;
    r2 = r3 | r3;
    fn_esp_app_get_description();
    if (r10 == 0) goto block_4200c733;
    r11 = 144;
    r11 = r10 + r11;
    r10 = literal_42000990;  /* 0x3fcc7160 */
    r12 = 4;
    r8 = literal_42000084;  /* rom_memcpy */
    invoke(r8);
block_4200c733: ;
    r8 = count_leading_zeroes(r7);
    r8 = r8 >> 5;
    if (r7 == 0) goto block_4200c742;
    r6 = 1;
    if (r2 != 0) r6 = r8;
    if (r6 == 0) goto block_4200c746;
block_4200c742: ;
    r2 = 0;
block_4200c744: ;
    return;
block_4200c746: ;
    r3 = literal_4200094c;  /* 0x50000000 */
    r8 = literal_4200099c;  /* 0xc0debeef */
    memory_barrier();
    r9 = *(volatile u32 *)r3;
    if (r9 != r8) goto block_4200c742;
    memory_barrier();
    r5 = *(volatile u32 *)(r3 + 4);
    fn_sub_4200c444();
    if (r5 != r10) goto block_4200c742;
    memory_barrier();
    r8 = *(volatile u32 *)(r3 + 60);
    if (r8 >= 7) goto block_4200c742;
    r9 = literal_42000990;  /* 0x3fcc7160 */
    memory_barrier();
    *(volatile u32 *)r3 = r6;
    memory_barrier();
    r10 = *(volatile u32 *)(r3 + 12);
    r9 = *(volatile u32 *)r9;
    memory_barrier();
    r8 = *(volatile u32 *)(r3 + 8);
    r5 = literal_420009a0;  /* 0x3c0512c1 */
    if (r8 == r9) goto block_4200c78c;
    memory_barrier();
    r8 = *(volatile u32 *)(r3 + 8);
    if (r8 == 0) goto block_4200c78c;
    r5 = literal_420009a4;  /* 0x3c05218c */
block_4200c78c: ;
    memory_barrier();
    r4 = *(volatile u32 *)(r3 + 68);
    memory_barrier();
    r11 = *(volatile u32 *)(r3 + 8);
    r8 = literal_420009a0;  /* 0x3c0512c1 */
    if (r9 == r11) goto block_4200c7a7;
    memory_barrier();
    r9 = *(volatile u32 *)(r3 + 8);
    if (r9 == 0) goto block_4200c7a7;
    r8 = literal_420009a8;  /* 0x3c0521bc */
block_4200c7a7: ;
    r6 = literal_4200098c;  /* 0x54574456 */
    if (r10 != 2) goto block_4200c808;
    memory_barrier();
    r13 = *(volatile u32 *)(r3 + 16);
    r12 = literal_420009b0;  /* 0x3c0521f3 */
    memory_barrier();
    r14 = *(volatile u32 *)(r3 + 20);
    r15 = r8;
    r11 = r2;
    r10 = r7;
    fn_snprintf();
    r9 = 0;
    r6 = r4 - r6;
    r8 = 1;
    r11 = (s32)r9 < (s32)r10;
    if (r6 != 0) r8 = r9;
    if ((r11 & r8) == 0) goto block_4200c7e7;
    if (r10 >= r2) goto block_4200c7e7;
    r14 = literal_420009b4;  /* 0x50000048 */
    r12 = literal_420009b8;  /* 0x3c052243 */
    r11 = r2 - r10;
    r13 = 96;
    r10 = r7 + r10;
    fn_snprintf();
block_4200c7e7: ;
    r9 = 0;
    r11 = 0;
    r8 = 96;
    loop_remaining = r8; do {
        r10 = r3 + r9;
        memory_barrier();
        *(volatile u8 *)(r10 + 72) = r11;
        r9 = r9 + 1;
    } while (--loop_remaining != 0);
block_4200c7fb: ;
    r8 = 0;
    memory_barrier();
    *(volatile u32 *)(r3 + 68) = r8;
    r2 = 1;
    goto block_4200c744;
block_4200c808: ;
    if (r4 != r6) goto block_4200c82a;
    r9 = literal_420009b4;  /* 0x50000048 */
    memory_barrier();
    r13 = *(volatile u32 *)(r3 + 16);
    r12 = literal_420009bc;  /* 0x3c052220 */
    *(volatile u32 *)sp = r9;
    r15 = 96;
    r14 = r8 | r8;
    r11 = r2;
    r10 = r7;
    fn_snprintf();
    goto block_4200c7e7;
block_4200c82a: ;
    r8 = r10 - 4;
    r9 = 1;
    r8 = r9 < r8;
    r12 = r10 - 1;
    r11 = 0;
    r8 = r8 - 1;
    if (r12 != 0) r9 = r11;
    r8 = -r8;
    r8 = r8 | r9;
    r6 = (r8 >> 0) & 0xffu;
    fn_fault_kind_description();
    r13 = r10;
    if (r6 == 0) goto block_4200c8bb;
    memory_barrier();
    r8 = *(volatile u32 *)(r3 + 32);
    r9 = 63;
    if (r9 < r8) goto block_4200c8bb;
    memory_barrier();
    r14 = *(volatile u32 *)(r3 + 16);
    memory_barrier();
    r15 = *(volatile u32 *)(r3 + 20);
    memory_barrier();
    r8 = *(volatile u32 *)(r3 + 24);
    memory_barrier();
    r9 = *(volatile u32 *)(r3 + 28);
    memory_barrier();
    r10 = *(volatile u32 *)(r3 + 32);
    r12 = literal_420009c0;  /* 0x3c052249 */
    *(volatile u32 *)(sp + 12) = r5;
    *(volatile u32 *)(sp + 8) = r10;
    *(volatile u32 *)(sp + 4) = r9;
    *(volatile u32 *)sp = r8;
    r11 = r2;
    r10 = r7;
    fn_snprintf();
    r6 = r10;
    r5 = 0;
block_4200c886: ;
    memory_barrier();
    r8 = *(volatile u32 *)(r3 + 60);
    if (r5 < r8) goto block_4200c891;
    goto block_4200c7e7;
block_4200c891: ;
    r8 = 0;
    if ((s32)r8 < (s32)r6) goto block_4200c899;
    goto block_4200c7e7;
block_4200c899: ;
    if (r6 < r2) goto block_4200c89f;
    goto block_4200c7e7;
block_4200c89f: ;
    r8 = r5 + 8;
    r8 = r8 * 4u + r3;
    memory_barrier();
    r13 = *(volatile u32 *)(r8 + 4);
    r12 = literal_420009c4;  /* 0x3c05228b */
    r11 = r2 - r6;
    r10 = r7 + r6;
    fn_snprintf();
    r6 = r6 + r10;
    r5 = r5 + 1;
    goto block_4200c886;
block_4200c8bb: ;
    memory_barrier();
    r14 = *(volatile u32 *)(r3 + 16);
    memory_barrier();
    r15 = *(volatile u32 *)(r3 + 20);
    memory_barrier();
    r9 = *(volatile u32 *)(r3 + 32);
    r10 = 63;
    r8 = literal_420009a0;  /* 0x3c0512c1 */
    if (r10 >= r9) goto block_4200c8d5;
    r8 = literal_420009ac;  /* 0x3c0521ca */
block_4200c8d5: ;
    r12 = literal_420009c8;  /* 0x3c052295 */
    *(volatile u32 *)(sp + 4) = r5;
    *(volatile u32 *)sp = r8;
    r11 = r2;
    r10 = r7;
    fn_snprintf();
    r6 = r10;
    r5 = 0;
block_4200c8e9: ;
    memory_barrier();
    r8 = *(volatile u32 *)(r3 + 60);
    if (r5 < r8) goto block_4200c8f4;
    goto block_4200c7e7;
block_4200c8f4: ;
    r8 = 0;
    if ((s32)r8 < (s32)r6) goto block_4200c8fc;
    goto block_4200c7e7;
block_4200c8fc: ;
    if (r6 < r2) goto block_4200c902;
    goto block_4200c7e7;
block_4200c902: ;
    r8 = r5 + 8;
    r8 = r8 * 4u + r3;
    memory_barrier();
    r13 = *(volatile u32 *)(r8 + 4);
    r12 = literal_420009c4;  /* 0x3c05228b */
    r11 = r2 - r6;
    r10 = r7 + r6;
    fn_snprintf();
    r6 = r6 + r10;
    r5 = r5 + 1;
    goto block_4200c8e9;
}
