#include "registers.h"

/* 0x403833b8  sub_403833b8 */
void fn_sub_403833b8(void)
{
    frame_allocate(32);
    fn_xPortInIsrContext();
    r10 = literal_40374b70;  /* 0x3fcb84dc */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r8 = literal_40374b40;  /* 0x3fcd1bd8 */
    r9 = *(volatile u8 *)r8;
    if (r9 == 0) goto block_403833e6;
    r9 = *(volatile u8 *)(r8 + 57);
    if (r9 == 0) goto block_403833e6;
    r8 = *(volatile u8 *)(r8 + 58);
    if (r8 != 0) goto block_403833e6;
    r9 = literal_40374a6c;  /* 0x60080b08 */
    r8 = literal_40374b3c;  /* 0x00002010 */
    memory_barrier();
    r9 = *(volatile u32 *)r9;
    if ((r9 & r8) != 0) goto block_403833f1;
block_403833e6: ;
    fn_xPortInIsrContext();
    r10 = literal_40374b70;  /* 0x3fcb84dc */
    fn_vPortExitCritical();
    return;
block_403833f1: ;
    fn_ep0_sample_time();
    fn_sub_403809c0();
    goto block_403833e6;
}

/* 0x4038290c  sub_4038290c */
void fn_sub_4038290c(void)
{
    frame_allocate(32);
    fn_xPortInIsrContext();
    r10 = literal_40374b70;  /* 0x3fcb84dc */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r8 = literal_40374b40;  /* 0x3fcd1bd8 */
    r12 = literal_40374b74;  /* 0x3fcd1b0b */
    r9 = 0;
    r10 = 0;
    memory_barrier();
    *(volatile u8 *)r12 = r9;
    r11 = literal_40374b64;  /* 0x3fcd1b08 */
    *(volatile u8 *)r8 = r9;
    r12 = literal_40374bb8;  /* 0x3fcd1b68 */
    *(volatile u32 *)(r8 + 56) = r10;
    *(volatile u32 *)(r8 + 104) = r10;
    *(volatile u32 *)(r8 + 108) = r10;
    *(volatile u8 *)(r8 + 113) = r10;
    *(volatile u8 *)(r8 + 120) = r9;
    *(volatile u8 *)(r8 + 119) = r9;
    *(volatile u8 *)(r8 + 115) = r9;
    r8 = literal_40374b48;  /* 0x3fcd1b09 */
    r7 = *(volatile u8 *)r11;
    *(volatile u32 *)r12 = r10;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    *(volatile u8 *)r11 = r9;
    fn_xPortInIsrContext();
    r10 = literal_40374b70;  /* 0x3fcb84dc */
    fn_vPortExitCritical();
    if (r7 != 0) goto block_40382965;
    return;
block_40382965: ;
    fn_sub_4037f8e4();
    return;
}

/* 0x40383138  sub_40383138 */
void fn_sub_40383138(void)
{
    frame_allocate(48);
    r8 = 0;
    r3 = (r3 >> 0) & 0xffu;
    r10 = 1;
    r9 = 1;
    if (r3 == 0) r10 = r8;
    if (r5 == 0) r9 = r8;
    r5 = r10 | r9;
    if (r5 == 0) goto block_40383155;
    r5 = r8;
    r2 = r5;
    return;
block_40383155: ;
    fn_xPortInIsrContext();
    r10 = literal_40374b70;  /* 0x3fcb84dc */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r3 = literal_40374b40;  /* 0x3fcd1bd8 */
    r9 = *(volatile u8 *)r3;
    if (r9 == 0) goto block_40383195;
    r9 = *(volatile u8 *)(r3 + 4);
    if (r9 == 0) goto block_40383195;
    r10 = *(volatile u32 *)(r3 + 52);
    if (r10 < 2) goto block_40383195;
    *(volatile u32 *)(sp + 12) = r9;
    fn_app_4037eccc_is_control_stage_available();
    if (r10 != 0) goto block_40383195;
    r10 = *(volatile u8 *)(r3 + 57);
    if (r10 != 0) goto block_40383195;
    r8 = 1;
    r10 = *(volatile u8 *)(r3 + 3);
    *(volatile u8 *)(r3 + 57) = r8;
    *(volatile u8 *)(r3 + 61) = r2;
    *(volatile u32 *)(r3 + 72) = r4;
    r9 = *(volatile u32 *)(sp + 12);
    if (r10 != 0) goto block_403831a2;
    r5 = r9;
block_40383195: ;
    fn_xPortInIsrContext();
    r10 = literal_40374b70;  /* 0x3fcb84dc */
    r2 = r5;
    fn_vPortExitCritical();
    return;
block_403831a2: ;
    r11 = *(volatile u32 *)(r3 + 32);
    r10 = *(volatile u32 *)(r3 + 52);
    r12 = *(volatile u32 *)(r3 + 36);
    r10 = r10 + r11;
    r11 = r10 < r11;
    r8 = 1;
    r13 = -4;
    r12 = r12 + r11;
    *(volatile u8 *)(r3 + 58) = r8;
    r10 = r10 + r13;
    r11 = r12 - 1;
    if (r10 >= r13) goto block_403831c1;
    r11 = r12;
block_403831c1: ;
    *(volatile u32 *)(r3 + 88) = r10;
    *(volatile u32 *)(r3 + 92) = r11;
    *(volatile u32 *)(sp + 12) = r9;
    fn_ep0_sample_time();
    fn_sub_403807b4();
    r9 = *(volatile u32 *)(sp + 12);
    r5 = r9;
    goto block_40383195;
}

/* 0x403837bc  sub_403837bc */
void fn_sub_403837bc(void)
{
    frame_allocate(32);
    r8 = *(volatile u8 *)(r2 + 60);
    r9 = *(volatile u8 *)(r2 + 66);
    r8 = (r8 >> 0) & 0xfu;
    if (r9 == 0) goto block_403837f0;
    r2 = r2 + 0x200;
    r9 = *(volatile u8 *)(r2 + 252);
    if (r9 != 0) goto block_403837fc;
block_403837d2: ;
    r9 = literal_4037494c;  /* 0x60080908 */
    r8 = r8 << 5;
    r8 = r8 + r9;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r2 = 0;
    if ((r9 & (1u << 13)) == 0) goto block_403837ee;
    r9 = literal_40374a84;  /* 0x00002000 */
    r2 = 1;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
block_403837ee: ;
    return;
block_403837f0: ;
    memory_barrier();
    r9 = *(volatile u8 *)(r2 + 76);
    r9 = (r9 >> 0) & 0xffu;
    if (r9 == 0) goto block_403837d2;
block_403837fc: ;
    r9 = literal_403746ec;  /* 0x03004048 */
    r2 = 0;
    r9 = r8 + r9;
    r9 = r9 << 5;
    memory_barrier();
    r9 = *(volatile u32 *)r9;
    if ((s32)r9 >= 0) goto block_403837d2;
    return;
}

/* 0x40383810  sub_40383810 */
void fn_sub_40383810(void)
{
    frame_allocate(48);
    r5 = r2 | r2;
    r2 = r2 << 5;
    r7 = literal_40374664;  /* 0x3fcd1c90 */
    r2 = r2 + r5;
    r2 = r2 << 5;
    r6 = r7 + r2;
    r8 = 0x268;
    r8 = r6 + r8;
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r9 = 0x2b0;
    r11 = (r8 >> 0) & 0x7u;
    r9 = r6 + r9;
    r12 = *(volatile u8 *)r9;
    r10 = r11 << 5;
    r10 = r10 + r11;
    r11 = 64;
    r9 = r2 + 88;
    r12 = unsigned_min(r12, r11);
    r11 = 0x270;
    r10 = r10 * 2u + r9;
    r11 = r2 + r11;
    r11 = r7 + r11;
    r10 = r7 + r10;
    r4 = (r8 >> 0) & 0x7u;
    *(volatile u32 *)(sp + 12) = r12;
    r8 = literal_40374574;  /* rom_memcpy */
    invoke(r8);
    r8 = r4 << 5;
    r8 = r8 + r4;
    r8 = r8 * 2u + r2;
    r7 = r7 + r8;
    r9 = 153;
    r10 = 0;
    r9 = r7 + r9;
    r12 = *(volatile u32 *)(sp + 12);
    r11 = 0x2b1;
    r8 = 0x269;
    r8 = r6 + r8;
    *(volatile u8 *)r9 = r10;
    r6 = r6 + r11;
    r9 = 1;
    *(volatile u8 *)r6 = r10;
    *(volatile u8 *)(r7 + 152) = r12;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    r10 = r5;
    fn_sub_403a16d4();
    return;
}

/* 0x403831d8  sub_403831d8 */
void fn_sub_403831d8(void)
{
    frame_allocate(48);
    r8 = (r3 >> 0) & 0x7fu;
    r7 = r2;
    r3 = (r3 >> 0) & 0xffu;
    if (r8 == 0) goto block_403831e9;
    r2 = 0;
block_403831e7: ;
    return;
block_403831e9: ;
    fn_xPortInIsrContext();
    r10 = literal_40374b70;  /* 0x3fcb84dc */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r8 = literal_40374b40;  /* 0x3fcd1bd8 */
    r2 = *(volatile u8 *)r8;
    if (r2 != 0) goto block_4038320d;
block_403831fe: ;
    r2 = 0;
block_40383201: ;
    fn_xPortInIsrContext();
    r10 = literal_40374b70;  /* 0x3fcb84dc */
    fn_vPortExitCritical();
    return;
block_4038320d: ;
    fn_app_4037eccc_is_control_stage_available();
    if (r10 != 0) goto block_403831fe;
    r8 = literal_40374b40;  /* 0x3fcd1bd8 */
    r8 = *(volatile u8 *)(r8 + 1);
    if (r8 != 0) goto block_403831fe;
    fn_ep0_sample_time();
    r8 = literal_40374b40;  /* 0x3fcd1bd8 */
    r12 = *(volatile u32 *)(r8 + 24);
    r9 = *(volatile u32 *)(r8 + 40);
    r8 = *(volatile u32 *)(r8 + 28);
    r9 = r9 + r12;
    r12 = r9 < r12;
    r8 = r8 + r12;
    r13 = r8 - 1;
    if (r9 != 0) r13 = r8;
    r9 = r9 - 1;
    if ((s32)r11 < (s32)r13) goto block_40383241;
    if (r13 != r11) goto block_4038328c;
    if (r10 >= r9) goto block_4038328c;
block_40383241: ;
    r12 = r9 < r10;
    r8 = r13 - r11;
    r8 = r8 - r12;
    r12 = r9 - r10;
    if ((s32)r8 >= 1) goto block_40383262;
    if (r8 != 0) goto block_40383259;
    r8 = 60;
    if (r8 < r12) goto block_40383262;
block_40383259: ;
    r8 = literal_40374b40;  /* 0x3fcd1bd8 */
    r12 = *(volatile u8 *)(r8 + 59);
    if (r12 == 0) goto block_40383298;
block_40383262: ;
    r8 = literal_40374b40;  /* 0x3fcd1bd8 */
    r14 = 2;
    r12 = *(volatile u8 *)(r8 + 63);
    r8 = 1;
    if (r3 != 0) r8 = r14;
    r14 = literal_40374b40;  /* 0x3fcd1bd8 */
    r8 = r8 | r12;
    r12 = 1;
    *(volatile u8 *)(r14 + 59) = r12;
    *(volatile u8 *)(r14 + 62) = r7;
    *(volatile u8 *)(r14 + 63) = r8;
    *(volatile u32 *)(r14 + 96) = r9;
    *(volatile u32 *)(r14 + 100) = r13;
    fn_sub_403807b4();
    goto block_40383201;
block_4038328c: ;
    r8 = literal_40374b40;  /* 0x3fcd1bd8 */
    r8 = *(volatile u8 *)(r8 + 59);
    if (r8 == 0) goto block_403831fe;
    goto block_40383262;
block_40383298: ;
    *(volatile u32 *)(sp + 12) = r13;
    *(volatile u32 *)(sp + 8) = r9;
    *(volatile u32 *)(sp + 4) = r12;
    fn_xPortInIsrContext();
    r10 = literal_40374b70;  /* 0x3fcb84dc */
    r2 = 0;
    fn_vPortExitCritical();
    r12 = *(volatile u32 *)(sp + 4);
    r10 = *(volatile u32 *)(sp + 8);
    r11 = *(volatile u32 *)(sp + 12);
    fn_sub_40380eb8();
    goto block_403831e7;
}

/* 0x403832b8  sub_403832b8 */
void fn_sub_403832b8(void)
{
    frame_allocate(48);
    r3 = (r3 >> 0) & 0xffu;
    if (r3 == 128) goto block_403832c3;
    return;
block_403832c3: ;
    fn_xPortInIsrContext();
    r10 = literal_40374b70;  /* 0x3fcb84dc */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r3 = literal_40374b40;  /* 0x3fcd1bd8 */
    r8 = *(volatile u8 *)r3;
    if (r8 == 0) goto block_40383345;
    fn_ep0_sample_time();
    r9 = *(volatile u8 *)(r3 + 112);
    *(volatile u32 *)(r3 + 32) = r10;
    *(volatile u32 *)(r3 + 36) = r11;
    r8 = r10;
    if (r9 != 0) goto block_40383377;
    r9 = 63;
    if (r9 < r4) goto block_40383345;
    r9 = *(volatile u8 *)(r3 + 57);
    if (r9 == 0) goto block_40383345;
    r9 = *(volatile u8 *)(r3 + 58);
    if (r9 != 0) goto block_40383345;
    *(volatile u32 *)(sp + 12) = r11;
    *(volatile u32 *)(sp + 8) = r10;
    fn_sub_403806f8();
    r8 = *(volatile u32 *)(sp + 8);
    r11 = *(volatile u32 *)(sp + 12);
    if (r10 == 0) goto block_40383352;
    r9 = 1;
    *(volatile u8 *)(r3 + 113) = r9;
block_4038330a: ;
    r9 = *(volatile u8 *)(r3 + 58);
    if (r9 != 0) goto block_40383345;
    r9 = *(volatile u32 *)(r3 + 52);
    r10 = -4;
    r4 = r9 + r8;
    r9 = r4 < r9;
    r9 = r11 + r9;
    r4 = r4 + r10;
    r13 = r9 - 1;
    if (r4 >= r10) goto block_40383323;
    r13 = r9;
block_40383323: ;
    r10 = r4 < r8;
    r9 = r13 - r11;
    r9 = r9 - r10;
    r10 = r4 - r8;
    if ((s32)r9 < 1) goto block_40383385;
block_40383332: ;
    r10 = r8;
    r8 = 1;
    *(volatile u8 *)(r3 + 58) = r8;
    *(volatile u32 *)(r3 + 88) = r4;
    *(volatile u32 *)(r3 + 92) = r13;
    sp = sp | sp;
    fn_sub_403807b4();
block_40383345: ;
    fn_xPortInIsrContext();
    r10 = literal_40374b70;  /* 0x3fcb84dc */
    fn_vPortExitCritical();
    return;
block_40383352: ;
    r12 = r8 + 6;
    r9 = 6;
    r9 = r12 < r9;
    r9 = r11 + r9;
    r10 = r8;
    *(volatile u32 *)(r3 + 108) = r9;
    *(volatile u32 *)(r3 + 104) = r12;
    *(volatile u32 *)(sp + 12) = r8;
    *(volatile u32 *)(sp + 8) = r11;
    fn_sub_403807b4();
    r9 = *(volatile u8 *)(r3 + 112);
    r11 = *(volatile u32 *)(sp + 8);
    r8 = *(volatile u32 *)(sp + 12);
    if (r9 == 0) goto block_40383345;
block_40383377: ;
    r10 = 1;
    r9 = *(volatile u8 *)(r3 + 57);
    *(volatile u8 *)(r3 + 3) = r10;
    if (r9 == 0) goto block_40383345;
    goto block_4038330a;
block_40383385: ;
    if (r9 != 0) goto block_4038338c;
    r9 = 60;
    if (r9 < r10) goto block_40383332;
block_4038338c: ;
    r8 = 0;
    *(volatile u8 *)(r3 + 57) = r8;
    *(volatile u32 *)(sp + 8) = r13;
    r7 = *(volatile u8 *)(r3 + 61);
    r6 = *(volatile u32 *)(r3 + 72);
    fn_xPortInIsrContext();
    r10 = literal_40374b70;  /* 0x3fcb84dc */
    fn_vPortExitCritical();
    r11 = *(volatile u32 *)(sp + 8);
    r10 = r4;
    r12 = 0;
    fn_sub_40380eb8();
    r13 = 0;
    r12 = r6;
    r11 = r13;
    r10 = r7;
    fn_app_4037f71c_usb_device_direct_read();
    return;
}

/* 0x403833fc  sub_403833fc */
void fn_sub_403833fc(void)
{
    frame_allocate(48);
    r8 = literal_40374b34;  /* 0x3fcd1b6e */
    r8 = *(volatile u16 *)r8;
    if (r8 == 0) goto block_4038342d;
    r8 = literal_40374bb8;  /* 0x3fcd1b68 */
    r8 = *(volatile u32 *)r8;
    if (r8 == 0) goto block_403834e1;
    fn_xPortInIsrContext();
    r10 = literal_40374b70;  /* 0x3fcb84dc */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r8 = literal_40374b34;  /* 0x3fcd1b6e */
    r8 = *(volatile u16 *)r8;
    if (r8 != 0) goto block_40383431;
block_40383424: ;
    fn_xPortInIsrContext();
    r10 = literal_40374b70;  /* 0x3fcb84dc */
    fn_vPortExitCritical();
block_4038342d: ;
    return;
block_40383431: ;
    fn_get_403843e4();
    r8 = literal_40374bf8;  /* 0x3fcd1b64 */
    r7 = r10 | r10;
    r9 = *(volatile u8 *)r8;
    if (r9 == r10) goto block_4038347a;
    r9 = literal_40374b34;  /* 0x3fcd1b6e */
    *(volatile u8 *)r8 = r10;
    r12 = *(volatile u16 *)r9;
    if (r12 == 0) goto block_4038347a;
    r9 = literal_40374b38;  /* 0x3fcd1b78 */
    r8 = 0;
    r14 = *(volatile u32 *)r9;
    r13 = 255;
block_40383456: ;
    r9 = r14 + r8;
    r9 = *(volatile u8 *)r9;
    r11 = r7;
    r10 = r8;
    if (r9 == r13) goto block_40383474;
    *(volatile u32 *)(sp + 12) = r14;
    *(volatile u32 *)(sp + 8) = r8;
    *(volatile u32 *)(sp + 4) = r12;
    fn_sub_40380688();
    r14 = *(volatile u32 *)(sp + 12);
    r8 = *(volatile u32 *)(sp + 8);
    r12 = *(volatile u32 *)(sp + 4);
    r13 = 255;
block_40383474: ;
    r8 = r8 + 1;
    if (r12 != r8) goto block_40383456;
block_4038347a: ;
    r8 = literal_40374bb8;  /* 0x3fcd1b68 */
    r9 = *(volatile u32 *)r8;
    if (r9 == 0) goto block_40383424;
    r8 = literal_40374b18;  /* 0x3fcd1ba4 */
    r12 = literal_40374bb8;  /* 0x3fcd1b68 */
    r10 = *(volatile u32 *)r8;
    r8 = literal_40374978;  /* 0xcccccccd */
    r10 = r9 - r10;
    r10 = (s32)r10 >> 2;
    r10 = r10 * r8;
    r8 = literal_40374b34;  /* 0x3fcd1b6e */
    r11 = 0;
    r8 = *(volatile u16 *)r8;
    *(volatile u32 *)r12 = r11;
    r12 = (r10 >> 0) & 0xffffu;
    if (r12 < r8) goto block_403834a9;
    goto block_40383424;
block_403834a9: ;
    r8 = (r10 >> 0) & 0xffffu;
    r10 = literal_40374b38;  /* 0x3fcd1b78 */
    r12 = 255;
    r10 = *(volatile u32 *)r10;
    r10 = r10 + r8;
    r10 = *(volatile u8 *)r10;
    if (r10 != r12) goto block_403834bf;
    goto block_40383424;
block_403834bf: ;
    r12 = *(volatile u8 *)(r9 + 15);
    *(volatile u32 *)(sp + 4) = r10;
    r12 = (r12 >> 0) & 0x7u;
    *(volatile u32 *)(sp + 8) = r12;
    *(volatile u32 *)(sp + 12) = r8;
    fn_sub_40380618();
    r10 = *(volatile u32 *)(sp + 4);
    r12 = *(volatile u32 *)(sp + 8);
    r11 = 1;
    fn_sub_40380618();
    r10 = *(volatile u32 *)(sp + 12);
    r11 = r7;
    fn_sub_40380688();
    goto block_40383424;
block_403834e1: ;
    fn_get_403843e4();
    r8 = literal_40374bf8;  /* 0x3fcd1b64 */
    r8 = *(volatile u8 *)r8;
    if (r8 != r10) goto block_403834f0;
    goto block_4038342d;
block_403834f0: ;
    fn_xPortInIsrContext();
    r10 = literal_40374b70;  /* 0x3fcb84dc */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r8 = literal_40374b34;  /* 0x3fcd1b6e */
    r8 = *(volatile u16 *)r8;
    if (r8 == 0) goto block_40383424;
    goto block_40383431;
}

/* 0x40382c38  sub_40382c38 */
void fn_sub_40382c38(void)
{
    frame_allocate(48);
    r10 = literal_40374b70;  /* 0x3fcb84dc */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r7 = (r3 >> 0) & 0xffu;
    r3 = literal_40374b40;  /* 0x3fcd1bd8 */
    r2 = (r2 >> 0) & 0xffu;
    r8 = *(volatile u8 *)r3;
    *(volatile u8 *)(r3 + 118) = r7;
    if (r8 == 0) goto block_40382dc7;
    r8 = *(volatile u8 *)(r3 + 4);
    if (r8 == 0) goto block_40382dc7;
    r8 = *(volatile u16 *)(r3 + 116);
    r9 = sign_extend(r8, 15);
    if ((r8 & (1u << 15)) == 0) goto block_40382c68;
    goto block_40382dc7;
block_40382c68: ;
    r10 = literal_40374bc8;  /* 0x3fcd1b80 */
    r10 = *(volatile u16 *)r10;
    if ((s32)r9 < (s32)r10) goto block_40382c74;
    goto block_40382dc7;
block_40382c74: ;
    r9 = literal_40374bdc;  /* 0x3fcd1b84 */
    r8 = (r8 >> 0) & 0xffffu;
    r9 = *(volatile u32 *)r9;
    r8 = r8 * 2u + r8;
    r8 = r8 * 4u + r9;
    if (r8 == 0) goto block_40382dc7;
    r9 = *(volatile u8 *)(r8 + 7);
    if ((r9 & (1u << 0)) != 0) goto block_40382c8e;
    goto block_40382dc7;
block_40382c8e: ;
    r10 = literal_40374bcc;  /* 0x3fcd1b60 */
    r11 = *(volatile u32 *)r8;
    memory_barrier();
    r10 = *(volatile u32 *)r10;
    if (r11 == r10) goto block_40382c9e;
    goto block_40382dc7;
block_40382c9e: ;
    r9 = (r9 >> 1) & 0x1u;
    r10 = 1;
    r9 = r9 ^ r10;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != r7) goto block_40382caf;
    goto block_40382dc7;
block_40382caf: ;
    r7 = *(volatile u16 *)(r3 + 6);
    r10 = *(volatile u16 *)(r8 + 4);
    r9 = *(volatile u8 *)(r8 + 6);
    r7 = unsigned_min(r7, r10);
    if (r9 >= r7) goto block_40382cc1;
    goto block_40382dc7;
block_40382cc1: ;
    r9 = *(volatile u8 *)(r3 + 1);
    if (r9 != 0) goto block_40382dc7;
    *(volatile u32 *)sp = r9;
    *(volatile u32 *)(sp + 4) = r8;
    fn_app_4037eccc_is_control_stage_available();
    r11 = 1;
    r10 = r10 ^ r11;
    r4 = r4 & r10;
    r4 = (r4 >> 0) & 0xffu;
    r9 = *(volatile u32 *)sp;
    r8 = *(volatile u32 *)(sp + 4);
    if (r4 == 0) goto block_40382dc7;
    *(volatile u32 *)sp = r8;
    *(volatile u32 *)(sp + 4) = r9;
    fn_ep0_sample_time();
    r12 = r10;
    r14 = *(volatile u32 *)(r3 + 24);
    r10 = *(volatile u32 *)(r3 + 40);
    r13 = *(volatile u32 *)(r3 + 28);
    r10 = r10 + r14;
    r14 = r10 < r14;
    r13 = r13 + r14;
    r14 = r13 - 1;
    r8 = r10 - 1;
    if (r10 != 0) r14 = r13;
    r10 = r14 - r11;
    r13 = r8 < r12;
    r10 = r10 - r13;
    r6 = r8;
    r13 = r8 - r12;
    if ((s32)r10 < 1) goto block_40382d11;
    goto block_40382dc7;
block_40382d11: ;
    r8 = *(volatile u32 *)sp;
    r9 = *(volatile u32 *)(sp + 4);
    if (r10 == 0) goto block_40382dbe;
block_40382d18: ;
    r10 = 1;
    r13 = *(volatile u16 *)(r8 + 4);
    r15 = *(volatile u16 *)(r3 + 8);
    *(volatile u8 *)(r3 + 119) = r10;
    *(volatile u8 *)(r3 + 1) = r10;
    if (r13 < r15) goto block_40382d2c;
    goto block_40382dd5;
block_40382d2c: ;
    r10 = *(volatile u16 *)(r3 + 6);
    r10 = r13 % r10;
    if (r10 == 0) goto block_40382df8;
    r10 = 0;
    *(volatile u8 *)(r3 + 16) = r10;
    r15 = 0;
block_40382d3c: ;
    r10 = *(volatile u16 *)(r3 + 6);
    if (r10 < r13) goto block_40382d53;
    r9 = r10 - r13;
    r9 = count_leading_zeroes(r9);
    r9 = r9 >> 5;
    r10 = r15 & r9;
    r9 = 1;
    r9 = r10 ^ r9;
block_40382d53: ;
    *(volatile u8 *)(r3 + 112) = r9;
    r15 = literal_40374bec;  /* 0x3fcd1b20 */
    r3 = 0;
    r10 = r7;
    if (r7 == 0) goto block_40382d76;
    loop_remaining = r10; do {
        r9 = *(volatile u32 *)(r8 + 8);
        r9 = r9 + r3;
        r9 = *(volatile u8 *)r9;
        r3 = r3 + 1;
        *(volatile u8 *)r15 = r9;
        r15 = r15 + 1;
    } while (--loop_remaining != 0);
block_40382d73: ;
    r13 = *(volatile u16 *)(r8 + 4);
block_40382d76: ;
    r9 = literal_40374be8;  /* 0x3fcd1b8c */
    r3 = literal_40374be0;  /* 0x3fcd1b1e */
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    *(volatile u16 *)r3 = r13;
    r3 = literal_40374be4;  /* 0x3fcd1b1c */
    r8 = r8 + 1;
    r10 = literal_40374b70;  /* 0x3fcb84dc */
    *(volatile u8 *)r3 = r7;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    *(volatile u32 *)(sp + 8) = r14;
    *(volatile u32 *)(sp + 4) = r11;
    *(volatile u32 *)sp = r13;
    *(volatile u32 *)(sp + 12) = r12;
    fn_vPortExitCritical();
    r11 = *(volatile u32 *)(sp + 4);
    r14 = *(volatile u32 *)(sp + 8);
    r13 = *(volatile u32 *)sp;
    if ((s32)r11 < (s32)r14) goto block_40382de5;
    r12 = *(volatile u32 *)(sp + 12);
    if (r14 == r11) goto block_40382de2;
block_40382dad: ;
    r12 = literal_40374bec;  /* 0x3fcd1b20 */
    r11 = 128;
    r10 = r2;
    fn_usb_device_direct_write();
    goto block_40382dd0;
block_40382dbe: ;
    r10 = 18;
    if (r10 < r13) goto block_40382dc7;
    goto block_40382d18;
block_40382dc7: ;
    r10 = literal_40374b70;  /* 0x3fcb84dc */
    r4 = 0;
    fn_vPortExitCritical();
block_40382dd0: ;
    r2 = r4 | r4;
    return;
block_40382dd5: ;
    r15 = r9;
block_40382dd7: ;
    *(volatile u8 *)(r3 + 16) = r15;
    if (r13 != 0) goto block_40382d3c;
    r9 = r4;
    goto block_40382d53;
block_40382de2: ;
    if (r12 >= r6) goto block_40382dad;
block_40382de5: ;
    r12 = 0;
    r10 = r6 | r6;
    r11 = r14 | r14;
    *(volatile u32 *)sp = r13;
    fn_sub_40380eb8();
    r13 = *(volatile u32 *)sp;
    goto block_40382dad;
block_40382df8: ;
    r15 = r4;
    goto block_40382dd7;
}

/* 0x40382e00  sub_40382e00 */
void fn_sub_40382e00(void)
{
    frame_allocate(64);
    r3 = (r3 >> 0) & 0xffu;
    if (r3 == 128) goto block_40382e0c;
    goto block_40382ea1;
block_40382e0c: ;
    r3 = literal_40374b40;  /* 0x3fcd1bd8 */
    r8 = *(volatile u8 *)r3;
    if (r8 != 0) goto block_40382e1b;
    r8 = *(volatile u8 *)(r3 + 119);
    if (r8 == 0) goto block_40382ea1;
block_40382e1b: ;
    fn_xPortInIsrContext();
    r10 = literal_40374b70;  /* 0x3fcb84dc */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r8 = *(volatile u8 *)(r3 + 119);
    if (r8 == 0) goto block_40382ea5;
    r8 = *(volatile u8 *)(r3 + 120);
    if (r8 != 0) goto block_40382ea5;
    r9 = literal_40374be0;  /* 0x3fcd1b1e */
    r10 = 1;
    r9 = *(volatile u16 *)r9;
    *(volatile u8 *)(r3 + 120) = r10;
    if (r5 != r9) goto block_40382e44;
    goto block_40382f4f;
block_40382e44: ;
    r8 = *(volatile u16 *)(r3 + 116);
    r9 = sign_extend(r8, 15);
    if ((r8 & (1u << 15)) != 0) goto block_40382e69;
    r10 = literal_40374bc8;  /* 0x3fcd1b80 */
    r10 = *(volatile u16 *)r10;
    if ((s32)r9 >= (s32)r10) goto block_40382e69;
    r9 = literal_40374bdc;  /* 0x3fcd1b84 */
    r8 = (r8 >> 0) & 0xffffu;
    r9 = *(volatile u32 *)r9;
    r8 = r8 * 2u + r8;
    r8 = r8 * 4u + r9;
    r9 = 0;
    *(volatile u8 *)(r8 + 7) = r9;
block_40382e69: ;
    r9 = literal_40374bf0;  /* 0x3fcd1b88 */
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
block_40382e78: ;
    r2 = 1;
    goto block_40382ead;
block_40382e7d: ;
    if (r8 != 0) goto block_40382e88;
    r8 = 60;
    if (r8 >= r10) goto block_40382e88;
    goto block_40382f2b;
block_40382e88: ;
    *(volatile u8 *)(r3 + 112) = r14;
    *(volatile u32 *)(sp + 16) = r9;
    *(volatile u32 *)(sp + 12) = r13;
    fn_xPortInIsrContext();
    r10 = literal_40374b70;  /* 0x3fcb84dc */
    fn_vPortExitCritical();
    r10 = *(volatile u32 *)(sp + 12);
    r11 = *(volatile u32 *)(sp + 16);
    r12 = 0;
    fn_sub_40380eb8();
block_40382ea1: ;
    r2 = 0;
    return;
block_40382ea5: ;
    r8 = *(volatile u8 *)r3;
    if (r8 != 0) goto block_40382eb9;
block_40382eaa: ;
    r2 = 0;
block_40382ead: ;
    fn_xPortInIsrContext();
    r10 = literal_40374b70;  /* 0x3fcb84dc */
    fn_vPortExitCritical();
    return;
block_40382eb9: ;
    *(volatile u32 *)(sp + 12) = r8;
    fn_app_4037eccc_is_control_stage_available();
    if (r10 != 0) goto block_40382eaa;
    r9 = *(volatile u8 *)(r3 + 56);
    if (r9 != 0) goto block_40382eaa;
    r9 = *(volatile u8 *)(r3 + 113);
    if (r9 != 0) goto block_40382eaa;
    fn_ep0_sample_time();
    r14 = *(volatile u8 *)(r3 + 1);
    r12 = r10 | r10;
    if (r14 != 0) goto block_40382fb6;
    r9 = *(volatile u8 *)(r3 + 4);
    r8 = *(volatile u32 *)(sp + 12);
    r6 = r9;
    if (r9 != 0) goto block_40382ff5;
    r9 = *(volatile u32 *)(r3 + 24);
    r13 = *(volatile u32 *)(r3 + 40);
    r10 = *(volatile u32 *)(r3 + 28);
    r15 = r13 + r9;
    r9 = r15 < r9;
    r10 = r10 + r9;
    r13 = 1;
    r9 = r10 - 1;
    *(volatile u8 *)(r3 + 1) = r13;
    if (r15 != 0) r9 = r10;
    r13 = r15 - 1;
block_40382efd: ;
    *(volatile u8 *)(r3 + 16) = r6;
    if (r5 == 0) goto block_40382f0e;
block_40382f02: ;
    r10 = *(volatile u16 *)(r3 + 6);
    if (r10 < r5) goto block_40382f10;
    if (r5 != r10) goto block_40382f0e;
    goto block_4038312f;
block_40382f0e: ;
    r14 = r8;
block_40382f10: ;
    if ((s32)r11 < (s32)r9) goto block_40382f19;
    if (r9 != r11) goto block_40382f89;
    if (r12 >= r13) goto block_40382f89;
block_40382f19: ;
    r10 = r13 < r12;
    r8 = r9 - r11;
    r8 = r8 - r10;
    r10 = r13 - r12;
    if ((s32)r8 >= 1) goto block_40382f2b;
    goto block_40382e7d;
block_40382f2b: ;
    r8 = 1;
    *(volatile u8 *)(r3 + 60) = r2;
    r10 = r12 | r12;
    *(volatile u8 *)(r3 + 56) = r8;
    *(volatile u32 *)(r3 + 64) = r4;
    *(volatile u32 *)(r3 + 68) = r5;
    *(volatile u32 *)(r3 + 80) = r13;
    *(volatile u32 *)(r3 + 84) = r9;
    *(volatile u8 *)(r3 + 112) = r14;
    fn_sub_403807b4();
    r2 = 1;
    goto block_40382ead;
block_40382f4f: ;
    r9 = literal_40374be4;  /* 0x3fcd1b1c */
    r11 = *(volatile u16 *)(r3 + 6);
    r9 = *(volatile u8 *)r9;
    r11 = unsigned_min(r11, r5);
    if (r11 == r9) goto block_40382f61;
    goto block_40382e44;
block_40382f61: ;
    r9 = 1;
    if (r11 == 0) r8 = r9;
    if (r8 != 0) goto block_40382f6e;
    if (r4 == 0) r9 = r8;
    if (r9 == 0) goto block_40382e44;
block_40382f6e: ;
    r8 = literal_40374bec;  /* 0x3fcd1b20 */
    r11 = r4 + r11;
block_40382f73: ;
    if (r4 != r11) goto block_40382f79;
    goto block_40382e78;
block_40382f79: ;
    r10 = *(volatile u8 *)r4;
    r9 = *(volatile u8 *)r8;
    r4 = r4 + 1;
    r8 = r8 + 1;
    if (r10 == r9) goto block_40382f73;
    goto block_40382e44;
block_40382f89: ;
    r13 = r13 + 3;
    r8 = 3;
    r8 = r13 < r8;
    *(volatile u8 *)(r3 + 112) = r14;
    r8 = r9 + r8;
    if ((s32)r8 < (s32)r11) goto block_40382fa4;
    if (r11 == r8) goto block_40382f9e;
    goto block_40382eaa;
block_40382f9e: ;
    if (r13 < r12) goto block_40382fa4;
    goto block_40382eaa;
block_40382fa4: ;
    r9 = literal_40374bf4;  /* 0x3fcd1bcc */
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    goto block_40382eaa;
block_40382fb6: ;
    r9 = *(volatile u32 *)(r3 + 32);
    r8 = *(volatile u32 *)(r3 + 36);
    if (r5 == 0) goto block_40382fe2;
    r10 = *(volatile u16 *)(r3 + 6);
    if (r10 >= r5) goto block_40382fc5;
    goto block_40383047;
block_40382fc5: ;
    if (r5 != r10) goto block_40382fcb;
    goto block_4038305c;
block_40382fcb: ;
    r13 = *(volatile u32 *)(r3 + 48);
    r10 = r13 + r9;
    if (r10 >= r13) goto block_40382fd4;
    r8 = r8 + 1;
block_40382fd4: ;
    r9 = r8 - 1;
    if (r10 != 0) r9 = r8;
    r8 = r14;
    r13 = r10 - 1;
    r14 = r8;
    goto block_40382f10;
block_40382fe2: ;
    r13 = *(volatile u32 *)(r3 + 48);
    r10 = r13 + r9;
    r13 = r10 < r13;
    r8 = r8 + r13;
    r9 = r8 - 1;
    r13 = r10 - 1;
    if (r10 != 0) r9 = r8;
    goto block_40382f10;
block_40382ff5: ;
    r9 = *(volatile s16 *)(r3 + 116);
    if ((s32)r9 < 0) goto block_40383012;
    r10 = literal_40374bc8;  /* 0x3fcd1b80 */
    r10 = *(volatile u16 *)r10;
    if ((s32)r9 >= (s32)r10) goto block_40383012;
    r9 = literal_40374bcc;  /* 0x3fcd1b60 */
    r10 = *(volatile u32 *)(r3 + 124);
    memory_barrier();
    r9 = *(volatile u32 *)r9;
    if (r10 == r9) goto block_4038307c;
block_40383012: ;
    r10 = *(volatile u32 *)(r3 + 40);
    r9 = *(volatile u32 *)(r3 + 24);
    r13 = 1;
    r15 = r10 + r9;
    *(volatile u8 *)(r3 + 1) = r13;
    r10 = *(volatile u32 *)(r3 + 28);
    if (r15 >= r9) goto block_40383024;
    r10 = r10 + 1;
block_40383024: ;
    r9 = r10 - 1;
    r13 = r15 - 1;
    if (r15 != 0) r9 = r10;
block_4038302b: ;
    r10 = *(volatile u16 *)(r3 + 8);
    if (r5 >= r10) goto block_40383042;
    r10 = *(volatile u16 *)(r3 + 6);
    r10 = r5 % r10;
    if (r10 == 0) goto block_40382efd;
    r10 = 0;
    *(volatile u8 *)(r3 + 16) = r10;
    goto block_40382f02;
block_40383042: ;
    r6 = r14;
    goto block_40382efd;
block_40383047: ;
    r13 = *(volatile u32 *)(r3 + 44);
    r10 = r13 + r9;
    if (r10 >= r13) goto block_40383050;
    r8 = r8 + 1;
block_40383050: ;
    r9 = r8 - 1;
    r13 = r10 - 1;
    if (r10 != 0) r9 = r8;
    r14 = 0;
    goto block_40382f10;
block_4038305c: ;
    r15 = *(volatile u8 *)(r3 + 16);
    if (r15 == 0) goto block_4038311d;
    r13 = *(volatile u32 *)(r3 + 44);
    r10 = r13 + r9;
    r14 = r10 < r13;
    r14 = r8 + r14;
    r9 = r14 - 1;
    r13 = r10 - 1;
    if (r10 != 0) r9 = r14;
block_40383072: ;
    r8 = 1;
    r8 = r15 ^ r8;
    r14 = r8;
    goto block_40382f10;
block_4038307c: ;
    *(volatile u32 *)(sp + 28) = r11;
    *(volatile u32 *)(sp + 24) = r12;
    *(volatile u32 *)(sp + 20) = r14;
    *(volatile u32 *)(sp + 16) = r8;
    fn_sub_4037ea18();
    r8 = *(volatile u8 *)(r3 + 4);
    r14 = *(volatile u32 *)(sp + 20);
    *(volatile u32 *)(sp + 12) = r8;
    r12 = *(volatile u32 *)(sp + 24);
    r8 = *(volatile u32 *)(sp + 16);
    r11 = *(volatile u32 *)(sp + 28);
    if (r10 == 0) goto block_403830fa;
    r10 = literal_40374bdc;  /* 0x3fcd1b84 */
    r9 = *(volatile s16 *)(r3 + 116);
    r10 = *(volatile u32 *)r10;
    r9 = r9 * 2u + r9;
    r9 = r9 * 4u + r10;
    r13 = *(volatile u16 *)(r3 + 6);
    r10 = *(volatile u8 *)(r9 + 6);
    r15 = unsigned_min(r13, r5);
    r13 = 1;
    if (r10 == 0) goto block_403830fa;
    r10 = r10 < r15;
    if (r10 != 0) goto block_403830fa;
    r7 = r10;
    if (r15 != 0) r7 = r13;
    if (r7 == 0) goto block_403830c7;
    if (r4 == 0) r10 = r13;
    if (r10 != 0) goto block_403830fa;
block_403830c7: ;
    r7 = r11;
    r10 = 0;
    r11 = r8;
    goto block_403830dc;
block_403830d0: ;
    r13 = *(volatile u32 *)(r9 + 8);
    r8 = *(volatile u8 *)r8;
    r13 = r13 + r10;
    *(volatile u8 *)r13 = r8;
    r10 = r10 + 1;
block_403830dc: ;
    r8 = r4 + r10;
    if (r15 != r10) goto block_403830d0;
    r15 = *(volatile u8 *)(r3 + 118);
    r13 = 3;
    r10 = 1;
    if (r15 != 0) r10 = r13;
    r13 = *(volatile u32 *)(r3 + 124);
    r8 = r11;
    *(volatile u16 *)(r9 + 4) = r5;
    r11 = r7;
    *(volatile u32 *)r9 = r13;
    *(volatile u8 *)(r9 + 7) = r10;
block_403830fa: ;
    r9 = *(volatile u32 *)(r3 + 24);
    r13 = *(volatile u32 *)(r3 + 40);
    r10 = *(volatile u32 *)(r3 + 28);
    r15 = r13 + r9;
    r9 = r15 < r9;
    r10 = r10 + r9;
    r9 = r10 - 1;
    r13 = 1;
    if (r15 != 0) r9 = r10;
    r10 = *(volatile u32 *)(sp + 12);
    *(volatile u8 *)(r3 + 1) = r13;
    r13 = r15 - 1;
    if (r10 != 0) goto block_4038302b;
    r6 = *(volatile u32 *)(sp + 12);
    goto block_40382efd;
block_4038311d: ;
    r13 = *(volatile u32 *)(r3 + 48);
    r10 = r8;
    r14 = r13 + r9;
    if (r14 >= r13) goto block_40383128;
    r10 = r8 + 1;
block_40383128: ;
    r9 = r10 - 1;
    r13 = r14 - 1;
    if (r14 != 0) r9 = r10;
block_4038312f: ;
    r15 = *(volatile u8 *)(r3 + 16);
    goto block_40383072;
}

/* 0x40383894  sub_40383894 */
void fn_sub_40383894(void)
{
    frame_allocate(160);
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    r6 = sp + 124;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r7 = r4 | r4;
    memory_barrier();
    *(volatile u32 *)r6 = r8;
    fn_esp_timer_get_time();
    r8 = 0;
    *(volatile u8 *)(sp + 36) = r8;
    *(volatile u32 *)(sp + 16) = r10;
    *(volatile u32 *)(sp + 20) = r11;
    r5 = (r3 >> 0) & 0xfu;
    if (r2 == -1) goto block_403838cb;
    r8 = literal_40374684;  /* 0x3fcc9a78 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if ((r8 & (1u << 9)) == 0) goto block_403838cb;
    goto block_40383980;
block_403838cb: ;
    r10 = literal_4037473c;  /* 0x3fcb8490 */
    r11 = -1;
    r3 = sign_extend(r3, 7);
    fn_xPortEnterCriticalTimeout();
    if ((s32)r3 >= 0) goto block_403839ac;
    r8 = literal_40374658;  /* 0x3fcd1c8c */
    r8 = *(volatile u16 *)r8;
    if ((r8 & (1u << (r5 & 31u))) == 0) goto block_403838e5;
    goto block_40383975;
block_403838e5: ;
    r8 = literal_40374660;  /* 0x3fcb84e8 */
    r8 = r8 + r5;
    r8 = *(volatile u8 *)r8;
block_403838ed: ;
    r8 = sign_extend(r8, 7);
    if (r8 < 6) goto block_403838f6;
    goto block_403839ac;
block_403838f6: ;
    r9 = r8 << 5;
    r11 = literal_40374664;  /* 0x3fcd1c90 */
    r3 = r9 + r8;
    r3 = r3 << 5;
    r3 = r11 + r3;
    r10 = *(volatile u8 *)(r3 + 60);
    if (r10 == 0) goto block_403839ac;
    r10 = *(volatile u8 *)(r3 + 66);
    if (r10 != 0) goto block_403839ac;
    memory_barrier();
    r4 = *(volatile u8 *)(r3 + 80);
    r4 = (r4 >> 0) & 0xffu;
    if (r4 != 0) goto block_403839ac;
    r12 = *(volatile u8 *)(r3 + 61);
    if (r12 != 2) goto block_40383924;
    goto block_403839f5;
block_40383924: ;
    r10 = *(volatile u8 *)(r3 + 74);
    if (r10 != 0) goto block_40383a23;
    r9 = r9 + r8;
    r9 = r9 << 5;
    r10 = r11 + r9;
    r11 = 0;
    r9 = 1;
    memory_barrier();
    *(volatile u8 *)(r10 + 76) = r11;
    memory_barrier();
    *(volatile u8 *)(r10 + 77) = r9;
    *(volatile u8 *)(r10 + 82) = r9;
    if (r12 != 3) goto block_4038394a;
    goto block_40383a6a;
block_4038394a: ;
    r9 = *(volatile u8 *)(sp + 36);
    if (r9 != 0) goto block_403839b8;
block_40383950: ;
    r10 = r8 | r8;
    fn_sub_403a16d4();
    r10 = literal_4037473c;  /* 0x3fcb8490 */
    fn_vPortExitCritical();
    if (r4 != 0) goto block_40383a1d;
block_4038395f: ;
    r8 = literal_40374428;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r6;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_40383973;
    goto block_40383a8a;
block_40383973: ;
    return;
block_40383975: ;
    r8 = literal_4037465c;  /* 0x3fcd1c7c */
    r8 = r8 + r5;
    r8 = *(volatile u8 *)r8;
    goto block_403838ed;
block_40383980: ;
    r8 = 64;
    if (r8 >= r4) goto block_403839e5;
    r9 = r8 | r8;
    r14 = 0;
block_4038398c: ;
    r10 = literal_403747d0;  /* 0x3fcbd0f4 */
    r8 = (r2 >> 0) & 0xffffu;
    r8 = r8 << 6;
    r8 = r8 + r10;
    r15 = *(volatile u32 *)(sp + 16);
    *(volatile u32 *)(sp + 4) = r9;
    *(volatile u32 *)sp = r8;
    r13 = r5;
    r12 = 1;
    r11 = 9;
    r10 = sp + 36;
    fn_sub_403a32b0();
    goto block_403838cb;
block_403839ac: ;
    r10 = literal_4037473c;  /* 0x3fcb8490 */
    fn_vPortExitCritical();
    goto block_4038395f;
block_403839b8: ;
    if (r2 != r8) goto block_40383950;
block_403839bb: ;
    r14 = *(volatile u16 *)(sp + 44);
    r11 = *(volatile u32 *)(sp + 40);
    r13 = sp + 46;
    r12 = 22;
    r10 = 9;
    *(volatile u32 *)(sp + 16) = r8;
    fn_sub_403a3054();
    r8 = *(volatile u32 *)(sp + 16);
    if (r10 == 0) goto block_40383950;
    r10 = r8;
    fn_sub_403a16d4();
    r10 = literal_4037473c;  /* 0x3fcb8490 */
    fn_vPortExitCritical();
    if (r4 != 0) goto block_40383a7a;
    fn_sub_403a3374();
    goto block_4038395f;
block_403839e5: ;
    r14 = (r4 >> 0) & 0xffffu;
    r14 = count_leading_zeroes(r14);
    r14 = r14 >> 5;
    r14 = r14 + r14;
    r9 = r4;
    goto block_4038398c;
block_403839f5: ;
    r9 = 1;
    memory_barrier();
    *(volatile u8 *)(r3 + 76) = r4;
    r10 = *(volatile u8 *)(sp + 36);
    memory_barrier();
    *(volatile u8 *)(r3 + 77) = r9;
    *(volatile u8 *)(r3 + 82) = r9;
    if (r10 == 0) goto block_40383a12;
    if (r2 != r8) goto block_40383a12;
    goto block_40383a85;
block_40383a12: ;
    r10 = r8;
    fn_sub_403a16d4();
    r10 = literal_4037473c;  /* 0x3fcb8490 */
    fn_vPortExitCritical();
block_40383a1d: ;
    fn_sub_40386e64();
    goto block_4038395f;
block_40383a23: ;
    memory_barrier();
    r14 = *(volatile u32 *)r3;
    r12 = *(volatile u32 *)(sp + 16);
    memory_barrier();
    r15 = *(volatile u32 *)(r3 + 4);
    r13 = *(volatile u32 *)(sp + 20);
    r10 = r5;
    *(volatile u32 *)sp = r7;
    *(volatile u32 *)(sp + 28) = r9;
    *(volatile u32 *)(sp + 24) = r8;
    fn_sub_4037d108();
    r9 = *(volatile u32 *)(sp + 28);
    r8 = *(volatile u32 *)(sp + 24);
    r11 = literal_40374664;  /* 0x3fcd1c90 */
    r9 = r9 + r8;
    r9 = r9 << 5;
    r10 = r11 + r9;
    r11 = 0;
    r9 = 1;
    memory_barrier();
    *(volatile u8 *)(r10 + 76) = r11;
    r12 = *(volatile u8 *)(r3 + 61);
    memory_barrier();
    *(volatile u8 *)(r10 + 77) = r9;
    *(volatile u8 *)(r10 + 82) = r9;
    r4 = 1;
    if (r12 == 3) goto block_40383a6a;
    goto block_4038394a;
block_40383a6a: ;
    r12 = *(volatile u32 *)(sp + 16);
    r13 = *(volatile u32 *)(sp + 20);
    r14 = r7;
    *(volatile u32 *)(sp + 24) = r8;
    fn_sub_4037d4d4();
    r8 = *(volatile u32 *)(sp + 24);
    goto block_4038394a;
block_40383a7a: ;
    fn_sub_40386e64();
    fn_sub_403a3374();
    goto block_4038395f;
block_40383a85: ;
    r4 = 1;
    goto block_403839bb;
block_40383a8a: ;
    fn___stack_chk_fail();
}
