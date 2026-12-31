#include "registers.h"

/* 0x40382dcc  usbh_rearm_in_with_alignment */
void fn_usbh_rearm_in_with_alignment(void)
{
    frame_allocate(32);
    r8 = *(volatile u32 *)(r5 + 40);
    r13 = *(volatile u32 *)(r5 + 28);
    r12 = r5;
    r13 = r13 + r8;
    r8 = (r13 >> 0) & 0x3u;
    r10 = r2;
    r11 = r3;
    if (r8 != 0) goto block_40382de6;
    r14 = *(volatile u32 *)(r5 + 32);
    goto block_40382e19;
block_40382de6: ;
    r9 = *(volatile u32 *)(r5 + 12);
    r2 = 0;
    r8 = *(volatile u8 *)(r9 + 5);
    r9 = *(volatile u8 *)(r9 + 4);
    r8 = r8 << 8;
    r8 = r8 | r9;
    r8 = (r8 >> 0) & 0x7ffu;
    if (r8 == 0) goto block_40382e1e;
    r14 = *(volatile u32 *)(r5 + 32);
    r15 = 64;
    r9 = r14 - 1;
    r9 = r9 + r8;
    r8 = r9 % r8;
    r9 = r9 - r8;
    if (r15 < r9) goto block_40382e1e;
    *(volatile u32 *)(r4 + 28) = r13;
    r13 = literal_40374bf4;  /* 0x3fca828c */
    r8 = r3 << 6;
    r13 = r8 + r13;
block_40382e19: ;
    fn_dwc2_host_start_noncontrol();
    r2 = 1;
block_40382e1e: ;
    return;
}

/* 0x40391324  motion_delta_restore */
void fn_motion_delta_restore(void)
{
    frame_allocate(32);
    r10 = literal_4037519c;  /* 0x3fca6110 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r10 = literal_403751c8;  /* 0x3fcc3420 */
    r12 = 0;
    r11 = 4;
    loop_remaining = r11; do {
        r9 = r12 + 8;
        r9 = r9 * 2u + r2;
        r8 = *(volatile u8 *)(r9 + 1);
        r13 = *(volatile u8 *)r9;
        r8 = r8 << 8;
        r9 = *(volatile u32 *)r10;
        r8 = r8 | r13;
        r8 = sign_extend(r8, 15);
        r13 = r9 + r8;
        r14 = (s32)r8 >> 31;
        r9 = (s32)r9 >> 31;
        r8 = r13 < r8;
        r9 = r9 + r14;
        r8 = r8 + r9;
        if ((s32)r8 < -1) goto block_4039136d;
        if (r8 != -1) goto block_40391375;
        r9 = literal_40374b4c;  /* 0xc0000000 */
        if (r13 >= r9) goto block_40391375;
    block_4039136d: ;
        r13 = literal_40374b4c;  /* 0xc0000000 */
        goto block_40391384;
    block_40391375: ;
        if ((s32)r8 >= 1) goto block_40391381;
        if (r8 != 0) goto block_40391384;
        r8 = literal_40374560;  /* 0x40000000 */
        if (r8 >= r13) goto block_40391384;
    block_40391381: ;
        r13 = literal_40374560;  /* 0x40000000 */
    block_40391384: ;
        *(volatile u32 *)r10 = r13;
        r12 = r12 + 1;
        r10 = r10 + 4;
    } while (--loop_remaining != 0);
block_4039138d: ;
    r10 = literal_4037519c;  /* 0x3fca6110 */
    fn_vPortExitCritical();
    return;
}

/* 0x4039168c  motion_complete_output */
void fn_motion_complete_output(void)
{
    frame_allocate(32);
    r10 = literal_4037519c;  /* 0x3fca6110 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r2 = sign_extend(r2, 15);
    r3 = sign_extend(r3, 15);
    r12 = r3;
    r11 = r2;
    r10 = r4;
    fn_sub_403920c4();
    if (r10 == 0) goto block_4039172e;
    r8 = literal_403751a8;  /* 0x3fcc34d0 */
    r8 = *(volatile u16 *)(r8 + 86);
    if (r8 == 0) goto block_403916ba;
    fn_motion_input_program_ready();
    r11 = literal_403751cc;  /* 0x3fcc3430 */
    if (r10 == 0) goto block_403916bd;
block_403916ba: ;
    r11 = literal_403751c8;  /* 0x3fcc3420 */
block_403916bd: ;
    r9 = *(volatile u32 *)r11;
    r10 = (s32)r2 >> 31;
    r8 = (s32)r9 >> 31;
    r9 = r9 + r2;
    r8 = r8 + r10;
    r2 = r9 < r2;
    r2 = r2 + r8;
    if ((s32)r2 < -1) goto block_403916dc;
    if (r2 != -1) goto block_403916e5;
    r8 = literal_40374b4c;  /* 0xc0000000 */
    if (r9 >= r8) goto block_403916e5;
block_403916dc: ;
    r9 = literal_40374b4c;  /* 0xc0000000 */
    goto block_403916f4;
block_403916e5: ;
    if ((s32)r2 >= 1) goto block_403916f1;
    if (r2 != 0) goto block_403916f4;
    r8 = literal_40374560;  /* 0x40000000 */
    if (r8 >= r9) goto block_403916f4;
block_403916f1: ;
    r9 = literal_40374560;  /* 0x40000000 */
block_403916f4: ;
    r8 = *(volatile u32 *)(r11 + 4);
    r12 = (s32)r3 >> 31;
    r10 = (s32)r8 >> 31;
    r8 = r8 + r3;
    r10 = r10 + r12;
    r3 = r8 < r3;
    *(volatile u32 *)r11 = r9;
    r3 = r3 + r10;
    if ((s32)r3 < -1) goto block_40391714;
    if (r3 != -1) goto block_4039171d;
    r9 = literal_40374b4c;  /* 0xc0000000 */
    if (r8 >= r9) goto block_4039171d;
block_40391714: ;
    r8 = literal_40374b4c;  /* 0xc0000000 */
    goto block_4039172c;
block_4039171d: ;
    if ((s32)r3 >= 1) goto block_40391729;
    if (r3 != 0) goto block_4039172c;
    r9 = literal_40374560;  /* 0x40000000 */
    if (r9 >= r8) goto block_4039172c;
block_40391729: ;
    r8 = literal_40374560;  /* 0x40000000 */
block_4039172c: ;
    *(volatile u32 *)(r11 + 4) = r8;
block_4039172e: ;
    r10 = literal_4037519c;  /* 0x3fca6110 */
    fn_vPortExitCritical();
    return;
}

/* 0x40391dd8  motion_accumulate */
void fn_motion_accumulate(void)
{
    frame_allocate(32);
    r8 = *(volatile u32 *)(sp + 32);
    if (r8 == 0) goto block_40391e0c;
    if (r4 != 0) goto block_40391e0c;
    r9 = r2 | r3;
    if (r9 == 0) goto block_40391e01;
    r9 = literal_403752f4;  /* 0x3fcc4298 */
    r10 = *(volatile u32 *)r9;
    r11 = *(volatile u32 *)(r9 + 4);
    r10 = r10 | r11;
    if (r10 != 0) goto block_40391df6;
    *(volatile u32 *)(r9 + 8) = r6;
    *(volatile u32 *)(r9 + 12) = r7;
block_40391df6: ;
    r6 = r8 + r6;
    r8 = r6 < r8;
    r7 = r7 + r8;
    *(volatile u32 *)r9 = r6;
    *(volatile u32 *)(r9 + 4) = r7;
block_40391e01: ;
    r12 = literal_403752e8;  /* 0x3fcc42a8 */
    r15 = literal_403752ec;  /* 0x3fcc42ac */
    goto block_40391e12;
block_40391e0c: ;
    r12 = literal_403752e0;  /* 0x3fcc42b0 */
    r15 = literal_403752e4;  /* 0x3fcc42b4 */
block_40391e12: ;
    r13 = *(volatile u32 *)r15;
    r10 = (s32)r2 >> 31;
    r9 = (s32)r13 >> 31;
    r8 = r13 + r2;
    r9 = r9 + r10;
    r2 = r8 < r2;
    r2 = r2 + r9;
    r9 = *(volatile u32 *)r12;
    if ((s32)r2 < -1) goto block_40391e31;
    if (r2 != -1) goto block_40391e39;
    r14 = literal_403752f0;  /* 0xe0000000 */
    if (r8 >= r14) goto block_40391e39;
block_40391e31: ;
    r8 = literal_403752f0;  /* 0xe0000000 */
    goto block_40391e48;
block_40391e39: ;
    if ((s32)r2 >= 1) goto block_40391e45;
    if (r2 != 0) goto block_40391e48;
    r14 = literal_40374bf0;  /* 0x20000000 */
    if (r14 >= r8) goto block_40391e48;
block_40391e45: ;
    r8 = literal_40374bf0;  /* 0x20000000 */
block_40391e48: ;
    r14 = (s32)r3 >> 31;
    r11 = (s32)r9 >> 31;
    r10 = r9 + r3;
    r11 = r11 + r14;
    r3 = r10 < r3;
    *(volatile u32 *)r15 = r8;
    r3 = r3 + r11;
    if ((s32)r3 < -1) goto block_40391e65;
    if (r3 != -1) goto block_40391e6d;
    r14 = literal_403752f0;  /* 0xe0000000 */
    if (r10 >= r14) goto block_40391e6d;
block_40391e65: ;
    r10 = literal_403752f0;  /* 0xe0000000 */
    goto block_40391e7c;
block_40391e6d: ;
    if ((s32)r3 >= 1) goto block_40391e79;
    if (r3 != 0) goto block_40391e7c;
    r14 = literal_40374bf0;  /* 0x20000000 */
    if (r14 >= r10) goto block_40391e7c;
block_40391e79: ;
    r10 = literal_40374bf0;  /* 0x20000000 */
block_40391e7c: ;
    r11 = literal_403752f8;  /* 0x3fcc4288 */
    r8 = r8 - r13;
    *(volatile u32 *)r12 = r10;
    r15 = (s32)r8 >> 31;
    r12 = *(volatile u32 *)r11;
    if (r4 == 0) goto block_40391f75;
    r13 = (s32)r12 >> 31;
    r8 = r12 + r8;
    r13 = r13 + r15;
    r12 = r8 < r12;
    r13 = r13 + r12;
    r14 = literal_40374bf0;  /* 0x20000000 */
    if ((s32)r13 >= 1) goto block_40391ea8;
    if (r13 != 0) goto block_40391eb1;
    r14 = literal_40374bf0;  /* 0x20000000 */
    if (r14 >= r8) goto block_40391ec8;
block_40391ea8: ;
    r8 = literal_40374bf0;  /* 0x20000000 */
    *(volatile u32 *)r11 = r14;
    goto block_40391ecd;
block_40391eb1: ;
    r14 = literal_403752f0;  /* 0xe0000000 */
    if ((s32)r13 < -1) goto block_40391ec0;
    if (r13 != -1) goto block_40391ec8;
    r14 = literal_403752f0;  /* 0xe0000000 */
    if (r8 >= r14) goto block_40391ec8;
block_40391ec0: ;
    r8 = literal_403752f0;  /* 0xe0000000 */
    *(volatile u32 *)r11 = r14;
    goto block_40391ee6;
block_40391ec8: ;
    *(volatile u32 *)r11 = r8;
    if ((s32)r8 < 1) goto block_40391ee4;
block_40391ecd: ;
    r12 = *(volatile u32 *)(r11 + 4);
    if ((s32)r12 >= 0) goto block_40391efa;
    r13 = -r12;
    r13 = signed_min(r13, r8);
    r8 = r8 - r13;
    r12 = r12 + r13;
    *(volatile u32 *)r11 = r8;
    *(volatile u32 *)(r11 + 4) = r12;
    goto block_40391efa;
block_40391ee4: ;
    if (r8 == 0) goto block_40391efa;
block_40391ee6: ;
    r12 = *(volatile u32 *)(r11 + 4);
    if ((s32)r12 < 1) goto block_40391efa;
    r13 = -r8;
    r13 = signed_min(r13, r12);
    r8 = r13 + r8;
    r12 = r12 - r13;
    *(volatile u32 *)r11 = r8;
    *(volatile u32 *)(r11 + 4) = r12;
block_40391efa: ;
    r8 = *(volatile u32 *)(r11 + 8);
    r10 = r10 - r9;
    r12 = (s32)r10 >> 31;
    r9 = (s32)r8 >> 31;
    r8 = r8 + r10;
    r9 = r9 + r12;
    r10 = r8 < r10;
    r9 = r9 + r10;
    r14 = literal_40374bf0;  /* 0x20000000 */
    if ((s32)r9 >= 1) goto block_40391f1c;
    if (r9 != 0) goto block_40391f24;
    r14 = literal_40374bf0;  /* 0x20000000 */
    if (r14 >= r8) goto block_40391f3c;
block_40391f1c: ;
    r8 = literal_40374bf0;  /* 0x20000000 */
    *(volatile u32 *)(r11 + 8) = r14;
    goto block_40391f41;
block_40391f24: ;
    r14 = literal_403752f0;  /* 0xe0000000 */
    if ((s32)r9 < -1) goto block_40391f33;
    if (r9 != -1) goto block_40391f3c;
    r14 = literal_403752f0;  /* 0xe0000000 */
    if (r8 >= r14) goto block_40391f3c;
block_40391f33: ;
    r8 = literal_403752f0;  /* 0xe0000000 */
    *(volatile u32 *)(r11 + 8) = r14;
    goto block_40391f5b;
block_40391f3c: ;
    *(volatile u32 *)(r11 + 8) = r8;
    if ((s32)r8 < 1) goto block_40391f58;
block_40391f41: ;
    r9 = *(volatile u32 *)(r11 + 12);
    if ((s32)r9 >= 0) goto block_4039206c;
    r10 = -r9;
    r10 = signed_min(r10, r8);
    r8 = r8 - r10;
    r9 = r9 + r10;
    *(volatile u32 *)(r11 + 8) = r8;
    *(volatile u32 *)(r11 + 12) = r9;
    goto block_4039206c;
block_40391f58: ;
    if (r8 == 0) goto block_4039206c;
block_40391f5b: ;
    r9 = *(volatile u32 *)(r11 + 12);
    if ((s32)r9 >= 1) goto block_40391f63;
    goto block_4039206c;
block_40391f63: ;
    r10 = -r8;
    r10 = signed_min(r10, r9);
    r8 = r10 + r8;
    r9 = r9 - r10;
    *(volatile u32 *)(r11 + 8) = r8;
    *(volatile u32 *)(r11 + 12) = r9;
    goto block_4039206c;
block_40391f75: ;
    r14 = *(volatile u32 *)(r11 + 4);
    r13 = (s32)r14 >> 31;
    r8 = r14 + r8;
    r14 = r8 < r14;
    r13 = r13 + r15;
    r13 = r13 + r14;
    r14 = literal_40374bf0;  /* 0x20000000 */
    if ((s32)r13 >= 1) goto block_40391f91;
    if (r13 != 0) goto block_40391f99;
    r14 = literal_40374bf0;  /* 0x20000000 */
    if (r14 >= r8) goto block_40391fb6;
block_40391f91: ;
    *(volatile u32 *)(r11 + 4) = r14;
    if ((s32)r12 >= 0) goto block_40391fec;
    goto block_40391fda;
block_40391f99: ;
    r14 = literal_403752f0;  /* 0xe0000000 */
    if ((s32)r13 < -1) goto block_40391fa8;
    if (r13 != -1) goto block_40391fb6;
    r14 = literal_403752f0;  /* 0xe0000000 */
    if (r8 >= r14) goto block_40391fb6;
block_40391fa8: ;
    *(volatile u32 *)(r11 + 4) = r14;
    r13 = literal_40374bf0;  /* 0x20000000 */
    r8 = literal_403752f0;  /* 0xe0000000 */
    if ((s32)r12 >= 1) goto block_40391fc1;
    goto block_40391fec;
block_40391fb6: ;
    *(volatile u32 *)(r11 + 4) = r8;
    if ((s32)r12 < 1) goto block_40391fd0;
    if ((s32)r8 >= 0) goto block_40391fec;
    r13 = -r8;
block_40391fc1: ;
    r13 = signed_min(r13, r12);
    r12 = r12 - r13;
    r13 = r13 + r8;
    *(volatile u32 *)r11 = r12;
    *(volatile u32 *)(r11 + 4) = r13;
    goto block_40391fec;
block_40391fd0: ;
    if (r12 == 0) goto block_40391fec;
    r13 = 0;
    if ((s32)r13 < (s32)r8) goto block_40391fdd;
    goto block_40391fec;
block_40391fda: ;
    r8 = literal_40374bf0;  /* 0x20000000 */
block_40391fdd: ;
    r13 = -r12;
    r13 = signed_min(r13, r8);
    r12 = r13 + r12;
    r8 = r8 - r13;
    *(volatile u32 *)r11 = r12;
    *(volatile u32 *)(r11 + 4) = r8;
block_40391fec: ;
    r8 = *(volatile u32 *)(r11 + 12);
    r10 = r10 - r9;
    r12 = (s32)r10 >> 31;
    r9 = (s32)r8 >> 31;
    r8 = r8 + r10;
    r10 = r8 < r10;
    r9 = r9 + r12;
    r9 = r9 + r10;
    r14 = literal_40374bf0;  /* 0x20000000 */
    r10 = *(volatile u32 *)(r11 + 8);
    if ((s32)r9 >= 1) goto block_40392010;
    if (r9 != 0) goto block_4039201d;
    r14 = literal_40374bf0;  /* 0x20000000 */
    if (r14 >= r8) goto block_4039203a;
block_40392010: ;
    *(volatile u32 *)(r11 + 12) = r14;
    r8 = literal_40374bf0;  /* 0x20000000 */
    if ((s32)r10 < 0) goto block_4039205d;
    goto block_4039206c;
block_4039201d: ;
    r14 = literal_403752f0;  /* 0xe0000000 */
    if ((s32)r9 < -1) goto block_4039202c;
    if (r9 != -1) goto block_4039203a;
    r14 = literal_403752f0;  /* 0xe0000000 */
    if (r8 >= r14) goto block_4039203a;
block_4039202c: ;
    *(volatile u32 *)(r11 + 12) = r14;
    r9 = literal_40374bf0;  /* 0x20000000 */
    r8 = literal_403752f0;  /* 0xe0000000 */
    if ((s32)r10 >= 1) goto block_40392045;
    goto block_4039206c;
block_4039203a: ;
    *(volatile u32 *)(r11 + 12) = r8;
    if ((s32)r10 < 1) goto block_40392056;
    if ((s32)r8 >= 0) goto block_4039206c;
    r9 = -r8;
block_40392045: ;
    r9 = signed_min(r9, r10);
    r10 = r10 - r9;
    r9 = r9 + r8;
    *(volatile u32 *)(r11 + 8) = r10;
    *(volatile u32 *)(r11 + 12) = r9;
    goto block_4039206c;
block_40392056: ;
    if (r10 == 0) goto block_4039206c;
    r9 = 0;
    if ((s32)r9 >= (s32)r8) goto block_4039206c;
block_4039205d: ;
    r9 = -r10;
    r9 = signed_min(r9, r8);
    r10 = r9 + r10;
    r8 = r8 - r9;
    *(volatile u32 *)(r11 + 8) = r10;
    *(volatile u32 *)(r11 + 12) = r8;
block_4039206c: ;
    return;
}

/* 0x40392070  motion_pending */
void fn_motion_pending(void)
{
    frame_allocate(32);
    r10 = literal_403752fc;  /* 0x3fca6140 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r8 = literal_4037487c;  /* 0x3fcc42ca */
    memory_barrier();
    r2 = *(volatile u8 *)r8;
    r2 = (r2 >> 0) & 0xffu;
    if (r2 != 0) goto block_403920bc;
    r8 = literal_40375300;  /* 0x3fcc3a24 */
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = literal_40375304;  /* 0x3fcc3a28 */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_403920ba;
    r9 = literal_40375308;  /* 0x3fcc4278 */
    r8 = *(volatile u32 *)(r9 + 4);
    r11 = *(volatile u32 *)r9;
    r10 = *(volatile u32 *)(r9 + 8);
    r9 = *(volatile u32 *)(r9 + 12);
    r8 = r8 + r11;
    r9 = r10 + r9;
    r8 = r8 | r9;
    r9 = 1;
    if (r8 != 0) r2 = r9;
    goto block_403920bc;
block_403920ba: ;
    r2 = 1;
block_403920bc: ;
    r10 = literal_403752fc;  /* 0x3fca6140 */
    fn_vPortExitCritical();
    return;
}
