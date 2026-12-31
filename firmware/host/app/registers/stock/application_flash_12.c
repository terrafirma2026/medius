#include "registers.h"

/* 0x4202d19c  sub_4202d19c */
void fn_sub_4202d19c(void)
{
    frame_allocate(48);
    r12 = literal_42001c8c;  /* 0x3fcc2ad0 */
    r8 = r2 * 2u + r2;
    r8 = r8 * 8u - r8;
    r8 = r8 * 8u + r12;
    r11 = *(volatile u32 *)(r8 + 56);
    r9 = -1;
    *(volatile u32 *)(r8 + 56) = r9;
    if ((s32)r11 < 0) goto block_4202d1dc;
    r14 = *(volatile u8 *)(r8 + 72);
    r8 = r2 * 2u + r2;
    r8 = r8 * 8u - r8;
    r13 = literal_42001ca0;  /* sub_40378134 */
    r14 = r14 << 8;
    r14 = r14 | r2;
    r12 = r8 * 8u + r12;
    r10 = r3;
    *(volatile u32 *)(sp + 12) = r11;
    r8 = literal_42001ca4;  /* sub_40383778 */
    invoke(r8);
    r11 = *(volatile u32 *)(sp + 12);
    if (r10 == 0) goto block_4202d1dc;
    r10 = r3;
    fn_dwc2_host_close_periodic();
block_4202d1dc: ;
    return;
}

/* 0x4202cfe4  sub_4202cfe4 */
void fn_sub_4202cfe4(void)
{
    frame_allocate(48);
    r7 = r4;
    r10 = r3;
    r4 = r5;
    r11 = r6;
    if (r7 != 0) goto block_4202cffc;
    goto block_4202cff6;
block_4202cff4: ;
    r11 = *(volatile u32 *)(sp + 12);
block_4202cff6: ;
    if (r11 != 0) goto block_4202d068;
    goto block_4202d07c;
block_4202cffc: ;
    r9 = 0x245;
    r9 = r2 + r9;
    r4 = r7;
    r8 = *(volatile u8 *)(r2 + 54);
    r6 = 0;
    r3 = 0x340;
    *(volatile u32 *)(sp + 8) = r9;
    *(volatile u32 *)(sp + 4) = r10;
    *(volatile u32 *)(sp + 12) = r11;
    r7 = r5;
    goto block_4202d058;
block_4202d016: ;
    r5 = r7;
    if ((s32)r7 < (s32)r10) goto block_4202d01e;
    r5 = (r10 >> 0) & 0xffffu;
block_4202d01e: ;
    r8 = *(volatile u16 *)(r2 + 52);
    r9 = *(volatile u32 *)(sp + 8);
    r12 = r5 | r5;
    r10 = r9 + r8;
    r15 = r3 - r8;
    if (r3 < r8) goto block_4202cff4;
    if (r15 < r5) goto block_4202cff4;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
    r10 = *(volatile u8 *)(r2 + 54);
    r11 = *(volatile u16 *)(r2 + 52);
    r8 = r10 + 1;
    r11 = r5 + r11;
    r8 = (r8 >> 0) & 0xffu;
    *(volatile u16 *)(r2 + 52) = r11;
    *(volatile u8 *)(r2 + 54) = r8;
    r10 = r2 + r10;
    r6 = r5 + r6;
    *(volatile u8 *)(r10 + 55) = r5;
    r6 = (r6 >> 0) & 0xffffu;
    if (r6 >= r4) goto block_4202cff4;
block_4202d058: ;
    r9 = *(volatile u32 *)(sp + 4);
    r10 = r4 - r6;
    r11 = r9 + r6;
    r9 = 12;
    if (r9 >= r8) goto block_4202d016;
    goto block_4202cff4;
block_4202d068: ;
    r8 = *(volatile u8 *)(r2 + 54);
    r9 = 12;
    if (r9 < r8) goto block_4202d07c;
    r9 = r8 + 1;
    *(volatile u8 *)(r2 + 54) = r9;
    r2 = r2 + r8;
    r8 = 0;
    *(volatile u8 *)(r2 + 55) = r8;
block_4202d07c: ;
    return;
}

/* 0x4202da18  sub_4202da18 */
void fn_sub_4202da18(void)
{
    frame_allocate(48);
    r10 = literal_42001c8c;  /* 0x3fcc2ad0 */
    r8 = r2 * 2u + r2;
    r8 = r8 * 8u - r8;
    r9 = r2;
    r2 = r8 * 8u + r10;
    r10 = *(volatile u8 *)(r2 + 64);
    r8 = r9 + r9;
    if (r10 == 0) goto block_4202dab4;
    r10 = *(volatile u8 *)(r2 + 65);
    if (r10 != 0) goto block_4202dab4;
    r10 = literal_42001c98;  /* 0x3fca60f4 */
    r11 = -1;
    *(volatile u32 *)(sp + 8) = r8;
    *(volatile u32 *)(sp + 12) = r9;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r10 = *(volatile u8 *)(r2 + 78);
    r8 = *(volatile u32 *)(sp + 8);
    r9 = *(volatile u32 *)(sp + 12);
    if (r10 == 0) goto block_4202da80;
    r11 = literal_42001cb0;  /* 0x3fcc0aac */
    r10 = *(volatile u32 *)r11;
    if (r10 == 0) goto block_4202da80;
    r8 = 1;
    r10 = literal_42001c98;  /* 0x3fca60f4 */
    *(volatile u8 *)(r2 + 65) = r8;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    r11 = literal_42001cb0;  /* 0x3fcc0aac */
    r8 = *(volatile u32 *)r11;
    r11 = *(volatile u32 *)(r2 + 68);
    r8 = *(volatile u32 *)(r8 + 84);
    r10 = *(volatile u8 *)(r8 + 4);
    r8 = literal_42000c2c;  /* dwc2_host_halt_periodic */
    invoke(r8);
    goto block_4202dab4;
block_4202da80: ;
    r8 = r8 + r9;
    *(volatile u32 *)(sp + 8) = r9;
    r9 = literal_42001c8c;  /* 0x3fcc2ad0 */
    r8 = r8 * 8u - r8;
    r8 = r8 * 8u + r9;
    r11 = 1;
    *(volatile u8 *)(r8 + 65) = r11;
    *(volatile u8 *)(r8 + 146) = r11;
    r10 = 0;
    r11 = -13;
    r10 = r8 + r10;
    *(volatile u32 *)(r8 + 148) = r11;
    r8 = 0;
    *(volatile u32 *)(r10 + 152) = r8;
    r10 = literal_42001c98;  /* 0x3fca60f4 */
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    r10 = *(volatile u32 *)(sp + 8);
    r8 = literal_42001cd8;  /* sub_40379888 */
    invoke(r8);
block_4202dab4: ;
    return;
}

/* 0x4202dab8  sub_4202dab8 */
void fn_sub_4202dab8(void)
{
    frame_allocate(112);
    r9 = literal_42000080;  /* 0x3fcb3174 */
    r10 = literal_42001c8c;  /* 0x3fcc2ad0 */
    r8 = r2 * 2u + r2;
    memory_barrier();
    r9 = *(volatile u32 *)r9;
    r8 = r8 * 8u - r8;
    r8 = r8 * 8u + r10;
    r15 = *(volatile u8 *)(r8 + 4);
    memory_barrier();
    *(volatile u32 *)(sp + 76) = r9;
    r10 = 0;
    r9 = sp + 12;
    r8 = 16;
    loop_remaining = r8; do {
        *(volatile u32 *)r9 = r10;
        r9 = r9 + 4;
    } while (--loop_remaining != 0);
block_4202dae5: ;
    r8 = 2;
    *(volatile u8 *)(sp + 10) = r8;
    r8 = 1;
    r12 = sp + 8;
    *(volatile u8 *)(r12 + 3) = r8;
    r13 = 4;
    r11 = 0;
    *(volatile u8 *)r12 = r2;
    *(volatile u8 *)(r12 + 1) = r15;
    r10 = 75;
    r8 = literal_42000b14;  /* link_send_wait100 */
    invoke(r8);
    r10 = r2;
    fn_sub_4202da18();
    r8 = literal_42000080;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 76);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4202db20;
    r8 = literal_420000ac;  /* __stack_chk_fail */
    invoke(r8);
block_4202db20: ;
    return;
}

/* 0x4202d080  sub_4202d080 */
void fn_sub_4202d080(void)
{
    frame_allocate(48);
    r8 = *(volatile u8 *)r2;
    if (r8 == 0) goto block_4202d17c;
    r8 = *(volatile u8 *)(r2 + 2);
    if (r8 == 0) goto block_4202d17c;
    r8 = *(volatile u8 *)(r2 + 3);
    if (r8 != 0) goto block_4202d17c;
    r8 = *(volatile u8 *)(r2 + 5);
    if (r8 != 0) goto block_4202d17c;
    r9 = *(volatile u8 *)(r2 + 7);
    if (r9 < 7) goto block_4202d0a4;
    goto block_4202d17c;
block_4202d0a4: ;
    r10 = literal_42001c8c;  /* 0x3fcc2ad0 */
    r8 = r9 * 2u + r9;
    r8 = r8 * 8u - r8;
    r8 = r8 * 8u + r10;
    r10 = *(volatile u8 *)(r8 + 64);
    r12 = r9 + r9;
    if (r10 != 0) goto block_4202d0bc;
    goto block_4202d119;
block_4202d0bc: ;
    r10 = literal_42001c90;  /* 0x3fcc1fb0 */
    r11 = literal_42001c94;  /* 0xe02e4851 */
    r10 = r2 - r10;
    r10 = (s32)r10 >> 3;
    r10 = r10 * r11;
    r11 = *(volatile u8 *)(r8 + 66);
    r10 = sign_extend(r10, 7);
    r11 = sign_extend(r11, 7);
    if (r11 != r10) goto block_4202d119;
    r10 = *(volatile u8 *)(r8 + 65);
    if (r10 != 0) goto block_4202d119;
    r10 = literal_42001c98;  /* 0x3fca60f4 */
    r11 = -1;
    *(volatile u32 *)(sp + 4) = r8;
    *(volatile u32 *)(sp + 12) = r12;
    *(volatile u32 *)(sp + 8) = r9;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 4);
    r13 = literal_42001c98;  /* 0x3fca60f4 */
    r10 = *(volatile u8 *)(r8 + 142);
    if (r10 != 0) goto block_4202d111;
    r8 = *(volatile u8 *)(r8 + 78);
    if (r8 != 0) goto block_4202d111;
    r9 = *(volatile u32 *)(sp + 8);
    r12 = *(volatile u32 *)(sp + 12);
    r8 = literal_42001c8c;  /* 0x3fcc2ad0 */
    r12 = r12 + r9;
    r12 = r12 * 8u - r12;
    r12 = r12 * 8u + r8;
    r8 = *(volatile u8 *)(r12 + 76);
    if (r8 == 2) goto block_4202d122;
block_4202d111: ;
    r10 = r13;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
block_4202d119: ;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    goto block_4202d150;
block_4202d122: ;
    r10 = r13;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    r8 = *(volatile u8 *)(r2 + 4);
    if (r8 != 0) goto block_4202d17c;
    r8 = literal_420005f0;  /* 0x000f4240 */
    r12 = 1;
    r9 = r10 + r8;
    r8 = r9 < r8;
    r8 = r11 + r8;
    *(volatile u8 *)(r2 + 4) = r12;
    *(volatile u32 *)(r2 + 32) = r10;
    *(volatile u32 *)(r2 + 36) = r11;
    *(volatile u32 *)(r2 + 40) = r9;
    *(volatile u32 *)(r2 + 44) = r8;
    goto block_4202d17c;
block_4202d150: ;
    r8 = *(volatile u8 *)(r2 + 4);
    if (r8 == 0) goto block_4202d17c;
    r12 = *(volatile u32 *)(r2 + 32);
    r13 = *(volatile u32 *)(r2 + 36);
    r9 = *(volatile u32 *)(r2 + 24);
    r8 = *(volatile u32 *)(r2 + 28);
    r11 = r11 - r13;
    r13 = r10 < r12;
    r10 = r10 - r12;
    r10 = r9 + r10;
    r11 = r11 - r13;
    r9 = r10 < r9;
    r8 = r8 + r11;
    r8 = r8 + r9;
    r9 = 0;
    *(volatile u8 *)(r2 + 4) = r9;
    *(volatile u32 *)(r2 + 24) = r10;
    *(volatile u32 *)(r2 + 28) = r8;
block_4202d17c: ;
    return;
}

/* 0x4202d630  sub_4202d630 */
void fn_sub_4202d630(void)
{
    frame_allocate(64);
    r12 = *(volatile u16 *)(r3 + 48);
    r7 = r3;
    r9 = 0x1f5;
    r3 = *(volatile u16 *)(r3 + 50);
    r8 = unsigned_min(r12, r9);
    r13 = r2;
    if (r3 < r8) goto block_4202d649;
    goto block_4202d760;
block_4202d649: ;
    r14 = r2 * 2u + r2;
    r9 = r14;
    r9 = r9 << 2;
    *(volatile u32 *)(sp + 28) = r9;
    r9 = literal_42001c8c;  /* 0x3fcc2ad0 */
    r14 = r14 * 8u - r14;
    r2 = r14 * 8u + r9;
    *(volatile u32 *)(sp + 12) = r8;
    r6 = r3;
    *(volatile u32 *)(sp + 20) = r13;
    *(volatile u32 *)(sp + 24) = r14;
block_4202d665: ;
    r10 = literal_42001c98;  /* 0x3fca60f4 */
    r11 = -1;
    r5 = *(volatile u16 *)(r2 + 2);
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r9 = *(volatile u8 *)(r2 + 87);
    r3 = 11;
    if (r3 >= r9) goto block_4202d688;
    r10 = literal_42001c98;  /* 0x3fca60f4 */
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    goto block_4202d760;
block_4202d688: ;
    r8 = *(volatile u8 *)(r2 + 86);
    r4 = literal_42000988;  /* 0xaaaaaaab */
    r8 = r8 + r9;
    r9 = unsigned_high_product(r8, r4);
    r10 = *(volatile u32 *)(sp + 12);
    r9 = r9 >> 3;
    r9 = r9 * 2u + r9;
    r9 = r9 << 2;
    r8 = r8 - r9;
    r9 = *(volatile u32 *)(sp + 28);
    r6 = r10 - r6;
    r8 = r8 + r9;
    r10 = 64;
    r9 = *(volatile u16 *)(r7 + 50);
    r5 = unsigned_min(r5, r10);
    r6 = (r6 >> 0) & 0xffffu;
    r10 = literal_42001cbc;  /* 0x3fcc0ab0 */
    r8 = (r8 >> 0) & 0xffffu;
    r8 = r8 << 6;
    r6 = unsigned_min(r6, r5);
    r11 = r7 + 80;
    r11 = r11 + r9;
    r10 = r10 + r8;
    r12 = r6 | r6;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
    r8 = *(volatile u8 *)(r2 + 87);
    r9 = *(volatile u32 *)(sp + 24);
    r11 = r8 + 1;
    r9 = r9 << 2;
    if (r3 >= r8) goto block_4202d6e8;
block_4202d6dd: ;
    r3 = 0;
    r5 = r3;
    *(volatile u32 *)(sp + 16) = r3;
    r4 = r3;
    goto block_4202d730;
block_4202d6e8: ;
    r3 = *(volatile u8 *)(r2 + 86);
    *(volatile u8 *)(r2 + 87) = r11;
    r8 = r8 + r3;
    r4 = unsigned_high_product(r8, r4);
    r11 = *(volatile u32 *)(sp + 24);
    r4 = r4 >> 3;
    r4 = r4 * 2u + r4;
    r4 = r4 << 2;
    r8 = r8 - r4;
    r8 = r11 * 4u + r8;
    r11 = literal_42001c8c;  /* 0x3fcc2ad0 */
    r10 = *(volatile u8 *)(r2 + 76);
    r8 = r8 * 2u + r11;
    *(volatile u16 *)(r8 + 88) = r6;
    if (r10 != 3) goto block_4202d6dd;
    r8 = *(volatile u8 *)(r2 + 78);
    if (r8 != 0) goto block_4202d6dd;
    r8 = r9 + r3;
    r8 = r8 * 2u + r11;
    r5 = *(volatile u16 *)(r8 + 88);
    r8 = *(volatile u8 *)(r2 + 116);
    *(volatile u16 *)(r2 + 84) = r5;
    *(volatile u32 *)(sp + 16) = r8;
    r8 = 1;
    *(volatile u8 *)(r2 + 78) = r8;
    r4 = 1;
block_4202d730: ;
    r10 = literal_42001c98;  /* 0x3fca60f4 */
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    r8 = *(volatile u16 *)(r7 + 50);
    r13 = *(volatile u32 *)(sp + 16);
    r6 = r6 + r8;
    r10 = *(volatile u32 *)(sp + 20);
    *(volatile u16 *)(r7 + 50) = r6;
    r15 = r3;
    r14 = r5;
    r12 = 0;
    r11 = r4 | r4;
    r8 = literal_42001cac;  /* sub_4037801c */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 12);
    r6 = *(volatile u16 *)(r7 + 50);
    if (r6 >= r8) goto block_4202d760;
    goto block_4202d665;
block_4202d760: ;
    return;
}

/* 0x4202db24  sub_4202db24 */
void fn_sub_4202db24(void)
{
    frame_allocate(48);
    r8 = r2 * 2u + r2;
    r10 = literal_42001c8c;  /* 0x3fcc2ad0 */
    r8 = r8 * 8u - r8;
    r9 = r2;
    r2 = r8 * 8u + r10;
    r8 = *(volatile u8 *)(r2 + 64);
    if (r8 == 0) goto block_4202dbd4;
    r8 = *(volatile u8 *)(r2 + 66);
    if ((r8 & (1u << 7)) != 0) goto block_4202db44;
    goto block_4202dbd4;
block_4202db44: ;
    r8 = *(volatile u8 *)(r2 + 4);
    if (r8 == r3) goto block_4202db4d;
    goto block_4202dbd4;
block_4202db4d: ;
    r3 = 157;
    r3 = r2 + r3;
    r8 = *(volatile u8 *)r3;
    if (r8 != 0) goto block_4202dbd4;
    r10 = literal_42001c98;  /* 0x3fca60f4 */
    r11 = -1;
    *(volatile u32 *)(sp + 12) = r9;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = *(volatile u8 *)(r2 + 65);
    r9 = *(volatile u32 *)(sp + 12);
    if (r8 == 0) goto block_4202db83;
block_4202db6d: ;
    r10 = literal_42001c98;  /* 0x3fca60f4 */
    *(volatile u32 *)(sp + 12) = r9;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    r10 = *(volatile u32 *)(sp + 12);
    fn_sub_4202da18();
    goto block_4202dbd4;
block_4202db83: ;
    r8 = *(volatile u8 *)(r2 + 77);
    if (r8 != 0) goto block_4202db6d;
    r8 = *(volatile u16 *)(r2 + 80);
    if (r8 == 0) goto block_4202db6d;
    r8 = *(volatile u8 *)(r2 + 87);
    if (r8 == 0) goto block_4202db6d;
    r8 = *(volatile u8 *)(r2 + 76);
    r10 = 253;
    r8 = r8 & r10;
    if (r8 != 1) goto block_4202db6d;
    *(volatile u8 *)r3 = r8;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    *(volatile u32 *)(r2 + 160) = r10;
    r10 = literal_42001c98;  /* 0x3fca60f4 */
    *(volatile u32 *)(r2 + 164) = r11;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    r3 = literal_42001cdc;  /* 0x3fcc2f68 */
    r10 = *(volatile u32 *)r3;
    if (r10 == 0) goto block_4202dbd4;
    r8 = literal_42000dd0;  /* esp_timer_stop */
    invoke(r8);
    r10 = *(volatile u32 *)r3;
    r12 = 0x5dc;
    r13 = 0;
    r8 = literal_42000dd4;  /* esp_timer_start_once */
    invoke(r8);
block_4202dbd4: ;
    return;
}

/* 0x4202d1e0  sub_4202d1e0 */
void fn_sub_4202d1e0(void)
{
    frame_allocate(0x200);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    r7 = r2;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = *(volatile u8 *)r2;
    memory_barrier();
    *(volatile u32 *)(sp + 0x1dc) = r9;
    if (r8 == 0) goto block_4202d455;
    r8 = literal_42001c90;  /* 0x3fcc1fb0 */
    r9 = literal_42001c94;  /* 0xe02e4851 */
    r8 = r2 - r8;
    r8 = (s32)r8 >> 3;
    r8 = r8 * r9;
    r6 = r2 + 55;
    *(volatile u32 *)(sp + 12) = r8;
    r8 = sp + 28;
    *(volatile u32 *)(sp + 8) = r8;
    goto block_4202d3ca;
block_4202d216: ;
    r10 = r10 + 1;
    r10 = (r10 >> 0) & 0xffu;
    r5 = (r8 >> 0) & 0xffffu;
    r11 = r11 + 1;
    if (r10 != r2) goto block_4202d226;
    goto block_4202d44c;
block_4202d226: ;
    r8 = *(volatile u8 *)r11;
    r8 = r5 + r8;
    if ((s32)r12 >= (s32)r8) goto block_4202d216;
    r9 = *(volatile u8 *)(r7 + 3);
    if (r9 == 0) goto block_4202d25d;
    if (r10 != r2) goto block_4202d25d;
block_4202d236: ;
    r9 = sp - 32;
    r11 = r9 + 54;
    r12 = 0;
    r8 = 227;
    loop_remaining = r8; do {
        *(volatile u16 *)r11 = r12;
        r11 = r11 + 2;
    } while (--loop_remaining != 0);
block_4202d249: ;
    r4 = r5 + 6;
    r8 = (r4 >> 0) & 0xffffu;
    r11 = *(volatile u8 *)(r7 + 7);
    r3 = r5;
    *(volatile u32 *)(sp + 4) = r8;
    r2 = r10;
    goto block_4202d263;
block_4202d25d: ;
    if (r10 != 0) goto block_4202d414;
    goto block_4202d455;
block_4202d263: ;
    r10 = *(volatile u8 *)(r7 + 8);
    r13 = 1;
    r10 = r10 << 8;
    r10 = r11 | r10;
    r15 = *(volatile u8 *)(r7 + 9);
    *(volatile u16 *)(r9 + 54) = r10;
    r4 = r13;
block_4202d276: ;
    r8 = *(volatile u16 *)(r7 + 76);
    r10 = *(volatile u32 *)(sp + 8);
    r11 = 0x245;
    *(volatile u8 *)(r9 + 57) = r13;
    *(volatile u8 *)(r9 + 56) = r15;
    *(volatile u16 *)(r9 + 58) = r8;
    r12 = r3;
    r11 = r7 + r11;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
    r13 = *(volatile u32 *)(sp + 4);
    r11 = *(volatile u8 *)(r7 + 6);
    r12 = sp + 22;
    r10 = 50;
    r8 = literal_42000b14;  /* link_send_wait100 */
    invoke(r8);
    r10 = *(volatile u16 *)(r7 + 70);
    r9 = *(volatile u32 *)(r7 + 76);
    r10 = r10 + 1;
    r9 = r9 + r3;
    *(volatile u16 *)(r7 + 70) = r10;
    *(volatile u32 *)(r7 + 76) = r9;
    if (r4 == 0) goto block_4202d2d4;
    r6 = literal_42001ca8;  /* 0x3fca60fc */
    r11 = -1;
    r10 = r6;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = 0;
    *(volatile u8 *)r7 = r8;
    r10 = r6 | r6;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    goto block_4202d455;
block_4202d2d4: ;
    r9 = *(volatile u16 *)(r7 + 52);
    r10 = 0x340;
    r9 = unsigned_min(r9, r10);
    if (r5 >= r9) goto block_4202d2ec;
    r5 = r9 - r5;
    r5 = (r5 >> 0) & 0xffffu;
    r12 = r5;
    goto block_4202d2f0;
block_4202d2ec: ;
    r12 = 0;
    r5 = r12;
block_4202d2f0: ;
    r10 = 0x245;
    r10 = r7 + r10;
    r11 = r10 + r3;
    r8 = literal_42000a30;  /* rom_memmove */
    invoke(r8);
    r12 = *(volatile u8 *)(r7 + 54);
    *(volatile u16 *)(r7 + 52) = r5;
    r5 = r12 - r2;
    r12 = r5;
    r11 = r6 + r2;
    r10 = r6 | r6;
    r8 = literal_42000a30;  /* rom_memmove */
    invoke(r8);
    r9 = *(volatile u8 *)(r7 + 68);
    r10 = *(volatile u8 *)(r7 + 5);
    r8 = r2 + r9;
    *(volatile u8 *)(r7 + 54) = r5;
    *(volatile u8 *)(r7 + 68) = r8;
    if (r10 != 0) goto block_4202d3c4;
    r8 = *(volatile u8 *)(r7 + 7);
    if (r8 < 7) goto block_4202d32e;
    goto block_4202d3c4;
block_4202d32e: ;
    r9 = literal_42001c8c;  /* 0x3fcc2ad0 */
    r8 = r8 * 2u + r8;
    r8 = r8 * 8u - r8;
    r5 = r8 * 8u + r9;
    r8 = *(volatile u8 *)(r5 + 64);
    if (r8 == 0) goto block_4202d3c4;
    r9 = *(volatile u8 *)(r5 + 66);
    r8 = *(volatile u32 *)(sp + 12);
    r9 = sign_extend(r9, 7);
    r8 = (r8 >> 0) & 0xffu;
    if (r9 != r8) goto block_4202d3c4;
    r3 = *(volatile u8 *)(r5 + 65);
    if (r3 != 0) goto block_4202d3c4;
    r10 = literal_42001c98;  /* 0x3fca60f4 */
    r11 = -1;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = *(volatile u8 *)(r7 + 68);
    r9 = *(volatile u8 *)(r5 + 76);
    *(volatile u8 *)(r5 + 119) = r8;
    if (r9 != 2) goto block_4202d3a0;
    r9 = *(volatile u8 *)(r5 + 78);
    if (r9 != 0) goto block_4202d3a0;
    r3 = *(volatile u8 *)(r5 + 118);
    r10 = 11;
    r8 = r3 - r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r10 < r8) goto block_4202d395;
    r2 = *(volatile u16 *)(r5 + 82);
    r8 = 1;
    r4 = *(volatile u8 *)(r5 + 116);
    *(volatile u8 *)(r5 + 78) = r8;
    *(volatile u16 *)(r5 + 84) = r2;
    r3 = (r3 >> 0) & 0xfu;
    r5 = 1;
    goto block_4202d3a7;
block_4202d395: ;
    r3 = r9;
    r2 = r9;
    r4 = r9;
    r5 = r9;
    goto block_4202d3a7;
block_4202d3a0: ;
    r2 = r3;
    r4 = r3;
    r5 = r3 | r3;
block_4202d3a7: ;
    r10 = literal_42001c98;  /* 0x3fca60f4 */
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    r10 = *(volatile u8 *)(r7 + 7);
    r15 = r3;
    r14 = r2;
    r13 = r4;
    r12 = r5;
    r11 = r5 | r5;
    r8 = literal_42001cac;  /* sub_4037801c */
    invoke(r8);
block_4202d3c4: ;
    r8 = *(volatile u8 *)r7;
    if (r8 == 0) goto block_4202d455;
block_4202d3ca: ;
    r8 = *(volatile u16 *)(r7 + 70);
    r9 = *(volatile u16 *)(r7 + 72);
    r8 = r8 - r9;
    r8 = (r8 >> 0) & 0xffffu;
    if (r8 >= 2) goto block_4202d455;
    r2 = *(volatile u8 *)(r7 + 54);
    if (r2 == 0) goto block_4202d3ec;
    r10 = 0;
    r11 = r6;
    r5 = r10;
    r12 = 0x1c0;
    goto block_4202d226;
block_4202d3ec: ;
    r9 = *(volatile u8 *)(r7 + 3);
    if (r9 == 0) goto block_4202d455;
    r9 = sp - 32;
    r11 = r9 + 54;
    r12 = r2;
    r10 = 227;
    loop_remaining = r10; do {
        *(volatile u16 *)r11 = r12;
        r11 = r11 + 2;
    } while (--loop_remaining != 0);
block_4202d405: ;
    r3 = 0;
    r8 = 6;
    r11 = *(volatile u8 *)(r7 + 7);
    *(volatile u32 *)(sp + 4) = r8;
    r5 = r3;
    goto block_4202d263;
block_4202d414: ;
    r9 = sp - 32;
    r11 = r9 + 54;
    r12 = 0;
    r8 = 227;
    idle_cycle();
    loop_remaining = r8; do {
        *(volatile u16 *)r11 = r12;
        r11 = r11 + 2;
    } while (--loop_remaining != 0);
block_4202d429: ;
    r8 = *(volatile u8 *)(r7 + 7);
    r4 = r5 + 6;
    r13 = 0;
    *(volatile u8 *)(r9 + 54) = r8;
    r8 = (r4 >> 0) & 0xffffu;
    r3 = r5;
    *(volatile u32 *)(sp + 4) = r8;
    r2 = r10;
    r4 = r13;
    r15 = r13;
    goto block_4202d276;
block_4202d444: ;
    if (r5 != 0) goto block_4202d414;
    r3 = r5;
    goto block_4202d2d4;
block_4202d44c: ;
    r9 = *(volatile u8 *)(r7 + 3);
    if (r9 == 0) goto block_4202d444;
    goto block_4202d236;
block_4202d455: ;
    r8 = literal_42000080;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 0x1dc);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4202d46c;
    r8 = literal_420000ac;  /* __stack_chk_fail */
    invoke(r8);
block_4202d46c: ;
    return;
}

/* 0x4202d470  sub_4202d470 */
void fn_sub_4202d470(void)
{
    frame_allocate(128);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    r2 = 0;
    memory_barrier();
    r10 = *(volatile u32 *)r8;
    r3 = literal_42001c8c;  /* 0x3fcc2ad0 */
    memory_barrier();
    *(volatile u32 *)(sp + 92) = r10;
    r4 = r2 | r2;
block_4202d489: ;
    r8 = *(volatile u8 *)(r3 + 65);
    r10 = literal_42001c98;  /* 0x3fca60f4 */
    *(volatile u32 *)(sp + 8) = r8;
    r11 = -1;
    r8 = (r2 >> 0) & 0xffu;
    r5 = *(volatile u8 *)(r3 + 64);
    r7 = *(volatile u8 *)(r3 + 66);
    *(volatile u32 *)(sp + 12) = r8;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r9 = *(volatile u8 *)(r3 + 76);
    r6 = r4;
    if (r9 == 1) goto block_4202d4b9;
    r9 = r9 - 2;
    r9 = (r9 >> 0) & 0xffu;
    r6 = 2;
    if (r9 >= r6) goto block_4202d4b9;
    r6 = 1;
block_4202d4b9: ;
    r10 = literal_42001c98;  /* 0x3fca60f4 */
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    r10 = r2;
    r8 = literal_42001cb8;  /* sub_40377d8c */
    invoke(r8);
    r8 = literal_42001cb0;  /* 0x3fcc0aac */
    r9 = *(volatile u32 *)r8;
    if (r9 == 0) goto block_4202d4dd;
    r9 = *(volatile u32 *)(r9 + 84);
    r10 = r2;
    r11 = *(volatile u8 *)(r9 + 4);
    fn_sub_4202d19c();
block_4202d4dd: ;
    r9 = -1;
    r9 = r7 ^ r9;
    if ((r9 & (1u << 7)) == 0) goto block_4202d539;
    if (r5 == 0) goto block_4202d539;
    r7 = sign_extend(r7, 7);
    r5 = 0x588;
    r5 = r7 * r5;
    r8 = literal_42001c90;  /* 0x3fcc1fb0 */
    r9 = 0x588;
    r5 = r8 + r5;
    r10 = 1;
    r8 = 0;
    r7 = multiply_u16(r9, r7);
    *(volatile u8 *)(r5 + 3) = r10;
    *(volatile u8 *)(r5 + 4) = r8;
    r10 = -1;
    r8 = literal_42001c90;  /* 0x3fcc1fb0 */
    r9 = *(volatile u8 *)(r5 + 5);
    *(volatile u8 *)(r5 + 8) = r10;
    *(volatile u8 *)(r5 + 9) = r6;
    r7 = r7 + r8;
    if (r9 != 0) goto block_4202d52e;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    r9 = literal_420005f0;  /* 0x000f4240 */
    r10 = r10 + r9;
    r9 = r10 < r9;
    r11 = r11 + r9;
    *(volatile u32 *)(r5 + 40) = r10;
    *(volatile u32 *)(r5 + 44) = r11;
block_4202d52e: ;
    r10 = r7;
    fn_sub_4202d1e0();
    goto block_4202d574;
block_4202d539: ;
    r8 = *(volatile u32 *)(sp + 8);
    if (r8 == 1) goto block_4202d574;
    if (r5 == 0) goto block_4202d574;
    r9 = *(volatile u8 *)(r3 + 4);
    r8 = (r2 >> 0) & 0xffu;
    r9 = r9 << 8;
    r11 = sp + 28;
    r9 = r8 | r9;
    r10 = 16;
    loop_remaining = r10; do {
        *(volatile u32 *)r11 = r4;
        r11 = r11 + 4;
    } while (--loop_remaining != 0);
block_4202d558: ;
    *(volatile u16 *)(sp + 24) = r9;
    r9 = 3;
    r12 = sp + 24;
    r13 = 4;
    r11 = 0;
    r10 = 75;
    *(volatile u8 *)(r12 + 2) = r9;
    *(volatile u8 *)(r12 + 3) = r6;
    r8 = literal_42000b14;  /* link_send_wait100 */
    invoke(r8);
block_4202d574: ;
    r9 = *(volatile u8 *)(r3 + 1);
    if (r9 == 0) goto block_4202d5aa;
    r9 = *(volatile u8 *)(r3 + 10);
    r8 = *(volatile u32 *)(sp + 12);
    r9 = r9 << 8;
    r11 = sp + 28;
    r9 = r8 | r9;
    r10 = 16;
    loop_remaining = r10; do {
        *(volatile u32 *)r11 = r4;
        r11 = r11 + 4;
    } while (--loop_remaining != 0);
block_4202d590: ;
    *(volatile u16 *)(sp + 24) = r9;
    r9 = 3;
    r12 = sp + 24;
    r13 = 4;
    r11 = 0;
    r10 = 75;
    *(volatile u16 *)(r12 + 2) = r9;
    r8 = literal_42000b14;  /* link_send_wait100 */
    invoke(r8);
block_4202d5aa: ;
    r9 = 0;
    r8 = 0;
    *(volatile u16 *)r3 = r9;
    *(volatile u8 *)(r3 + 41) = r8;
    r9 = 168;
    r2 = r2 + 1;
    r3 = r3 + r9;
    if (r2 == 7) goto block_4202d5c1;
    goto block_4202d489;
block_4202d5c1: ;
    r7 = literal_42001c90;  /* 0x3fcc1fb0 */
    r6 = literal_42001cb4;  /* 0x00000b10 */
    r5 = 0x588;
    r6 = r7 + r6;
block_4202d5cc: ;
    r8 = *(volatile u8 *)r7;
    if (r8 == 0) goto block_4202d608;
    r8 = *(volatile u8 *)(r7 + 1);
    if (r8 == 0) goto block_4202d608;
    r8 = *(volatile u8 *)(r7 + 3);
    if (r8 != 0) goto block_4202d608;
    r10 = 1;
    *(volatile u8 *)(r7 + 4) = r8;
    r9 = *(volatile u8 *)(r7 + 5);
    r8 = 255;
    *(volatile u8 *)(r7 + 3) = r10;
    *(volatile u16 *)(r7 + 8) = r8;
    if (r9 != 0) goto block_4202d602;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    r9 = literal_420005f0;  /* 0x000f4240 */
    r8 = r10 + r9;
    r9 = r8 < r9;
    r11 = r11 + r9;
    *(volatile u32 *)(r7 + 40) = r8;
    *(volatile u32 *)(r7 + 44) = r11;
block_4202d602: ;
    r10 = r7 | r7;
    fn_sub_4202d1e0();
block_4202d608: ;
    r7 = r7 + r5;
    if (r6 != r7) goto block_4202d5cc;
    r8 = literal_42000080;  /* 0x3fcb3174 */
    r11 = literal_42001cb0;  /* 0x3fcc0aac */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 92);
    r10 = 0;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    *(volatile u32 *)r11 = r10;
    if (r9 == r8) goto block_4202d62d;
    r8 = literal_420000ac;  /* __stack_chk_fail */
    invoke(r8);
block_4202d62d: ;
    return;
}

/* 0x4202d764  sub_4202d764 */
void fn_sub_4202d764(void)
{
    frame_allocate(128);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    r7 = literal_42001c8c;  /* 0x3fcc2ad0 */
    r6 = r2 * 2u + r2;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r6 = r6 * 8u - r6;
    r8 = r6 * 8u + r7;
    memory_barrier();
    *(volatile u32 *)(sp + 92) = r9;
    r8 = *(volatile u8 *)(r8 + 64);
    r9 = r2 + r2;
    *(volatile u32 *)(sp + 8) = r9;
    r5 = r6 << 3;
    if (r8 == 0) goto block_4202d9f1;
    goto block_4202d9fd;
block_4202d791: ;
    r3 = r7 + r5;
    r10 = *(volatile u8 *)(r3 + 1);
    if (r10 == 0) goto block_4202d8bd;
    r10 = *(volatile u32 *)(r3 + 20);
    r8 = literal_42000ae8;  /* host_generation_is_applied */
    invoke(r8);
    if (r10 == 0) goto block_4202d9fd;
    r9 = literal_42001cc0;  /* 0x3fcc0a89 */
    r4 = 1;
    r10 = *(volatile u32 *)(r3 + 24);
    memory_barrier();
    *(volatile u8 *)r9 = r4;
    r8 = literal_42001ccc;  /* sub_40377988 */
    invoke(r8);
    if (r10 == 0) goto block_4202d800;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    r9 = *(volatile u8 *)(r3 + 40);
    if (r9 != 0) goto block_4202d7dd;
    r9 = literal_42000b84;  /* 0x0000c350 */
    r6 = r6 * 8u + r7;
    r10 = r10 + r9;
    r9 = r10 < r9;
    r11 = r11 + r9;
    *(volatile u8 *)(r3 + 40) = r4;
    *(volatile u32 *)(r6 + 32) = r10;
    *(volatile u32 *)(r6 + 36) = r11;
    goto block_4202d9fd;
block_4202d7dd: ;
    r9 = *(volatile u32 *)(r3 + 36);
    if ((s32)r11 >= (s32)r9) goto block_4202d7e5;
    goto block_4202d9fd;
block_4202d7e5: ;
    if (r9 != r11) goto block_4202d7f0;
    r8 = *(volatile u32 *)(r3 + 32);
    if (r10 >= r8) goto block_4202d7f0;
    goto block_4202d9fd;
block_4202d7f0: ;
    r8 = *(volatile u32 *)(sp + 8);
    r8 = r8 + r2;
    r8 = r8 * 8u - r8;
    r8 = r8 * 8u + r7;
    r10 = *(volatile u32 *)(r8 + 24);
    fn_out_mark_through_serial();
block_4202d800: ;
    r9 = literal_42001cb0;  /* 0x3fcc0aac */
    r4 = r7 + r5;
    r8 = 0;
    r9 = *(volatile u32 *)r9;
    *(volatile u8 *)(r4 + 40) = r8;
    *(volatile u8 *)(r4 + 1) = r8;
    r8 = *(volatile u8 *)(r4 + 10);
    if (r9 == 0) goto block_4202d81a;
    r9 = *(volatile u8 *)r4;
    if (r9 != 0) goto block_4202d84c;
block_4202d81a: ;
    r11 = r9;
    r10 = sp + 28;
    r9 = 16;
    loop_remaining = r9; do {
        *(volatile u32 *)r10 = r11;
        r10 = r10 + 4;
    } while (--loop_remaining != 0);
block_4202d828: ;
    *(volatile u8 *)(sp + 25) = r8;
    r8 = 3;
    *(volatile u8 *)(sp + 26) = r8;
    r8 = 0;
    r12 = sp + 24;
    r13 = 4;
    r11 = 0;
    *(volatile u8 *)r12 = r2;
    *(volatile u8 *)(r12 + 3) = r8;
    r10 = 75;
    r8 = literal_42000b14;  /* link_send_wait100 */
    invoke(r8);
    goto block_4202d8a8;
block_4202d84c: ;
    r13 = r2 * 2u + r2;
    r13 = r13 * 8u - r13;
    r13 = r13 * 8u + r7;
    r14 = *(volatile u8 *)(r4 + 41);
    r13 = r13 + 11;
    r12 = r8;
    r11 = -1;
    r10 = r2;
    r8 = literal_42001cd0;  /* sub_40379638 */
    invoke(r8);
    if (r10 != 0) goto block_4202d89b;
    r14 = *(volatile u8 *)(r4 + 10);
    r9 = sp + 28;
    r8 = 16;
    loop_remaining = r8; do {
        *(volatile u32 *)r9 = r10;
        r9 = r9 + 4;
    } while (--loop_remaining != 0);
block_4202d878: ;
    r8 = 2;
    *(volatile u8 *)(sp + 26) = r8;
    r8 = 0;
    r12 = sp + 24;
    r13 = 4;
    r11 = 0;
    *(volatile u8 *)r12 = r2;
    *(volatile u8 *)(r12 + 1) = r14;
    *(volatile u8 *)(r12 + 3) = r8;
    r10 = 75;
    r8 = literal_42000b14;  /* link_send_wait100 */
    invoke(r8);
    goto block_4202d8a8;
block_4202d89b: ;
    r8 = *(volatile u8 *)(r4 + 54);
    if (r8 == 0) goto block_4202d8a8;
    r10 = r2;
    r8 = literal_42001cd4;  /* sub_40378090 */
    invoke(r8);
block_4202d8a8: ;
    r8 = *(volatile u32 *)(sp + 8);
    r9 = 0;
    r8 = r8 + r2;
    r8 = r8 * 8u - r8;
    r8 = r8 * 8u + r7;
    *(volatile u8 *)(r8 + 41) = r9;
    *(volatile u8 *)(r8 + 54) = r9;
    goto block_4202d9ea;
block_4202d8bd: ;
    r11 = literal_42001c90;  /* 0x3fcc1fb0 */
    r9 = literal_42001cb4;  /* 0x00000b10 */
    r4 = r11;
    r9 = r11 + r9;
    r3 = r10;
    r12 = 0x588;
block_4202d8cc: ;
    r10 = *(volatile u8 *)r4;
    if (r10 == 0) goto block_4202d906;
    r10 = *(volatile u8 *)(r4 + 1);
    if (r10 == 0) goto block_4202d906;
    r10 = *(volatile u8 *)(r4 + 2);
    if (r10 != 0) goto block_4202d906;
    r10 = *(volatile u8 *)(r4 + 7);
    if (r10 != r2) goto block_4202d906;
    r10 = *(volatile u32 *)(r4 + 20);
    r8 = literal_42000ae8;  /* host_generation_is_applied */
    invoke(r8);
    r9 = literal_42001cc8;  /* 0x3fcc2ac0 */
    r12 = 0x588;
    if (r10 == 0) goto block_4202d906;
    if (r3 == 0) goto block_4202d904;
    r13 = *(volatile u32 *)(r3 + 28);
    r10 = *(volatile u32 *)(r4 + 28);
    if ((s32)r10 < (s32)r13) goto block_4202d904;
    if (r13 != r10) goto block_4202d906;
    r10 = *(volatile u32 *)(r3 + 24);
    r13 = *(volatile u32 *)(r4 + 24);
    if (r13 >= r10) goto block_4202d906;
block_4202d904: ;
    r3 = r4;
block_4202d906: ;
    r4 = r4 + r12;
    if (r4 != r9) goto block_4202d8cc;
    if (r3 == 0) goto block_4202d9fd;
    r9 = literal_42001cb0;  /* 0x3fcc0aac */
    r4 = 1;
    r9 = *(volatile u32 *)r9;
    *(volatile u8 *)(r3 + 2) = r4;
    if (r9 != 0) goto block_4202d931;
    *(volatile u8 *)(r3 + 4) = r9;
    r10 = *(volatile u8 *)(r3 + 5);
    r9 = 255;
    *(volatile u8 *)(r3 + 3) = r4;
    *(volatile u16 *)(r3 + 8) = r9;
    if (r10 != 0) goto block_4202d9da;
    goto block_4202d9c6;
block_4202d931: ;
    r8 = *(volatile u32 *)(sp + 8);
    r9 = r8 + r2;
    r9 = r9 * 8u - r9;
    r9 = r9 * 8u + r7;
    r10 = *(volatile u8 *)r9;
    if (r10 != 0) goto block_4202d969;
    *(volatile u8 *)(r3 + 4) = r10;
    r9 = *(volatile u8 *)(r3 + 5);
    r10 = 252;
    *(volatile u8 *)(r3 + 3) = r4;
    *(volatile u16 *)(r3 + 8) = r10;
    if (r9 != 0) goto block_4202d9da;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    r9 = literal_420005f0;  /* 0x000f4240 */
    r10 = r10 + r9;
    r9 = r10 < r9;
    r11 = r11 + r9;
    *(volatile u32 *)(r3 + 40) = r10;
    *(volatile u32 *)(r3 + 44) = r11;
    goto block_4202d9da;
block_4202d969: ;
    *(volatile u32 *)(sp + 12) = r9;
    fn_get_42036348();
    r9 = *(volatile u32 *)(sp + 12);
    r11 = literal_42001c90;  /* 0x3fcc1fb0 */
    r14 = r10 | r10;
    if (r10 == 0) goto block_4202d991;
    r10 = 0;
    *(volatile u8 *)(r3 + 4) = r10;
    r9 = *(volatile u8 *)(r3 + 5);
    r10 = 250;
    *(volatile u8 *)(r3 + 3) = r4;
    *(volatile u16 *)(r3 + 8) = r10;
    if (r9 != 0) goto block_4202d9da;
    goto block_4202d9c6;
block_4202d991: ;
    r10 = literal_42001c94;  /* 0xe02e4851 */
    r11 = r3 - r11;
    r11 = (s32)r11 >> 3;
    r11 = r11 * r10;
    r12 = *(volatile u8 *)(r9 + 4);
    r9 = -2;
    *(volatile u8 *)(r3 + 10) = r9;
    r13 = r3 + 11;
    r11 = sign_extend(r11, 7);
    r10 = r2;
    r8 = literal_42001cd0;  /* sub_40379638 */
    invoke(r8);
    if (r10 != 0) goto block_4202d9e2;
    *(volatile u8 *)(r3 + 4) = r10;
    r9 = *(volatile u8 *)(r3 + 5);
    r10 = 251;
    *(volatile u8 *)(r3 + 3) = r4;
    *(volatile u16 *)(r3 + 8) = r10;
    if (r9 != 0) goto block_4202d9da;
block_4202d9c6: ;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    r12 = literal_420005f0;  /* 0x000f4240 */
    r9 = r10 + r12;
    r12 = r9 < r12;
    r11 = r11 + r12;
    *(volatile u32 *)(r3 + 40) = r9;
    *(volatile u32 *)(r3 + 44) = r11;
block_4202d9da: ;
    r10 = r3;
    fn_sub_4202d1e0();
    goto block_4202d9ea;
block_4202d9e2: ;
    r11 = r3;
    r10 = r2 | r2;
    fn_sub_4202d630();
block_4202d9ea: ;
    r8 = r7 + r5;
    r8 = *(volatile u8 *)(r8 + 64);
    if (r8 != 0) goto block_4202d9fd;
block_4202d9f1: ;
    if (r2 != 0) goto block_4202d791;
    r8 = literal_42001cc4;  /* 0x3fcc0a98 */
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_4202d791;
block_4202d9fd: ;
    r8 = literal_42000080;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 92);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4202da14;
    r8 = literal_420000ac;  /* __stack_chk_fail */
    invoke(r8);
block_4202da14: ;
    return;
}
