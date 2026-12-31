#include "registers.h"

/* 0x42034d04  capture_recall_setup */
void fn_capture_recall_setup(void)
{
    frame_allocate(32);
    fn_capture_previous_setup();
    r8 = *(volatile u8 *)(r10 + 7);
    r9 = *(volatile u8 *)(r10 + 5);
    r15 = *(volatile u8 *)(r10 + 6);
    r13 = literal_4200206c;  /* 0x3fcb4948 */
    r7 = *(volatile u8 *)(r10 + 4);
    r8 = r8 << 8;
    r8 = r8 | r15;
    r9 = r9 << 8;
    r11 = *(volatile u8 *)(r10 + 3);
    r12 = *(volatile u8 *)(r10 + 1);
    r9 = r9 | r7;
    *(volatile u16 *)(r13 + 6) = r8;
    r8 = literal_42002058;  /* 0x3fcb4945 */
    r6 = *(volatile u8 *)(r10 + 2);
    r14 = *(volatile u8 *)r10;
    *(volatile u16 *)(r13 + 4) = r9;
    r9 = 0;
    *(volatile u8 *)r8 = r9;
    r10 = r11 << 8;
    r8 = literal_4200205c;  /* 0x3fcb4944 */
    r11 = r12 << 8;
    r10 = r10 | r6;
    r11 = r11 | r14;
    r9 = 1;
    *(volatile u16 *)r13 = r11;
    *(volatile u16 *)(r13 + 2) = r10;
    *(volatile u8 *)r8 = r9;
    return;
}

/* 0x4203531c  capture_read_descriptor */
void fn_capture_read_descriptor(void)
{
    frame_allocate(32);
    r7 = *(volatile u32 *)(r2 + 72);
    r9 = -128;
    *(volatile u8 *)r7 = r9;
    r9 = 6;
    r8 = r3 | r3;
    *(volatile u8 *)(r7 + 1) = r9;
    r10 = *(volatile u32 *)(r2 + 164);
    r3 = 0;
    r11 = r8 >> 8;
    r9 = r4 >> 8;
    *(volatile u8 *)(r7 + 2) = r8;
    *(volatile u8 *)(r7 + 3) = r11;
    *(volatile u8 *)(r7 + 7) = r9;
    *(volatile u8 *)(r7 + 4) = r3;
    *(volatile u8 *)(r7 + 5) = r3;
    *(volatile u8 *)(r7 + 6) = r4;
    fn_usb_osal_mutex_take();
    r8 = r2 + 88;
    *(volatile u32 *)(r2 + 108) = r8;
    r8 = literal_420020a8;  /* 0x3fca90f4 */
    *(volatile u32 *)(r2 + 120) = r7;
    *(volatile u32 *)(r2 + 124) = r8;
    r8 = 0x1f4;
    *(volatile u32 *)(r2 + 104) = r2;
    *(volatile u32 *)(r2 + 128) = r4;
    *(volatile u32 *)(r2 + 140) = r8;
    *(volatile u32 *)(r2 + 156) = r3;
    *(volatile u32 *)(r2 + 160) = r3;
    r10 = r2 + 96;
    r8 = literal_42000a54;  /* usbh_submit_urb */
    invoke(r8);
    r7 = r10;
    if (r10 != 0) goto block_42035381;
    r7 = *(volatile u32 *)(r2 + 136);
block_42035381: ;
    r10 = *(volatile u32 *)(r2 + 164);
    r2 = r7;
    fn_usb_osal_mutex_give();
    return;
}

/* 0x4203538c  capture_transfer */
void fn_capture_transfer(void)
{
    frame_allocate(32);
    r9 = r7;
    r7 = r2;
    r2 = *(volatile u32 *)(r2 + 72);
    r8 = r6;
    r6 = (r9 >> 0) & 0xffffu;
    r9 = literal_4200206c;  /* 0x3fcb4948 */
    *(volatile u8 *)r2 = r3;
    *(volatile u8 *)(r2 + 1) = r4;
    r10 = *(volatile u32 *)(r7 + 164);
    r13 = r8 >> 8;
    *(volatile u8 *)(r2 + 4) = r8;
    *(volatile u16 *)(r9 + 4) = r8;
    r8 = literal_42002058;  /* 0x3fcb4945 */
    r11 = 0;
    *(volatile u8 *)r8 = r11;
    r4 = r4 << 8;
    r8 = literal_4200205c;  /* 0x3fcb4944 */
    r14 = r5 >> 8;
    r12 = r6 >> 8;
    r3 = r3 | r4;
    *(volatile u8 *)(r2 + 3) = r14;
    *(volatile u8 *)(r2 + 5) = r13;
    *(volatile u8 *)(r2 + 7) = r12;
    *(volatile u8 *)r8 = r11;
    *(volatile u8 *)(r2 + 2) = r5;
    *(volatile u8 *)(r2 + 6) = r6;
    *(volatile u16 *)r9 = r3;
    *(volatile u16 *)(r9 + 2) = r5;
    *(volatile u16 *)(r9 + 6) = r6;
    fn_usb_osal_mutex_take();
    r9 = r7 + 88;
    *(volatile u32 *)(r7 + 108) = r9;
    r9 = literal_420020a8;  /* 0x3fca90f4 */
    r8 = 0;
    *(volatile u32 *)(r7 + 124) = r9;
    r9 = *(volatile u32 *)(sp + 32);
    *(volatile u32 *)(r7 + 120) = r2;
    *(volatile u32 *)(r7 + 104) = r7;
    *(volatile u32 *)(r7 + 128) = r6;
    *(volatile u32 *)(r7 + 140) = r9;
    *(volatile u32 *)(r7 + 156) = r8;
    *(volatile u32 *)(r7 + 160) = r8;
    r10 = r7 + 96;
    r8 = literal_42000a54;  /* usbh_submit_urb */
    invoke(r8);
    r2 = r10;
    if (r10 != 0) goto block_42035418;
    r2 = *(volatile u32 *)(r7 + 136);
block_42035418: ;
    r10 = *(volatile u32 *)(r7 + 164);
    fn_usb_osal_mutex_give();
    return;
}

/* 0x42035740  capture_validate_port */
void fn_capture_validate_port(void)
{
    frame_allocate(48);
    r3 = 3;
    r7 = 26;
    r6 = 1;
    r5 = -9;
block_4203574e: ;
    r12 = 18;
    r11 = 0x100;
    r10 = r2;
    fn_capture_read_descriptor();
    r4 = r10;
    if (r10 == r7) goto block_42035760;
    goto block_42035875;
block_42035760: ;
    r10 = literal_420020a8;  /* 0x3fca90f4 */
    r12 = 18;
    r11 = r2 + 7;
    r8 = literal_42000da4;  /* rom_memcmp */
    invoke(r8);
    if (r10 != 0) goto block_42035881;
    r8 = literal_420020d0;  /* 0x3fcb4934 */
    r8 = *(volatile u8 *)r8;
    if (r8 != 0) goto block_42035795;
    r10 = literal_420020d4;  /* 0x3fcb4938 */
    r9 = 1;
    r10 = *(volatile u32 *)r10;
    r11 = r8 | r8;
    r12 = r10 - 9;
    if (r12 != 0) r11 = r9;
    if (r11 == 0) goto block_420357f1;
    r10 = r10 + 8;
    if (r10 == 0) r9 = r8;
    if (r9 == 0) goto block_420357f1;
block_42035795: ;
    r8 = literal_420020d8;  /* 0x3fcb8b5c */
    r9 = 8;
    r8 = *(volatile u16 *)r8;
    if (r9 < r8) goto block_420357a5;
block_420357a0: ;
    r2 = 1;
    goto block_420358d4;
block_420357a5: ;
    r12 = 255;
    r11 = 0x200;
    r10 = r2;
    fn_capture_read_descriptor();
    r8 = 16;
    r4 = r10;
    if ((s32)r8 < (s32)r10) goto block_420357ba;
    goto block_42035875;
block_420357ba: ;
    r9 = literal_420020a8;  /* 0x3fca90f4 */
    r8 = literal_420020dc;  /* 0x3fcb8b60 */
    r9 = *(volatile u32 *)r9;
    *(volatile u32 *)(sp + 12) = r9;
    r10 = *(volatile u32 *)(sp + 12);
    r9 = *(volatile u32 *)r8;
    if (r10 == r9) goto block_420357ce;
    goto block_42035881;
block_420357ce: ;
    r9 = literal_420020a8;  /* 0x3fca90f4 */
    r9 = *(volatile u32 *)(r9 + 4);
    *(volatile u32 *)(sp + 12) = r9;
    r10 = *(volatile u32 *)(sp + 12);
    r9 = *(volatile u32 *)(r8 + 4);
    if (r10 == r9) goto block_420357df;
    goto block_42035881;
block_420357df: ;
    r9 = literal_420020a8;  /* 0x3fca90f4 */
    r8 = *(volatile u8 *)(r8 + 8);
    r9 = *(volatile u8 *)(r9 + 8);
    if (r9 == r8) goto block_420357ee;
    goto block_42035881;
block_420357ee: ;
    goto block_420357a0;
block_420357f1: ;
    r4 = *(volatile u32 *)(r2 + 72);
    r8 = -128;
    *(volatile u8 *)r4 = r8;
    r8 = 8;
    *(volatile u8 *)(r4 + 1) = r8;
    r10 = *(volatile u32 *)(r2 + 164);
    r8 = 0;
    r9 = 1;
    *(volatile u8 *)(r4 + 2) = r8;
    *(volatile u8 *)(r4 + 3) = r8;
    *(volatile u8 *)(r4 + 4) = r8;
    *(volatile u8 *)(r4 + 5) = r8;
    *(volatile u8 *)(r4 + 6) = r9;
    *(volatile u8 *)(r4 + 7) = r8;
    fn_usb_osal_mutex_take();
    r8 = literal_420020a8;  /* 0x3fca90f4 */
    r9 = 1;
    r10 = r2 + 88;
    *(volatile u32 *)(r2 + 124) = r8;
    *(volatile u32 *)(r2 + 128) = r9;
    r8 = 0;
    r9 = 0x1f4;
    *(volatile u32 *)(r2 + 108) = r10;
    *(volatile u32 *)(r2 + 120) = r4;
    *(volatile u32 *)(r2 + 104) = r2;
    *(volatile u32 *)(r2 + 140) = r9;
    *(volatile u32 *)(r2 + 156) = r8;
    *(volatile u32 *)(r2 + 160) = r8;
    r10 = r2 + 96;
    r8 = literal_42000a54;  /* usbh_submit_urb */
    invoke(r8);
    r4 = r10;
    if (r10 != 0) goto block_42035851;
    r4 = *(volatile u32 *)(r2 + 136);
block_42035851: ;
    r10 = *(volatile u32 *)(r2 + 164);
    fn_usb_osal_mutex_give();
    r8 = literal_420020d4;  /* 0x3fcb4938 */
    r8 = *(volatile u32 *)r8;
    if (r8 != r4) goto block_42035875;
    if ((s32)r4 < 0) goto block_420357a0;
    r8 = literal_420020a8;  /* 0x3fca90f4 */
    r9 = *(volatile u8 *)r8;
    r8 = literal_420020e0;  /* 0x3fcb4935 */
    r8 = *(volatile u8 *)r8;
    if (r9 != r8) goto block_42035881;
    goto block_420357a0;
block_42035875: ;
    r8 = r4 + 12;
    if (r6 >= r8) goto block_42035881;
    if ((s32)r4 >= 0) goto block_42035881;
    if (r4 != r5) goto block_4203588a;
block_42035881: ;
    r3 = r3 - 1;
    r3 = (r3 >> 0) & 0xffu;
    if (r3 != 0) goto block_4203574e;
block_4203588a: ;
    r8 = *(volatile u32 *)(r2 + 84);
    r10 = *(volatile u8 *)(r8 + 4);
    fn_dwc2_host_port_raw();
    r8 = *(volatile u8 *)r2;
    if (r8 == 0) goto block_420358d2;
    r8 = 5;
    if ((r10 & r8) != r8) goto block_420358d2;
    r8 = (s32)r4 >> 31;
    r8 = r8 + 1;
    if ((s32)r4 >= 0) goto block_420358b4;
    r10 = r4 + 14;
    r9 = 1;
    if (r10 == 0) r8 = r9;
    if (r8 != 0) goto block_420358b4;
    r8 = r4 + 12;
    if (r8 >= 5) goto block_420358d2;
block_420358b4: ;
    r8 = -5;
    r4 = r4 & r8;
    r8 = literal_420020e4;  /* 0x3fcb4995 */
    r4 = r4 + 14;
    r9 = 1;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    r4 = count_leading_zeroes(r4);
    r8 = literal_420020e8;  /* 0x3fcb4994 */
    r4 = r4 >> 5;
    *(volatile u8 *)r8 = r4;
block_420358d2: ;
    r2 = 0;
block_420358d4: ;
    return;
}

/* 0x420358d8  capture_set_state */
void fn_capture_set_state(void)
{
    frame_allocate(64);
    r9 = 0x1f4;
    r8 = r7;
    *(volatile u32 *)sp = r9;
    r10 = r2;
    r15 = 0;
    r14 = r6;
    r13 = r5;
    r12 = r4;
    r11 = r3;
    r7 = r2;
    r2 = r8 | r8;
    fn_capture_transfer();
    r8 = r10 + 12;
    r9 = r10;
    r10 = 1;
    r8 = r10 < r8;
    r8 = r8 - 1;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_42035911;
    r11 = r9 + 9;
    if (r11 != 0) r10 = r8;
    if (r10 == 0) goto block_42035928;
block_42035911: ;
    r8 = 0x1f4;
    *(volatile u32 *)sp = r8;
    r15 = 0;
    r14 = r6;
    r13 = r5;
    r12 = r4;
    r11 = r3;
    r10 = r7;
    fn_capture_transfer();
    r9 = r10;
block_42035928: ;
    r6 = 1;
    if ((s32)r9 >= 0) goto block_4203599c;
    r5 = -5;
    r5 = r9 & r5;
    r8 = -14;
    if (r5 == r8) goto block_4203594e;
    r10 = r9 + 12;
    r8 = r9 + 9;
    r10 = r6 < r10;
    r8 = r6 < r8;
    r10 = r10 - 1;
    r8 = r8 - 1;
    r10 = -r10;
    r8 = -r8;
    r6 = r10 | r8;
block_4203594e: ;
    r8 = *(volatile u32 *)(r7 + 84);
    *(volatile u32 *)(sp + 28) = r9;
    r10 = *(volatile u8 *)(r8 + 4);
    fn_dwc2_host_port_raw();
    r8 = *(volatile u8 *)r7;
    if (r8 == 0) goto block_4203599a;
    r8 = 5;
    if ((r10 & r8) != r8) goto block_4203599a;
    r9 = *(volatile u32 *)(sp + 28);
    if ((r6 & (1u << 0)) == 0) goto block_4203599a;
    r8 = r9 + 12;
    r10 = 1;
    if (r10 >= r8) goto block_42035981;
    if (r2 == 1) goto block_42035981;
    r8 = -9;
    if (r9 == r8) goto block_42035981;
    r10 = r7;
    fn_capture_validate_port();
    r6 = r10;
    goto block_4203599c;
block_42035981: ;
    r8 = literal_420020e4;  /* 0x3fcb4995 */
    r5 = r5 + 14;
    r9 = 1;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    r5 = count_leading_zeroes(r5);
    r8 = literal_420020e8;  /* 0x3fcb4994 */
    r5 = r5 >> 5;
    *(volatile u8 *)r8 = r5;
block_4203599a: ;
    r6 = 0;
block_4203599c: ;
    r2 = r6;
    return;
}

/* 0x4203610c  capture_classify */
void fn_capture_classify(void)
{
    frame_allocate(48);
    r8 = *(volatile u32 *)(sp + 52);
    r14 = r6;
    r7 = (r7 >> 0) & 0xffffu;
    r6 = *(volatile u32 *)(sp + 48);
    r11 = r3;
    r12 = r4;
    r13 = r5;
    *(volatile u32 *)sp = r8;
    r15 = r7;
    r10 = r2 | r2;
    fn_capture_transfer();
    if (r6 == 0) goto block_4203612c;
    *(volatile u32 *)r6 = r10;
block_4203612c: ;
    if ((s32)r10 < 0) goto block_42036140;
    r10 = r10 - 8;
    r2 = (s32)r7 < (s32)r10;
    r2 = -r2;
    r2 = (r2 >> 0) & 0x3u;
    r2 = r2 + 1;
    goto block_420361e8;
block_42036140: ;
    r8 = -8;
    if (r10 == r8) goto block_420361c0;
    r7 = -5;
    r7 = r10 & r7;
    r8 = r7 + 14;
    if (r8 == 0) goto block_42036162;
    r8 = r10 + 12;
    if (r8 == 0) goto block_42036162;
    r8 = -3;
    r10 = r10 & r8;
    r8 = -11;
    if (r10 == r8) goto block_420361c5;
block_4203615c: ;
    r2 = 255;
    goto block_420361e8;
block_42036162: ;
    r12 = 18;
    r11 = 0x100;
    r10 = r2;
    fn_capture_read_descriptor();
    r8 = (s32)r10 >> 31;
    r8 = r8 + 1;
    if ((s32)r10 >= 0) goto block_4203617d;
    r11 = r10 + 8;
    r9 = 1;
    if (r11 == 0) r8 = r9;
    if (r8 == 0) goto block_4203618a;
block_4203617d: ;
    r8 = -14;
    r2 = 3;
    if (r7 == r8) goto block_420361e8;
block_42036184: ;
    r2 = 0;
    goto block_420361e8;
block_4203618a: ;
    r8 = -5;
    r10 = r10 & r8;
    r8 = -14;
    if (r10 != r8) goto block_4203615c;
    r8 = *(volatile u32 *)(r2 + 84);
    r10 = *(volatile u8 *)(r8 + 4);
    fn_dwc2_host_port_raw();
    r8 = *(volatile u8 *)r2;
    if (r8 == 0) goto block_4203615c;
    r8 = 5;
    if ((r10 & r8) != r8) goto block_4203615c;
    r9 = literal_420020e4;  /* 0x3fcb4995 */
    r8 = 1;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    r9 = literal_420020e8;  /* 0x3fcb4994 */
    *(volatile u8 *)r9 = r8;
    goto block_4203615c;
block_420361c0: ;
    r2 = 2;
    goto block_420361e8;
block_420361c5: ;
    r12 = 18;
    r11 = 0x100;
    r10 = r2 | r2;
    fn_capture_read_descriptor();
    r8 = (s32)r10 >> 31;
    r8 = r8 + 1;
    if ((s32)r10 >= 0) goto block_42036184;
    r11 = r10 + 8;
    r9 = 1;
    if (r11 == 0) r8 = r9;
    if (r8 == 0) goto block_4203618a;
    goto block_42036184;
block_420361e8: ;
    return;
}

/* 0x420361ec  capture_padding */
void fn_capture_padding(void)
{
    frame_allocate(96);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    r12 = r4;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    *(volatile u32 *)(sp + 32) = r4;
    r7 = sp + 56;
    r4 = 0x1f4;
    r14 = r5;
    *(volatile u32 *)(sp + 36) = r5;
    *(volatile u32 *)(sp + 4) = r4;
    *(volatile u32 *)sp = r7;
    r10 = r2;
    r15 = 64;
    r13 = 0;
    r11 = r3;
    memory_barrier();
    *(volatile u32 *)(sp + 60) = r8;
    *(volatile u32 *)(sp + 28) = r2;
    fn_capture_classify();
    r5 = sp + 60;
    r2 = r10;
    if (r10 == 1) goto block_42036227;
    goto block_420362b8;
block_42036227: ;
    r8 = r6 + 8;
    r10 = *(volatile u32 *)r7;
    r8 = (r8 >> 0) & 0xffffu;
    if ((s32)r8 < (s32)r10) goto block_42036234;
    goto block_420362b8;
block_42036234: ;
    r10 = r6 + 3;
    r8 = 64;
    r9 = (r10 >> 0) & 0xffffu;
    *(volatile u32 *)(sp + 40) = r3;
    *(volatile u32 *)(sp + 44) = r6;
    r3 = r2;
    r15 = 0;
    r2 = r8;
    r6 = r9;
    goto block_4203624c;
block_4203624a: ;
    r3 = r10;
block_4203624c: ;
    if (r3 != 1) goto block_420362b0;
    r11 = *(volatile u32 *)r7;
    r10 = r2 + 8;
    r10 = (r10 >> 0) & 0xffffu;
    r10 = r10 - r11;
    r8 = *(volatile u32 *)(sp + 44);
    r10 = count_leading_zeroes(r10);
    r10 = r10 >> 5;
    if (r8 >= r2) goto block_42036288;
    if (r10 == 0) goto block_420362b0;
    r11 = r8 + r3;
    r13 = literal_420020a8;  /* 0x3fca90f4 */
    r11 = (r11 >> 0) & 0xffffu;
block_42036270: ;
    r8 = r11 - 1;
    r8 = r13 + r8;
    r10 = *(volatile u8 *)r8;
    r8 = (r11 >> 0) & 0xffffu;
    r10 = count_leading_zeroes(r10);
    r10 = r10 >> 5;
    r8 = r8 < r2;
    r11 = r11 + 1;
    if ((r10 & r8) != 0) goto block_42036270;
block_42036288: ;
    if (r10 == 0) goto block_420362b0;
    if (r15 == 1) goto block_420362b6;
    r14 = *(volatile u32 *)(sp + 36);
    r12 = *(volatile u32 *)(sp + 32);
    r11 = *(volatile u32 *)(sp + 40);
    r10 = *(volatile u32 *)(sp + 28);
    r15 = r6;
    *(volatile u32 *)(sp + 4) = r4;
    *(volatile u32 *)sp = r7;
    r13 = 0;
    fn_capture_classify();
    r8 = 255;
    r2 = r6;
    r15 = r3;
    if (r10 != r8) goto block_4203624a;
    r2 = r10;
    goto block_420362b8;
block_420362b0: ;
    r2 = 6;
    goto block_420362b8;
block_420362b6: ;
    r2 = 5;
block_420362b8: ;
    r8 = literal_42000080;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)r5;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_420362ce;
    r8 = literal_420000ac;  /* __stack_chk_fail */
    invoke(r8);
block_420362ce: ;
    return;
}

/* 0x42036398  host_usb_log */
void fn_host_usb_log(void)
{
    frame_allocate(0x110);
    r8 = 224;
    r8 = r8 + 16;
    r13 = r8 + sp;
    r8 = literal_42000080;  /* 0x3fcb3174 */
    r9 = r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r10 = 220;
    *(volatile u32 *)(sp + 12) = r8;
    r10 = r10 + 16;
    *(volatile u32 *)(sp + 36) = r9;
    r9 = *(volatile u32 *)(sp + 12);
    r7 = r10 + sp;
    r12 = r2;
    *(volatile u32 *)(sp + 20) = r3;
    r2 = sp + 60;
    *(volatile u32 *)(sp + 24) = r4;
    *(volatile u32 *)(sp + 28) = r5;
    *(volatile u32 *)(sp + 32) = r6;
    r14 = sp + 16;
    r15 = 4;
    r11 = 176;
    r10 = r2;
    memory_barrier();
    *(volatile u32 *)r7 = r9;
    *(volatile u32 *)(sp + 52) = r14;
    *(volatile u32 *)(sp + 48) = r13;
    *(volatile u32 *)(sp + 56) = r15;
    fn_vsnprintf();
    if ((s32)r10 < 0) goto block_420363f5;
    r13 = 175;
    r13 = signed_min(r10, r13);
    r12 = r2;
    r11 = 0;
    r10 = 3;
    r8 = literal_42000b14;  /* link_send_wait100 */
    invoke(r8);
block_420363f5: ;
    r8 = literal_42000080;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4203640c;
    r8 = literal_420000ac;  /* __stack_chk_fail */
    invoke(r8);
block_4203640c: ;
    return;
}

/* 0x4203569c  capture_reset_port */
void fn_capture_reset_port(void)
{
    frame_allocate(32);
    r10 = *(volatile u32 *)(r2 + 76);
    r6 = r2 | r2;
    r7 = *(volatile u8 *)(r10 + 1);
    if (r7 == 0) goto block_420356bd;
    r11 = *(volatile u8 *)(r2 + 1);
    r12 = 4;
    fn_usbh_hub_set_port_feature();
    r7 = r10;
    if ((s32)r10 < 0) goto block_4203573a;
    goto block_42035726;
block_420356bd: ;
    r2 = *(volatile u32 *)(r10 + 0x2c0);
    if (r2 == 0) goto block_42035738;
    r8 = *(volatile u8 *)r2;
    if (r8 == 0) goto block_42035738;
    r9 = *(volatile u8 *)(r6 + 1);
    r8 = literal_420020b8;  /* 0x3fca99f4 */
    r11 = literal_420020cc;  /* 0x00040323 */
    r10 = *(volatile u32 *)(r2 + 164);
    *(volatile u32 *)r8 = r11;
    *(volatile u16 *)(r8 + 4) = r9;
    *(volatile u16 *)(r8 + 6) = r7;
    fn_usb_osal_mutex_take();
    r8 = literal_420020b8;  /* 0x3fca99f4 */
    r9 = r2 + 88;
    *(volatile u32 *)(r2 + 120) = r8;
    r8 = literal_420020bc;  /* 0x3fca99fc */
    *(volatile u32 *)(r2 + 128) = r7;
    *(volatile u32 *)(r2 + 124) = r8;
    r8 = 100;
    *(volatile u32 *)(r2 + 156) = r7;
    *(volatile u32 *)(r2 + 160) = r7;
    *(volatile u32 *)(r2 + 104) = r2;
    *(volatile u32 *)(r2 + 108) = r9;
    *(volatile u32 *)(r2 + 140) = r8;
    r10 = r2 + 96;
    r8 = literal_42000a54;  /* usbh_submit_urb */
    invoke(r8);
    r7 = r10;
    if (r10 != 0) goto block_42035714;
    r7 = *(volatile u32 *)(r2 + 136);
block_42035714: ;
    r10 = *(volatile u32 *)(r2 + 164);
    fn_usb_osal_mutex_give();
    if ((s32)r7 < 0) goto block_4203573a;
    r10 = 50;
    r8 = literal_42000b1c;  /* vTaskDelay */
    invoke(r8);
block_42035726: ;
    r8 = *(volatile u8 *)r6;
    if (r8 == 0) goto block_4203573a;
    r10 = 11;
    r8 = literal_42000b1c;  /* vTaskDelay */
    invoke(r8);
    goto block_4203573a;
block_42035738: ;
    r7 = -3;
block_4203573a: ;
    r2 = r7;
    return;
}

/* 0x42034ba8  capture_endpoint_token */
void fn_capture_endpoint_token(void)
{
    frame_allocate(64);
    r8 = *(volatile u32 *)(r2 + 84);
    r6 = r2;
    r2 = *(volatile u8 *)(r8 + 4);
    r8 = literal_42002058;  /* 0x3fcb4945 */
    r9 = 0;
    *(volatile u8 *)r8 = r3;
    r8 = literal_4200205c;  /* 0x3fcb4944 */
    r11 = literal_42002060;  /* set_42034638 */
    *(volatile u8 *)r8 = r9;
    r12 = 0;
    r10 = r2;
    *(volatile u32 *)(sp + 28) = r3;
    r8 = literal_42000d20;  /* dwc2_host_open_periodic */
    invoke(r8);
    r7 = r4;
    r8 = 0;
    r4 = r10;
    if ((s32)r10 < 0) goto block_42034d00;
    r8 = r7 - 1;
    r8 = (r8 >> 0) & 0xffffu;
    r9 = 63;
    r13 = *(volatile u32 *)(sp + 28);
    r14 = r7;
    if (r9 >= r8) goto block_42034bec;
    r14 = 64;
    r7 = r14;
block_42034bec: ;
    r8 = 0;
    r9 = sign_extend(r13, 7);
    if ((s32)r9 >= 0) r7 = r8;
    r9 = literal_42002064;  /* 0x3fca90ac */
    r3 = literal_42001ff4;  /* 0x3fcb493c */
    r15 = *(volatile u8 *)(r6 + 3);
    r12 = *(volatile u8 *)(r6 + 2);
    *(volatile u32 *)(sp + 4) = r9;
    *(volatile u32 *)sp = r8;
    *(volatile u32 *)(sp + 8) = r7;
    r9 = 0;
    r11 = r4;
    r10 = r2 | r2;
    memory_barrier();
    *(volatile u8 *)r3 = r9;
    r8 = literal_42002068;  /* sub_40383024 */
    invoke(r8);
    r8 = 0;
    if (r10 != 0) goto block_42034cf3;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    memory_barrier();
    r8 = *(volatile u8 *)r3;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_42034c3c;
    r8 = literal_42000b48;  /* 0x00000bb8 */
    r6 = r10 + r8;
    r8 = r6 < r8;
    r7 = r11 + r8;
    goto block_42034c5e;
block_42034c3c: ;
    memory_barrier();
    r8 = *(volatile u8 *)r3;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_42034c74;
    goto block_42034c96;
block_42034c4c: ;
    r8 = literal_42000b1c;  /* vTaskDelay */
    invoke(r8);
    memory_barrier();
    r8 = *(volatile u8 *)r3;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_42034c3c;
block_42034c5e: ;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    r8 = r10;
    r10 = 1;
    if ((s32)r11 < (s32)r7) goto block_42034c4c;
    if (r7 != r11) goto block_42034c3c;
    if (r8 < r6) goto block_42034c4c;
    goto block_42034c3c;
block_42034c74: ;
    r8 = literal_42001ff0;  /* 0x3fcb4940 */
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = -3;
    r8 = r9 & r8;
    r8 = r8 + 11;
    if (r8 == 0) goto block_42034cf0;
    if (r9 == 0) goto block_42034cf0;
    r9 = r9 + 8;
    r8 = 7;
    r10 = 2;
    if (r9 == 0) r8 = r10;
    goto block_42034cf3;
block_42034c96: ;
    r11 = r4;
    r10 = r2;
    r8 = literal_42000c2c;  /* dwc2_host_halt_periodic */
    invoke(r8);
    if (r10 != 0) goto block_42034ca8;
block_42034ca2: ;
    r8 = 3;
    goto block_42034cf3;
block_42034ca8: ;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    memory_barrier();
    r8 = *(volatile u8 *)r3;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_42034ca2;
    r8 = literal_420010d8;  /* 0x00001388 */
    r6 = r10 + r8;
    r8 = r6 < r8;
    r7 = r11 + r8;
    goto block_42034cda;
block_42034cc8: ;
    r8 = literal_42000b1c;  /* vTaskDelay */
    invoke(r8);
    memory_barrier();
    r8 = *(volatile u8 *)r3;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_42034ca2;
block_42034cda: ;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    r8 = r10;
    r10 = 1;
    if ((s32)r11 < (s32)r7) goto block_42034cc8;
    if (r7 != r11) goto block_42034ca2;
    if (r8 < r6) goto block_42034cc8;
    goto block_42034ca2;
block_42034cf0: ;
    r8 = 1;
block_42034cf3: ;
    r11 = r4 | r4;
    r10 = r2 | r2;
    *(volatile u32 *)(sp + 28) = r8;
    fn_dwc2_host_close_periodic();
    r8 = *(volatile u32 *)(sp + 28);
block_42034d00: ;
    r2 = r8;
    return;
}

/* 0x420359a0  capture_descriptor_signature */
void fn_capture_descriptor_signature(void)
{
    frame_allocate(32);
    r8 = literal_420020ec;  /* 0x3fcb9360 */
    r13 = literal_42002130;  /* 0x84222325 */
    r11 = *(volatile u16 *)r8;
    r8 = literal_42002134;  /* 0xcbf29ce4 */
    r15 = 0;
    r14 = 0x1b3;
    r12 = 4;
    loop_remaining = r12; do {
        set_right_shift(r15);
        r9 = r11 >> shift_amount;
        r9 = (r9 >> 0) & 0xffu;
        r9 = r9 ^ r13;
        r10 = r14 * r8;
        r13 = r9 << 8;
        r8 = unsigned_high_product(r14, r9);
        r10 = r10 + r13;
        r8 = r10 + r8;
        r13 = r14 * r9;
        r15 = r15 + 8;
    } while (--loop_remaining != 0);
block_420359d7: ;
    if (r11 == 0) goto block_420359fc;
    r14 = literal_420020a4;  /* 0x3fcb9364 */
    r12 = 0x1b3;
    idle_cycle();
    loop_remaining = r11; do {
        r9 = *(volatile u8 *)r14;
        r10 = r12 * r8;
        r9 = r9 ^ r13;
        r13 = r9 << 8;
        r8 = unsigned_high_product(r12, r9);
        r10 = r10 + r13;
        r8 = r10 + r8;
        r13 = r12 * r9;
        r14 = r14 + 1;
    } while (--loop_remaining != 0);
block_420359fc: ;
    r11 = literal_420020f0;  /* 0x5635bc91 */
    r12 = literal_420020f4;  /* 0x9ffaac08 */
    r9 = 1;
    r9 = r9 ^ r13;
    r13 = r9 * r12;
    r10 = r11 * r8;
    r8 = literal_420020f8;  /* 0x3fcb4b44 */
    r14 = unsigned_high_product(r9, r11);
    r8 = *(volatile u8 *)r8;
    r10 = r10 + r13;
    r9 = r9 * r11;
    r13 = 0x1b3;
    r10 = r10 + r14;
    r9 = r9 ^ r8;
    r10 = r13 * r10;
    r14 = r9 << 8;
    r10 = r10 + r14;
    r14 = literal_420020d8;  /* 0x3fcb8b5c */
    r8 = unsigned_high_product(r13, r9);
    r14 = *(volatile u16 *)r14;
    r9 = r13 * r9;
    r8 = r10 + r8;
    r3 = 0;
    r15 = 4;
    loop_remaining = r15; do {
        set_right_shift(r3);
        r10 = r14 >> shift_amount;
        r10 = (r10 >> 0) & 0xffu;
        r9 = r10 ^ r9;
        r10 = r13 * r8;
        r2 = r9 << 8;
        r8 = unsigned_high_product(r13, r9);
        r10 = r10 + r2;
        r9 = r13 * r9;
        r8 = r10 + r8;
        r3 = r3 + 8;
    } while (--loop_remaining != 0);
block_42035a5e: ;
    if (r14 == 0) goto block_42035a81;
    r3 = literal_420020dc;  /* 0x3fcb8b60 */
    r15 = 0x1b3;
    loop_remaining = r14; do {
        r10 = *(volatile u8 *)r3;
        r13 = r15 * r8;
        r9 = r10 ^ r9;
        r8 = unsigned_high_product(r15, r9);
        r10 = r9 << 8;
        r10 = r13 + r10;
        r9 = r15 * r9;
        r8 = r10 + r8;
        r3 = r3 + 1;
    } while (--loop_remaining != 0);
block_42035a81: ;
    r10 = literal_420020fc;  /* 0x3fcb8b5a */
    r3 = 0;
    r14 = *(volatile u16 *)r10;
    r15 = 0x1b3;
    r13 = 4;
    loop_remaining = r13; do {
        set_right_shift(r3);
        r10 = r14 >> shift_amount;
        r10 = (r10 >> 0) & 0xffu;
        r9 = r10 ^ r9;
        r10 = r15 * r8;
        r2 = r9 << 8;
        r8 = unsigned_high_product(r15, r9);
        r10 = r10 + r2;
        r9 = r15 * r9;
        r8 = r10 + r8;
        r3 = r3 + 8;
    } while (--loop_remaining != 0);
block_42035aaf: ;
    if (r14 == 0) goto block_42035ad4;
    r3 = literal_42002100;  /* 0x3fcaa4fc */
    r15 = 0x1b3;
    idle_cycle();
    loop_remaining = r14; do {
        r10 = *(volatile u8 *)r3;
        r13 = r15 * r8;
        r9 = r10 ^ r9;
        r8 = unsigned_high_product(r15, r9);
        r10 = r9 << 8;
        r10 = r13 + r10;
        r9 = r15 * r9;
        r8 = r10 + r8;
        r3 = r3 + 1;
    } while (--loop_remaining != 0);
block_42035ad4: ;
    r2 = 1;
    r2 = r2 ^ r9;
    r12 = r2 * r12;
    r9 = literal_42002030;  /* 0x3fcb8b57 */
    r8 = r8 * r11;
    r13 = unsigned_high_product(r2, r11);
    r10 = *(volatile u8 *)r9;
    r8 = r8 + r12;
    r2 = r2 * r11;
    r9 = 0x1b3;
    r8 = r8 + r13;
    r2 = r2 ^ r10;
    r8 = r9 * r8;
    r10 = r2 << 8;
    r8 = r8 + r10;
    r10 = literal_42002104;  /* 0x3fcb8b50 */
    r3 = unsigned_high_product(r9, r2);
    r10 = *(volatile u16 *)r10;
    r2 = r9 * r2;
    r3 = r8 + r3;
    r13 = 0;
    r12 = 4;
    loop_remaining = r12; do {
        set_right_shift(r13);
        r8 = r10 >> shift_amount;
        r8 = (r8 >> 0) & 0xffu;
        r8 = r8 ^ r2;
        r11 = r9 * r3;
        r14 = r8 << 8;
        r3 = unsigned_high_product(r9, r8);
        r11 = r11 + r14;
        r2 = r9 * r8;
        r3 = r11 + r3;
        r13 = r13 + 8;
    } while (--loop_remaining != 0);
block_42035b32: ;
    if (r10 == 0) goto block_42035b55;
    r12 = literal_42002070;  /* 0x500000cc */
    r11 = 0x1b3;
    loop_remaining = r10; do {
        r8 = *(volatile u8 *)r12;
        r9 = r11 * r3;
        r8 = r8 ^ r2;
        r3 = unsigned_high_product(r11, r8);
        r13 = r8 << 8;
        r9 = r9 + r13;
        r2 = r11 * r8;
        r3 = r9 + r3;
        r12 = r12 + 1;
    } while (--loop_remaining != 0);
block_42035b55: ;
    r8 = literal_42002108;  /* 0x3fcb4b4c */
    r13 = 0;
    r10 = *(volatile u16 *)r8;
    r12 = 0x1b3;
    r11 = 4;
    loop_remaining = r11; do {
        set_right_shift(r13);
        r8 = r10 >> shift_amount;
        r8 = (r8 >> 0) & 0xffu;
        r8 = r8 ^ r2;
        r9 = r12 * r3;
        r14 = r8 << 8;
        r3 = unsigned_high_product(r12, r8);
        r9 = r9 + r14;
        r2 = r12 * r8;
        r3 = r9 + r3;
        r13 = r13 + 8;
    } while (--loop_remaining != 0);
block_42035b83: ;
    if (r10 == 0) goto block_42035ba8;
    r12 = literal_4200210c;  /* 0x3fcb8ad0 */
    r11 = 0x1b3;
    idle_cycle();
    loop_remaining = r10; do {
        r8 = *(volatile u8 *)r12;
        r9 = r11 * r3;
        r8 = r8 ^ r2;
        r3 = unsigned_high_product(r11, r8);
        r13 = r8 << 8;
        r9 = r9 + r13;
        r2 = r11 * r8;
        r3 = r9 + r3;
        r12 = r12 + 1;
    } while (--loop_remaining != 0);
block_42035ba8: ;
    r8 = literal_42002110;  /* 0x3fcb4b4a */
    r13 = 0;
    r10 = *(volatile u16 *)r8;
    r12 = 0x1b3;
    r11 = 4;
    loop_remaining = r11; do {
        set_right_shift(r13);
        r8 = r10 >> shift_amount;
        r8 = (r8 >> 0) & 0xffu;
        r8 = r8 ^ r2;
        r9 = r12 * r3;
        r14 = r8 << 8;
        r3 = unsigned_high_product(r12, r8);
        r9 = r9 + r14;
        r2 = r12 * r8;
        r3 = r9 + r3;
        r13 = r13 + 8;
    } while (--loop_remaining != 0);
block_42035bd6: ;
    if (r10 == 0) goto block_42035bf9;
    r12 = literal_42002114;  /* 0x3fcb8a50 */
    r11 = 0x1b3;
    loop_remaining = r10; do {
        r8 = *(volatile u8 *)r12;
        r9 = r11 * r3;
        r8 = r8 ^ r2;
        r3 = unsigned_high_product(r11, r8);
        r13 = r8 << 8;
        r9 = r9 + r13;
        r2 = r11 * r8;
        r3 = r9 + r3;
        r12 = r12 + 1;
    } while (--loop_remaining != 0);
block_42035bf9: ;
    r8 = literal_42002118;  /* 0x3fcb4b48 */
    r13 = 0;
    r10 = *(volatile u16 *)r8;
    r12 = 0x1b3;
    r11 = 4;
    loop_remaining = r11; do {
        set_right_shift(r13);
        r8 = r10 >> shift_amount;
        r8 = (r8 >> 0) & 0xffu;
        r8 = r8 ^ r2;
        r9 = r12 * r3;
        r14 = r8 << 8;
        r3 = unsigned_high_product(r12, r8);
        r9 = r9 + r14;
        r2 = r12 * r8;
        r3 = r9 + r3;
        r13 = r13 + 8;
    } while (--loop_remaining != 0);
block_42035c27: ;
    if (r10 == 0) goto block_42035c4c;
    r12 = literal_4200211c;  /* 0x3fcb89d0 */
    r11 = 0x1b3;
    idle_cycle();
    loop_remaining = r10; do {
        r8 = *(volatile u8 *)r12;
        r9 = r11 * r3;
        r8 = r8 ^ r2;
        r3 = unsigned_high_product(r11, r8);
        r13 = r8 << 8;
        r9 = r9 + r13;
        r2 = r11 * r8;
        r3 = r9 + r3;
        r12 = r12 + 1;
    } while (--loop_remaining != 0);
block_42035c4c: ;
    r8 = literal_4200207c;  /* 0x3fcb83cc */
    r13 = 0;
    r10 = *(volatile u16 *)r8;
    r12 = 0x1b3;
    r11 = 4;
    loop_remaining = r11; do {
        set_right_shift(r13);
        r8 = r10 >> shift_amount;
        r8 = (r8 >> 0) & 0xffu;
        r8 = r8 ^ r2;
        r9 = r12 * r3;
        r14 = r8 << 8;
        r3 = unsigned_high_product(r12, r8);
        r9 = r9 + r14;
        r2 = r12 * r8;
        r3 = r9 + r3;
        r13 = r13 + 8;
    } while (--loop_remaining != 0);
block_42035c7a: ;
    if (r10 == 0) goto block_42035c9d;
    r12 = literal_42002084;  /* 0x3fcb83d0 */
    r11 = 0x1b3;
    loop_remaining = r10; do {
        r8 = *(volatile u8 *)r12;
        r9 = r11 * r3;
        r8 = r8 ^ r2;
        r3 = unsigned_high_product(r11, r8);
        r13 = r8 << 8;
        r9 = r9 + r13;
        r2 = r11 * r8;
        r3 = r9 + r3;
        r12 = r12 + 1;
    } while (--loop_remaining != 0);
block_42035c9d: ;
    r8 = literal_42002120;  /* 0x3fcb4b46 */
    r13 = 0;
    r10 = *(volatile u16 *)r8;
    r12 = 0x1b3;
    r11 = 4;
    loop_remaining = r11; do {
        set_right_shift(r13);
        r8 = r10 >> shift_amount;
        r8 = (r8 >> 0) & 0xffu;
        r8 = r8 ^ r2;
        r9 = r12 * r3;
        r14 = r8 << 8;
        r3 = unsigned_high_product(r12, r8);
        r9 = r9 + r14;
        r2 = r12 * r8;
        r3 = r9 + r3;
        r13 = r13 + 8;
    } while (--loop_remaining != 0);
block_42035ccb: ;
    if (r10 == 0) goto block_42035cf0;
    r12 = literal_42002124;  /* 0x3fca9bfc */
    r11 = 0x1b3;
    idle_cycle();
    loop_remaining = r10; do {
        r8 = *(volatile u8 *)r12;
        r9 = r11 * r3;
        r8 = r8 ^ r2;
        r3 = unsigned_high_product(r11, r8);
        r13 = r8 << 8;
        r9 = r9 + r13;
        r2 = r11 * r8;
        r3 = r9 + r3;
        r12 = r12 + 1;
    } while (--loop_remaining != 0);
block_42035cf0: ;
    r8 = literal_42002128;  /* 0x3fcb7fb8 */
    r13 = 0;
    r10 = *(volatile u16 *)r8;
    r12 = 0x1b3;
    r11 = 4;
    loop_remaining = r11; do {
        set_right_shift(r13);
        r8 = r10 >> shift_amount;
        r8 = (r8 >> 0) & 0xffu;
        r8 = r8 ^ r2;
        r9 = r12 * r3;
        r14 = r8 << 8;
        r3 = unsigned_high_product(r12, r8);
        r9 = r9 + r14;
        r2 = r12 * r8;
        r3 = r9 + r3;
        r13 = r13 + 8;
    } while (--loop_remaining != 0);
block_42035d1e: ;
    if (r10 == 0) goto block_42035d41;
    r12 = literal_4200212c;  /* 0x3fcb7fbc */
    r11 = 0x1b3;
    loop_remaining = r10; do {
        r8 = *(volatile u8 *)r12;
        r9 = r11 * r3;
        r8 = r8 ^ r2;
        r3 = unsigned_high_product(r11, r8);
        r13 = r8 << 8;
        r9 = r9 + r13;
        r2 = r11 * r8;
        r3 = r9 + r3;
        r12 = r12 + 1;
    } while (--loop_remaining != 0);
block_42035d41: ;
    return;
}
