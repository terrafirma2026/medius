#include "registers.h"

/* 0x4203eee4  sub_4203eee4 */
void fn_sub_4203eee4(void)
{
    frame_allocate(32);
    r10 = literal_42002510;  /* 0x3fca6140 */
    r11 = -1;
    r8 = literal_420023ac;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r9 = 1;
    if ((s32)r2 < 1) goto block_4203eefd;
    r9 = literal_420025dc;  /* 0x00007fff */
    r9 = signed_min(r9, r2);
block_4203eefd: ;
    r11 = literal_42002584;  /* 0x3fca6148 */
    r8 = 1;
    *(volatile u16 *)r11 = r9;
    if ((s32)r3 < 1) goto block_4203ef0e;
    r8 = literal_420025dc;  /* 0x00007fff */
    r8 = signed_min(r8, r3);
block_4203ef0e: ;
    r10 = literal_42002510;  /* 0x3fca6140 */
    *(volatile u16 *)(r11 + 2) = r8;
    r8 = literal_420023b0;  /* vPortExitCritical */
    invoke(r8);
    return;
}

/* 0x4203ec7c  sub_4203ec7c */
void fn_sub_4203ec7c(void)
{
    frame_allocate(64);
    r10 = literal_42002510;  /* 0x3fca6140 */
    r11 = -1;
    r8 = literal_420023ac;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r8 = literal_4200255c;  /* 0x3fcc42ce */
    r7 = sign_extend(r2, 15);
    memory_barrier();
    r8 = *(volatile u8 *)r8;
    r3 = sign_extend(r3, 15);
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4203ecac;
block_4203ec9e: ;
    r10 = literal_42002510;  /* 0x3fca6140 */
    r2 = 0;
    r8 = literal_420023b0;  /* vPortExitCritical */
    invoke(r8);
    goto block_4203ecfa;
block_4203ecac: ;
    r8 = literal_42002514;  /* 0x3fcc5648 */
    memory_barrier();
    r2 = *(volatile u8 *)r8;
    r2 = (r2 >> 0) & 0xffu;
    if (r2 == 0) goto block_4203ec9e;
    r8 = literal_42002504;  /* 0x3fcc42c9 */
    memory_barrier();
    r12 = *(volatile u8 *)r8;
    r12 = (r12 >> 0) & 0xffu;
    if (r12 != 0) goto block_4203ec9e;
    r14 = r4;
    r15 = r5;
    r11 = r3;
    r10 = r7;
    *(volatile u32 *)sp = r6;
    *(volatile u32 *)(sp + 28) = r12;
    r8 = literal_420025d4;  /* motion_accumulate */
    invoke(r8);
    r10 = literal_42002510;  /* 0x3fca6140 */
    r8 = literal_420023b0;  /* vPortExitCritical */
    invoke(r8);
    r8 = literal_420025d0;  /* 0x3fcc42bc */
    r10 = *(volatile u32 *)r8;
    if (r10 == 0) goto block_4203ecfa;
    r12 = *(volatile u32 *)(sp + 28);
    r13 = 2;
    r14 = r12;
    r11 = r12;
    r8 = literal_42002490;  /* xTaskGenericNotify */
    invoke(r8);
block_4203ecfa: ;
    return;
}

/* 0x4203ecfc  sub_4203ecfc */
void fn_sub_4203ecfc(void)
{
    frame_allocate(32);
    r10 = literal_42002510;  /* 0x3fca6140 */
    r11 = -1;
    r8 = literal_420023ac;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r9 = literal_4200252c;  /* 0x3fcc4288 */
    r10 = literal_42002530;  /* 0x3fcc4278 */
    if (r2 != 0) goto block_4203ed16;
    goto block_4203ed1e;
block_4203ed16: ;
    r8 = *(volatile u32 *)(r9 + 4);
    r11 = *(volatile u32 *)(r10 + 4);
    r8 = r8 + r11;
    *(volatile u32 *)r2 = r8;
block_4203ed1e: ;
    if (r3 == 0) goto block_4203ed2a;
    r8 = *(volatile u32 *)(r9 + 12);
    r11 = *(volatile u32 *)(r10 + 12);
    r8 = r8 + r11;
    *(volatile u32 *)r3 = r8;
block_4203ed2a: ;
    if (r4 == 0) goto block_4203ed36;
    r8 = *(volatile u32 *)r9;
    r11 = *(volatile u32 *)r10;
    r8 = r8 + r11;
    *(volatile u32 *)r4 = r8;
block_4203ed36: ;
    if (r5 == 0) goto block_4203ed40;
    r11 = *(volatile u32 *)(r9 + 8);
    r8 = *(volatile u32 *)(r10 + 8);
    r8 = r8 + r11;
    *(volatile u32 *)r5 = r8;
block_4203ed40: ;
    r3 = literal_42002518;  /* 0x3fcc42b4 */
    r4 = literal_4200251c;  /* 0x3fcc42b0 */
    r5 = literal_42002520;  /* 0x3fcc42ac */
    r13 = *(volatile u32 *)r4;
    r11 = *(volatile u32 *)r3;
    r15 = literal_42002524;  /* 0x3fcc42a8 */
    r12 = *(volatile u32 *)r5;
    r2 = *(volatile u32 *)r9;
    r11 = r11 | r13;
    r8 = *(volatile u32 *)(r9 + 4);
    r7 = *(volatile u32 *)r15;
    r11 = r11 | r12;
    r11 = r11 | r7;
    r8 = r8 + r2;
    r14 = *(volatile u32 *)(r9 + 12);
    r8 = r11 | r8;
    r13 = *(volatile u32 *)(r9 + 8);
    r11 = *(volatile u32 *)(r10 + 4);
    r12 = *(volatile u32 *)r10;
    r13 = r13 + r14;
    r12 = r12 + r11;
    r2 = *(volatile u32 *)(r10 + 8);
    r11 = *(volatile u32 *)(r10 + 12);
    r8 = r8 | r13;
    r8 = r8 | r12;
    r2 = r2 + r11;
    r8 = r8 | r2;
    r14 = 1;
    if (r8 != 0) goto block_4203ed91;
    r8 = literal_42002508;  /* 0x3fcc42ca */
    memory_barrier();
    r14 = *(volatile u8 *)r8;
    r14 = (r14 >> 0) & 0xffu;
block_4203ed91: ;
    r12 = literal_42002534;  /* 0x3fcc4274 */
    r8 = literal_42002528;  /* 0x3fcc4298 */
    memory_barrier();
    r11 = *(volatile u32 *)r12;
    r2 = 0;
    r11 = r11 + 1;
    *(volatile u32 *)r10 = r2;
    *(volatile u32 *)(r10 + 4) = r2;
    *(volatile u32 *)(r10 + 8) = r2;
    *(volatile u32 *)(r10 + 12) = r2;
    *(volatile u32 *)r3 = r2;
    *(volatile u32 *)r4 = r2;
    *(volatile u32 *)r5 = r2;
    *(volatile u32 *)r15 = r2;
    *(volatile u32 *)r8 = r2;
    *(volatile u32 *)(r8 + 4) = r2;
    *(volatile u32 *)(r8 + 8) = r2;
    *(volatile u32 *)(r8 + 12) = r2;
    *(volatile u32 *)r9 = r2;
    *(volatile u32 *)(r9 + 4) = r2;
    *(volatile u32 *)(r9 + 8) = r2;
    *(volatile u32 *)(r9 + 12) = r2;
    memory_barrier();
    *(volatile u32 *)r12 = r11;
    r10 = literal_42002510;  /* 0x3fca6140 */
    r7 = r2 | r2;
    if (r14 != 0) goto block_4203edd8;
    r8 = literal_420023b0;  /* vPortExitCritical */
    invoke(r8);
    goto block_4203edfe;
block_4203edd8: ;
    r8 = literal_42002558;  /* 0x3fcc42c8 */
    r9 = 1;
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    r8 = literal_420023b0;  /* vPortExitCritical */
    invoke(r8);
    r8 = literal_420025d0;  /* 0x3fcc42bc */
    r10 = *(volatile u32 *)r8;
    if (r10 == 0) goto block_4203edfe;
    r14 = r2;
    r13 = 2;
    r12 = r2;
    r11 = r2;
    r8 = literal_42002490;  /* xTaskGenericNotify */
    invoke(r8);
block_4203edfe: ;
    return;
}

/* 0x4203ee00  sub_4203ee00 */
void fn_sub_4203ee00(void)
{
    frame_allocate(32);
    r10 = literal_42002510;  /* 0x3fca6140 */
    r11 = -1;
    r8 = literal_420023ac;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r9 = literal_4200255c;  /* 0x3fcc42ce */
    r8 = literal_420025d8;  /* 0x3fcc42cd */
    r7 = r2;
    r6 = r3;
    r2 = r4;
    memory_barrier();
    r3 = *(volatile u8 *)r9;
    memory_barrier();
    r4 = *(volatile u8 *)r8;
    memory_barrier();
    *(volatile u8 *)r9 = r7;
    r9 = literal_4200257c;  /* 0x3fcc42cc */
    r10 = literal_42002510;  /* 0x3fca6140 */
    memory_barrier();
    *(volatile u8 *)r9 = r6;
    memory_barrier();
    *(volatile u8 *)r8 = r2;
    r8 = literal_420023b0;  /* vPortExitCritical */
    invoke(r8);
    r8 = 1;
    r7 = r7 ^ r8;
    r8 = r2 ^ r8;
    r4 = r4 & r8;
    r2 = r3 & r7;
    r4 = (r4 >> 0) & 0xffu;
    r2 = (r2 >> 0) & 0xffu;
    if (r2 == 0) r2 = r4;
    return;
}

/* 0x4203ee60  sub_4203ee60 */
void fn_sub_4203ee60(void)
{
    frame_allocate(32);
    r10 = literal_42002510;  /* 0x3fca6140 */
    r11 = -1;
    r8 = literal_420023ac;  /* xPortEnterCriticalTimeout */
    invoke(r8);
    r6 = literal_42002518;  /* 0x3fcc42b4 */
    r11 = 0;
    *(volatile u32 *)r6 = r11;
    r6 = literal_4200251c;  /* 0x3fcc42b0 */
    r14 = literal_42002534;  /* 0x3fcc4274 */
    *(volatile u32 *)r6 = r11;
    r6 = literal_42002520;  /* 0x3fcc42ac */
    memory_barrier();
    r13 = *(volatile u32 *)r14;
    r9 = literal_4200252c;  /* 0x3fcc4288 */
    r8 = literal_42002530;  /* 0x3fcc4278 */
    r12 = literal_42002528;  /* 0x3fcc4298 */
    *(volatile u32 *)r6 = r11;
    r6 = literal_42002524;  /* 0x3fcc42a8 */
    r10 = literal_42002510;  /* 0x3fca6140 */
    r13 = r13 + 1;
    *(volatile u32 *)r9 = r11;
    *(volatile u32 *)(r9 + 4) = r11;
    *(volatile u32 *)(r9 + 8) = r11;
    *(volatile u32 *)(r9 + 12) = r11;
    *(volatile u32 *)r8 = r11;
    *(volatile u32 *)(r8 + 4) = r11;
    *(volatile u32 *)(r8 + 8) = r11;
    *(volatile u32 *)(r8 + 12) = r11;
    *(volatile u32 *)r6 = r11;
    *(volatile u32 *)r12 = r11;
    *(volatile u32 *)(r12 + 4) = r11;
    *(volatile u32 *)(r12 + 8) = r11;
    *(volatile u32 *)(r12 + 12) = r11;
    memory_barrier();
    *(volatile u32 *)r14 = r13;
    r7 = r11 | r11;
    r8 = literal_420023b0;  /* vPortExitCritical */
    invoke(r8);
    r8 = literal_420025d0;  /* 0x3fcc42bc */
    r9 = 1;
    r10 = *(volatile u32 *)r8;
    r8 = literal_42002504;  /* 0x3fcc42c9 */
    memory_barrier();
    *(volatile u8 *)r8 = r9;
    if (r10 == 0) goto block_4203eee0;
    r11 = r7;
    r14 = r7;
    r13 = 2;
    r12 = r7;
    r8 = literal_42002490;  /* xTaskGenericNotify */
    invoke(r8);
block_4203eee0: ;
    return;
}
