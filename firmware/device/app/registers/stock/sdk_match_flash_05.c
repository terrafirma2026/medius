#include "registers.h"

/* 0x4200a218  _ZN3nvs15NVSHandleSimpleD0Ev */
void fn__ZN3nvs15NVSHandleSimpleD0Ev(void)
{
    frame_allocate(32);
    r10 = r2 | r2;
    fn__ZN3nvs15NVSHandleSimpleD1Ev();
    r10 = r2 | r2;
    fn_free();
    return;
}

/* 0x4200a22c  _ZN3nvs15NVSHandleSimple14set_typed_itemENS_8ItemTypeEPKcPKvj */
void fn__ZN3nvs15NVSHandleSimple14set_typed_itemENS_8ItemTypeEPKcPKvj(void)
{
    frame_allocate(48);
    r9 = *(volatile u8 *)(r2 + 19);
    r8 = r2 | r2;
    r2 = 7;
    r13 = r4 | r4;
    r14 = r5;
    r15 = r6;
    r12 = (r3 >> 0) & 0xffu;
    r2 = r2 + 0x1100;
    if (r9 == 0) goto block_4200a265;
    r10 = *(volatile u8 *)(r8 + 17);
    r2 = 4;
    r2 = r2 + 0x1100;
    if (r10 != 0) goto block_4200a265;
    r11 = *(volatile u8 *)(r8 + 18);
    r9 = 1;
    if (r11 == 0) r9 = r10;
    *(volatile u32 *)sp = r9;
    r11 = *(volatile u8 *)(r8 + 16);
    r10 = *(volatile u32 *)(r8 + 12);
    fn__ZN3nvs7Storage9writeItemEhNS_8ItemTypeEPKcPKvjb();
    r2 = r10;
block_4200a265: ;
    return;
}

/* 0x4200a268  _ZN3nvs15NVSHandleSimple8set_blobEPKcPKvj */
void fn__ZN3nvs15NVSHandleSimple8set_blobEPKcPKvj(void)
{
    frame_allocate(48);
    r9 = *(volatile u8 *)(r2 + 19);
    r8 = r2 | r2;
    r2 = 7;
    r13 = r3 | r3;
    r14 = r4;
    r15 = r5;
    r2 = r2 + 0x1100;
    if (r9 == 0) goto block_4200a2a0;
    r10 = *(volatile u8 *)(r8 + 17);
    r2 = 4;
    r2 = r2 + 0x1100;
    if (r10 != 0) goto block_4200a2a0;
    r11 = *(volatile u8 *)(r8 + 18);
    r9 = 1;
    if (r11 == 0) r9 = r10;
    *(volatile u32 *)sp = r9;
    r11 = *(volatile u8 *)(r8 + 16);
    r10 = *(volatile u32 *)(r8 + 12);
    r12 = 65;
    fn__ZN3nvs7Storage9writeItemEhNS_8ItemTypeEPKcPKvjb();
    r2 = r10;
block_4200a2a0: ;
    return;
}

/* 0x4200a2a4  _ZN3nvs15NVSHandleSimple14get_typed_itemENS_8ItemTypeEPKcPvj */
void fn__ZN3nvs15NVSHandleSimple14get_typed_itemENS_8ItemTypeEPKcPvj(void)
{
    frame_allocate(32);
    r9 = *(volatile u8 *)(r2 + 19);
    r8 = r2 | r2;
    r2 = 7;
    r13 = r4 | r4;
    r14 = r5;
    r15 = r6;
    r12 = (r3 >> 0) & 0xffu;
    r2 = r2 + 0x1100;
    if (r9 == 0) goto block_4200a2c9;
    r11 = *(volatile u8 *)(r8 + 16);
    r10 = *(volatile u32 *)(r8 + 12);
    fn__ZN3nvs7Storage8readItemEhNS_8ItemTypeEPKcPvj();
    r2 = r10;
block_4200a2c9: ;
    return;
}

/* 0x4200a2cc  _ZN3nvs15NVSHandleSimple10get_stringEPKcPcj */
void fn__ZN3nvs15NVSHandleSimple10get_stringEPKcPcj(void)
{
    frame_allocate(32);
    r9 = *(volatile u8 *)(r2 + 19);
    r8 = r2 | r2;
    r2 = 7;
    r13 = r3 | r3;
    r14 = r4;
    r15 = r5;
    r2 = r2 + 0x1100;
    if (r9 == 0) goto block_4200a2f0;
    r11 = *(volatile u8 *)(r8 + 16);
    r10 = *(volatile u32 *)(r8 + 12);
    r12 = 33;
    fn__ZN3nvs7Storage8readItemEhNS_8ItemTypeEPKcPvj();
    r2 = r10;
block_4200a2f0: ;
    return;
}

/* 0x4200a2f4  _ZN3nvs15NVSHandleSimple8get_blobEPKcPvj */
void fn__ZN3nvs15NVSHandleSimple8get_blobEPKcPvj(void)
{
    frame_allocate(32);
    r9 = *(volatile u8 *)(r2 + 19);
    r8 = r2 | r2;
    r2 = 7;
    r13 = r3 | r3;
    r14 = r4;
    r15 = r5;
    r2 = r2 + 0x1100;
    if (r9 == 0) goto block_4200a318;
    r11 = *(volatile u8 *)(r8 + 16);
    r10 = *(volatile u32 *)(r8 + 12);
    r12 = 65;
    fn__ZN3nvs7Storage8readItemEhNS_8ItemTypeEPKcPvj();
    r2 = r10;
block_4200a318: ;
    return;
}

/* 0x4200a31c  _ZN3nvs15NVSHandleSimple10set_stringEPKcS2_ */
void fn__ZN3nvs15NVSHandleSimple10set_stringEPKcS2_(void)
{
    frame_allocate(48);
    r8 = *(volatile u8 *)(r2 + 19);
    r10 = 7;
    r10 = r10 + 0x1100;
    if (r8 == 0) goto block_4200a358;
    r7 = *(volatile u8 *)(r2 + 17);
    r10 = 4;
    r10 = r10 + 0x1100;
    if (r7 != 0) goto block_4200a358;
    r10 = r4;
    r8 = literal_420008dc;  /* rom_strlen */
    invoke(r8);
    r9 = *(volatile u8 *)(r2 + 18);
    r8 = 1;
    if (r9 == 0) r8 = r7;
    *(volatile u32 *)sp = r8;
    r15 = r10 + 1;
    r11 = *(volatile u8 *)(r2 + 16);
    r10 = *(volatile u32 *)(r2 + 12);
    r14 = r4;
    r13 = r3;
    r12 = 33;
    fn__ZN3nvs7Storage9writeItemEhNS_8ItemTypeEPKcPKvjb();
block_4200a358: ;
    r2 = r10;
    return;
}

/* 0x4200a35c  _ZN3nvs15NVSHandleSimple13get_item_sizeENS_8ItemTypeEPKcRj */
void fn__ZN3nvs15NVSHandleSimple13get_item_sizeENS_8ItemTypeEPKcRj(void)
{
    frame_allocate(32);
    r9 = *(volatile u8 *)(r2 + 19);
    r8 = r2 | r2;
    r2 = 7;
    r13 = r4 | r4;
    r14 = r5;
    r12 = (r3 >> 0) & 0xffu;
    r2 = r2 + 0x1100;
    if (r9 == 0) goto block_4200a37f;
    r11 = *(volatile u8 *)(r8 + 16);
    r10 = *(volatile u32 *)(r8 + 12);
    fn__ZN3nvs7Storage15getItemDataSizeEhNS_8ItemTypeEPKcRj();
    r2 = r10;
block_4200a37f: ;
    return;
}

/* 0x4200a384  _ZN3nvs15NVSHandleSimple8find_keyEPKcR10nvs_type_t */
void fn__ZN3nvs15NVSHandleSimple8find_keyEPKcR10nvs_type_t(void)
{
    frame_allocate(48);
    r9 = literal_42000088;  /* 0x3fcc68c8 */
    r7 = sp + 12;
    memory_barrier();
    r9 = *(volatile u32 *)r9;
    r8 = r2 | r2;
    memory_barrier();
    *(volatile u32 *)r7 = r9;
    r9 = *(volatile u8 *)(r2 + 19);
    r2 = 7;
    r12 = r3;
    r2 = r2 + 0x1100;
    if (r9 == 0) goto block_4200a3c8;
    r11 = *(volatile u8 *)(r8 + 16);
    r10 = *(volatile u32 *)(r8 + 12);
    r3 = sp + 11;
    r13 = r3;
    fn__ZN3nvs7Storage7findKeyEhPKcPNS_8ItemTypeE();
    r2 = r10;
    if (r10 != 0) goto block_4200a3c8;
    r8 = *(volatile u8 *)(sp + 11);
    r9 = r8 - 72;
    if (r9 == 0) goto block_4200a3c4;
    r9 = r8 - 65;
    if (r9 != 0) goto block_4200a3c6;
block_4200a3c4: ;
    r8 = 66;
block_4200a3c6: ;
    *(volatile u32 *)r4 = r8;
block_4200a3c8: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4200a3de;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_4200a3de: ;
    return;
}

/* 0x4200a3e0  _ZN3nvs15NVSHandleSimple9erase_allEv */
void fn__ZN3nvs15NVSHandleSimple9erase_allEv(void)
{
    frame_allocate(32);
    r9 = *(volatile u8 *)(r2 + 19);
    r8 = r2 | r2;
    r2 = 7;
    r2 = r2 + 0x1100;
    if (r9 == 0) goto block_4200a410;
    r9 = *(volatile u8 *)(r8 + 17);
    r2 = 4;
    r2 = r2 + 0x1100;
    if (r9 != 0) goto block_4200a410;
    r12 = *(volatile u8 *)(r8 + 18);
    r10 = 1;
    if (r12 != 0) r9 = r10;
    r11 = *(volatile u8 *)(r8 + 16);
    r10 = *(volatile u32 *)(r8 + 12);
    r12 = r9;
    fn__ZN3nvs7Storage14eraseNamespaceEhb();
    r2 = r10;
block_4200a410: ;
    return;
}

/* 0x4200a414  _ZN3nvs15NVSHandleSimple9purge_allEv */
void fn__ZN3nvs15NVSHandleSimple9purge_allEv(void)
{
    frame_allocate(32);
    r9 = *(volatile u8 *)(r2 + 19);
    r8 = r2 | r2;
    r2 = 7;
    r2 = r2 + 0x1100;
    if (r9 == 0) goto block_4200a43a;
    r9 = *(volatile u8 *)(r8 + 17);
    r2 = 4;
    r2 = r2 + 0x1100;
    if (r9 != 0) goto block_4200a43a;
    r11 = *(volatile u8 *)(r8 + 16);
    r10 = *(volatile u32 *)(r8 + 12);
    fn__ZN3nvs7Storage14purgeNamespaceEh();
    r2 = r10;
block_4200a43a: ;
    return;
}

/* 0x4200a43c  _ZN3nvs15NVSHandleSimple10erase_itemEPKc */
void fn__ZN3nvs15NVSHandleSimple10erase_itemEPKc(void)
{
    frame_allocate(32);
    r9 = *(volatile u8 *)(r2 + 19);
    r8 = r2 | r2;
    r2 = 7;
    r13 = r3 | r3;
    r2 = r2 + 0x1100;
    if (r9 == 0) goto block_4200a471;
    r9 = *(volatile u8 *)(r8 + 17);
    r2 = 4;
    r2 = r2 + 0x1100;
    if (r9 != 0) goto block_4200a471;
    r14 = *(volatile u8 *)(r8 + 18);
    r10 = 1;
    if (r14 != 0) r9 = r10;
    r11 = *(volatile u8 *)(r8 + 16);
    r10 = *(volatile u32 *)(r8 + 12);
    r14 = r9;
    r12 = 255;
    fn__ZN3nvs7Storage9eraseItemEhNS_8ItemTypeEPKcb();
    r2 = r10;
block_4200a471: ;
    return;
}

/* 0x4200a474  _ZN3nvs15NVSHandleSimple20get_used_entry_countERj */
void fn__ZN3nvs15NVSHandleSimple20get_used_entry_countERj(void)
{
    frame_allocate(48);
    r9 = literal_42000088;  /* 0x3fcc68c8 */
    r7 = sp + 12;
    memory_barrier();
    r9 = *(volatile u32 *)r9;
    r8 = r2 | r2;
    memory_barrier();
    *(volatile u32 *)r7 = r9;
    r9 = 0;
    *(volatile u32 *)r3 = r9;
    r9 = *(volatile u8 *)(r2 + 19);
    r2 = 7;
    r2 = r2 + 0x1100;
    if (r9 == 0) goto block_4200a4ab;
    r11 = *(volatile u8 *)(r8 + 16);
    r10 = *(volatile u32 *)(r8 + 12);
    r12 = sp + 8;
    fn__ZN3nvs7Storage22calcEntriesInNamespaceEhRj();
    r2 = r10;
    if (r10 != 0) goto block_4200a4ab;
    r8 = *(volatile u32 *)(sp + 8);
    *(volatile u32 *)r3 = r8;
block_4200a4ab: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4200a4c1;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_4200a4c1: ;
    return;
}

/* 0x4200a4d0  _ZN3nvs12NVSPartition8read_rawEjPvj */
void fn__ZN3nvs12NVSPartition8read_rawEjPvj(void)
{
    frame_allocate(32);
    r10 = *(volatile u32 *)(r2 + 12);
    r11 = r3 | r3;
    r12 = r4 | r4;
    r13 = r5;
    fn_esp_partition_read_raw();
    r2 = r10;
    return;
}

/* 0x4200a4e8  _ZN3nvs12NVSPartition4readEjPvj */
void fn__ZN3nvs12NVSPartition4readEjPvj(void)
{
    frame_allocate(32);
    r10 = *(volatile u32 *)(r2 + 12);
    r11 = r3 | r3;
    r12 = r4 | r4;
    r13 = r5;
    fn_esp_partition_read();
    r2 = r10;
    return;
}

/* 0x4200a500  _ZN3nvs12NVSPartition9write_rawEjPKvj */
void fn__ZN3nvs12NVSPartition9write_rawEjPKvj(void)
{
    frame_allocate(32);
    r10 = *(volatile u32 *)(r2 + 12);
    r11 = r3 | r3;
    r12 = r4 | r4;
    r13 = r5;
    fn_esp_partition_write_raw();
    r2 = r10;
    return;
}

/* 0x4200a518  _ZN3nvs12NVSPartition5writeEjPKvj */
void fn__ZN3nvs12NVSPartition5writeEjPKvj(void)
{
    frame_allocate(32);
    r10 = *(volatile u32 *)(r2 + 12);
    r11 = r3 | r3;
    r12 = r4 | r4;
    r13 = r5;
    fn_esp_partition_write();
    r2 = r10;
    return;
}

/* 0x4200a560  _ZN3nvs16partition_lookup20lookup_nvs_partitionEPKcPPNS_9PartitionE */
void fn__ZN3nvs16partition_lookup20lookup_nvs_partitionEPKcPPNS_9PartitionE(void)
{
    frame_allocate(48);
    r12 = r2 | r2;
    r11 = 2;
    r10 = 1;
    fn_esp_partition_find_first();
    r7 = r3;
    r11 = r10;
    r2 = 0x105;
    if (r10 == 0) goto block_4200a597;
    r8 = *(volatile u8 *)(r10 + 41);
    r2 = 25;
    r2 = r2 + 0x1100;
    if (r8 != 0) goto block_4200a597;
    r10 = 16;
    *(volatile u32 *)(sp + 12) = r11;
    fn_malloc();
    r3 = r10;
    r2 = 0x101;
    if (r10 == 0) goto block_4200a597;
    r11 = *(volatile u32 *)(sp + 12);
    r2 = 0;
    fn__ZN3nvs12NVSPartitionC1EPK15esp_partition_t();
    *(volatile u32 *)r7 = r3;
block_4200a597: ;
    return;
}

/* 0x4200a5a8  _ZN3nvs19NVSPartitionManager12get_instanceEv */
void fn__ZN3nvs19NVSPartitionManager12get_instanceEv(void)
{
    frame_allocate(32);
    r8 = literal_420008e4;  /* 0x3fcc712c */
    r2 = *(volatile u32 *)r8;
    if (r2 != 0) goto block_4200a5dc;
    r10 = 40;
    fn_malloc();
    r2 = r10;
    if (r10 == 0) goto block_4200a5d7;
    r8 = literal_420008e8;  /* 0x3c056d2c */
    *(volatile u32 *)r10 = r8;
    r8 = 0;
    *(volatile u32 *)(r10 + 4) = r8;
    *(volatile u32 *)(r10 + 8) = r8;
    *(volatile u32 *)(r10 + 12) = r8;
    *(volatile u32 *)(r10 + 16) = r8;
    *(volatile u32 *)(r10 + 20) = r8;
    *(volatile u32 *)(r10 + 24) = r8;
    *(volatile u32 *)(r10 + 28) = r8;
    *(volatile u32 *)(r10 + 32) = r8;
    *(volatile u32 *)(r10 + 36) = r8;
block_4200a5d7: ;
    r8 = literal_420008e4;  /* 0x3fcc712c */
    *(volatile u32 *)r8 = r2;
block_4200a5dc: ;
    return;
}

/* 0x4200a5e0  _ZN3nvs19NVSPartitionManager24lookup_storage_from_nameEPKc */
void fn__ZN3nvs19NVSPartitionManager24lookup_storage_from_nameEPKc(void)
{
    frame_allocate(32);
    r2 = *(volatile u32 *)(r2 + 16);
block_4200a5e5: ;
    if (r2 == 0) goto block_4200a5ff;
    r10 = *(volatile u32 *)(r2 + 8);
    r8 = *(volatile u32 *)r10;
    r8 = *(volatile u32 *)(r8 + 8);
    invoke(r8);
    r11 = r3;
    r8 = literal_42000478;  /* rom_strcmp */
    invoke(r8);
    if (r10 == 0) goto block_4200a5ff;
    r2 = *(volatile u32 *)(r2 + 4);
    goto block_4200a5e5;
block_4200a5ff: ;
    return;
}

/* 0x4200a604  _ZN3nvs19NVSPartitionManager11open_handleEPKcS2_15nvs_open_mode_tPPNS_15NVSHandleSimpleE */
void fn__ZN3nvs19NVSPartitionManager11open_handleEPKcS2_15nvs_open_mode_tPPNS_15NVSHandleSimpleE(void)
{
    frame_allocate(64);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r7 = r2 | r2;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    *(volatile u32 *)(sp + 8) = r4;
    memory_barrier();
    *(volatile u32 *)(sp + 28) = r8;
    r2 = sp + 28;
    r11 = r3;
    r9 = 0x102;
    if (r6 == 0) goto block_4200a6c5;
    r8 = *(volatile u32 *)(r7 + 24);
    r9 = 1;
    r9 = r9 + 0x1100;
    if (r8 == 0) goto block_4200a6c5;
    r10 = r7;
    fn__ZN3nvs19NVSPartitionManager24lookup_storage_from_nameEPKc();
    r9 = 15;
    r3 = r10;
    r9 = r9 + 0x1100;
    if (r10 == 0) goto block_4200a6c5;
    r12 = r5 - 1;
    if (r12 < 2) goto block_4200a6b2;
block_4200a644: ;
    r4 = 1;
    r12 = r4 < r12;
    r11 = *(volatile u32 *)(sp + 8);
    r12 = r12 - 1;
    r13 = sp + 27;
    r12 = -r12;
    r10 = r3;
    fn__ZN3nvs7Storage21createOrOpenNamespaceEPKcbRh();
    r9 = r10;
    if (r10 != 0) goto block_4200a6c5;
    *(volatile u32 *)(sp + 8) = r10;
    r10 = 20;
    fn_malloc();
    r8 = r10;
    r9 = 0x101;
    if (r10 == 0) goto block_4200a6c5;
    r10 = *(volatile u8 *)(sp + 27);
    r9 = *(volatile u32 *)(sp + 8);
    *(volatile u8 *)(r8 + 16) = r10;
    r10 = r9;
    if (r5 == 0) r10 = r4;
    *(volatile u8 *)(r8 + 17) = r10;
    r5 = r5 - 2;
    r10 = r9;
    if (r5 == 0) r10 = r4;
    r11 = literal_420008d8;  /* 0x3c056cb4 */
    *(volatile u8 *)(r8 + 18) = r10;
    r10 = *(volatile u32 *)(r7 + 8);
    *(volatile u32 *)r8 = r11;
    *(volatile u32 *)(r8 + 12) = r3;
    *(volatile u8 *)(r8 + 19) = r4;
    if (r10 == 0) goto block_4200a699;
    *(volatile u32 *)(r10 + 8) = r8;
block_4200a699: ;
    *(volatile u32 *)(r8 + 4) = r10;
    r10 = 0;
    *(volatile u32 *)(r8 + 8) = r10;
    r10 = *(volatile u32 *)(r7 + 4);
    *(volatile u32 *)(r7 + 8) = r8;
    if (r10 != 0) goto block_4200a6a7;
    *(volatile u32 *)(r7 + 4) = r8;
block_4200a6a7: ;
    r10 = *(volatile u32 *)(r7 + 12);
    r10 = r10 + 1;
    *(volatile u32 *)(r7 + 12) = r10;
    *(volatile u32 *)r6 = r8;
    goto block_4200a6c5;
block_4200a6b2: ;
    r10 = *(volatile u32 *)(r10 + 8);
    *(volatile u32 *)(sp + 12) = r12;
    r8 = *(volatile u32 *)r10;
    r8 = *(volatile u32 *)(r8 + 40);
    invoke(r8);
    r12 = *(volatile u32 *)(sp + 12);
    r9 = 0x10d;
    if (r10 == 0) goto block_4200a644;
block_4200a6c5: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r10 = *(volatile u32 *)r2;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r10 == r8) goto block_4200a6db;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_4200a6db: ;
    r2 = r9;
    return;
}

/* 0x4200a6e0  _ZN3nvs19NVSPartitionManager11init_customEPNS_9PartitionEmm */
void fn__ZN3nvs19NVSPartitionManager11init_customEPNS_9PartitionEmm(void)
{
    frame_allocate(48);
    r6 = r3 | r3;
    r8 = *(volatile u32 *)r6;
    *(volatile u32 *)(sp + 12) = r5;
    r8 = *(volatile u32 *)(r8 + 8);
    r10 = r6;
    invoke(r8);
    r11 = r10;
    r10 = r2;
    fn__ZN3nvs19NVSPartitionManager24lookup_storage_from_nameEPKc();
    r3 = r4;
    r7 = r2;
    r4 = r10;
    if (r10 != 0) goto block_4200a75a;
    r10 = 104;
    fn_malloc();
    r5 = r10;
    r2 = 0x101;
    if (r10 == 0) goto block_4200a758;
    *(volatile u32 *)r10 = r4;
    *(volatile u32 *)(r10 + 4) = r4;
    *(volatile u32 *)(r10 + 16) = r4;
    *(volatile u32 *)(r10 + 20) = r4;
    *(volatile u32 *)(r10 + 24) = r4;
    *(volatile u32 *)(r10 + 28) = r4;
    *(volatile u32 *)(r10 + 32) = r4;
    *(volatile u32 *)(r10 + 36) = r4;
    *(volatile u32 *)(r10 + 40) = r4;
    *(volatile u32 *)(r10 + 56) = r4;
    *(volatile u32 *)(r10 + 60) = r4;
    *(volatile u32 *)(r10 + 64) = r4;
    *(volatile u32 *)(r10 + 100) = r4;
    *(volatile u32 *)(r10 + 8) = r6;
    r4 = r10;
block_4200a72f: ;
    r12 = *(volatile u32 *)(sp + 12);
    r11 = r3;
    r10 = r4;
    fn__ZN3nvs7Storage4initEmm();
    r2 = r10;
    if (r5 == 0) goto block_4200a758;
    if (r10 != 0) goto block_4200a77f;
    r9 = *(volatile u32 *)(r7 + 20);
    if (r9 == 0) goto block_4200a744;
    *(volatile u32 *)(r9 + 4) = r5;
block_4200a744: ;
    *(volatile u32 *)r5 = r9;
    r9 = 0;
    *(volatile u32 *)(r5 + 4) = r9;
    r9 = *(volatile u32 *)(r7 + 16);
    *(volatile u32 *)(r7 + 20) = r5;
    if (r9 != 0) goto block_4200a752;
    *(volatile u32 *)(r7 + 16) = r5;
block_4200a752: ;
    r9 = *(volatile u32 *)(r7 + 24);
    r9 = r9 + 1;
    *(volatile u32 *)(r7 + 24) = r9;
block_4200a758: ;
    return;
block_4200a75a: ;
    r8 = *(volatile u32 *)(r2 + 28);
block_4200a75d: ;
    if (r8 == 0) goto block_4200a775;
    if (r6 != r8) goto block_4200a77a;
    r10 = r7 + 28;
    r11 = r6 | r6;
    fn__ZN14intrusive_listIN3nvs9PartitionEE5eraseENS2_8iteratorE();
    r8 = *(volatile u32 *)r6;
    r10 = r6;
    r8 = *(volatile u32 *)(r8 + 4);
    invoke(r8);
block_4200a775: ;
    r5 = 0;
    goto block_4200a72f;
block_4200a77a: ;
    r8 = *(volatile u32 *)(r8 + 8);
    goto block_4200a75d;
block_4200a77f: ;
    r10 = r5 | r5;
    fn__ZN3nvs7StorageD1Ev();
    r10 = r5 | r5;
    fn_free();
    goto block_4200a758;
}

/* 0x4200a790  _ZN3nvs19NVSPartitionManager14init_partitionEPKc */
void fn__ZN3nvs19NVSPartitionManager14init_partitionEPKc(void)
{
    frame_allocate(48);
    r4 = r3 | r3;
    r3 = literal_42000088;  /* 0x3fcc68c8 */
    r6 = sp + 12;
    memory_barrier();
    r8 = *(volatile u32 *)r3;
    r10 = r4;
    memory_barrier();
    *(volatile u32 *)r6 = r8;
    r8 = literal_420008dc;  /* rom_strlen */
    invoke(r8);
    r8 = 16;
    r7 = r2;
    r2 = 0x102;
    if (r8 < r10) goto block_4200a7ed;
    r11 = r4;
    r10 = r7;
    fn__ZN3nvs19NVSPartitionManager24lookup_storage_from_nameEPKc();
    if (r10 != 0) goto block_4200a81a;
    r5 = sp + 8;
    *(volatile u32 *)(sp + 8) = r10;
    r11 = r5;
    r10 = r4;
    fn__ZN3nvs16partition_lookup20lookup_nvs_partitionEPKcPPNS_9PartitionE();
    r2 = r10;
    if (r10 != 0) goto block_4200a7ed;
    r10 = *(volatile u32 *)(sp + 8);
    r8 = *(volatile u32 *)r10;
    r8 = *(volatile u32 *)(r8 + 36);
    invoke(r8);
    r11 = *(volatile u32 *)(sp + 8);
    r13 = r10 >> 12;
    r12 = 0;
    r10 = r7;
    fn__ZN3nvs19NVSPartitionManager11init_customEPNS_9PartitionEmm();
    r2 = r10;
    r10 = *(volatile u32 *)(sp + 8);
    if (r2 == 0) goto block_4200a800;
    if (r10 != 0) goto block_4200a81f;
block_4200a7ed: ;
    memory_barrier();
    r9 = *(volatile u32 *)r6;
    memory_barrier();
    r8 = *(volatile u32 *)r3;
    if (r9 == r8) goto block_4200a829;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_4200a800: ;
    r8 = *(volatile u32 *)(r7 + 32);
    if (r8 == 0) goto block_4200a806;
    *(volatile u32 *)(r8 + 8) = r10;
block_4200a806: ;
    *(volatile u32 *)(r10 + 4) = r8;
    r8 = 0;
    *(volatile u32 *)(r10 + 8) = r8;
    r8 = *(volatile u32 *)(r7 + 28);
    *(volatile u32 *)(r7 + 32) = r10;
    if (r8 != 0) goto block_4200a814;
    *(volatile u32 *)(r7 + 28) = r10;
block_4200a814: ;
    r8 = *(volatile u32 *)(r7 + 36);
    r8 = r8 + 1;
    *(volatile u32 *)(r7 + 36) = r8;
block_4200a81a: ;
    r2 = 0;
    goto block_4200a7ed;
block_4200a81f: ;
    r8 = *(volatile u32 *)r10;
    r8 = *(volatile u32 *)(r8 + 4);
    invoke(r8);
    goto block_4200a7ed;
block_4200a829: ;
    return;
}

/* 0x4200a82c  _ZN3nvs19NVSPartitionManager12close_handleEPNS_15NVSHandleSimpleE */
void fn__ZN3nvs19NVSPartitionManager12close_handleEPNS_15NVSHandleSimpleE(void)
{
    frame_allocate(32);
    r8 = *(volatile u32 *)(r2 + 4);
    r11 = r3;
block_4200a833: ;
    if (r8 != 0) goto block_4200a83d;
    r2 = 7;
    r2 = r2 + 0x1100;
    goto block_4200a849;
block_4200a83d: ;
    if (r11 != r8) goto block_4200a84c;
    r10 = r2 + 4;
    fn__ZN14intrusive_listIN3nvs15NVSHandleSimpleEE5eraseENS2_8iteratorE();
    r2 = 0;
block_4200a849: ;
    return;
block_4200a84c: ;
    r8 = *(volatile u32 *)(r8 + 8);
    goto block_4200a833;
}

/* 0x4200a854  _ZN3nvs19NVSPartitionManager16deinit_partitionEPKc */
void fn__ZN3nvs19NVSPartitionManager16deinit_partitionEPKc(void)
{
    frame_allocate(48);
    r11 = r3;
    r10 = r2;
    fn__ZN3nvs19NVSPartitionManager24lookup_storage_from_nameEPKc();
    r8 = 1;
    r7 = r3;
    r8 = r8 + 0x1100;
    r3 = r10;
    if (r10 == 0) goto block_4200a8b9;
    r11 = *(volatile u32 *)(r2 + 4);
    r10 = r2 + 4;
block_4200a86e: ;
    if (r11 != 0) goto block_4200a8bd;
    r8 = *(volatile u32 *)r3;
    r9 = *(volatile u32 *)(r3 + 4);
    if (r8 == 0) goto block_4200a8da;
    *(volatile u32 *)(r8 + 4) = r9;
block_4200a87a: ;
    if (r9 == 0) goto block_4200a8df;
    *(volatile u32 *)r9 = r8;
block_4200a87f: ;
    r8 = *(volatile u32 *)(r2 + 24);
    r10 = r3;
    r8 = r8 - 1;
    *(volatile u32 *)(r2 + 24) = r8;
    fn__ZN3nvs7StorageD1Ev();
    r10 = r3;
    fn_free();
    r3 = *(volatile u32 *)(r2 + 28);
block_4200a891: ;
    if (r3 == 0) goto block_4200a8b7;
    r8 = *(volatile u32 *)r3;
    r10 = r3;
    r8 = *(volatile u32 *)(r8 + 8);
    invoke(r8);
    r11 = r7;
    r8 = literal_42000478;  /* rom_strcmp */
    invoke(r8);
    if (r10 != 0) goto block_4200a8e4;
    r10 = r2 + 28;
    r11 = r3;
    fn__ZN14intrusive_listIN3nvs9PartitionEE5eraseENS2_8iteratorE();
    r8 = *(volatile u32 *)r3;
    r10 = r3;
    r8 = *(volatile u32 *)(r8 + 4);
    invoke(r8);
block_4200a8b7: ;
    r8 = 0;
block_4200a8b9: ;
    r2 = r8;
    return;
block_4200a8bd: ;
    r8 = *(volatile u32 *)(r11 + 12);
    if (r8 != r3) goto block_4200a8d5;
    r8 = 0;
    *(volatile u8 *)(r11 + 19) = r8;
    *(volatile u32 *)(sp + 12) = r11;
    *(volatile u32 *)(sp + 8) = r10;
    fn__ZN14intrusive_listIN3nvs15NVSHandleSimpleEE5eraseENS2_8iteratorE();
    r11 = *(volatile u32 *)(sp + 12);
    r10 = *(volatile u32 *)(sp + 8);
block_4200a8d5: ;
    r11 = *(volatile u32 *)(r11 + 8);
    goto block_4200a86e;
block_4200a8da: ;
    *(volatile u32 *)(r2 + 16) = r9;
    goto block_4200a87a;
block_4200a8df: ;
    *(volatile u32 *)(r2 + 20) = r8;
    goto block_4200a87f;
block_4200a8e4: ;
    r3 = *(volatile u32 *)(r3 + 8);
    goto block_4200a891;
}

/* 0x4200aa44  _ZN3nvs8HashList6insertERKNS_4ItemEj */
void fn__ZN3nvs8HashList6insertERKNS_4ItemEj(void)
{
    frame_allocate(32);
    r10 = r3 | r3;
    fn__ZNK3nvs4Item26calculateCrc32WithoutValueEv();
    r6 = *(volatile u32 *)(r2 + 8);
    r7 = r4 | r4;
    r4 = r10;
    if (r6 == 0) goto block_4200aa78;
    r9 = *(volatile u32 *)(r2 + 4);
    r10 = 28;
    r8 = *(volatile u32 *)(r9 + 8);
    if (r10 < r8) goto block_4200aa78;
    r10 = r8 + 1;
    *(volatile u32 *)(r9 + 8) = r10;
    r8 = r8 * 4u + r9;
    r4 = r4 << 8;
    r9 = (r7 >> 0) & 0xffu;
    r4 = r9 | r4;
    *(volatile u32 *)(r8 + 12) = r4;
block_4200aa72: ;
    r8 = 0;
block_4200aa74: ;
    r2 = r8;
    return;
block_4200aa78: ;
    r10 = 128;
    fn_malloc();
    r3 = r10 | r10;
    r8 = 0x101;
    if (r10 == 0) goto block_4200aa74;
    fn__ZN3nvs8HashList13HashListBlockC1Ev();
    r8 = *(volatile u32 *)(r2 + 4);
    if (r8 == 0) goto block_4200aa91;
    *(volatile u32 *)(r8 + 4) = r3;
block_4200aa91: ;
    *(volatile u32 *)r3 = r8;
    r8 = 0;
    *(volatile u32 *)(r3 + 4) = r8;
    r8 = *(volatile u32 *)r2;
    *(volatile u32 *)(r2 + 4) = r3;
    if (r8 != 0) goto block_4200aa9f;
    *(volatile u32 *)r2 = r3;
block_4200aa9f: ;
    r4 = r4 << 8;
    r8 = (r7 >> 0) & 0xffu;
    r8 = r8 | r4;
    *(volatile u32 *)(r3 + 12) = r8;
    r8 = *(volatile u32 *)(r3 + 8);
    r6 = r6 + 1;
    r8 = r8 + 1;
    *(volatile u32 *)(r2 + 8) = r6;
    *(volatile u32 *)(r3 + 8) = r8;
    goto block_4200aa72;
}

/* 0x4200aab8  _ZN3nvs8HashList4findEjRKNS_4ItemE */
void fn__ZN3nvs8HashList4findEjRKNS_4ItemE(void)
{
    frame_allocate(32);
    r10 = r4 | r4;
    fn__ZNK3nvs4Item26calculateCrc32WithoutValueEv();
    r10 = r10 << 8;
    r8 = *(volatile u32 *)r2;
    r10 = r10 >> 8;
    r13 = -255;
block_4200aacd: ;
    if (r8 == 0) goto block_4200aaf6;
    r12 = *(volatile u32 *)(r8 + 8);
    r9 = 0;
    goto block_4200aaee;
block_4200aad7: ;
    r11 = r9 * 4u + r8;
    r2 = *(volatile u8 *)(r11 + 12);
    if (r2 < r3) goto block_4200aaec;
    r11 = *(volatile u32 *)(r11 + 12);
    r11 = r11 >> 8;
    if (r11 != r10) goto block_4200aaec;
    r11 = r2 + r13;
    if (r11 != 0) goto block_4200aaf8;
block_4200aaec: ;
    r9 = r9 + 1;
block_4200aaee: ;
    if (r12 != r9) goto block_4200aad7;
    r8 = *(volatile u32 *)(r8 + 4);
    goto block_4200aacd;
block_4200aaf6: ;
    r2 = -1;
block_4200aaf8: ;
    return;
}

/* 0x4200aafc  _ZN3nvs8HashList5clearEv */
void fn__ZN3nvs8HashList5clearEv(void)
{
    frame_allocate(32);
    r7 = r2;
    r2 = *(volatile u32 *)r2;
block_4200ab03: ;
    if (r2 != 0) goto block_4200ab07;
    return;
block_4200ab07: ;
    r11 = r2 | r2;
    r10 = r7 | r7;
    r6 = *(volatile u32 *)(r2 + 4);
    fn__ZN14intrusive_listIN3nvs8HashList13HashListBlockEE5eraseENS3_8iteratorE();
    r10 = r2;
    fn_free();
    r2 = r6;
    goto block_4200ab03;
}

/* 0x4200ab28  _ZN3nvs8HashList5eraseEj */
void fn__ZN3nvs8HashList5eraseEj(void)
{
    frame_allocate(32);
    r6 = r3;
    r3 = *(volatile u32 *)r2;
    r5 = 0;
block_4200ab31: ;
    if (r3 == 0) goto block_4200ab85;
    r14 = *(volatile u32 *)(r3 + 8);
    r11 = 0;
    r7 = 0;
    r9 = 0;
    r13 = -1;
    r12 = -255;
    goto block_4200ab67;
block_4200ab44: ;
    r10 = r11 * 4u + r3;
    r8 = *(volatile u8 *)(r10 + 12);
    if (r8 != r6) goto block_4200ab55;
    *(volatile u8 *)(r10 + 12) = r13;
    r8 = 255;
    r7 = 1;
block_4200ab55: ;
    r8 = r8 + r12;
    r10 = 1;
    if (r8 == 0) r10 = r5;
    r9 = r9 | r10;
    if (r9 == 0) goto block_4200ab65;
    if (r7 != 0) goto block_4200ab81;
block_4200ab65: ;
    r11 = r11 + 1;
block_4200ab67: ;
    if (r14 != r11) goto block_4200ab44;
    r4 = *(volatile u32 *)(r3 + 4);
    if (r9 != 0) goto block_4200ab7a;
    r10 = r2;
    r11 = r3;
    fn__ZN14intrusive_listIN3nvs8HashList13HashListBlockEE5eraseENS3_8iteratorE();
    r10 = r3;
    fn_free();
block_4200ab7a: ;
    if (r7 != 0) goto block_4200ab81;
    r3 = r4;
    goto block_4200ab31;
block_4200ab81: ;
    r2 = 1;
block_4200ab83: ;
    return;
block_4200ab85: ;
    r2 = 0;
    goto block_4200ab83;
}

/* 0x4200aba0  _ZN3nvs4PageC1Ev */
void fn__ZN3nvs4PageC1Ev(void)
{
    frame_allocate(32);
    r7 = 0;
    r8 = -1;
    r9 = 254;
    *(volatile u32 *)r2 = r7;
    *(volatile u32 *)(r2 + 4) = r7;
    *(volatile u32 *)(r2 + 8) = r7;
    *(volatile u32 *)(r2 + 12) = r7;
    *(volatile u32 *)(r2 + 16) = r8;
    *(volatile u32 *)(r2 + 20) = r9;
    *(volatile u32 *)(r2 + 56) = r8;
    *(volatile u32 *)(r2 + 60) = r8;
    *(volatile u32 *)(r2 + 64) = r7;
    r10 = r2 + 68;
    fn__ZN3nvs8HashListC1Ev();
    *(volatile u32 *)(r2 + 80) = r7;
    return;
}

/* 0x4200abe0  _ZN3nvs4Page10initializeEv */
void fn__ZN3nvs4Page10initializeEv(void)
{
    frame_allocate(80);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r7 = sp + 44;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r10 = -1;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    r8 = *(volatile u32 *)(r2 + 12);
    if (r8 != -1) goto block_4200ac2e;
    r6 = -2;
    r10 = sp + 12;
    *(volatile u32 *)(r2 + 12) = r6;
    fn__ZN3nvs4Page6HeaderC1Ev();
    r8 = *(volatile u32 *)(r2 + 16);
    r10 = sp + 12;
    *(volatile u32 *)(sp + 16) = r8;
    r8 = *(volatile u8 *)(r2 + 20);
    *(volatile u32 *)(sp + 12) = r6;
    *(volatile u8 *)(sp + 20) = r8;
    fn__ZN3nvs4Page6Header14calculateCrc32Ev();
    *(volatile u32 *)(sp + 40) = r10;
    r10 = *(volatile u32 *)(r2 + 80);
    r11 = *(volatile u32 *)(r2 + 8);
    r8 = *(volatile u32 *)r10;
    r13 = 32;
    r8 = *(volatile u32 *)(r8 + 20);
    r12 = sp + 12;
    invoke(r8);
    if (r10 == 0) goto block_4200ac44;
    r8 = 0;
    *(volatile u32 *)(r2 + 12) = r8;
block_4200ac2e: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4200ac58;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_4200ac44: ;
    *(volatile u32 *)(r2 + 56) = r10;
    r9 = r2 + 24;
    r8 = r2 + 56;
    r11 = -1;
block_4200ac4e: ;
    if (r8 == r9) goto block_4200ac2e;
    *(volatile u32 *)r9 = r11;
    r9 = r9 + 4;
    goto block_4200ac4e;
block_4200ac58: ;
    r2 = r10;
    return;
}

/* 0x4200ac5c  _ZN3nvs4Page14alterPageStateENS0_9PageStateE */
void fn__ZN3nvs4Page14alterPageStateENS0_9PageStateE(void)
{
    frame_allocate(48);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r10 = *(volatile u32 *)(r2 + 80);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r11 = *(volatile u32 *)(r2 + 8);
    memory_barrier();
    *(volatile u32 *)(sp + 12) = r8;
    r8 = *(volatile u32 *)r10;
    r12 = sp + 8;
    r8 = *(volatile u32 *)(r8 + 20);
    *(volatile u32 *)r12 = r3;
    r13 = 4;
    invoke(r8);
    r8 = 0;
    if (r10 != 0) r3 = r8;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 12);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    *(volatile u32 *)(r2 + 12) = r3;
    r7 = sp + 12;
    if (r9 == r8) goto block_4200ac9d;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_4200ac9d: ;
    r2 = r10;
    return;
}

/* 0x4200a954  _ZNK3nvs4Item22checkHeaderConsistencyEh */
void fn__ZNK3nvs4Item22checkHeaderConsistencyEh(void)
{
    frame_allocate(32);
    r6 = *(volatile u32 *)(r2 + 4);
    r10 = r2 | r2;
    fn__ZNK3nvs4Item14calculateCrc32Ev();
    r7 = r2 | r2;
    r3 = (r3 >> 0) & 0xffu;
    r2 = 0;
    if (r6 != r10) goto block_4200a982;
    r8 = *(volatile u8 *)(r7 + 1);
    r9 = 66;
    if (r9 < r8) goto block_4200a9ec;
    r10 = 64;
    if (r10 >= r8) goto block_4200a97b;
    goto block_4200aa13;
block_4200a97b: ;
    r9 = 8;
    if (r9 < r8) goto block_4200a9a1;
    if (r8 != 0) goto block_4200a984;
block_4200a982: ;
    return;
block_4200a984: ;
    r9 = 0x116;
    set_right_shift(r8);
    r8 = r9 >> shift_amount;
    r2 = (r8 >> 0) & 0x1u;
    if (r2 == 0) goto block_4200a982;
block_4200a993: ;
    r2 = *(volatile u8 *)(r7 + 2);
    r2 = r2 - 1;
    r2 = count_leading_zeroes(r2);
block_4200a99b: ;
    r2 = r2 >> 5;
    goto block_4200a982;
block_4200a9a1: ;
    r8 = r8 - 17;
    r8 = (r8 >> 0) & 0xffu;
    r9 = 23;
    if (r9 < r8) goto block_4200a982;
    r9 = literal_420008f0;  /* 0x0088008b */
    if ((r9 & (1u << (r8 & 31u))) != 0) goto block_4200a993;
    if (r8 != 16) goto block_4200a982;
block_4200a9b5: ;
    r9 = r3 - 125;
    r9 = -r9;
    r9 = r9 << 5;
    r8 = *(volatile u16 *)(r7 + 24);
    r9 = (r9 >> 0) & 0xffffu;
    r2 = 0;
    if (r9 < r8) goto block_4200a982;
    r3 = r3 - 126;
    r3 = -r3;
    r9 = *(volatile u8 *)(r7 + 2);
    r3 = (r3 >> 0) & 0xffu;
    if (r3 < r9) goto block_4200a982;
    r8 = r8 + 31;
    r8 = r8 >> 5;
    r8 = r8 + 1;
    r8 = (r8 >> 0) & 0xffu;
    r8 = r8 - r9;
    r2 = count_leading_zeroes(r8);
    goto block_4200a99b;
block_4200a9ec: ;
    r9 = 72;
    if (r8 != r9) goto block_4200a982;
    r8 = *(volatile u8 *)(r7 + 2);
    if (r8 != 1) goto block_4200a982;
    r9 = *(volatile u8 *)(r7 + 3);
    r8 = 255;
    if (r9 != r8) goto block_4200a982;
    r8 = *(volatile u32 *)(r7 + 24);
    r2 = literal_420008f4;  /* 0x0007c060 */
    r2 = r2 < r8;
    r2 = r2 - 1;
    r2 = -r2;
    r2 = (r2 >> 0) & 0xffu;
    goto block_4200a982;
block_4200aa13: ;
    if (r8 != r9) goto block_4200a9b5;
    r9 = *(volatile u8 *)(r7 + 3);
    r8 = 255;
    if (r9 != r8) goto block_4200a9b5;
    goto block_4200a982;
}

/* 0x4200a074  _ZN3nvs7Storage9findEntryEP21nvs_opaque_iterator_tPKc */
void fn__ZN3nvs7Storage9findEntryEP21nvs_opaque_iterator_tPKc(void)
{
    frame_allocate(32);
    r8 = 0;
    *(volatile u32 *)(r3 + 8) = r8;
    r8 = -1;
    *(volatile u8 *)(r3 + 4) = r8;
    r8 = *(volatile u32 *)(r2 + 16);
    r11 = r4;
    *(volatile u32 *)(r3 + 16) = r8;
    if (r4 != 0) goto block_4200a096;
block_4200a088: ;
    r10 = r2 | r2;
    r11 = r3 | r3;
    fn__ZN3nvs7Storage9nextEntryEP21nvs_opaque_iterator_t();
    r2 = r10 | r10;
block_4200a094: ;
    return;
block_4200a096: ;
    r13 = r3 + 4;
    r12 = 0;
    r10 = r2 | r2;
    fn__ZN3nvs7Storage21createOrOpenNamespaceEPKcbRh();
    if (r10 == 0) goto block_4200a088;
    r2 = 0;
    goto block_4200a094;
}

/* 0x4200a0ac  _ZN3nvs7Storage4initEmm */
void fn__ZN3nvs7Storage4initEmm(void)
{
    frame_allocate(112);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r11 = *(volatile u32 *)(r2 + 8);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r12 = r3;
    r13 = r4;
    r10 = r2 + 16;
    memory_barrier();
    *(volatile u32 *)(sp + 76) = r8;
    fn__ZN3nvs11PageManager4loadEPNS_9PartitionEmm();
    r7 = r10;
    r8 = 0;
    if (r10 != 0) goto block_4200a1db;
    r8 = r2 + 56;
    r10 = r8;
    *(volatile u32 *)(sp + 28) = r8;
    fn__ZN14intrusive_listIN3nvs7Storage14NamespaceEntryEE17clearAndFreeNodesEv();
    r8 = r2 + 68;
    *(volatile u32 *)(sp + 24) = r8;
    r9 = r2 + 100;
    r10 = 0;
block_4200a0e5: ;
    if (r9 != r8) goto block_4200a120;
    r3 = *(volatile u32 *)(r2 + 16);
    r4 = sp + 32;
block_4200a0ed: ;
    if (r3 != 0) goto block_4200a127;
    r8 = *(volatile u32 *)(r2 + 68);
    r9 = 1;
    r8 = r8 | r9;
    *(volatile u32 *)(r2 + 68) = r8;
    r9 = -1;
    r8 = *(volatile u32 *)(r2 + 96);
    r9 = r9 << 31;
    r8 = r8 | r9;
    *(volatile u32 *)(r2 + 96) = r8;
    *(volatile u32 *)(r4 + 4) = r3;
    *(volatile u32 *)r4 = r3;
    *(volatile u32 *)(r4 + 8) = r3;
    r11 = r4;
    r10 = r2;
    fn__ZN3nvs7Storage19populateBlobIndicesER14intrusive_listINS0_13BlobIndexNodeEE();
    r7 = r10;
    if (r10 == 0) goto block_4200a1c5;
    *(volatile u32 *)(r2 + 100) = r3;
    goto block_4200a19a;
block_4200a120: ;
    *(volatile u32 *)r8 = r10;
    r8 = r8 + 4;
    goto block_4200a0e5;
block_4200a127: ;
    r8 = 0;
    *(volatile u32 *)r4 = r8;
    r7 = sp + 44;
block_4200a130: ;
    r8 = 255;
    *(volatile u32 *)(sp + 4) = r8;
    *(volatile u32 *)sp = r8;
    r15 = r7;
    r14 = r4;
    r13 = 0;
    r12 = 1;
    r11 = 0;
    r10 = r3;
    fn__ZN3nvs4Page8findItemEhNS_8ItemTypeEPKcRjRNS_4ItemEhNS_9VerOffsetE();
    r5 = r10;
    if (r10 == 0) goto block_4200a150;
    r3 = *(volatile u32 *)(r3 + 4);
    goto block_4200a0ed;
block_4200a150: ;
    r10 = 28;
    fn_malloc();
    r6 = r10 | r10;
    if (r10 == 0) goto block_4200a197;
    *(volatile u32 *)r10 = r5;
    *(volatile u32 *)(r10 + 4) = r5;
    r12 = 16;
    r11 = sp + 52;
    r10 = r10 + 8;
    r8 = literal_420008bc;  /* rom_strncpy */
    invoke(r8);
    r9 = *(volatile u8 *)(r7 + 1);
    *(volatile u8 *)(r6 + 23) = r5;
    if (r9 == 1) goto block_4200a1a0;
block_4200a176: ;
    r10 = r6 | r6;
    fn_free();
    r7 = -1;
block_4200a17f: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 76);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_4200a1fe;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_4200a197: ;
    *(volatile u32 *)(r2 + 100) = r10;
block_4200a19a: ;
    r7 = 0x101;
    goto block_4200a17f;
block_4200a1a0: ;
    r11 = *(volatile u8 *)(r7 + 24);
    r10 = *(volatile u32 *)(sp + 24);
    *(volatile u8 *)(r6 + 24) = r11;
    r12 = 1;
    fn__ZN19CompressedEnumTableIbLj1ELj256EE3setEjb();
    if (r10 != 0) goto block_4200a176;
    r10 = *(volatile u32 *)(sp + 28);
    r11 = r6;
    fn__ZN14intrusive_listIN3nvs7Storage14NamespaceEntryEE9push_backEPS2_();
    r9 = *(volatile u32 *)r4;
    r8 = *(volatile u8 *)(r7 + 2);
    r8 = r8 + r9;
    *(volatile u32 *)r4 = r8;
    goto block_4200a130;
block_4200a1c5: ;
    r11 = r4 | r4;
    r10 = r2 | r2;
    fn__ZN3nvs7Storage26eraseMismatchedBlobIndexesER14intrusive_listINS0_13BlobIndexNodeEE();
    r11 = r4;
    r10 = r2;
    r5 = *(volatile u32 *)r4;
    fn__ZN3nvs7Storage20eraseOrphanDataBlobsER14intrusive_listINS0_13BlobIndexNodeEE();
block_4200a1d7: ;
    if (r5 != 0) goto block_4200a1e1;
    r8 = 1;
block_4200a1db: ;
    *(volatile u32 *)(r2 + 100) = r8;
    goto block_4200a17f;
block_4200a1e1: ;
    r8 = *(volatile u32 *)(r5 + 4);
    r9 = *(volatile u32 *)r5;
    r4 = r8 | r8;
    if (r9 == 0) goto block_4200a1f0;
    *(volatile u32 *)(r9 + 4) = r8;
    r4 = r5;
block_4200a1f0: ;
    if (r8 == 0) goto block_4200a1f4;
    *(volatile u32 *)r8 = r9;
block_4200a1f4: ;
    r10 = r5;
    fn_free();
    r5 = r4;
    goto block_4200a1d7;
block_4200a1fe: ;
    r2 = r7;
    return;
}
