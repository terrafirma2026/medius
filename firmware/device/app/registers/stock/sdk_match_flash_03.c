#include "registers.h"

/* 0x420088c4  nvs_erase_key */
void fn_nvs_erase_key(void)
{
    frame_allocate(48);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r7 = sp + 12;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r10 = sp + 7;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    fn__ZN3nvs4LockC1Ev();
    r10 = r2;
    r11 = sp + 8;
    r2 = 7;
    fn__ZL18nvs_find_ns_handlemPPN3nvs15NVSHandleSimpleE();
    r2 = r2 + 0x1100;
    if (r10 != 0) goto block_420088f8;
    r10 = *(volatile u32 *)(sp + 8);
    r11 = r3;
    r8 = *(volatile u32 *)r10;
    r8 = *(volatile u32 *)(r8 + 32);
    invoke(r8);
    r2 = r10;
block_420088f8: ;
    r10 = sp + 7;
    fn__ZN3nvs4LockD1Ev();
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_42008916;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_42008916: ;
    return;
}

/* 0x42008918  nvs_set_u8 */
void fn_nvs_set_u8(void)
{
    frame_allocate(48);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r7 = sp + 12;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r10 = sp + 6;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    fn__ZN3nvs4LockC1Ev();
    r6 = r4;
    r4 = sp + 8;
    r10 = r2;
    r11 = r4;
    r2 = 7;
    fn__ZL18nvs_find_ns_handlemPPN3nvs15NVSHandleSimpleE();
    r2 = r2 + 0x1100;
    if (r10 != 0) goto block_42008958;
    r10 = *(volatile u32 *)(sp + 8);
    r13 = sp + 7;
    r8 = *(volatile u32 *)r10;
    r14 = 1;
    r8 = *(volatile u32 *)(r8 + 52);
    r12 = r3;
    r11 = 1;
    *(volatile u8 *)r13 = r6;
    invoke(r8);
    r2 = r10;
block_42008958: ;
    r10 = sp + 6;
    fn__ZN3nvs4LockD1Ev();
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_42008973;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_42008973: ;
    return;
}

/* 0x42008978  nvs_set_u16 */
void fn_nvs_set_u16(void)
{
    frame_allocate(48);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r7 = sp + 12;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r10 = sp + 5;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    fn__ZN3nvs4LockC1Ev();
    r6 = r4;
    r4 = sp + 8;
    r10 = r2;
    r11 = r4;
    r2 = 7;
    fn__ZL18nvs_find_ns_handlemPPN3nvs15NVSHandleSimpleE();
    r2 = r2 + 0x1100;
    if (r10 != 0) goto block_420089b8;
    r10 = *(volatile u32 *)(sp + 8);
    r13 = sp + 6;
    r8 = *(volatile u32 *)r10;
    r14 = 2;
    r8 = *(volatile u32 *)(r8 + 52);
    r12 = r3;
    r11 = 2;
    *(volatile u16 *)r13 = r6;
    invoke(r8);
    r2 = r10;
block_420089b8: ;
    r10 = sp + 5;
    fn__ZN3nvs4LockD1Ev();
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_420089d3;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_420089d3: ;
    return;
}

/* 0x420089d8  nvs_set_u32 */
void fn_nvs_set_u32(void)
{
    frame_allocate(48);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r7 = sp + 12;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r10 = sp + 3;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    fn__ZN3nvs4LockC1Ev();
    r6 = r4;
    r4 = sp + 4;
    r10 = r2;
    r11 = r4;
    r2 = 7;
    fn__ZL18nvs_find_ns_handlemPPN3nvs15NVSHandleSimpleE();
    r2 = r2 + 0x1100;
    if (r10 != 0) goto block_42008a17;
    r10 = *(volatile u32 *)(sp + 4);
    r13 = sp + 8;
    r8 = *(volatile u32 *)r10;
    r14 = 4;
    r8 = *(volatile u32 *)(r8 + 52);
    r12 = r3;
    r11 = 4;
    *(volatile u32 *)r13 = r6;
    invoke(r8);
    r2 = r10;
block_42008a17: ;
    r10 = sp + 3;
    fn__ZN3nvs4LockD1Ev();
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_42008a32;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_42008a32: ;
    return;
}

/* 0x42008a34  nvs_commit */
void fn_nvs_commit(void)
{
    frame_allocate(48);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r7 = sp + 12;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r10 = sp + 7;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    fn__ZN3nvs4LockC1Ev();
    r10 = r2;
    r11 = sp + 8;
    r2 = 7;
    fn__ZL18nvs_find_ns_handlemPPN3nvs15NVSHandleSimpleE();
    r2 = r2 + 0x1100;
    if (r10 != 0) goto block_42008a66;
    r10 = *(volatile u32 *)(sp + 8);
    r8 = *(volatile u32 *)r10;
    r8 = *(volatile u32 *)(r8 + 44);
    invoke(r8);
    r2 = r10;
block_42008a66: ;
    r10 = sp + 7;
    fn__ZN3nvs4LockD1Ev();
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_42008a84;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_42008a84: ;
    return;
}

/* 0x42008a88  nvs_set_str */
void fn_nvs_set_str(void)
{
    frame_allocate(48);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r7 = sp + 12;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r10 = sp + 7;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    fn__ZN3nvs4LockC1Ev();
    r10 = r2;
    r11 = sp + 8;
    r2 = 7;
    fn__ZL18nvs_find_ns_handlemPPN3nvs15NVSHandleSimpleE();
    r2 = r2 + 0x1100;
    if (r10 != 0) goto block_42008abe;
    r10 = *(volatile u32 *)(sp + 8);
    r12 = r4;
    r8 = *(volatile u32 *)r10;
    r11 = r3;
    r8 = *(volatile u32 *)(r8 + 8);
    invoke(r8);
    r2 = r10;
block_42008abe: ;
    r10 = sp + 7;
    fn__ZN3nvs4LockD1Ev();
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_42008adc;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_42008adc: ;
    return;
}

/* 0x42008ae0  nvs_set_blob */
void fn_nvs_set_blob(void)
{
    frame_allocate(64);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    *(volatile u32 *)(sp + 12) = r4;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r10 = sp + 23;
    memory_barrier();
    *(volatile u32 *)(sp + 28) = r8;
    fn__ZN3nvs4LockC1Ev();
    r10 = r2;
    r11 = sp + 24;
    r2 = 7;
    fn__ZL18nvs_find_ns_handlemPPN3nvs15NVSHandleSimpleE();
    r4 = sp + 28;
    r2 = r2 + 0x1100;
    if (r10 != 0) goto block_42008b1d;
    r10 = *(volatile u32 *)(sp + 24);
    r12 = *(volatile u32 *)(sp + 12);
    r8 = *(volatile u32 *)r10;
    r13 = r5;
    r8 = *(volatile u32 *)(r8 + 12);
    r11 = r3;
    invoke(r8);
    r2 = r10;
block_42008b1d: ;
    r10 = sp + 23;
    fn__ZN3nvs4LockD1Ev();
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r4;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_42008b39;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_42008b39: ;
    return;
}

/* 0x42008b3c  nvs_get_u8 */
void fn_nvs_get_u8(void)
{
    frame_allocate(48);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r7 = sp + 12;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r10 = sp + 7;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    fn__ZN3nvs4LockC1Ev();
    r10 = r2;
    r11 = sp + 8;
    r2 = 7;
    fn__ZL18nvs_find_ns_handlemPPN3nvs15NVSHandleSimpleE();
    r2 = r2 + 0x1100;
    if (r10 != 0) goto block_42008b75;
    r10 = *(volatile u32 *)(sp + 8);
    r14 = 1;
    r8 = *(volatile u32 *)r10;
    r13 = r4;
    r8 = *(volatile u32 *)(r8 + 56);
    r12 = r3;
    r11 = 1;
    invoke(r8);
    r2 = r10;
block_42008b75: ;
    r10 = sp + 7;
    fn__ZN3nvs4LockD1Ev();
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_42008b90;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_42008b90: ;
    return;
}

/* 0x42008b94  nvs_get_u16 */
void fn_nvs_get_u16(void)
{
    frame_allocate(48);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r7 = sp + 12;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r10 = sp + 7;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    fn__ZN3nvs4LockC1Ev();
    r10 = r2;
    r11 = sp + 8;
    r2 = 7;
    fn__ZL18nvs_find_ns_handlemPPN3nvs15NVSHandleSimpleE();
    r2 = r2 + 0x1100;
    if (r10 != 0) goto block_42008bcd;
    r10 = *(volatile u32 *)(sp + 8);
    r14 = 2;
    r8 = *(volatile u32 *)r10;
    r13 = r4;
    r8 = *(volatile u32 *)(r8 + 56);
    r12 = r3;
    r11 = 2;
    invoke(r8);
    r2 = r10;
block_42008bcd: ;
    r10 = sp + 7;
    fn__ZN3nvs4LockD1Ev();
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_42008be8;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_42008be8: ;
    return;
}

/* 0x42008bec  nvs_get_u32 */
void fn_nvs_get_u32(void)
{
    frame_allocate(48);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r7 = sp + 12;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r10 = sp + 7;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    fn__ZN3nvs4LockC1Ev();
    r10 = r2;
    r11 = sp + 8;
    r2 = 7;
    fn__ZL18nvs_find_ns_handlemPPN3nvs15NVSHandleSimpleE();
    r2 = r2 + 0x1100;
    if (r10 != 0) goto block_42008c25;
    r10 = *(volatile u32 *)(sp + 8);
    r14 = 4;
    r8 = *(volatile u32 *)r10;
    r13 = r4;
    r8 = *(volatile u32 *)(r8 + 56);
    r12 = r3;
    r11 = 4;
    invoke(r8);
    r2 = r10;
block_42008c25: ;
    r10 = sp + 7;
    fn__ZN3nvs4LockD1Ev();
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_42008c40;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_42008c40: ;
    return;
}

/* 0x42008c74  nvs_entry_find */
void fn_nvs_entry_find(void)
{
    frame_allocate(64);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r7 = sp + 28;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r9 = count_leading_zeroes(r2);
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    r6 = r2 | r2;
    r9 = r9 >> 5;
    if (r2 == 0) goto block_42008d10;
    r8 = 1;
    if (r5 != 0) r8 = r9;
    if (r8 != 0) goto block_42008d10;
    *(volatile u32 *)(sp + 12) = r8;
    fn__ZN3nvs4Lock4initEv();
    r2 = r10;
    if (r10 == 0) goto block_42008cc0;
    r8 = *(volatile u32 *)(sp + 12);
    *(volatile u32 *)r5 = r8;
block_42008caa: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_42008d16;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_42008cc0: ;
    r10 = sp + 27;
    fn__ZN3nvs4LockC1Ev();
    fn__ZN3nvs19NVSPartitionManager12get_instanceEv();
    r11 = r6 | r6;
    fn__ZN3nvs19NVSPartitionManager24lookup_storage_from_nameEPKc();
    r6 = r10 | r10;
    if (r10 == 0) goto block_42008cf5;
    r11 = 56;
    r10 = 1;
    fn_calloc();
    r11 = r10;
    if (r10 == 0) goto block_42008d0a;
    *(volatile u32 *)(r10 + 12) = r6;
    *(volatile u32 *)r10 = r4;
    *(volatile u32 *)(sp + 12) = r10;
    r12 = r3;
    r10 = r6;
    fn__ZN3nvs7Storage9findEntryEP21nvs_opaque_iterator_tPKc();
    r11 = *(volatile u32 *)(sp + 12);
    if (r10 != 0) goto block_42008cfc;
    r10 = r11;
    fn_free();
block_42008cf5: ;
    r2 = 2;
    r11 = 0;
    r2 = r2 + 0x1100;
block_42008cfc: ;
    *(volatile u32 *)r5 = r11;
    r10 = sp + 27;
    fn__ZN3nvs4LockD1Ev();
    goto block_42008caa;
block_42008d0a: ;
    r2 = 0x101;
    goto block_42008cfc;
block_42008d10: ;
    r2 = 0x102;
    goto block_42008caa;
block_42008d16: ;
    return;
}

/* 0x42008d18  nvs_entry_next */
void fn_nvs_entry_next(void)
{
    frame_allocate(48);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r6 = sp + 12;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r7 = 0x102;
    memory_barrier();
    *(volatile u32 *)r6 = r8;
    if (r2 == 0) goto block_42008d54;
    r10 = sp + 11;
    fn__ZN3nvs4LockC1Ev();
    r11 = *(volatile u32 *)r2;
    r7 = 0;
    r10 = *(volatile u32 *)(r11 + 12);
    fn__ZN3nvs7Storage9nextEntryEP21nvs_opaque_iterator_t();
    if (r10 != 0) goto block_42008d4c;
    r10 = *(volatile u32 *)r2;
    fn_free();
    *(volatile u32 *)r2 = r7;
    r7 = 2;
    r7 = r7 + 0x1100;
block_42008d4c: ;
    r10 = sp + 11;
    sp = sp | sp;
    fn__ZN3nvs4LockD1Ev();
block_42008d54: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r6;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_42008d6a;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_42008d6a: ;
    r2 = r7;
    return;
}

/* 0x42008da8  _ZL24close_handles_and_deinitPKc */
void fn__ZL24close_handles_and_deinitPKc(void)
{
    frame_allocate(32);
block_42008dab: ;
    r8 = literal_420008ac;  /* 0x3fcc711c */
    r11 = 0;
    r10 = *(volatile u32 *)r8;
    r12 = r2;
    fn__ZSt9__find_ifIN14intrusive_listI14NVSHandleEntryE8iteratorEN9__gnu_cxx5__ops10_Iter_predIZL24close_handles_and_deinitPKcEUlRS1_E_EEET_SC_SC_T0_();
    r11 = r10;
    if (r10 != 0) goto block_42008dc8;
    fn__ZN3nvs19NVSPartitionManager12get_instanceEv();
    r11 = r2;
    fn__ZN3nvs19NVSPartitionManager16deinit_partitionEPKc();
    r2 = r10;
    return;
block_42008dc8: ;
    r10 = literal_420008ac;  /* 0x3fcc711c */
    fn__ZN14intrusive_listI14NVSHandleEntryE5eraseENS1_8iteratorE();
    goto block_42008dab;
}

/* 0x42008dd4  nvs_flash_erase_partition */
void fn_nvs_flash_erase_partition(void)
{
    frame_allocate(48);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r7 = sp + 12;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r6 = r2;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    fn__ZN3nvs4Lock4initEv();
    r2 = r10;
    if (r10 != 0) goto block_42008e18;
    r10 = sp + 7;
    fn__ZN3nvs4LockC1Ev();
    fn__ZN3nvs19NVSPartitionManager12get_instanceEv();
    r11 = r6;
    fn__ZN3nvs19NVSPartitionManager24lookup_storage_from_nameEPKc();
    if (r10 != 0) goto block_42008e2f;
block_42008dfe: ;
    r5 = sp + 8;
    r8 = 0;
    *(volatile u32 *)r5 = r8;
    r11 = r5;
    r10 = r6;
    fn__ZN3nvs16partition_lookup20lookup_nvs_partitionEPKcPPNS_9PartitionE();
    r2 = r10;
    if (r10 == 0) goto block_42008e3c;
block_42008e12: ;
    r10 = sp + 7;
    fn__ZN3nvs4LockD1Ev();
block_42008e18: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_42008e66;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_42008e2f: ;
    r10 = r6;
    fn__ZL24close_handles_and_deinitPKc();
    r2 = r10;
    if (r10 == 0) goto block_42008dfe;
    goto block_42008e12;
block_42008e3c: ;
    r6 = *(volatile u32 *)r5;
    if (r6 == 0) goto block_42008e12;
    r8 = *(volatile u32 *)r6;
    r10 = r6;
    r2 = *(volatile u32 *)(r8 + 28);
    r8 = *(volatile u32 *)(r8 + 36);
    invoke(r8);
    r12 = r10;
    r11 = 0;
    r10 = r6;
    invoke(r2);
    r2 = r10;
    r10 = *(volatile u32 *)r5;
    if (r10 == 0) goto block_42008e12;
    r8 = *(volatile u32 *)r10;
    r8 = *(volatile u32 *)(r8 + 4);
    invoke(r8);
    goto block_42008e12;
block_42008e66: ;
    return;
}

/* 0x42008e78  nvs_close */
void fn_nvs_close(void)
{
    frame_allocate(48);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r6 = sp + 12;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r10 = sp + 11;
    memory_barrier();
    *(volatile u32 *)r6 = r8;
    fn__ZN3nvs4LockC1Ev();
    r10 = literal_420008ac;  /* 0x3fcc711c */
    r7 = r2;
    r2 = *(volatile u32 *)r10;
block_42008e99: ;
    if (r2 == 0) goto block_42008eb4;
    r8 = *(volatile u32 *)(r2 + 12);
    if (r7 == r8) goto block_42008ea5;
    r2 = *(volatile u32 *)(r2 + 4);
    goto block_42008e99;
block_42008ea5: ;
    r11 = r2 | r2;
    fn__ZN14intrusive_listI14NVSHandleEntryE5eraseENS1_8iteratorE();
    r10 = *(volatile u32 *)(r2 + 8);
    if (r10 != 0) goto block_42008ecf;
block_42008eaf: ;
    r10 = r2;
    fn_free();
block_42008eb4: ;
    r10 = sp + 11;
    fn__ZN3nvs4LockD1Ev();
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r6;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_42008ed9;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_42008ecf: ;
    r8 = *(volatile u32 *)r10;
    r8 = *(volatile u32 *)(r8 + 4);
    invoke(r8);
    goto block_42008eaf;
block_42008ed9: ;
    return;
}

/* 0x42009278  _ZN3nvs7Storage8findItemEhNS_8ItemTypeEPKcRPNS_4PageERNS_4ItemEhNS_9VerOffsetEPj */
void fn__ZN3nvs7Storage8findItemEhNS_8ItemTypeEPKcRPNS_4PageERNS_4ItemEhNS_9VerOffsetEPj(void)
{
    frame_allocate(80);
    r10 = literal_42000088;  /* 0x3fcc68c8 */
    r9 = (r4 >> 0) & 0xffu;
    memory_barrier();
    r12 = *(volatile u32 *)r10;
    *(volatile u32 *)(sp + 16) = r9;
    r9 = *(volatile u8 *)(sp + 84);
    r8 = *(volatile u32 *)(sp + 88);
    r4 = *(volatile u8 *)(sp + 80);
    r11 = (r3 >> 0) & 0xffu;
    r3 = *(volatile u32 *)(r2 + 16);
    *(volatile u32 *)(sp + 20) = r9;
    memory_barrier();
    *(volatile u32 *)(sp + 44) = r12;
    r2 = sp + 40;
block_420092a0: ;
    if (r3 != 0) goto block_420092aa;
    r10 = 2;
    r10 = r10 + 0x1100;
    goto block_420092d6;
block_420092aa: ;
    *(volatile u32 *)(sp + 28) = r8;
    r10 = 0;
    r8 = *(volatile u32 *)(sp + 20);
    *(volatile u32 *)r2 = r10;
    r12 = *(volatile u32 *)(sp + 16);
    *(volatile u32 *)(sp + 4) = r8;
    *(volatile u32 *)sp = r4;
    r15 = r7;
    r14 = r2;
    r13 = r5;
    r10 = r3;
    *(volatile u32 *)(sp + 24) = r11;
    fn__ZN3nvs4Page8findItemEhNS_8ItemTypeEPKcRjRNS_4ItemEhNS_9VerOffsetE();
    r11 = *(volatile u32 *)(sp + 24);
    r8 = *(volatile u32 *)(sp + 28);
    if (r10 != 0) goto block_420092ec;
    *(volatile u32 *)r6 = r3;
    if (r8 == 0) goto block_420092d6;
    r9 = *(volatile u32 *)r2;
    *(volatile u32 *)r8 = r9;
block_420092d6: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 44);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_420092f1;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_420092ec: ;
    r3 = *(volatile u32 *)(r3 + 4);
    goto block_420092a0;
block_420092f1: ;
    r2 = r10;
    return;
}

/* 0x42008edc  _ZN3nvs7Storage19populateBlobIndicesER14intrusive_listINS0_13BlobIndexNodeEE */
void fn__ZN3nvs7Storage19populateBlobIndicesER14intrusive_listINS0_13BlobIndexNodeEE(void)
{
    frame_allocate(96);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r6 = *(volatile u32 *)(r2 + 16);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r4 = sp + 24;
    memory_barrier();
    *(volatile u32 *)(sp + 60) = r8;
block_42008ef1: ;
    if (r6 != 0) goto block_42008ef8;
    r2 = 0;
    goto block_42008f84;
block_42008ef8: ;
    r8 = 0;
    *(volatile u32 *)r4 = r8;
    r5 = sp + 28;
block_42008f01: ;
    r8 = 255;
    *(volatile u32 *)(sp + 4) = r8;
    *(volatile u32 *)sp = r8;
    r15 = r5;
    r14 = r4;
    r13 = 0;
    r12 = 72;
    r11 = 255;
    r10 = r6;
    fn__ZN3nvs4Page8findItemEhNS_8ItemTypeEPKcRjRNS_4ItemEhNS_9VerOffsetE();
    r7 = r10;
    if (r10 == 0) goto block_42008f22;
    r6 = *(volatile u32 *)(r6 + 4);
    goto block_42008ef1;
block_42008f22: ;
    r10 = 40;
    fn_malloc();
    r2 = r10 | r10;
    if (r10 == 0) goto block_42008f81;
    r12 = 16;
    r11 = sp + 36;
    r10 = r10 + 8;
    r8 = literal_420008bc;  /* rom_strncpy */
    invoke(r8);
    r8 = *(volatile u8 *)r5;
    *(volatile u8 *)(r2 + 23) = r7;
    *(volatile u8 *)(r2 + 24) = r8;
    r8 = *(volatile u8 *)(r5 + 29);
    *(volatile u32 *)(r2 + 32) = r7;
    *(volatile u8 *)(r2 + 26) = r8;
    r8 = *(volatile u8 *)(r5 + 28);
    *(volatile u32 *)(r2 + 36) = r7;
    *(volatile u8 *)(r2 + 25) = r8;
    r8 = *(volatile u32 *)(r5 + 24);
    *(volatile u32 *)(r2 + 28) = r8;
    r8 = *(volatile u32 *)(r3 + 4);
    if (r8 == 0) goto block_42008f5f;
    *(volatile u32 *)(r8 + 4) = r2;
block_42008f5f: ;
    r8 = *(volatile u32 *)(r3 + 4);
    *(volatile u32 *)(r3 + 4) = r2;
    *(volatile u32 *)r2 = r8;
    r8 = 0;
    *(volatile u32 *)(r2 + 4) = r8;
    r8 = *(volatile u32 *)r3;
    if (r8 != 0) goto block_42008f6f;
    *(volatile u32 *)r3 = r2;
block_42008f6f: ;
    r8 = *(volatile u32 *)(r3 + 8);
    r9 = *(volatile u32 *)r4;
    r8 = r8 + 1;
    *(volatile u32 *)(r3 + 8) = r8;
    r8 = *(volatile u8 *)(r5 + 2);
    r8 = r8 + r9;
    *(volatile u32 *)r4 = r8;
    goto block_42008f01;
block_42008f81: ;
    r2 = 0x101;
block_42008f84: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 60);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_42008f9a;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_42008f9a: ;
    return;
}

/* 0x42008f9c  _ZN3nvs7Storage26eraseMismatchedBlobIndexesER14intrusive_listINS0_13BlobIndexNodeEE */
void fn__ZN3nvs7Storage26eraseMismatchedBlobIndexesER14intrusive_listINS0_13BlobIndexNodeEE(void)
{
    frame_allocate(0x110);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r6 = *(volatile u32 *)(r2 + 16);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    *(volatile u32 *)(sp + 20) = r2;
    memory_barrier();
    *(volatile u32 *)(sp + 236) = r8;
    r7 = sp - 16;
block_42008fb7: ;
    if (r6 != 0) goto block_42008fda;
    r6 = *(volatile u32 *)r3;
    r2 = 1;
block_42008fbd: ;
    if (r6 != 0) goto block_420090be;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 236);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_42008fd4;
    goto block_42009142;
block_42008fd4: ;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_42008fda: ;
    r8 = 0;
    *(volatile u32 *)(r7 + 56) = r8;
    r8 = r7 + 92;
    r5 = 255;
    *(volatile u32 *)(sp + 24) = r8;
block_42008fe6: ;
    *(volatile u32 *)(sp + 4) = r5;
    *(volatile u32 *)sp = r5;
    r15 = sp + 44;
    r14 = sp + 40;
    r13 = 0;
    r12 = 66;
    r11 = 255;
    r10 = r6;
    fn__ZN3nvs4Page8findItemEhNS_8ItemTypeEPKcRjRNS_4ItemEhNS_9VerOffsetE();
    if (r10 == 0) goto block_42009003;
    r6 = *(volatile u32 *)(r6 + 4);
    goto block_42008fb7;
block_42009003: ;
    r10 = *(volatile u32 *)(sp + 24);
    r12 = 32;
    r11 = r7 + 60;
    r4 = *(volatile u32 *)r3;
    r8 = literal_42000084;  /* rom_memcpy */
    invoke(r8);
    r11 = *(volatile u32 *)(sp + 24);
    r12 = 32;
    r10 = r7 + 124;
    r8 = literal_42000084;  /* rom_memcpy */
    invoke(r8);
    r11 = r10;
    r8 = sp + 16;
    r10 = 156;
    r12 = 32;
    r10 = r10 + r8;
    r8 = literal_42000084;  /* rom_memcpy */
    invoke(r8);
    r8 = 188;
    r8 = r8 + 16;
    r2 = r8 + sp;
    r11 = 156;
    r8 = sp + 16;
    r11 = r11 + r8;
    r12 = 32;
    r10 = r2;
    r8 = literal_42000084;  /* rom_memcpy */
    invoke(r8);
    r8 = 140;
    r11 = r2;
    r12 = 32;
    r10 = sp + r8;
    r8 = literal_42000084;  /* rom_memcpy */
    invoke(r8);
    r8 = 140;
    r10 = r2;
    r12 = 32;
    r11 = sp + r8;
    r8 = literal_42000084;  /* rom_memcpy */
    invoke(r8);
    r13 = *(volatile u8 *)r2;
    r2 = *(volatile u8 *)(r2 + 3);
block_4200906f: ;
    if (r4 == 0) goto block_420090b2;
    r8 = sp + 16;
    r10 = 196;
    r12 = 15;
    r11 = r4 + 8;
    r10 = r10 + r8;
    *(volatile u32 *)(sp + 28) = r13;
    r8 = literal_420008b0;  /* rom_strncmp */
    invoke(r8);
    r13 = *(volatile u32 *)(sp + 28);
    if (r10 != 0) goto block_4200909e;
    r10 = *(volatile u8 *)(r4 + 24);
    if (r10 != r13) goto block_4200909e;
    r11 = *(volatile u8 *)(r4 + 26);
    if (r2 < r11) goto block_4200909e;
    r10 = 128;
    if (r11 != 0) r10 = r5;
    if ((s32)r2 < (s32)r10) goto block_420090a3;
block_4200909e: ;
    r4 = *(volatile u32 *)(r4 + 4);
    goto block_4200906f;
block_420090a3: ;
    r10 = *(volatile u32 *)(r4 + 32);
    r11 = *(volatile u16 *)(r7 + 84);
    r10 = r10 + r11;
    *(volatile u32 *)(r4 + 32) = r10;
    r10 = *(volatile u32 *)(r4 + 36);
    r10 = r10 + 1;
    *(volatile u32 *)(r4 + 36) = r10;
block_420090b2: ;
    r10 = *(volatile u32 *)(r7 + 56);
    r8 = *(volatile u8 *)(r7 + 62);
    r8 = r8 + r10;
    *(volatile u32 *)(r7 + 56) = r8;
    goto block_42008fe6;
block_420090be: ;
    r9 = *(volatile u32 *)(r6 + 32);
    r8 = *(volatile u32 *)(r6 + 28);
    if (r9 != r8) goto block_420090cd;
    r8 = *(volatile u8 *)(r6 + 25);
    r9 = *(volatile u32 *)(r6 + 36);
    if (r9 == r8) goto block_420090f6;
block_420090cd: ;
    r8 = *(volatile u32 *)(sp + 20);
    r13 = r6 + 8;
    r5 = *(volatile u32 *)(r8 + 16);
block_420090d3: ;
    if (r5 == 0) goto block_4200911b;
    r9 = *(volatile u32 *)(r5 + 12);
    r10 = 0;
    r8 = r10;
    r11 = r9 + 16;
    if (r11 == 0) r8 = r2;
    if (r9 == 0) r10 = r2;
    r8 = r8 | r10;
    if (r8 != 0) goto block_420090f1;
    r9 = r9 + 1;
    if (r9 == 0) r8 = r2;
    if (r8 == 0) goto block_420090fd;
block_420090f1: ;
    r5 = *(volatile u32 *)(r5 + 4);
    goto block_420090d3;
block_420090f6: ;
    r5 = *(volatile u32 *)(r6 + 4);
block_420090f8: ;
    r6 = r5;
    goto block_42008fbd;
block_420090fd: ;
    r8 = *(volatile u8 *)(r6 + 26);
    r11 = *(volatile u8 *)(r6 + 24);
    r15 = 255;
    *(volatile u32 *)sp = r8;
    r14 = 1;
    r12 = 72;
    r10 = r5;
    *(volatile u32 *)(sp + 24) = r13;
    fn__ZN3nvs4Page9eraseItemEhNS_8ItemTypeEPKcbhNS_9VerOffsetE();
    r13 = *(volatile u32 *)(sp + 24);
    if (r10 != 0) goto block_420090f1;
block_4200911b: ;
    r8 = *(volatile u32 *)r6;
    r5 = *(volatile u32 *)(r6 + 4);
    if (r8 != 0) goto block_42009126;
    *(volatile u32 *)r3 = r5;
    goto block_42009129;
block_42009126: ;
    *(volatile u32 *)(r8 + 4) = r5;
block_42009129: ;
    if (r5 == 0) goto block_4200913d;
    *(volatile u32 *)r5 = r8;
block_4200912f: ;
    r8 = *(volatile u32 *)(r3 + 8);
    r10 = r6;
    r8 = r8 - 1;
    *(volatile u32 *)(r3 + 8) = r8;
    fn_free();
    goto block_420090f8;
block_4200913d: ;
    *(volatile u32 *)(r3 + 4) = r8;
    goto block_4200912f;
block_42009142: ;
    return;
}

/* 0x42009144  _ZN3nvs7Storage20eraseOrphanDataBlobsER14intrusive_listINS0_13BlobIndexNodeEE */
void fn__ZN3nvs7Storage20eraseOrphanDataBlobsER14intrusive_listINS0_13BlobIndexNodeEE(void)
{
    frame_allocate(0x110);
    r8 = 220;
    r8 = r8 + 16;
    r5 = r8 + sp;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    *(volatile u32 *)(sp + 20) = r3;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r3 = *(volatile u32 *)(r2 + 16);
    memory_barrier();
    *(volatile u32 *)r5 = r8;
    r8 = sp + 52;
    r4 = sp - 16;
    *(volatile u32 *)(sp + 24) = r8;
block_4200916b: ;
    if (r3 != 0) goto block_42009186;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r5;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_42009180;
    goto block_42009273;
block_42009180: ;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_42009186: ;
    r9 = 0;
    r8 = r4 + 92;
    *(volatile u32 *)(r4 + 56) = r9;
    r6 = 255;
    *(volatile u32 *)(sp + 16) = r8;
block_42009192: ;
    *(volatile u32 *)(sp + 4) = r6;
    *(volatile u32 *)sp = r6;
    r15 = sp + 44;
    r14 = sp + 40;
    r13 = 0;
    r12 = 66;
    r11 = 255;
    r10 = r3;
    fn__ZN3nvs4Page8findItemEhNS_8ItemTypeEPKcRjRNS_4ItemEhNS_9VerOffsetE();
    if (r10 == 0) goto block_420091af;
    r3 = *(volatile u32 *)(r3 + 4);
    goto block_4200916b;
block_420091af: ;
    r8 = *(volatile u32 *)(sp + 20);
    r10 = *(volatile u32 *)(sp + 16);
    r12 = 32;
    r11 = r4 + 60;
    r7 = *(volatile u32 *)r8;
    r8 = literal_42000084;  /* rom_memcpy */
    invoke(r8);
    r11 = *(volatile u32 *)(sp + 16);
    r12 = 32;
    r10 = r4 + 124;
    r8 = literal_42000084;  /* rom_memcpy */
    invoke(r8);
    r11 = r10;
    r8 = sp + 16;
    r10 = 156;
    r12 = 32;
    r10 = r10 + r8;
    r8 = literal_42000084;  /* rom_memcpy */
    invoke(r8);
    r8 = 188;
    r8 = r8 + 16;
    r2 = r8 + sp;
    r11 = 156;
    r8 = sp + 16;
    r11 = r11 + r8;
    r12 = 32;
    r10 = r2;
    r8 = literal_42000084;  /* rom_memcpy */
    invoke(r8);
    r8 = 140;
    r11 = r2;
    r12 = 32;
    r10 = sp + r8;
    r8 = literal_42000084;  /* rom_memcpy */
    invoke(r8);
    r8 = 140;
    r10 = r2;
    r12 = 32;
    r11 = sp + r8;
    r8 = literal_42000084;  /* rom_memcpy */
    invoke(r8);
    r13 = *(volatile u8 *)r2;
    r2 = *(volatile u8 *)(r2 + 3);
block_4200921d: ;
    if (r7 == 0) goto block_42009250;
    r8 = sp + 16;
    r10 = 196;
    r12 = 15;
    r11 = r7 + 8;
    r10 = r10 + r8;
    *(volatile u32 *)(sp + 28) = r13;
    r8 = literal_420008b0;  /* rom_strncmp */
    invoke(r8);
    r13 = *(volatile u32 *)(sp + 28);
    if (r10 != 0) goto block_4200924b;
    r10 = *(volatile u8 *)(r7 + 24);
    if (r10 != r13) goto block_4200924b;
    r11 = *(volatile u8 *)(r7 + 26);
    if (r2 < r11) goto block_4200924b;
    r10 = *(volatile u8 *)(r7 + 25);
    r10 = r10 + r11;
    if ((s32)r2 < (s32)r10) goto block_42009267;
block_4200924b: ;
    r7 = *(volatile u32 *)(r7 + 4);
    goto block_4200921d;
block_42009250: ;
    *(volatile u32 *)sp = r6;
    r15 = *(volatile u8 *)(r4 + 63);
    r13 = *(volatile u32 *)(sp + 24);
    r12 = *(volatile u8 *)(r4 + 61);
    r11 = *(volatile u8 *)(r4 + 60);
    r14 = 1;
    r10 = r3;
    fn__ZN3nvs4Page9eraseItemEhNS_8ItemTypeEPKcbhNS_9VerOffsetE();
block_42009267: ;
    r10 = *(volatile u32 *)(r4 + 56);
    r9 = *(volatile u8 *)(r4 + 62);
    r9 = r9 + r10;
    *(volatile u32 *)(r4 + 56) = r9;
    goto block_42009192;
block_42009273: ;
    return;
}

/* 0x420092f8  _ZN3nvs7Storage18writeMultiPageBlobEhPKcPKvjNS_9VerOffsetEb */
void fn__ZN3nvs7Storage18writeMultiPageBlobEhPKcPKvjNS_9VerOffsetEb(void)
{
    frame_allocate(144);
    r8 = r7;
    r8 = (r8 >> 0) & 0xffu;
    *(volatile u32 *)(sp + 28) = r8;
    r8 = *(volatile u8 *)(sp + 144);
    r9 = (r3 >> 0) & 0xffu;
    *(volatile u32 *)(sp + 56) = r8;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    *(volatile u32 *)(sp + 36) = r9;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = *(volatile u32 *)(r2 + 48);
    memory_barrier();
    *(volatile u32 *)(sp + 108) = r9;
    r8 = r8 - 1;
    r9 = 127;
    r8 = unsigned_min(r8, r9);
    r8 = (r8 >> 0) & 0xffffu;
    r9 = r8 << 5;
    r9 = r9 - r8;
    r8 = r9 * 4u + r8;
    r7 = r2;
    *(volatile u32 *)(sp + 40) = r4;
    r2 = 14;
    *(volatile u32 *)(sp + 52) = r5;
    r8 = r8 << 5;
    r2 = r2 + 0x1100;
    if (r8 >= r6) goto block_42009344;
    goto block_420093c9;
block_42009344: ;
    r8 = 0;
    *(volatile u32 *)(sp + 32) = r8;
    r8 = r7 + 16;
    r3 = r6;
    r4 = 0;
    *(volatile u32 *)(sp + 48) = r8;
block_42009351: ;
    r9 = *(volatile u32 *)(r7 + 20);
    r10 = r9 | r9;
    *(volatile u32 *)(sp + 44) = r9;
    fn__ZNK3nvs4Page18getVarDataTailroomEv();
    r9 = *(volatile u32 *)(sp + 44);
    r5 = r10;
    if (r4 != 0) goto block_4200936c;
    if (r10 < r6) goto block_420093b1;
    r10 = r6 | r10;
    if (r10 == 0) goto block_420093b7;
block_4200936c: ;
    if (r5 == 0) goto block_420094cb;
block_4200936f: ;
    r8 = unsigned_min(r5, r3);
    *(volatile u32 *)(sp + 44) = r8;
    r8 = *(volatile u32 *)(sp + 28);
    r13 = *(volatile u32 *)(sp + 40);
    r10 = r8 + r4;
    r10 = (r10 >> 0) & 0xffu;
    r8 = *(volatile u32 *)(sp + 52);
    *(volatile u32 *)sp = r10;
    r10 = *(volatile u32 *)(sp + 32);
    r11 = *(volatile u32 *)(sp + 36);
    r14 = r8 + r10;
    r15 = unsigned_min(r5, r3);
    r10 = r9;
    r12 = 66;
    *(volatile u32 *)(sp + 60) = r9;
    r4 = r4 + 1;
    fn__ZN3nvs4Page9writeItemEhNS_8ItemTypeEPKcPKvjh();
    r9 = *(volatile u32 *)(sp + 60);
    r2 = r10;
    r4 = (r4 >> 0) & 0xffu;
    if (r10 == 0) goto block_42009404;
    r8 = literal_420008c0;  /* 0x0000110a */
    if (r10 == r8) goto block_420093ab;
    goto block_42009462;
block_420093ab: ;
    r2 = literal_420008c0;  /* 0x0000110a */
    goto block_420093c9;
block_420093b1: ;
    r10 = 0x18f;
    if (r10 < r5) goto block_4200936f;
block_420093b7: ;
    r11 = *(volatile u32 *)(r9 + 12);
    r10 = -4;
    if (r11 != r10) goto block_420093e3;
block_420093be: ;
    r10 = *(volatile u32 *)(sp + 48);
    fn__ZN3nvs11PageManager14requestNewPageEv();
    r2 = r10 | r10;
    if (r10 == 0) goto block_420093f0;
block_420093c9: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 108);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_420093dd;
    goto block_420094d1;
block_420093dd: ;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_420093e3: ;
    r10 = r9;
    fn__ZN3nvs4Page8markFullEv();
    r2 = r10;
    if (r10 == 0) goto block_420093be;
    goto block_420093c9;
block_420093f0: ;
    r10 = *(volatile u32 *)(r7 + 20);
    fn__ZNK3nvs4Page18getVarDataTailroomEv();
    if (r5 == r10) goto block_420093fb;
    goto block_42009351;
block_420093fb: ;
    r2 = literal_420008c4;  /* 0x00001105 */
    goto block_420093c9;
block_42009404: ;
    r8 = unsigned_min(r5, r3);
    r3 = r3 - r8;
    if (r3 != 0) goto block_42009450;
    r8 = *(volatile u32 *)(sp + 44);
    r10 = 31;
    r8 = r5 - r8;
    if (r10 >= r8) goto block_42009450;
block_42009419: ;
    r9 = *(volatile u32 *)(sp + 28);
    r8 = 255;
    r10 = -1;
    *(volatile u32 *)sp = r8;
    *(volatile u16 *)(sp + 106) = r10;
    *(volatile u32 *)(sp + 100) = r6;
    *(volatile u8 *)(sp + 104) = r4;
    *(volatile u8 *)(sp + 105) = r9;
    r13 = *(volatile u32 *)(sp + 40);
    r11 = *(volatile u32 *)(sp + 36);
    r10 = *(volatile u32 *)(r7 + 20);
    r15 = 8;
    r14 = sp + 100;
    r12 = 72;
    fn__ZN3nvs4Page9writeItemEhNS_8ItemTypeEPKcPKvjh();
    r8 = literal_420008c0;  /* 0x0000110a */
    r2 = r10;
    if (r10 != r8) goto block_4200944a;
    goto block_420093ab;
block_4200944a: ;
    if (r10 == 0) goto block_420093c9;
    goto block_42009462;
block_42009450: ;
    r10 = *(volatile u32 *)(r9 + 12);
    r8 = -4;
    if (r10 != r8) goto block_420094ad;
block_42009458: ;
    r10 = *(volatile u32 *)(sp + 48);
    fn__ZN3nvs11PageManager14requestNewPageEv();
    r2 = r10;
    if (r10 == 0) goto block_420094bd;
block_42009462: ;
    r8 = 0;
    *(volatile u32 *)(sp + 68) = r8;
    *(volatile u32 *)(sp + 72) = r8;
    r8 = *(volatile u32 *)(sp + 28);
    r4 = r8 + r4;
    r4 = (r4 >> 0) & 0xffu;
    r5 = r8;
block_42009473: ;
    r8 = (r5 >> 0) & 0xffu;
    if (r8 < r4) goto block_4200947c;
    goto block_420093c9;
block_4200947c: ;
    r3 = sp + 72;
    r6 = sp + 68;
    r8 = 255;
    r13 = *(volatile u32 *)(sp + 40);
    r11 = *(volatile u32 *)(sp + 36);
    *(volatile u32 *)(sp + 8) = r6;
    *(volatile u32 *)(sp + 4) = r8;
    *(volatile u32 *)sp = r5;
    r15 = sp + 76;
    r14 = r3;
    r12 = 66;
    r10 = r7;
    fn__ZN3nvs7Storage8findItemEhNS_8ItemTypeEPKcRPNS_4PageERNS_4ItemEhNS_9VerOffsetEPj();
    if (r10 != 0) goto block_420094a8;
    r12 = *(volatile u32 *)(sp + 56);
    r11 = *(volatile u32 *)(sp + 68);
    r10 = *(volatile u32 *)(sp + 72);
    fn__ZN3nvs4Page17eraseEntryAndSpanEjb();
block_420094a8: ;
    r5 = r5 + 1;
    goto block_42009473;
block_420094ad: ;
    r10 = r9;
    fn__ZN3nvs4Page8markFullEv();
    r2 = r10;
    if (r10 == 0) goto block_42009458;
    goto block_42009462;
block_420094bd: ;
    if (r3 == 0) goto block_42009419;
    r8 = *(volatile u32 *)(sp + 32);
    r9 = *(volatile u32 *)(sp + 44);
    r8 = r8 + r9;
    *(volatile u32 *)(sp + 32) = r8;
    goto block_42009351;
block_420094cb: ;
    r2 = literal_420008c4;  /* 0x00001105 */
    goto block_42009462;
block_420094d1: ;
    return;
}
