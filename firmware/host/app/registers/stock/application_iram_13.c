#include "registers.h"

/* 0x40392578  sub_40392578 */
void fn_sub_40392578(void)
{
    frame_allocate(32);
    r2 = literal_403752fc;  /* 0x3fca6140 */
    r11 = -1;
    r10 = r2 | r2;
    fn_xPortEnterCriticalTimeout();
    r9 = literal_40375308;  /* 0x3fcc4278 */
    r10 = literal_403752f8;  /* 0x3fcc4288 */
    r12 = *(volatile u32 *)(r9 + 4);
    r11 = *(volatile u32 *)(r9 + 12);
    r8 = *(volatile u32 *)(r10 + 4);
    r9 = literal_403752ec;  /* 0x3fcc42ac */
    r10 = *(volatile u32 *)(r10 + 12);
    r8 = r8 | r10;
    r10 = *(volatile u32 *)r9;
    r9 = literal_403752e8;  /* 0x3fcc42a8 */
    r8 = r8 | r12;
    r9 = *(volatile u32 *)r9;
    r8 = r8 | r11;
    r8 = r8 | r10;
    r8 = r8 | r9;
    r10 = r2;
    r2 = 1;
    if (r8 == 0) r2 = r8;
    fn_vPortExitCritical();
    return;
}

/* 0x403925bc  sub_403925bc */
void fn_sub_403925bc(void)
{
    frame_allocate(64);
    r10 = literal_403752fc;  /* 0x3fca6140 */
    r11 = -1;
    fn_xPortEnterCriticalTimeout();
    r8 = literal_40375318;  /* 0x3fcc42ce */
    r7 = sign_extend(r2, 15);
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r3 = sign_extend(r3, 15);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_403925e9;
block_403925dd: ;
    r10 = literal_403752fc;  /* 0x3fca6140 */
    r2 = 0;
    fn_vPortExitCritical();
    goto block_4039263e;
block_403925e9: ;
    r8 = literal_4037531c;  /* 0x3fcc42cd */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 == 0) goto block_403925dd;
    r8 = literal_40374898;  /* 0x3fcc5648 */
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r2 = (r8 >> 0) & 0xffu;
    if (r2 == 0) goto block_403925dd;
    r9 = literal_40375320;  /* 0x3fcc42c9 */
    memory_barrier();
    r14 = *(volatile u8 *)r9;
    r14 = (r14 >> 0) & 0xffu;
    if (r14 != 0) goto block_403925dd;
    *(volatile u32 *)sp = r14;
    r15 = r14;
    r12 = 1;
    r11 = r3;
    r10 = r7;
    *(volatile u32 *)(sp + 28) = r14;
    fn_motion_accumulate();
    r10 = literal_403752fc;  /* 0x3fca6140 */
    fn_vPortExitCritical();
    r9 = literal_40375324;  /* 0x3fcc42bc */
    r10 = *(volatile u32 *)r9;
    if (r10 == 0) goto block_4039263e;
    r14 = *(volatile u32 *)(sp + 28);
    r13 = 2;
    r12 = r14;
    r11 = r14;
    fn_xTaskGenericNotify();
block_4039263e: ;
    return;
}

/* 0x40392640  sub_40392640 */
void fn_sub_40392640(void)
{
    frame_allocate(32);
    r10 = literal_403748b4;  /* 0x3fcc3a70 */
    r8 = literal_403748b0;  /* 0x3fcc3a6c */
    memory_barrier();
    r9 = *(volatile u32 *)r10;
    memory_barrier();
    r11 = *(volatile u32 *)r8;
    r8 = r9 + 1;
    r8 = (r8 >> 0) & 0xffu;
    if (r11 == r8) goto block_4039268e;
    r11 = literal_403748b8;  /* 0x3fcc3a74 */
    r4 = r4 << 16;
    r11 = r9 * 8u + r11;
    *(volatile u32 *)r11 = r2;
    r11 = literal_40375328;  /* 0x3fcc3a78 */
    r3 = (r3 >> 0) & 0xffffu;
    r9 = r9 * 8u + r11;
    r3 = r3 | r4;
    *(volatile u32 *)r9 = r3;
    memory_barrier();
    *(volatile u32 *)r10 = r8;
    r8 = literal_40375324;  /* 0x3fcc42bc */
    r10 = *(volatile u32 *)r8;
    if (r10 == 0) goto block_4039268e;
    r14 = 0;
    r13 = 2;
    r12 = r14;
    r11 = r14;
    fn_xTaskGenericNotify();
block_4039268e: ;
    return;
}

/* 0x403924f0  sub_403924f0 */
void fn_sub_403924f0(void)
{
    frame_allocate(32);
    r7 = literal_40375300;  /* 0x3fcc3a24 */
    r6 = literal_40375304;  /* 0x3fcc3a28 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r6;
    if (r9 == r8) goto block_40392544;
    r5 = literal_40375310;  /* 0x3fcc42d0 */
    r4 = literal_40375314;  /* 0x3fcc3a2c */
block_4039250c: ;
    memory_barrier();
    r9 = *(volatile u32 *)r5;
    memory_barrier();
    r8 = *(volatile u32 *)r7;
    if (r9 == 0) goto block_40392528;
    r8 = r8 * 8u + r4;
    r12 = *(volatile u32 *)(r8 + 4);
    r11 = *(volatile s16 *)(r8 + 2);
    r10 = *(volatile s16 *)r8;
    invoke(r9);
block_40392528: ;
    memory_barrier();
    r8 = *(volatile u32 *)r7;
    r8 = r8 + 1;
    r8 = (r8 >> 0) & 0x7u;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r6;
    if (r9 != r8) goto block_4039250c;
block_40392544: ;
    return;
}

/* 0x4039589c  sub_4039589c */
void fn_sub_4039589c(void)
{
    frame_allocate(16);
    system_intset = r2;
    return;
}
