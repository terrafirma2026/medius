#include "registers.h"

/* 0x42008674  _ZL18nvs_find_ns_handlemPPN3nvs15NVSHandleSimpleE */
void fn__ZL18nvs_find_ns_handlemPPN3nvs15NVSHandleSimpleE(void)
{
    frame_allocate(32);
    r8 = literal_420008ac;  /* 0x3fcc711c */
    r8 = *(volatile u32 *)r8;
block_4200867c: ;
    if (r8 == 0) goto block_42008690;
    r9 = *(volatile u32 *)(r8 + 12);
    if (r2 == r9) goto block_42008688;
    r8 = *(volatile u32 *)(r8 + 4);
    goto block_4200867c;
block_42008688: ;
    r8 = *(volatile u32 *)(r8 + 8);
    r2 = 0;
    *(volatile u32 *)r3 = r8;
block_4200868e: ;
    return;
block_42008690: ;
    r2 = 7;
    r2 = r2 + 0x1100;
    goto block_4200868e;
}

/* 0x42008698  _ZL19nvs_get_str_or_blobmN3nvs8ItemTypeEPKcPvPj */
void fn__ZL19nvs_get_str_or_blobmN3nvs8ItemTypeEPKcPvPj(void)
{
    frame_allocate(64);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r7 = sp + 28;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r10 = sp + 19;
    memory_barrier();
    *(volatile u32 *)r7 = r9;
    *(volatile u32 *)(sp + 12) = r4;
    fn__ZN3nvs4LockC1Ev();
    r4 = r6;
    r6 = sp + 20;
    r10 = r2;
    r11 = r6;
    r2 = 7;
    fn__ZL18nvs_find_ns_handlemPPN3nvs15NVSHandleSimpleE();
    r2 = r2 + 0x1100;
    if (r10 != 0) goto block_420086e5;
    r6 = *(volatile u32 *)(sp + 20);
    r12 = *(volatile u32 *)(sp + 12);
    r10 = *(volatile u32 *)r6;
    r13 = sp + 24;
    r14 = *(volatile u32 *)(r10 + 24);
    r11 = r3;
    r10 = r6;
    invoke(r14);
    r2 = r10;
    if (r10 != 0) goto block_420086e5;
    if (r4 == 0) goto block_42008708;
    r14 = *(volatile u32 *)(sp + 24);
    if (r5 != 0) goto block_42008701;
    *(volatile u32 *)r4 = r14;
block_420086e5: ;
    r10 = sp + 19;
    fn__ZN3nvs4LockD1Ev();
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_42008724;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_42008701: ;
    r10 = *(volatile u32 *)r4;
    *(volatile u32 *)r4 = r14;
    if (r10 >= r14) goto block_42008710;
block_42008708: ;
    r2 = 12;
    r2 = r2 + 0x1100;
    goto block_420086e5;
block_42008710: ;
    r8 = *(volatile u32 *)r6;
    r12 = *(volatile u32 *)(sp + 12);
    r8 = *(volatile u32 *)(r8 + 56);
    r13 = r5;
    r11 = r3;
    r10 = r6;
    invoke(r8);
    r2 = r10;
    goto block_420086e5;
block_42008724: ;
    return;
}

/* 0x42008728  _ZSt9__find_ifIN14intrusive_listI14NVSHandleEntryE8iteratorEN9__gnu_cxx5__ops10_Iter_predIZL24close_handles_and_deinitPKcEUlRS1_E_EEET_SC_SC_T0_ */
void fn__ZSt9__find_ifIN14intrusive_listI14NVSHandleEntryE8iteratorEN9__gnu_cxx5__ops10_Iter_predIZL24close_handles_and_deinitPKcEUlRS1_E_EEET_SC_SC_T0_(void)
{
    frame_allocate(32);
block_4200872b: ;
    if (r2 == 0) goto block_42008746;
    r10 = *(volatile u32 *)(r2 + 8);
    fn__ZNK3nvs15NVSHandleSimple18get_partition_nameEv();
    r12 = 16;
    r11 = r4;
    r8 = literal_420008b0;  /* rom_strncmp */
    invoke(r8);
    if (r10 == 0) goto block_42008746;
    r2 = *(volatile u32 *)(r2 + 4);
    goto block_4200872b;
block_42008746: ;
    return;
}

/* 0x42008748  nvs_flash_init_partition */
void fn_nvs_flash_init_partition(void)
{
    frame_allocate(48);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r7 = sp + 12;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    r6 = r2 | r2;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    fn__ZN3nvs4Lock4initEv();
    r2 = r10;
    if (r10 != 0) goto block_4200877a;
    r10 = sp + 11;
    fn__ZN3nvs4LockC1Ev();
    fn__ZN3nvs19NVSPartitionManager12get_instanceEv();
    r11 = r6;
    fn__ZN3nvs19NVSPartitionManager14init_partitionEPKc();
    r2 = r10;
    r10 = sp + 11;
    fn__ZN3nvs4LockD1Ev();
block_4200877a: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_42008790;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_42008790: ;
    return;
}

/* 0x420087a4  nvs_open_from_partition */
void fn_nvs_open_from_partition(void)
{
    frame_allocate(64);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r7 = sp + 28;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    *(volatile u32 *)(sp + 12) = r4;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    fn__ZN3nvs4Lock4initEv();
    r4 = r10;
    if (r10 != 0) goto block_42008822;
    r10 = sp + 23;
    fn__ZN3nvs4LockC1Ev();
    fn__ZN3nvs19NVSPartitionManager12get_instanceEv();
    r13 = *(volatile u32 *)(sp + 12);
    r6 = sp + 24;
    r14 = r6;
    r12 = r3;
    r11 = r2;
    fn__ZN3nvs19NVSPartitionManager11open_handleEPKcS2_15nvs_open_mode_tPPNS_15NVSHandleSimpleE();
    r4 = r10;
    if (r10 != 0) goto block_4200881c;
    r10 = 20;
    fn_malloc();
    r8 = r10;
    r10 = *(volatile u32 *)(sp + 24);
    if (r8 == 0) goto block_42008838;
    *(volatile u32 *)(r8 + 8) = r10;
    r10 = literal_420008b8;  /* 0x3fcc7128 */
    *(volatile u32 *)(r8 + 16) = r2;
    r11 = *(volatile u32 *)r10;
    r11 = r11 + 1;
    *(volatile u32 *)r10 = r11;
    r10 = literal_420008ac;  /* 0x3fcc711c */
    *(volatile u32 *)(r8 + 12) = r11;
    r12 = *(volatile u32 *)(r10 + 4);
    if (r12 == 0) goto block_42008803;
    *(volatile u32 *)(r12 + 4) = r8;
block_42008803: ;
    *(volatile u32 *)r8 = r12;
    r12 = 0;
    *(volatile u32 *)(r8 + 4) = r12;
    r12 = *(volatile u32 *)r10;
    *(volatile u32 *)(r10 + 4) = r8;
    if (r12 != 0) goto block_42008811;
    *(volatile u32 *)r10 = r8;
block_42008811: ;
    r8 = *(volatile u32 *)(r10 + 8);
    r8 = r8 + 1;
    *(volatile u32 *)(r10 + 8) = r8;
    *(volatile u32 *)r5 = r11;
block_4200881c: ;
    r10 = sp + 23;
    fn__ZN3nvs4LockD1Ev();
block_42008822: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r10 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r10 == r8) goto block_42008847;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_42008838: ;
    if (r10 == 0) goto block_42008841;
    r8 = *(volatile u32 *)r10;
    r8 = *(volatile u32 *)(r8 + 4);
    invoke(r8);
block_42008841: ;
    r4 = 0x101;
    goto block_4200881c;
block_42008847: ;
    r2 = r4;
    return;
}

/* 0x4200884c  nvs_open */
void fn_nvs_open(void)
{
    frame_allocate(32);
    r10 = literal_420008b4;  /* 0x3c052152 */
    r11 = r2 | r2;
    r12 = r3 | r3;
    r13 = r4 | r4;
    fn_nvs_open_from_partition();
    r2 = r10;
    return;
}

/* 0x42008864  nvs_find_key */
void fn_nvs_find_key(void)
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
    r10 = r2;
    r11 = sp + 4;
    r2 = 7;
    fn__ZL18nvs_find_ns_handlemPPN3nvs15NVSHandleSimpleE();
    r2 = r2 + 0x1100;
    if (r10 != 0) goto block_420088a2;
    r10 = *(volatile u32 *)(sp + 4);
    r12 = sp + 8;
    r8 = *(volatile u32 *)r10;
    r11 = r3;
    r8 = *(volatile u32 *)(r8 + 28);
    invoke(r8);
    r2 = r10;
    if (r10 != 0) goto block_420088a2;
    if (r4 == 0) goto block_420088a2;
    r8 = *(volatile u32 *)(sp + 8);
    *(volatile u32 *)r4 = r8;
block_420088a2: ;
    r10 = sp + 3;
    fn__ZN3nvs4LockD1Ev();
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 == r8) goto block_420088c0;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_420088c0: ;
    return;
}

/* 0x42006af8  esp_mprot_is_conf_locked_any */
void fn_esp_mprot_is_conf_locked_any(void)
{
    frame_allocate(48);
    r5 = r2 | r2;
    r2 = literal_42000088;  /* 0x3fcc68c8 */
    r7 = sp + 12;
    memory_barrier();
    r8 = *(volatile u32 *)r2;
    r10 = 0x102;
    memory_barrier();
    *(volatile u32 *)r7 = r8;
    if (r5 == 0) goto block_42006bf3;
    r6 = literal_42000640;  /* 0x3fcb7220 */
    r8 = 0;
    *(volatile u8 *)(sp + 11) = r8;
    r8 = *(volatile u32 *)(r6 + 8);
    r4 = sp + 11;
    if ((r8 & (1u << 0)) == 0) goto block_42006b85;
    r8 = literal_420006bc;  /* 0x600c10c0 */
    r12 = 0;
    memory_barrier();
    r11 = *(volatile u32 *)r8;
    r8 = literal_42000668;  /* 0x600c10d8 */
    r11 = r11 - 1;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = 1;
    r9 = r9 - 1;
    if (r9 != 0) r8 = r12;
    r9 = 1;
    r10 = *(volatile u8 *)r5;
    if (r11 != 0) r9 = r12;
    *(volatile u8 *)r4 = r8;
    r8 = r8 | r9;
    r8 = r10 | r8;
    *(volatile u8 *)r5 = r8;
    r11 = r4;
    r10 = 1;
    fn_esp_mprot_get_monitor_lock();
    if (r10 != 0) goto block_42006bf3;
    r8 = *(volatile u8 *)r5;
    r9 = *(volatile u8 *)r4;
    r8 = r8 | r9;
    *(volatile u8 *)r5 = r8;
    r8 = *(volatile u32 *)(r6 + 12);
    if (r8 < 2) goto block_42006b85;
    r12 = 1;
    r11 = r4;
    r10 = 1;
    fn_esp_mprot_get_monitor_lock();
    if (r10 != 0) goto block_42006bf3;
    r8 = *(volatile u8 *)r5;
    r9 = *(volatile u8 *)r4;
    r8 = r8 | r9;
    *(volatile u8 *)r5 = r8;
block_42006b85: ;
    r8 = *(volatile u32 *)(r6 + 8);
    if ((r8 & (1u << 1)) == 0) goto block_42006bec;
    r8 = literal_420006bc;  /* 0x600c10c0 */
    r12 = 0;
    memory_barrier();
    r11 = *(volatile u32 *)r8;
    r8 = literal_4200066c;  /* 0x600c10fc */
    r11 = r11 - 1;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r8 = 1;
    r9 = r9 - 1;
    if (r9 != 0) r8 = r12;
    r9 = 1;
    r10 = *(volatile u8 *)r5;
    if (r11 != 0) r9 = r12;
    *(volatile u8 *)r4 = r8;
    r8 = r8 | r9;
    r8 = r10 | r8;
    *(volatile u8 *)r5 = r8;
    r11 = r4;
    r10 = 2;
    fn_esp_mprot_get_monitor_lock();
    if (r10 != 0) goto block_42006bf3;
    r8 = *(volatile u8 *)r5;
    r9 = *(volatile u8 *)r4;
    r8 = r8 | r9;
    *(volatile u8 *)r5 = r8;
    r8 = *(volatile u32 *)(r6 + 12);
    if (r8 < 2) goto block_42006bec;
    r12 = 1;
    r11 = r4;
    r10 = 2;
    fn_esp_mprot_get_monitor_lock();
    if (r10 != 0) goto block_42006bf3;
    r8 = *(volatile u8 *)r5;
    r9 = *(volatile u8 *)r4;
    r8 = r8 | r9;
    *(volatile u8 *)r5 = r8;
block_42006bec: ;
    r8 = *(volatile u32 *)(r6 + 8);
    if ((r8 & (1u << 2)) != 0) goto block_42006c06;
block_42006bf1: ;
    r10 = 0;
block_42006bf3: ;
    memory_barrier();
    r9 = *(volatile u32 *)r7;
    memory_barrier();
    r8 = *(volatile u32 *)r2;
    if (r9 == r8) goto block_42006c6e;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_42006c06: ;
    r12 = 0;
    r11 = r4;
    r10 = 4;
    fn_esp_mprot_get_pms_lock();
    if (r10 != 0) goto block_42006bf3;
    r8 = *(volatile u8 *)r5;
    r9 = *(volatile u8 *)r4;
    r12 = 0;
    r8 = r8 | r9;
    *(volatile u8 *)r5 = r8;
    r11 = r4;
    r10 = 4;
    fn_esp_mprot_get_monitor_lock();
    if (r10 != 0) goto block_42006bf3;
    r8 = *(volatile u8 *)r5;
    r9 = *(volatile u8 *)r4;
    r8 = r8 | r9;
    *(volatile u8 *)r5 = r8;
    r8 = *(volatile u32 *)(r6 + 12);
    if (r8 < 2) goto block_42006bf1;
    r12 = 1;
    r11 = r4;
    r10 = 4;
    fn_esp_mprot_get_pms_lock();
    if (r10 != 0) goto block_42006bf3;
    r8 = *(volatile u8 *)r5;
    r9 = *(volatile u8 *)r4;
    r12 = 1;
    r8 = r8 | r9;
    *(volatile u8 *)r5 = r8;
    r11 = r4;
    r10 = 4;
    fn_esp_mprot_get_monitor_lock();
    if (r10 != 0) goto block_42006bf3;
    r8 = *(volatile u8 *)r5;
    r9 = *(volatile u8 *)r4;
    r8 = r8 | r9;
    *(volatile u8 *)r5 = r8;
    goto block_42006bf3;
block_42006c6e: ;
    r2 = r10;
    return;
}

/* 0x42006c74  esp_mprot_set_prot */
void fn_esp_mprot_set_prot(void)
{
    frame_allocate(64);
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    r7 = literal_420003b4;  /* 0x0010200c */
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    memory_barrier();
    *(volatile u32 *)(sp + 28) = r8;
    read_external(&r8, r7);
    if ((r8 & (1u << 0)) == 0) goto block_42006d05;
    read_external(&r8, r7);
    r8 = (r8 >> 0) & 0x1u;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_42006cac;
    r8 = literal_42000720;  /* rom_software_reset */
    invoke(r8);
    trap_invalid();
    trap_invalid();
    trap_invalid();
    trap_invalid();
    trap_invalid();
    trap_invalid();
    trap_invalid();
block_42006cac: ;
    read_external(&r8, r7);
    r8 = (r8 >> 0) & 0x1u;
    r8 = (r8 >> 0) & 0xffu;
    if (r8 != 0) goto block_42006ccb;
    r8 = literal_42000720;  /* rom_software_reset */
    invoke(r8);
    trap_invalid();
    trap_invalid();
    trap_invalid();
    trap_invalid();
    trap_invalid();
    trap_invalid();
    trap_invalid();
block_42006ccb: ;
    read_external(&r7, r7);
    r7 = (r7 >> 0) & 0x1u;
    r7 = (r7 >> 0) & 0xffu;
    if (r7 != 0) goto block_42006cea;
    r8 = literal_42000720;  /* rom_software_reset */
    invoke(r8);
    trap_invalid();
    trap_invalid();
    trap_invalid();
    trap_invalid();
    trap_invalid();
    trap_invalid();
    trap_invalid();
block_42006cea: ;
    r10 = 0;
block_42006cec: ;
    r8 = literal_42000088;  /* 0x3fcc68c8 */
    memory_barrier();
    r9 = *(volatile u32 *)(sp + 28);
    memory_barrier();
    r8 = *(volatile u32 *)r8;
    if (r9 != r8) goto block_42006cff;
    goto block_420073e9;
block_42006cff: ;
    r8 = literal_420000b0;  /* __stack_chk_fail */
    invoke(r8);
block_42006d05: ;
    if (r2 == 0) goto block_420073cd;
    r4 = *(volatile u32 *)(r2 + 8);
    if (r4 == 0) goto block_420073d3;
    r7 = *(volatile u32 *)(r2 + 12);
    r8 = r7 - 1;
    if (r8 < 2) goto block_42006d19;
    goto block_420073d9;
block_42006d19: ;
    r10 = *(volatile u32 *)(r2 + 16);
    fn_esp_mprot_cpuid_valid();
    if (r10 != 0) goto block_420073d9;
    if (r7 != 2) goto block_42006d2c;
    r10 = *(volatile u32 *)(r2 + 20);
    fn_esp_mprot_cpuid_valid();
    if (r10 != 0) goto block_420073d9;
block_42006d2c: ;
    r5 = (r4 >> 0) & 0x1u;
    if (r5 == 0) goto block_42006d4a;
    r6 = r2;
    r3 = r7 * 4u + r2;
block_42006d36: ;
    r12 = *(volatile u32 *)(r6 + 16);
    r11 = 0;
    r10 = 1;
    fn_esp_mprot_set_monitor_en();
    if (r10 != 0) goto block_42006cec;
    r6 = r6 + 4;
    if (r6 != r3) goto block_42006d36;
block_42006d4a: ;
    r6 = 2;
    r6 = r4 & r6;
    if (r6 == 0) goto block_42006d6e;
    r3 = r2;
    r8 = r7 * 4u + r2;
block_42006d56: ;
    r12 = *(volatile u32 *)(r3 + 16);
    r11 = 0;
    r10 = 2;
    *(volatile u32 *)(sp + 4) = r8;
    fn_esp_mprot_set_monitor_en();
    if (r10 != 0) goto block_42006cec;
    r8 = *(volatile u32 *)(sp + 4);
    r3 = r3 + 4;
    if (r8 != r3) goto block_42006d56;
block_42006d6e: ;
    r8 = 4;
    r8 = r4 & r8;
    *(volatile u32 *)(sp + 4) = r8;
    if (r8 == 0) goto block_42006d90;
    r4 = r2;
    r3 = r7 * 4u + r2;
block_42006d7c: ;
    r12 = *(volatile u32 *)(r4 + 16);
    r11 = 0;
    r10 = 4;
    fn_esp_mprot_set_monitor_en();
    if (r10 != 0) goto block_42006cec;
    r4 = r4 + 4;
    if (r3 != r4) goto block_42006d7c;
block_42006d90: ;
    r8 = *(volatile u8 *)r2;
    if (r8 == 0) goto block_42006e74;
    if (r5 == 0) goto block_42006de0;
    r8 = r7 * 4u + r2;
    r4 = r2;
    *(volatile u32 *)(sp + 8) = r8;
block_42006da0: ;
    r10 = 25;
    r3 = *(volatile u32 *)(r4 + 16);
    r8 = literal_4200029c;  /* esp_intr_disable_source */
    invoke(r8);
    r10 = 0;
    r11 = 85;
    if (r3 == 0) goto block_42006dba;
    r11 = 89;
    if (r3 == 1) goto block_42006dba;
    r11 = 99;
    r10 = -1;
block_42006dba: ;
    *(volatile u32 *)(sp + 12) = r11;
    fn_esp_mprot_ll_err_to_esp_err();
    if (r10 != 0) goto block_42006cec;
    r11 = *(volatile u32 *)(sp + 12);
    r12 = 25;
    r10 = r3;
    r8 = literal_42000228;  /* rom_intr_matrix_set */
    invoke(r8);
    r10 = 25;
    r8 = literal_420002a0;  /* esp_intr_enable_source */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 8);
    r4 = r4 + 4;
    if (r8 != r4) goto block_42006da0;
block_42006de0: ;
    if (r6 == 0) goto block_42006e2a;
    r8 = r7 * 4u + r2;
    r4 = r2;
    *(volatile u32 *)(sp + 8) = r8;
block_42006dea: ;
    r10 = 25;
    r3 = *(volatile u32 *)(r4 + 16);
    r8 = literal_4200029c;  /* esp_intr_disable_source */
    invoke(r8);
    r10 = 0;
    r11 = 86;
    if (r3 == 0) goto block_42006e04;
    r11 = 90;
    if (r3 == 1) goto block_42006e04;
    r11 = 99;
    r10 = 7;
block_42006e04: ;
    *(volatile u32 *)(sp + 12) = r11;
    fn_esp_mprot_ll_err_to_esp_err();
    if (r10 != 0) goto block_42006cec;
    r11 = *(volatile u32 *)(sp + 12);
    r12 = 25;
    r10 = r3;
    r8 = literal_42000228;  /* rom_intr_matrix_set */
    invoke(r8);
    r10 = 25;
    r8 = literal_420002a0;  /* esp_intr_enable_source */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 8);
    r4 = r4 + 4;
    if (r8 != r4) goto block_42006dea;
block_42006e2a: ;
    r8 = *(volatile u32 *)(sp + 4);
    if (r8 == 0) goto block_42006e74;
    r8 = r7 * 4u + r2;
    r4 = r2;
    *(volatile u32 *)(sp + 8) = r8;
block_42006e36: ;
    r10 = 25;
    r3 = *(volatile u32 *)(r4 + 16);
    r8 = literal_4200029c;  /* esp_intr_disable_source */
    invoke(r8);
    r10 = 0;
    r11 = 87;
    if (r3 == 0) goto block_42006e50;
    r11 = 91;
    if (r3 == 1) goto block_42006e50;
    r11 = 99;
    r10 = 7;
block_42006e50: ;
    *(volatile u32 *)(sp + 12) = r11;
    fn_esp_mprot_ll_err_to_esp_err();
    if (r10 != 0) goto block_42006cec;
    r11 = *(volatile u32 *)(sp + 12);
    r12 = 25;
    r10 = r3;
    r8 = literal_42000228;  /* rom_intr_matrix_set */
    invoke(r8);
    r10 = 25;
    r8 = literal_420002a0;  /* esp_intr_enable_source */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 8);
    r4 = r4 + 4;
    if (r4 != r8) goto block_42006e36;
block_42006e74: ;
    r8 = r6 >> 1;
    r8 = r8 | r5;
    *(volatile u32 *)(sp + 8) = r8;
    if (r8 == 0) goto block_420073df;
    r4 = *(volatile u32 *)(r2 + 4);
    if (r4 != 0) goto block_42006e86;
    r4 = literal_420006c0;  /* 0x403a7100 */
block_42006e86: ;
    r11 = literal_4200065c;  /* 0x600c10cc */
    r10 = r4;
    fn_memprot_ll_set_iram0_split_line();
    fn_esp_mprot_ll_err_to_esp_err();
    if (r10 != 0) goto block_42006cec;
    r11 = literal_42000658;  /* 0x600c10c8 */
    r10 = r4;
    fn_memprot_ll_set_iram0_split_line();
    fn_esp_mprot_ll_err_to_esp_err();
    if (r10 != 0) goto block_42006cec;
    r11 = literal_42000654;  /* 0x600c10c4 */
    r10 = r4;
    fn_memprot_ll_set_iram0_split_line();
    fn_esp_mprot_ll_err_to_esp_err();
    if (r10 != 0) goto block_42006cec;
    r3 = literal_420006c4;  /* 0xff910000 */
    r11 = literal_42000660;  /* 0x600c10d0 */
    r3 = r4 + r3;
    r10 = r3;
    fn_memprot_ll_set_dram0_split_line();
    fn_esp_mprot_ll_err_to_esp_err();
    if (r10 != 0) goto block_42006cec;
    r11 = literal_42000664;  /* 0x600c10d4 */
    r10 = r3;
    fn_memprot_ll_set_dram0_split_line();
    fn_esp_mprot_ll_err_to_esp_err();
    if (r10 != 0) goto block_42006cec;
    if (r5 != 0) goto block_4200703c;
block_42006ed4: ;
    r8 = literal_42000684;  /* 0x600c1100 */
    r10 = -4;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r9 = r9 & r10;
    r10 = 1;
    r9 = r9 | r10;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r10 = 12;
    r9 = r9 | r10;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r10 = 48;
    r9 = r9 | r10;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r10 = 192;
    r9 = r9 | r10;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
block_42006f19: ;
    r8 = *(volatile u32 *)(sp + 4);
    if (r8 == 0) goto block_42006f55;
block_42006f1d: ;
    r8 = r7 * 4u + r2;
    r3 = r2;
    *(volatile u32 *)(sp + 12) = r8;
block_42006f24: ;
    r13 = *(volatile u32 *)(r3 + 16);
    r12 = literal_420006c8;  /* 0x600fe000 */
    r11 = 1;
    r10 = 4;
    fn_esp_mprot_set_split_addr();
    if (r10 != 0) goto block_42006cec;
    r12 = *(volatile u32 *)(r3 + 16);
    r11 = 5;
    r10 = 0x100;
    fn_esp_mprot_set_pms_area();
    if (r10 != 0) goto block_42006cec;
    r12 = *(volatile u32 *)(r3 + 16);
    r11 = 3;
    r10 = 0x200;
    fn_esp_mprot_set_pms_area();
    if (r10 != 0) goto block_42006cec;
    r8 = *(volatile u32 *)(sp + 12);
    r3 = r3 + 4;
    if (r8 != r3) goto block_42006f24;
block_42006f55: ;
    if (r5 == 0) goto block_42006f7d;
    r8 = r7 * 4u + r2;
    r3 = r2;
    *(volatile u32 *)(sp + 12) = r8;
block_42006f5e: ;
    r11 = *(volatile u32 *)(r3 + 16);
    r10 = 1;
    fn_esp_mprot_monitor_clear_intr();
    if (r10 != 0) goto block_42006cec;
    r12 = *(volatile u32 *)(r3 + 16);
    r11 = 1;
    r10 = 1;
    fn_esp_mprot_set_monitor_en();
    if (r10 != 0) goto block_42006cec;
    r8 = *(volatile u32 *)(sp + 12);
    r3 = r3 + 4;
    if (r8 != r3) goto block_42006f5e;
block_42006f7d: ;
    if (r6 == 0) goto block_42006fa5;
    r8 = r7 * 4u + r2;
    r3 = r2;
    *(volatile u32 *)(sp + 12) = r8;
block_42006f86: ;
    r11 = *(volatile u32 *)(r3 + 16);
    r10 = 2;
    fn_esp_mprot_monitor_clear_intr();
    if (r10 != 0) goto block_42006cec;
    r12 = *(volatile u32 *)(r3 + 16);
    r11 = 1;
    r10 = 2;
    fn_esp_mprot_set_monitor_en();
    if (r10 != 0) goto block_42006cec;
    r8 = *(volatile u32 *)(sp + 12);
    r3 = r3 + 4;
    if (r3 != r8) goto block_42006f86;
block_42006fa5: ;
    r8 = *(volatile u32 *)(sp + 4);
    if (r8 == 0) goto block_42006fcf;
    r8 = r7 * 4u + r2;
    r3 = r2;
    *(volatile u32 *)(sp + 12) = r8;
block_42006fb0: ;
    r11 = *(volatile u32 *)(r3 + 16);
    r10 = 4;
    fn_esp_mprot_monitor_clear_intr();
    if (r10 != 0) goto block_42006cec;
    r12 = *(volatile u32 *)(r3 + 16);
    r11 = 1;
    r10 = 4;
    fn_esp_mprot_set_monitor_en();
    if (r10 != 0) goto block_42006cec;
    r8 = *(volatile u32 *)(sp + 12);
    r3 = r3 + 4;
    if (r8 != r3) goto block_42006fb0;
block_42006fcf: ;
    r8 = *(volatile u8 *)(r2 + 1);
    if (r8 == 0) goto block_420070e7;
    if (r5 == 0) goto block_42007004;
    r9 = literal_420006bc;  /* 0x600c10c0 */
    r8 = 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    r9 = literal_42000668;  /* 0x600c10d8 */
    r3 = r2;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    r8 = r7 * 4u + r2;
block_42006fee: ;
    r11 = *(volatile u32 *)(r3 + 16);
    r10 = 1;
    *(volatile u32 *)(sp + 12) = r8;
    fn_esp_mprot_set_monitor_lock();
    if (r10 != 0) goto block_42006cec;
    r8 = *(volatile u32 *)(sp + 12);
    r3 = r3 + 4;
    if (r3 != r8) goto block_42006fee;
block_42007004: ;
    if (r6 == 0) goto block_420070c0;
    r9 = literal_420006bc;  /* 0x600c10c0 */
    r8 = 1;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    r9 = literal_4200066c;  /* 0x600c10fc */
    r3 = r2;
    memory_barrier();
    *(volatile u32 *)r9 = r8;
    r8 = r7 * 4u + r2;
block_4200701e: ;
    r11 = *(volatile u32 *)(r3 + 16);
    r10 = 2;
    *(volatile u32 *)(sp + 12) = r8;
    fn_esp_mprot_set_monitor_lock();
    if (r10 != 0) goto block_42006cec;
    r8 = *(volatile u32 *)(sp + 12);
    r3 = r3 + 4;
    if (r3 != r8) goto block_4200701e;
    r8 = *(volatile u32 *)(sp + 4);
    if (r8 != 0) goto block_420070c4;
    goto block_420070ec;
block_4200703c: ;
    r8 = literal_42000680;  /* 0x600c10e0 */
    r10 = -1;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r10 = r10 - 28672;
    r9 = r9 & r10;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r10 = literal_42000688;  /* 0xfffc7fff */
    r9 = r9 & r10;
    r10 = 5;
    r10 = r10 << 15;
    r9 = r9 | r10;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r10 = -8;
    r9 = r9 & r10;
    r10 = 5;
    r9 = r9 | r10;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r10 = -57;
    r9 = r9 & r10;
    r10 = 40;
    r9 = r9 | r10;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r10 = -449;
    r9 = r9 & r10;
    r10 = 0x140;
    r9 = r9 | r10;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    r10 = -1;
    r10 = r10 - 3584;
    r9 = r9 & r10;
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    if (r6 != 0) goto block_42006ed4;
    goto block_42006f19;
block_420070c0: ;
    r8 = *(volatile u32 *)(sp + 4);
    if (r8 == 0) goto block_420070e7;
block_420070c4: ;
    r8 = r7 * 4u + r2;
    r3 = r2 | r2;
    *(volatile u32 *)(sp + 4) = r8;
block_420070cc: ;
    r11 = *(volatile u32 *)(r3 + 16);
    r10 = 4;
    fn_esp_mprot_set_pms_lock();
    if (r10 != 0) goto block_42006cec;
    r11 = *(volatile u32 *)(r3 + 16);
    r10 = 4;
    fn_esp_mprot_set_monitor_lock();
    if (r10 != 0) goto block_42006cec;
    r8 = *(volatile u32 *)(sp + 4);
    r3 = r3 + 4;
    if (r8 != r3) goto block_420070cc;
block_420070e7: ;
    r8 = *(volatile u32 *)(sp + 8);
    if (r8 == 0) goto block_4200737a;
block_420070ec: ;
    r3 = sp + 24;
    r11 = r3;
    r10 = r4;
    fn_memprot_ll_prepare_iram0_split_line_regval();
    r8 = literal_42000654;  /* 0x600c10c4 */
    r11 = *(volatile u32 *)r3;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    if (r11 == r9) goto block_42007117;
    memory_barrier();
    r12 = *(volatile u32 *)r8;
    r10 = literal_420006cc;  /* 0x3c0512c2 */
block_4200710b: ;
    r8 = literal_42000074;  /* rom_ets_printf */
    invoke(r8);
block_42007111: ;
    r8 = literal_4200027c;  /* abort */
    invoke(r8);
block_42007117: ;
    r8 = literal_42000658;  /* 0x600c10c8 */
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    if (r11 == r9) goto block_4200712d;
    memory_barrier();
    r12 = *(volatile u32 *)r8;
    r10 = literal_420006d0;  /* 0x3c05131f */
    goto block_4200710b;
block_4200712d: ;
    r8 = literal_4200065c;  /* 0x600c10cc */
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    if (r11 == r9) goto block_42007143;
    memory_barrier();
    r12 = *(volatile u32 *)r8;
    r10 = literal_420006d4;  /* 0x3c05137d */
    goto block_4200710b;
block_42007143: ;
    r10 = literal_420006c4;  /* 0xff910000 */
    r11 = r3 | r3;
    r10 = r4 + r10;
    fn_memprot_ll_prepare_dram0_split_line_regval();
    r8 = literal_42000660;  /* 0x600c10d0 */
    r11 = *(volatile u32 *)r3;
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    if (r11 == r9) goto block_42007168;
    memory_barrier();
    r12 = *(volatile u32 *)r8;
    r10 = literal_420006d8;  /* 0x3c0513db */
    goto block_4200710b;
block_42007168: ;
    r8 = literal_42000664;  /* 0x600c10d4 */
    memory_barrier();
    r9 = *(volatile u32 *)r8;
    if (r11 == r9) goto block_4200717e;
    memory_barrier();
    r12 = *(volatile u32 *)r8;
    r10 = literal_420006dc;  /* 0x3c051439 */
    goto block_4200710b;
block_4200717e: ;
    r12 = -1;
    r11 = r3 | r3;
    r10 = 1;
    fn_esp_mprot_get_pms_area();
    if (r10 != 0) goto block_42006cec;
    r12 = *(volatile u32 *)r3;
    if (r12 == 5) goto block_4200719a;
    r10 = literal_420006e0;  /* 0x3c051497 */
    r11 = 5;
    goto block_4200710b;
block_4200719a: ;
    r12 = -1;
    r11 = r3 | r3;
    r10 = 2;
    fn_esp_mprot_get_pms_area();
    if (r10 != 0) goto block_42006cec;
    r12 = *(volatile u32 *)r3;
    if (r12 == 5) goto block_420071b6;
    r10 = literal_420006e4;  /* 0x3c0514f1 */
    r11 = 5;
    goto block_4200710b;
block_420071b6: ;
    r12 = -1;
    r11 = r3 | r3;
    r10 = 4;
    fn_esp_mprot_get_pms_area();
    if (r10 != 0) goto block_42006cec;
    r12 = *(volatile u32 *)r3;
    if (r12 == 5) goto block_420071d2;
    r10 = literal_420006e8;  /* 0x3c05154b */
    r11 = 5;
    goto block_4200710b;
block_420071d2: ;
    r12 = -1;
    r11 = r3 | r3;
    r10 = 8;
    fn_esp_mprot_get_pms_area();
    if (r10 != 0) goto block_42006cec;
    r4 = *(volatile u32 *)r3;
    if (r4 == 0) goto block_420071ef;
    r10 = literal_420006ec;  /* 0x3c0515a5 */
    r12 = r4;
    r11 = 0;
    goto block_4200710b;
block_420071ef: ;
    r12 = -1;
    r11 = r3 | r3;
    r10 = 16;
    fn_esp_mprot_get_pms_area();
    if (r10 != 0) goto block_42006cec;
    r12 = *(volatile u32 *)r3;
    if (r12 == 1) goto block_4200720b;
    r10 = literal_420006f0;  /* 0x3c0515ff */
    r11 = 1;
    goto block_4200710b;
block_4200720b: ;
    r12 = -1;
    r11 = r3 | r3;
    r10 = 32;
    fn_esp_mprot_get_pms_area();
    if (r10 != 0) goto block_42006cec;
    r12 = *(volatile u32 *)r3;
    if (r12 == 3) goto block_42007227;
    r10 = literal_420006f4;  /* 0x3c051659 */
    r11 = 3;
    goto block_4200710b;
block_42007227: ;
    r12 = -1;
    r11 = r3 | r3;
    r10 = 64;
    fn_esp_mprot_get_pms_area();
    if (r10 != 0) goto block_42006cec;
    r12 = *(volatile u32 *)r3;
    if (r12 == 3) goto block_42007243;
    r10 = literal_420006f8;  /* 0x3c0516b3 */
    r11 = 3;
    goto block_4200710b;
block_42007243: ;
    r12 = -1;
    r11 = r3 | r3;
    r10 = 128;
    fn_esp_mprot_get_pms_area();
    if (r10 != 0) goto block_42006cec;
    r12 = *(volatile u32 *)r3;
    if (r12 == 3) goto block_42007260;
    r10 = literal_420006fc;  /* 0x3c05170d */
    r11 = 3;
    goto block_4200710b;
block_42007260: ;
    r3 = r2 + 16;
    r9 = r3;
    r8 = 0;
    r11 = sp + 22;
    if (r5 != 0) goto block_4200729e;
block_4200726c: ;
    r9 = r3 | r3;
    r8 = 0;
    r11 = sp + 22;
block_42007275: ;
    r12 = *(volatile u32 *)r9;
    r10 = 2;
    *(volatile u32 *)(sp + 8) = r8;
    *(volatile u32 *)(sp + 4) = r9;
    fn_esp_mprot_get_monitor_en();
    if (r10 != 0) goto block_42006cec;
    r10 = *(volatile u8 *)(sp + 22);
    r11 = sp + 22;
    r9 = *(volatile u32 *)(sp + 4);
    r8 = *(volatile u32 *)(sp + 8);
    if (r10 != 0) goto block_42007301;
    r8 = r8 * 4u + r2;
    r11 = *(volatile u32 *)(r8 + 16);
    r10 = literal_42000704;  /* 0x3c0517c2 */
    goto block_420072c3;
block_4200729c: ;
    r8 = 1;
block_4200729e: ;
    r12 = *(volatile u32 *)r9;
    r10 = 1;
    *(volatile u32 *)(sp + 8) = r8;
    *(volatile u32 *)(sp + 4) = r9;
    fn_esp_mprot_get_monitor_en();
    if (r10 != 0) goto block_42006cec;
    r10 = *(volatile u8 *)(sp + 22);
    r11 = sp + 22;
    r9 = *(volatile u32 *)(sp + 4);
    r8 = *(volatile u32 *)(sp + 8);
    if (r10 != 0) goto block_420072cc;
    r8 = r8 * 4u + r2;
    r11 = *(volatile u32 *)(r8 + 16);
    r10 = literal_42000700;  /* 0x3c051767 */
block_420072c3: ;
    r8 = literal_42000074;  /* rom_ets_printf */
    invoke(r8);
    goto block_42007111;
block_420072cc: ;
    r8 = r8 + 1;
    r9 = r9 + 4;
    if (r8 < r7) goto block_4200729c;
    if (r6 != 0) goto block_4200726c;
block_420072d6: ;
    r8 = *(volatile u8 *)(r2 + 1);
    if (r8 == 0) goto block_4200737a;
    r9 = literal_420006bc;  /* 0x600c10c0 */
    r11 = sp + 23;
    if (r5 != 0) goto block_4200730d;
block_420072e4: ;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r10 = 0;
    r12 = r8 - 1;
    r9 = 1;
    if (r12 != 0) r9 = r10;
    *(volatile u8 *)r11 = r9;
    if (r8 != 1) goto block_420072fb;
    goto block_4200738a;
block_420072fb: ;
    r10 = literal_42000714;  /* 0x3c05194b */
    goto block_4200733e;
block_42007301: ;
    r8 = r8 + 1;
    r9 = r9 + 4;
    if (r8 >= r7) goto block_420072d6;
    r8 = 1;
    goto block_42007275;
block_4200730d: ;
    memory_barrier();
    r8 = *(volatile u32 *)r9;
    r12 = 0;
    r13 = r8 - 1;
    r10 = 1;
    if (r13 != 0) r10 = r12;
    *(volatile u8 *)r11 = r10;
    r10 = literal_42000708;  /* 0x3c05181d */
    if (r8 != 1) goto block_4200733e;
    r10 = literal_42000668;  /* 0x600c10d8 */
    r5 = 0;
    memory_barrier();
    r10 = *(volatile u32 *)r10;
    r13 = r10 - 1;
    if (r13 != 0) r8 = r12;
    *(volatile u8 *)r11 = r8;
    r8 = r3;
    if (r10 == 1) goto block_42007349;
    r10 = literal_4200070c;  /* 0x3c051881 */
block_4200733e: ;
    r8 = literal_42000074;  /* rom_ets_printf */
    invoke(r8);
    goto block_42007111;
block_42007347: ;
    r5 = 1;
block_42007349: ;
    r12 = *(volatile u32 *)r8;
    r10 = 1;
    *(volatile u32 *)(sp + 4) = r8;
    fn_esp_mprot_get_monitor_lock();
    if (r10 != 0) goto block_42006cec;
    r10 = *(volatile u8 *)(sp + 23);
    r11 = sp + 23;
    r8 = *(volatile u32 *)(sp + 4);
    r9 = literal_420006bc;  /* 0x600c10c0 */
    if (r10 != 0) goto block_42007370;
    r5 = r5 * 4u + r2;
    r11 = *(volatile u32 *)(r5 + 16);
    r10 = literal_42000710;  /* 0x3c0518e2 */
    goto block_420072c3;
block_42007370: ;
    r5 = r5 + 1;
    r8 = r8 + 4;
    if (r5 < r7) goto block_42007347;
    if (r6 != 0) goto block_420072e4;
block_4200737a: ;
    r10 = literal_42000640;  /* 0x3fcb7220 */
    r12 = 24;
    r11 = r2;
    r8 = literal_42000084;  /* rom_memcpy */
    invoke(r8);
    goto block_42006cea;
block_4200738a: ;
    r9 = literal_4200066c;  /* 0x600c10fc */
    memory_barrier();
    r9 = *(volatile u32 *)r9;
    r12 = r9 - 1;
    if (r12 != 0) r8 = r10;
    *(volatile u8 *)r11 = r8;
    if (r9 == 1) goto block_420073ac;
    r10 = literal_42000718;  /* 0x3c0519af */
    goto block_4200733e;
block_420073a3: ;
    r4 = r4 + 1;
    r3 = r3 + 4;
    if (r4 >= r7) goto block_4200737a;
    r4 = 1;
block_420073ac: ;
    r12 = *(volatile u32 *)r3;
    r10 = 2;
    fn_esp_mprot_get_monitor_lock();
    if (r10 != 0) goto block_42006cec;
    r8 = *(volatile u8 *)(sp + 23);
    r11 = sp + 23;
    if (r8 != 0) goto block_420073a3;
    r4 = r4 * 4u + r2;
    r11 = *(volatile u32 *)(r4 + 16);
    r10 = literal_4200071c;  /* 0x3c051a10 */
    goto block_420072c3;
block_420073cd: ;
    r10 = 0x102;
    goto block_42006cec;
block_420073d3: ;
    r10 = 0x101;
    goto block_42006cec;
block_420073d9: ;
    r10 = literal_4200063c;  /* 0x0000d008 */
    goto block_42006cec;
block_420073df: ;
    r8 = *(volatile u32 *)(sp + 4);
    r4 = 0;
    if (r8 != 0) goto block_42006f1d;
    goto block_42006fcf;
block_420073e9: ;
    r2 = r10;
    return;
}
