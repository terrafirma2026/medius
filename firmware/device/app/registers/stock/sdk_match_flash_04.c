#include "registers.h"

/* 0x42009b64  _ZN3nvs7Storage9eraseItemEhNS_8ItemTypeEPKcb */
void fn__ZN3nvs7Storage9eraseItemEhNS_8ItemTypeEPKcb(void)
{
    frame_allocate(96);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r12 = (r4 >> 0) & 0xffu;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r7 = r2 | r2;
    memory_barrier();
    *(volatile u32 *)(sp + 60) = r8;
    r8 = *(volatile u32 *)(r2 + 100);
    r2 = 1;
    r4 = sp + 60;
    r3 = (r3 >> 0) & 0xffu;
    r6 = (r6 >> 0) & 0xffu;
    r2 = r2 + 0x1100;
    if (r8 != 1) goto block_42009bd5;
    r9 = 0;
    *(volatile u32 *)(sp + 20) = r9;
    r8 = sp + 24;
    *(volatile u32 *)(sp + 24) = r9;
    r9 = 255;
    r14 = sp + 20;
    r15 = sp + 28;
    *(volatile u32 *)(sp + 8) = r8;
    *(volatile u32 *)(sp + 4) = r9;
    *(volatile u32 *)sp = r9;
    r13 = r5;
    r11 = r3;
    r10 = r7;
    r2 = 2;
    fn__ZN3nvs7Storage8findItemEhNS_8ItemTypeEPKcRPNS_4PageERNS_4ItemEhNS_9VerOffsetEPj();
    r2 = r2 + 0x1100;
    if (r10 != 0) goto block_42009bd5;
    r10 = *(volatile u8 *)(sp + 29);
    r9 = 72;
    r14 = sp + 20;
    r8 = sp + 24;
    if (r10 != r9) goto block_42009bed;
    r14 = *(volatile u8 *)(sp + 57);
    r13 = r6;
    r12 = r5;
    r11 = r3;
    r10 = r7;
    fn__ZN3nvs7Storage18eraseMultiPageBlobEhPKcbNS_9VerOffsetE();
block_42009bd3: ;
    r2 = r10;
block_42009bd5: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r4;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_42009bfa;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_42009bed: ;
    r11 = *(volatile u32 *)r8;
    r10 = *(volatile u32 *)r14;
    r12 = r6;
    fn__ZN3nvs4Page17eraseEntryAndSpanEjb();
    goto block_42009bd3;
block_42009bfa: ;
    return;
}

/* 0x42009bfc  _ZN3nvs7Storage14eraseNamespaceEhb */
void fn__ZN3nvs7Storage14eraseNamespaceEhb(void)
{
    frame_allocate(64);
    r9 = *(volatile u32 *)(r2 + 100);
    r8 = r2;
    r2 = 1;
    r3 = (r3 >> 0) & 0xffu;
    r14 = (r4 >> 0) & 0xffu;
    r2 = r2 + 0x1100;
    if (r9 != 1) goto block_42009c3e;
    r6 = 2;
    r4 = *(volatile u32 *)(r8 + 16);
    r6 = r6 + 0x1100;
block_42009c19: ;
    if (r4 == 0) goto block_42009c45;
    r7 = 255;
block_42009c1e: ;
    *(volatile u32 *)sp = r7;
    r15 = 255;
    r13 = 0;
    r12 = 255;
    r11 = r3 | r3;
    r10 = r4;
    *(volatile u32 *)(sp + 28) = r14;
    fn__ZN3nvs4Page9eraseItemEhNS_8ItemTypeEPKcbhNS_9VerOffsetE();
    r14 = *(volatile u32 *)(sp + 28);
    r2 = r10;
    if (r10 == r6) goto block_42009c40;
    if (r10 == 0) goto block_42009c1e;
block_42009c3e: ;
    return;
block_42009c40: ;
    r4 = *(volatile u32 *)(r4 + 4);
    goto block_42009c19;
block_42009c45: ;
    r2 = 0;
    goto block_42009c3e;
}

/* 0x42009c4c  _ZN3nvs7Storage14purgeNamespaceEh */
void fn__ZN3nvs7Storage14purgeNamespaceEh(void)
{
    frame_allocate(48);
    r9 = *(volatile u32 *)(r2 + 100);
    r8 = r2;
    r2 = 1;
    r11 = (r3 >> 0) & 0xffu;
    r2 = r2 + 0x1100;
    if (r9 != 1) goto block_42009c65;
    r3 = *(volatile u32 *)(r8 + 16);
block_42009c61: ;
    if (r3 != 0) goto block_42009c67;
    r2 = 0;
block_42009c65: ;
    return;
block_42009c67: ;
    r10 = r3 | r3;
    *(volatile u32 *)(sp + 12) = r11;
    fn__ZN3nvs4Page16purgeErasedItemsEh();
    r2 = r10 | r10;
    if (r10 != 0) goto block_42009c65;
    r3 = *(volatile u32 *)(r3 + 4);
    r11 = *(volatile u32 *)(sp + 12);
    goto block_42009c61;
}

/* 0x42009c80  _ZN3nvs7Storage7findKeyEhPKcPNS_8ItemTypeE */
void fn__ZN3nvs7Storage7findKeyEhPKcPNS_8ItemTypeE(void)
{
    frame_allocate(96);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r13 = r4 | r4;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r10 = r2 | r2;
    memory_barrier();
    *(volatile u32 *)(sp + 60) = r8;
    r8 = *(volatile u32 *)(r2 + 100);
    r2 = 1;
    r4 = sp + 60;
    r11 = (r3 >> 0) & 0xffu;
    r2 = r2 + 0x1100;
    if (r8 != 1) goto block_42009ccd;
    r8 = 0;
    *(volatile u32 *)(sp + 8) = r8;
    r3 = sp + 28;
    r8 = 255;
    *(volatile u32 *)(sp + 4) = r8;
    *(volatile u32 *)sp = r8;
    r15 = r3;
    r14 = sp + 24;
    r12 = 255;
    fn__ZN3nvs7Storage8findItemEhNS_8ItemTypeEPKcRPNS_4PageERNS_4ItemEhNS_9VerOffsetEPj();
    r2 = r10;
    if (r10 != 0) goto block_42009ce3;
    if (r5 == 0) goto block_42009ccd;
    r8 = *(volatile u8 *)(sp + 29);
    *(volatile u8 *)r5 = r8;
block_42009ccd: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r4;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_42009ceb;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_42009ce3: ;
    r2 = 2;
    r2 = r2 + 0x1100;
    goto block_42009ccd;
block_42009ceb: ;
    return;
}

/* 0x42009cf0  _ZN3nvs7Storage15getItemDataSizeEhNS_8ItemTypeEPKcRj */
void fn__ZN3nvs7Storage15getItemDataSizeEhNS_8ItemTypeEPKcRj(void)
{
    frame_allocate(112);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r7 = sp + 76;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r10 = *(volatile u32 *)(r2 + 100);
    memory_barrier();
    *(volatile u32 *)r7 = r9;
    r9 = 1;
    r13 = r5;
    r3 = (r3 >> 0) & 0xffu;
    r5 = (r4 >> 0) & 0xffu;
    r9 = r9 + 0x1100;
    if (r10 != 1) goto block_42009d46;
    r9 = 65;
    r4 = sp + 44;
    if (r5 != r9) goto block_42009d5c;
    r9 = 0;
    *(volatile u32 *)(sp + 8) = r9;
    r9 = 255;
    *(volatile u32 *)(sp + 4) = r9;
    *(volatile u32 *)sp = r9;
    r15 = r4;
    r14 = sp + 40;
    r12 = 72;
    r11 = r3;
    r10 = r2;
    *(volatile u32 *)(sp + 28) = r13;
    fn__ZN3nvs7Storage8findItemEhNS_8ItemTypeEPKcRPNS_4PageERNS_4ItemEhNS_9VerOffsetEPj();
    r13 = *(volatile u32 *)(sp + 28);
    if (r10 != 0) goto block_42009d5c;
    r8 = *(volatile u32 *)(r4 + 24);
block_42009d42: ;
    *(volatile u32 *)r6 = r8;
    r9 = 0;
block_42009d46: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r10 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r10 == r8) goto block_42009d86;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_42009d5c: ;
    r9 = 0;
    *(volatile u32 *)(sp + 8) = r9;
    r9 = 255;
    *(volatile u32 *)(sp + 4) = r9;
    *(volatile u32 *)sp = r9;
    r15 = r4;
    r14 = sp + 40;
    r12 = r5;
    r11 = r3;
    r10 = r2;
    fn__ZN3nvs7Storage8findItemEhNS_8ItemTypeEPKcRPNS_4PageERNS_4ItemEhNS_9VerOffsetEPj();
    r9 = 2;
    r9 = r9 + 0x1100;
    if (r10 != 0) goto block_42009d46;
    r8 = *(volatile u16 *)(r4 + 24);
    goto block_42009d42;
block_42009d86: ;
    r2 = r9;
    return;
}

/* 0x42009d8c  _ZN3nvs7Storage22calcEntriesInNamespaceEhRj */
void fn__ZN3nvs7Storage22calcEntriesInNamespaceEhRj(void)
{
    frame_allocate(112);
    r9 = literal_42000088;  /* 0x3fcc68c8 */
    r7 = sp + 76;
    memory_barrier();
    r9 = *(volatile u32 *)r9;
    r8 = r2;
    memory_barrier();
    *(volatile u32 *)r7 = r9;
    r9 = 0;
    *(volatile u32 *)r4 = r9;
    r9 = *(volatile u32 *)(r2 + 100);
    r2 = 1;
    r11 = (r3 >> 0) & 0xffu;
    r2 = r2 + 0x1100;
    if (r9 != 1) goto block_42009dbc;
    r3 = *(volatile u32 *)(r8 + 16);
    r14 = sp + 40;
block_42009db8: ;
    if (r3 != 0) goto block_42009dd2;
    r2 = 0;
block_42009dbc: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_42009e1e;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_42009dd2: ;
    r8 = 0;
    *(volatile u32 *)r14 = r8;
    r15 = sp + 44;
block_42009dd9: ;
    r8 = 255;
    *(volatile u32 *)(sp + 4) = r8;
    *(volatile u32 *)sp = r8;
    r13 = 0;
    r12 = 255;
    r10 = r3;
    *(volatile u32 *)(sp + 28) = r11;
    fn__ZN3nvs4Page8findItemEhNS_8ItemTypeEPKcRjRNS_4ItemEhNS_9VerOffsetE();
    r8 = 2;
    r8 = r8 + 0x1100;
    r11 = *(volatile u32 *)(sp + 28);
    r2 = r10;
    r14 = sp + 40;
    if (r10 == r8) goto block_42009e19;
    if (r10 != 0) goto block_42009dbc;
    r9 = *(volatile u32 *)r4;
    r8 = *(volatile u8 *)(sp + 46);
    r15 = sp + 44;
    r9 = r9 + r8;
    *(volatile u32 *)r4 = r9;
    r9 = *(volatile u32 *)r14;
    r8 = r8 + r9;
    *(volatile u32 *)r14 = r8;
    r9 = 125;
    if (r9 >= r8) goto block_42009dd9;
block_42009e19: ;
    r3 = *(volatile u32 *)(r3 + 4);
    goto block_42009db8;
block_42009e1e: ;
    return;
}

/* 0x42009e20  _ZN3nvs7Storage13fillEntryInfoERNS_4ItemER16nvs_entry_info_t */
void fn__ZN3nvs7Storage13fillEntryInfoERNS_4ItemER16nvs_entry_info_t(void)
{
    frame_allocate(32);
    r8 = *(volatile u8 *)(r3 + 1);
    r11 = r3 + 8;
    *(volatile u32 *)(r4 + 32) = r8;
    r12 = 15;
    r10 = r4 + 16;
    r8 = literal_420008bc;  /* rom_strncpy */
    invoke(r8);
    r8 = 0;
    *(volatile u8 *)(r4 + 31) = r8;
    r11 = *(volatile u32 *)(r2 + 56);
block_42009e3c: ;
    if (r11 == 0) goto block_42009e53;
    r9 = *(volatile u8 *)r3;
    r8 = *(volatile u8 *)(r11 + 24);
    if (r9 != r8) goto block_42009e55;
    r12 = 16;
    r11 = r11 + 8;
    r10 = r4;
    r8 = literal_420008d4;  /* rom_strlcpy */
    invoke(r8);
block_42009e53: ;
    return;
block_42009e55: ;
    r11 = *(volatile u32 *)(r11 + 4);
    goto block_42009e3c;
}

/* 0x42009e5c  _ZN3nvs7Storage9nextEntryEP21nvs_opaque_iterator_t */
void fn__ZN3nvs7Storage9nextEntryEP21nvs_opaque_iterator_t(void)
{
    frame_allocate(96);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r7 = sp + 60;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r5 = *(volatile u32 *)(r3 + 16);
    r6 = r3;
    r4 = r2;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    r3 = sp + 28;
block_42009e78: ;
    if (r5 != 0) goto block_42009e88;
    r2 = 0;
    goto block_42009ee6;
block_42009e7f: ;
    r8 = *(volatile u8 *)(r3 + 3);
    r8 = (r8 >> 0) & 0x7fu;
    if (r8 == 0) goto block_42009eda;
block_42009e88: ;
    r8 = 255;
    *(volatile u32 *)(sp + 4) = r8;
    *(volatile u32 *)sp = r8;
    r12 = *(volatile u8 *)r6;
    r11 = *(volatile u8 *)(r6 + 4);
    r15 = r3;
    r14 = r6 + 8;
    r13 = 0;
    r10 = r5;
    fn__ZN3nvs4Page8findItemEhNS_8ItemTypeEPKcRjRNS_4ItemEhNS_9VerOffsetE();
    r8 = *(volatile u32 *)(r6 + 8);
    r9 = *(volatile u8 *)(r3 + 2);
    r8 = r8 + r9;
    *(volatile u32 *)(r6 + 8) = r8;
    if (r10 != 0) goto block_42009efc;
    r9 = *(volatile u8 *)(r3 + 1);
    r12 = *(volatile u8 *)r3;
    r8 = 1;
    r11 = r10;
    if (r12 != 0) r11 = r8;
    r13 = r9 - 65;
    r12 = r10;
    if (r13 != 0) r12 = r8;
    r11 = r11 & r12;
    r12 = r9 - 72;
    if (r12 != 0) r10 = r8;
    r2 = r10 & r11;
    r2 = (r2 >> 0) & 0xffu;
    if (r2 == 0) goto block_42009e88;
    r8 = 66;
    if (r9 == r8) goto block_42009e7f;
block_42009eda: ;
    r12 = r6 + 20;
    r11 = r3;
    r10 = r4;
    fn__ZN3nvs7Storage13fillEntryInfoERNS_4ItemER16nvs_entry_info_t();
    *(volatile u32 *)(r6 + 16) = r5;
block_42009ee6: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_42009f10;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_42009efc: ;
    r8 = 2;
    r8 = r8 + 0x1100;
    if (r10 == r8) goto block_42009f07;
    goto block_42009e88;
block_42009f07: ;
    r8 = 0;
    r5 = *(volatile u32 *)(r5 + 4);
    *(volatile u32 *)(r6 + 8) = r8;
    goto block_42009e78;
block_42009f10: ;
    return;
}

/* 0x42009f14  _ZN14intrusive_listIN3nvs7Storage14NamespaceEntryEE17clearAndFreeNodesEv */
void fn__ZN14intrusive_listIN3nvs7Storage14NamespaceEntryEE17clearAndFreeNodesEv(void)
{
    frame_allocate(32);
block_42009f17: ;
    r10 = *(volatile u32 *)r2;
    if (r10 != 0) goto block_42009f1d;
    return;
block_42009f1d: ;
    r8 = *(volatile u32 *)r10;
    r9 = *(volatile u32 *)(r10 + 4);
    if (r8 == 0) goto block_42009f38;
    *(volatile u32 *)(r8 + 4) = r9;
block_42009f28: ;
    if (r9 == 0) goto block_42009f3d;
    *(volatile u32 *)r9 = r8;
block_42009f2c: ;
    r8 = *(volatile u32 *)(r2 + 8);
    r8 = r8 - 1;
    *(volatile u32 *)(r2 + 8) = r8;
    fn_free();
    goto block_42009f17;
block_42009f38: ;
    *(volatile u32 *)r2 = r9;
    goto block_42009f28;
block_42009f3d: ;
    *(volatile u32 *)(r2 + 4) = r8;
    goto block_42009f2c;
}

/* 0x42009f44  _ZN3nvs7StorageD1Ev */
void fn__ZN3nvs7StorageD1Ev(void)
{
    frame_allocate(32);
    r10 = r2 + 56;
    fn__ZN14intrusive_listIN3nvs7Storage14NamespaceEntryEE17clearAndFreeNodesEv();
    r7 = *(volatile u32 *)(r2 + 40);
    if (r7 == 0) goto block_42009f75;
    r6 = r7 - 4;
    r2 = *(volatile u32 *)r6;
    r2 = r2 * 2u + r2;
    r2 = r2 * 8u - r2;
    r2 = r2 * 4u + r7;
block_42009f61: ;
    if (r7 == r2) goto block_42009f70;
    r2 = r2 - 84;
    r10 = r2 + 68;
    fn__ZN3nvs8HashListD1Ev();
    goto block_42009f61;
block_42009f70: ;
    r10 = r6;
    fn_free();
block_42009f75: ;
    return;
}

/* 0x42009f78  _ZN3nvs7Storage21createOrOpenNamespaceEPKcbRh */
void fn__ZN3nvs7Storage21createOrOpenNamespaceEPKcbRh(void)
{
    frame_allocate(64);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r6 = (r4 >> 0) & 0xffu;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r4 = *(volatile u32 *)(r2 + 100);
    r7 = r2;
    memory_barrier();
    *(volatile u32 *)(sp + 28) = r8;
    r2 = 1;
    r2 = r2 + 0x1100;
    if (r4 != 1) goto block_42009fcc;
    r2 = *(volatile u32 *)(r7 + 56);
block_42009f9a: ;
    if (r2 == 0) goto block_42009fb0;
    r12 = 15;
    r11 = r2 + 8;
    r10 = r3;
    r8 = literal_420008b0;  /* rom_strncmp */
    invoke(r8);
    if (r10 == 0) goto block_4200a067;
    r2 = *(volatile u32 *)(r2 + 4);
    goto block_42009f9a;
block_42009fb0: ;
    r2 = 2;
    r2 = r2 + 0x1100;
    if (r6 == 0) goto block_42009fcc;
    r6 = sp + 27;
    r9 = 1;
    *(volatile u8 *)r6 = r9;
    r10 = 0;
    r12 = 255;
block_42009fc4: ;
    if (r4 != r12) goto block_42009fe5;
    r2 = 5;
    r2 = r2 + 0x1100;
block_42009fcc: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 28);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_42009fdf;
    goto block_4200a070;
block_42009fdf: ;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_42009fe5: ;
    r9 = r4 >> 5;
    r9 = r9 * 4u + r7;
    r9 = *(volatile u32 *)(r9 + 68);
    r11 = r4;
    set_right_shift(r4);
    r9 = r9 >> shift_amount;
    r9 = (r9 >> 0) & 0x1u;
    r4 = r4 + 1;
    if (r9 != 0) goto block_4200a062;
    if (r10 == 0) goto block_4200a003;
    *(volatile u8 *)r6 = r11;
block_4200a003: ;
    r8 = 1;
    *(volatile u32 *)sp = r8;
    r15 = 1;
    r14 = r6;
    r13 = r3;
    r12 = 1;
    r11 = 0;
    r10 = r7;
    fn__ZN3nvs7Storage9writeItemEhNS_8ItemTypeEPKcPKvjb();
    r2 = r10;
    if (r10 != 0) goto block_42009fcc;
    r6 = *(volatile u8 *)r6;
    r12 = 1;
    r11 = r6;
    r10 = r7 + 68;
    fn__ZN19CompressedEnumTableIbLj1ELj256EE3setEjb();
    r4 = r10;
    r2 = -1;
    if (r10 != 0) goto block_42009fcc;
    *(volatile u8 *)r5 = r6;
    r10 = 28;
    fn_malloc();
    r5 = r10;
    r2 = 0x101;
    if (r10 == 0) goto block_42009fcc;
    *(volatile u32 *)r10 = r4;
    *(volatile u32 *)(r10 + 4) = r4;
    *(volatile u8 *)(r10 + 24) = r6;
    r11 = r3;
    r12 = 15;
    r10 = r10 + 8;
    r8 = literal_420008bc;  /* rom_strncpy */
    invoke(r8);
    r11 = r5;
    *(volatile u8 *)(r5 + 23) = r4;
    r10 = r7 + 56;
    fn__ZN14intrusive_listIN3nvs7Storage14NamespaceEntryEE9push_backEPS2_();
block_4200a05d: ;
    r2 = 0;
    goto block_42009fcc;
block_4200a062: ;
    r10 = r9;
    goto block_42009fc4;
block_4200a067: ;
    r8 = *(volatile u8 *)(r2 + 24);
    *(volatile u8 *)r5 = r8;
    goto block_4200a05d;
block_4200a070: ;
    return;
}

/* 0x420094d4  _ZN3nvs7Storage16cmpMultiPageBlobEhPKcPKvj */
void fn__ZN3nvs7Storage16cmpMultiPageBlobEhPKcPKvj(void)
{
    frame_allocate(128);
    r8 = (r3 >> 0) & 0xffu;
    *(volatile u32 *)(sp + 24) = r8;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    *(volatile u32 *)(sp + 40) = r5;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = 0;
    *(volatile u32 *)(sp + 52) = r8;
    *(volatile u32 *)(sp + 8) = r8;
    r11 = *(volatile u32 *)(sp + 24);
    r8 = 255;
    r5 = sp + 60;
    r10 = r2;
    *(volatile u32 *)(sp + 4) = r8;
    *(volatile u32 *)sp = r8;
    r15 = r5;
    r14 = sp + 52;
    r13 = r4;
    r12 = 72;
    *(volatile u32 *)(sp + 36) = r2;
    *(volatile u32 *)(sp + 28) = r4;
    memory_barrier();
    *(volatile u32 *)(sp + 92) = r9;
    fn__ZN3nvs7Storage8findItemEhNS_8ItemTypeEPKcRPNS_4PageERNS_4ItemEhNS_9VerOffsetEPj();
    r2 = r10;
    if (r10 != 0) goto block_420095cb;
    r8 = *(volatile u32 *)(r5 + 24);
    if (r8 == r6) goto block_4200953c;
block_4200951d: ;
    r2 = 24;
    r2 = r2 + 0x1100;
block_42009522: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 92);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_42009536;
    goto block_420095d6;
block_42009536: ;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_4200953c: ;
    r8 = *(volatile u8 *)(r5 + 28);
    r7 = 0;
    *(volatile u32 *)(sp + 44) = r8;
    r8 = *(volatile u8 *)(r5 + 29);
    *(volatile u32 *)(sp + 32) = r8;
    r4 = r8;
block_4200954a: ;
    r8 = *(volatile u32 *)(sp + 32);
    r10 = r4 - r8;
    r8 = *(volatile u32 *)(sp + 44);
    r10 = (r10 >> 0) & 0xffu;
    if (r10 < r8) goto block_4200955d;
block_42009557: ;
    if (r7 == r6) goto block_42009522;
    goto block_420095b6;
block_4200955d: ;
    r10 = sp + 56;
    r3 = (r4 >> 0) & 0xffu;
    *(volatile u32 *)(sp + 8) = r10;
    r8 = 255;
    r13 = *(volatile u32 *)(sp + 28);
    r11 = *(volatile u32 *)(sp + 24);
    r10 = *(volatile u32 *)(sp + 36);
    *(volatile u32 *)(sp + 4) = r8;
    *(volatile u32 *)sp = r3;
    r15 = r5;
    r14 = sp + 52;
    r12 = 66;
    fn__ZN3nvs7Storage8findItemEhNS_8ItemTypeEPKcRPNS_4PageERNS_4ItemEhNS_9VerOffsetEPj();
    if (r10 != 0) goto block_420095c5;
    r11 = *(volatile u16 *)(r5 + 24);
    r10 = r6 - r7;
    if (r10 < r11) goto block_4200951d;
    r10 = *(volatile u32 *)(sp + 40);
    r12 = 0;
    fn__ZN3nvs4Item14calculateCrc32EPKhjPm();
    r11 = *(volatile u32 *)(r5 + 28);
    if (r10 != r11) goto block_4200951d;
    r8 = 255;
    *(volatile u32 *)(sp + 4) = r8;
    *(volatile u32 *)sp = r3;
    r8 = *(volatile u32 *)(sp + 40);
    r15 = *(volatile u16 *)(r5 + 24);
    r13 = *(volatile u32 *)(sp + 28);
    r11 = *(volatile u32 *)(sp + 24);
    r10 = *(volatile u32 *)(sp + 52);
    r14 = r8 + r7;
    r12 = 66;
    fn__ZN3nvs4Page7cmpItemEhNS_8ItemTypeEPKcPKvjhNS_9VerOffsetE();
    if (r10 != 0) goto block_420095d1;
    r10 = *(volatile u8 *)(r5 + 3);
    if (r10 == r4) goto block_420095bb;
block_420095b6: ;
    r2 = -1;
    goto block_42009522;
block_420095bb: ;
    r10 = *(volatile u16 *)(r5 + 24);
    r4 = r4 + 1;
    r7 = r7 + r10;
    goto block_4200954a;
block_420095c5: ;
    r2 = literal_420008c8;  /* 0x00001102 */
    goto block_42009557;
block_420095cb: ;
    r2 = literal_420008c8;  /* 0x00001102 */
    goto block_42009522;
block_420095d1: ;
    r2 = r10;
    goto block_42009522;
block_420095d6: ;
    return;
}

/* 0x420095d8  _ZN3nvs7Storage18eraseMultiPageBlobEhPKcbNS_9VerOffsetE */
void fn__ZN3nvs7Storage18eraseMultiPageBlobEhPKcbNS_9VerOffsetE(void)
{
    frame_allocate(112);
    r9 = literal_42000088;  /* 0x3fcc68c8 */
    r8 = (r3 >> 0) & 0xffu;
    memory_barrier();
    r10 = *(volatile u32 *)r9;
    *(volatile u32 *)(sp + 20) = r8;
    r9 = *(volatile u32 *)(r2 + 100);
    r8 = (r5 >> 0) & 0xffu;
    r7 = r2 | r2;
    *(volatile u32 *)(sp + 24) = r4;
    r2 = 1;
    *(volatile u32 *)(sp + 28) = r8;
    memory_barrier();
    *(volatile u32 *)(sp + 76) = r10;
    r6 = (r6 >> 0) & 0xffu;
    r2 = r2 + 0x1100;
    if (r9 != 1) goto block_42009635;
    r9 = 0;
    *(volatile u32 *)(sp + 36) = r9;
    *(volatile u32 *)(sp + 40) = r9;
    r5 = sp + 36;
    r4 = sp + 40;
    r8 = 255;
    r13 = *(volatile u32 *)(sp + 24);
    r11 = *(volatile u32 *)(sp + 20);
    r15 = sp + 44;
    *(volatile u32 *)(sp + 8) = r4;
    *(volatile u32 *)(sp + 4) = r6;
    *(volatile u32 *)sp = r8;
    r14 = r5;
    r12 = 72;
    r10 = r7;
    fn__ZN3nvs7Storage8findItemEhNS_8ItemTypeEPKcRPNS_4PageERNS_4ItemEhNS_9VerOffsetEPj();
    r15 = sp + 44;
    if (r10 == 0) goto block_42009650;
block_42009632: ;
    r2 = literal_420008c8;  /* 0x00001102 */
block_42009635: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 76);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_4200964a;
    goto block_4200972d;
block_4200964a: ;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_42009650: ;
    r12 = *(volatile u32 *)(sp + 28);
    r11 = *(volatile u32 *)r4;
    r10 = *(volatile u32 *)r5;
    r3 = *(volatile u8 *)(r15 + 28);
    fn__ZN3nvs4Page17eraseEntryAndSpanEjb();
    r2 = r10;
    if (r10 != 0) goto block_42009635;
    r8 = 255;
    r15 = sp + 44;
    if (r6 != r8) goto block_420096e0;
    r13 = *(volatile u32 *)(sp + 24);
    r11 = *(volatile u32 *)(sp + 20);
    *(volatile u32 *)(sp + 8) = r4;
    *(volatile u32 *)(sp + 4) = r6;
    *(volatile u32 *)sp = r6;
    r14 = r5;
    r12 = 72;
    r10 = r7;
    fn__ZN3nvs7Storage8findItemEhNS_8ItemTypeEPKcRPNS_4PageERNS_4ItemEhNS_9VerOffsetEPj();
    if (r10 == 0) goto block_420096cc;
block_42009681: ;
    r6 = *(volatile u32 *)(r7 + 16);
    r7 = sp + 44;
block_42009686: ;
    if (r6 == 0) goto block_42009635;
    r8 = 0;
    *(volatile u32 *)r4 = r8;
block_4200968d: ;
    r8 = 255;
    r13 = *(volatile u32 *)(sp + 24);
    r11 = *(volatile u32 *)(sp + 20);
    *(volatile u32 *)(sp + 4) = r8;
    *(volatile u32 *)sp = r8;
    r15 = r7;
    r14 = r4;
    r12 = 66;
    r10 = r6;
    fn__ZN3nvs4Page8findItemEhNS_8ItemTypeEPKcRjRNS_4ItemEhNS_9VerOffsetE();
    r8 = literal_420008c8;  /* 0x00001102 */
    if (r10 == r8) goto block_420096c7;
    if (r10 != 0) goto block_420096db;
    r12 = *(volatile u32 *)(sp + 28);
    r11 = *(volatile u32 *)r4;
    r10 = r6;
    fn__ZN3nvs4Page17eraseEntryAndSpanEjb();
    r9 = *(volatile u32 *)r4;
    r8 = *(volatile u8 *)(r7 + 2);
    r8 = r8 + r9;
    *(volatile u32 *)r4 = r8;
    if (r10 != 0) goto block_420096db;
    r9 = 125;
    if (r9 >= r8) goto block_4200968d;
block_420096c7: ;
    r6 = *(volatile u32 *)(r6 + 4);
    goto block_42009686;
block_420096cc: ;
    r12 = *(volatile u32 *)(sp + 28);
    r11 = *(volatile u32 *)r4;
    r10 = *(volatile u32 *)r5;
    fn__ZN3nvs4Page17eraseEntryAndSpanEjb();
    if (r10 == 0) goto block_42009681;
block_420096db: ;
    r2 = r10;
    goto block_42009635;
block_420096e0: ;
    if (r6 == 0) goto block_420096f1;
    r3 = r3 - 128;
    r3 = (r3 >> 0) & 0xffu;
    if (r6 == 128) goto block_420096f1;
    r3 = 255;
    r6 = 255;
block_420096f1: ;
    r8 = (r6 >> 0) & 0xffu;
    if (r8 < r3) goto block_420096fa;
    goto block_42009635;
block_420096fa: ;
    r4 = sp + 40;
    r8 = 255;
    r13 = *(volatile u32 *)(sp + 24);
    r11 = *(volatile u32 *)(sp + 20);
    r14 = sp + 36;
    *(volatile u32 *)(sp + 8) = r4;
    *(volatile u32 *)(sp + 4) = r8;
    *(volatile u32 *)sp = r6;
    r15 = sp + 44;
    r12 = 66;
    r10 = r7;
    fn__ZN3nvs7Storage8findItemEhNS_8ItemTypeEPKcRPNS_4PageERNS_4ItemEhNS_9VerOffsetEPj();
    if (r10 != 0) goto block_42009632;
    r12 = *(volatile u32 *)(sp + 28);
    r11 = *(volatile u32 *)(sp + 40);
    r10 = *(volatile u32 *)(sp + 36);
    r6 = r6 + 1;
    fn__ZN3nvs4Page17eraseEntryAndSpanEjb();
    if (r10 == 0) goto block_420096f1;
    goto block_420096db;
block_4200972d: ;
    return;
}

/* 0x42009730  _ZN3nvs7Storage9writeItemEhNS_8ItemTypeEPKcPKvjb */
void fn__ZN3nvs7Storage9writeItemEhNS_8ItemTypeEPKcPKvjb(void)
{
    frame_allocate(128);
    r8 = *(volatile u8 *)(sp + 128);
    *(volatile u32 *)(sp + 20) = r7;
    *(volatile u32 *)(sp + 24) = r8;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    *(volatile u32 *)(sp + 16) = r6;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = 1;
    memory_barrier();
    *(volatile u32 *)(sp + 92) = r9;
    r9 = *(volatile u32 *)(r2 + 100);
    r7 = r2;
    r3 = (r3 >> 0) & 0xffu;
    r4 = (r4 >> 0) & 0xffu;
    r8 = r8 + 0x1100;
    if (r9 == 1) goto block_42009763;
    goto block_42009870;
block_42009763: ;
    r9 = 0;
    *(volatile u32 *)(sp + 48) = r9;
    *(volatile u32 *)(sp + 44) = r9;
    r8 = sp + 48;
    r9 = -1;
    *(volatile u32 *)(sp + 8) = r8;
    r8 = 255;
    r6 = sp + 44;
    *(volatile u32 *)(sp + 52) = r9;
    *(volatile u32 *)(sp + 4) = r8;
    r9 = 65;
    *(volatile u32 *)sp = r8;
    r15 = sp + 60;
    r14 = r6;
    r13 = r5;
    if (r4 == r9) goto block_4200978b;
    goto block_4200984e;
block_4200978b: ;
    r12 = 72;
    r11 = r3;
    r10 = r2;
    fn__ZN3nvs7Storage8findItemEhNS_8ItemTypeEPKcRPNS_4PageERNS_4ItemEhNS_9VerOffsetEPj();
    r8 = r10;
    if (r10 == 0) goto block_420097a0;
block_42009798: ;
    r8 = literal_420008c8;  /* 0x00001102 */
block_4200979b: ;
    r2 = 0;
    goto block_420097a9;
block_420097a0: ;
    r9 = *(volatile u32 *)r6;
    r2 = 1;
    if (r9 == 0) r2 = r9;
block_420097a9: ;
    r9 = *(volatile u32 *)(sp + 44);
    r14 = sp + 44;
    if (r9 != 0) goto block_420097e1;
    r8 = sp + 48;
    *(volatile u32 *)(sp + 8) = r8;
    r8 = 255;
    *(volatile u32 *)(sp + 4) = r8;
    *(volatile u32 *)sp = r8;
    r15 = sp + 60;
    r13 = r5;
    r12 = 255;
    r11 = r3;
    r10 = r7;
    fn__ZN3nvs7Storage8findItemEhNS_8ItemTypeEPKcRPNS_4PageERNS_4ItemEhNS_9VerOffsetEPj();
    r8 = r10;
    if (r10 != 0) goto block_4200988a;
    r10 = *(volatile u32 *)(sp + 44);
    if (r10 == 0) goto block_420097e1;
    r11 = sp + 52;
    fn__ZNK3nvs4Page12getSeqNumberERm();
    r8 = r10;
    r2 = 0;
    if (r10 != 0) goto block_42009870;
block_420097e1: ;
    if (r8 == 0) goto block_420097ed;
    r9 = literal_420008c8;  /* 0x00001102 */
    if (r8 == r9) goto block_420097ed;
    goto block_42009870;
block_420097ed: ;
    r8 = 65;
    if (r4 == r8) goto block_420097f6;
    goto block_42009890;
block_420097f6: ;
    r15 = 0;
    if (r2 == 0) goto block_42009820;
    r14 = *(volatile u32 *)(sp + 20);
    r13 = *(volatile u32 *)(sp + 16);
    r12 = r5;
    r11 = r3;
    r10 = r7;
    fn__ZN3nvs7Storage16cmpMultiPageBlobEhPKcPKvj();
    if (r10 == 0) goto block_42009849;
    r9 = *(volatile u8 *)(sp + 89);
    r8 = -1;
    r10 = (r9 >> 0) & 0x7fu;
    if (r10 != 0) goto block_42009870;
    r9 = r9 - 128;
    r15 = 1;
    if (r9 == 0) r15 = r9;
    r15 = r15 << 7;
block_42009820: ;
    r8 = *(volatile u32 *)(sp + 24);
    r14 = *(volatile u32 *)(sp + 20);
    r13 = *(volatile u32 *)(sp + 16);
    *(volatile u32 *)sp = r8;
    r12 = r5;
    r11 = r3;
    r10 = r7;
    fn__ZN3nvs7Storage18writeMultiPageBlobEhPKcPKvjNS_9VerOffsetEb();
    r9 = literal_420008c0;  /* 0x0000110a */
    r8 = r10;
    if (r10 != r9) goto block_4200983f;
    goto block_420098e4;
block_4200983f: ;
    if (r8 != 0) goto block_42009870;
    r10 = *(volatile u32 *)(sp + 44);
    r4 = sp + 44;
    if (r10 != 0) goto block_4200991b;
block_42009849: ;
    r8 = 0;
    goto block_42009870;
block_4200984e: ;
    r12 = r4 | r4;
    r11 = r3 | r3;
    r10 = r2;
    fn__ZN3nvs7Storage8findItemEhNS_8ItemTypeEPKcRPNS_4PageERNS_4ItemEhNS_9VerOffsetEPj();
    r8 = r10;
    if (r10 != 0) goto block_42009798;
    r10 = *(volatile u32 *)r6;
    if (r10 == 0) goto block_4200979b;
    r11 = sp + 52;
    fn__ZNK3nvs4Page12getSeqNumberERm();
    r8 = r10;
    r2 = 1;
    if (r10 == 0) goto block_420097a9;
block_42009870: ;
    r9 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r10 = *(volatile u32 *)(sp + 92);
    memory_barrier();
    r9 = *(volatile u32 *)r9;
    if (r10 != r9) goto block_42009884;
    goto block_4200999b;
block_42009884: ;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_4200988a: ;
    r8 = literal_420008c8;  /* 0x00001102 */
    goto block_420097e1;
block_42009890: ;
    if (r2 != 0) goto block_420098ec;
block_42009893: ;
    r9 = *(volatile u32 *)(r7 + 20);
    r8 = 255;
    r15 = *(volatile u32 *)(sp + 20);
    r14 = *(volatile u32 *)(sp + 16);
    *(volatile u32 *)sp = r8;
    r10 = r9;
    r13 = r5;
    r12 = r4;
    r11 = r3;
    *(volatile u32 *)(sp + 28) = r9;
    fn__ZN3nvs4Page9writeItemEhNS_8ItemTypeEPKcPKvjh();
    r2 = literal_420008c0;  /* 0x0000110a */
    r9 = *(volatile u32 *)(sp + 28);
    r8 = r10;
    if (r10 != r2) goto block_4200983f;
    r10 = *(volatile u32 *)(r9 + 12);
    r8 = -4;
    if (r10 != r8) goto block_4200990b;
block_420098bd: ;
    r10 = r7 + 16;
    fn__ZN3nvs11PageManager14requestNewPageEv();
    r8 = r10;
    if (r10 != 0) goto block_42009870;
    r8 = 255;
    *(volatile u32 *)sp = r8;
    r15 = *(volatile u32 *)(sp + 20);
    r14 = *(volatile u32 *)(sp + 16);
    r10 = *(volatile u32 *)(r7 + 20);
    r13 = r5;
    r12 = r4;
    r11 = r3;
    fn__ZN3nvs4Page9writeItemEhNS_8ItemTypeEPKcPKvjh();
    r8 = r10;
    if (r10 == r2) goto block_420098e4;
    goto block_4200983f;
block_420098e4: ;
    r8 = 5;
    r8 = r8 + 0x1100;
    goto block_42009870;
block_420098ec: ;
    r8 = 255;
    *(volatile u32 *)(sp + 4) = r8;
    *(volatile u32 *)sp = r8;
    r15 = *(volatile u32 *)(sp + 20);
    r14 = *(volatile u32 *)(sp + 16);
    r10 = *(volatile u32 *)r6;
    r13 = r5;
    r12 = r4;
    r11 = r3;
    fn__ZN3nvs4Page7cmpItemEhNS_8ItemTypeEPKcPKvjhNS_9VerOffsetE();
    if (r10 != 0) goto block_42009893;
    goto block_42009849;
block_4200990b: ;
    r10 = r9;
    fn__ZN3nvs4Page8markFullEv();
    r8 = r10;
    if (r10 == 0) goto block_420098bd;
    goto block_42009870;
block_4200991b: ;
    r9 = *(volatile u8 *)(sp + 61);
    r8 = 72;
    r2 = sp + 60;
    if (r9 != r8) goto block_4200994a;
    r14 = *(volatile u8 *)(r2 + 29);
    r13 = *(volatile u32 *)(sp + 24);
    r12 = r5 | r5;
    r11 = r3;
    r10 = r7;
    fn__ZN3nvs7Storage18eraseMultiPageBlobEhPKcbNS_9VerOffsetE();
block_42009937: ;
    r9 = literal_420008cc;  /* 0x00006001 */
    r8 = r10;
    if (r10 == r9) goto block_42009942;
    goto block_42009870;
block_42009942: ;
    r8 = 8;
    r8 = r8 + 0x1100;
    goto block_42009870;
block_4200994a: ;
    r9 = *(volatile u32 *)(r10 + 12);
    r8 = -3;
    r8 = r8 & r9;
    r9 = -4;
    if (r8 != r9) goto block_4200996a;
    r11 = sp + 56;
    fn__ZNK3nvs4Page12getSeqNumberERm();
    r8 = r10;
    if (r10 != 0) goto block_42009870;
    r9 = *(volatile u32 *)(sp + 56);
    r8 = *(volatile u32 *)(sp + 52);
    if (r9 == r8) goto block_4200998c;
block_4200996a: ;
    r8 = sp + 48;
    *(volatile u32 *)(sp + 8) = r8;
    r8 = 255;
    *(volatile u32 *)(sp + 4) = r8;
    *(volatile u32 *)sp = r8;
    r12 = *(volatile u8 *)(r2 + 1);
    r15 = r2;
    r14 = r6;
    r13 = r5;
    r11 = r3;
    r10 = r7;
    fn__ZN3nvs7Storage8findItemEhNS_8ItemTypeEPKcRPNS_4PageERNS_4ItemEhNS_9VerOffsetEPj();
    r8 = literal_420008c8;  /* 0x00001102 */
    if (r10 != 0) goto block_42009870;
block_4200998c: ;
    r12 = *(volatile u32 *)(sp + 24);
    r11 = *(volatile u32 *)(sp + 48);
    r10 = *(volatile u32 *)r4;
    fn__ZN3nvs4Page17eraseEntryAndSpanEjb();
    goto block_42009937;
block_4200999b: ;
    r2 = r8;
    return;
}

/* 0x420099a0  _ZN3nvs7Storage17readMultiPageBlobEhPKcPvj */
void fn__ZN3nvs7Storage17readMultiPageBlobEhPKcPvj(void)
{
    frame_allocate(128);
    r8 = (r3 >> 0) & 0xffu;
    *(volatile u32 *)(sp + 32) = r8;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r11 = *(volatile u32 *)(sp + 32);
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = 0;
    *(volatile u32 *)(sp + 52) = r8;
    *(volatile u32 *)(sp + 56) = r8;
    *(volatile u32 *)(sp + 8) = r8;
    r7 = sp + 60;
    r8 = 255;
    r10 = r2;
    *(volatile u32 *)(sp + 4) = r8;
    *(volatile u32 *)sp = r8;
    r15 = r7;
    r14 = sp + 52;
    r13 = r4;
    r12 = 72;
    *(volatile u32 *)(sp + 28) = r2;
    *(volatile u32 *)(sp + 44) = r5;
    memory_barrier();
    *(volatile u32 *)(sp + 92) = r9;
    fn__ZN3nvs7Storage8findItemEhNS_8ItemTypeEPKcRPNS_4PageERNS_4ItemEhNS_9VerOffsetEPj();
    r2 = r10;
    if (r10 != 0) goto block_42009aaa;
    r8 = *(volatile u32 *)(r7 + 24);
    if (r8 == r6) goto block_420099ec;
    goto block_42009a7b;
block_420099ec: ;
    r8 = *(volatile u8 *)(r7 + 28);
    r5 = 0;
    *(volatile u32 *)(sp + 40) = r8;
    r8 = *(volatile u8 *)(r7 + 29);
    *(volatile u32 *)(sp + 36) = r8;
    r3 = r8;
block_420099fa: ;
    r8 = *(volatile u32 *)(sp + 36);
    r9 = r3 - r8;
    r8 = *(volatile u32 *)(sp + 40);
    r9 = (r9 >> 0) & 0xffu;
    if (r9 < r8) goto block_42009a39;
block_42009a07: ;
    r8 = literal_420008c8;  /* 0x00001102 */
    r8 = r2 - r8;
    r9 = count_leading_zeroes(r8);
    r9 = r9 >> 5;
    if (r8 == 0) goto block_42009a22;
    r10 = literal_420008d0;  /* 0x0000110c */
    r8 = 1;
    r10 = r2 - r10;
    if (r10 != 0) r8 = r9;
    if (r8 == 0) goto block_42009a33;
block_42009a22: ;
    r11 = *(volatile u32 *)(sp + 32);
    r10 = *(volatile u32 *)(sp + 28);
    r14 = 255;
    r13 = 1;
    r12 = r4;
    fn__ZN3nvs7Storage18eraseMultiPageBlobEhPKcbNS_9VerOffsetE();
block_42009a33: ;
    if (r5 == r6) goto block_42009a7d;
    goto block_42009a7b;
block_42009a39: ;
    r10 = 255;
    *(volatile u32 *)(sp + 4) = r10;
    r10 = (r3 >> 0) & 0xffu;
    r9 = sp + 56;
    *(volatile u32 *)sp = r10;
    r11 = *(volatile u32 *)(sp + 32);
    r10 = *(volatile u32 *)(sp + 28);
    r14 = sp + 52;
    *(volatile u32 *)(sp + 8) = r9;
    r15 = r7;
    r13 = r4;
    r12 = 66;
    fn__ZN3nvs7Storage8findItemEhNS_8ItemTypeEPKcRPNS_4PageERNS_4ItemEhNS_9VerOffsetEPj();
    if (r10 != 0) goto block_42009a9e;
    r10 = *(volatile u16 *)(r7 + 24);
    r11 = r6 - r5;
    if (r11 < r10) goto block_42009aa4;
    r8 = *(volatile u32 *)(sp + 44);
    r12 = *(volatile u32 *)(sp + 56);
    r10 = *(volatile u32 *)(sp + 52);
    r13 = r8 + r5;
    r11 = r7;
    fn__ZN3nvs4Page26readVariableLengthItemDataERKNS_4ItemEjPv();
    if (r10 != 0) goto block_42009ab0;
    r9 = *(volatile u8 *)(r7 + 3);
    if (r9 == r3) goto block_42009a94;
block_42009a7b: ;
    r2 = -1;
block_42009a7d: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 92);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_42009ab5;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_42009a94: ;
    r9 = *(volatile u16 *)(r7 + 24);
    r3 = r3 + 1;
    r5 = r5 + r9;
    goto block_420099fa;
block_42009a9e: ;
    r2 = literal_420008c8;  /* 0x00001102 */
    goto block_42009a07;
block_42009aa4: ;
    r2 = literal_420008d0;  /* 0x0000110c */
    goto block_42009a07;
block_42009aaa: ;
    r2 = literal_420008c8;  /* 0x00001102 */
    goto block_42009a7d;
block_42009ab0: ;
    r2 = r10;
    goto block_42009a7d;
block_42009ab5: ;
    return;
}

/* 0x42009ab8  _ZN3nvs7Storage8readItemEhNS_8ItemTypeEPKcPvj */
void fn__ZN3nvs7Storage8readItemEhNS_8ItemTypeEPKcPvj(void)
{
    frame_allocate(112);
    r9 = literal_42000088;  /* 0x3fcc68c8 */
    r8 = r2 | r2;
    memory_barrier();
    r9 = *(volatile u32 *)r9;
    r12 = 1;
    memory_barrier();
    *(volatile u32 *)(sp + 76) = r9;
    r9 = *(volatile u32 *)(r8 + 100);
    r2 = sp + 76;
    r11 = (r3 >> 0) & 0xffu;
    r4 = (r4 >> 0) & 0xffu;
    r12 = r12 + 0x1100;
    if (r9 != 1) goto block_42009b12;
    r9 = 0;
    *(volatile u32 *)(sp + 40) = r9;
    r9 = 65;
    r3 = sp + 40;
    if (r4 == r9) goto block_42009b28;
block_42009aed: ;
    r9 = 0;
    *(volatile u32 *)(sp + 8) = r9;
    r9 = 255;
    *(volatile u32 *)(sp + 4) = r9;
    *(volatile u32 *)sp = r9;
    r12 = r4;
    r15 = sp + 44;
    r14 = r3;
    r13 = r5;
    r10 = r8;
    *(volatile u32 *)(sp + 24) = r11;
    fn__ZN3nvs7Storage8findItemEhNS_8ItemTypeEPKcRPNS_4PageERNS_4ItemEhNS_9VerOffsetEPj();
    r12 = literal_420008c8;  /* 0x00001102 */
    r11 = *(volatile u32 *)(sp + 24);
    r9 = 255;
    if (r10 == 0) goto block_42009b46;
block_42009b12: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r2;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_42009b5f;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_42009b28: ;
    r12 = r5;
    r10 = r8;
    r14 = r7;
    r13 = r6;
    *(volatile u32 *)(sp + 28) = r11;
    *(volatile u32 *)(sp + 24) = r8;
    fn__ZN3nvs7Storage17readMultiPageBlobEhPKcPvj();
    r9 = literal_420008c8;  /* 0x00001102 */
    r8 = *(volatile u32 *)(sp + 24);
    r11 = *(volatile u32 *)(sp + 28);
    r12 = r10;
    if (r10 == r9) goto block_42009aed;
    goto block_42009b12;
block_42009b46: ;
    *(volatile u32 *)(sp + 4) = r9;
    *(volatile u32 *)sp = r9;
    r10 = *(volatile u32 *)r3;
    r12 = r4;
    r15 = r7;
    r14 = r6;
    r13 = r5;
    fn__ZN3nvs4Page8readItemEhNS_8ItemTypeEPKcPvjhNS_9VerOffsetE();
    r12 = r10;
    goto block_42009b12;
block_42009b5f: ;
    r2 = r12;
    return;
}
