#include "registers.h"

/* 0x42031488  sub_42031488 */
void fn_sub_42031488(void)
{
    frame_allocate(32);
    r9 = 0;
    r13 = literal_42001dac;  /* 0x3fcbca94 */
    r2 = (r2 >> 0) & 0xffu;
    r11 = r9 | r9;
    r12 = 6;
    loop_remaining = r12; do {
        r8 = r9 * 4u + r13;
        memory_barrier();
        r8 = *(volatile u32 *)r8;
        r9 = r9 + 1;
        if (r8 == 0) goto block_420314d8;
        memory_barrier();
        r10 = *(volatile u8 *)(r8 + 43);
        r10 = (r10 >> 0) & 0xffu;
        if (r10 == 0) goto block_420314d8;
        r10 = *(volatile u32 *)(r8 + 20);
        *(volatile u8 *)(r10 + 16) = r11;
        if (r2 == 0) goto block_420314c0;
        memory_barrier();
        *(volatile u8 *)(r8 + 45) = r11;
    block_420314c0: ;
        memory_barrier();
        *(volatile u8 *)(r8 + 48) = r11;
        memory_barrier();
        *(volatile u8 *)(r8 + 47) = r11;
        memory_barrier();
        *(volatile u8 *)(r8 + 61) = r11;
        memory_barrier();
        *(volatile u8 *)(r8 + 64) = r11;
    block_420314d8: ;
        idle_cycle();
    } while (--loop_remaining != 0);
block_420314da: ;
    return;
}

/* 0x420314dc  sub_420314dc */
void fn_sub_420314dc(void)
{
    frame_allocate(32);
    r5 = literal_42001dac;  /* 0x3fcbca94 */
    r6 = r2 | r2;
    r2 = 0;
block_420314e8: ;
    r8 = r2 * 4u + r5;
    memory_barrier();
    r7 = *(volatile u32 *)r8;
    if (r7 == 0) goto block_42031535;
    memory_barrier();
    r8 = *(volatile u8 *)(r7 + 43);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_42031535;
    memory_barrier();
    r8 = *(volatile u16 *)(r7 + 40);
    r10 = r7;
    r8 = (r8 >> 0) & 0xffffu;
    if (r8 >= 2) goto block_42031535;
    r8 = literal_42001da4;  /* hid_rearm_with_credit_gate */
    invoke(r8);
    r8 = 1;
    if ((s32)r10 >= 0) goto block_42031526;
    r9 = literal_42001d78;  /* 0x3fcbca8b */
    memory_barrier();
    *(volatile u8 *)(r7 + 45) = r8;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
block_42031526: ;
    if (r6 == 0) goto block_42031535;
    r8 = *(volatile u8 *)r6;
    if (r8 != 0) goto block_42031535;
    r10 = *(volatile u32 *)(r7 + 20);
    fn_usbh_kill_urb();
block_42031535: ;
    r2 = r2 + 1;
    if (r2 != 6) goto block_420314e8;
    return;
}

/* 0x42034320  sub_42034320 */
void fn_sub_42034320(void)
{
    frame_allocate(96);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    r9 = literal_42001f74;  /* 0x3fcc36c0 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r10 = *(volatile u32 *)r9;
    memory_barrier();
    *(volatile u32 *)(sp + 60) = r8;
    r7 = sp + 60;
    if (r10 == 0) goto block_420344d9;
    r11 = -1;
    r8 = literal_4200015c;  /* xQueueSemaphoreTake */
    invoke(r8);
    r8 = literal_42001f78;  /* 0x3fcc353c */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_42034355;
    goto block_420344c8;
block_42034355: ;
    r8 = literal_42001f7c;  /* 0x3fca6118 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_420343d1;
    r10 = sp + 24;
    *(volatile u32 *)(sp + 8) = r8;
    *(volatile u32 *)(sp + 40) = r8;
    *(volatile u32 *)(sp + 44) = r8;
    r8 = literal_42001fe4;  /* sub_40391738 */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 8);
    if (r10 == 0) goto block_420344c8;
    r14 = literal_42001f90;  /* 0x3fcc3540 */
    r10 = *(volatile u32 *)(sp + 40);
    r13 = *(volatile u32 *)r14;
    r11 = *(volatile u32 *)(sp + 44);
    r9 = literal_42001f84;  /* 0x3fcc3570 */
    if (r10 == r13) goto block_42034396;
    r13 = r9;
    r12 = 84;
    loop_remaining = r12; do {
        *(volatile u32 *)r13 = r8;
        r13 = r13 + 4;
    } while (--loop_remaining != 0);
block_42034394: ;
    *(volatile u32 *)r14 = r10;
block_42034396: ;
    r8 = r11 + 1;
    r12 = r8 - r10;
    if (r8 != r10) goto block_420343a4;
    *(volatile u32 *)(r9 + 16) = r12;
    goto block_420344c8;
block_420343a4: ;
    r11 = literal_42001fc8;  /* 0x00002ee0 */
    r8 = 1;
    if (r11 >= r10) goto block_420343ae;
    r8 = 5;
block_420343ae: ;
    r11 = r12 + r8;
    if ((s32)r11 < 0) goto block_420343bc;
    r11 = r12 - r8;
    r8 = 0;
    r11 = signed_max(r11, r8);
block_420343bc: ;
    r12 = r9;
    r13 = 0;
    r8 = 84;
    loop_remaining = r8; do {
        *(volatile u32 *)r12 = r13;
        r12 = r12 + 4;
    } while (--loop_remaining != 0);
block_420343c9: ;
    *(volatile u32 *)(r9 + 16) = r11;
    fn_host_apply_frame_interval_adjustment();
    goto block_420344c8;
block_420343d1: ;
    r11 = 0;
    r10 = sp + 24;
    *(volatile u32 *)(sp + 40) = r11;
    *(volatile u32 *)(sp + 44) = r11;
    r8 = literal_42001fe4;  /* sub_40391738 */
    invoke(r8);
    r8 = sp + 24;
    if (r10 != 0) goto block_42034404;
    r9 = literal_42001f84;  /* 0x3fcc3570 */
    r8 = 84;
    loop_remaining = r8; do {
        *(volatile u32 *)r9 = r10;
        r9 = r9 + 4;
    } while (--loop_remaining != 0);
block_420343f1: ;
    r11 = literal_42001f88;  /* 0x3fcc3568 */
    r8 = literal_42001f8c;  /* 0x3fcc3560 */
    r10 = 0;
    *(volatile u32 *)r11 = r10;
    *(volatile u32 *)(r11 + 4) = r10;
    *(volatile u32 *)r8 = r10;
    *(volatile u32 *)(r8 + 4) = r10;
    goto block_420344c8;
block_42034404: ;
    r12 = literal_42001f88;  /* 0x3fcc3568 */
    r9 = *(volatile u32 *)r12;
    r10 = *(volatile u32 *)(r12 + 4);
    r9 = r9 | r10;
    if (r9 == 0) goto block_420344c8;
    r9 = literal_42001f80;  /* 0x3fcc3558 */
    r13 = *(volatile u32 *)(r8 + 16);
    r10 = *(volatile u32 *)r9;
    r11 = *(volatile u32 *)(r9 + 4);
    r8 = *(volatile u32 *)(r8 + 20);
    r10 = r10 | r11;
    if (r10 != 0) goto block_4203442e;
block_42034421: ;
    r9 = literal_42001f90;  /* 0x3fcc3540 */
    r10 = *(volatile u32 *)r9;
    if (r10 != r13) goto block_4203445e;
    goto block_42034460;
block_4203442e: ;
    *(volatile u32 *)(sp + 12) = r13;
    *(volatile u32 *)(sp + 8) = r8;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    r9 = literal_42001f80;  /* 0x3fcc3558 */
    r8 = *(volatile u32 *)(sp + 8);
    r14 = *(volatile u32 *)r9;
    r9 = *(volatile u32 *)(r9 + 4);
    r13 = *(volatile u32 *)(sp + 12);
    r11 = r11 - r9;
    r9 = r10 < r14;
    r11 = r11 - r9;
    r10 = r10 - r14;
    if ((s32)r11 >= 1) goto block_42034421;
    if (r11 != 0) goto block_420344c8;
    r9 = literal_42001fe8;  /* 0x004c4b40 */
    if (r9 < r10) goto block_42034421;
    goto block_420344c8;
block_4203445e: ;
    *(volatile u32 *)r9 = r13;
block_42034460: ;
    r10 = literal_42001fc8;  /* 0x00002ee0 */
    r8 = r8 + 1;
    r8 = r8 - r13;
    r9 = 1;
    if (r10 >= r13) goto block_42034471;
    r9 = 5;
block_42034471: ;
    r11 = r9 + r8;
    if ((s32)r11 < 0) goto block_42034480;
    r11 = r8 - r9;
    r8 = 0;
    r11 = signed_max(r11, r8);
block_42034480: ;
    r9 = literal_42001f84;  /* 0x3fcc3570 */
    r14 = 0;
    r10 = r9;
    r8 = 84;
    loop_remaining = r8; do {
        *(volatile u32 *)r10 = r14;
        r10 = r10 + 4;
    } while (--loop_remaining != 0);
block_42034490: ;
    r8 = literal_42001f7c;  /* 0x3fca6118 */
    *(volatile u32 *)(r9 + 16) = r11;
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_420344aa;
    r10 = r13;
    *(volatile u32 *)(sp + 8) = r9;
    fn_host_apply_frame_interval_adjustment();
    r9 = *(volatile u32 *)(sp + 8);
block_420344aa: ;
    *(volatile u32 *)(sp + 8) = r9;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    r9 = *(volatile u32 *)(sp + 8);
    r8 = *(volatile u32 *)(r9 + 16);
    r9 = literal_42001f8c;  /* 0x3fcc3560 */
    *(volatile u32 *)r9 = r10;
    *(volatile u32 *)(r9 + 4) = r11;
    if (r8 != 0) goto block_420344c8;
    r12 = literal_42001f88;  /* 0x3fcc3568 */
    *(volatile u32 *)r12 = r8;
    *(volatile u32 *)(r12 + 4) = r8;
block_420344c8: ;
    r8 = literal_42001f74;  /* 0x3fcc36c0 */
    r13 = 0;
    r10 = *(volatile u32 *)r8;
    r12 = r13;
    r11 = r13;
    r8 = literal_42000160;  /* xQueueGenericSend */
    invoke(r8);
block_420344d9: ;
    r8 = literal_42000080;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_420344f0;
    r8 = literal_420000ac;  /* __stack_chk_fail */
    invoke(r8);
block_420344f0: ;
    return;
}

/* 0x4203473c  sub_4203473c */
void fn_sub_4203473c(void)
{
    frame_allocate(32);
    r3 = r3 << 8;
    r6 = literal_42002000;  /* 0x3fcb47b4 */
    r2 = r2 | r3;
    r7 = 0;
block_4203474a: ;
    r3 = r5 - r7;
    r8 = 0x100;
    r3 = (r3 >> 0) & 0xffffu;
    r3 = unsigned_min(r3, r8);
    r10 = literal_42002004;  /* 0x3fcb47bc */
    r12 = r3 | r3;
    r11 = r4 + r7;
    *(volatile u16 *)(r6 + 4) = r7;
    *(volatile u16 *)(r6 + 6) = r3;
    *(volatile u16 *)r6 = r2;
    *(volatile u16 *)(r6 + 2) = r5;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
    r13 = r3 + 8;
    r3 = r7 + r3;
    r13 = (r13 >> 0) & 0xffffu;
    r12 = r6;
    r11 = 0;
    r10 = 38;
    r7 = (r3 >> 0) & 0xffffu;
    r8 = literal_42000b14;  /* link_send_wait100 */
    invoke(r8);
    if (r7 < r5) goto block_4203474a;
    return;
}

/* 0x42034d60  sub_42034d60 */
void fn_sub_42034d60(void)
{
    frame_allocate(48);
    r6 = literal_42002070;  /* 0x500000cc */
    *(volatile u32 *)(sp + 12) = r2;
    r7 = *(volatile u8 *)r6;
    r2 = r3;
    r4 = 0;
    r8 = 1;
    if (r7 == 0) goto block_42034db4;
block_42034d74: ;
    r9 = literal_42002074;  /* 0x500000ce */
    r11 = r6 + r8;
    r3 = r9 + r8;
    r9 = literal_42002078;  /* 0x500000cd */
    r10 = *(volatile u32 *)(sp + 12);
    r13 = r8 + r9;
    r8 = r8 + 3;
    r12 = r6 + r8;
    r5 = r8;
    if (r2 < r8) goto block_42034db4;
    r3 = *(volatile u8 *)r3;
    r13 = *(volatile u8 *)r13;
    r3 = r3 << 8;
    r3 = r13 | r3;
    r8 = r3 + r8;
    r13 = r3;
    if (r2 < r8) goto block_42034db4;
    r11 = *(volatile u8 *)r11;
    r4 = r4 + 1;
    fn_sub_4203473c();
    r3 = r3 + r5;
    r4 = (r4 >> 0) & 0xffu;
    r8 = (r3 >> 0) & 0xffffu;
    if (r7 != r4) goto block_42034d74;
block_42034db4: ;
    return;
}

/* 0x42035420  sub_42035420 */
void fn_sub_42035420(void)
{
    frame_allocate(32);
    r9 = literal_420020ac;  /* 0x3fcb4971 */
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    r9 = literal_420020b0;  /* 0x3fcb4970 */
    r2 = *(volatile u8 *)(r2 + 1);
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    r3 = *(volatile u8 *)(r3 + 4);
    if (r2 == 0) goto block_4203544c;
    r11 = 0;
    r10 = r3;
    fn_dwc2_host_resume_control();
    goto block_4203546b;
block_4203544c: ;
    r11 = 1;
    r10 = r3;
    fn_dwc2_host_resume_control();
    r10 = 31;
    r8 = literal_42000b1c;  /* vTaskDelay */
    invoke(r8);
    r10 = r3;
    r11 = r2;
    fn_dwc2_host_resume_control();
    r10 = 11;
    r8 = literal_42000b1c;  /* vTaskDelay */
    invoke(r8);
block_4203546b: ;
    r8 = literal_420020b4;  /* 0x3fcb4964 */
    r10 = 0;
    *(volatile u32 *)r8 = r10;
    fn_host_set_frame_clock_blocked();
    return;
}

/* 0x42035478  sub_42035478 */
void fn_sub_42035478(void)
{
    frame_allocate(64);
    r8 = *(volatile u32 *)(sp + 64);
    r9 = r7 << 8;
    *(volatile u32 *)(sp + 20) = r8;
    r8 = *(volatile u32 *)(sp + 68);
    r3 = r2;
    *(volatile u32 *)(sp + 24) = r8;
    r8 = r6 | r9;
    r2 = r5;
    *(volatile u32 *)(sp + 16) = r8;
    r8 = r3 + 88;
    *(volatile u32 *)(sp + 12) = r2;
    r5 = *(volatile u16 *)(sp + 72);
    r7 = literal_420020b8;  /* 0x3fca99f4 */
    r6 = 3;
    r2 = -14;
    *(volatile u32 *)(sp + 28) = r8;
    goto block_4203551d;
block_420354a5: ;
    r8 = *(volatile u16 *)(sp + 16);
    r10 = *(volatile u32 *)(r3 + 164);
    *(volatile u16 *)r7 = r8;
    r8 = *(volatile u32 *)(sp + 20);
    *(volatile u16 *)(r7 + 6) = r5;
    *(volatile u16 *)(r7 + 2) = r8;
    r8 = *(volatile u32 *)(sp + 24);
    *(volatile u16 *)(r7 + 4) = r8;
    fn_usb_osal_mutex_take();
    r8 = *(volatile u32 *)(sp + 28);
    r9 = 0;
    *(volatile u32 *)(r3 + 108) = r8;
    r8 = literal_420020bc;  /* 0x3fca99fc */
    *(volatile u32 *)(r3 + 156) = r9;
    *(volatile u32 *)(r3 + 124) = r8;
    r8 = 100;
    *(volatile u32 *)(r3 + 160) = r9;
    *(volatile u32 *)(r3 + 104) = r3;
    *(volatile u32 *)(r3 + 120) = r7;
    *(volatile u32 *)(r3 + 128) = r5;
    *(volatile u32 *)(r3 + 140) = r8;
    r10 = r3 + 96;
    r8 = literal_42000a54;  /* usbh_submit_urb */
    invoke(r8);
    r2 = r10;
    r9 = r10;
    if (r10 != 0) goto block_420354f5;
    r9 = *(volatile u32 *)(r3 + 136);
    r2 = r9;
block_420354f5: ;
    r10 = *(volatile u32 *)(r3 + 164);
    *(volatile u32 *)(sp + 8) = r9;
    fn_usb_osal_mutex_give();
    r9 = *(volatile u32 *)(sp + 8);
    r10 = r9 + 4;
    r9 = 1;
    r9 = r9 < r10;
    r9 = r9 - 1;
    r9 = -r9;
    r9 = (r9 >> 0) & 0xffu;
    if (r9 != 0) goto block_42035545;
    if ((s32)r2 >= 0) goto block_42035545;
    r9 = -8;
    if (r2 == r9) goto block_42035545;
    r6 = r6 - 1;
    if (r6 == 0) goto block_42035545;
block_4203551d: ;
    r9 = *(volatile u8 *)r3;
    if (r9 == 0) goto block_42035545;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 12);
    r9 = r10 < r4;
    r11 = r11 - r8;
    r11 = r11 - r9;
    r10 = r10 - r4;
    if ((s32)r11 >= 1) goto block_42035545;
    if (r11 != 0) goto block_420354a5;
    r9 = literal_420020c0;  /* 0x000668a0 */
    if (r9 < r10) goto block_42035545;
    goto block_420354a5;
block_42035545: ;
    return;
}

/* 0x42035548  sub_42035548 */
void fn_sub_42035548(void)
{
    frame_allocate(48);
    r8 = literal_420020c4;  /* 0x3fcb4974 */
    r12 = r4;
    r7 = *(volatile u8 *)(r8 + 2);
    r13 = r5;
    if (r7 == 0) goto block_4203555e;
    r15 = 3;
    r5 = r15;
    goto block_42035562;
block_4203555e: ;
    r15 = 1;
    r5 = r15;
block_42035562: ;
    r8 = literal_420020c8;  /* 0x3fcb49a0 */
    r14 = 0;
    r4 = 1;
    *(volatile u32 *)(sp + 8) = r14;
    *(volatile u32 *)(sp + 4) = r14;
    *(volatile u32 *)sp = r4;
    r9 = 1;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    r10 = r2;
    fn_sub_42035478();
    r8 = (s32)r10 >> 31;
    r8 = r8 + r4;
    if ((s32)r10 >= 0) goto block_4203558e;
    r10 = r10 + 8;
    if (r10 != 0) r4 = r8;
    r9 = 255;
    if (r4 == 0) goto block_42035591;
block_4203558e: ;
    r9 = r7 | r7;
block_42035591: ;
    r8 = *(volatile u32 *)(r2 + 76);
    r10 = literal_420020c4;  /* 0x3fcb4974 */
    r4 = *(volatile u8 *)(r8 + 1);
    *(volatile u8 *)(r10 + 3) = r9;
    if (r4 != 0) goto block_420355f4;
    r7 = *(volatile u32 *)(r8 + 0x2c0);
    if (r7 == 0) goto block_420355f4;
    r8 = *(volatile u8 *)r7;
    if (r8 == 0) goto block_420355f4;
    r2 = literal_420020b8;  /* 0x3fca99f4 */
    r8 = 1;
    r10 = *(volatile u32 *)(r7 + 164);
    *(volatile u16 *)(r2 + 2) = r8;
    *(volatile u8 *)r2 = r4;
    *(volatile u8 *)(r2 + 1) = r5;
    *(volatile u32 *)(r2 + 4) = r4;
    fn_usb_osal_mutex_take();
    r8 = r7 + 88;
    *(volatile u32 *)(r7 + 108) = r8;
    r8 = literal_420020bc;  /* 0x3fca99fc */
    *(volatile u32 *)(r7 + 104) = r7;
    *(volatile u32 *)(r7 + 124) = r8;
    r8 = 100;
    *(volatile u32 *)(r7 + 120) = r2;
    *(volatile u32 *)(r7 + 128) = r4;
    *(volatile u32 *)(r7 + 140) = r8;
    *(volatile u32 *)(r7 + 156) = r4;
    *(volatile u32 *)(r7 + 160) = r4;
    r10 = r7 + 96;
    r8 = literal_42000a54;  /* usbh_submit_urb */
    invoke(r8);
    r10 = *(volatile u32 *)(r7 + 164);
    fn_usb_osal_mutex_give();
block_420355f4: ;
    return;
}

/* 0x420324b4  sub_420324b4 */
void fn_sub_420324b4(void)
{
    frame_allocate(32);
    r9 = literal_42001edc;  /* 0x3fcc31e4 */
    memory_barrier();
    r8 = *(volatile u32 *)r9;
block_420324c0: ;
    r10 = r8 - 1;
    r11 = r8;
    r12 = r10;
    system_scompare1 = r8;
    compare_exchange_word(&r12, r9, 0);
    r8 = r12 | r12;
    if (r12 != r11) goto block_420324c0;
    if (r10 != 0) goto block_4203253c;
    r8 = literal_42001ee0;  /* 0x3fcc31e0 */
    r11 = 255;
    r9 = (r8 >> 0) & 0x3u;
    align_bytes_be(r9);
    r11 = r11 << shift_amount;
    r10 = -4;
    r14 = r9 << 3;
    r9 = -1;
    memory_barrier();
    r12 = *(volatile u8 *)r8;
    r11 = r11 ^ r9;
    r8 = r8 & r10;
block_420324f8: ;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r13 = (r12 >> 0) & 0xffu;
    set_left_shift(r14);
    r13 = r13 << shift_amount;
    r9 = r11 & r9;
block_42032509: ;
    r15 = r13 | r9;
    r10 = r9;
    system_scompare1 = r15;
    compare_exchange_word(&r10, r8, 0);
    r7 = r9 | r9;
    r9 = r10 & r11;
    if (r10 == r15) goto block_42032520;
    if (r7 != r9) goto block_42032509;
block_42032520: ;
    set_right_shift(r14);
    r10 = r10 >> shift_amount;
    r9 = (r12 >> 0) & 0xffu;
    r13 = (r10 >> 0) & 0xffu;
    r12 = r10;
    r10 = r13 - r9;
    if (r13 != r9) goto block_420324f8;
    if (r9 == 0) goto block_4203253c;
    r8 = literal_42001ee4;  /* sub_40391398 */
    invoke(r8);
block_4203253c: ;
    return;
}

/* 0x420335e8  sub_420335e8 */
void fn_sub_420335e8(void)
{
    frame_allocate(32);
    r8 = literal_42001f58;  /* motion_pending */
    invoke(r8);
    r7 = r10;
    r8 = literal_42001f5c;  /* motion_input_program_ready */
    invoke(r8);
    r2 = r10 | r10;
    r10 = literal_42001f10;  /* 0x3fca6110 */
    r11 = -1;
    r8 = literal_42000548;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = literal_42001f14;  /* 0x3fcc34d0 */
    r12 = *(volatile u16 *)(r8 + 86);
    if (r7 == 0) goto block_42033621;
    r8 = count_leading_zeroes(r12);
    r8 = r8 >> 5;
    r2 = r2 | r8;
    r2 = (r2 >> 0) & 0xffu;
    if (r2 == 0) goto block_4203362d;
    goto block_42033668;
block_42033621: ;
    if (r12 != 0) goto block_4203362d;
    r8 = literal_42001f28;  /* 0x3fcc3380 */
    r2 = 1;
    r8 = *(volatile u8 *)(r8 + 128);
    if (r8 != 0) goto block_42033668;
block_4203362d: ;
    r10 = 0;
    r8 = literal_42001f20;  /* 0x3fcc3420 */
    r11 = literal_42001f1c;  /* 0x3fcc3430 */
    r15 = 1;
    r14 = r10;
block_42033639: ;
    r9 = *(volatile u32 *)r8;
    if (r9 != 0) goto block_42033666;
    if (r12 != 0) goto block_42033650;
    r13 = *(volatile u32 *)r11;
    r2 = 1;
    r9 = count_leading_zeroes(r13);
    if (r13 == 0) r2 = r13;
    r9 = r9 >> 5;
    goto block_42033654;
block_42033650: ;
    r9 = r15;
    r2 = r14;
block_42033654: ;
    r10 = r10 + 1;
    r8 = r8 + 4;
    r11 = r11 + 4;
    if (r10 == 4) goto block_42033668;
    if (r9 != 0) goto block_42033639;
    goto block_42033668;
block_42033666: ;
    r2 = 1;
block_42033668: ;
    r10 = literal_42001f10;  /* 0x3fca6110 */
    r8 = literal_42000550;  /* vPortExitCritical */
    invoke(r8);
    return;
}

/* 0x42034650  sub_42034650 */
void fn_sub_42034650(void)
{
    frame_allocate(240);
    r8 = literal_42000080;  /* 0x3fcb3174 */
    r9 = 204;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r9 = sp + r9;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    r8 = literal_42001ff8;  /* 0x3fcb48bc */
    *(volatile u32 *)(sp + 8) = r4;
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    *(volatile u32 *)(sp + 4) = r3;
    *(volatile u32 *)(sp + 12) = r5;
    r4 = (r8 >> 0) & 0xffu;
    r12 = r2;
    r2 = 0;
    if (r4 != 0) goto block_42034704;
    r9 = literal_42001ff8;  /* 0x3fcb48bc */
    r8 = 1;
    r14 = *(volatile u32 *)(sp + 8);
    r15 = *(volatile u32 *)(sp + 12);
    r5 = sp + 28;
    memory_barrier();
    *(volatile u8 *)r9 = r8;
    r13 = r3;
    r11 = 176;
    r10 = r5;
    fn_vsnprintf();
    r9 = 204;
    r2 = r10;
    r9 = r9 + sp;
    if ((s32)r10 < 1) goto block_420346e0;
    r8 = 175;
    r2 = signed_min(r10, r8);
    r8 = sp + 27;
    r8 = r8 + r2;
    r14 = 1;
    r12 = r2;
    goto block_420346c4;
block_420346b9: ;
    r2 = r2 - 1;
    r8 = r8 - 1;
    r12 = r12 - 1;
    if (r12 != 0) goto block_420346c4;
    goto block_420346e0;
block_420346c4: ;
    r10 = *(volatile u8 *)r8;
    r11 = r4;
    r13 = r10 - 10;
    if (r13 == 0) r11 = r14;
    if (r11 != 0) goto block_420346b9;
    r10 = r10 - 13;
    if (r10 == 0) r11 = r14;
    if (r11 != 0) goto block_420346b9;
    goto block_420346ef;
block_420346e0: ;
    r10 = literal_42001ff8;  /* 0x3fcb48bc */
    r8 = 0;
    memory_barrier();
    *(volatile u8 *)r10 = r8;
    goto block_42034704;
block_420346ef: ;
    r13 = r2;
    r12 = sp + 28;
    r10 = 3;
    r8 = literal_42000b90;  /* link_send_now */
    invoke(r8);
    r9 = 204;
    r9 = r9 + sp;
    goto block_420346e0;
block_42034704: ;
    r8 = literal_42000080;  /* 0x3fcb3174 */
    memory_barrier();
    r9 = *(volatile u32 *)r9;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4203471a;
    r8 = literal_420000ac;  /* __stack_chk_fail */
    invoke(r8);
block_4203471a: ;
    return;
}

/* 0x42034db8  sub_42034db8 */
void fn_sub_42034db8(void)
{
    frame_allocate(32);
    r14 = r4;
    r8 = 0;
    r4 = r2;
    *(volatile u8 *)r14 = r8;
    r9 = r3;
    r2 = 0;
    if (r4 == 0) goto block_42034ea4;
    r8 = literal_4200207c;  /* 0x3fcb83cc */
    r12 = *(volatile u16 *)r8;
    if (r12 >= 5) goto block_42034dd7;
    goto block_42034ea4;
block_42034dd7: ;
    r3 = literal_42002080;  /* 0x3fcb83d4 */
    r11 = literal_42002084;  /* 0x3fcb83d0 */
    r8 = r2 | r2;
    r7 = 238;
    r2 = sign_extend(r9, 15);
block_42034de6: ;
    r9 = r3 + r8;
    r9 = *(volatile u8 *)r9;
    r10 = r8 + 5;
    r6 = r9 + r10;
    r15 = r11 + r8;
    if (r12 >= r6) goto block_42034df7;
    goto block_42034ea2;
block_42034df7: ;
    r13 = *(volatile u8 *)r15;
    if (r13 != r4) goto block_42034e2c;
    r13 = literal_42002088;  /* 0x3fcb83d2 */
    r15 = r13 + r8;
    r13 = literal_4200208c;  /* 0x3fcb83d1 */
    r13 = r8 + r13;
    if (r4 == r7) goto block_42034e1c;
    r15 = *(volatile u8 *)r15;
    r13 = *(volatile u8 *)r13;
    r15 = r15 << 8;
    r13 = r13 | r15;
    r13 = sign_extend(r13, 15);
    if (r13 != r2) goto block_42034e2c;
block_42034e1c: ;
    r12 = literal_42002090;  /* 0x3fcb83d3 */
    r2 = 0;
    r8 = r12 + r8;
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_42034e38;
    goto block_42034ea4;
block_42034e2c: ;
    r8 = (r6 >> 0) & 0xffffu;
    r9 = r8 + 4;
    if ((s32)r9 < (s32)r12) goto block_42034de6;
    goto block_42034ea2;
block_42034e38: ;
    if (r9 < 2) goto block_42034e9a;
    r11 = r11 + r10;
    r15 = *(volatile u8 *)r11;
    r15 = unsigned_min(r15, r9);
    if (r15 < 4) goto block_42034e9a;
    r7 = r11 - 2;
    r2 = r14 + 126;
    r12 = r14;
    r11 = r11 + 2;
    r7 = -r7;
    r4 = 127;
    r3 = 63;
    r13 = 126;
    loop_remaining = r13; do {
        r10 = *(volatile u8 *)(r11 + 1);
        r9 = *(volatile u8 *)r11;
        r8 = r7 + r11;
        r10 = r10 << 8;
        r8 = (r8 >> 0) & 0xffu;
        r6 = r9 | r10;
        r8 = r8 + 1;
        r9 = r6 | r6;
        if (r4 >= r6) goto block_42034e7c;
        r9 = r3 | r3;
    block_42034e7c: ;
        *(volatile u8 *)r12 = r9;
        if ((s32)r8 < (s32)r15) goto block_42034e91;
        r8 = r14 - 1;
        r8 = -r8;
        r8 = r8 + r12;
        r2 = (r8 >> 0) & 0xffu;
        r14 = r14 + r2;
        goto block_42034e9a;
    block_42034e91: ;
        r11 = r11 + 2;
        r12 = r12 + 1;
    } while (--loop_remaining != 0);
block_42034e95: ;
    r14 = r2;
    r2 = 126;
block_42034e9a: ;
    r8 = 0;
    *(volatile u8 *)r14 = r8;
    goto block_42034ea4;
block_42034ea2: ;
    r2 = 0;
block_42034ea4: ;
    return;
}

/* 0x42035138  sub_42035138 */
void fn_sub_42035138(void)
{
    frame_allocate(48);
    r8 = *(volatile u8 *)(r3 + 8);
    *(volatile u32 *)(sp + 12) = r4;
    r7 = r3;
    r9 = r4;
    r3 = r6;
    if (r8 < 2) goto block_4203514c;
    goto block_42035260;
block_4203514c: ;
    r6 = 0x300;
    r4 = *(volatile u32 *)(r2 + 72);
    *(volatile u32 *)(sp + 4) = r2;
    r6 = r9 | r6;
    *(volatile u32 *)(sp + 8) = r9;
    r2 = r7;
block_4203515c: ;
    r8 = literal_4200081c;  /* esp_timer_get_time */
    invoke(r8);
    r12 = *(volatile u32 *)r2;
    r13 = *(volatile u32 *)(r2 + 4);
    r9 = r10;
    r8 = r11;
    r8 = r8 - r13;
    r13 = r9 < r12;
    r8 = r8 - r13;
    r10 = *(volatile u32 *)(sp + 4);
    r15 = r6 >> 8;
    r7 = r5 >> 8;
    r11 = r4;
    r9 = r9 - r12;
    if ((s32)r8 < 1) goto block_42035186;
    goto block_42035260;
block_42035186: ;
    if (r8 != 0) goto block_42035191;
    r8 = literal_4200209c;  /* 0x001e847f */
    if (r8 >= r9) goto block_42035191;
    goto block_42035260;
block_42035191: ;
    r8 = -128;
    *(volatile u8 *)r4 = r8;
    r8 = 6;
    *(volatile u8 *)(r4 + 1) = r8;
    r8 = *(volatile u32 *)(sp + 8);
    r12 = literal_420020a0;  /* 0x3fca98f4 */
    *(volatile u8 *)(r4 + 2) = r8;
    r8 = 0;
    *(volatile u8 *)(r4 + 7) = r8;
    *(volatile u8 *)(r4 + 3) = r15;
    *(volatile u8 *)(r4 + 4) = r5;
    *(volatile u8 *)(r4 + 5) = r7;
    *(volatile u8 *)(r4 + 6) = r3;
    fn_usbh_control_transfer();
    r8 = -8;
    if (r10 != r8) goto block_420351ee;
    r9 = literal_4200207c;  /* 0x3fcb83cc */
    r11 = 0x600;
    r8 = *(volatile u16 *)r9;
    r10 = r8 + 5;
    if (r11 < r10) goto block_42035244;
    r11 = literal_42002084;  /* 0x3fcb83d0 */
    *(volatile u16 *)r9 = r10;
    r8 = r8 + r11;
    r11 = *(volatile u32 *)(sp + 12);
    *(volatile u8 *)(r8 + 1) = r5;
    *(volatile u8 *)r8 = r11;
    r11 = 1;
    *(volatile u8 *)(r8 + 3) = r11;
    r11 = 0;
    *(volatile u8 *)(r8 + 2) = r7;
    *(volatile u8 *)(r8 + 4) = r11;
    goto block_42035244;
block_420351ee: ;
    r8 = 9;
    if ((s32)r8 >= (s32)r10) goto block_4203524a;
    r2 = r7;
    r7 = r10 - 8;
    if ((s32)r3 < (s32)r7) goto block_42035244;
    r8 = literal_420020a0;  /* 0x3fca98f4 */
    r8 = *(volatile u8 *)(r8 + 1);
    if (r8 != 3) goto block_42035244;
    r6 = literal_4200207c;  /* 0x3fcb83cc */
    r9 = 0x600;
    r10 = *(volatile u16 *)r6;
    r8 = r10 + 5;
    r8 = r8 + r7;
    if (r9 < r8) goto block_42035244;
    r8 = literal_42002084;  /* 0x3fcb83d0 */
    r11 = literal_420020a0;  /* 0x3fca98f4 */
    r10 = r10 + r8;
    r8 = *(volatile u32 *)(sp + 12);
    *(volatile u8 *)(r10 + 1) = r5;
    *(volatile u8 *)r10 = r8;
    r8 = 0;
    *(volatile u8 *)(r10 + 3) = r8;
    *(volatile u8 *)(r10 + 2) = r2;
    *(volatile u8 *)(r10 + 4) = r7;
    r12 = r7;
    r10 = r10 + 5;
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
    r8 = *(volatile u16 *)r6;
    r8 = r8 + 5;
    r8 = r8 + r7;
    *(volatile u16 *)r6 = r8;
block_42035244: ;
    r2 = 1;
    goto block_42035262;
block_4203524a: ;
    r8 = -14;
    if (r10 != r8) goto block_42035244;
    r8 = *(volatile u8 *)(r2 + 8);
    r8 = r8 + 1;
    r8 = (r8 >> 0) & 0xffu;
    *(volatile u8 *)(r2 + 8) = r8;
    if (r8 >= 2) goto block_42035260;
    goto block_4203515c;
block_42035260: ;
    r2 = 0;
block_42035262: ;
    return;
}

/* 0x42035264  sub_42035264 */
void fn_sub_42035264(void)
{
    frame_allocate(32);
    r12 = literal_420020a4;  /* 0x3fcb9364 */
    r15 = r2;
    r13 = r12 + 3;
    r2 = 0;
block_42035270: ;
    r11 = *(volatile u8 *)(r12 + 14);
    if (r11 == 0) goto block_4203529c;
    r14 = r4;
    if (r2 == 0) goto block_42035294;
    r8 = r4;
    r14 = r2 + r4;
    r9 = r2 | r2;
    loop_remaining = r9; do {
        r10 = *(volatile u8 *)r8;
        r8 = r8 + 1;
        if (r10 == r11) goto block_4203529c;
    } while (--loop_remaining != 0);
block_4203528c: ;
    r8 = 47;
    if (r8 >= r2) goto block_42035294;
    goto block_42035318;
block_42035294: ;
    r2 = r2 + 1;
    *(volatile u8 *)r14 = r11;
    r2 = (r2 >> 0) & 0xffu;
block_4203529c: ;
    r12 = r12 + 1;
    if (r12 != r13) goto block_42035270;
    if (r3 < 2) goto block_42035318;
    r13 = 0;
    r12 = r13;
    r7 = 8;
    r5 = 47;
    goto block_4203530b;
block_420352b0: ;
    r9 = *(volatile u8 *)(r12 + 1);
    r10 = r7 < r8;
    if (r9 != 2) goto block_420352c1;
    if (r10 == 0) goto block_420352c1;
    r11 = *(volatile u8 *)(r12 + 6);
    goto block_420352d9;
block_420352c1: ;
    if (r9 != 4) goto block_420352cc;
    if (r10 == 0) goto block_420352cc;
    r11 = *(volatile u8 *)(r12 + 8);
    goto block_420352d9;
block_420352cc: ;
    r9 = r9 - 11;
    if (r9 != 0) goto block_42035301;
    r9 = 7;
    if (r9 >= r8) goto block_42035301;
    r11 = *(volatile u8 *)(r12 + 7);
block_420352d9: ;
    if (r11 == 0) goto block_42035301;
    r6 = r4;
    if (r2 == 0) goto block_420352f3;
    r8 = r4;
    r6 = r2 + r4;
    r9 = r2;
    loop_remaining = r9; do {
        r10 = *(volatile u8 *)r8;
        r8 = r8 + 1;
        if (r10 == r11) goto block_42035301;
    } while (--loop_remaining != 0);
block_420352f0: ;
    if (r5 < r2) goto block_42035318;
block_420352f3: ;
    *(volatile u8 *)r6 = r11;
    r8 = *(volatile u8 *)r12;
    r2 = r2 + 1;
    r2 = (r2 >> 0) & 0xffu;
    r14 = r8 + r13;
block_42035301: ;
    r13 = (r14 >> 0) & 0xffffu;
    r8 = r13 + 2;
    r12 = r13;
    if (r3 < r8) goto block_42035318;
block_4203530b: ;
    r12 = r15 + r12;
    r8 = *(volatile u8 *)r12;
    if (r8 < 2) goto block_42035318;
    r14 = r13 + r8;
    if ((s32)r3 >= (s32)r14) goto block_420352b0;
block_42035318: ;
    return;
}

/* 0x42035d44  sub_42035d44 */
void fn_sub_42035d44(void)
{
    frame_allocate(96);
    r8 = -255;
    r9 = 0;
    r8 = r2 + r8;
    r11 = 1;
    r10 = 1;
    if (r3 != 0) r11 = r9;
    if (r8 != 0) r10 = r9;
    r5 = r11 | r10;
    r4 = r2;
    if (r5 != 0) goto block_42036106;
    r8 = literal_42002070;  /* 0x500000cc */
    r7 = *(volatile u8 *)r8;
    *(volatile u32 *)(sp + 32) = r7;
    if (r7 == 0) goto block_42035d9d;
    r12 = literal_42002074;  /* 0x500000ce */
    r11 = literal_42002078;  /* 0x500000cd */
    r8 = 1;
block_42035d72: ;
    r13 = r12 + r8;
    r10 = r11 + r8;
    r9 = r9 + 1;
    r8 = r8 + 3;
    r9 = (r9 >> 0) & 0xffu;
    if (r3 >= r8) goto block_42035d83;
    goto block_42036108;
block_42035d83: ;
    r13 = *(volatile u8 *)r13;
    r10 = *(volatile u8 *)r10;
    r13 = r13 << 8;
    r10 = r10 | r13;
    r8 = r8 + r10;
    if (r3 >= r8) goto block_42035d97;
    goto block_42036108;
block_42035d97: ;
    if (r7 != r9) goto block_42035d72;
    goto block_42035dac;
block_42035d9d: ;
    r15 = literal_42002138;  /* 0x3fca60bc */
    r9 = *(volatile u16 *)(r15 + 6);
    if ((s32)r9 >= 4) goto block_42035dbc;
block_42035da6: ;
    r5 = 1;
    goto block_42036108;
block_42035dac: ;
    r15 = literal_42002138;  /* 0x3fca60bc */
    *(volatile u32 *)(sp + 36) = r11;
    r9 = *(volatile u16 *)(r15 + 6);
    *(volatile u32 *)(sp + 40) = r12;
    if ((s32)r9 >= 4) goto block_42035dbc;
    goto block_42035e3d;
block_42035dbc: ;
    r8 = 0;
    r7 = r8;
    r12 = r8;
    r3 = r15;
    goto block_42035de4;
block_42035dc7: ;
    r8 = r7;
    if (r9 >= r10) goto block_42035de4;
block_42035dcc: ;
    r15 = r3;
    *(volatile u16 *)(r3 + 6) = r7;
block_42035dd1: ;
    r8 = literal_42002074;  /* 0x500000ce */
    *(volatile u32 *)(sp + 40) = r8;
    r8 = literal_42002078;  /* 0x500000cd */
    *(volatile u32 *)(sp + 36) = r8;
    r8 = *(volatile u32 *)(sp + 32);
    if (r8 != 0) goto block_42035e3d;
    goto block_42035da6;
block_42035de4: ;
    r11 = *(volatile u32 *)r3;
    r10 = r11 + r8;
    r6 = *(volatile u8 *)(r10 + 3);
    r13 = *(volatile u8 *)(r10 + 2);
    r6 = r6 << 8;
    r6 = r6 | r13;
    r6 = r6 + 4;
    r8 = r6 + r8;
    if (r9 < r8) goto block_42035dcc;
    r13 = *(volatile u8 *)r10;
    r14 = r7 + r6;
    if (r13 != r4) goto block_42035e29;
    r12 = r9 - r12;
    r12 = r12 - r6;
    r11 = r11 + r8;
    if (r7 < r9) goto block_42035e14;
    r9 = *(volatile u16 *)(r3 + 6);
    goto block_42035e2f;
block_42035e14: ;
    r8 = literal_42000a30;  /* rom_memmove */
    invoke(r8);
    r9 = *(volatile u16 *)(r3 + 6);
    r9 = r9 - r6;
    r9 = (r9 >> 0) & 0xffffu;
    *(volatile u16 *)(r3 + 6) = r9;
    goto block_42035e2f;
block_42035e29: ;
    r9 = *(volatile u16 *)(r3 + 6);
    r7 = (r14 >> 0) & 0xffffu;
block_42035e2f: ;
    r8 = r7 + 3;
    r10 = r7 + 4;
    r12 = r7;
    if ((s32)r8 < (s32)r9) goto block_42035dc7;
    r15 = r3;
    goto block_42035dd1;
block_42035e3d: ;
    r8 = 0;
    r2 = 1;
    *(volatile u32 *)(sp + 20) = r8;
    *(volatile u32 *)(sp + 8) = r5;
    r8 = r2;
    r3 = r15;
block_42035e49: ;
    r9 = *(volatile u32 *)(sp + 40);
    r10 = *(volatile u32 *)(sp + 36);
    r9 = r9 + r8;
    r9 = *(volatile u8 *)r9;
    r10 = r10 + r8;
    r10 = *(volatile u8 *)r10;
    r9 = r9 << 8;
    r11 = r10 | r9;
    r9 = r10 | r9;
    *(volatile u32 *)(sp + 24) = r11;
    *(volatile u32 *)(sp + 44) = r9;
    r11 = r11 + 4;
    r9 = r8 + 3;
    r15 = *(volatile u16 *)(r3 + 4);
    *(volatile u32 *)(sp + 16) = r11;
    *(volatile u32 *)(sp + 28) = r9;
    if (r15 >= r11) goto block_42035e78;
block_42035e72: ;
    r2 = *(volatile u32 *)(sp + 8);
    goto block_420360e9;
block_42035e78: ;
    r9 = literal_42002070;  /* 0x500000cc */
    r12 = *(volatile u16 *)(r3 + 6);
    r8 = r9 + r8;
    r8 = *(volatile u8 *)r8;
    *(volatile u32 *)(sp + 12) = r8;
    r8 = *(volatile u32 *)(sp + 16);
    r8 = r8 + r12;
    if ((s32)r12 >= 4) goto block_42035e92;
    if (r15 < r8) goto block_42035e72;
    goto block_42036076;
block_42035e92: ;
    r7 = 0;
    r11 = *(volatile u32 *)r3;
    r10 = r7;
    r9 = r7;
    *(volatile u32 *)(sp + 48) = r2;
    *(volatile u32 *)(sp + 52) = r12;
    *(volatile u32 *)(sp + 56) = r15;
    *(volatile u32 *)(sp + 60) = r12;
    goto block_42035ea8;
block_42035ea5: ;
    if (r12 < r2) goto block_42035ee3;
block_42035ea8: ;
    r14 = r11 + r10;
    r13 = *(volatile u8 *)(r14 + 3);
    r15 = *(volatile u8 *)(r14 + 2);
    r13 = r13 << 8;
    r13 = r13 | r15;
    r13 = r13 + 4;
    r9 = r9 + r13;
    r9 = (r9 >> 0) & 0xffffu;
    r10 = r13 + r10;
    r5 = r9 + 3;
    r2 = r9 + 4;
    if (r12 < r10) goto block_42035ee3;
    r15 = *(volatile u8 *)r14;
    r6 = -255;
    r6 = r15 + r6;
    r10 = r9;
    if (r6 == 0) goto block_42035ede;
    if (r4 != r15) goto block_42035ede;
    r14 = *(volatile u8 *)(r14 + 1);
    r15 = *(volatile u32 *)(sp + 12);
    if (r14 != r15) goto block_42035ee0;
block_42035ede: ;
    r7 = r7 + r13;
block_42035ee0: ;
    if ((s32)r5 < (s32)r12) goto block_42035ea5;
block_42035ee3: ;
    r15 = *(volatile u32 *)(sp + 56);
    r8 = r8 - r7;
    r2 = *(volatile u32 *)(sp + 48);
    r5 = *(volatile u32 *)(sp + 52);
    r13 = *(volatile u32 *)(sp + 60);
    if (r15 < r8) goto block_42035e72;
    r9 = 0;
    r14 = r9;
block_42035ef5: ;
    r8 = r9 + 4;
    r10 = r11 + r9;
    if (r12 >= r8) goto block_42035eff;
    goto block_42035f84;
block_42035eff: ;
    r8 = *(volatile u8 *)(r10 + 3);
    r15 = *(volatile u8 *)(r10 + 2);
    r8 = r8 << 8;
    r8 = r8 | r15;
    r8 = r8 + 4;
    r8 = r9 + r8;
    r9 = (r8 >> 0) & 0xffffu;
    r15 = r9 + 3;
    if (r12 < r8) goto block_42035f84;
    r8 = *(volatile u8 *)r10;
    if (r8 != r4) goto block_42035f2e;
    r8 = *(volatile u8 *)(r10 + 1);
    r10 = *(volatile u32 *)(sp + 12);
    if (r8 != r10) goto block_42035f2e;
    r15 = (r14 >> 0) & 0xffffu;
    if (r14 < r12) goto block_42035f36;
    goto block_42035f84;
block_42035f2e: ;
    r14 = r9;
    if ((s32)r15 < (s32)r12) goto block_42035ef5;
    goto block_42035f84;
block_42035f36: ;
    r8 = r14 + 4;
    if (r12 < r8) goto block_42035f72;
    r10 = r11 + r14;
    r8 = *(volatile u8 *)(r10 + 3);
    r9 = *(volatile u8 *)(r10 + 2);
    r8 = r8 << 8;
    r8 = r8 | r9;
    r7 = r8 + 4;
    r8 = r14 + r7;
    if (r12 < r8) goto block_42035f72;
    r12 = r12 - r14;
    r12 = r12 - r7;
    r11 = r11 + r8;
    r8 = literal_42000a30;  /* rom_memmove */
    invoke(r8);
    r12 = *(volatile u16 *)(r3 + 6);
    r12 = r12 - r7;
    r12 = (r12 >> 0) & 0xffffu;
    r5 = r12;
    r13 = r12;
    r15 = r12;
    goto block_42035f78;
block_42035f72: ;
    r13 = r14;
    r5 = r14;
    r12 = r15;
block_42035f78: ;
    *(volatile u16 *)(r3 + 6) = r15;
    if ((s32)r5 >= 4) goto block_42035f81;
    goto block_42036076;
block_42035f81: ;
    r11 = *(volatile u32 *)r3;
block_42035f84: ;
    r8 = 0;
    r9 = r8;
    r7 = r8;
    r6 = 255;
    goto block_42035f93;
block_42035f90: ;
    if (r13 < r10) goto block_42035fc9;
block_42035f93: ;
    r14 = r11 + r8;
    r10 = *(volatile u8 *)(r14 + 3);
    r15 = *(volatile u8 *)(r14 + 2);
    r10 = r10 << 8;
    r10 = r10 | r15;
    r10 = r10 + 4;
    r9 = r9 + r10;
    r9 = (r9 >> 0) & 0xffffu;
    r8 = r8 + r10;
    r15 = r9 + 3;
    r10 = r9 + 4;
    if (r13 < r8) goto block_42035fc9;
    r14 = *(volatile u8 *)r14;
    r8 = r9;
    if (r14 != r6) goto block_42035fc4;
    r9 = (r7 >> 0) & 0xffffu;
    if (r7 < r12) goto block_42035fd0;
    goto block_42035fc9;
block_42035fc4: ;
    r7 = r9;
    if ((s32)r15 < (s32)r5) goto block_42035f90;
block_42035fc9: ;
    r9 = *(volatile u16 *)(r3 + 6);
    goto block_42036078;
block_42035fd0: ;
    r8 = r7 + 4;
    if (r13 < r8) goto block_42036008;
    r10 = r11 + r7;
    r8 = *(volatile u8 *)(r10 + 3);
    r12 = *(volatile u8 *)(r10 + 2);
    r8 = r8 << 8;
    r8 = r8 | r12;
    r6 = r8 + 4;
    r8 = r7 + r6;
    if (r13 < r8) goto block_42036008;
    r12 = r5 - r7;
    r12 = r12 - r6;
    r11 = r11 + r8;
    r8 = literal_42000a30;  /* rom_memmove */
    invoke(r8);
    r9 = *(volatile u16 *)(r3 + 6);
    r9 = r9 - r6;
    r9 = (r9 >> 0) & 0xffffu;
    *(volatile u16 *)(r3 + 6) = r9;
    goto block_42036078;
block_42036008: ;
    *(volatile u16 *)(r3 + 6) = r9;
    goto block_42036078;
block_4203600e: ;
    r8 = 0;
    r5 = *(volatile u32 *)r3;
    r2 = r8 | r8;
block_42036015: ;
    r11 = r8 + 4;
    r10 = r5 + r8;
    if (r9 >= r11) goto block_4203601f;
    goto block_42035e72;
block_4203601f: ;
    r7 = *(volatile u8 *)(r10 + 3);
    r11 = *(volatile u8 *)(r10 + 2);
    r7 = r7 << 8;
    r7 = r7 | r11;
    r7 = r7 + 4;
    r11 = r8 + r7;
    if (r9 >= r11) goto block_42036035;
    goto block_42035e72;
block_42036035: ;
    r13 = *(volatile u8 *)r10;
    r15 = r13 + r6;
    if (r4 == r13) goto block_42036068;
    if (r15 == 0) goto block_42036068;
    if (r8 >= r9) goto block_42036084;
    r12 = r9 - r2;
    r12 = r12 - r7;
    r11 = r5 + r11;
    r8 = literal_42000a30;  /* rom_memmove */
    invoke(r8);
    r9 = *(volatile u16 *)(r3 + 6);
    r8 = *(volatile u32 *)(sp + 16);
    r9 = r9 - r7;
    r9 = (r9 >> 0) & 0xffffu;
    r14 = *(volatile u16 *)(r3 + 4);
    *(volatile u16 *)(r3 + 6) = r9;
    r12 = r8 + r9;
    goto block_42036084;
block_42036068: ;
    r8 = (r11 >> 0) & 0xffffu;
    r10 = r8 + 3;
    r2 = r8;
    if ((s32)r10 < (s32)r9) goto block_42036015;
    goto block_42035e72;
block_42036076: ;
    r9 = r12;
block_42036078: ;
    r8 = *(volatile u32 *)(sp + 16);
    r14 = *(volatile u16 *)(r3 + 4);
    r12 = r8 + r9;
    r6 = -255;
    *(volatile u32 *)(sp + 48) = r2;
block_42036084: ;
    if (r14 >= r12) goto block_4203608d;
    if ((s32)r9 >= 4) goto block_4203600e;
    goto block_42035e72;
block_4203608d: ;
    r8 = *(volatile u32 *)r3;
    r10 = -1;
    r8 = r8 + r9;
    *(volatile u8 *)r8 = r10;
    r10 = *(volatile u32 *)r3;
    r11 = *(volatile u32 *)(sp + 12);
    r10 = r10 + r9;
    *(volatile u8 *)(r10 + 1) = r11;
    r10 = *(volatile u32 *)r3;
    r12 = *(volatile u32 *)(sp + 44);
    r10 = r10 + r9;
    *(volatile u8 *)(r10 + 2) = r12;
    r13 = *(volatile u32 *)(sp + 24);
    r10 = *(volatile u32 *)r3;
    r8 = r13 >> 8;
    r10 = r10 + r9;
    *(volatile u8 *)(r10 + 3) = r8;
    r12 = *(volatile u32 *)(sp + 16);
    r7 = *(volatile u32 *)r3;
    r8 = literal_42002070;  /* 0x500000cc */
    r11 = r9 + 4;
    r12 = r9 + r12;
    r9 = *(volatile u32 *)(sp + 28);
    r7 = r7 + r11;
    *(volatile u16 *)(r3 + 6) = r12;
    r11 = r8 + r9;
    r12 = r13;
    r10 = r7;
    r2 = *(volatile u32 *)(sp + 48);
    r8 = literal_420000a8;  /* rom_memcpy */
    invoke(r8);
    r8 = *(volatile u32 *)r3;
    r9 = r8 + 4;
    if (r7 < r9) goto block_420360e9;
    r9 = *(volatile u16 *)(r3 + 6);
    r8 = r8 + r9;
    if (r8 < r7) goto block_420360e9;
    r7 = r7 - 4;
    *(volatile u8 *)r7 = r4;
block_420360e9: ;
    r8 = *(volatile u32 *)(sp + 20);
    r10 = *(volatile u32 *)(sp + 24);
    r8 = r8 + 1;
    r9 = (r8 >> 0) & 0xffu;
    r8 = *(volatile u32 *)(sp + 28);
    *(volatile u32 *)(sp + 20) = r9;
    r8 = r8 + r10;
    r10 = *(volatile u32 *)(sp + 32);
    if (r10 == r9) goto block_42036100;
    goto block_42035e49;
block_42036100: ;
    r5 = r2;
    goto block_42036108;
block_42036106: ;
    r5 = r9;
block_42036108: ;
    r2 = r5;
    return;
}
