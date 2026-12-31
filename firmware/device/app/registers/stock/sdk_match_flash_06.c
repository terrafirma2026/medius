#include "registers.h"

/* 0x4200aca4  _ZN3nvs4Page15purgeEntryRangeEjj */
void fn__ZN3nvs4Page15purgeEntryRangeEjj(void)
{
    frame_allocate(80);
    r5 = r4;
    r4 = literal_42000088;  /* 0x3fcc68c8 */
    r7 = sp + 44;
    memory_barrier();
    r8 = *(volatile u32 *)r4;
    r6 = r2;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    r8 = 126;
    if (r8 < r5) goto block_4200ad16;
    r8 = r3 < r5;
    r8 = r8 - 1;
    r8 = -r8;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_4200ad16;
    r12 = 32;
    r11 = 0;
    r10 = sp + 12;
    r8 = literal_420000dc;  /* rom_memset */
    invoke(r8);
block_4200acdb: ;
    r10 = *(volatile u32 *)(r6 + 80);
    r8 = *(volatile u32 *)(r6 + 8);
    r9 = *(volatile u32 *)r10;
    r8 = r8 + 64;
    r9 = *(volatile u32 *)(r9 + 20);
    r11 = r3 << 5;
    r13 = 32;
    r12 = sp + 12;
    r11 = r8 + r11;
    invoke(r9);
    r2 = r10;
    if (r10 == 0) goto block_4200ad0e;
    r8 = 0;
    *(volatile u32 *)(r6 + 12) = r8;
block_4200acfb: ;
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r4;
    if (r9 == r8) goto block_4200ad1b;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_4200ad0e: ;
    r3 = r3 + 1;
    if (r3 < r5) goto block_4200acdb;
    goto block_4200acfb;
block_4200ad16: ;
    r2 = -1;
    goto block_4200acfb;
block_4200ad1b: ;
    return;
}

/* 0x4200ad20  _ZN3nvs4Page10purgeEntryEj */
void fn__ZN3nvs4Page10purgeEntryEj(void)
{
    frame_allocate(32);
    r10 = r2 | r2;
    r11 = r3 | r3;
    r12 = r3 + 1;
    fn__ZN3nvs4Page15purgeEntryRangeEjj();
    r2 = r10;
    return;
}

/* 0x4200ad34  _ZN3nvs4Page5eraseEv */
void fn__ZN3nvs4Page5eraseEv(void)
{
    frame_allocate(32);
    r10 = *(volatile u32 *)(r2 + 80);
    r11 = *(volatile u32 *)(r2 + 8);
    r8 = *(volatile u32 *)r10;
    r12 = 1;
    r8 = *(volatile u32 *)(r8 + 28);
    r12 = r12 << 12;
    invoke(r8);
    r7 = r10;
    if (r10 == 0) goto block_4200ad54;
    r8 = 0;
    *(volatile u32 *)(r2 + 12) = r8;
block_4200ad50: ;
    r2 = r7;
    return;
block_4200ad54: ;
    r8 = -1;
    *(volatile u32 *)(r2 + 64) = r10;
    *(volatile u32 *)(r2 + 56) = r8;
    *(volatile u32 *)(r2 + 60) = r8;
    *(volatile u32 *)(r2 + 12) = r8;
    r10 = r2 + 68;
    fn__ZN3nvs8HashList5clearEv();
    goto block_4200ad50;
}

/* 0x4200ad6c  _ZN3nvs4Page11markFreeingEv */
void fn__ZN3nvs4Page11markFreeingEv(void)
{
    frame_allocate(32);
    r9 = *(volatile u32 *)(r2 + 12);
    r8 = -3;
    r10 = r2 | r2;
    r8 = r8 & r9;
    r2 = 11;
    r9 = -4;
    r2 = r2 + 0x1100;
    if (r8 != r9) goto block_4200ad8c;
    r11 = -8;
    fn__ZN3nvs4Page14alterPageStateENS0_9PageStateE();
    r2 = r10;
block_4200ad8c: ;
    return;
}

/* 0x4200ad90  _ZN3nvs4Page8markFullEv */
void fn__ZN3nvs4Page8markFullEv(void)
{
    frame_allocate(32);
    r9 = *(volatile u32 *)(r2 + 12);
    r10 = r2 | r2;
    r8 = -2;
    r2 = 11;
    r2 = r2 + 0x1100;
    if (r9 != r8) goto block_4200adab;
    r11 = -4;
    fn__ZN3nvs4Page14alterPageStateENS0_9PageStateE();
    r2 = r10;
block_4200adab: ;
    return;
}

/* 0x4200ae50  _ZN3nvs4Page20updateFirstUsedEntryEjj */
void fn__ZN3nvs4Page20updateFirstUsedEntryEjj(void)
{
    frame_allocate(48);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r7 = sp + 12;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r11 = *(volatile u32 *)(r2 + 60);
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    if (r11 == r3) goto block_4200ae82;
block_4200ae6a: ;
    r2 = -1;
block_4200ae6c: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4200aeb3;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_4200ae82: ;
    r8 = -1;
    *(volatile u32 *)(r2 + 60) = r8;
    r8 = *(volatile u32 *)(r2 + 56);
    r3 = 126;
    r3 = unsigned_min(r3, r8);
    r4 = r11 + r4;
    r12 = sp + 8;
block_4200ae92: ;
    if (r4 >= r3) goto block_4200aea9;
    r11 = r4;
    r10 = r2 + 24;
    fn__ZNK19CompressedEnumTableIN3nvs4Page10EntryStateELj2ELj126EE3getEjPS2_();
    if (r10 != 0) goto block_4200ae6a;
    r8 = *(volatile u32 *)(sp + 8);
    r12 = sp + 8;
    if (r8 != 2) goto block_4200aeae;
    *(volatile u32 *)(r2 + 60) = r4;
block_4200aea9: ;
    r2 = 0;
    goto block_4200ae6c;
block_4200aeae: ;
    r4 = r4 + 1;
    goto block_4200ae92;
block_4200aeb3: ;
    return;
}

/* 0x4200aeb8  _ZN3nvs4Page15alterEntryStateEjNS0_10EntryStateE */
void fn__ZN3nvs4Page15alterEntryStateEjNS0_10EntryStateE(void)
{
    frame_allocate(48);
    r12 = r4;
    r4 = literal_42000088;  /* 0x3fcc68c8 */
    r7 = sp + 12;
    memory_barrier();
    r8 = *(volatile u32 *)r4;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    r8 = 125;
    if (r8 >= r3) goto block_4200aee9;
block_4200aed2: ;
    r10 = -1;
block_4200aed4: ;
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r4;
    if (r9 == r8) goto block_4200af22;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_4200aee9: ;
    r5 = r2 + 24;
    r11 = r3 | r3;
    r10 = r5;
    fn__ZN19CompressedEnumTableIN3nvs4Page10EntryStateELj2ELj126EE3setEjS2_();
    r6 = r10;
    if (r10 != 0) goto block_4200aed2;
    r3 = (r3 >> 4) & 0xffffu;
    r3 = r3 << 2;
    r5 = r5 + r3;
    r8 = *(volatile u32 *)r5;
    r10 = *(volatile u32 *)(r2 + 80);
    r11 = *(volatile u32 *)(r2 + 8);
    *(volatile u32 *)(sp + 8) = r8;
    r8 = *(volatile u32 *)r10;
    r11 = r11 + 32;
    r8 = *(volatile u32 *)(r8 + 20);
    r13 = 4;
    r12 = sp + 8;
    r11 = r11 + r3;
    invoke(r8);
    if (r10 == 0) goto block_4200aed4;
    *(volatile u32 *)(r2 + 12) = r6;
    goto block_4200aed4;
block_4200af22: ;
    r2 = r10;
    return;
}

/* 0x4200af28  _ZN3nvs4Page10writeEntryERKNS_4ItemE */
void fn__ZN3nvs4Page10writeEntryERKNS_4ItemE(void)
{
    frame_allocate(32);
    r8 = *(volatile u32 *)(r2 + 56);
    r9 = 125;
    r12 = r3;
    r10 = -1;
    if (r9 < r8) goto block_4200af53;
    r10 = *(volatile u32 *)(r2 + 80);
    r11 = *(volatile u32 *)(r2 + 8);
    r9 = *(volatile u32 *)r10;
    r11 = r11 + 64;
    r8 = r8 << 5;
    r9 = *(volatile u32 *)(r9 + 24);
    r13 = 32;
    r11 = r11 + r8;
    invoke(r9);
    if (r10 == 0) goto block_4200af57;
    r8 = 0;
    *(volatile u32 *)(r2 + 12) = r8;
block_4200af53: ;
    r2 = r10;
    return;
block_4200af57: ;
    r11 = *(volatile u32 *)(r2 + 56);
    r12 = 2;
    r10 = r2 | r2;
    fn__ZN3nvs4Page15alterEntryStateEjNS0_10EntryStateE();
    if (r10 != 0) goto block_4200af53;
    r9 = *(volatile u32 *)(r2 + 60);
    r8 = *(volatile u32 *)(r2 + 56);
    if (r9 != -1) goto block_4200af6f;
    *(volatile u32 *)(r2 + 60) = r8;
block_4200af6f: ;
    r9 = *(volatile u16 *)(r2 + 64);
    r8 = r8 + 1;
    r9 = r9 + 1;
    *(volatile u16 *)(r2 + 64) = r9;
    *(volatile u32 *)(r2 + 56) = r8;
    goto block_4200af53;
}

/* 0x4200b04c  _ZN3nvs4Page20alterEntryRangeStateEjjNS0_10EntryStateE */
void fn__ZN3nvs4Page20alterEntryRangeStateEjjNS0_10EntryStateE(void)
{
    frame_allocate(64);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r6 = r2;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r2 = sp + 28;
    memory_barrier();
    *(volatile u32 *)r2 = r8;
    r8 = 126;
    if (r8 < r4) goto block_4200b07d;
    r8 = r3 < r4;
    r8 = r8 - 1;
    r8 = -r8;
    r4 = r4 - 1;
    r8 = (r8 >> 0) & 0xffu;
    r9 = r4 >> 4;
    r7 = r6 + 24;
    if (r8 == 0) goto block_4200b0df;
block_4200b07d: ;
    r10 = -1;
block_4200b07f: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r2;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4200b0e7;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_4200b095: ;
    r12 = r5 | r5;
    r11 = r4 | r4;
    r10 = r7 | r7;
    *(volatile u32 *)(sp + 12) = r9;
    fn__ZN19CompressedEnumTableIN3nvs4Page10EntryStateELj2ELj126EE3setEjS2_();
    if (r10 != 0) goto block_4200b07d;
    r9 = *(volatile u32 *)(sp + 12);
    r8 = -1;
    if (r3 == r4) goto block_4200b0b2;
    r8 = r4 - 1;
    r8 = r8 >> 4;
block_4200b0b2: ;
    if (r9 == r8) goto block_4200b0db;
    r9 = r9 << 2;
    r10 = r7 + r9;
    r10 = *(volatile u32 *)r10;
    r11 = *(volatile u32 *)(r6 + 8);
    *(volatile u32 *)(sp + 24) = r10;
    r10 = *(volatile u32 *)(r6 + 80);
    r11 = r11 + 32;
    r12 = *(volatile u32 *)r10;
    *(volatile u32 *)(sp + 12) = r8;
    r14 = *(volatile u32 *)(r12 + 20);
    r13 = 4;
    r12 = sp + 24;
    r11 = r11 + r9;
    invoke(r14);
    r8 = *(volatile u32 *)(sp + 12);
    if (r10 != 0) goto block_4200b07f;
block_4200b0db: ;
    r4 = r4 - 1;
    r9 = r8;
block_4200b0df: ;
    if ((s32)r4 >= (s32)r3) goto block_4200b095;
    r10 = 0;
    goto block_4200b07f;
block_4200b0e7: ;
    r2 = r10;
    return;
}

/* 0x4200b0ec  _ZN3nvs4Page14writeEntryDataEPKhj */
void fn__ZN3nvs4Page14writeEntryDataEPKhj(void)
{
    frame_allocate(32);
    r8 = (r4 >> 0) & 0x1fu;
    r12 = r3 | r3;
    r10 = -1;
    if (r8 != 0) goto block_4200b14e;
    r8 = *(volatile u32 *)(r2 + 56);
    if (r8 == -1) goto block_4200b14e;
    r9 = *(volatile u32 *)(r2 + 60);
    if (r9 == -1) goto block_4200b14e;
    r9 = 125;
    if (r9 < r8) goto block_4200b148;
    r10 = *(volatile u32 *)(r2 + 80);
    r11 = *(volatile u32 *)(r2 + 8);
    r9 = *(volatile u32 *)r10;
    r11 = r11 + 64;
    r8 = r8 << 5;
    r9 = *(volatile u32 *)(r9 + 24);
    r13 = r4;
    r11 = r11 + r8;
    invoke(r9);
    if (r10 != 0) goto block_4200b14a;
    r11 = *(volatile u32 *)(r2 + 56);
    r3 = r4 >> 5;
    r4 = (r4 >> 5) & 0xffffu;
    r13 = 2;
    r12 = r11 + r4;
    r10 = r2;
    fn__ZN3nvs4Page20alterEntryRangeStateEjjNS0_10EntryStateE();
    if (r10 != 0) goto block_4200b14e;
    r8 = *(volatile u16 *)(r2 + 64);
    r3 = r3 + r8;
    r8 = *(volatile u32 *)(r2 + 56);
    *(volatile u16 *)(r2 + 64) = r3;
    r8 = r8 + r4;
    *(volatile u32 *)(r2 + 56) = r8;
    goto block_4200b14e;
block_4200b148: ;
    r10 = -1;
block_4200b14a: ;
    r8 = 0;
    *(volatile u32 *)(r2 + 12) = r8;
block_4200b14e: ;
    r2 = r10;
    return;
}

/* 0x4200adb0  _ZN3nvs4Page16purgeErasedItemsEh */
void fn__ZN3nvs4Page16purgeErasedItemsEh(void)
{
    frame_allocate(96);
    r8 = (r3 >> 0) & 0xffu;
    *(volatile u32 *)(sp + 12) = r8;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r5 = sp + 60;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r7 = r2;
    memory_barrier();
    *(volatile u32 *)r5 = r8;
    r8 = *(volatile u32 *)(r2 + 12);
    r2 = 11;
    r2 = r2 + 0x1100;
    if (r8 == 0) goto block_4200ae32;
    r6 = 0;
    r4 = sp + 24;
block_4200add9: ;
    r12 = r4 | r4;
    r11 = r6;
    r10 = r7 + 24;
    fn__ZNK19CompressedEnumTableIN3nvs4Page10EntryStateELj2ELj126EE3getEjPS2_();
    r2 = r10;
    if (r10 != 0) goto block_4200ae48;
    r8 = *(volatile u32 *)r4;
    if (r8 != 0) goto block_4200ae04;
    r3 = sp + 28;
    r12 = r3;
    r11 = r6;
    r10 = r7;
    fn__ZNK3nvs4Page9readEntryEjRNS_4ItemE();
    if (r10 != 0) goto block_4200ae30;
    r11 = r6;
    r10 = r3;
    fn__ZNK3nvs4Item22checkHeaderConsistencyEh();
    if (r10 != 0) goto block_4200ae09;
block_4200ae04: ;
    r6 = r6 + 1;
    goto block_4200ae27;
block_4200ae09: ;
    r8 = *(volatile u8 *)r3;
    r9 = *(volatile u32 *)(sp + 12);
    if (r8 != r9) goto block_4200ae04;
    r12 = *(volatile u8 *)(r3 + 2);
    r11 = r6 | r6;
    r12 = r12 + r6;
    r10 = r7;
    fn__ZN3nvs4Page15purgeEntryRangeEjj();
    if (r10 != 0) goto block_4200ae30;
    r8 = *(volatile u8 *)(r3 + 2);
    r6 = r6 + r8;
block_4200ae27: ;
    r8 = 125;
    if (r8 >= r6) goto block_4200add9;
    goto block_4200ae32;
block_4200ae30: ;
    r2 = r10;
block_4200ae32: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r5;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4200ae4d;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_4200ae48: ;
    r2 = -1;
    goto block_4200ae32;
block_4200ae4d: ;
    return;
}

/* 0x4200af80  _ZN3nvs4Page9copyItemsERS0_ */
void fn__ZN3nvs4Page9copyItemsERS0_(void)
{
    frame_allocate(80);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r10 = 2;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r7 = r2;
    memory_barrier();
    *(volatile u32 *)(sp + 44) = r8;
    r8 = *(volatile u32 *)(r2 + 60);
    r10 = r10 + 0x1100;
    if (r8 == -1) goto block_4200afb9;
    r8 = *(volatile u32 *)(r3 + 12);
    if (r8 == -1) goto block_4200afb0;
block_4200afa1: ;
    r2 = *(volatile u32 *)(r7 + 60);
    r4 = sp + 8;
block_4200afa5: ;
    r8 = 125;
    if (r8 >= r2) goto block_4200afd3;
    r10 = 0;
    goto block_4200afb9;
block_4200afb0: ;
    r10 = r3 | r3;
    fn__ZN3nvs4Page10initializeEv();
    if (r10 == 0) goto block_4200afa1;
block_4200afb9: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 44);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_4200afcd;
    goto block_4200b046;
block_4200afcd: ;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_4200afd3: ;
    r12 = r4;
    r11 = r2;
    r10 = r7 + 24;
    fn__ZNK19CompressedEnumTableIN3nvs4Page10EntryStateELj2ELj126EE3getEjPS2_();
    if (r10 == 0) goto block_4200afe4;
block_4200afdf: ;
    r10 = -1;
    goto block_4200afb9;
block_4200afe4: ;
    r8 = *(volatile u32 *)r4;
    if (r8 == 2) goto block_4200aff5;
    r8 = *(volatile u32 *)(r7 + 60);
    if (r8 == r2) goto block_4200afdf;
    r5 = r2 + 1;
block_4200aff0: ;
    r2 = r5;
    goto block_4200afa5;
block_4200aff5: ;
    r6 = sp + 12;
    r12 = r6;
    r11 = r2;
    r10 = r7;
    fn__ZNK3nvs4Page9readEntryEjRNS_4ItemE();
    if (r10 != 0) goto block_4200afb9;
    r12 = *(volatile u32 *)(r3 + 56);
    r11 = r6;
    r10 = r3 + 68;
    fn__ZN3nvs8HashList6insertERKNS_4ItemEj();
    if (r10 != 0) goto block_4200afb9;
    r11 = r6;
    r10 = r3;
    fn__ZN3nvs4Page10writeEntryERKNS_4ItemE();
    if (r10 != 0) goto block_4200afb9;
    r8 = *(volatile u8 *)(r6 + 2);
    r9 = 126;
    r5 = r8 + r2;
    if (r9 < r5) goto block_4200afdf;
block_4200b026: ;
    r2 = r2 + 1;
    if (r2 >= r5) goto block_4200aff0;
    r12 = r6 | r6;
    r11 = r2;
    r10 = r7;
    fn__ZNK3nvs4Page9readEntryEjRNS_4ItemE();
    if (r10 != 0) goto block_4200afb9;
    r11 = r6;
    r10 = r3;
    fn__ZN3nvs4Page10writeEntryERKNS_4ItemE();
    if (r10 == 0) goto block_4200b026;
    goto block_4200afb9;
block_4200b046: ;
    r2 = r10;
    return;
}

/* 0x4200b154  _ZN3nvs4Page9writeItemEhNS_8ItemTypeEPKcPKvjh */
void fn__ZN3nvs4Page9writeItemEhNS_8ItemTypeEPKcPKvjh(void)
{
    frame_allocate(128);
    r8 = *(volatile u8 *)(sp + 128);
    *(volatile u32 *)(sp + 8) = r5;
    *(volatile u32 *)(sp + 12) = r8;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r5 = sp + 92;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r9 = *(volatile u32 *)(r2 + 12);
    memory_barrier();
    *(volatile u32 *)r5 = r8;
    r8 = 11;
    r4 = (r4 >> 0) & 0xffu;
    r8 = r8 + 0x1100;
    if (r9 == 0) goto block_4200b187;
    if (r9 == -1) goto block_4200b1a0;
block_4200b17d: ;
    r10 = *(volatile u32 *)(r2 + 12);
    r9 = -4;
    r8 = literal_420008c0;  /* 0x0000110a */
    if (r10 != r9) goto block_4200b1b0;
block_4200b187: ;
    r9 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r10 = *(volatile u32 *)r5;
    memory_barrier();
    r9 = *(volatile u32 *)r9;
    if (r10 != r9) goto block_4200b19a;
    goto block_4200b2e9;
block_4200b19a: ;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_4200b1a0: ;
    r10 = r2;
    fn__ZN3nvs4Page10initializeEv();
    r8 = r10;
    if (r10 == 0) goto block_4200b17d;
    goto block_4200b187;
block_4200b1b0: ;
    r10 = *(volatile u32 *)(sp + 8);
    r8 = literal_420008dc;  /* rom_strlen */
    invoke(r8);
    r8 = 9;
    r9 = 15;
    r8 = r8 + 0x1100;
    if (r9 < r10) goto block_4200b187;
    r9 = 160;
    r8 = 14;
    r9 = r9 + 0xf00;
    r8 = r8 + 0x1100;
    if (r9 < r7) goto block_4200b187;
    r10 = r4;
    fn__ZN3nvs20isVariableLengthTypeENS_8ItemTypeE();
    r13 = r10;
    if (r10 != 0) goto block_4200b272;
    r9 = 8;
    r8 = 0x102;
    if (r9 < r7) goto block_4200b187;
    r9 = 1;
    r10 = 32;
block_4200b1e6: ;
    r14 = *(volatile u32 *)(r2 + 56);
    r8 = literal_420008c0;  /* 0x0000110a */
    if (r14 == -1) goto block_4200b187;
    r9 = r14 + r9;
    r11 = 126;
    if (r11 < r9) goto block_4200b187;
    r9 = *(volatile u32 *)(sp + 12);
    r11 = *(volatile u32 *)(sp + 8);
    r10 = r10 >> 5;
    *(volatile u8 *)(sp + 60) = r3;
    *(volatile u8 *)(sp + 62) = r10;
    r3 = -1;
    r12 = 15;
    r10 = sp + 68;
    *(volatile u32 *)(sp + 8) = r14;
    *(volatile u32 *)(sp + 12) = r13;
    *(volatile u8 *)(sp + 61) = r4;
    *(volatile u8 *)(sp + 63) = r9;
    r4 = sp + 28;
    *(volatile u32 *)(sp + 68) = r3;
    *(volatile u32 *)(sp + 72) = r3;
    *(volatile u32 *)(sp + 76) = r3;
    *(volatile u32 *)(sp + 80) = r3;
    *(volatile u32 *)(sp + 84) = r3;
    *(volatile u32 *)(sp + 88) = r3;
    r8 = literal_420008bc;  /* rom_strncpy */
    invoke(r8);
    r9 = 0;
    r11 = sp + 60;
    r12 = 32;
    r10 = r4;
    *(volatile u8 *)(sp + 83) = r9;
    r8 = literal_42000084;  /* rom_memcpy */
    invoke(r8);
    r12 = *(volatile u32 *)(sp + 8);
    r11 = r4;
    r10 = r2 + 68;
    fn__ZN3nvs8HashList6insertERKNS_4ItemEj();
    r8 = r10;
    if (r10 != 0) goto block_4200b187;
    r13 = *(volatile u32 *)(sp + 12);
    if (r13 != 0) goto block_4200b285;
    r12 = r7;
    r11 = r6;
    r10 = sp + 52;
    r8 = literal_42000084;  /* rom_memcpy */
    invoke(r8);
    r10 = r4;
    fn__ZNK3nvs4Item14calculateCrc32Ev();
    *(volatile u32 *)(r4 + 4) = r10;
block_4200b268: ;
    r11 = r4;
    r10 = r2;
    fn__ZN3nvs4Page10writeEntryERKNS_4ItemE();
    goto block_4200b2e4;
block_4200b272: ;
    r9 = r7 + 31;
    r8 = -32;
    r9 = r9 & r8;
    r10 = r9 + 32;
    r9 = r9 >> 5;
    r9 = r9 + 1;
    goto block_4200b1e6;
block_4200b285: ;
    r12 = 0;
    r11 = r7;
    r10 = r6;
    fn__ZN3nvs4Item14calculateCrc32EPKhjPm();
    *(volatile u32 *)(r4 + 28) = r10;
    *(volatile u16 *)(r4 + 24) = r7;
    *(volatile u16 *)(r4 + 26) = r3;
    r10 = r4;
    fn__ZNK3nvs4Item14calculateCrc32Ev();
    *(volatile u32 *)(r4 + 4) = r10;
    r11 = r4;
    r10 = r2;
    fn__ZN3nvs4Page10writeEntryERKNS_4ItemE();
    r8 = r10;
    if (r10 != 0) goto block_4200b187;
    r3 = (r7 >> 0) & 0x1fu;
    r7 = r7 - r3;
    if (r7 != 0) goto block_4200b2d1;
block_4200b2b2: ;
    if (r3 == 0) goto block_4200b187;
    r12 = 32;
    r11 = 255;
    r10 = r4;
    r8 = literal_420000dc;  /* rom_memset */
    invoke(r8);
    r12 = r3;
    r11 = r6 + r7;
    r10 = r4;
    r8 = literal_42000084;  /* rom_memcpy */
    invoke(r8);
    goto block_4200b268;
block_4200b2d1: ;
    *(volatile u32 *)(sp + 8) = r10;
    r12 = r7 | r7;
    r11 = r6 | r6;
    r10 = r2;
    fn__ZN3nvs4Page14writeEntryDataEPKhj();
    r8 = *(volatile u32 *)(sp + 8);
    if (r10 == 0) goto block_4200b2b2;
block_4200b2e4: ;
    r8 = r10;
    goto block_4200b187;
block_4200b2e9: ;
    r2 = r8;
    return;
}

/* 0x4200b2f0  _ZN3nvs4Page17eraseEntryAndSpanEjb */
void fn__ZN3nvs4Page17eraseEntryAndSpanEjb(void)
{
    frame_allocate(96);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r7 = r2 | r2;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r11 = r3 | r3;
    memory_barrier();
    *(volatile u32 *)(sp + 60) = r8;
    r8 = r2 + 24;
    r2 = sp + 24;
    r12 = r2;
    r10 = r8;
    r6 = (r4 >> 0) & 0xffu;
    *(volatile u32 *)(sp + 8) = r8;
    fn__ZNK19CompressedEnumTableIN3nvs4Page10EntryStateELj2ELj126EE3getEjPS2_();
    if (r10 == 0) goto block_4200b336;
block_4200b31b: ;
    r10 = -1;
block_4200b31d: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 60);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_4200b330;
    goto block_4200b446;
block_4200b330: ;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_4200b336: ;
    r8 = *(volatile u32 *)r2;
    if (r8 == 2) goto block_4200b33e;
    goto block_4200b410;
block_4200b33e: ;
    r5 = sp + 28;
    r12 = r5;
    r11 = r3;
    r10 = r7;
    fn__ZNK3nvs4Page9readEntryEjRNS_4ItemE();
    if (r10 != 0) goto block_4200b31d;
    r11 = (r3 >> 0) & 0xffu;
    r10 = r5;
    fn__ZNK3nvs4Item22checkHeaderConsistencyEh();
    r8 = r10;
    r11 = r3;
    r10 = r7 + 68;
    if (r8 != 0) goto block_4200b385;
    fn__ZN3nvs8HashList5eraseEj();
    r12 = 0;
    r11 = r3;
    r10 = r7;
    fn__ZN3nvs4Page15alterEntryStateEjNS0_10EntryStateE();
    r8 = *(volatile u16 *)(r7 + 64);
    r8 = r8 - 1;
    *(volatile u16 *)(r7 + 64) = r8;
    r8 = *(volatile u16 *)(r7 + 66);
    r8 = r8 + 1;
    *(volatile u16 *)(r7 + 66) = r8;
block_4200b37a: ;
    if (r10 != 0) goto block_4200b31d;
    if (r6 != 0) goto block_4200b41f;
block_4200b380: ;
    r4 = 1;
    goto block_4200b3b1;
block_4200b385: ;
    fn__ZN3nvs8HashList5eraseEj();
    r4 = *(volatile u8 *)(r5 + 2);
    r5 = r3 + r4;
    r11 = r5 - 1;
block_4200b390: ;
    if ((s32)r11 >= (s32)r3) goto block_4200b3c5;
    if (r4 != 1) goto block_4200b3f0;
    r12 = 0;
    r11 = r3;
    r10 = r7;
    fn__ZN3nvs4Page15alterEntryStateEjNS0_10EntryStateE();
block_4200b39f: ;
    if (r10 != 0) goto block_4200b31d;
    if (r6 == 0) goto block_4200b3b1;
    if (r4 != 1) goto block_4200b401;
    r11 = r3;
    r10 = r7;
    fn__ZN3nvs4Page10purgeEntryEj();
block_4200b3ae: ;
    if (r10 != 0) goto block_4200b31d;
block_4200b3b1: ;
    r8 = *(volatile u32 *)(r7 + 60);
    if (r8 == r3) goto block_4200b42f;
block_4200b3b6: ;
    r8 = *(volatile u32 *)(r7 + 56);
    r4 = r4 + r3;
    if (r8 >= r4) goto block_4200b3c0;
    goto block_4200b441;
block_4200b3c0: ;
    r10 = 0;
    goto block_4200b31d;
block_4200b3c5: ;
    r10 = *(volatile u32 *)(sp + 8);
    r12 = r2 | r2;
    *(volatile u32 *)(sp + 12) = r11;
    fn__ZNK19CompressedEnumTableIN3nvs4Page10EntryStateELj2ELj126EE3getEjPS2_();
    if (r10 != 0) goto block_4200b31b;
    r8 = *(volatile u32 *)r2;
    r11 = *(volatile u32 *)(sp + 12);
    if (r8 != 2) goto block_4200b3e3;
    r8 = *(volatile u16 *)(r7 + 64);
    r8 = r8 - 1;
    *(volatile u16 *)(r7 + 64) = r8;
block_4200b3e3: ;
    r8 = *(volatile u16 *)(r7 + 66);
    r11 = r11 - 1;
    r8 = r8 + 1;
    *(volatile u16 *)(r7 + 66) = r8;
    goto block_4200b390;
block_4200b3f0: ;
    r13 = 0;
    r12 = r5 | r5;
    r11 = r3 | r3;
    r10 = r7;
    fn__ZN3nvs4Page20alterEntryRangeStateEjjNS0_10EntryStateE();
    goto block_4200b39f;
block_4200b401: ;
    r12 = r5 | r5;
    r11 = r3 | r3;
    r10 = r7 | r7;
    fn__ZN3nvs4Page15purgeEntryRangeEjj();
    goto block_4200b3ae;
block_4200b410: ;
    r12 = 0;
    r11 = r3 | r3;
    r10 = r7 | r7;
    fn__ZN3nvs4Page15alterEntryStateEjNS0_10EntryStateE();
    goto block_4200b37a;
block_4200b41f: ;
    r11 = r3;
    r10 = r7;
    fn__ZN3nvs4Page10purgeEntryEj();
    if (r10 == 0) goto block_4200b380;
    goto block_4200b31d;
block_4200b42f: ;
    r12 = r4 | r4;
    r11 = r3 | r3;
    r10 = r7 | r7;
    fn__ZN3nvs4Page20updateFirstUsedEntryEjj();
    if (r10 == 0) goto block_4200b3b6;
    goto block_4200b31b;
block_4200b441: ;
    *(volatile u32 *)(r7 + 56) = r4;
    goto block_4200b3c0;
block_4200b446: ;
    r2 = r10;
    return;
}

/* 0x4200b44c  _ZN3nvs4Page26readVariableLengthItemDataERKNS_4ItemEjPv */
void fn__ZN3nvs4Page26readVariableLengthItemDataERKNS_4ItemEjPv(void)
{
    frame_allocate(96);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r9 = *(volatile u32 *)(r2 + 12);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    *(volatile u32 *)(sp + 8) = r5;
    memory_barrier();
    *(volatile u32 *)(sp + 60) = r8;
    r8 = 11;
    r8 = r8 + 0x1100;
    if (r9 == 0) goto block_4200b49a;
    r5 = *(volatile u16 *)(r3 + 24);
    r7 = *(volatile u32 *)(sp + 8);
    r6 = r4 + 1;
block_4200b46f: ;
    r8 = *(volatile u8 *)(r3 + 2);
    r8 = r8 + r4;
    if (r6 < r8) goto block_4200b4b0;
    r11 = *(volatile u16 *)(r3 + 24);
    r10 = *(volatile u32 *)(sp + 8);
    r12 = 0;
    fn__ZN3nvs4Item14calculateCrc32EPKhjPm();
    r9 = *(volatile u32 *)(r3 + 28);
    r8 = 0;
    if (r10 == r9) goto block_4200b49a;
    r12 = 1;
    r11 = r4;
    r10 = r2;
    fn__ZN3nvs4Page17eraseEntryAndSpanEjb();
    r8 = r10;
    if (r10 != 0) goto block_4200b49a;
    r8 = 2;
    r8 = r8 + 0x1100;
block_4200b49a: ;
    r9 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r10 = *(volatile u32 *)(sp + 60);
    memory_barrier();
    r9 = *(volatile u32 *)r9;
    if (r10 == r9) goto block_4200b4dd;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_4200b4b0: ;
    r12 = sp + 28;
    r11 = r6;
    r10 = r2;
    fn__ZNK3nvs4Page9readEntryEjRNS_4ItemE();
    r8 = r10;
    if (r10 != 0) goto block_4200b49a;
    r12 = 32;
    r12 = unsigned_min(r5, r12);
    r10 = r7;
    r11 = sp + 28;
    *(volatile u32 *)(sp + 12) = r12;
    r8 = literal_42000084;  /* rom_memcpy */
    invoke(r8);
    r12 = *(volatile u32 *)(sp + 12);
    r6 = r6 + 1;
    r5 = r5 - r12;
    r7 = r7 + r12;
    goto block_4200b46f;
block_4200b4dd: ;
    r2 = r8;
    return;
}

/* 0x4200b4e4  _ZN3nvs4Page8findItemEhNS_8ItemTypeEPKcRjRNS_4ItemEhNS_9VerOffsetE */
void fn__ZN3nvs4Page8findItemEhNS_8ItemTypeEPKcRjRNS_4ItemEhNS_9VerOffsetE(void)
{
    frame_allocate(112);
    r8 = *(volatile u8 *)(sp + 116);
    r11 = 0;
    *(volatile u32 *)(sp + 16) = r8;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r10 = 1;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = r11;
    memory_barrier();
    *(volatile u32 *)(sp + 76) = r9;
    r9 = *(volatile u32 *)(r2 + 12);
    *(volatile u32 *)(sp + 4) = r5;
    r12 = r9 + 16;
    if (r12 == 0) r8 = r10;
    if (r9 == 0) r11 = r10;
    *(volatile u32 *)(sp + 8) = r6;
    r8 = r8 | r11;
    r5 = *(volatile u8 *)(sp + 112);
    r3 = (r3 >> 0) & 0xffu;
    r4 = (r4 >> 0) & 0xffu;
    if (r8 != 0) goto block_4200b524;
    r9 = r9 + 1;
    if (r9 == 0) r8 = r10;
    if (r8 == 0) goto block_4200b545;
block_4200b524: ;
    r9 = 2;
    r9 = r9 + 0x1100;
block_4200b52a: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r10 = *(volatile u32 *)(sp + 76);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r10 != r8) goto block_4200b53f;
    goto block_4200b6f9;
block_4200b53f: ;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_4200b545: ;
    r9 = *(volatile u32 *)(sp + 8);
    r6 = *(volatile u32 *)r9;
    r9 = 125;
    if (r9 < r6) goto block_4200b524;
    r11 = -255;
    r9 = *(volatile u32 *)(r2 + 60);
    r13 = r3 + r11;
    r12 = r8;
    if (r13 != 0) r12 = r10;
    r6 = unsigned_max(r6, r9);
    r9 = *(volatile u32 *)(r2 + 56);
    if (r12 == 0) goto block_4200b57c;
    r13 = *(volatile u32 *)(sp + 4);
    r12 = r8;
    if (r13 != 0) r12 = r10;
    if (r12 == 0) goto block_4200b57c;
    r12 = r4 - 66;
    if (r12 != 0) r8 = r10;
    if (r8 != 0) goto block_4200b5ba;
    r11 = r5 + r11;
    if (r11 != 0) r8 = r10;
    if (r8 != 0) goto block_4200b5ba;
block_4200b57c: ;
    r8 = 126;
    r8 = unsigned_min(r9, r8);
    *(volatile u32 *)(sp + 20) = r8;
block_4200b584: ;
    r8 = *(volatile u32 *)(sp + 20);
    if (r6 >= r8) goto block_4200b524;
    r12 = sp + 40;
    r11 = r6;
    r10 = r2 + 24;
    fn__ZNK19CompressedEnumTableIN3nvs4Page10EntryStateELj2ELj126EE3getEjPS2_();
    if (r10 != 0) goto block_4200b6f4;
    r9 = r6 + 1;
    *(volatile u32 *)(sp + 12) = r9;
    r9 = *(volatile u32 *)(sp + 40);
    if (r9 == 2) goto block_4200b5a3;
    goto block_4200b6ab;
block_4200b5a3: ;
    *(volatile u32 *)(sp + 24) = r10;
    r12 = r7;
    r11 = r6;
    r10 = r2;
    fn__ZNK3nvs4Page9readEntryEjRNS_4ItemE();
    r8 = *(volatile u32 *)(sp + 24);
    r9 = r10;
    if (r10 == 0) goto block_4200b604;
block_4200b5b5: ;
    *(volatile u32 *)(r2 + 12) = r8;
    goto block_4200b52a;
block_4200b5ba: ;
    r10 = -1;
    r11 = *(volatile u32 *)(sp + 4);
    r13 = 0;
    *(volatile u32 *)(sp + 68) = r10;
    *(volatile u32 *)(sp + 72) = r10;
    r12 = 15;
    r10 = sp + 52;
    *(volatile u32 *)(sp + 20) = r9;
    *(volatile u8 *)(sp + 46) = r13;
    *(volatile u32 *)(sp + 12) = r13;
    *(volatile u8 *)(sp + 44) = r3;
    *(volatile u8 *)(sp + 45) = r4;
    *(volatile u8 *)(sp + 47) = r5;
    r8 = literal_420008bc;  /* rom_strncpy */
    invoke(r8);
    r13 = *(volatile u32 *)(sp + 12);
    r11 = r6;
    r12 = sp + 44;
    r10 = r2 + 68;
    *(volatile u8 *)(sp + 67) = r13;
    fn__ZN3nvs8HashList4findEjRKNS_4ItemE();
    r8 = 125;
    r9 = *(volatile u32 *)(sp + 20);
    r6 = r10;
    if (r8 < r10) goto block_4200b601;
    goto block_4200b57c;
block_4200b601: ;
    goto block_4200b524;
block_4200b604: ;
    *(volatile u32 *)(sp + 24) = r10;
    r11 = r6 | r6;
    r10 = r7;
    fn__ZNK3nvs4Item22checkHeaderConsistencyEh();
    r9 = *(volatile u32 *)(sp + 24);
    if (r10 != 0) goto block_4200b628;
    *(volatile u32 *)(sp + 24) = r10;
    r12 = 1;
    r11 = r6;
    r10 = r2;
    fn__ZN3nvs4Page17eraseEntryAndSpanEjb();
    r9 = r10;
    if (r10 == 0) goto block_4200b6ab;
    r8 = *(volatile u32 *)(sp + 24);
    goto block_4200b5b5;
block_4200b628: ;
    r13 = *(volatile u8 *)(r7 + 1);
    *(volatile u32 *)(sp + 28) = r9;
    r10 = r13 | r13;
    *(volatile u32 *)(sp + 24) = r13;
    fn__ZN3nvs20isVariableLengthTypeENS_8ItemTypeE();
    r13 = *(volatile u32 *)(sp + 24);
    r9 = *(volatile u32 *)(sp + 28);
    if (r10 == 0) goto block_4200b644;
    r8 = *(volatile u8 *)(r7 + 2);
    r8 = r8 + r6;
    *(volatile u32 *)(sp + 12) = r8;
block_4200b644: ;
    r8 = 255;
    if (r3 == r8) goto block_4200b650;
    r8 = *(volatile u8 *)r7;
    if (r8 != r3) goto block_4200b6ab;
block_4200b650: ;
    r8 = *(volatile u32 *)(sp + 4);
    if (r8 == 0) goto block_4200b66a;
    r12 = 15;
    r11 = r7 + 8;
    r10 = r8;
    *(volatile u32 *)(sp + 28) = r9;
    *(volatile u32 *)(sp + 24) = r13;
    r8 = literal_420008b0;  /* rom_strncmp */
    invoke(r8);
    r13 = *(volatile u32 *)(sp + 24);
    r9 = *(volatile u32 *)(sp + 28);
    if (r10 != 0) goto block_4200b6ab;
block_4200b66a: ;
    r10 = r4 - 66;
    r8 = -255;
    r10 = count_leading_zeroes(r10);
    r8 = r5 + r8;
    r10 = r10 >> 5;
    if (r8 == 0) goto block_4200b682;
    if (r10 == 0) goto block_4200b682;
    r8 = *(volatile u8 *)(r7 + 3);
    if (r8 != r5) goto block_4200b6ab;
block_4200b682: ;
    r8 = -255;
    r8 = r5 + r8;
    r8 = count_leading_zeroes(r8);
    r12 = r13 - 66;
    r11 = 1;
    r8 = r8 >> 5;
    if (r12 == 0) r11 = r12;
    if ((r8 & r11) == 0) goto block_4200b69a;
    if (r10 != 0) goto block_4200b6ab;
block_4200b69a: ;
    r10 = r4 - 65;
    if (r10 != 0) goto block_4200b6b0;
    if (r8 == 0) goto block_4200b6b0;
    r8 = 72;
    if (r13 == r8) goto block_4200b6df;
    r8 = 66;
    if (r13 != r8) goto block_4200b6c9;
block_4200b6ab: ;
    r6 = *(volatile u32 *)(sp + 12);
    goto block_4200b584;
block_4200b6b0: ;
    r8 = 72;
    if (r4 != r8) goto block_4200b6e7;
    r8 = *(volatile u8 *)(r7 + 3);
    r10 = 255;
    if (r8 != r10) goto block_4200b6ab;
    r10 = *(volatile u32 *)(sp + 16);
    if (r10 == r8) goto block_4200b6c9;
    r8 = *(volatile u8 *)(r7 + 29);
    if (r8 != r10) goto block_4200b6ab;
block_4200b6c9: ;
    if (r13 == r4) goto block_4200b6ed;
    r8 = r3 & r5;
    r9 = -255;
    r8 = r8 + r9;
    if (r8 != 0) goto block_4200b6db;
    r8 = *(volatile u32 *)(sp + 4);
    if (r8 == 0) goto block_4200b6ab;
block_4200b6db: ;
    r8 = *(volatile u32 *)(sp + 8);
    *(volatile u32 *)r8 = r6;
block_4200b6df: ;
    r9 = 3;
    r9 = r9 + 0x1100;
    goto block_4200b52a;
block_4200b6e7: ;
    r8 = 255;
    if (r4 != r8) goto block_4200b6c9;
block_4200b6ed: ;
    r8 = *(volatile u32 *)(sp + 8);
    *(volatile u32 *)r8 = r6;
    goto block_4200b52a;
block_4200b6f4: ;
    r9 = -1;
    goto block_4200b52a;
block_4200b6f9: ;
    r2 = r9;
    return;
}

/* 0x4200b700  _ZN3nvs4Page8readItemEhNS_8ItemTypeEPKcPvjhNS_9VerOffsetE */
void fn__ZN3nvs4Page8readItemEhNS_8ItemTypeEPKcPvjhNS_9VerOffsetE(void)
{
    frame_allocate(112);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    *(volatile u32 *)(sp + 28) = r6;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r6 = sp + 40;
    memory_barrier();
    *(volatile u32 *)(sp + 76) = r8;
    r15 = *(volatile u32 *)(r2 + 12);
    r8 = 0;
    r13 = r5;
    *(volatile u32 *)r6 = r8;
    r5 = 11;
    r10 = *(volatile u8 *)(sp + 112);
    r12 = *(volatile u8 *)(sp + 116);
    r11 = (r3 >> 0) & 0xffu;
    r4 = (r4 >> 0) & 0xffu;
    r5 = r5 + 0x1100;
    if (r15 == 0) goto block_4200b761;
    r3 = sp + 44;
    *(volatile u32 *)(sp + 4) = r12;
    *(volatile u32 *)sp = r10;
    r15 = r3;
    r14 = r6;
    r12 = r4;
    r10 = r2;
    fn__ZN3nvs4Page8findItemEhNS_8ItemTypeEPKcRjRNS_4ItemEhNS_9VerOffsetE();
    r5 = r10;
    if (r10 != 0) goto block_4200b761;
    r10 = r4;
    fn__ZN3nvs20isVariableLengthTypeENS_8ItemTypeE();
    if (r10 != 0) goto block_4200b778;
    r12 = (r4 >> 0) & 0xfu;
    if (r12 != r7) goto block_4200b796;
    r10 = *(volatile u32 *)(sp + 28);
    r11 = sp + 68;
    r8 = literal_42000084;  /* rom_memcpy */
    invoke(r8);
block_4200b761: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r10 = *(volatile u32 *)(sp + 76);
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    if (r10 == r9) goto block_4200b79e;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_4200b778: ;
    r10 = *(volatile u16 *)(r3 + 24);
    r5 = 12;
    r5 = r5 + 0x1100;
    if (r7 < r10) goto block_4200b761;
    r13 = *(volatile u32 *)(sp + 28);
    r12 = *(volatile u32 *)r6;
    r11 = r3;
    r10 = r2;
    fn__ZN3nvs4Page26readVariableLengthItemDataERKNS_4ItemEjPv();
    r5 = r10;
    goto block_4200b761;
block_4200b796: ;
    r5 = 3;
    r5 = r5 + 0x1100;
    goto block_4200b761;
block_4200b79e: ;
    r2 = r5;
    return;
}
