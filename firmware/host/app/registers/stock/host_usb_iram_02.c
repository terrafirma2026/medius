#include "registers.h"

/* 0x4038df74  vendor_history_append */
void fn_vendor_history_append(void)
{
    frame_allocate(48);
    fn_esp_timer_get_time();
    r8 = *(volatile u8 *)(r2 + 31);
    r5 = r10 | r10;
    r4 = r11 | r11;
    if (r8 == 3) goto block_4038df89;
    goto block_4038e051;
block_4038df89: ;
    r8 = *(volatile u32 *)(r2 + 8);
    if (r8 == 0) goto block_4038e051;
    memory_barrier();
    r8 = *(volatile u16 *)(r2 + 40);
    r8 = (r8 >> 0) & 0xffffu;
    if (r8 < 2) goto block_4038dfad;
    memory_barrier();
    r8 = *(volatile u16 *)(r2 + 40);
    r8 = (r8 >> 0) & 0xffffu;
    if (r8 < 3) goto block_4038dfe6;
    goto block_4038e051;
block_4038dfad: ;
    r9 = literal_403750b4;  /* 0x3fcbc1e8 */
    memory_barrier();
    r8 = *(volatile u8 *)r9;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_4038dfc0;
    r8 = *(volatile u8 *)(r2 + 33);
    if (r8 != 0) goto block_4038dfc8;
block_4038dfc0: ;
    r10 = *(volatile u8 *)(r2 + 32);
    goto block_4038dfd1;
block_4038dfc8: ;
    memory_barrier();
    r10 = *(volatile u8 *)r9;
    r10 = (r10 >> 0) & 0xffu;
block_4038dfd1: ;
    if (r10 == 0) goto block_4038dfe6;
    if (r10 == 1) goto block_4038dfe6;
    r8 = 1;
block_4038dfd8: ;
    r8 = r8 + r8;
    r8 = (r8 >> 0) & 0xffffu;
    r9 = r8 + r8;
    if (r10 >= r9) goto block_4038dfd8;
    if (r8 >= 2) goto block_4038e051;
block_4038dfe6: ;
    fn_host_phase_gate_open();
    *(volatile u32 *)(sp + 12) = r10;
    fn_xPortInIsrContext();
    r6 = literal_403746d8;  /* 0x3fca60d8 */
    r11 = -1;
    r10 = r6;
    fn_xPortEnterCriticalTimeout();
    r7 = *(volatile u8 *)(r2 + 72);
    r12 = r5 | r4;
    r7 = r7 + 1;
    r7 = (r7 >> 0) & 0xffu;
    r8 = (r7 >> 0) & 0x7u;
    r8 = r8 + 6;
    r11 = 1;
    r10 = 0;
    *(volatile u8 *)(r2 + 72) = r7;
    r8 = r8 * 8u + r2;
    if (r12 != 0) r11 = r5;
    if (r12 != 0) r10 = r4;
    r9 = *(volatile u32 *)(sp + 12);
    *(volatile u32 *)(r8 + 72) = r11;
    *(volatile u32 *)(r8 + 76) = r10;
    if (r9 == 0) goto block_4038e07f;
    r8 = literal_403750c8;  /* 0x0007a120 */
    r5 = r5 + r8;
    r8 = r5 < r8;
    r11 = r4 + r8;
    r8 = 0;
    *(volatile u32 *)(r2 + 104) = r5;
    *(volatile u32 *)(r2 + 108) = r11;
    *(volatile u32 *)(r2 + 88) = r8;
    *(volatile u32 *)(r2 + 92) = r8;
    goto block_4038e07f;
block_4038e040: ;
    r8 = (r7 >> 0) & 0x7u;
    r8 = r8 * 8u + r2;
    *(volatile u32 *)(r8 + 120) = r5;
    *(volatile u32 *)(r8 + 124) = r4;
    goto block_4038e07f;
block_4038e051: ;
    fn_xPortInIsrContext();
    r6 = literal_403746d8;  /* 0x3fca60d8 */
    r11 = -1;
    r10 = r6;
    fn_xPortEnterCriticalTimeout();
    r7 = *(volatile u8 *)(r2 + 72);
    r8 = r5 | r4;
    r7 = r7 + 1;
    r7 = (r7 >> 0) & 0xffu;
    *(volatile u8 *)(r2 + 72) = r7;
    if (r8 != 0) goto block_4038e040;
    r8 = (r7 >> 0) & 0x7u;
    r8 = r8 * 8u + r2;
    r9 = 1;
    *(volatile u32 *)(r8 + 120) = r9;
    r9 = 0;
    *(volatile u32 *)(r8 + 124) = r9;
block_4038e07f: ;
    fn_xPortInIsrContext();
    r10 = r6 | r6;
    fn_vPortExitCritical();
    r2 = r7;
    return;
}

/* 0x4038e08c  vendor_history_drop */
void fn_vendor_history_drop(void)
{
    frame_allocate(32);
    fn_xPortInIsrContext();
    r10 = literal_403746d8;  /* 0x3fca60d8 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r8 = *(volatile u8 *)(r2 + 72);
    r8 = r8 - r3;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 >= 8) goto block_4038e0b8;
    r3 = (r3 >> 0) & 0x7u;
    r3 = r3 + 6;
    r2 = r3 * 8u + r2;
    r8 = 0;
    *(volatile u32 *)(r2 + 72) = r8;
    *(volatile u32 *)(r2 + 76) = r8;
block_4038e0b8: ;
    if (r4 == 0) goto block_4038e0c3;
    r9 = literal_403746f8;  /* 0x3fcbc1e4 */
    r8 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    *(volatile u32 *)r9 = r8;
block_4038e0c3: ;
    fn_xPortInIsrContext();
    r10 = literal_403746d8;  /* 0x3fca60d8 */
    fn_vPortExitCritical();
    return;
}

/* 0x4038e908  vendor_sorted_indices */
void fn_vendor_sorted_indices(void)
{
    frame_allocate(96);
    r8 = literal_40374428;  /* 0x3fcb3174 */
    r9 = r2;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r10 = 0;
    r13 = literal_403746d4;  /* 0x3fcbd370 */
    *(volatile u32 *)(sp + 12) = r2;
    memory_barrier();
    *(volatile u32 *)(sp + 60) = r8;
    r2 = r10;
    r5 = sp + 30;
    r3 = sp + 28;
    r4 = r9 - 1;
    r7 = 200;
    r15 = 15;
block_4038e930: ;
    r8 = *(volatile u8 *)(r13 + 42);
    if (r8 == 0) goto block_4038e98a;
    r8 = *(volatile u32 *)r13;
    if (r8 != 0) goto block_4038e98a;
    r6 = r2 + 1;
    r14 = *(volatile u16 *)(r13 + 24);
    r6 = (r6 >> 0) & 0xffu;
    if (r2 == 0) goto block_4038e954;
    r11 = r2 - 1;
    r11 = (r11 >> 0) & 0xffu;
    r9 = r2 * 2u + r3;
    r8 = r4 + r2;
    r11 = r11 + 1;
    goto block_4038e975;
block_4038e954: ;
    r8 = *(volatile u32 *)(sp + 12);
    r2 = 0;
    goto block_4038e97e;
block_4038e95c: ;
    *(volatile u16 *)(r9 + 2) = r12;
    r12 = *(volatile u8 *)r8;
    r2 = r2 - 1;
    *(volatile u8 *)(r8 + 1) = r12;
    r9 = r9 - 2;
    r8 = r8 - 1;
    r11 = r11 - 1;
    if (r11 != 0) goto block_4038e975;
    goto block_4038e954;
block_4038e975: ;
    r12 = *(volatile u16 *)r9;
    if (r14 < r12) goto block_4038e95c;
    r8 = r8 + 1;
block_4038e97e: ;
    r2 = r2 * 2u + r5;
    *(volatile u16 *)r2 = r14;
    *(volatile u8 *)r8 = r10;
    r2 = r6 | r6;
block_4038e98a: ;
    r10 = r10 + 1;
    r10 = (r10 >> 0) & 0xffu;
    r13 = r13 + r7;
    if (r10 != r15) goto block_4038e930;
    r8 = literal_40374428;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 60);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4038e9a8;
    fn___stack_chk_fail();
block_4038e9a8: ;
    return;
}

/* 0x4038eebc  hid_rearm_with_credit_gate */
void fn_hid_rearm_with_credit_gate(void)
{
    frame_allocate(32);
    fn_esp_timer_get_time();
    r7 = r2;
    r4 = r10;
    r2 = r11;
    fn_xPortInIsrContext();
    r10 = literal_403746d8;  /* 0x3fca60d8 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r8 = literal_403750d0;  /* 0x3fca60d6 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4038ef48;
    fn_host_get_forwarding_inhibit();
    memory_barrier();
    r8 = *(volatile u8 *)(r7 + 62);
    if (r10 != 0) goto block_4038ef4e;
block_4038eeee: ;
    r6 = 0;
    memory_barrier();
    *(volatile u8 *)(r7 + 184) = r6;
    fn_xPortInIsrContext();
    r10 = literal_403746d8;  /* 0x3fca60d8 */
    fn_vPortExitCritical();
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)(r7 + 44) = r8;
    r11 = 0;
    r10 = r7 | r7;
    fn_hid_submit_read();
    r8 = -6;
    r2 = r10;
    if (r10 == r8) goto block_4038ef1a;
    goto block_4038f058;
block_4038ef1a: ;
    goto block_4038f053;
block_4038ef1e: ;
    r12 = *(volatile u8 *)(r7 + 75);
    r8 = *(volatile u8 *)(r7 + 72);
    r11 = 8;
    if (r12 == 0) goto block_4038ef70;
    goto block_4038ef59;
block_4038ef2c: ;
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)(r7 + 44) = r8;
    memory_barrier();
    *(volatile u8 *)(r7 + 184) = r8;
    fn_xPortInIsrContext();
    r10 = literal_403746d8;  /* 0x3fca60d8 */
    fn_vPortExitCritical();
    goto block_4038f053;
block_4038ef48: ;
    memory_barrier();
    r8 = *(volatile u8 *)(r7 + 62);
block_4038ef4e: ;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4038ef2c;
    goto block_4038ef1e;
block_4038ef59: ;
    r9 = *(volatile u8 *)(r7 + 73);
    r12 = *(volatile u8 *)(r7 + 74);
    if (r8 != r9) goto block_4038ef65;
    goto block_4038f000;
block_4038ef65: ;
    r11 = r8 - r9;
    r11 = (r11 >> 0) & 0xffu;
    r9 = 8;
    r11 = unsigned_min(r11, r9);
block_4038ef70: ;
    r11 = r8 - r11;
    r13 = *(volatile u8 *)(r7 + 116);
    r11 = (r11 >> 0) & 0xffu;
block_4038ef79: ;
    r9 = (r8 >> 0) & 0x7u;
    r9 = r9 * 8u + r7;
    r10 = *(volatile u32 *)(r9 + 120);
    r9 = *(volatile u32 *)(r9 + 124);
    if (r13 == 0) goto block_4038ef9c;
    r6 = *(volatile u8 *)(r7 + 117);
block_4038ef8a: ;
    r15 = r8 - r6;
    r15 = (r15 >> 0) & 0xffu;
    if (r6 == r8) goto block_4038ef9c;
    r5 = 8;
    r14 = r10 | r9;
    if (r5 >= r15) goto block_4038efa4;
block_4038ef9c: ;
    r15 = r10 | r9;
    if (r15 != 0) goto block_4038efd4;
    goto block_4038eff4;
block_4038efa4: ;
    r9 = r8 - 1;
    if (r14 != 0) goto block_4038efb9;
    r8 = (r9 >> 0) & 0xffu;
    r9 = (r8 >> 0) & 0x7u;
    r9 = r9 + 6;
    r9 = r9 * 8u + r7;
    if (r8 == r11) goto block_4038f000;
    goto block_4038efc9;
block_4038efb9: ;
    r8 = (r9 >> 0) & 0xffu;
    r9 = (r8 >> 0) & 0x7u;
    r9 = r9 + 6;
    r9 = r9 * 8u + r7;
    r12 = r12 + 1;
    if (r11 == r8) goto block_4038f000;
block_4038efc9: ;
    r10 = *(volatile u32 *)(r9 + 72);
    r9 = *(volatile u32 *)(r9 + 76);
    goto block_4038ef8a;
block_4038efd4: ;
    r14 = *(volatile u32 *)(r7 + 112);
    r6 = *(volatile u32 *)(r7 + 84);
    r15 = (s32)r14 >> 31;
    r10 = r14 + r10;
    r15 = r15 + r9;
    r9 = r10 < r14;
    r15 = r15 + r9;
    if ((s32)r6 < (s32)r15) goto block_4038eff2;
    if (r6 != r15) goto block_4038eff4;
    r9 = *(volatile u32 *)(r7 + 80);
    if (r9 >= r10) goto block_4038eff4;
block_4038eff2: ;
    r12 = r12 + 1;
block_4038eff4: ;
    r8 = r8 - 1;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == r11) goto block_4038f000;
    goto block_4038ef79;
block_4038f000: ;
    r9 = *(volatile u32 *)(r7 + 108);
    r8 = 255;
    r10 = *(volatile u8 *)(r7 + 77);
    r8 = unsigned_min(r12, r8);
    if ((s32)r2 < (s32)r9) goto block_4038f018;
    if (r9 != r2) goto block_4038f01d;
    r9 = *(volatile u32 *)(r7 + 104);
    if (r4 >= r9) goto block_4038f01d;
block_4038f018: ;
    r10 = r10 + 1;
    goto block_4038f04a;
block_4038f01d: ;
    r9 = *(volatile u32 *)(r7 + 88);
    r11 = *(volatile u32 *)(r7 + 92);
    r12 = r9 | r11;
    if (r12 == 0) goto block_4038f04a;
    r12 = r4 < r9;
    r2 = r2 - r11;
    r11 = *(volatile u32 *)(r7 + 100);
    r2 = r2 - r12;
    r9 = r4 - r9;
    r12 = 1;
    if ((s32)r2 < (s32)r11) goto block_4038f048;
    if (r11 != r2) goto block_4038f046;
    r11 = *(volatile u32 *)(r7 + 96);
    if (r9 < r11) goto block_4038f048;
block_4038f046: ;
    r12 = 0;
block_4038f048: ;
    r10 = r10 + r12;
block_4038f04a: ;
    if ((s32)r8 >= (s32)r10) goto block_4038f050;
    goto block_4038eeee;
block_4038f050: ;
    goto block_4038f067;
block_4038f053: ;
    r2 = 0;
    goto block_4038f084;
block_4038f058: ;
    if ((s32)r10 >= 0) goto block_4038f084;
    memory_barrier();
    *(volatile u8 *)(r7 + 44) = r6;
    goto block_4038f084;
block_4038f067: ;
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)(r7 + 44) = r8;
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)(r7 + 184) = r8;
    fn_xPortInIsrContext();
    r10 = literal_403746d8;  /* 0x3fca60d8 */
    r2 = 1;
    fn_vPortExitCritical();
block_4038f084: ;
    return;
}

/* 0x403918e0  host_recent_phase_within_tolerance */
void fn_host_recent_phase_within_tolerance(void)
{
    frame_allocate(32);
    fn_xPortInIsrContext();
    r10 = literal_40375278;  /* 0x3fca611c */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r8 = literal_40375280;  /* 0x3fcc3550 */
    r9 = literal_4037527c;  /* 0x3fcc3548 */
    r5 = *(volatile u32 *)r8;
    r7 = *(volatile u32 *)r9;
    r6 = *(volatile u32 *)(r9 + 4);
    r2 = *(volatile u32 *)(r8 + 4);
    fn_xPortInIsrContext();
    r10 = literal_40375278;  /* 0x3fca611c */
    fn_vPortExitCritical();
    r8 = r7 | r6;
    if (r8 != 0) goto block_40391910;
block_4039190a: ;
    r2 = 0;
    goto block_40391947;
block_40391910: ;
    sp = sp | sp;
    fn_esp_timer_get_time();
    r8 = r10 < r7;
    r11 = r11 - r6;
    r11 = r11 - r8;
    r10 = r10 - r7;
    if ((s32)r11 >= 1) goto block_4039190a;
    if (r11 != 0) goto block_4039192d;
    r8 = literal_40375284;  /* 0x00030d3f */
    if (r8 < r10) goto block_4039190a;
block_4039192d: ;
    r9 = literal_4037528c;  /* 0x0000c34f */
    r10 = 1;
    r8 = r5 + r9;
    r9 = r8 < r9;
    r9 = r2 + r9;
    if (r9 != 0) goto block_40391942;
    r9 = literal_40375288;  /* 0x0001869e */
    if (r9 >= r8) goto block_40391944;
block_40391942: ;
    r10 = 0;
block_40391944: ;
    r2 = (r10 >> 0) & 0xffu;
block_40391947: ;
    return;
}
