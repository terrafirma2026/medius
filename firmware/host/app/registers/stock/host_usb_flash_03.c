#include "registers.h"

/* 0x4200beb4  vendor_release_interface_streams */
void fn_vendor_release_interface_streams(void)
{
    frame_allocate(96);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    r10 = r2;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r4 = 0;
    memory_barrier();
    *(volatile u32 *)(sp + 60) = r8;
    fn_host_release_periodic_channels();
    r6 = literal_42000a98;  /* 0x3fcbb9f4 */
    r5 = literal_42000a90;  /* 0x3fcbb9f8 */
    r7 = r2;
    r3 = sp + 12;
    r2 = r4;
block_4200bed8: ;
    r8 = *(volatile u32 *)r6;
    if ((r8 & (1u << (r2 & 31u))) != 0) goto block_4200bee0;
    goto block_4200bf8a;
block_4200bee0: ;
    r8 = *(volatile u8 *)(r5 + 4);
    if (r8 == r7) goto block_4200bee9;
    goto block_4200bf8a;
block_4200bee9: ;
    r9 = literal_42000a90;  /* 0x3fcbb9f8 */
    r8 = r2 * 8u + r2;
    r8 = r8 * 2u + r2;
    r8 = r8 * 8u + r9;
    r9 = 0;
    memory_barrier();
    *(volatile u8 *)(r8 + 6) = r9;
    r11 = *(volatile u8 *)(r5 + 5);
    if (r11 == 0) goto block_4200bf42;
    r8 = literal_42000a90;  /* 0x3fcbb9f8 */
    r11 = r11 * 2u + r11;
    r8 = r8 + r4;
    r8 = r11 * 4u + r8;
    r8 = r8 - r5;
    r9 = literal_42000a9c;  /* 0x2aaaaaab */
    r8 = r8 - 12;
    r8 = r8 >> 2;
    r8 = r8 * r9;
    r11 = 0;
    r8 = r8 << 2;
    r8 = r8 >> 2;
    r9 = r5;
    r10 = r3;
    r8 = r8 + 1;
    loop_remaining = r8; do {
        r12 = *(volatile u32 *)(r9 + 12);
        if (r12 == 0) goto block_4200bf3c;
        r13 = r11 * 4u + r3;
        r11 = r11 + 1;
        *(volatile u32 *)r13 = r12;
        r11 = (r11 >> 0) & 0xffu;
    block_4200bf3c: ;
        r9 = r9 + 12;
    } while (--loop_remaining != 0);
block_4200bf3e: ;
    goto block_4200bf44;
block_4200bf42: ;
    r10 = sp + 12;
block_4200bf44: ;
    r12 = 1;
    fn_vendor_release_streams();
    r8 = *(volatile u32 *)r5;
    if (r8 == 0) goto block_4200bf84;
    r10 = *(volatile u8 *)(r5 + 7);
    if (r10 != 0) goto block_4200bf84;
    r11 = *(volatile u32 *)(r8 + 40);
    memory_barrier();
    r9 = *(volatile u16 *)(r8 + 44);
    memory_barrier();
    if (r11 == 0) goto block_4200bf84;
    r12 = *(volatile u32 *)(r8 + 40);
    r8 = 1;
    r12 = r12 - r11;
    if (r12 == 0) r8 = r10;
    if (r8 != 0) goto block_4200bf84;
    r8 = r7 < r9;
    r8 = r8 - 1;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4200bf84;
    r9 = r7 << 5;
    r11 = r11 + r9;
    r9 = *(volatile u8 *)(r11 + 28);
    if (r9 == 0) goto block_4200bf84;
    *(volatile u32 *)(r11 + 20) = r8;
block_4200bf84: ;
    r10 = r5 | r5;
    fn_vendor_clear_interface();
block_4200bf8a: ;
    r8 = 152;
    r2 = r2 + 1;
    r5 = r5 + r8;
    r4 = r4 + r8;
    if (r2 == 12) goto block_4200bf9b;
    goto block_4200bed8;
block_4200bf9b: ;
    r8 = literal_42000080;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 60);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4200bfb1;
    r8 = literal_420000ac;  /* __stack_chk_fail */
    invoke(r8);
block_4200bfb1: ;
    return;
}

/* 0x4200bfb4  vendor_initialize_interface */
void fn_vendor_initialize_interface(void)
{
    frame_allocate(160);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    *(volatile u32 *)(sp + 8) = r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    *(volatile u32 *)(sp + 12) = r2;
    memory_barrier();
    *(volatile u32 *)(sp + 124) = r8;
    r9 = *(volatile u32 *)(r2 + 40);
    memory_barrier();
    r10 = r3;
    r8 = *(volatile u16 *)(r2 + 44);
    memory_barrier();
    *(volatile u32 *)(sp + 16) = r10;
    *(volatile u32 *)(sp + 24) = r5;
    r3 = r6;
    r12 = r10;
    if (r9 == 0) goto block_4200c106;
    r10 = *(volatile u32 *)(r2 + 40);
    if (r10 == r9) goto block_4200bfe9;
    goto block_4200c106;
block_4200bfe9: ;
    r8 = r12 < r8;
    r8 = r8 - 1;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4200c106;
    r8 = r12 << 5;
    r9 = r9 + r8;
    *(volatile u32 *)(sp + 60) = r8;
    r8 = *(volatile u8 *)(r9 + 28);
    if (r8 == 0) goto block_4200c106;
    r8 = r8 << 4;
    r8 = r8 - 16;
    r8 = r8 >> 4;
    r7 = *(volatile u32 *)(r9 + 24);
    r8 = r8 + 1;
    loop_remaining = r8; do {
        r9 = *(volatile u8 *)(r7 + 3);
        if (r9 != r4) goto block_4200c01d;
        goto block_4200c3e5;
    block_4200c01d: ;
        r7 = r7 + 16;
    } while (--loop_remaining != 0);
block_4200c020: ;
    goto block_4200c106;
block_4200c025: ;
    r6 = 0;
    r9 = *(volatile u32 *)(sp + 8);
    r2 = r13 * 8u - r13;
    r5 = r6;
    r4 = 1;
block_4200c030: ;
    r12 = *(volatile u32 *)(r7 + 12);
    r12 = r12 + r6;
    r10 = r3 - r12;
    r8 = count_leading_zeroes(r10);
    r8 = r8 >> 5;
    if (r10 == 0) goto block_4200c06f;
    r10 = r9 - r12;
    if (r10 == 0) r8 = r4;
    if (r8 != 0) goto block_4200c06f;
    r8 = *(volatile u8 *)(r12 + 3);
    r8 = (r8 >> 0) & 0x3u;
    r10 = r8 - 2;
    r10 = (r10 >> 0) & 0xffu;
    if (r10 >= 2) goto block_4200c061;
    r5 = r5 + 1;
    r5 = (r5 >> 0) & 0xffu;
    goto block_4200c06f;
block_4200c061: ;
    if (r8 != 1) goto block_4200c06f;
    r11 = *(volatile u32 *)(sp + 16);
    r10 = *(volatile u32 *)(sp + 12);
    *(volatile u32 *)(sp + 20) = r9;
    fn_host_iso_endpoint_setup();
    r9 = *(volatile u32 *)(sp + 20);
block_4200c06f: ;
    r6 = r6 + 7;
    if (r6 != r2) goto block_4200c030;
    r13 = r2;
    if (r5 == 0) goto block_4200c3d2;
    r14 = literal_42000a98;  /* 0x3fcbb9f4 */
    r5 = 0;
    r10 = *(volatile u32 *)r14;
    r11 = 1;
    r9 = 12;
    loop_remaining = r9; do {
        set_left_shift(r5);
        r8 = r11 << shift_amount;
        r6 = r8 & r10;
        if ((r8 & r10) != 0) goto block_4200c0fc;
        r11 = (r5 >> 0) & 0xffffu;
        r9 = r11 * 8u + r11;
        r9 = r9 * 2u + r11;
        r11 = literal_42000a90;  /* 0x3fcbb9f8 */
        r8 = r8 | r10;
        *(volatile u32 *)(sp + 28) = r13;
        r13 = r9 * 8u + r11;
        r10 = r13;
        *(volatile u32 *)r14 = r8;
        r12 = 152;
        r11 = r6;
        r4 = r9 << 3;
        *(volatile u32 *)(sp + 56) = r13;
        r8 = literal_420004dc;  /* rom_memset */
        invoke(r8);
        r9 = literal_42000a90;  /* 0x3fcbb9f8 */
        r8 = r5 * 8u + r5;
        r10 = *(volatile u32 *)(sp + 12);
        r8 = r8 * 2u + r5;
        r9 = r8 * 8u + r9;
        *(volatile u32 *)r9 = r10;
        r10 = literal_42000aa8;  /* 0x3fcbb9fc */
        r13 = *(volatile u32 *)(sp + 28);
        r8 = r8 * 8u + r10;
        r10 = *(volatile u32 *)(sp + 16);
        *(volatile u16 *)r8 = r10;
        r8 = *(volatile u32 *)(sp + 24);
        r10 = r5 << 3;
        *(volatile u8 *)(r9 + 7) = r8;
        r9 = literal_42000a94;  /* 0x286bca1b */
        r8 = (s32)r4 >> 3;
        r8 = r8 * r9;
        *(volatile u32 *)(sp + 20) = r10;
        r9 = *(volatile u8 *)(r7 + 5);
        r10 = 1;
        *(volatile u32 *)(sp + 40) = r10;
        r8 = (r8 >> 0) & 0xffu;
        if (r9 != 3) goto block_4200c10d;
        goto block_4200c14c;
    block_4200c0fc: ;
        r5 = r5 + 1;
    } while (--loop_remaining != 0);
block_4200c0fe: ;
    r10 = literal_42000aac;  /* 0x3c0430c8 */
    r11 = *(volatile u32 *)(sp + 16);
    fn_host_usb_log();
block_4200c106: ;
    r2 = -1;
    goto block_4200c3ee;
block_4200c10d: ;
    r10 = 255;
    *(volatile u32 *)(sp + 40) = r6;
    if (r9 != r10) goto block_4200c14c;
    r9 = *(volatile u8 *)(r7 + 6);
    r12 = *(volatile u8 *)(r7 + 7);
    r10 = r9 - 93;
    if (r10 != 0) goto block_4200c128;
    r10 = 1;
    *(volatile u32 *)(sp + 40) = r10;
    if (r12 == 1) goto block_4200c14c;
block_4200c128: ;
    r11 = -208;
    r10 = 0;
    r11 = r12 + r11;
    r9 = r9 - 71;
    r12 = 1;
    if (r9 != 0) r12 = r10;
    r9 = 1;
    if (r11 != 0) r9 = r10;
    r11 = *(volatile u32 *)(sp + 16);
    r9 = r12 & r9;
    r12 = 1;
    if (r11 == 0) r10 = r12;
    r9 = r10 & r9;
    *(volatile u32 *)(sp + 40) = r9;
block_4200c14c: ;
    r8 = r8 * 2u + r8;
    r8 = r8 << 2;
    r9 = r5 << 3;
    r10 = literal_42000a90;  /* 0x3fcbb9f8 */
    r9 = r9 + r5;
    *(volatile u32 *)(sp + 52) = r8;
    r8 = literal_42000a90;  /* 0x3fcbb9f8 */
    r9 = r9 * 2u + r5;
    r2 = r8 + r4;
    r10 = r9 * 8u + r10;
    r8 = r9 << 3;
    *(volatile u32 *)(sp + 44) = r8;
    r8 = r10 + 5;
    *(volatile u32 *)(sp + 32) = r2;
    *(volatile u32 *)(sp + 48) = r4;
    *(volatile u32 *)(sp + 28) = r5;
    r2 = r13;
    r4 = r8;
    goto block_4200c294;
block_4200c17e: ;
    r12 = *(volatile u32 *)(r7 + 12);
    r12 = r12 + r6;
    r9 = r12 - r3;
    r8 = count_leading_zeroes(r9);
    r8 = r8 >> 5;
    if (r9 == 0) goto block_4200c280;
    r9 = *(volatile u32 *)(sp + 8);
    r14 = 1;
    r9 = r12 - r9;
    if (r9 != 0) r14 = r8;
    if (r14 != 0) goto block_4200c280;
    r15 = *(volatile u8 *)(r12 + 2);
    r8 = (r15 >> 0) & 0x7fu;
    if (r8 < 7) goto block_4200c1a7;
    goto block_4200c280;
block_4200c1a7: ;
    r11 = *(volatile u8 *)(r12 + 3);
    r11 = (r11 >> 0) & 0x3u;
    r8 = r11 - 2;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 < 2) goto block_4200c1b9;
    goto block_4200c280;
block_4200c1b9: ;
    r9 = *(volatile u32 *)(sp + 44);
    r8 = r5 * 2u + r5;
    r8 = r8 * 4u + r9;
    r9 = literal_42000a90;  /* 0x3fcbb9f8 */
    r8 = r9 + r8;
    *(volatile u32 *)(r8 + 8) = r12;
    *(volatile u8 *)(r8 + 16) = r15;
    r8 = r5 + r5;
    *(volatile u32 *)(sp + 36) = r8;
    if (r5 == 0) goto block_4200c20e;
    r8 = r5 * 2u + r5;
    r8 = r8 << 2;
    r9 = literal_42000a9c;  /* 0x2aaaaaab */
    r8 = r8 - 12;
    r8 = r8 >> 2;
    r8 = r8 * r9;
    r9 = *(volatile u32 *)(sp + 32);
    r8 = r8 << 2;
    r8 = r8 >> 2;
    r8 = r8 + 1;
    loop_remaining = r8; do {
        r10 = *(volatile u8 *)(r9 + 16);
        if ((r10 & (1u << 7)) == 0) goto block_4200c209;
        r10 = *(volatile u32 *)(r9 + 8);
        r13 = r14 + 1;
        r10 = *(volatile u8 *)(r10 + 3);
        r13 = (r13 >> 0) & 0xffu;
        r10 = (r10 >> 0) & 0x3u;
        r10 = r11 - r10;
        if (r10 == 0) r14 = r13;
    block_4200c209: ;
        r9 = r9 + 12;
    } while (--loop_remaining != 0);
block_4200c20b: ;
    goto block_4200c210;
block_4200c20e: ;
    r14 = r5;
block_4200c210: ;
    r15 = sign_extend(r15, 7);
    if ((s32)r15 < 0) goto block_4200c236;
    r8 = *(volatile u32 *)(sp + 28);
    r9 = *(volatile u32 *)(sp + 20);
    r9 = r9 + r8;
    r9 = r9 * 2u + r8;
    r8 = *(volatile u32 *)(sp + 36);
    r9 = r9 << 3;
    r8 = r8 + r5;
    r8 = r8 * 4u + r9;
    r9 = literal_42000a90;  /* 0x3fcbb9f8 */
    r8 = r9 + r8;
    r9 = 0;
    *(volatile u32 *)(r8 + 12) = r9;
    goto block_4200c278;
block_4200c236: ;
    r8 = *(volatile u32 *)(sp + 52);
    r15 = *(volatile u32 *)(sp + 40);
    r13 = r8 + r5;
    r11 = *(volatile u32 *)(sp + 16);
    r10 = *(volatile u32 *)(sp + 12);
    r13 = r13 + 0x100;
    fn_vendor_allocate_stream();
    r8 = *(volatile u32 *)(sp + 28);
    r9 = *(volatile u32 *)(sp + 20);
    r9 = r9 + r8;
    r9 = r9 * 2u + r8;
    r8 = *(volatile u32 *)(sp + 36);
    r9 = r9 << 3;
    r8 = r8 + r5;
    r8 = r8 * 4u + r9;
    r9 = literal_42000a90;  /* 0x3fcbb9f8 */
    r8 = r9 + r8;
    r12 = *(volatile u8 *)(r8 + 16);
    *(volatile u32 *)(r8 + 12) = r10;
    r8 = r12 >> 7;
    if (r8 == 0) goto block_4200c278;
    if (r10 != 0) goto block_4200c278;
    r10 = literal_42000ab0;  /* 0x3c043104 */
    r11 = *(volatile u32 *)(sp + 16);
    fn_host_usb_log();
    goto block_4200c280;
block_4200c278: ;
    r8 = *(volatile u8 *)r4;
    r8 = r8 + 1;
    *(volatile u8 *)r4 = r8;
block_4200c280: ;
    r6 = r6 + 7;
    if (r6 != r2) goto block_4200c294;
    r8 = *(volatile u32 *)(sp + 24);
    r2 = *(volatile u32 *)(sp + 32);
    r5 = *(volatile u32 *)(sp + 28);
    r4 = *(volatile u32 *)(sp + 48);
    if (r8 != 0) goto block_4200c30d;
    goto block_4200c2a2;
block_4200c294: ;
    r5 = *(volatile u8 *)r4;
    r8 = 11;
    if (r8 < r5) goto block_4200c29f;
    goto block_4200c17e;
block_4200c29f: ;
    goto block_4200c3d7;
block_4200c2a2: ;
    r10 = *(volatile u32 *)(sp + 12);
    r9 = *(volatile u32 *)(r10 + 40);
    memory_barrier();
    r8 = *(volatile u16 *)(r10 + 44);
    memory_barrier();
    if (r9 == 0) goto block_4200c334;
    r10 = *(volatile u32 *)(r10 + 40);
    if (r10 != r9) goto block_4200c334;
    r10 = *(volatile u32 *)(sp + 16);
    r8 = r10 < r8;
    r8 = r8 - 1;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4200c334;
    r8 = *(volatile u32 *)(sp + 60);
    r9 = r9 + r8;
    r8 = *(volatile u8 *)(r9 + 28);
    if (r8 == 0) goto block_4200c334;
    r8 = *(volatile u32 *)(sp + 56);
    *(volatile u32 *)(r9 + 20) = r8;
    goto block_4200c334;
block_4200c2d8: ;
    r8 = *(volatile u32 *)(sp + 20);
    r9 = literal_42000a90;  /* 0x3fcbb9f8 */
    r8 = r8 + r5;
    r8 = r8 * 2u + r5;
    r6 = r9 + 8;
    r3 = r8 * 8u + r9;
    r4 = r6 + r4;
    r7 = 0;
    r6 = r3 + 5;
block_4200c2ed: ;
    r8 = *(volatile u8 *)(r4 + 8);
    if ((r8 & (1u << 7)) != 0) goto block_4200c2fa;
    r11 = *(volatile u32 *)r4;
    r10 = *(volatile u32 *)(sp + 12);
    fn_out_register();
block_4200c2fa: ;
    r7 = r7 + 1;
    r9 = *(volatile u8 *)r6;
    r7 = (r7 >> 0) & 0xffu;
    r4 = r4 + 12;
    if (r7 < r9) goto block_4200c2ed;
    goto block_4200c35c;
block_4200c30d: ;
    r8 = *(volatile u32 *)(sp + 20);
    r9 = literal_42000a90;  /* 0x3fcbb9f8 */
    r8 = r8 + r5;
    r8 = r8 * 2u + r5;
    r8 = r8 * 8u + r9;
    r11 = *(volatile u8 *)(r8 + 5);
    if (r11 != 0) goto block_4200c2d8;
    r9 = 1;
    memory_barrier();
    *(volatile u8 *)(r8 + 6) = r9;
    r10 = sp + 76;
    fn_vendor_start_streams();
    goto block_4200c3b4;
block_4200c334: ;
    r8 = *(volatile u32 *)(sp + 20);
    r9 = literal_42000a90;  /* 0x3fcbb9f8 */
    r8 = r8 + r5;
    r8 = r8 * 2u + r5;
    r8 = r8 * 8u + r9;
    r11 = *(volatile u8 *)(r8 + 5);
    if (r11 != 0) goto block_4200c2d8;
    r9 = 1;
    memory_barrier();
    *(volatile u8 *)(r8 + 6) = r9;
    r10 = sp + 76;
    fn_vendor_start_streams();
    goto block_4200c3ac;
block_4200c35c: ;
    r10 = 1;
    memory_barrier();
    *(volatile u8 *)(r3 + 6) = r10;
    if (r9 == 0) goto block_4200c39d;
    r8 = r9 * 2u + r9;
    r8 = r8 << 2;
    r9 = literal_42000a9c;  /* 0x2aaaaaab */
    r8 = r8 - 12;
    r8 = r8 >> 2;
    r8 = r8 * r9;
    r11 = 0;
    r8 = r8 << 2;
    r8 = r8 >> 2;
    r10 = sp + 76;
    r8 = r8 + 1;
    loop_remaining = r8; do {
        r9 = *(volatile u32 *)(r2 + 12);
        if (r9 == 0) goto block_4200c396;
        r12 = r11 * 4u + r10;
        r11 = r11 + 1;
        *(volatile u32 *)r12 = r9;
        r11 = (r11 >> 0) & 0xffu;
    block_4200c396: ;
        r2 = r2 + 12;
    } while (--loop_remaining != 0);
block_4200c398: ;
    goto block_4200c3a3;
block_4200c39d: ;
    r11 = r9 | r9;
    r10 = sp + 76;
block_4200c3a3: ;
    fn_vendor_start_streams();
    r8 = *(volatile u32 *)(sp + 24);
    if (r8 != 0) goto block_4200c3b4;
block_4200c3ac: ;
    r12 = literal_42000aa4;  /* 0x3c0430c0 */
    goto block_4200c3b7;
block_4200c3b4: ;
    r12 = literal_42000aa0;  /* 0x3c0430b8 */
block_4200c3b7: ;
    r8 = *(volatile u32 *)(sp + 20);
    r9 = literal_42000a90;  /* 0x3fcbb9f8 */
    r8 = r8 + r5;
    r8 = r8 * 2u + r5;
    r8 = r8 * 8u + r9;
    r13 = *(volatile u8 *)(r8 + 5);
    r10 = literal_42000ab4;  /* 0x3c043138 */
    r11 = *(volatile u32 *)(sp + 16);
    fn_host_usb_log();
block_4200c3d2: ;
    r2 = 0;
    goto block_4200c3ee;
block_4200c3d7: ;
    r8 = *(volatile u32 *)(sp + 24);
    r2 = *(volatile u32 *)(sp + 32);
    r5 = *(volatile u32 *)(sp + 28);
    r4 = *(volatile u32 *)(sp + 48);
    if (r8 != 0) goto block_4200c2d8;
    goto block_4200c2a2;
block_4200c3e5: ;
    r13 = *(volatile u8 *)(r7 + 4);
    if (r13 != 0) goto block_4200c025;
    goto block_4200c3d2;
block_4200c3ee: ;
    r8 = literal_42000080;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 124);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4200c405;
    r8 = literal_420000ac;  /* __stack_chk_fail */
    invoke(r8);
block_4200c405: ;
    return;
}

/* 0x4200c48c  vendor_restore_alternate */
void fn_vendor_restore_alternate(void)
{
    frame_allocate(32);
    r3 = (r3 >> 0) & 0xffu;
    r4 = (r4 >> 0) & 0xffu;
    if (r2 == 0) goto block_4200c575;
    r11 = *(volatile u32 *)(r2 + 40);
    memory_barrier();
    r8 = *(volatile u16 *)(r2 + 44);
    memory_barrier();
    if (r11 == 0) goto block_4200c575;
    r8 = r3 < r8;
    r8 = r8 - 1;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffu;
    r10 = *(volatile u32 *)(r2 + 40);
    if (r8 != 0) goto block_4200c575;
    r9 = r11 - r10;
    r12 = 1;
    if (r9 != 0) r8 = r12;
    if (r8 != 0) goto block_4200c575;
    r14 = r3 << 5;
    r11 = r11 + r14;
    r9 = *(volatile u8 *)(r11 + 28);
    if (r9 == 0) goto block_4200c575;
    memory_barrier();
    r9 = *(volatile u16 *)(r2 + 44);
    memory_barrier();
    r13 = *(volatile u32 *)(r2 + 40);
    r13 = r13 - r10;
    if (r13 == 0) r12 = r8;
    if (r12 != 0) goto block_4200c50d;
    r8 = r3 < r9;
    r8 = r8 - 1;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4200c50d;
    r10 = r10 + r14;
    r8 = *(volatile u8 *)(r10 + 28);
    if (r8 == 0) goto block_4200c50d;
    r8 = r8 << 4;
    r8 = r8 - 16;
    r8 = r8 >> 4;
    r9 = *(volatile u32 *)(r10 + 24);
    r8 = r8 + 1;
    loop_remaining = r8; do {
        r10 = *(volatile u8 *)(r9 + 3);
        r9 = r9 + 16;
        if (r10 == r4) goto block_4200c56d;
    } while (--loop_remaining != 0);
block_4200c50d: ;
    r13 = *(volatile u8 *)(r11 + 28);
    r10 = literal_42000ac0;  /* 0x3c043184 */
    r12 = r4;
    r11 = r3;
    fn_host_usb_log();
    goto block_4200c575;
block_4200c520: ;
    r10 = 0x258;
    fn_vendor_take_relay();
    if (r10 != 0) goto block_4200c538;
    r10 = literal_42000abc;  /* 0x3c04314c */
    r12 = r4 | r4;
    r11 = r3;
    fn_host_usb_log();
    goto block_4200c575;
block_4200c538: ;
    r8 = *(volatile u8 *)r2;
    if (r8 == 0) goto block_4200c565;
    r8 = literal_42000ab8;  /* 0x3fcbb8f4 */
    r10 = r3 | r3;
    r8 = r8 + r3;
    *(volatile u8 *)r8 = r4;
    fn_vendor_release_interface_streams();
    r8 = *(volatile u8 *)r2;
    if (r8 == 0) goto block_4200c560;
    r15 = 0;
    r14 = r15;
    r13 = r15;
    r12 = r4;
    r11 = r3;
    r10 = r2;
    fn_vendor_initialize_interface();
block_4200c560: ;
    r10 = r3;
    fn_vendor_discard_saved_endpoint_state();
block_4200c565: ;
    fn_vendor_give_relay();
    goto block_4200c575;
block_4200c56d: ;
    r8 = *(volatile u32 *)(r11 + 24);
    r8 = *(volatile u8 *)(r8 + 5);
    if (r8 != 3) goto block_4200c520;
block_4200c575: ;
    return;
}

/* 0x4200c578  vendor_restore_configuration */
void fn_vendor_restore_configuration(void)
{
    frame_allocate(32);
    r10 = 100;
    fn_vendor_take_relay();
    r7 = r10;
    r4 = r2;
    fn_vendor_clear_pause();
    if (r7 == 0) goto block_4200c606;
    r2 = 0;
    r7 = literal_42000ab8;  /* 0x3fcbb8f4 */
    r5 = r2 | r2;
block_4200c594: ;
    r8 = *(volatile u8 *)r7;
    if (r8 == 0) goto block_4200c5fa;
    *(volatile u8 *)r7 = r5;
    r8 = *(volatile u8 *)r4;
    if (r8 == 0) goto block_4200c5fa;
    r8 = *(volatile u32 *)(r4 + 40);
    memory_barrier();
    r12 = *(volatile u16 *)(r4 + 44);
    memory_barrier();
    if (r8 == 0) goto block_4200c5fa;
    r9 = *(volatile u32 *)(r4 + 40);
    if (r9 != r8) goto block_4200c5fa;
    r9 = (r2 >> 0) & 0xffffu;
    r12 = r9 < r12;
    r12 = r12 - 1;
    r12 = -r12;
    r6 = (r12 >> 0) & 0xffu;
    if (r6 != 0) goto block_4200c5fa;
    r9 = r9 << 5;
    r8 = r8 + r9;
    r9 = *(volatile u8 *)(r8 + 28);
    if (r9 == 0) goto block_4200c5fa;
    r8 = *(volatile u32 *)(r8 + 24);
    r8 = *(volatile u8 *)(r8 + 5);
    if (r8 == 3) goto block_4200c5fa;
    r10 = r2 | r2;
    fn_vendor_release_interface_streams();
    r8 = *(volatile u8 *)r4;
    if (r8 == 0) goto block_4200c5f4;
    r15 = r6;
    r14 = r6;
    r13 = r6;
    r12 = r6;
    r11 = r2;
    r10 = r4;
    fn_vendor_initialize_interface();
block_4200c5f4: ;
    r10 = r2 | r2;
    fn_vendor_discard_saved_endpoint_state();
block_4200c5fa: ;
    r2 = r2 + 1;
    r7 = r7 + 1;
    if (r2 != 0x100) goto block_4200c594;
    goto block_4200c611;
block_4200c606: ;
    r10 = r2;
    fn_vendor_resume_port_streams();
    goto block_4200c61a;
block_4200c611: ;
    r10 = r4 | r4;
    fn_vendor_resume_port_streams();
    fn_vendor_give_relay();
block_4200c61a: ;
    return;
}

/* 0x4200c66c  vendor_release_hid_remainders */
void fn_vendor_release_hid_remainders(void)
{
    frame_allocate(96);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    r10 = -1;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r4 = 0;
    memory_barrier();
    *(volatile u32 *)(sp + 60) = r8;
    fn_host_release_periodic_channels();
    r5 = literal_42000a98;  /* 0x3fcbb9f4 */
    r3 = literal_42000a90;  /* 0x3fcbb9f8 */
    r2 = sp + 12;
    r7 = 152;
block_4200c690: ;
    r8 = *(volatile u32 *)r5;
    if ((r8 & (1u << (r4 & 31u))) == 0) goto block_4200c69a;
    r8 = *(volatile u8 *)(r3 + 7);
    if (r8 != 0) goto block_4200c6a4;
block_4200c69a: ;
    r4 = r4 + 1;
    r3 = r3 + r7;
    if (r4 != 12) goto block_4200c690;
    goto block_4200c728;
block_4200c6a4: ;
    r10 = 0x258;
    fn_vendor_take_relay();
    r9 = literal_42000a90;  /* 0x3fcbb9f8 */
    r8 = r4 * 8u + r4;
    r8 = r8 * 2u + r4;
    r8 = r8 * 8u + r9;
    r9 = 0;
    memory_barrier();
    *(volatile u8 *)(r8 + 6) = r9;
    r11 = *(volatile u8 *)(r3 + 5);
    r6 = r10 | r10;
    if (r11 == 0) goto block_4200c712;
    r9 = (r4 >> 0) & 0xffffu;
    r8 = r9 * 8u + r9;
    r8 = r8 * 2u + r9;
    r9 = literal_42000a90;  /* 0x3fcbb9f8 */
    r11 = r11 * 2u + r11;
    r8 = r8 * 8u + r9;
    r8 = r11 * 4u + r8;
    r8 = r8 - r3;
    r9 = literal_42000a9c;  /* 0x2aaaaaab */
    r8 = r8 - 12;
    r8 = r8 >> 2;
    r8 = r8 * r9;
    r11 = 0;
    r8 = r8 << 2;
    r8 = r8 >> 2;
    r9 = r3;
    r10 = r2;
    r8 = r8 + 1;
    loop_remaining = r8; do {
        r12 = *(volatile u32 *)(r9 + 12);
        if (r12 == 0) goto block_4200c70c;
        r13 = r11 * 4u + r2;
        r11 = r11 + 1;
        *(volatile u32 *)r13 = r12;
        r11 = (r11 >> 0) & 0xffu;
    block_4200c70c: ;
        r9 = r9 + 12;
    } while (--loop_remaining != 0);
block_4200c70e: ;
    goto block_4200c715;
block_4200c712: ;
    r10 = sp + 12;
block_4200c715: ;
    r12 = 0;
    fn_vendor_release_streams();
    r10 = r3;
    fn_vendor_clear_interface();
    if (r6 == 0) goto block_4200c69a;
    fn_vendor_give_relay();
    goto block_4200c69a;
block_4200c728: ;
    r8 = literal_42000080;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 60);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4200c73e;
    r8 = literal_420000ac;  /* __stack_chk_fail */
    invoke(r8);
block_4200c73e: ;
    return;
}

/* 0x4200c740  out_submit */
void fn_out_submit(void)
{
    frame_allocate(48);
    r6 = r2 + 0x300;
    r8 = *(volatile u8 *)r6;
    r7 = literal_42000ac4;  /* 0x3fcbe1a8 */
    r10 = literal_42000ac8;  /* 0xfafafafb */
    r9 = r8 * 8u + r8;
    r7 = r2 - r7;
    r9 = r9 * 2u + r8;
    r7 = (s32)r7 >> 4;
    r9 = r9 * 4u + r2;
    r7 = r7 * r10;
    r4 = *(volatile u8 *)(r9 + 94);
    r8 = literal_42000acc;  /* 0x3fcac714 */
    r7 = r7 << 6;
    r5 = 64;
    r7 = r7 + r8;
    r4 = unsigned_min(r4, r5);
    r11 = r9 + 95;
    r12 = r4;
    r10 = r7;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
    r11 = *(volatile u32 *)(r2 + 4);
    r12 = 7;
    r10 = r2 + 8;
    *(volatile u32 *)(sp + 12) = r11;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
    r11 = *(volatile u32 *)(sp + 12);
    r9 = r10;
    r8 = *(volatile u8 *)(r11 + 5);
    r10 = *(volatile u8 *)(r11 + 4);
    r8 = r8 << 8;
    r8 = r8 | r10;
    r12 = (r8 >> 6) & 0x1fu;
    r10 = *(volatile u32 *)r2;
    if (r12 != 0) goto block_4200c7b5;
    r12 = *(volatile u8 *)(r10 + 3);
    if (r12 == 1) goto block_4200c7b5;
    r8 = (r8 >> 11) & 0x1fu;
    r8 = r8 << 11;
    r8 = r8 | r5;
    *(volatile u16 *)(r2 + 12) = r8;
block_4200c7b5: ;
    r8 = *(volatile u8 *)(r11 + 3);
    r8 = (r8 >> 0) & 0x3u;
    if (r8 != 2) goto block_4200c7d8;
    r8 = 0;
    *(volatile u32 *)(r2 + 40) = r8;
    *(volatile u32 *)(r2 + 60) = r8;
    r8 = literal_42000ad0;  /* out_complete */
    *(volatile u32 *)(r2 + 24) = r10;
    *(volatile u32 *)(r2 + 28) = r9;
    *(volatile u32 *)(r2 + 44) = r7;
    *(volatile u32 *)(r2 + 48) = r4;
    *(volatile u32 *)(r2 + 76) = r8;
    *(volatile u32 *)(r2 + 80) = r2;
    goto block_4200c815;
block_4200c7d8: ;
    r8 = 0;
    *(volatile u32 *)(r2 + 40) = r8;
    *(volatile u32 *)(r2 + 60) = r8;
    r8 = literal_42000ad0;  /* out_complete */
    *(volatile u32 *)(r2 + 28) = r9;
    *(volatile u32 *)(r2 + 24) = r10;
    *(volatile u32 *)(r2 + 44) = r7;
    *(volatile u32 *)(r2 + 48) = r4;
    *(volatile u32 *)(r2 + 76) = r8;
    *(volatile u32 *)(r2 + 80) = r2;
    r8 = *(volatile u8 *)(r10 + 3);
    r9 = *(volatile u8 *)(r2 + 14);
    if (r8 >= 3) goto block_4200c808;
    r8 = r9 << 5;
    r8 = r8 - r9;
    r8 = r8 * 4u + r9;
    r8 = r8 << 3;
    goto block_4200c813;
block_4200c808: ;
    r9 = r9 - 1;
    r8 = 125;
    set_left_shift(r9);
    r8 = r8 << shift_amount;
block_4200c813: ;
    *(volatile u32 *)(r2 + 36) = r8;
block_4200c815: ;
    r7 = literal_42000ad4;  /* 0x3fcbdf2c */
    r5 = 0;
    memory_barrier();
    *(volatile u8 *)(r6 + 18) = r5;
    memory_barrier();
    r8 = *(volatile u8 *)r7;
    r9 = 1;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u8 *)r7 = r8;
    *(volatile u8 *)(r6 + 6) = r9;
    *(volatile u8 *)(r6 + 32) = r5;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    *(volatile u32 *)(r2 + 0x308) = r10;
    r10 = r2 + 16;
    r8 = literal_42000a54;  /* usbh_submit_urb */
    invoke(r8);
    r8 = 1;
    if ((s32)r10 >= 0) goto block_4200c876;
    memory_barrier();
    r8 = *(volatile u8 *)r7;
    *(volatile u8 *)(r6 + 6) = r5;
    r8 = r8 - 1;
    memory_barrier();
    *(volatile u8 *)r7 = r8;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    r8 = 0x3e8;
    r10 = r10 + r8;
    r8 = r10 < r8;
    r11 = r11 + r8;
    *(volatile u32 *)(r2 + 0x318) = r10;
    *(volatile u32 *)(r2 + 0x31c) = r11;
    r8 = 0;
block_4200c876: ;
    r2 = r8;
    return;
}

/* 0x4200c87c  out_ack_head */
void fn_out_ack_head(void)
{
    frame_allocate(32);
    r10 = r2 + 0x300;
    r11 = *(volatile u8 *)r10;
    r9 = literal_42000ad8;  /* 0x38e38e39 */
    r8 = r11 + 1;
    r9 = unsigned_high_product(r8, r9);
    r12 = *(volatile u8 *)(r10 + 1);
    r9 = r9 >> 1;
    r13 = r11 * 8u + r11;
    r9 = r9 * 8u + r9;
    r13 = r13 * 2u + r11;
    r8 = r8 - r9;
    r9 = r12 - 1;
    r9 = r9 << 8;
    r11 = literal_42000adc;  /* 0x3fcbe13b */
    r2 = r13 * 4u + r2;
    r8 = (r8 >> 0) & 0xffu;
    r12 = *(volatile u8 *)(r2 + 93);
    r8 = r8 | r9;
    *(volatile u16 *)r10 = r8;
    r9 = *(volatile u8 *)r11;
    r8 = 0;
    *(volatile u8 *)(r10 + 3) = r12;
    *(volatile u8 *)(r10 + 4) = r8;
    if (r9 == 32) goto block_4200c8e8;
    r8 = literal_42000ae0;  /* 0x3fcbe13c */
    r13 = literal_42000ae4;  /* 0x3fcbe140 */
    r8 = *(volatile u8 *)r8;
    r10 = *(volatile u8 *)(r10 + 2);
    r8 = r9 + r8;
    r8 = (r8 >> 0) & 0x1fu;
    r8 = r8 * 2u + r8;
    r8 = r8 + r13;
    r9 = r9 + 1;
    *(volatile u8 *)r11 = r9;
    *(volatile u8 *)r8 = r10;
    *(volatile u8 *)(r8 + 1) = r12;
    *(volatile u8 *)(r8 + 2) = r3;
block_4200c8e8: ;
    return;
}

/* 0x4200c8ec  out_drop_stalled */
void fn_out_drop_stalled(void)
{
    frame_allocate(32);
    r3 = r2 + 0x300;
    r8 = *(volatile u8 *)(r3 + 1);
    r5 = 0;
    r11 = 1;
    r6 = r2;
    r4 = r5;
    r2 = literal_42000ad8;  /* 0x38e38e39 */
    r7 = r11;
    if (r8 == 0) goto block_4200c94d;
    goto block_4200c919;
block_4200c908: ;
    r4 = (r5 >> 0) & 0xffu;
    if (r4 < r8) goto block_4200c919;
    r7 = r7 + 1;
    r7 = (r7 >> 0) & 0xffu;
    r11 = r7;
    goto block_4200c94d;
block_4200c919: ;
    r8 = *(volatile u8 *)r3;
    r7 = r4;
    r8 = r8 + r5;
    r9 = unsigned_high_product(r8, r2);
    r5 = r5 + 1;
    r9 = r9 >> 1;
    r9 = r9 * 8u + r9;
    r8 = r8 - r9;
    r9 = r8 * 8u + r8;
    r8 = r9 * 2u + r8;
    r8 = r8 * 4u + r6;
    r10 = *(volatile u32 *)(r8 + 84);
    r8 = literal_42000ae8;  /* host_generation_is_applied */
    invoke(r8);
    r8 = *(volatile u8 *)(r3 + 1);
    if (r10 != 0) goto block_4200c908;
    r7 = 1;
    r7 = unsigned_max(r4, r7);
    r11 = r7;
block_4200c94d: ;
    r9 = *(volatile u8 *)r3;
    r10 = literal_42000adc;  /* 0x3fcbe13b */
    r9 = r9 + r11;
    r11 = r9 - 1;
    r12 = unsigned_high_product(r11, r2);
    r2 = unsigned_high_product(r9, r2);
    r12 = r12 >> 1;
    r12 = r12 * 8u + r12;
    r11 = r11 - r12;
    r12 = r11 * 8u + r11;
    r2 = r2 >> 1;
    r11 = r12 * 2u + r11;
    r2 = r2 * 8u + r2;
    r11 = r11 * 4u + r6;
    r9 = r9 - r2;
    r8 = r8 - r7;
    r12 = *(volatile u8 *)(r11 + 93);
    r8 = r8 << 8;
    r9 = (r9 >> 0) & 0xffu;
    r9 = r9 | r8;
    r11 = *(volatile u8 *)r10;
    r8 = 0;
    *(volatile u8 *)(r3 + 3) = r12;
    *(volatile u16 *)r3 = r9;
    *(volatile u16 *)(r3 + 4) = r8;
    if (r11 == 32) goto block_4200c9be;
    r8 = literal_42000ae0;  /* 0x3fcbe13c */
    r13 = literal_42000ae4;  /* 0x3fcbe140 */
    r8 = *(volatile u8 *)r8;
    r9 = *(volatile u8 *)(r3 + 2);
    r8 = r11 + r8;
    r8 = (r8 >> 0) & 0x1fu;
    r8 = r8 * 2u + r8;
    r8 = r8 + r13;
    r11 = r11 + 1;
    *(volatile u8 *)r8 = r9;
    r9 = 1;
    *(volatile u8 *)r10 = r11;
    *(volatile u8 *)(r8 + 1) = r12;
    *(volatile u8 *)(r8 + 2) = r9;
block_4200c9be: ;
    return;
}

/* 0x4200c9c0  out_try_submit */
void fn_out_try_submit(void)
{
    frame_allocate(48);
    r11 = r2 + 0x300;
    r9 = *(volatile u8 *)(r11 + 2);
    if (r9 == 0) goto block_4200ca92;
    r9 = *(volatile u8 *)(r11 + 6);
    if (r9 != 0) goto block_4200ca92;
    r9 = *(volatile u8 *)(r11 + 1);
    if (r9 == 0) goto block_4200ca92;
    r9 = literal_42000aec;  /* 0x3fcbdf2d */
    memory_barrier();
    r9 = *(volatile u8 *)r9;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 0) goto block_4200ca92;
    r10 = *(volatile u8 *)r11;
    *(volatile u32 *)(sp + 8) = r2;
    r9 = r10 * 8u + r10;
    r9 = r9 * 2u + r10;
    r9 = r9 * 4u + r2;
    r10 = *(volatile u32 *)(r9 + 84);
    *(volatile u32 *)(sp + 12) = r11;
    r8 = literal_42000ae8;  /* host_generation_is_applied */
    invoke(r8);
    r2 = 1;
    if (r10 == 0) goto block_4200cb08;
    r8 = *(volatile u32 *)(sp + 8);
    r11 = *(volatile u32 *)(sp + 12);
    r12 = *(volatile u32 *)r8;
    if (r12 == 0) goto block_4200ca14;
    r9 = *(volatile u32 *)(r8 + 4);
    if (r9 != 0) goto block_4200ca88;
block_4200ca14: ;
    r10 = *(volatile u8 *)(r11 + 1);
    if (r10 == 0) goto block_4200ca78;
    r9 = *(volatile u8 *)r11;
    r12 = literal_42000adc;  /* 0x3fcbe13b */
    r9 = r9 + r10;
    r10 = literal_42000ad8;  /* 0x38e38e39 */
    r9 = r9 - 1;
    r10 = unsigned_high_product(r9, r10);
    r10 = r10 >> 1;
    r10 = r10 * 8u + r10;
    r9 = r9 - r10;
    r10 = r9 * 8u + r9;
    r9 = r10 * 2u + r9;
    r9 = r9 * 4u + r8;
    r13 = *(volatile u8 *)(r9 + 93);
    r10 = *(volatile u8 *)r12;
    r9 = 0;
    *(volatile u8 *)(r11 + 3) = r13;
    *(volatile u16 *)r11 = r9;
    *(volatile u16 *)(r11 + 4) = r9;
    if (r10 == 32) goto block_4200ca78;
    r9 = literal_42000ae0;  /* 0x3fcbe13c */
    r14 = literal_42000ae4;  /* 0x3fcbe140 */
    r9 = *(volatile u8 *)r9;
    r11 = *(volatile u8 *)(r11 + 2);
    r9 = r10 + r9;
    r9 = (r9 >> 0) & 0x1fu;
    r10 = r10 + 1;
    r9 = r9 * 2u + r9;
    r9 = r9 + r14;
    *(volatile u8 *)r12 = r10;
    r10 = 2;
    *(volatile u8 *)r9 = r11;
    *(volatile u8 *)(r9 + 1) = r13;
    *(volatile u8 *)(r9 + 2) = r10;
block_4200ca78: ;
    r12 = 0x330;
    r11 = 0;
    r10 = r8;
    r8 = literal_420004dc;  /* rom_memset */
    invoke(r8);
    goto block_4200ca92;
block_4200ca88: ;
    r9 = *(volatile u8 *)(r11 + 7);
    if (r9 == 0) goto block_4200ca99;
    r10 = r8;
    fn_out_drop_stalled();
block_4200ca92: ;
    r2 = 0;
    goto block_4200cb08;
block_4200ca99: ;
    memory_barrier();
    r2 = *(volatile u8 *)(r11 + 16);
    r2 = (r2 >> 0) & 0xffu;
    if (r2 != 0) goto block_4200cb08;
    r9 = *(volatile u32 *)(r8 + 0x31c);
    if ((s32)r5 < (s32)r9) goto block_4200cb06;
    if (r9 != r5) goto block_4200cab4;
    r9 = *(volatile u32 *)(r8 + 0x318);
    if (r4 < r9) goto block_4200cb06;
block_4200cab4: ;
    r2 = *(volatile u8 *)(r11 + 32);
    if (r2 == 0) goto block_4200cadc;
    r9 = *(volatile u32 *)(r8 + 0x32c);
    if ((s32)r5 < (s32)r9) goto block_4200cac8;
    if (r9 != r5) goto block_4200cadc;
    r9 = *(volatile u32 *)(r8 + 0x328);
    if (r4 >= r9) goto block_4200cadc;
block_4200cac8: ;
    r9 = literal_42000af0;  /* 0x60080400 */
    r11 = *(volatile u16 *)(r11 + 34);
    memory_barrier();
    r9 = *(volatile u32 *)(r9 + 8);
    r9 = r9 + 1;
    r9 = r9 - r11;
    if ((r9 & (1u << 13)) != 0) goto block_4200cb08;
block_4200cadc: ;
    r9 = literal_42000ad4;  /* 0x3fcbdf2c */
    r2 = r10 | r10;
    memory_barrier();
    r9 = *(volatile u8 *)r9;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 >= r6) goto block_4200cb08;
    r9 = *(volatile u8 *)r12;
    if (r9 == 0) goto block_4200cb08;
    r10 = r8 | r8;
    fn_out_submit();
    r8 = 1;
    r2 = r10 ^ r8;
    r2 = (r2 >> 0) & 0xffu;
    goto block_4200cb08;
block_4200cb06: ;
    r2 = r10;
block_4200cb08: ;
    return;
}

/* 0x4200cb0c  out_discard_through */
void fn_out_discard_through(void)
{
    frame_allocate(32);
    r15 = r2 + 0x300;
    r13 = *(volatile u8 *)(r15 + 1);
    if (r3 == -1) goto block_4200cb28;
    if (r13 == 0) goto block_4200cc24;
    r14 = *(volatile u8 *)r15;
    r12 = literal_42000ad8;  /* 0x38e38e39 */
    r9 = r14;
    r10 = 0;
    goto block_4200cb93;
block_4200cb28: ;
    if (r13 == 0) goto block_4200cc24;
    r8 = *(volatile u8 *)r15;
    r9 = literal_42000ad8;  /* 0x38e38e39 */
    r8 = r8 + r13;
    r8 = r8 + r3;
    r9 = unsigned_high_product(r8, r9);
    r10 = literal_42000adc;  /* 0x3fcbe13b */
    r9 = r9 >> 1;
    r9 = r9 * 8u + r9;
    r8 = r8 - r9;
    r9 = r8 * 8u + r8;
    r8 = r9 * 2u + r8;
    r8 = r8 * 4u + r2;
    r11 = *(volatile u8 *)(r8 + 93);
    r9 = *(volatile u8 *)r10;
    r8 = 0;
    *(volatile u8 *)(r15 + 3) = r11;
    *(volatile u16 *)r15 = r8;
    *(volatile u16 *)(r15 + 4) = r8;
    if (r9 != 32) goto block_4200cb64;
    goto block_4200cc24;
block_4200cb64: ;
    r8 = literal_42000ae0;  /* 0x3fcbe13c */
    r13 = literal_42000ae4;  /* 0x3fcbe140 */
    r8 = *(volatile u8 *)r8;
    r12 = *(volatile u8 *)(r15 + 2);
    r8 = r9 + r8;
    r8 = (r8 >> 0) & 0x1fu;
    r9 = r9 + 1;
    r8 = r8 * 2u + r8;
    *(volatile u8 *)r10 = r9;
    r8 = r8 + r13;
    r9 = 2;
    *(volatile u8 *)r8 = r12;
    *(volatile u8 *)(r8 + 1) = r11;
    *(volatile u8 *)(r8 + 2) = r9;
    goto block_4200cc24;
block_4200cb8d: ;
    r10 = (r11 >> 0) & 0xffu;
    if (r10 == r13) goto block_4200cbb6;
block_4200cb93: ;
    r8 = unsigned_high_product(r9, r12);
    r11 = r10 + 1;
    r8 = r8 >> 1;
    r8 = r8 * 8u + r8;
    r8 = r9 - r8;
    r7 = r8 * 8u + r8;
    r8 = r7 * 2u + r8;
    r8 = r8 * 4u + r2;
    r8 = *(volatile u32 *)(r8 + 84);
    r9 = r9 + 1;
    if (r3 >= r8) goto block_4200cb8d;
    if (r10 == 0) goto block_4200cc24;
block_4200cbb6: ;
    r14 = r14 + r10;
    r8 = r14 - 1;
    r9 = unsigned_high_product(r8, r12);
    r12 = unsigned_high_product(r14, r12);
    r9 = r9 >> 1;
    r9 = r9 * 8u + r9;
    r8 = r8 - r9;
    r9 = r8 * 8u + r8;
    r12 = r12 >> 1;
    r8 = r9 * 2u + r8;
    r12 = r12 * 8u + r12;
    r8 = r8 * 4u + r2;
    r13 = r13 - r10;
    r14 = r14 - r12;
    r11 = *(volatile u8 *)(r8 + 93);
    r9 = literal_42000adc;  /* 0x3fcbe13b */
    r13 = r13 << 8;
    r8 = (r14 >> 0) & 0xffu;
    r8 = r8 | r13;
    *(volatile u16 *)r15 = r8;
    r10 = *(volatile u8 *)r9;
    r8 = 0;
    *(volatile u8 *)(r15 + 3) = r11;
    *(volatile u16 *)(r15 + 4) = r8;
    if (r10 == 32) goto block_4200cc24;
    r8 = literal_42000ae0;  /* 0x3fcbe13c */
    r13 = literal_42000ae4;  /* 0x3fcbe140 */
    r8 = *(volatile u8 *)r8;
    r12 = *(volatile u8 *)(r15 + 2);
    r8 = r10 + r8;
    r8 = (r8 >> 0) & 0x1fu;
    r8 = r8 * 2u + r8;
    r10 = r10 + 1;
    *(volatile u8 *)r9 = r10;
    r8 = r8 + r13;
    r9 = 2;
    *(volatile u8 *)r8 = r12;
    *(volatile u8 *)(r8 + 1) = r11;
    *(volatile u8 *)(r8 + 2) = r9;
block_4200cc24: ;
    return;
}
