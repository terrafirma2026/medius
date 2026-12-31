#include "registers.h"

/* 0x42009d9c  panic_record_checksum */
void fn_panic_record_checksum(void)
{
    frame_allocate(32);
    r10 = literal_4200097c;  /* 0x50000000 */
    r8 = 0;
    memory_barrier();
    r2 = *(volatile u32 *)(r10 + 8);
    memory_barrier();
    r12 = *(volatile u32 *)(r10 + 16);
    memory_barrier();
    r11 = *(volatile u32 *)(r10 + 12);
    memory_barrier();
    r13 = *(volatile u32 *)(r10 + 20);
    memory_barrier();
    r9 = *(volatile u32 *)(r10 + 24);
    memory_barrier();
    r14 = *(volatile u32 *)(r10 + 28);
    r2 = r2 + r13;
    r2 = r2 + r14;
    memory_barrier();
    r13 = *(volatile u32 *)(r10 + 60);
    r12 = r12 * 4u + r12;
    memory_barrier();
    r14 = *(volatile u32 *)(r10 + 32);
    r11 = r11 * 2u + r11;
    r2 = r2 + r12;
    r2 = r2 + r11;
    r9 = r9 * 8u - r9;
    r11 = r13 * 2u + r13;
    r2 = r2 + r9;
    r11 = r11 * 4u + r13;
    r9 = r14 * 4u + r14;
    r2 = r2 + r11;
    r9 = r9 * 2u + r14;
    r2 = r2 + r9;
    r11 = 6;
    loop_remaining = r11; do {
        r9 = r8 * 4u + r10;
        memory_barrier();
        r12 = *(volatile u32 *)(r9 + 36);
        r9 = r8 + 17;
        r9 = r9 * r12;
        r8 = r8 + 1;
        r2 = r2 + r9;
    } while (--loop_remaining != 0);
block_42009e06: ;
    return;
}

/* 0x42009e08  panic_append_unfed_task */
void fn_panic_append_unfed_task(void)
{
    frame_allocate(32);
    r8 = *(volatile u32 *)r2;
    r12 = (r8 >> 16) & 0xffffu;
    r8 = (r8 >> 0) & 0xffffu;
    if (r12 < 2) goto block_42009e94;
    r10 = literal_42000988;  /* 0xaaaaaaab */
    r9 = r12 - 2;
    r9 = r9 * r10;
    r10 = literal_4200098c;  /* 0x55555555 */
    if (r10 < r9) goto block_42009e94;
    if (r12 == 2) goto block_42009e30;
    r7 = literal_42000980;  /* 0x3c0423fc */
    r13 = 44;
    goto block_42009e35;
block_42009e30: ;
    r7 = literal_42000984;  /* 0x3c042400 */
    r13 = 32;
block_42009e35: ;
    r14 = literal_4200097c;  /* 0x50000000 */
    r10 = r8;
    r6 = 95;
    goto block_42009e4b;
block_42009e40: ;
    memory_barrier();
    *(volatile u8 *)(r15 + 72) = r13;
    r13 = *(volatile u8 *)r11;
    if (r13 == 0) goto block_42009e5c;
block_42009e4b: ;
    r9 = r10;
    r15 = r14 + r10;
    r10 = r10 + 1;
    r11 = r10 - r8;
    r11 = r7 + r11;
    if (r6 >= r10) goto block_42009e40;
    goto block_42009e5e;
block_42009e5c: ;
    r9 = r10;
block_42009e5e: ;
    r8 = r14 + r9;
    r10 = 0;
    memory_barrier();
    *(volatile u8 *)(r8 + 72) = r10;
    r15 = 95;
    r8 = r9;
    if (r3 != 0) goto block_42009e79;
    goto block_42009e8a;
block_42009e71: ;
    memory_barrier();
    *(volatile u8 *)(r13 + 72) = r10;
    r8 = r11;
block_42009e79: ;
    r10 = r8 - r9;
    r10 = r3 + r10;
    r10 = *(volatile u8 *)r10;
    r11 = r8 + 1;
    r13 = r14 + r8;
    if (r10 == 0) goto block_42009e8a;
    if (r15 >= r11) goto block_42009e71;
block_42009e8a: ;
    r14 = r14 + r8;
    r9 = 0;
    memory_barrier();
    *(volatile u8 *)(r14 + 72) = r9;
block_42009e94: ;
    r12 = r12 + 1;
    r12 = r12 << 16;
    r12 = r12 | r8;
    *(volatile u32 *)r2 = r12;
    return;
}

/* 0x42019c90  motion_seed_processing */
void fn_motion_seed_processing(void)
{
    frame_allocate(32);
    r12 = r4 | r4;
    r13 = r5 | r5;
    if (r2 == 0) goto block_42019cb4;
    r8 = *(volatile u32 *)r2;
    if (r8 == 0) goto block_42019cb4;
    r8 = r2 + 0xa00;
    r8 = *(volatile u16 *)(r8 + 8);
    if (r8 != 0x100) goto block_42019cb9;
    r10 = r2 + 8;
    fn_sub_4201aaac();
    r2 = r10;
    goto block_42019cbb;
block_42019cb4: ;
    r2 = -1;
    goto block_42019cbb;
block_42019cb9: ;
    r2 = -5;
block_42019cbb: ;
    return;
}

/* 0x4201b6c0  get_firmware_label */
void fn_get_firmware_label(void)
{
    frame_allocate(48);
    r2 = literal_42001018;  /* 0x3fcd5c10 */
    r8 = *(volatile u8 *)r2;
    if (r8 != 0) goto block_4201b6f2;
    fn_esp_app_get_description();
    r8 = literal_42001020;  /* 0x3c041034 */
    r15 = *(volatile u8 *)(r10 + 145);
    r14 = *(volatile u8 *)(r10 + 144);
    *(volatile u32 *)(sp + 8) = r8;
    r8 = *(volatile u8 *)(r10 + 147);
    r12 = literal_4200101c;  /* 0x3c0439d4 */
    *(volatile u32 *)(sp + 4) = r8;
    r8 = *(volatile u8 *)(r10 + 146);
    r13 = r10 + 16;
    *(volatile u32 *)sp = r8;
    r11 = 32;
    r10 = r2;
    fn_snprintf();
block_4201b6f2: ;
    return;
}

/* 0x4201ab04  motion_core_apply_summary */
void fn_motion_core_apply_summary(void)
{
    frame_allocate(32);
    if (r2 == 0) goto block_4201abfd;
    r9 = *(volatile u32 *)r2;
    r8 = count_leading_zeroes(r9);
    r8 = r8 >> 5;
    if (r9 == 0) goto block_4201abfd;
    r9 = 1;
    if (r3 == 0) r8 = r9;
    if (r8 != 0) goto block_4201abfd;
    r8 = *(volatile u32 *)(r2 + 4);
    if (r8 == 1) goto block_4201ab25;
    goto block_4201ac02;
block_4201ab25: ;
    r7 = r2 + 0x500;
    r8 = *(volatile u16 *)(r7 + 4);
    if (r8 == 0x100) goto block_4201ab31;
    goto block_4201ac02;
block_4201ab31: ;
    r8 = *(volatile u8 *)(r3 + 96);
    r6 = 60;
    if (r6 >= r8) goto block_4201ab3c;
    goto block_4201ac02;
block_4201ab3c: ;
    r8 = *(volatile u8 *)(r3 + 95);
    r9 = 59;
    if (r9 >= r8) goto block_4201ab47;
    goto block_4201ac02;
block_4201ab47: ;
    r10 = 0x510;
    r12 = 10;
    r11 = r3 | r3;
    r10 = r2 + r10;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
    r10 = 176;
    r12 = 4;
    r11 = r3 + 10;
    r10 = r2 + r10;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
    r10 = 180;
    r12 = 4;
    r11 = r3 + 14;
    r10 = r2 + r10;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
    r10 = 184;
    r12 = 4;
    r11 = r3 + 18;
    r10 = r2 + r10;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
    r10 = 0x520;
    r12 = 8;
    r11 = r3 + 24;
    r10 = r2 + r10;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
    r8 = *(volatile u16 *)(r3 + 32);
    r10 = 196;
    *(volatile u16 *)(r2 + 194) = r8;
    r8 = *(volatile u8 *)(r3 + 34);
    r12 = r6;
    *(volatile u8 *)(r2 + 192) = r8;
    r11 = r3 + 35;
    r10 = r2 + r10;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
    r8 = *(volatile u8 *)(r3 + 96);
    r9 = *(volatile u8 *)(r3 + 95);
    r8 = r8 << 8;
    r8 = r8 | r9;
    *(volatile u16 *)(r2 + 0x100) = r8;
    r11 = *(volatile u32 *)(r7 + 36);
    r10 = *(volatile u32 *)(r7 + 32);
    r13 = 0x528;
    r12 = 0x51a;
    r13 = r2 + r13;
    r12 = r2 + r12;
    r8 = literal_42000f98;  /* sub_4037c744 */
    invoke(r8);
    r8 = *(volatile s16 *)(r7 + 26);
    if (r8 != 0) goto block_4201abe9;
    r8 = *(volatile s16 *)(r7 + 28);
    if (r8 != 0) goto block_4201abe9;
    r8 = literal_42000878;  /* 0x00007fff */
    *(volatile u16 *)(r7 + 26) = r8;
block_4201abe9: ;
    r10 = 168;
    r10 = r2 + r10;
    r12 = 8;
    r11 = 0;
    r8 = literal_420004dc;  /* rom_memset */
    invoke(r8);
    r2 = 0;
    goto block_4201ac04;
block_4201abfd: ;
    r2 = -1;
    goto block_4201ac04;
block_4201ac02: ;
    r2 = -5;
block_4201ac04: ;
    return;
}

/* 0x42033698  host_apply_frame_interval_adjustment */
void fn_host_apply_frame_interval_adjustment(void)
{
    frame_allocate(32);
    r10 = literal_42001f6c;  /* 0x3fca6128 */
    r11 = -1;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = literal_42001f70;  /* 0x3fca6124 */
    r8 = *(volatile u32 *)r8;
    if (r8 != 0) goto block_420336ec;
    r10 = literal_42000af0;  /* 0x60080400 */
    r9 = literal_42001f64;  /* 0x00001770 */
    memory_barrier();
    r8 = *(volatile u32 *)r10;
    r11 = literal_42001f68;  /* 0x0000bb80 */
    r8 = (r8 >> 0) & 0x3u;
    r8 = r8 - 2;
    if (r8 != 0) r9 = r11;
    if (r9 != r2) goto block_420336ec;
    memory_barrier();
    r8 = *(volatile u32 *)(r10 + 4);
    if ((r8 & (1u << 16)) == 0) goto block_420336ec;
    r9 = r9 - 1;
    r9 = r9 + r3;
    r11 = (r8 >> 0) & 0xffffu;
    if (r9 == r11) goto block_420336ec;
    r8 = (r8 >> 16) & 0xffffu;
    r9 = (r9 >> 0) & 0xffffu;
    r8 = r8 << 16;
    r8 = r8 | r9;
    memory_barrier();
    *(volatile u32 *)(r10 + 4) = r8;
block_420336ec: ;
    r10 = literal_42001f6c;  /* 0x3fca6128 */
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    return;
}

/* 0x42034aac  host_schedule_reenumeration */
void fn_host_schedule_reenumeration(void)
{
    frame_allocate(32);
    r8 = literal_42002028;  /* 0x3fcb4996 */
    r9 = 0;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    r8 = literal_42002030;  /* 0x3fcb8b57 */
    r7 = 1;
    r9 = *(volatile u8 *)r8;
    r8 = literal_4200202c;  /* 0x3fcbb868 */
    memory_barrier();
    *(volatile u8 *)r8 = r7;
    r8 = literal_42002034;  /* 0x3fcbb88d */
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    r12 = 0x3e8;
    r13 = 0;
    r8 = literal_42000c44;  /* rom___divdi3 */
    invoke(r8);
    r8 = literal_42002038;  /* 0x3fcbb884 */
    memory_barrier();
    *(volatile u32 *)r8 = r10;
    if (r2 == 0) goto block_42034afc;
    r8 = literal_4200203c;  /* 0x3fcb4990 */
    memory_barrier();
    *(volatile u8 *)r8 = r7;
block_42034afc: ;
    r8 = literal_42002044;  /* 0x3fcbb87c */
    r13 = 0;
    r14 = *(volatile u16 *)r8;
    r8 = literal_4200204c;  /* 0x3fcbb87a */
    r12 = r13;
    r9 = *(volatile u16 *)r8;
    r8 = literal_42002050;  /* 0x3fcbb880 */
    r11 = r13;
    r10 = *(volatile u32 *)r8;
    r8 = literal_42002040;  /* 0x3fcbb88a */
    *(volatile u16 *)r8 = r14;
    r8 = literal_42002048;  /* 0x3fcbb888 */
    *(volatile u16 *)r8 = r9;
    r8 = literal_42000160;  /* xQueueGenericSend */
    invoke(r8);
    return;
}

/* 0x42039a38  host_request_recovery */
void fn_host_request_recovery(void)
{
    frame_allocate(32);
    r9 = literal_420020c8;  /* 0x3fcb49a0 */
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    if (r3 == 0) goto block_42039a51;
    r9 = literal_4200203c;  /* 0x3fcb4990 */
    memory_barrier();
    *(volatile u8 *)r9 = r8;
block_42039a51: ;
    r8 = literal_4200202c;  /* 0x3fcbb868 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_42039abc;
    r8 = literal_420021e0;  /* 0x3fcbb88c */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_42039abc;
    r8 = literal_420021d8;  /* 0x3fcbb876 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_42039abc;
    r8 = literal_420021b0;  /* 0x3fcbb8ea */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_42039a94;
    r8 = literal_42002050;  /* 0x3fcbb880 */
    r8 = *(volatile u32 *)r8;
    if (r8 != 0) goto block_42039aad;
block_42039a94: ;
    r8 = literal_42002028;  /* 0x3fcb4996 */
    r9 = 1;
    r10 = literal_4200232c;  /* 0x3c042af4 */
    r11 = r2 | r2;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    fn_host_usb_log();
    goto block_42039abc;
block_42039aad: ;
    r10 = literal_42002330;  /* 0x3c042b28 */
    r11 = r2 | r2;
    fn_host_usb_log();
    r10 = r3 | r3;
    fn_host_schedule_reenumeration();
block_42039abc: ;
    return;
}

/* 0x4201b8b4  update_flash_finish */
void fn_update_flash_finish(void)
{
    frame_allocate(32);
    r8 = literal_42001034;  /* 0x3fcd5cf4 */
    r9 = *(volatile u8 *)r8;
    if (r9 == 0) goto block_4201b905;
    r9 = literal_42001038;  /* 0x3fcd5d00 */
    r10 = *(volatile u32 *)r9;
    r9 = 0;
    *(volatile u8 *)r8 = r9;
    fn_esp_ota_end();
    r2 = r10;
    if (r10 == 0) goto block_4201b8f8;
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_4200103c;  /* 0x3c043a1c */
    r12 = literal_42001040;  /* 0x3c043a20 */
    r13 = r10;
    r15 = r2;
    r14 = r11;
    r10 = 1;
    r8 = literal_42000178;  /* esp_log */
    invoke(r8);
    r8 = literal_42001044;  /* 0x3fcd5cf8 */
    r9 = 0;
    *(volatile u32 *)r8 = r9;
    goto block_4201b908;
block_4201b8f8: ;
    r8 = literal_42001048;  /* 0x3fcd5cfc */
    r9 = *(volatile u32 *)r8;
    r8 = literal_42001044;  /* 0x3fcd5cf8 */
    *(volatile u32 *)r8 = r9;
    goto block_4201b908;
block_4201b905: ;
    r2 = -1000;
block_4201b908: ;
    return;
}

/* 0x4201b930  update_flash_begin */
void fn_update_flash_begin(void)
{
    frame_allocate(32);
    r10 = 0;
    fn_esp_ota_get_next_update_partition();
    r8 = literal_42001048;  /* 0x3fcd5cfc */
    *(volatile u32 *)r8 = r10;
    if (r10 == 0) goto block_4201b9dd;
    r12 = literal_42001038;  /* 0x3fcd5d00 */
    r11 = r3;
    fn_sdk_4201dfe8_esp_ota_begin();
    r8 = literal_4200104c;  /* 0x00001506 */
    r2 = r10;
    if (r10 != r8) goto block_4201b953;
    goto block_4201b9e4;
block_4201b953: ;
    r11 = -261;
    r11 = r10 + r11;
    r10 = literal_42001050;  /* 0x00001501 */
    r8 = 0;
    r3 = 1;
    r9 = r8;
    r10 = r2 - r10;
    if (r11 == 0) r9 = r3;
    if (r10 == 0) r8 = r3;
    r8 = r9 | r8;
    if (r8 != 0) goto block_4201b981;
    r8 = -257;
    r8 = r2 + r8;
    r8 = r3 < r8;
    r8 = r8 - 1;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4201b9a4;
block_4201b981: ;
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_4200103c;  /* 0x3c043a1c */
    r12 = literal_42001054;  /* 0x3c043a34 */
    r15 = r2;
    r13 = r10;
    r14 = r11;
    r10 = 1;
    r8 = literal_42000178;  /* esp_log */
    invoke(r8);
    r2 = -1002;
    goto block_4201b9e7;
block_4201b9a4: ;
    r9 = literal_42001044;  /* 0x3fcd5cf8 */
    *(volatile u32 *)r9 = r8;
    if (r2 == 0) goto block_4201b9d4;
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_4200103c;  /* 0x3c043a1c */
    r12 = literal_42001058;  /* 0x3c043a54 */
    r13 = r10 | r10;
    r15 = r2;
    r10 = r3;
    r14 = r11;
    r8 = literal_42000178;  /* esp_log */
    invoke(r8);
    r8 = literal_42001038;  /* 0x3fcd5d00 */
    r10 = *(volatile u32 *)r8;
    fn_esp_ota_abort();
    goto block_4201b9e7;
block_4201b9d4: ;
    r8 = literal_42001034;  /* 0x3fcd5cf4 */
    *(volatile u8 *)r8 = r3;
    goto block_4201b9e7;
block_4201b9dd: ;
    r2 = -1000;
    goto block_4201b9e7;
block_4201b9e4: ;
    r2 = -1001;
block_4201b9e7: ;
    return;
}

/* 0x4201bb00  ota_grace_timer_cb */
void fn_ota_grace_timer_cb(void)
{
    frame_allocate(32);
    r10 = literal_42001068;  /* 0x3fca6180 */
    r11 = -1;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = literal_4200106c;  /* 0x3fcd5c88 */
    r10 = literal_42001068;  /* 0x3fca6180 */
    r9 = *(volatile u8 *)r8;
    if (r9 == 0) goto block_4201bb25;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    goto block_4201bb58;
block_4201bb25: ;
    r9 = 1;
    *(volatile u8 *)r8 = r9;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    r8 = literal_42000070;  /* esp_log_timestamp */
    invoke(r8);
    r11 = literal_4200103c;  /* 0x3c043a1c */
    r12 = literal_42001070;  /* 0x3c043a6c */
    r13 = r10 | r10;
    r14 = r11;
    r10 = 1;
    r8 = literal_42000178;  /* esp_log */
    invoke(r8);
    r8 = literal_42001074;  /* host_usb_log */
    if (r8 == 0) goto block_4201bb55;
    r10 = literal_42001078;  /* 0x3c043a9c */
    fn_host_usb_log();
block_4201bb55: ;
    fn_esp_ota_mark_app_invalid_rollback_and_reboot();
block_4201bb58: ;
    return;
}
