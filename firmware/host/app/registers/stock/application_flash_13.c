#include "registers.h"

/* 0x4202e2e8  sub_4202e2e8 */
void fn_sub_4202e2e8(void)
{
    frame_allocate(32);
    r8 = literal_42001d20;  /* 0x3fcc0a84 */
    r2 = 1;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r8 != 0) goto block_4202e311;
    r8 = literal_42001c8c;  /* 0x3fcc2ad0 */
    r10 = 168;
    r9 = 7;
    loop_remaining = r9; do {
        r2 = *(volatile u8 *)(r8 + 64);
        if (r2 != 0) goto block_4202e311;
        r2 = *(volatile u8 *)(r8 + 1);
        r8 = r8 + r10;
        if (r2 != 0) goto block_4202e311;
    } while (--loop_remaining != 0);
block_4202e311: ;
    return;
}

/* 0x4202e430  sub_4202e430 */
void fn_sub_4202e430(void)
{
    frame_allocate(96);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    r6 = sp + 60;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r7 = r2;
    memory_barrier();
    *(volatile u32 *)r6 = r8;
    memory_barrier();
    r2 = *(volatile u16 *)(r2 + 40);
    r2 = (r2 >> 0) & 0xffffu;
    if (r2 >= 2) goto block_4202e454;
    goto block_4202e558;
block_4202e454: ;
    r12 = 4;
    r11 = r3 + 2;
    r10 = sp + 28;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
    r12 = 2;
    r11 = r3 + 6;
    r10 = sp + 24;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
    r10 = *(volatile u32 *)(sp + 28);
    if (r10 != 0) goto block_4202e478;
    r8 = *(volatile u16 *)(sp + 24);
    if (r8 == 0) goto block_4202e558;
block_4202e478: ;
    r11 = sp + 32;
    fn_link_remote_to_local_us();
    if (r10 == 0) goto block_4202e558;
    r12 = sp + 26;
    r11 = sp + 48;
    r10 = sp + 40;
    r8 = literal_42001d38;  /* sub_40391870 */
    invoke(r8);
    if (r10 == 0) goto block_4202e558;
    r8 = literal_42001d3c;  /* host_frame_phase_threshold_ns */
    invoke(r8);
    r8 = literal_42001d34;  /* 0xfffe7960 */
    r9 = r11 - 1;
    r10 = r10 + r8;
    *(volatile u32 *)(sp + 8) = r9;
    if (r10 >= r8) goto block_4202e4a8;
    *(volatile u32 *)(sp + 8) = r11;
block_4202e4a8: ;
    r11 = *(volatile u16 *)(r7 + 36);
    r9 = r11;
    if (r11 == 0) goto block_4202e4c5;
    r8 = *(volatile u16 *)(r7 + 38);
    r8 = r8 + r11;
    r8 = r8 - 1;
    r8 = (s32)r8 / (s32)r11;
    r8 = (r8 >> 0) & 0xffffu;
    r11 = r8 - 1;
    r9 = (s32)r11 >> 31;
    goto block_4202e4c5;
block_4202e4c5: ;
    r12 = *(volatile u32 *)(sp + 48);
    r5 = *(volatile u32 *)(sp + 32);
    r9 = r9 * r12;
    r13 = *(volatile u32 *)(sp + 52);
    r3 = *(volatile u32 *)(sp + 36);
    r8 = 0x3e8;
    *(volatile u32 *)(sp + 12) = r9;
    r3 = r8 * r3;
    r9 = r8 * r5;
    r4 = r13 * r11;
    r8 = unsigned_high_product(r8, r5);
    r5 = *(volatile u32 *)(sp + 12);
    r14 = r12 * r11;
    r11 = unsigned_high_product(r12, r11);
    r15 = *(volatile u16 *)(sp + 24);
    r5 = r4 + r5;
    r11 = r5 + r11;
    r5 = *(volatile u32 *)(sp + 8);
    r10 = r14 + r10;
    r9 = r9 + r15;
    r8 = r3 + r8;
    r15 = r9 < r15;
    r14 = r10 < r14;
    r3 = r11 + r5;
    r3 = r3 + r14;
    r11 = r8 + r15;
    r11 = r11 - r3;
    r15 = r9 < r10;
    r8 = *(volatile u32 *)(sp + 40);
    r14 = *(volatile u32 *)(sp + 44);
    r9 = r9 - r10;
    r11 = r11 - r15;
    r10 = r9 < r8;
    r11 = r11 - r14;
    r11 = r11 - r10;
    r3 = *(volatile u16 *)(sp + 26);
    r10 = r9 - r8;
    if ((s32)r11 < 0) goto block_4202e52f;
    r8 = literal_42000c44;  /* rom___divdi3 */
    invoke(r8);
    goto block_4202e54b;
block_4202e52f: ;
    r8 = r13 - 1;
    r9 = r12 - 1;
    if (r12 != 0) r8 = r13;
    r8 = r8 - r11;
    r11 = r9 < r10;
    r11 = r8 - r11;
    r10 = r9 - r10;
    r8 = literal_42000c44;  /* rom___divdi3 */
    invoke(r8);
    r10 = -r10;
block_4202e54b: ;
    r3 = r3 + r10;
    r2 = r2 - 1;
    r3 = r3 & r2;
    memory_barrier();
    *(volatile u16 *)(r7 + 66) = r3;
block_4202e558: ;
    r8 = literal_42000080;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)r6;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4202e56e;
    r8 = literal_420000ac;  /* __stack_chk_fail */
    invoke(r8);
block_4202e56e: ;
    return;
}

/* 0x4202e79c  sub_4202e79c */
void fn_sub_4202e79c(void)
{
    frame_allocate(48);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    r4 = sp + 12;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    memory_barrier();
    *(volatile u32 *)r4 = r8;
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)(r2 + 64) = r8;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    memory_barrier();
    r8 = *(volatile u8 *)(r2 + 44);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4202e7dc;
block_4202e7c8: ;
    memory_barrier();
    r8 = *(volatile u8 *)(r2 + 44);
    r5 = sp + 8;
    r9 = 0;
    *(volatile u32 *)r5 = r9;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4202e818;
    goto block_4202e80f;
block_4202e7dc: ;
    r8 = literal_42000b48;  /* 0x00000bb8 */
    r6 = r10 + r8;
    r8 = r6 < r8;
    r7 = r11 + r8;
    goto block_4202e7fd;
block_4202e7e9: ;
    r10 = 1;
    r8 = literal_42000b1c;  /* vTaskDelay */
    invoke(r8);
    memory_barrier();
    r8 = *(volatile u8 *)(r2 + 44);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4202e7c8;
block_4202e7fd: ;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    if ((s32)r11 < (s32)r7) goto block_4202e7e9;
    if (r7 != r11) goto block_4202e7c8;
    if (r10 < r6) goto block_4202e7e9;
    goto block_4202e7c8;
block_4202e80f: ;
    r10 = *(volatile u32 *)(r2 + 20);
    r11 = r5 | r5;
    fn_usbh_kill_urb_with_actual();
block_4202e818: ;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    memory_barrier();
    r8 = *(volatile u8 *)(r2 + 65);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4202e839;
block_4202e82a: ;
    r8 = 0;
    r11 = *(volatile u32 *)r5;
    memory_barrier();
    *(volatile u8 *)(r2 + 44) = r8;
    if (r11 == 0) goto block_4202e874;
    goto block_4202e86c;
block_4202e839: ;
    r8 = literal_42001d70;  /* 0x00004e20 */
    r6 = r10 + r8;
    r8 = r6 < r8;
    r7 = r11 + r8;
    goto block_4202e85a;
block_4202e846: ;
    r10 = 1;
    r8 = literal_42000b1c;  /* vTaskDelay */
    invoke(r8);
    memory_barrier();
    r8 = *(volatile u8 *)(r2 + 65);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4202e82a;
block_4202e85a: ;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    if ((s32)r11 < (s32)r7) goto block_4202e846;
    if (r7 != r11) goto block_4202e82a;
    if (r10 < r6) goto block_4202e846;
    goto block_4202e82a;
block_4202e86c: ;
    r10 = r2;
    sp = sp | sp;
    fn_vendor_queue_partial();
block_4202e874: ;
    r8 = literal_42000080;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)r4;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4202e88a;
    r8 = literal_420000ac;  /* __stack_chk_fail */
    invoke(r8);
block_4202e88a: ;
    return;
}

/* 0x4202e88c  sub_4202e88c */
void fn_sub_4202e88c(void)
{
    frame_allocate(32);
    memory_barrier();
    r8 = *(volatile u8 *)(r2 + 46);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4202e8c4;
    r8 = literal_42001d60;  /* 0x3fcbcf70 */
    r11 = *(volatile u8 *)(r2 + 26);
    r10 = *(volatile u32 *)r8;
    r11 = r11 * 4u + r11;
    r8 = literal_42001d74;  /* 0x3fcbcac0 */
    r11 = r11 << 4;
    r13 = 0;
    r12 = r13 | r13;
    r11 = r8 + r11;
    r8 = literal_42000160;  /* xQueueGenericSend */
    invoke(r8);
    if (r10 != 1) goto block_4202e919;
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)(r2 + 46) = r8;
block_4202e8c4: ;
    memory_barrier();
    r8 = *(volatile u16 *)(r2 + 40);
    r8 = (r8 >> 0) & 0xffffu;
    if (r8 >= 2) goto block_4202e919;
    r10 = r2 | r2;
    fn_vendor_claim_arm();
    if (r10 == 0) goto block_4202e919;
    r10 = r2 | r2;
    r8 = literal_42001d7c;  /* vendor_rearm */
    invoke(r8);
    if ((s32)r10 >= 0) goto block_4202e911;
    r8 = -6;
    if (r10 == r8) goto block_4202e919;
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)(r2 + 44) = r8;
    memory_barrier();
    r8 = *(volatile u8 *)(r2 + 61);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4202e919;
    r8 = 1;
    r9 = literal_42001d78;  /* 0x3fcbca8b */
    memory_barrier();
    *(volatile u8 *)(r2 + 45) = r8;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    goto block_4202e919;
block_4202e911: ;
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)(r2 + 45) = r8;
block_4202e919: ;
    return;
}

/* 0x4202e91c  sub_4202e91c */
void fn_sub_4202e91c(void)
{
    frame_allocate(80);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    r9 = literal_42001d80;  /* 0x3fcbcab0 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r10 = *(volatile u32 *)r9;
    memory_barrier();
    *(volatile u32 *)(sp + 44) = r8;
    r7 = sp + 44;
    r6 = r2;
    r5 = r3;
    if (r10 != 0) goto block_4202e951;
block_4202e93b: ;
    r10 = sp + 29;
    r8 = literal_42001d88;  /* vendor_sorted_indices */
    invoke(r8);
    r3 = sp + 29;
    r2 = literal_42001d40;  /* 0x3fcbd370 */
    r11 = r3 + r10;
    if (r10 != 0) goto block_4202e965;
    goto block_4202e9e9;
block_4202e951: ;
    r11 = 0x258;
    r8 = literal_4200015c;  /* xQueueSemaphoreTake */
    invoke(r8);
    if (r10 == 1) goto block_4202e960;
    goto block_4202e9fc;
block_4202e960: ;
    goto block_4202e93b;
block_4202e965: ;
    r9 = *(volatile u8 *)r3;
    r8 = r9 * 4u + r9;
    r8 = r8 * 4u + r8;
    r8 = r8 * 8u + r2;
    memory_barrier();
    r10 = *(volatile u8 *)(r8 + 43);
    r10 = (r10 >> 0) & 0xffu;
    if (r10 == 0) goto block_4202e9e1;
    r10 = *(volatile u8 *)(r8 + 28);
    if (r10 != r6) goto block_4202e9e1;
    r10 = r8 | r8;
    if (r5 == 0) goto block_4202e999;
    r8 = *(volatile u32 *)(r8 + 8);
    if (r8 == 0) goto block_4202e9e1;
    *(volatile u32 *)(sp + 12) = r11;
    fn_sub_4202e79c();
    r11 = *(volatile u32 *)(sp + 12);
    goto block_4202e9e1;
block_4202e999: ;
    memory_barrier();
    *(volatile u8 *)(r8 + 64) = r5;
    memory_barrier();
    r9 = *(volatile u8 *)(r8 + 44);
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 0) goto block_4202e9e1;
    r9 = literal_42001d84;  /* 0x3fcbcaac */
    memory_barrier();
    r9 = *(volatile u8 *)r9;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 0) goto block_4202e9e1;
    memory_barrier();
    r9 = *(volatile u8 *)(r8 + 61);
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 0) goto block_4202e9e1;
    memory_barrier();
    r9 = *(volatile u8 *)(r8 + 47);
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 0) goto block_4202e9e1;
    r8 = *(volatile u32 *)(r8 + 4);
    if (r8 == 0) goto block_4202e9e1;
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_4202e9e1;
    *(volatile u32 *)(sp + 12) = r11;
    fn_sub_4202e88c();
    r11 = *(volatile u32 *)(sp + 12);
block_4202e9e1: ;
    r3 = r3 + 1;
    if (r11 == r3) goto block_4202e9e9;
    goto block_4202e965;
block_4202e9e9: ;
    r8 = literal_42001d80;  /* 0x3fcbcab0 */
    r10 = *(volatile u32 *)r8;
    if (r10 == 0) goto block_4202e9fc;
    r13 = 0;
    r12 = r13;
    r11 = r13;
    r8 = literal_42000160;  /* xQueueGenericSend */
    invoke(r8);
block_4202e9fc: ;
    r8 = literal_42000080;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4202ea12;
    r8 = literal_420000ac;  /* __stack_chk_fail */
    invoke(r8);
block_4202ea12: ;
    return;
}

/* 0x4202ea14  sub_4202ea14 */
void fn_sub_4202ea14(void)
{
    frame_allocate(64);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    r4 = r2;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r10 = sp + 13;
    memory_barrier();
    *(volatile u32 *)(sp + 28) = r8;
    r2 = sp + 28;
    r8 = literal_42001d88;  /* vendor_sorted_indices */
    invoke(r8);
    if (r10 == 0) goto block_4202eaae;
    r7 = sp + 13;
    r5 = literal_42001d40;  /* 0x3fcbd370 */
    r6 = r7 + r10;
block_4202ea3c: ;
    r9 = *(volatile u8 *)r7;
    r8 = r9 * 4u + r9;
    r8 = r8 * 4u + r8;
    r8 = r8 * 8u + r5;
    memory_barrier();
    r10 = *(volatile u8 *)(r8 + 43);
    r10 = (r10 >> 0) & 0xffu;
    if (r10 == 0) goto block_4202eaa9;
    memory_barrier();
    r10 = *(volatile u8 *)(r8 + 61);
    r10 = (r10 >> 0) & 0xffu;
    if (r10 != 0) goto block_4202eaa9;
    r10 = r8;
    if (r4 == 0) goto block_4202ea71;
    r8 = *(volatile u32 *)(r8 + 8);
    if (r8 == 0) goto block_4202eaa9;
    fn_sub_4202e79c();
    goto block_4202eaa9;
block_4202ea71: ;
    memory_barrier();
    *(volatile u8 *)(r8 + 64) = r4;
    memory_barrier();
    r9 = *(volatile u8 *)(r8 + 44);
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 0) goto block_4202eaa9;
    r9 = literal_42001d84;  /* 0x3fcbcaac */
    memory_barrier();
    r9 = *(volatile u8 *)r9;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 0) goto block_4202eaa9;
    memory_barrier();
    r9 = *(volatile u8 *)(r8 + 47);
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 0) goto block_4202eaa9;
    r8 = *(volatile u32 *)(r8 + 4);
    if (r8 == 0) goto block_4202eaa9;
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_4202eaa9;
    fn_sub_4202e88c();
block_4202eaa9: ;
    r7 = r7 + 1;
    if (r6 != r7) goto block_4202ea3c;
block_4202eaae: ;
    r8 = literal_42001d80;  /* 0x3fcbcab0 */
    r13 = 0;
    r10 = *(volatile u32 *)r8;
    r12 = r13;
    r11 = r13 | r13;
    r8 = literal_42000160;  /* xQueueGenericSend */
    invoke(r8);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)r2;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4202ead6;
    r8 = literal_420000ac;  /* __stack_chk_fail */
    invoke(r8);
block_4202ead6: ;
    return;
}

/* 0x4202ebdc  sub_4202ebdc */
void fn_sub_4202ebdc(void)
{
    frame_allocate(64);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    r7 = sp + 28;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r6 = r2;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    r8 = literal_42001d50;  /* 0x3fcbca8a */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4202ec49;
    r9 = *(volatile u8 *)(r2 + 31);
    r8 = r4;
    r5 = 1;
    if (r9 != 3) goto block_4202ec54;
    r9 = literal_42001d9c;  /* 0x3fcbc1e8 */
    memory_barrier();
    r8 = *(volatile u8 *)r9;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4202ec1d;
    r8 = *(volatile u8 *)(r2 + 33);
    if (r8 != 0) goto block_4202ec24;
block_4202ec1d: ;
    r9 = *(volatile u8 *)(r6 + 32);
    goto block_4202ec2d;
block_4202ec24: ;
    memory_barrier();
    r9 = *(volatile u8 *)r9;
    r9 = (r9 >> 0) & 0xffu;
block_4202ec2d: ;
    if (r9 == 0) goto block_4202ec49;
    if (r9 == 1) goto block_4202ec50;
    r5 = 1;
block_4202ec34: ;
    r5 = r5 + r5;
    r5 = (r5 >> 0) & 0xffffu;
    r8 = r5 + r5;
    if (r9 >= r8) goto block_4202ec34;
    r8 = 1;
    r8 = r8 < r5;
    r8 = r4 | r8;
    goto block_4202ec54;
block_4202ec49: ;
    r8 = r4;
    r5 = 1;
    goto block_4202ec54;
block_4202ec50: ;
    r8 = r4;
    r5 = r9;
block_4202ec54: ;
    memory_barrier();
    r2 = *(volatile u16 *)(r6 + 40);
    memory_barrier();
    r9 = *(volatile u8 *)(r6 + 62);
    r10 = literal_42001d30;  /* 0x3fca60d8 */
    *(volatile u32 *)(sp + 8) = r8;
    r11 = -1;
    r8 = (r9 >> 0) & 0xffu;
    *(volatile u32 *)(sp + 12) = r8;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 8);
    memory_barrier();
    *(volatile u8 *)(r6 + 62) = r4;
    r2 = (r2 >> 0) & 0xffffu;
    if (r8 == 0) goto block_4202ec88;
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)(r6 + 184) = r8;
block_4202ec88: ;
    r10 = literal_42001d30;  /* 0x3fca60d8 */
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    if (r2 == r5) goto block_4202ecc8;
    r8 = -1;
    memory_barrier();
    *(volatile u16 *)(r6 + 66) = r8;
    memory_barrier();
    *(volatile u16 *)(r6 + 40) = r5;
    r10 = r6;
    fn_vendor_update_frame_participation();
    if (r5 < 2) goto block_4202ecc8;
    r10 = 1;
    fn_host_set_sof_interrupt();
    if (r3 == 0) goto block_4202edb8;
    r11 = r3;
    r10 = r6;
    fn_sub_4202e430();
    goto block_4202edb8;
block_4202ecbe: ;
    r11 = r3;
    r10 = r6;
    fn_sub_4202e430();
    goto block_4202eccb;
block_4202ecc8: ;
    if (r3 != 0) goto block_4202ecbe;
block_4202eccb: ;
    if (r4 != 1) goto block_4202ecd1;
    goto block_4202edb8;
block_4202ecd1: ;
    r8 = 1;
    r8 = r8 < r5;
    r8 = r8 - 1;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4202edb8;
    if (r2 != r5) goto block_4202ece9;
    r8 = *(volatile u32 *)(sp + 12);
    if (r8 == 0) goto block_4202edac;
block_4202ece9: ;
    memory_barrier();
    r8 = *(volatile u8 *)(r6 + 47);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4202eda1;
    memory_barrier();
    r9 = *(volatile u8 *)(r6 + 64);
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 0) goto block_4202edae;
    memory_barrier();
    r8 = *(volatile u8 *)(r6 + 61);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4202ed98;
    memory_barrier();
    r9 = *(volatile u8 *)(r6 + 46);
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 0) goto block_4202edae;
    memory_barrier();
    r8 = *(volatile u8 *)(r6 + 45);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4202ed98;
    r9 = literal_42001d84;  /* 0x3fcbcaac */
    memory_barrier();
    r5 = *(volatile u8 *)r9;
    r5 = (r5 >> 0) & 0xffu;
    if (r5 != 0) goto block_4202edae;
    r8 = literal_42001da0;  /* get_403770dc */
    invoke(r8);
    if (r10 != 0) goto block_4202ed8d;
    r8 = *(volatile u32 *)(r6 + 4);
    if (r8 == 0) goto block_4202edae;
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_4202edae;
    r10 = r6;
    fn_vendor_claim_arm();
    if (r10 == 0) goto block_4202eda1;
    r10 = r6;
    r8 = literal_42001d7c;  /* vendor_rearm */
    invoke(r8);
    if ((s32)r10 >= 0) goto block_4202eda1;
    r9 = -6;
    if (r10 == r9) goto block_4202eda1;
    r9 = 0;
    memory_barrier();
    *(volatile u8 *)(r6 + 44) = r9;
    memory_barrier();
    r8 = *(volatile u8 *)(r6 + 61);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4202ed98;
    r9 = 1;
    r10 = literal_42001d78;  /* 0x3fcbca8b */
    memory_barrier();
    *(volatile u8 *)(r6 + 45) = r9;
    memory_barrier();
    *(volatile u8 *)r10 = r9;
    memory_barrier();
    *(volatile u8 *)(r6 + 65) = r8;
    goto block_4202ee8c;
block_4202ed8d: ;
    memory_barrier();
    *(volatile u8 *)(r6 + 65) = r5;
    goto block_4202ee8c;
block_4202ed98: ;
    memory_barrier();
    *(volatile u8 *)(r6 + 65) = r9;
    goto block_4202ee8c;
block_4202eda1: ;
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)(r6 + 65) = r8;
    goto block_4202ee8c;
block_4202edac: ;
    r8 = *(volatile u32 *)(sp + 12);
block_4202edae: ;
    memory_barrier();
    *(volatile u8 *)(r6 + 65) = r8;
    goto block_4202ee8c;
block_4202edb8: ;
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)(r6 + 65) = r8;
    if (r4 == 0) goto block_4202ee8c;
    r8 = *(volatile u8 *)(r6 + 31);
    if (r8 == 2) goto block_4202edcc;
    goto block_4202ee8c;
block_4202edcc: ;
    memory_barrier();
    r8 = *(volatile u8 *)(r6 + 44);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4202ee8c;
    r4 = literal_42001d80;  /* 0x3fcbcab0 */
    r10 = *(volatile u32 *)r4;
    if (r10 == 0) goto block_4202ee8c;
    r11 = 0;
    r8 = literal_4200015c;  /* xQueueSemaphoreTake */
    invoke(r8);
    if (r10 == 1) goto block_4202edee;
    goto block_4202ee8c;
block_4202edee: ;
    memory_barrier();
    r8 = *(volatile u8 *)(r6 + 43);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4202ee7c;
    memory_barrier();
    r8 = *(volatile u8 *)(r6 + 62);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4202ee7c;
    memory_barrier();
    r8 = *(volatile u8 *)(r6 + 44);
    r5 = sp + 24;
    r9 = 0;
    *(volatile u32 *)r5 = r9;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4202ee20;
    r10 = *(volatile u32 *)(r6 + 20);
    r11 = r5 | r5;
    fn_usbh_kill_urb_with_actual();
block_4202ee20: ;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    memory_barrier();
    r8 = *(volatile u8 *)(r6 + 65);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4202ee3e;
    r8 = literal_42001d70;  /* 0x00004e20 */
    r2 = r10 + r8;
    r8 = r2 < r8;
    r3 = r11 + r8;
    goto block_4202ee61;
block_4202ee3e: ;
    r8 = 0;
    r11 = *(volatile u32 *)r5;
    memory_barrier();
    *(volatile u8 *)(r6 + 44) = r8;
    if (r11 == 0) goto block_4202ee7c;
    goto block_4202ee76;
block_4202ee4d: ;
    r10 = 1;
    r8 = literal_42000b1c;  /* vTaskDelay */
    invoke(r8);
    memory_barrier();
    r8 = *(volatile u8 *)(r6 + 65);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4202ee3e;
block_4202ee61: ;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    if ((s32)r11 < (s32)r3) goto block_4202ee4d;
    if (r3 != r11) goto block_4202ee3e;
    if (r10 < r2) goto block_4202ee4d;
    goto block_4202ee3e;
block_4202ee76: ;
    r10 = r6 | r6;
    fn_vendor_queue_partial();
block_4202ee7c: ;
    r13 = 0;
    r10 = *(volatile u32 *)r4;
    r12 = r13;
    r11 = r13;
    r8 = literal_42000160;  /* xQueueGenericSend */
    invoke(r8);
block_4202ee8c: ;
    r8 = literal_42000080;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4202eea2;
    r8 = literal_420000ac;  /* __stack_chk_fail */
    invoke(r8);
block_4202eea2: ;
    return;
}

/* 0x4202eea4  sub_4202eea4 */
void fn_sub_4202eea4(void)
{
    frame_allocate(48);
    memory_barrier();
    r8 = *(volatile u8 *)(r2 + 43);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4202ef04;
    r8 = *(volatile u32 *)(r2 + 8);
    if (r8 == 0) goto block_4202ef04;
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)(r2 + 64) = r8;
    memory_barrier();
    *(volatile u8 *)(r2 + 44) = r8;
    memory_barrier();
    r8 = *(volatile u16 *)(r2 + 40);
    r8 = (r8 >> 0) & 0xffffu;
    if (r8 >= 2) goto block_4202ef04;
    r8 = literal_42001da0;  /* get_403770dc */
    invoke(r8);
    r8 = r10;
    if (r10 != 0) goto block_4202ef04;
    r10 = r2;
    *(volatile u32 *)(sp + 12) = r8;
    r8 = literal_42001da4;  /* hid_rearm_with_credit_gate */
    invoke(r8);
    if ((s32)r10 >= 0) goto block_4202ef04;
    r8 = *(volatile u32 *)(sp + 12);
    r9 = literal_42001d78;  /* 0x3fcbca8b */
    memory_barrier();
    *(volatile u8 *)(r2 + 44) = r8;
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)(r2 + 45) = r8;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
block_4202ef04: ;
    return;
}

/* 0x4202f2d4  sub_4202f2d4 */
void fn_sub_4202f2d4(void)
{
    frame_allocate(48);
    if (r3 != 0) goto block_4202f3d5;
    memory_barrier();
    r8 = *(volatile u16 *)(r2 + 40);
    r8 = (r8 >> 0) & 0xffffu;
    if (r8 < 2) goto block_4202f2e9;
    goto block_4202f3a9;
block_4202f2e9: ;
    memory_barrier();
    r8 = *(volatile u8 *)(r2 + 43);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4202f37d;
    memory_barrier();
    r8 = *(volatile u8 *)(r2 + 64);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4202f359;
    memory_barrier();
    r3 = *(volatile u8 *)(r2 + 61);
    r3 = (r3 >> 0) & 0xffu;
    if (r3 != 0) goto block_4202f37d;
    memory_barrier();
    r8 = *(volatile u8 *)(r2 + 45);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4202f359;
    *(volatile u32 *)(sp + 12) = r8;
    r8 = literal_42001da0;  /* get_403770dc */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 12);
    r9 = r10;
    if (r10 != 0) goto block_4202f37d;
    r3 = literal_42001d30;  /* 0x3fca60d8 */
    r11 = -1;
    r10 = r3 | r3;
    *(volatile u32 *)(sp + 12) = r9;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    memory_barrier();
    r8 = *(volatile u8 *)(r2 + 62);
    r9 = *(volatile u32 *)(sp + 12);
    r8 = (r8 >> 0) & 0xffu;
    memory_barrier();
    *(volatile u8 *)(r2 + 62) = r9;
    if (r8 != 0) goto block_4202f43d;
    r10 = r3;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    goto block_4202f4ff;
block_4202f359: ;
    r10 = literal_42001d30;  /* 0x3fca60d8 */
    r11 = -1;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r10 = literal_42001d30;  /* 0x3fca60d8 */
    memory_barrier();
    r8 = *(volatile u8 *)(r2 + 62);
    memory_barrier();
    *(volatile u8 *)(r2 + 62) = r3;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    goto block_4202f4ff;
block_4202f37d: ;
    r3 = literal_42001d30;  /* 0x3fca60d8 */
    r11 = -1;
    r10 = r3 | r3;
    *(volatile u32 *)(sp + 12) = r8;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 12);
    memory_barrier();
    r9 = *(volatile u8 *)(r2 + 62);
    r10 = r3;
    memory_barrier();
    *(volatile u8 *)(r2 + 62) = r8;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    goto block_4202f4ff;
block_4202f3a9: ;
    r10 = literal_42001d30;  /* 0x3fca60d8 */
    r11 = -1;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r10 = literal_42001d30;  /* 0x3fca60d8 */
    memory_barrier();
    r8 = *(volatile u8 *)(r2 + 62);
    memory_barrier();
    *(volatile u8 *)(r2 + 62) = r3;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    r8 = literal_42001db0;  /* 0x3fca60d6 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    goto block_4202f508;
block_4202f3d5: ;
    r10 = literal_42001d30;  /* 0x3fca60d8 */
    r11 = -1;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r9 = 1;
    memory_barrier();
    r8 = *(volatile u8 *)(r2 + 62);
    memory_barrier();
    *(volatile u8 *)(r2 + 62) = r9;
    memory_barrier();
    r3 = *(volatile u8 *)(r2 + 184);
    r9 = 0;
    r10 = literal_42001d30;  /* 0x3fca60d8 */
    r3 = (r3 >> 0) & 0xffu;
    memory_barrier();
    *(volatile u8 *)(r2 + 184) = r9;
    r7 = (r8 >> 0) & 0xffu;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    if (r3 != 0) goto block_4202f484;
    r8 = literal_42001db0;  /* 0x3fca60d6 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4202f508;
block_4202f41e: ;
    if (r7 != 0) goto block_4202f508;
    memory_barrier();
    r8 = *(volatile u8 *)(r2 + 44);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4202f508;
    memory_barrier();
    r8 = *(volatile u8 *)(r2 + 43);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4202f4a1;
    goto block_4202f508;
block_4202f43d: ;
    memory_barrier();
    r8 = *(volatile u8 *)(r2 + 44);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4202f470;
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)(r2 + 44) = r8;
    r10 = r3;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    r8 = literal_42001db0;  /* 0x3fca60d6 */
    r10 = r2;
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = literal_42001da4;  /* hid_rearm_with_credit_gate */
    invoke(r8);
    if ((s32)r10 >= 0) goto block_4202f508;
    goto block_4202f4eb;
block_4202f470: ;
    r10 = r3;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    r8 = literal_42001db0;  /* 0x3fca60d6 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    goto block_4202f508;
block_4202f484: ;
    r10 = r2;
    r8 = literal_42001dc4;  /* sub_4038ebe0 */
    invoke(r8);
    r8 = literal_42001db0;  /* 0x3fca60d6 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4202f508;
    goto block_4202f41e;
block_4202f4a1: ;
    memory_barrier();
    r8 = *(volatile u16 *)(r2 + 40);
    r8 = (r8 >> 0) & 0xffffu;
    if (r8 >= 2) goto block_4202f508;
    memory_barrier();
    r8 = *(volatile u8 *)(r2 + 64);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4202f508;
    memory_barrier();
    r8 = *(volatile u8 *)(r2 + 61);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4202f508;
    memory_barrier();
    r8 = *(volatile u8 *)(r2 + 45);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4202f508;
    r8 = literal_42001da0;  /* get_403770dc */
    invoke(r8);
    if (r10 != 0) goto block_4202f508;
    r8 = literal_42000b8c;  /* host_get_forwarding_inhibit */
    invoke(r8);
    if (r10 != 0) goto block_4202f508;
    r10 = r2;
    r8 = literal_42001da4;  /* hid_rearm_with_credit_gate */
    invoke(r8);
    if ((s32)r10 >= 0) goto block_4202f508;
block_4202f4eb: ;
    r8 = 1;
    r9 = literal_42001d78;  /* 0x3fcbca8b */
    memory_barrier();
    *(volatile u8 *)(r2 + 45) = r8;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    goto block_4202f508;
block_4202f4ff: ;
    r8 = literal_42001db0;  /* 0x3fca60d6 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
block_4202f508: ;
    return;
}

/* 0x4202dbd8  sub_4202dbd8 */
void fn_sub_4202dbd8(void)
{
    frame_allocate(96);
    r9 = *(volatile u8 *)(r2 + 11);
    r8 = 11;
    if (r8 >= r9) goto block_4202dbf5;
block_4202dbe4: ;
    r8 = sp + 8;
    r9 = 0;
    *(volatile u32 *)r8 = r9;
    *(volatile u32 *)(r8 + 4) = r9;
    *(volatile u32 *)(r8 + 8) = r9;
    *(volatile u16 *)(r8 + 12) = r9;
    goto block_4202dc7b;
block_4202dbf5: ;
    r13 = *(volatile u8 *)(r2 + 10);
    r8 = literal_42000988;  /* 0xaaaaaaab */
    r10 = r9 + r13;
    r8 = unsigned_high_product(r10, r8);
    r9 = r9 + 1;
    r8 = r8 >> 3;
    r8 = r8 * 2u + r8;
    r8 = r8 << 2;
    r10 = r10 - r8;
    r10 = r10 * 2u + r2;
    *(volatile u16 *)(r10 + 12) = r3;
    r8 = *(volatile u8 *)r2;
    *(volatile u8 *)(r2 + 11) = r9;
    if (r8 != 3) goto block_4202dbe4;
    r8 = *(volatile u8 *)(r2 + 2);
    if (r8 != 0) goto block_4202dbe4;
    r9 = r13 * 2u + r2;
    r14 = *(volatile u16 *)(r9 + 12);
    r15 = *(volatile u8 *)(r2 + 40);
    r9 = 1;
    *(volatile u8 *)(r2 + 2) = r9;
    *(volatile u16 *)(r2 + 8) = r14;
    r10 = sp + 53;
    r9 = 11;
    loop_remaining = r9; do {
        *(volatile u8 *)r10 = r8;
        r10 = r10 + 1;
    } while (--loop_remaining != 0);
block_4202dc41: ;
    r8 = 1;
    r11 = sp + 50;
    *(volatile u16 *)r11 = r8;
    *(volatile u8 *)(r11 + 2) = r15;
    *(volatile u16 *)(r11 + 4) = r14;
    *(volatile u8 *)(r11 + 6) = r13;
    r12 = 14;
    r10 = sp + 36;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
    r12 = 14;
    r11 = sp + 36;
    r10 = sp + 22;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
    r10 = sp + 8;
    r12 = 14;
    r11 = sp + 22;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
    r8 = r10;
block_4202dc7b: ;
    r11 = *(volatile u16 *)(r8 + 2);
    r10 = *(volatile u16 *)(r8 + 6);
    r9 = *(volatile u16 *)(r8 + 10);
    r2 = *(volatile u16 *)r8;
    r3 = *(volatile u16 *)(r8 + 4);
    r4 = *(volatile u16 *)(r8 + 8);
    r11 = r11 << 16;
    r10 = r10 << 16;
    r9 = r9 << 16;
    r5 = *(volatile u16 *)(r8 + 12);
    r2 = r2 | r11;
    r3 = r3 | r10;
    r4 = r4 | r9;
    return;
}

/* 0x4202e114  sub_4202e114 */
void fn_sub_4202e114(void)
{
    frame_allocate(240);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    r6 = literal_42001c9c;  /* 0x3fcc0aa4 */
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = 204;
    r7 = sp + r8;
    r8 = *(volatile u32 *)r6;
    memory_barrier();
    *(volatile u32 *)r7 = r9;
    r5 = r3;
    if (r8 != 0) goto block_4202e138;
block_4202e132: ;
    r2 = 1;
    goto block_4202e228;
block_4202e138: ;
    r3 = sp - 48;
    r9 = r3 + 68;
    r10 = 0;
    r8 = 23;
    loop_remaining = r8; do {
        *(volatile u32 *)r9 = r10;
        r9 = r9 + 4;
    } while (--loop_remaining != 0);
block_4202e149: ;
    r9 = literal_42001d0c;  /* 0x3fcc0a8c */
    r10 = literal_42001ce0;  /* 0x3fcc0aa8 */
    r8 = *(volatile u32 *)r9;
    r14 = 3;
    r8 = r8 + 1;
    r10 = *(volatile u32 *)r10;
    *(volatile u32 *)r9 = r8;
    *(volatile u32 *)(r3 + 84) = r8;
    r13 = 0;
    r12 = -1;
    r11 = sp + 20;
    *(volatile u8 *)(r3 + 68) = r14;
    *(volatile u8 *)(r3 + 70) = r2;
    r8 = literal_42000160;  /* xQueueGenericSend */
    invoke(r8);
    r14 = 0;
    r10 = *(volatile u32 *)r6;
    r13 = 1;
    r12 = 0x100;
    r11 = r14;
    r8 = literal_420001b0;  /* xTaskGenericNotify */
    invoke(r8);
    r8 = r5 << 5;
    r8 = r8 - r5;
    r9 = literal_420007a4;  /* 0x10624dd3 */
    r8 = r8 * 4u + r5;
    r8 = r8 << 3;
    r8 = unsigned_high_product(r8, r9);
    r2 = sp + 12;
    r8 = r8 >> 6;
    r10 = r2;
    *(volatile u32 *)(r3 + 56) = r8;
    r8 = literal_42001d18;  /* vTaskSetTimeOutState */
    invoke(r8);
    r4 = literal_42001ce8;  /* 0x3fcc0a9c */
    r5 = sp + 8;
block_4202e1aa: ;
    r11 = *(volatile u32 *)(r3 + 56);
    r10 = *(volatile u32 *)r4;
    r8 = literal_4200015c;  /* xQueueSemaphoreTake */
    invoke(r8);
    if (r10 != 1) goto block_4202e1ca;
    r8 = literal_42001d10;  /* 0x3fcc0a90 */
    r9 = *(volatile u32 *)(r3 + 84);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_4202e1ca;
    goto block_4202e132;
block_4202e1ca: ;
    r11 = r5;
    r10 = r2;
    r8 = literal_42001d1c;  /* xTaskCheckForTimeOut */
    invoke(r8);
    if (r10 == 0) goto block_4202e1aa;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    r8 = r10;
    r10 = literal_42001d14;  /* 0x3fcc2ac8 */
    r9 = sp + 112;
    memory_barrier();
    *(volatile u32 *)r10 = r8;
    memory_barrier();
    *(volatile u32 *)(r10 + 4) = r11;
    r8 = 23;
    r10 = 0;
    loop_remaining = r8; do {
        *(volatile u32 *)r9 = r10;
        r9 = r9 + 4;
    } while (--loop_remaining != 0);
block_4202e1fa: ;
    r9 = 4;
    r8 = *(volatile u32 *)r6;
    *(volatile u8 *)(sp + 112) = r9;
    if (r8 == 0) goto block_4202e226;
    r8 = literal_42001ce0;  /* 0x3fcc0aa8 */
    r13 = 0;
    r10 = *(volatile u32 *)r8;
    r12 = -1;
    r11 = sp + 112;
    r8 = literal_42000160;  /* xQueueGenericSend */
    invoke(r8);
    r14 = 0;
    r10 = *(volatile u32 *)r6;
    r13 = 1;
    r12 = 0x100;
    r11 = r14;
    r8 = literal_420001b0;  /* xTaskGenericNotify */
    invoke(r8);
block_4202e226: ;
    r2 = 0;
block_4202e228: ;
    r8 = literal_42000080;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4202e23e;
    r8 = literal_420000ac;  /* __stack_chk_fail */
    invoke(r8);
block_4202e23e: ;
    return;
}
