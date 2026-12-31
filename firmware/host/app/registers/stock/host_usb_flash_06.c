#include "registers.h"

/* 0x42027290  dwc2_host_split_fifos */
void fn_dwc2_host_split_fifos(void)
{
    frame_allocate(64);
    r9 = (r2 >> 0) & 0xffu;
    r8 = 0x34c;
    r10 = literal_42000a48;  /* 0x3fcb41f0 */
    r8 = r9 * r8;
    r13 = literal_4200182c;  /* 0x3fcb3db4 */
    r8 = r10 + r8;
    r12 = *(volatile u8 *)(r8 + 12);
    r3 = (r3 >> 0) & 0xffffu;
    r14 = r12 << 5;
    r8 = r14 - r12;
    r8 = r8 * 8u - r12;
    r8 = r8 * 4u + r13;
    r10 = *(volatile u16 *)(r8 + 68);
    r4 = (r4 >> 0) & 0xffffu;
    r5 = (r5 >> 0) & 0xffffu;
    r2 = 0;
    if (r10 != r3) goto block_420272d8;
    r10 = *(volatile u16 *)(r8 + 70);
    if (r10 != r4) goto block_420272d8;
    r2 = *(volatile u16 *)(r8 + 72);
    r2 = r2 - r5;
    r2 = count_leading_zeroes(r2);
    r2 = r2 >> 5;
block_420272d8: ;
    r10 = r14 - r12;
    r10 = r10 * 8u - r12;
    r10 = r10 * 4u + r13;
    r8 = r4 + r5;
    r10 = *(volatile u32 *)(r10 + 88);
    r8 = r8 + r3;
    if (r10 >= r8) goto block_420272ee;
    goto block_42027432;
block_420272ee: ;
    *(volatile u32 *)(sp + 4) = r12;
    *(volatile u32 *)(sp + 8) = r14;
    *(volatile u32 *)(sp + 12) = r9;
    r8 = literal_42000a28;  /* usbh_critical_enter */
    invoke(r8);
    r9 = *(volatile u32 *)(sp + 12);
    r8 = 0x34c;
    r9 = r9 * r8;
    r8 = literal_42000a48;  /* 0x3fcb41f0 */
    r13 = literal_4200182c;  /* 0x3fcb3db4 */
    r8 = r8 + r9;
    r9 = *(volatile u8 *)(r8 + 12);
    r11 = *(volatile u32 *)(r8 + 8);
    r8 = r9 << 5;
    r8 = r8 - r9;
    r8 = r8 * 8u - r9;
    r8 = r8 * 4u + r13;
    r8 = *(volatile u32 *)(r8 + 12);
    r12 = *(volatile u32 *)(sp + 4);
    r8 = (r8 >> 6) & 0x1fu;
    r14 = *(volatile u32 *)(sp + 8);
    if (r8 == 0) goto block_42027350;
    r9 = r8 - 1;
    r9 = (r9 >> 0) & 0xffu;
    r15 = 0x520;
    r9 = r9 << 5;
    r15 = r11 + r15;
    r8 = r11 + 0x500;
    r9 = r9 + r15;
block_42027338: ;
    memory_barrier();
    r15 = *(volatile u32 *)r8;
    r8 = r8 + 32;
    if ((s32)r15 >= 0) goto block_4202734d;
    r8 = literal_42000a2c;  /* usbh_critical_exit */
    invoke(r8);
    goto block_42027434;
block_4202734d: ;
    if (r9 != r8) goto block_42027338;
block_42027350: ;
    r14 = r14 - r12;
    r9 = literal_4200184c;  /* 0x3fcb3df8 */
    r14 = r14 * 8u - r12;
    r8 = r4 << 16;
    r12 = r3 | r8;
    r9 = r14 * 4u + r9;
    *(volatile u32 *)r9 = r12;
    r14 = r14 * 4u + r13;
    *(volatile u16 *)(r14 + 72) = r5;
    memory_barrier();
    *(volatile u32 *)(r11 + 36) = r3;
    r5 = r5 << 16;
    r3 = r3 + r4;
    memory_barrier();
    *(volatile u32 *)(r11 + 40) = r12;
    r5 = r5 | r3;
    memory_barrier();
    *(volatile u32 *)(r11 + 0x100) = r5;
    r9 = sp + 28;
    r8 = 0;
    r12 = literal_42001848;  /* 0x00030d40 */
    memory_barrier();
    *(volatile u32 *)r9 = r8;
block_42027391: ;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    if (r12 >= r8) goto block_420273ad;
block_420273a0: ;
    r9 = sp + 24;
    r8 = 0;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    goto block_420273e5;
block_420273ad: ;
    memory_barrier();
    r8 = *(volatile u32 *)(r11 + 16);
    if ((s32)r8 >= 0) goto block_42027391;
    r8 = 0;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    r8 = 0x420;
    memory_barrier();
    *(volatile u32 *)(r11 + 16) = r8;
    r13 = 32;
block_420273c8: ;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    if (r12 < r8) goto block_420273a0;
    memory_barrier();
    r8 = *(volatile u32 *)(r11 + 16);
    if ((r8 & r13) != 0) goto block_420273c8;
    goto block_420273a0;
block_420273e5: ;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    if (r12 >= r8) goto block_42027400;
block_420273f4: ;
    r8 = literal_42000a2c;  /* usbh_critical_exit */
    invoke(r8);
    r2 = 1;
    goto block_42027434;
block_42027400: ;
    memory_barrier();
    r8 = *(volatile u32 *)(r11 + 16);
    if ((s32)r8 >= 0) goto block_420273e5;
    r8 = 0;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    r13 = 16;
    memory_barrier();
    *(volatile u32 *)(r11 + 16) = r13;
block_42027418: ;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    if (r12 < r8) goto block_420273f4;
    memory_barrier();
    r8 = *(volatile u32 *)(r11 + 16);
    if ((r8 & r13) != 0) goto block_42027418;
    goto block_420273f4;
block_42027432: ;
    r2 = 0;
block_42027434: ;
    return;
}

/* 0x42027438  dwc2_host_close_periodic */
void fn_dwc2_host_close_periodic(void)
{
    frame_allocate(32);
    r8 = 0x34c;
    r2 = (r2 >> 0) & 0xffu;
    r2 = r2 * r8;
    r7 = literal_42000a48;  /* 0x3fcb41f0 */
    r6 = r3;
    r7 = r7 + r2;
    r4 = *(volatile u8 *)(r7 + 12);
    r8 = literal_42000a28;  /* usbh_critical_enter */
    invoke(r8);
    r3 = r4 << 5;
    r9 = r3 - r4;
    r9 = r9 * 8u - r4;
    r11 = *(volatile u32 *)(r7 + 8);
    r9 = r9 << 2;
    r8 = r6 << 5;
    r2 = r6 * 8u - r6;
    r2 = r2 * 8u + r9;
    r8 = r8 + 0x500;
    r9 = literal_4200182c;  /* 0x3fcb3db4 */
    r7 = 0;
    r8 = r8 + r11;
    r2 = r9 + r2;
    memory_barrier();
    *(volatile u32 *)(r8 + 12) = r7;
    r11 = 0;
    r9 = 0;
    r8 = 0;
    r8 = r2 + r8;
    r11 = r2 + r11;
    r9 = r2 + r9;
    *(volatile u32 *)(r8 + 144) = r7;
    *(volatile u32 *)(r11 + 128) = r7;
    *(volatile u32 *)(r9 + 132) = r7;
    r8 = literal_42000a2c;  /* usbh_critical_exit */
    invoke(r8);
    r8 = literal_42000a28;  /* usbh_critical_enter */
    invoke(r8);
    r8 = *(volatile u32 *)(r2 + 112);
    *(volatile u32 *)(r2 + 120) = r7;
    *(volatile u8 *)(r2 + 124) = r7;
    r5 = r6 << 3;
    if (r8 == 0) goto block_420274b1;
    *(volatile u32 *)(r8 + 4) = r7;
    *(volatile u32 *)(r2 + 112) = r7;
block_420274b1: ;
    r8 = r3 - r4;
    r8 = r8 * 8u - r4;
    r5 = r5 - r6;
    r8 = r8 << 2;
    r5 = r5 * 8u + r8;
    r8 = literal_4200182c;  /* 0x3fcb3db4 */
    r9 = 0;
    r8 = r8 + r5;
    *(volatile u8 *)(r8 + 101) = r9;
    r8 = literal_42000a2c;  /* usbh_critical_exit */
    invoke(r8);
    return;
}

/* 0x42027d80  dwc2_host_suspend */
void fn_dwc2_host_suspend(void)
{
    frame_allocate(32);
    r8 = literal_42000a28;  /* usbh_critical_enter */
    invoke(r8);
    r8 = 0x34c;
    r2 = (r2 >> 0) & 0xffu;
    r2 = r2 * r8;
    r8 = literal_42000a48;  /* 0x3fcb41f0 */
    r9 = 0x440;
    r8 = r8 + r2;
    r11 = *(volatile u32 *)(r8 + 8);
    r12 = 5;
    r9 = r11 + r9;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    if ((r8 & r12) == r12) goto block_42027db3;
    r8 = literal_42000a2c;  /* usbh_critical_exit */
    invoke(r8);
    r2 = -4;
    goto block_42027de2;
block_42027db3: ;
    r13 = literal_42000e14;  /* 0x80000000 */
    r14 = -239;
    memory_barrier();
    *(volatile u32 *)(r11 + 20) = r13;
    memory_barrier();
    r12 = *(volatile u32 *)(r11 + 24);
    r8 = r8 & r14;
    r12 = r12 | r13;
    memory_barrier();
    *(volatile u32 *)(r11 + 24) = r12;
    r11 = 128;
    r8 = r8 | r11;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    r8 = literal_42000a2c;  /* usbh_critical_exit */
    invoke(r8);
    r2 = 0;
block_42027de2: ;
    return;
}

/* 0x42027de4  dwc2_host_resume_control */
void fn_dwc2_host_resume_control(void)
{
    frame_allocate(48);
    r7 = (r2 >> 0) & 0xffu;
    r8 = 0x34c;
    r8 = multiply_u16(r8, r7);
    r2 = literal_42000a48;  /* 0x3fcb41f0 */
    r3 = (r3 >> 0) & 0xffu;
    r8 = r2 + r8;
    r8 = *(volatile u32 *)(r8 + 8);
    r8 = r8 + 0xe00;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    if ((r9 & (1u << 0)) == 0) goto block_42027e3c;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r10 = -2;
    r9 = r9 & r10;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    r9 = sp + 12;
    r8 = 0;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r10 = 149;
    if (r10 < r8) goto block_42027e3c;
block_42027e28: ;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    if (r10 >= r8) goto block_42027e28;
block_42027e3c: ;
    r8 = literal_42000a28;  /* usbh_critical_enter */
    invoke(r8);
    r8 = 0x34c;
    r7 = r7 * r8;
    r9 = 0x440;
    r2 = r2 + r7;
    r11 = *(volatile u32 *)(r2 + 8);
    memory_barrier();
    r8 = *(volatile u32 *)(r11 + 24);
    r9 = r11 + r9;
    r8 = r8 + r8;
    r8 = r8 >> 1;
    memory_barrier();
    *(volatile u32 *)(r11 + 24) = r8;
    r8 = literal_42000e14;  /* 0x80000000 */
    memory_barrier();
    *(volatile u32 *)(r11 + 20) = r8;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r11 = -239;
    r8 = r8 & r11;
    r11 = 64;
    r11 = r8 | r11;
    if (r3 != 0) r8 = r11;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    r8 = literal_42000a2c;  /* usbh_critical_exit */
    invoke(r8);
    return;
}

/* 0x42027ea8  dwc2_host_gate_suspended_clock */
void fn_dwc2_host_gate_suspended_clock(void)
{
    frame_allocate(48);
    r2 = (r2 >> 0) & 0xffu;
    r10 = 0x34c;
    r10 = multiply_u16(r10, r2);
    r8 = literal_42000a48;  /* 0x3fcb41f0 */
    r11 = (r3 >> 0) & 0xffu;
    r3 = r10 + r8;
    if (r11 != 0) goto block_42027ec8;
    r10 = r3;
    fn_dwc2_host_clock_gate();
    goto block_42027f08;
block_42027ec8: ;
    r8 = literal_42000a28;  /* usbh_critical_enter */
    invoke(r8);
    r8 = 0x34c;
    r2 = r2 * r8;
    r8 = literal_42000a48;  /* 0x3fcb41f0 */
    r9 = r10 | r10;
    r8 = r8 + r2;
    r8 = *(volatile u32 *)(r8 + 8);
    memory_barrier();
    r10 = *(volatile u32 *)(r8 + 24);
    if ((s32)r10 >= 0) goto block_42027f00;
    r10 = 0x440;
    r8 = r8 + r10;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if ((r8 & (1u << 7)) == 0) goto block_42027f00;
    r11 = 1;
    r10 = r3;
    *(volatile u32 *)(sp + 12) = r9;
    fn_dwc2_host_clock_gate();
    r9 = *(volatile u32 *)(sp + 12);
block_42027f00: ;
    r10 = r9;
    r8 = literal_42000a2c;  /* usbh_critical_exit */
    invoke(r8);
block_42027f08: ;
    return;
}

/* 0x42027f0c  usbh_roothub_control */
void fn_usbh_roothub_control(void)
{
    frame_allocate(80);
    r13 = literal_42000080;  /* 0x3fcb3174 */
    r8 = *(volatile u8 *)r3;
    memory_barrier();
    r9 = *(volatile u32 *)r13;
    r8 = (r8 >> 0) & 0x3u;
    memory_barrier();
    *(volatile u32 *)(sp + 44) = r9;
    r14 = sp + 44;
    if (r8 == 0) goto block_42027f9a;
    r8 = *(volatile u8 *)(r3 + 1);
    r9 = *(volatile u8 *)(r3 + 4);
    if (r8 == 1) goto block_42027f3d;
    if (r8 != 3) goto block_42027f37;
    goto block_42028041;
block_42027f37: ;
    if (r8 == 0) goto block_4202816d;
    goto block_42027f9a;
block_42027f3d: ;
    if (r9 == 1) goto block_42027f43;
    goto block_420282ac;
block_42027f43: ;
    r8 = *(volatile u8 *)(r3 + 3);
    r9 = *(volatile u8 *)(r3 + 2);
    r8 = r8 << 8;
    r8 = r8 | r9;
    if (r8 != 16) goto block_42027f55;
    goto block_42027fe8;
block_42027f55: ;
    r9 = 16;
    if (r9 < r8) goto block_42027f66;
    if (r8 == 2) goto block_42027f9a;
    if (r8 == 8) goto block_42027fa0;
    if (r8 == 1) goto block_42027f84;
    goto block_4202805f;
block_42027f66: ;
    r9 = 19;
    if (r8 != r9) goto block_42027f6e;
    goto block_42028024;
block_42027f6e: ;
    if (r9 < r8) goto block_42027f7c;
    r9 = 17;
    if (r8 != r9) goto block_42027f79;
    goto block_42028005;
block_42027f79: ;
    goto block_42027f9a;
block_42027f7c: ;
    r9 = 20;
    if (r8 == r9) goto block_42027f9a;
    goto block_4202805f;
block_42027f84: ;
    r9 = *(volatile u32 *)(r2 + 8);
    r8 = 0x440;
    r8 = r8 + r9;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r10 = -5;
    r9 = r9 & r10;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
block_42027f9a: ;
    r2 = 0;
    goto block_420282ae;
block_42027fa0: ;
    r10 = 0;
    r9 = *(volatile u32 *)(r2 + 8);
    memory_barrier();
    *(volatile u32 *)(sp + 20) = r10;
    r10 = 0x440;
    r9 = r9 + r10;
    memory_barrier();
    r10 = *(volatile u32 *)r9;
    r11 = -47;
    memory_barrier();
    *(volatile u32 *)(sp + 20) = r10;
    memory_barrier();
    r10 = *(volatile u32 *)(sp + 20);
    r10 = r10 & r11;
    memory_barrier();
    *(volatile u32 *)(sp + 20) = r10;
    memory_barrier();
    r10 = *(volatile u32 *)(sp + 20);
    memory_barrier();
    r10 = *(volatile u32 *)(sp + 20);
    if ((r10 & (1u << 12)) == 0) goto block_42027f9a;
    memory_barrier();
    r8 = *(volatile u32 *)(sp + 20);
    r10 = literal_4200158c;  /* 0xffffefff */
    r8 = r8 & r10;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    goto block_42027f9a;
block_42027fe8: ;
    r9 = *(volatile u8 *)(r2 + 12);
    r8 = r9 << 5;
    r8 = r8 - r9;
    r8 = r8 * 8u - r9;
    r9 = literal_4200182c;  /* 0x3fcb3db4 */
    r8 = r8 * 4u + r9;
    r9 = 0;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    goto block_42027f9a;
block_42028005: ;
    r9 = *(volatile u8 *)(r2 + 12);
    r8 = r9 << 5;
    r8 = r8 - r9;
    r8 = r8 * 8u - r9;
    r9 = literal_4200182c;  /* 0x3fcb3db4 */
    r8 = r8 * 4u + r9;
    r9 = 0;
    memory_barrier();
    *(volatile u8 *)(r8 + 1) = r9;
    goto block_42027f9a;
block_42028024: ;
    r9 = *(volatile u8 *)(r2 + 12);
    r8 = r9 << 5;
    r8 = r8 - r9;
    r8 = r8 * 8u - r9;
    r9 = literal_4200182c;  /* 0x3fcb3db4 */
    r8 = r8 * 4u + r9;
    r9 = 0;
    memory_barrier();
    *(volatile u8 *)(r8 + 2) = r9;
    goto block_42027f9a;
block_42028041: ;
    if (r9 == 1) goto block_42028047;
    goto block_420282ac;
block_42028047: ;
    r9 = *(volatile u8 *)(r3 + 3);
    r8 = *(volatile u8 *)(r3 + 2);
    r9 = r9 << 8;
    r4 = r9 | r8;
    if (r4 == 4) goto block_420280b0;
    if (r4 == 8) goto block_42028065;
    if (r4 != 2) goto block_4202805f;
    goto block_42027f9a;
block_4202805f: ;
    r2 = -5;
    goto block_420282ae;
block_42028065: ;
    r8 = sp + 24;
    r10 = 0;
    r9 = *(volatile u32 *)(r2 + 8);
    memory_barrier();
    *(volatile u32 *)r8 = r10;
    r10 = 0x440;
    r9 = r9 + r10;
    memory_barrier();
    r10 = *(volatile u32 *)r9;
    r11 = -47;
    memory_barrier();
    *(volatile u32 *)r8 = r10;
    memory_barrier();
    r10 = *(volatile u32 *)r8;
    r10 = r10 & r11;
    memory_barrier();
    *(volatile u32 *)r8 = r10;
    memory_barrier();
    r10 = *(volatile u32 *)r8;
    if ((r10 & (1u << 12)) != 0) goto block_420280a8;
    memory_barrier();
    r10 = *(volatile u32 *)r8;
    r11 = literal_42000b30;  /* 0x00001000 */
    r10 = r10 | r11;
    memory_barrier();
    *(volatile u32 *)r9 = r10;
block_420280a8: ;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    goto block_42027f9a;
block_420280b0: ;
    r8 = *(volatile u32 *)(r2 + 8);
    r10 = 0;
    memory_barrier();
    *(volatile u32 *)(sp + 28) = r10;
    r7 = 0x440;
    memory_barrier();
    *(volatile u32 *)(sp + 32) = r10;
    r8 = r7 + r8;
    memory_barrier();
    r10 = *(volatile u32 *)r8;
    r12 = -239;
    memory_barrier();
    *(volatile u32 *)(sp + 28) = r10;
    memory_barrier();
    r10 = *(volatile u32 *)(sp + 28);
    r15 = 0x100;
    r10 = r10 & r12;
    memory_barrier();
    *(volatile u32 *)(sp + 28) = r10;
    memory_barrier();
    r12 = *(volatile u32 *)(sp + 28);
    r10 = 51;
    r12 = r12 | r15;
    memory_barrier();
    *(volatile u32 *)r8 = r12;
    fn_usb_osal_msleep();
    memory_barrier();
    r10 = *(volatile u32 *)(sp + 28);
    r8 = *(volatile u32 *)(r2 + 8);
    r12 = -257;
    r8 = r7 + r8;
    r10 = r10 & r12;
    memory_barrier();
    *(volatile u32 *)r8 = r10;
    r10 = 10;
    fn_usb_osal_msleep();
    r8 = *(volatile u32 *)(r2 + 8);
    r13 = literal_42000080;  /* 0x3fcb3174 */
    r8 = r7 + r8;
    memory_barrier();
    r10 = *(volatile u32 *)r8;
    r3 = sp + 28;
    r14 = sp + 44;
    if ((r10 & r4) == 0) goto block_42028123;
    goto block_42027f9a;
block_42028123: ;
    r3 = 10;
    r11 = sp + 32;
block_42028128: ;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if ((r8 & (1u << 0)) != 0) goto block_42028134;
    goto block_420282a1;
block_42028134: ;
    memory_barrier();
    r8 = *(volatile u32 *)r11;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r11 = r8;
    memory_barrier();
    r8 = *(volatile u32 *)r11;
    if (r3 >= r8) goto block_4202814d;
    goto block_420282a6;
block_4202814d: ;
    r10 = r3;
    fn_usb_osal_msleep();
    r8 = *(volatile u32 *)(r2 + 8);
    r9 = 0x440;
    r8 = r9 + r8;
    memory_barrier();
    r10 = *(volatile u32 *)r8;
    r13 = literal_42000080;  /* 0x3fcb3174 */
    r14 = sp + 44;
    r11 = sp + 32;
    if ((r10 & r4) == 0) goto block_42028128;
    goto block_42027f9a;
block_4202816d: ;
    if (r9 == 1) goto block_42028173;
    goto block_420282ac;
block_42028173: ;
    r10 = *(volatile u8 *)(r2 + 12);
    r9 = *(volatile u32 *)(r2 + 8);
    r15 = 0x440;
    r15 = r15 + r9;
    r9 = r10 << 5;
    memory_barrier();
    r2 = *(volatile u32 *)r15;
    r3 = literal_4200182c;  /* 0x3fcb3db4 */
    r11 = r9 - r10;
    r11 = r11 * 8u - r10;
    r11 = r11 * 4u + r3;
    memory_barrier();
    *(volatile u32 *)(sp + 12) = r2;
    memory_barrier();
    r2 = *(volatile u8 *)r11;
    r12 = sp + 12;
    *(volatile u32 *)(sp + 16) = r8;
    r8 = (r2 >> 0) & 0xffu;
    r11 = sp + 16;
    if (r8 == 0) goto block_420281ad;
    r8 = literal_42000cb4;  /* 0x00010000 */
    *(volatile u32 *)r11 = r8;
block_420281ad: ;
    r8 = r9 - r10;
    r8 = r8 * 8u - r10;
    r8 = r8 * 4u + r3;
    memory_barrier();
    r8 = *(volatile u8 *)(r8 + 1);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_420281cc;
    r8 = *(volatile u32 *)r11;
    r2 = literal_42000c9c;  /* 0x00020000 */
    r8 = r8 | r2;
    *(volatile u32 *)r11 = r8;
block_420281cc: ;
    r9 = r9 - r10;
    r9 = r9 * 8u - r10;
    r9 = r9 * 4u + r3;
    memory_barrier();
    r8 = *(volatile u8 *)(r9 + 2);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_420281ec;
    r8 = *(volatile u32 *)r11;
    r9 = literal_42000a68;  /* 0x00080000 */
    r8 = r8 | r9;
    *(volatile u32 *)r11 = r8;
block_420281ec: ;
    memory_barrier();
    r8 = *(volatile u32 *)r12;
    if ((r8 & (1u << 0)) == 0) goto block_420281fd;
    r8 = *(volatile u32 *)r11;
    r9 = 1;
    r8 = r8 | r9;
    *(volatile u32 *)r11 = r8;
block_420281fd: ;
    memory_barrier();
    r8 = *(volatile u32 *)r12;
    if ((r8 & (1u << 2)) == 0) goto block_42028258;
    r10 = *(volatile u32 *)r11;
    r9 = 2;
    r9 = r10 | r9;
    r3 = 0;
    memory_barrier();
    *(volatile u32 *)(sp + 36) = r3;
    *(volatile u32 *)r11 = r9;
    memory_barrier();
    r9 = *(volatile u32 *)r15;
    memory_barrier();
    *(volatile u32 *)(sp + 36) = r9;
    memory_barrier();
    r8 = *(volatile u32 *)(sp + 36);
    r8 = (r8 >> 17) & 0x3u;
    if (r8 != 2) goto block_42028235;
    r8 = 0x202;
    r8 = r10 | r8;
    *(volatile u32 *)r11 = r8;
    goto block_42028258;
block_42028235: ;
    memory_barrier();
    *(volatile u32 *)(sp + 40) = r3;
    memory_barrier();
    r9 = *(volatile u32 *)r15;
    memory_barrier();
    *(volatile u32 *)(sp + 40) = r9;
    memory_barrier();
    r8 = *(volatile u32 *)(sp + 40);
    r8 = (r8 >> 17) & 0x3u;
    if (r8 != 0) goto block_42028258;
    r8 = 0x402;
    r10 = r10 | r8;
    *(volatile u32 *)r11 = r10;
block_42028258: ;
    memory_barrier();
    r8 = *(volatile u32 *)r12;
    if ((r8 & (1u << 4)) == 0) goto block_42028269;
    r8 = *(volatile u32 *)r11;
    r9 = 8;
    r8 = r8 | r9;
    *(volatile u32 *)r11 = r8;
block_42028269: ;
    memory_barrier();
    r8 = *(volatile u32 *)r12;
    if ((r8 & (1u << 8)) == 0) goto block_4202827c;
    r8 = *(volatile u32 *)r11;
    r9 = 16;
    r8 = r8 | r9;
    *(volatile u32 *)r11 = r8;
block_4202827c: ;
    memory_barrier();
    r8 = *(volatile u32 *)r12;
    if ((r8 & (1u << 12)) == 0) goto block_4202828e;
    r8 = *(volatile u32 *)r11;
    r9 = 0x100;
    r8 = r8 | r9;
    *(volatile u32 *)r11 = r8;
block_4202828e: ;
    r12 = 4;
    r10 = r4;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
    r13 = literal_42000080;  /* 0x3fcb3174 */
    r14 = sp + 44;
    goto block_42027f9a;
block_420282a1: ;
    r2 = -4;
    goto block_420282ae;
block_420282a6: ;
    r2 = -14;
    goto block_420282ae;
block_420282ac: ;
    r2 = -2;
block_420282ae: ;
    memory_barrier();
    r9 = *(volatile u32 *)r14;
    memory_barrier();
    r8 = *(volatile u32 *)r13;
    if (r9 == r8) goto block_420282c1;
    r8 = literal_420000ac;  /* __stack_chk_fail */
    invoke(r8);
block_420282c1: ;
    return;
}

/* 0x420282f0  dwc2_host_clock_gate */
void fn_dwc2_host_clock_gate(void)
{
    frame_allocate(48);
    r8 = *(volatile u32 *)(r2 + 8);
    r8 = r8 + 0xe00;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    if (r3 == 0) goto block_4202830c;
    r10 = 1;
    r9 = r9 | r10;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    goto block_42028344;
block_4202830c: ;
    if ((r9 & (1u << (r3 & 31u))) == 0) goto block_42028344;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r10 = -2;
    r9 = r9 & r10;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    memory_barrier();
    *(volatile u32 *)(sp + 12) = r3;
    memory_barrier();
    r8 = *(volatile u32 *)(sp + 12);
    r10 = 149;
    r9 = sp + 12;
    if (r10 < r8) goto block_42028344;
block_42028330: ;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r8 = r8 + 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    if (r10 >= r8) goto block_42028330;
block_42028344: ;
    return;
}

/* 0x4202dddc  host_stop_mode_worker */
void fn_host_stop_mode_worker(void)
{
    frame_allocate(128);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    r15 = sp + 92;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r9 = sp;
    memory_barrier();
    *(volatile u32 *)r15 = r8;
    r10 = 0;
    r8 = 23;
    loop_remaining = r8; do {
        *(volatile u32 *)r9 = r10;
        r9 = r9 + 4;
    } while (--loop_remaining != 0);
block_4202ddfc: ;
    r8 = literal_42001c9c;  /* 0x3fcc0aa4 */
    r9 = 2;
    r8 = *(volatile u32 *)r8;
    *(volatile u8 *)sp = r9;
    if (r8 == 0) goto block_4202de4f;
    r8 = literal_42001ce4;  /* 0x3fcc0aa0 */
    r11 = 0;
    r10 = *(volatile u32 *)r8;
    r8 = literal_4200015c;  /* xQueueSemaphoreTake */
    invoke(r8);
    r8 = literal_42001ce0;  /* 0x3fcc0aa8 */
    r13 = 0;
    r10 = *(volatile u32 *)r8;
    r12 = -1;
    r11 = sp;
    r8 = literal_42000160;  /* xQueueGenericSend */
    invoke(r8);
    r8 = literal_42001c9c;  /* 0x3fcc0aa4 */
    r14 = 0;
    r10 = *(volatile u32 *)r8;
    r11 = r14;
    r13 = 1;
    r12 = 0x100;
    r8 = literal_420001b0;  /* xTaskGenericNotify */
    invoke(r8);
    r8 = literal_42001ce4;  /* 0x3fcc0aa0 */
    r11 = 100;
    r10 = *(volatile u32 *)r8;
    r8 = literal_4200015c;  /* xQueueSemaphoreTake */
    invoke(r8);
    r15 = sp + 92;
block_4202de4f: ;
    r8 = literal_42000080;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)r15;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4202de65;
    r8 = literal_420000ac;  /* __stack_chk_fail */
    invoke(r8);
block_4202de65: ;
    return;
}

/* 0x4202e388  vendor_update_frame_participation */
void fn_vendor_update_frame_participation(void)
{
    frame_allocate(32);
    r9 = *(volatile u8 *)(r2 + 26);
    r8 = 1;
    r7 = r2 | r2;
    set_left_shift(r9);
    r2 = r8 << shift_amount;
    r8 = literal_420001e4;  /* xPortInIsrContext */
    invoke(r8);
    r10 = literal_42001d28;  /* 0x3fca60cc */
    r11 = -1;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    memory_barrier();
    r8 = *(volatile u16 *)(r7 + 40);
    r8 = (r8 >> 0) & 0xffffu;
    if (r8 < 2) goto block_4202e3c9;
    r8 = literal_42001d2c;  /* 0x3fcbc1be */
    memory_barrier();
    r9 = *(volatile u16 *)r8;
    r2 = r2 | r9;
    goto block_4202e3d8;
block_4202e3c9: ;
    r8 = literal_42001d2c;  /* 0x3fcbc1be */
    memory_barrier();
    r9 = *(volatile u16 *)r8;
    r2 = r2 & r9;
    r2 = r2 ^ r9;
block_4202e3d8: ;
    memory_barrier();
    *(volatile u16 *)r8 = r2;
    r8 = literal_420001e4;  /* xPortInIsrContext */
    invoke(r8);
    r10 = literal_42001d28;  /* 0x3fca60cc */
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    return;
}

/* 0x4202e570  vendor_wait_activity */
void fn_vendor_wait_activity(void)
{
    frame_allocate(32);
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    r8 = literal_42000b84;  /* 0x0000c350 */
    r4 = literal_42001d40;  /* 0x3fcbd370 */
    r6 = r10 + r8;
    r8 = r6 < r8;
    r7 = r11 + r8;
    r5 = 200;
    goto block_4202e595;
block_4202e58d: ;
    r10 = 1;
    r8 = literal_42000b1c;  /* vTaskDelay */
    invoke(r8);
block_4202e595: ;
    r8 = r4;
    r10 = 0;
    r9 = 15;
    loop_remaining = r9; do {
        r11 = *(volatile u32 *)r8;
        r8 = r8 + r5;
        if (r11 != 0) goto block_4202e5b8;
        r11 = r10 * 4u + r10;
        r11 = r11 * 4u + r11;
        r11 = r11 * 8u + r4;
        memory_barrier();
        r11 = *(volatile u8 *)(r11 + 65);
        r11 = (r11 >> 0) & 0xffu;
        if (r11 != 0) goto block_4202e5bd;
    block_4202e5b8: ;
        r10 = r10 + 1;
    } while (--loop_remaining != 0);
block_4202e5ba: ;
    goto block_4202e5cc;
block_4202e5bd: ;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    if ((s32)r11 < (s32)r7) goto block_4202e58d;
    if (r7 != r11) goto block_4202e5cc;
    if (r10 < r6) goto block_4202e58d;
block_4202e5cc: ;
    return;
}

/* 0x4202e5d0  host_stream_initial_halt */
void fn_host_stream_initial_halt(void)
{
    frame_allocate(48);
    r11 = *(volatile u8 *)(r2 + 28);
    r8 = literal_42001d44;  /* 0x3fcbc1ec */
    r9 = 16;
    idle_cycle();
    loop_remaining = r9; do {
        r10 = *(volatile u8 *)(r8 + 9);
        r6 = r8;
        if (r10 == 0) goto block_4202e5ed;
        r10 = *(volatile u8 *)(r8 + 8);
        if (r10 == r11) goto block_4202e5f1;
    block_4202e5ed: ;
        r8 = r8 + 12;
    } while (--loop_remaining != 0);
block_4202e5ef: ;
    r6 = 0;
block_4202e5f1: ;
    fn_host_get_current_generation();
    r8 = literal_42001d48;  /* 0x3fcbca80 */
    *(volatile u32 *)(sp + 8) = r10;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    memory_barrier();
    r7 = *(volatile u8 *)(r2 + 62);
    *(volatile u32 *)(sp + 12) = r8;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    r8 = literal_42001d50;  /* 0x3fcbca8a */
    r9 = literal_42001d4c;  /* 0x3fcbca84 */
    r7 = (r7 >> 0) & 0xffu;
    memory_barrier();
    r9 = *(volatile u32 *)r9;
    memory_barrier();
    r5 = *(volatile u8 *)r8;
    r5 = (r5 >> 0) & 0xffu;
    if (r5 == 0) goto block_4202e64d;
    r11 = literal_42001d54;  /* 0x0001869f */
    r10 = r10 - r9;
    if (r11 < r10) goto block_4202e64d;
    r9 = literal_42001d58;  /* 0x3fcbca88 */
    r3 = (r3 >> 0) & 0xfu;
    memory_barrier();
    r5 = *(volatile u16 *)r9;
    r9 = -1;
    r5 = (r5 >> 0) & 0xffffu;
    set_right_shift(r3);
    r5 = (s32)r5 >> shift_amount;
    r5 = r5 ^ r9;
    r5 = (r5 >> 0) & 0x1u;
block_4202e64d: ;
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r3 = (r8 >> 0) & 0xffu;
    r8 = literal_42000b8c;  /* host_get_forwarding_inhibit */
    invoke(r8);
    if (r4 == 1) goto block_4202e679;
    if (r7 == 0) goto block_4202e679;
    if (r3 == 0) goto block_4202e66e;
    if (r6 == 0) goto block_4202e696;
    r3 = *(volatile u8 *)(r6 + 9);
    if (r3 != 0) goto block_4202e6ca;
    goto block_4202e696;
block_4202e66e: ;
    if (r6 == 0) goto block_4202e69c;
    r8 = *(volatile u8 *)(r6 + 9);
    if (r8 != 0) goto block_4202e6ca;
    goto block_4202e6c5;
block_4202e679: ;
    if (r6 == 0) goto block_4202e690;
    r8 = *(volatile u8 *)(r6 + 9);
    if (r8 == 0) goto block_4202e690;
    r8 = *(volatile u32 *)r6;
    r11 = *(volatile u32 *)(sp + 8);
    r9 = r8 - r11;
    if ((s32)r9 < 0) goto block_4202e690;
    if (r11 != r8) goto block_4202e6a1;
    goto block_4202e6b6;
block_4202e690: ;
    r3 = r5 & r4;
    goto block_4202e6c5;
block_4202e696: ;
    r3 = 1;
    goto block_4202e6c5;
block_4202e69c: ;
    r3 = r6;
    goto block_4202e6c5;
block_4202e6a1: ;
    r3 = r3 & r4;
block_4202e6a4: ;
    r11 = 1;
    goto block_4202e6dc;
block_4202e6a9: ;
    r8 = *(volatile u32 *)(r6 + 4);
    r9 = *(volatile u32 *)(sp + 12);
    r8 = r9 - r8;
    if (r8 == 0) r5 = r3;
    goto block_4202e6c3;
block_4202e6b6: ;
    r8 = *(volatile u32 *)(r6 + 4);
    r9 = *(volatile u32 *)(sp + 12);
    r4 = r3 & r4;
    r8 = r9 - r8;
    if (r8 == 0) r5 = r4;
block_4202e6c3: ;
    r3 = r5;
block_4202e6c5: ;
    r11 = 0;
    goto block_4202e6dc;
block_4202e6ca: ;
    r8 = *(volatile u32 *)r6;
    r9 = *(volatile u32 *)(sp + 8);
    r9 = r8 - r9;
    if ((s32)r9 < 0) goto block_4202e6c5;
    r9 = *(volatile u32 *)(sp + 8);
    if (r9 != r8) goto block_4202e6a4;
    goto block_4202e6a9;
block_4202e6dc: ;
    r9 = 1;
    if (r10 != 0) r3 = r9;
    *(volatile u8 *)(r2 + 63) = r11;
    r2 = r3;
    return;
}

/* 0x4202e6e8  vendor_queue_partial */
void fn_vendor_queue_partial(void)
{
    frame_allocate(128);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    r6 = sp + 92;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r7 = r3 | r3;
    memory_barrier();
    *(volatile u32 *)r6 = r8;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    r8 = *(volatile u16 *)(r2 + 30);
    r9 = r10;
    *(volatile u32 *)(sp + 20) = r9;
    *(volatile u16 *)(sp + 12) = r8;
    r10 = r2;
    r8 = literal_42001d68;  /* vendor_history_append */
    invoke(r8);
    r8 = 64;
    r12 = unsigned_min(r7, r8);
    r8 = (r12 >> 0) & 0xffffu;
    r11 = *(volatile u8 *)(r2 + 31);
    *(volatile u16 *)(sp + 16) = r10;
    *(volatile u16 *)(sp + 24) = r8;
    r3 = sp + 12;
    r9 = 0;
    if (r11 != 2) goto block_4202e739;
    r9 = *(volatile u16 *)(r2 + 36);
    r8 = r9 - r8;
    r9 = 1;
    if (r8 == 0) r9 = r8;
block_4202e739: ;
    r8 = *(volatile u8 *)(r2 + 26);
    r11 = literal_42001d5c;  /* 0x3fcabf94 */
    r8 = r8 << 7;
    r11 = r11 + r8;
    r10 = sp + 26;
    *(volatile u8 *)(r3 + 2) = r9;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
    r8 = *(volatile u8 *)(r2 + 31);
    if (r8 != 2) goto block_4202e760;
    r8 = literal_42001d60;  /* 0x3fcbcf70 */
    r10 = *(volatile u32 *)r8;
    goto block_4202e765;
block_4202e760: ;
    r8 = literal_42001d64;  /* 0x3fcbcabc */
    r10 = *(volatile u32 *)r8;
block_4202e765: ;
    r13 = 0;
    r12 = 20;
    r11 = r3;
    r8 = literal_42000160;  /* xQueueGenericSend */
    invoke(r8);
    if (r10 == 1) goto block_4202e781;
    r11 = *(volatile u16 *)(r3 + 4);
    r12 = 1;
    r10 = r2;
    r8 = literal_42001d6c;  /* vendor_history_drop */
    invoke(r8);
block_4202e781: ;
    r8 = literal_42000080;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)r6;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4202e798;
    r8 = literal_420000ac;  /* __stack_chk_fail */
    invoke(r8);
block_4202e798: ;
    return;
}

/* 0x4202fef0  vendor_allocate_stream */
void fn_vendor_allocate_stream(void)
{
    frame_allocate(80);
    r8 = r4;
    r4 = *(volatile u8 *)(r4 + 5);
    r9 = *(volatile u8 *)(r8 + 4);
    r4 = r4 << 8;
    r4 = r4 | r9;
    r4 = (r4 >> 0) & 0x7ffu;
    *(volatile u32 *)(sp + 16) = r2;
    *(volatile u32 *)(sp + 20) = r5;
    *(volatile u32 *)(sp + 24) = r7;
    r3 = (r3 >> 0) & 0xffu;
    r6 = (r6 >> 0) & 0xffu;
    if (r4 == 0) goto block_4202ffce;
    r9 = *(volatile u8 *)(r8 + 2);
    r10 = literal_42001d30;  /* 0x3fca60d8 */
    r11 = -1;
    r5 = *(volatile u8 *)(r8 + 3);
    *(volatile u32 *)(sp + 12) = r9;
    *(volatile u32 *)(sp + 28) = r8;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r9 = literal_42001d40;  /* 0x3fcbd370 */
    r8 = *(volatile u32 *)(sp + 28);
    r7 = 0;
    r10 = 15;
    loop_remaining = r10; do {
        r11 = *(volatile u8 *)(r9 + 42);
        if (r11 == 0) goto block_4202ff45;
        r11 = 200;
        r7 = r7 + 1;
        r9 = r9 + r11;
    } while (--loop_remaining != 0);
block_4202ff40: ;
    goto block_4202ffc5;
block_4202ff45: ;
    r9 = (r7 >> 0) & 0xffffu;
    *(volatile u32 *)(sp + 40) = r8;
    r9 = r9 * 4u + r9;
    r8 = literal_42001d40;  /* 0x3fcbd370 */
    r9 = r9 * 4u + r9;
    r13 = (r5 >> 0) & 0x3u;
    r2 = r9 * 8u + r8;
    r8 = *(volatile u32 *)(sp + 12);
    r14 = r13 << 8;
    r14 = r8 | r14;
    r12 = 200;
    r8 = r9 << 3;
    r15 = 64;
    r10 = r2;
    *(volatile u32 *)(sp + 36) = r13;
    *(volatile u32 *)(sp + 32) = r11;
    *(volatile u32 *)(sp + 28) = r14;
    r4 = unsigned_min(r4, r15);
    *(volatile u32 *)(sp + 44) = r8;
    r8 = literal_420004dc;  /* rom_memset */
    invoke(r8);
    r8 = literal_42001d40;  /* 0x3fcbd370 */
    r9 = r7 * 4u + r7;
    r9 = r9 * 4u + r9;
    r10 = r9 << 3;
    r12 = 1;
    r9 = r9 * 8u + r8;
    *(volatile u8 *)(r9 + 42) = r12;
    r12 = literal_42001e1c;  /* 0x3fcbd37c */
    r10 = r10 + 16;
    r5 = r6 << 8;
    *(volatile u8 *)(r9 + 26) = r7;
    r12 = r12 + r10;
    r5 = r3 | r5;
    *(volatile u16 *)r12 = r5;
    r12 = literal_42001e20;  /* 0x3fcbd37e */
    r14 = *(volatile u32 *)(sp + 28);
    r12 = r12 + r10;
    *(volatile u16 *)r12 = r14;
    *(volatile u16 *)(r9 + 36) = r4;
    r11 = *(volatile u32 *)(sp + 32);
    r9 = literal_42001e24;  /* 0x3fcbc300 */
    r13 = *(volatile u32 *)(sp + 36);
    r8 = *(volatile u32 *)(sp + 40);
    r5 = r7 << 2;
    r14 = 128;
    r10 = 15;
    goto block_4202ffd4;
block_4202ffc5: ;
    r10 = literal_42001d30;  /* 0x3fca60d8 */
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
block_4202ffce: ;
    r2 = 0;
    goto block_420302c0;
block_4202ffd4: ;
    r12 = *(volatile u8 *)(r9 + 122);
    if (r12 == 0) goto block_420300c0;
    r12 = *(volatile u8 *)(r9 + 118);
    if (r12 == r3) goto block_4202ffe3;
    goto block_420300c0;
block_4202ffe3: ;
    r12 = *(volatile u8 *)(r9 + 119);
    if (r12 == r13) goto block_4202ffec;
    goto block_420300c0;
block_4202ffec: ;
    r12 = *(volatile u8 *)(r9 + 120);
    if (r12 == r6) goto block_4202fff5;
    goto block_420300c0;
block_4202fff5: ;
    r12 = *(volatile u16 *)(r9 + 116);
    if (r12 == r4) goto block_4202fffe;
    goto block_420300c0;
block_4202fffe: ;
    *(volatile u32 *)(sp + 32) = r8;
    r6 = r5 + r7;
    r8 = literal_42001d40;  /* 0x3fcbd370 */
    r6 = r6 * 4u + r6;
    r6 = r6 * 8u + r8;
    r8 = literal_42001e24;  /* 0x3fcbc300 */
    r3 = r11 << 7;
    r11 = r8 + r3;
    r12 = 112;
    r10 = r6 + 72;
    *(volatile u32 *)(sp + 28) = r11;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
    r11 = *(volatile u32 *)(sp + 28);
    r9 = literal_42001e28;  /* 0x3fcbc2ac */
    r12 = *(volatile u8 *)(r11 + 121);
    r10 = *(volatile u32 *)(r11 + 112);
    r9 = *(volatile u32 *)r9;
    memory_barrier();
    *(volatile u8 *)(r6 + 62) = r12;
    r8 = *(volatile u32 *)(sp + 32);
    if (r10 == r9) goto block_420300b0;
    r9 = literal_42001e30;  /* 0x3fcbc2b0 */
    r10 = literal_42001e2c;  /* 0x3fcbc2b8 */
    r11 = *(volatile u32 *)r9;
    r15 = *(volatile u16 *)r10;
    r10 = *(volatile u32 *)(sp + 44);
    r12 = *(volatile u32 *)(r9 + 4);
    r9 = literal_42001d40;  /* 0x3fcbd370 */
    r10 = r10 + 72;
    *(volatile u32 *)(sp + 36) = r11;
    r6 = r9 + r10;
    if (r15 == 0) goto block_4203008e;
    r14 = literal_42001e34;  /* 0x3fcbc2bc */
    r13 = *(volatile u8 *)r14;
    if (r13 == 0) goto block_4203008e;
    *(volatile u32 *)(sp + 32) = r4;
    r9 = 0;
    r4 = r6;
    r10 = 1;
    r6 = *(volatile u32 *)(sp + 12);
    *(volatile u32 *)(sp + 28) = r7;
    goto block_4203007a;
block_4203006b: ;
    r7 = *(volatile u8 *)r11;
    r10 = (r10 >> 0) & 0xffffu;
    if (r7 != r6) goto block_42030077;
    goto block_42030298;
block_42030077: ;
    if (r9 == r13) goto block_42030088;
block_4203007a: ;
    r9 = r9 + 1;
    r7 = r10 + 3;
    r11 = r14 + r10;
    r9 = (r9 >> 0) & 0xffffu;
    r10 = r10 + 4;
    if ((s32)r7 < (s32)r15) goto block_4203006b;
block_42030088: ;
    r6 = r4;
    r7 = *(volatile u32 *)(sp + 28);
    r4 = *(volatile u32 *)(sp + 32);
block_4203008e: ;
    r9 = 0;
    *(volatile u8 *)(r6 + 3) = r9;
    *(volatile u8 *)(r6 + 1) = r9;
    r13 = 0;
block_42030098: ;
    r11 = *(volatile u32 *)(sp + 36);
    r10 = 1;
    r9 = r11 | r12;
    if (r9 == 0) r11 = r10;
    r10 = 0;
    if (r9 == 0) r12 = r10;
    *(volatile u8 *)(r6 + 2) = r13;
    *(volatile u32 *)(r6 + 8) = r11;
    *(volatile u32 *)(r6 + 12) = r12;
block_420300b0: ;
    r9 = literal_42001e24;  /* 0x3fcbc300 */
    r10 = 0;
    r9 = r9 + r3;
    *(volatile u8 *)(r9 + 122) = r10;
    r12 = 0;
    goto block_42030135;
block_420300c0: ;
    r11 = r11 + 1;
    r9 = r9 + r14;
    r10 = r10 - 1;
    if (r10 != 0) goto block_4202ffd4;
    if (r13 != 2) goto block_420300f1;
    r10 = r2 + 72;
    r11 = 0;
    r9 = 28;
    loop_remaining = r9; do {
        *(volatile u32 *)r10 = r11;
        r10 = r10 + 4;
    } while (--loop_remaining != 0);
block_420300da: ;
    r9 = 8;
    *(volatile u8 *)(r2 + 77) = r9;
    r9 = literal_42001848;  /* 0x00030d40 */
    *(volatile u32 *)(r2 + 112) = r9;
    r9 = 1;
    *(volatile u8 *)(r2 + 116) = r9;
block_420300ea: ;
    r12 = 1;
    goto block_42030135;
block_420300f1: ;
    *(volatile u32 *)(sp + 28) = r8;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    r9 = r10 | r11;
    r12 = 1;
    r13 = 0;
    r8 = *(volatile u32 *)(sp + 28);
    if (r9 == 0) r10 = r12;
    if (r9 == 0) r11 = r13;
    r12 = r2 + 72;
    r9 = 28;
    loop_remaining = r9; do {
        *(volatile u32 *)r12 = r13;
        r12 = r12 + 4;
    } while (--loop_remaining != 0);
block_42030114: ;
    r9 = 1;
    *(volatile u8 *)(r2 + 77) = r9;
    r9 = literal_42001e40;  /* 0x002dc6c0 */
    *(volatile u32 *)(r2 + 88) = r10;
    *(volatile u32 *)(r2 + 96) = r9;
    r9 = 0;
    *(volatile u32 *)(r2 + 100) = r9;
    r9 = literal_420010d8;  /* 0x00001388 */
    *(volatile u32 *)(r2 + 92) = r11;
    *(volatile u32 *)(r2 + 112) = r9;
    goto block_420300ea;
block_42030135: ;
    r11 = *(volatile u32 *)(sp + 12);
    r10 = r2 | r2;
    *(volatile u32 *)(sp + 28) = r8;
    fn_host_stream_initial_halt();
    r8 = literal_42001d40;  /* 0x3fcbd370 */
    r6 = r5 + r7;
    r6 = r6 * 4u + r6;
    r6 = r6 * 8u + r8;
    memory_barrier();
    *(volatile u8 *)(r6 + 62) = r10;
    r10 = literal_42001d30;  /* 0x3fca60d8 */
    r3 = 1;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    r10 = *(volatile u8 *)(r6 + 26);
    r8 = *(volatile u32 *)(sp + 16);
    r9 = r10 << 4;
    r9 = r9 + r10;
    r10 = literal_42001e38;  /* 0x3fcbcf74 */
    *(volatile u32 *)(r6 + 4) = r8;
    r8 = *(volatile u32 *)(sp + 28);
    r9 = r9 * 4u + r10;
    r12 = 7;
    r11 = r8;
    *(volatile u32 *)(r6 + 20) = r9;
    r10 = r6 + 12;
    *(volatile u32 *)(sp + 12) = r8;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 44);
    *(volatile u16 *)(r6 + 16) = r4;
    r10 = r8 + 12;
    r8 = literal_42001d40;  /* 0x3fcbd370 */
    *(volatile u16 *)(r6 + 38) = r4;
    r10 = r8 + r10;
    r8 = *(volatile u32 *)(sp + 20);
    *(volatile u32 *)(r6 + 8) = r10;
    *(volatile u16 *)(r6 + 24) = r8;
    r8 = *(volatile u32 *)(sp + 12);
    r9 = -1;
    r10 = *(volatile u8 *)(r8 + 6);
    r8 = 0;
    memory_barrier();
    *(volatile u16 *)(r6 + 66) = r9;
    r8 = r6 + r8;
    memory_barrier();
    *(volatile u16 *)(r8 + 192) = r9;
    r8 = 190;
    r8 = r6 + r8;
    memory_barrier();
    *(volatile u16 *)r8 = r9;
    r8 = 0;
    r8 = r6 + r8;
    memory_barrier();
    *(volatile u16 *)(r8 + 188) = r9;
    *(volatile u8 *)(r6 + 32) = r10;
    r8 = 186;
    r10 = *(volatile u32 *)(sp + 24);
    r8 = r6 + r8;
    memory_barrier();
    *(volatile u16 *)r8 = r9;
    *(volatile u8 *)(r6 + 33) = r10;
    r8 = literal_420001e4;  /* xPortInIsrContext */
    invoke(r8);
    r4 = literal_42001d28;  /* 0x3fca60cc */
    r11 = -1;
    r10 = r4;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r9 = literal_42001e3c;  /* 0x3fcbc1c0 */
    r8 = *(volatile u8 *)(r6 + 26);
    memory_barrier();
    r10 = *(volatile u16 *)r9;
    set_left_shift(r8);
    r8 = r3 << shift_amount;
    r8 = r8 & r10;
    r8 = r8 ^ r10;
    memory_barrier();
    *(volatile u16 *)r9 = r8;
    r8 = literal_420001e4;  /* xPortInIsrContext */
    invoke(r8);
    r10 = r4;
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    r9 = literal_42001d50;  /* 0x3fcbca8a */
    r8 = r3;
    memory_barrier();
    r9 = *(volatile u8 *)r9;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 == 0) goto block_4203026e;
    r9 = *(volatile u8 *)(r6 + 31);
    if (r9 != 3) goto block_4203026e;
    r9 = literal_42001d9c;  /* 0x3fcbc1e8 */
    memory_barrier();
    r8 = *(volatile u8 *)r9;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_42030240;
    r8 = *(volatile u8 *)(r6 + 33);
    if (r8 != 0) goto block_42030251;
block_42030240: ;
    r9 = literal_42001d40;  /* 0x3fcbd370 */
    r8 = r5 + r7;
    r8 = r8 * 4u + r8;
    r8 = r8 * 8u + r9;
    r10 = *(volatile u8 *)(r8 + 32);
    goto block_4203025a;
block_42030251: ;
    memory_barrier();
    r10 = *(volatile u8 *)r9;
    r10 = (r10 >> 0) & 0xffu;
block_4203025a: ;
    r8 = 1;
    if (r10 == 0) goto block_4203026e;
    if (r10 == 1) goto block_4203026e;
block_42030262: ;
    r8 = r8 + r8;
    r9 = (r8 >> 0) & 0xffffu;
    r9 = r9 + r9;
    if (r10 >= r9) goto block_42030262;
block_4203026e: ;
    r9 = literal_42001d40;  /* 0x3fcbd370 */
    r7 = r5 + r7;
    r7 = r7 * 4u + r7;
    r7 = r7 * 8u + r9;
    memory_barrier();
    *(volatile u16 *)(r7 + 40) = r8;
    r10 = r2;
    fn_vendor_update_frame_participation();
    memory_barrier();
    r8 = *(volatile u16 *)(r7 + 40);
    r8 = (r8 >> 0) & 0xffffu;
    if (r8 < 2) goto block_420302c0;
    r10 = 1;
    fn_host_set_sof_interrupt();
    goto block_420302c0;
block_42030298: ;
    r7 = *(volatile u32 *)(sp + 28);
    r10 = *(volatile u8 *)(r11 + 1);
    r13 = *(volatile u8 *)(r11 + 2);
    r9 = r5 + r7;
    r11 = literal_42001d40;  /* 0x3fcbd370 */
    r9 = r9 * 4u + r9;
    r9 = r9 * 8u + r11;
    r11 = r10 - r13;
    *(volatile u8 *)(r9 + 76) = r11;
    r11 = 1;
    r6 = r4;
    *(volatile u8 *)(r9 + 75) = r11;
    r4 = *(volatile u32 *)(sp + 32);
    *(volatile u8 *)(r9 + 73) = r10;
    goto block_42030098;
block_420302c0: ;
    return;
}
