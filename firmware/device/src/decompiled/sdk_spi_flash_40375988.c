/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x40375988. 0 conflicting call view(s).
 * SHA-256 85ea3184cb3b7106aad5684fd29e5da4d079f0f5632453836e6038ec5a83ff8c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40375988 FUN_40375988 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_cache_disable(void)
{
  fw_spi_flash_disable_interrupts_caches_and_other_cpu();
  return;
}

/* Native entry 0x40375990. 0 conflicting call view(s).
 * SHA-256 84177cba5602cba4f3a424876b18281c29cf2ba50eacc05eb8cffbc9ade8d45f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40375990 FUN_40375990 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi1_start(int param_1, uint param_2)
{
  if ((param_2 & 2) != 0) {
    fw_flash_mmap_lock_freeze();
  }
  fw_cache_disable();
  *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xfffffff1 | 6;
  *(uint *)(param_1 + 0x10) = param_2;
  return 0;
}

/* Native entry 0x403759b8. 0 conflicting call view(s).
 * SHA-256 c531e6e36976731a9d0a72d7905a37a6d560e406a09e9f84c70feb7c03d84cef */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403759b8 FUN_403759b8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_cache_enable(void)
{
  fw_spi_flash_enable_interrupts_caches_and_other_cpu();
  return;
}

/* Native entry 0x403759c0. 2 conflicting call view(s).
 * SHA-256 bfb092c185b22689d8059462d35a5bc48f59473d0840fd1ba2a838a84cfb5781 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403759c0 FUN_403759c0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi1_end(int param_1)
{
  undefined4 uVar1;
  uint uVar2;

  if ((*(uint *)(param_1 + 4) >> 1 & 7) != 3) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  uVar2 = *(uint *)(param_1 + 0x10);
  fw_cache_enable();
  if ((uVar2 & 2) != 0) {
    fw_flash_mmap_lock_unfreeze();
  }
  uVar1 = fw_esp_system_get_time__gh_args0_r32();
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  return 0;
}

/* Native entry 0x403759f4. 0 conflicting call view(s).
 * SHA-256 55929f12f44bc7f956f21a8bf402427406229a7c48e3f624b8e4f99be9e15806 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403759f4 FUN_403759f4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_end(void)
{
  fw_cache_hal_resume(1,2);
  return 0;
}

/* Native entry 0x40375a08. 0 conflicting call view(s).
 * SHA-256 798d88c0c2f102d6fd2676a92e00df7fcaaaafcb33c436b0fe7fcde06b6e550d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40375a08 FUN_40375a08 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_start(void)
{
  fw_cache_hal_suspend(1,2);
  return 0;
}

/* Native entry 0x40375a1c. 0 conflicting call view(s).
 * SHA-256 b122bbb7b1f665e1c9f6a4ce6e79ce2e636131bfb725a52f3138e3fac74a7620 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40375a1c FUN_40375a1c */

void fw_spi_flash_disable_cache_constprop_0(void)
{
  fw_esp_cache_suspend_ext_mem_cache();
  return;
}

/* Native entry 0x40375a2c. 0 conflicting call view(s).
 * SHA-256 b122bbb7b1f665e1c9f6a4ce6e79ce2e636131bfb725a52f3138e3fac74a7620 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40375a2c FUN_40375a2c */

void fw_spi_flash_restore_cache_constprop_0(void)
{
  fw_esp_cache_resume_ext_mem_cache();
  return;
}

/* Native entry 0x40375a3c. 0 conflicting call view(s).
 * SHA-256 0a63f33540113eb0b847efd7bf493e3d4fffe0b638d958be779dce55b552cf14 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40375a3c FUN_40375a3c */

/* WARNING: Removing unreachable block (ram,0x40375a69) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_spi_flash_op_block_func(void)
{
  fw_vTaskSuspendAll();
  fw_esp_intr_noniram_disable();
  memw();
  memw();
  do {
    memw();
  } while( true );
}

/* Native entry 0x40375a78. 1 conflicting call view(s).
 * SHA-256 42164c39ed2d0150d4e0fb186cecd22d347368a0d7ba15e53dc12178829ed90a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40375a78 FUN_40375a78 */

void fw_spi_flash_disable_interrupts_caches_and_other_cpu(void)
{
  int iVar1;
  uint uVar2;

  iVar1 = fw_esp_task_stack_is_sane_cache_disabled();
  if (iVar1 != 0) {
    fw_spi_flash_op_lock();
    uVar2 = rsr_prid();
    uVar2 = uVar2 >> 0xd & 1;
    memw();
    if (DAT_3fcb7164 == 0xffffffff) {
      memw();
      DAT_3fcb7164 = uVar2;
      iVar1 = fw_xTaskGetSchedulerState();
      if (iVar1 == 1) {
        if (uVar2 != 0) goto LAB_40375a81;
      }
      else {
        while( true ) {
          fw_vTaskSuspendAll();
          uVar2 = rsr_prid();
          DAT_3fcb7164 = uVar2 >> 0xd & 1;
          memw();
          memw();
          DAT_3fcc6843 = '\0';
          iVar1 = fw_esp_ipc_call_nonblocking(DAT_3fcb7164 == 0,fw_spi_flash_op_block_func,DAT_3fcb7164 == 0);
          if (iVar1 == 0) break;
          fw_xTaskResumeAll();
        }
        do {
          memw();
        } while (DAT_3fcc6843 == '\0');
      }
      fw_esp_intr_noniram_disable();
      fw_spi_flash_disable_cache_constprop_0();
      return;
    }
  }
LAB_40375a81:
                    /* WARNING: Subroutine does not return */
  fw___assert_func__gh_args4(0,0,0,0);
}

/* Native entry 0x40375b00. 1 conflicting call view(s).
 * SHA-256 1cfab0f9ae6783a6555ff456ba7374eeba2b89a36d2a9c2d5544eaee90c5a77f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40375b00 FUN_40375b00 */

void fw_spi_flash_enable_interrupts_caches_and_other_cpu(void)
{
  uint uVar1;
  int iVar2;
  uint uVar3;

  uVar1 = DAT_3fcb7164;
  uVar3 = rsr_prid();
  memw();
  if ((DAT_3fcb7164 != (uVar3 >> 0xd & 1)) || ((iVar2 = fw_xTaskGetSchedulerState(), iVar2 == 1 && (uVar1 != 0)))
     ) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  memw();
  DAT_3fcb7164 = 0xffffffff;
  fw_spi_flash_restore_cache_constprop_0();
  iVar2 = fw_xTaskGetSchedulerState();
  if (iVar2 != 1) {
    memw();
    DAT_3fcc6842 = 1;
  }
  fw_esp_intr_noniram_enable();
  iVar2 = fw_xTaskGetSchedulerState();
  if (iVar2 != 1) {
    fw_xTaskResumeAll();
  }
  fw_spi_flash_op_unlock();
  return;
}

/* Native entry 0x40375b5c. 0 conflicting call view(s).
 * SHA-256 cb6a4b5b7f7db0f6d235e6a65676615939b89b4b5e071fb23271c9a4219c2f49 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40375b5c FUN_40375b5c */

void fw_spi_flash_enable_cache(void)
{
  fw_spi_flash_restore_cache_constprop_0();
  return;
}

/* Native entry 0x40375b64. 0 conflicting call view(s).
 * SHA-256 4100d22fc0d35432a472df35830b599c8473a73c33be4e8ce8a7a1e10d1fb7b6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40375b64 FUN_40375b64 */

undefined4 fw_spi_flash_cache_enabled(void)
{
  undefined4 uVar1;

  uVar1 = fw_cache_hal_is_cache_enabled(1,2);
  return uVar1;
}

/* Native entry 0x40375b78. 1 conflicting call view(s).
 * SHA-256 600b9c410845ea4c746401c9b8ef6cc23590f63f2eb87bd7b994b0099ca9bc40 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40375b78 FUN_40375b78 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

bool fw_is_page_mapped_in_cache(undefined4 param_1, int *param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      int local_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  *param_2 = 0;
  iVar1 = fw_esp_mmu_paddr_find_caps__gh_args1(param_1);
  if (iVar1 == 0) {
    frame.local_28 = iVar1;
    fw_mmu_hal_paddr_to_vaddr(0,param_1,1,1,&frame.local_28);
    *param_2 = frame.local_28;
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1 == 0;
}

/* Native entry 0x40375bd8. 0 conflicting call view(s).
 * SHA-256 232d67ad417ede53cf4d93161d89eda518ad1d8a71277a7e5aa4adfb6787d7b1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40375bd8 FUN_40375bd8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_spi_flash_check_and_flush_cache(uint param_1, int param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      int iStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  uVar5 = (param_1 >> 0x10) * 0x10000;
  iVar4 = 0;
  uVar2 = uVar5 + (param_2 + 0xffff + param_1 + (param_1 >> 0x10) * -0x10000 & 0xffff0000);
  do {
    if (uVar2 <= uVar5) {
LAB_40375c1b:
      memw();
      memw();
      if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
        fw___stack_chk_fail();
      }
      return iVar4;
    }
    if (*(uint *)(DAT_3fceffe4 + 4) <= uVar5) {
      iVar4 = 0;
      goto LAB_40375c1b;
    }
    iVar3 = fw_is_page_mapped_in_cache(uVar5,&frame.iStack_28);
    iVar1 = frame.iStack_28;
    if ((iVar3 != 0) && (frame.iStack_28 != 0)) {
      fw_esp_cache_sync_ops_enter_critical_section();
      fw_cache_hal_invalidate_addr(iVar1,0x10000);
      fw_esp_cache_sync_ops_exit_critical_section();
      iVar4 = iVar3;
    }
    uVar5 = uVar5 + 0x10000;
  } while( true );
}

/* Native entry 0x40375c5c. 0 conflicting call view(s).
 * SHA-256 0b43c5df253a0cb7b889a85eae934b28fac629f1b8a66e9c1dd5ecbfb6f93c1c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40375c5c FUN_40375c5c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_spi_flash_guard_set(undefined4 param_1)
{
  DAT_3fcc6864 = param_1;
  return;
}

/* Native entry 0x40375c68. 0 conflicting call view(s).
 * SHA-256 76c24ddb6a24a09bdff9afa8c02e25cbf821074ae03dce2a0bb845d29fa37351 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40375c68 FUN_40375c68 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_esp_mspi_pin_init(void)
{
  int iVar1;

  iVar1 = fw_bootloader_flash_is_octal_mode_enabled();
  if (iVar1 != 0) {
    FUN_40000894();
    fw_mspi_timing_set_pin_drive_strength();
  }
  return;
}

/* Native entry 0x40375c80. 0 conflicting call view(s).
 * SHA-256 6941bcf982878bc77de6661cdeff9aa67020d4b79501ca3825d86dad002fb268 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40375c80 FUN_40375c80 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_init_chip_state(void)
{
  int iVar1;
  undefined4 uVar2;

  iVar1 = fw_bootloader_flash_is_octal_mode_enabled();
  if (iVar1 == 0) {
    uVar2 = fw_spi_flash_enable_high_performance_mode();
  }
  else {
    uVar2 = fw_esp_opiflash_init(*DAT_3fceffe4__ptr);
  }
  return uVar2;
}

/* Native entry 0x40375ca0. 0 conflicting call view(s).
 * SHA-256 8195026987918252d8c9c5313f0ff12f62e3efdaa0346b518901486636269110 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40375ca0 FUN_40375ca0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_read_id_core(int *param_1, int *param_2, int param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      int local_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  iVar1 = fw_esp_flash_chip_driver_initialized(param_1);
  iVar2 = (**(code **)PTR_PTR_3fcb8ce0)(param_1);
  if (iVar2 == 0) {
    if ((iVar1 == 0) ||
       (pcVar3 = *(code **)(param_1[1] + 0x60), piVar4 = param_1, pcVar3 == (code *)0x0)) {
      piVar4 = (int *)*param_1;
      pcVar3 = *(code **)(*piVar4 + 8);
    }
    iVar1 = (*pcVar3)(piVar4,param_2);
    if ((iVar1 == 0) && (param_3 != 0)) {
      iVar1 = (*pcVar3)(piVar4,&frame.local_28);
      if ((iVar1 == 0) && (*param_2 != frame.local_28)) {
        iVar1 = 0x6003;
      }
    }
    iVar2 = (**(code **)(PTR_PTR_3fcb8ce0 + 4))(param_1,iVar1);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar2;
}

/* Native entry 0x40387fb4. 0 conflicting call view(s).
 * SHA-256 92c9598ac7519d458b9e367d0d7b28064c9bff38bae50b088825d1dda27f16a4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387fb4 FUN_40387fb4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_esp_mspi_32bit_address_flash_feature_check(void)
{
  return 0;
}

/* Native entry 0x4039e6e8. 1 conflicting call view(s).
 * SHA-256 270ab8f20cb2bf3999c640802993af01549b66c0de1a3cfd4f1362815054f30d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039e6e8 FUN_4039e6e8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_check_chip_pointer_default(int *param_1)
{
  int iVar1;

  iVar1 = DAT_3fcc6838;
  if (((*param_1 == 0) && (*param_1 = DAT_3fcc6838, iVar1 == 0)) ||
     (iVar1 = fw_esp_flash_chip_driver_initialized__gh_args0(), iVar1 == 0)) {
    return 0x6003;
  }
  return 0;
}

/* Native entry 0x4039e70c. 0 conflicting call view(s).
 * SHA-256 8e6060752cd01245d5d04fcea702c8189b9d9d1029a9b5249120b794894c5da0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039e70c FUN_4039e70c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_detect_spi_flash_chip(int param_1)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;

  uVar3 = *(undefined4 *)(param_1 + 0x18);
  piVar4 = (int *)PTR_PTR_3fcb713c;
  while( true ) {
    iVar1 = *piVar4;
    iVar2 = fw_esp_flash_chip_driver_initialized(param_1);
    if (iVar1 == 0) break;
    if (iVar2 != 0) goto LAB_4039e726;
    *(int *)(param_1 + 4) = iVar1;
    iVar1 = fw_spiflash_start_read(param_1);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = (**(code **)(*(int *)(param_1 + 4) + 8))(param_1,uVar3);
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 4) = 0;
    }
    piVar4 = piVar4 + 1;
    iVar1 = (**(code **)(PTR_PTR_3fcb8ce0 + 4))(param_1,0);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  if (iVar2 == 0) {
    return 0x105;
  }
LAB_4039e726:
  if (2 < DAT_3fcb71dc) {
    uVar3 = fw_esp_log_timestamp();
    ets_printf("I (%lu) %s: detected chip: %s\n",uVar3,s_9_spi_flash_3fcb8cf2 + 2,
               **(undefined4 **)(param_1 + 4));
  }
  return 0;
}

/* Native entry 0x4039e788. 0 conflicting call view(s).
 * SHA-256 fbda58cc3a92b354b12f1387a59c3d0cabe3104db9e0add7ba45ee26602fb324 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039e788 FUN_4039e788 */

bool fw_esp_flash_chip_driver_initialized(int param_1)
{
  return *(int *)(param_1 + 4) != 0;
}

/* Native entry 0x4039e794. 1 conflicting call view(s).
 * SHA-256 2b92aa31ffa78cc42a32a148acb3fe0b59662f80e33bb971476c0cfae7d7d32b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039e794 FUN_4039e794 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_esp_flash_erase_region(int param_1, uint param_2, uint param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x50. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_4c[4];
      uint uStack_4c;
      byte pad_1_local_34[20];
      int local_34;
      int iStack_30;
      int iStack_2c;
      byte pad_1_iStack_24[4];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  code *pcVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  undefined1 uVar13;

  memw();
  pcVar9 = *(code **)(PTR_PTR_3fcb8ce0 + 8);
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  frame.local_34 = param_1;
  iVar3 = (*pcVar9)(&frame.local_34);
  if (iVar3 == 0) {
    if ((*(int *)(*(int *)(frame.local_34 + 4) + 0x18) == 0) ||
       (*(int *)(*(int *)(frame.local_34 + 4) + 0x1c) == 0)) {
      iVar3 = 0x6005;
    }
    else {
      pcVar9 = *(code **)(*(int *)(frame.local_34 + 8) + 8);
      if (pcVar9 != (code *)0x0) {
        iVar4 = (*pcVar9)(*(undefined4 *)(frame.local_34 + 0xc),param_2,param_3);
        if (iVar4 == 0x10d) {
          iVar3 = 0x10d;
          goto LAB_4039e8ba;
        }
        if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
          fw_abort();
        }
      }
      iVar4 = *(int *)(frame.local_34 + 4);
      frame.uStack_4c = 0;
      if (*(int *)(iVar4 + 0x1c) != 0) {
        frame.uStack_4c = *(uint *)(iVar4 + 0x24);
      }
      uVar12 = *(uint *)(iVar4 + 0x20);
      if ((uVar12 == 0) || (frame.uStack_4c % uVar12 != 0)) {
        iVar3 = 0x6003;
      }
      else if ((((*(uint *)(frame.local_34 + 0x14) < param_2) ||
                (*(uint *)(frame.local_34 + 0x14) - param_2 < param_3)) || (param_2 % uVar12 != 0)) ||
              (param_3 % uVar12 != 0)) {
        iVar3 = 0x102;
      }
      else if (param_3 != 0) {
        if ((*(int *)(iVar4 + 0x38) != 0) && (*(char *)(iVar4 + 0x30) != '\0')) {
          iVar3 = (**(code **)PTR_PTR_3fcb8ce0)();
          if (iVar3 != 0) goto LAB_4039e8ba;
          frame.iStack_30 = iVar3;
          frame.iStack_2c = iVar3;
          iVar5 = (**(code **)(*(int *)(frame.local_34 + 4) + 0x38))(frame.local_34,&frame.iStack_30);
          iVar2 = frame.iStack_2c;
          iVar4 = frame.iStack_30;
          iVar3 = frame.local_34;
          if ((iVar5 == 0) && (frame.iStack_30 != 0 || frame.iStack_2c != 0)) {
            iVar7 = *(int *)(frame.local_34 + 4);
            bVar1 = *(byte *)(iVar7 + 0x30);
            for (uVar6 = 0; (int)uVar6 < (int)(uint)bVar1; uVar6 = uVar6 + 1) {
              if (iVar5 != 0) {
                iVar5 = 0x6006;
                break;
              }
              uVar8 = __lshrdi3(iVar4,iVar2);
              if ((((uVar8 & 1) != 0) &&
                  (puVar11 = (uint *)((uVar6 & 0xffff) * 8 + *(int *)(iVar7 + 0x34)),
                  uVar8 = *puVar11, param_2 < uVar8 + puVar11[1])) && (uVar8 < param_2 + param_3)) {
                iVar5 = 0x6006;
              }
            }
          }
          iVar3 = (**(code **)(PTR_PTR_3fcb8ce0 + 4))(iVar3,iVar5);
          if (iVar3 != 0) goto LAB_4039e8ba;
        }
        uVar6 = param_3;
        uVar8 = param_2;
        do {
          pcVar9 = *(code **)(*(int *)(frame.local_34 + 4) + 0x68);
          if ((pcVar9 != (code *)0x0) && (iVar3 = (*pcVar9)(frame.local_34,0), iVar3 != 0))
          goto LAB_4039e8ba;
          iVar3 = (**(code **)PTR_PTR_3fcb8ce0)(frame.local_34);
          if (iVar3 != 0) {
            uVar13 = 0;
            goto LAB_4039e978;
          }
          if ((frame.uStack_4c - 1 < uVar6) && (uVar8 % frame.uStack_4c == 0)) {
            iVar3 = (**(code **)(*(int *)(frame.local_34 + 4) + 0x1c))(frame.local_34,uVar8);
            uVar10 = frame.uStack_4c;
          }
          else {
            iVar3 = (**(code **)(*(int *)(frame.local_34 + 4) + 0x18))(frame.local_34,uVar8);
            uVar10 = uVar12;
          }
          uVar6 = uVar6 - uVar10;
          uVar8 = uVar8 + uVar10;
          if (param_3 <= uVar6) {
                    /* WARNING: Subroutine does not return */
            fw___assert_func__gh_args4(0,0,0,0);
          }
          uVar13 = 1;
          if (iVar3 != 0 || uVar6 == 0) goto LAB_4039e978;
          iVar3 = (**(code **)(PTR_PTR_3fcb8ce0 + 4))(frame.local_34,0);
        } while (iVar3 == 0);
        uVar13 = 1;
LAB_4039e978:
        iVar3 = (**(code **)(PTR_PTR_3fcb8ce0 + 0xc))(frame.local_34,iVar3,uVar13,param_2,param_3);
      }
    }
  }
LAB_4039e8ba:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar3;
}

/* Native entry 0x4039e9a8. 0 conflicting call view(s).
 * SHA-256 41dd3f2d23ff6aa3747931a921bdbe6be8ef71daa8075e7bec0db5bc08fb60b6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039e9a8 FUN_4039e9a8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_esp_flash_get_physical_size(int param_1, undefined4 *param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_aiStack_34[4];
      int aiStack_34[3];
      undefined4 uStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  frame.aiStack_34[0] = param_1;
  iVar1 = (**(code **)(PTR_PTR_3fcb8ce0 + 8))(frame.aiStack_34);
  if (iVar1 == 0) {
    iVar1 = 0x6005;
    if (((*(int *)(*(int *)(frame.aiStack_34[0] + 4) + 0x10) != 0) &&
        (iVar1 = 0x102, param_2 != (undefined4 *)0x0)) &&
       (iVar1 = (**(code **)PTR_PTR_3fcb8ce0)(), iVar1 == 0)) {
      iVar1 = (**(code **)(*(int *)(frame.aiStack_34[0] + 4) + 0x10))(frame.aiStack_34[0],&frame.uStack_28);
      if (iVar1 == 0) {
        if (*(int *)(frame.aiStack_34[0] + 0x14) == 0) {
          *(undefined4 *)(frame.aiStack_34[0] + 0x14) = frame.uStack_28;
        }
        *param_2 = frame.uStack_28;
      }
      iVar1 = (**(code **)(PTR_PTR_3fcb8ce0 + 4))();
    }
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x4039ea2c. 0 conflicting call view(s).
 * SHA-256 4457e99449162c2e97d797426d1c26ae4700a7e609c828c5e65215ee4caf8280 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039ea2c FUN_4039ea2c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_esp_flash_init_main(int *param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_2c[4];
      int local_2c;
      uint local_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  char *pcVar7;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  iVar5 = 0x102;
  if ((((param_1 == (int *)0x0) || (piVar6 = (int *)*param_1, piVar6 == (int *)0x0)) ||
      (*piVar6 == 0)) || (piVar6[1] == 0)) goto LAB_4039eac2;
  uVar4 = param_1[4];
  frame.local_2c = 0;
  if (uVar4 < 0x10) {
    iVar3 = 0xb;
    do {
      iVar5 = fw_esp_flash_read_chip_id(param_1,&frame.local_2c);
      if (iVar5 != 0x6003) {
        if (iVar5 == 0) goto LAB_4039ea6c;
        break;
      }
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    goto LAB_4039eac2;
  }
  frame.local_2c = *DAT_3fceffe4__ptr;
LAB_4039ea6c:
  param_1[6] = frame.local_2c;
  iVar5 = fw_esp_flash_chip_driver_initialized(param_1);
  if ((iVar5 == 0) && (iVar5 = fw_detect_spi_flash_chip(param_1), iVar5 != 0)) goto LAB_4039eac2;
  iVar5 = fw_esp_flash_get_physical_size(param_1,&frame.local_28);
  if (iVar5 != 0) {
    if (DAT_3fcb71dc != 0) {
      uVar1 = fw_esp_log_timestamp();
      ets_printf("E (%lu) %s: failed to get chip size\n",uVar1,s_9_spi_flash_3fcb8cf2 + 2);
    }
    goto LAB_4039eac2;
  }
  if (*(code **)(param_1[1] + 0x74) == (code *)0x0) {
    if (1 < DAT_3fcb71dc) {
      uVar1 = fw_esp_log_timestamp();
      pcVar7 = "W (%lu) %s: get_chip_caps function pointer hasn\'t been initialized\n";
LAB_4039eb08:
      ets_printf(pcVar7,uVar1,s_9_spi_flash_3fcb8cf2 + 2);
LAB_4039eb0e:
      if (2 < DAT_3fcb71dc) {
        uVar1 = fw_esp_log_timestamp();
        ets_printf("I (%lu) %s: flash io: %s\n",uVar1,s_9_spi_flash_3fcb8cf2 + 2,
                   "slowrd" + param_1[4] * 10);
      }
    }
  }
  else {
    uVar2 = (**(code **)(param_1[1] + 0x74))(param_1);
    if (((uVar2 & 2) != 0) || (frame.local_28 < 0x1000001)) goto LAB_4039eb0e;
    if (1 < DAT_3fcb71dc) {
      uVar1 = fw_esp_log_timestamp();
      pcVar7 =
      "W (%lu) %s: Detected flash size > 16 MB, but access beyond 16 MB is not supported for this flash model yet.\n"
      ;
      goto LAB_4039eb08;
    }
  }
  iVar5 = (**(code **)PTR_PTR_3fcb8ce0)(param_1);
  if (iVar5 == 0) {
    if ((0xf < uVar4) ||
       ((iVar5 = (**(code **)(param_1[1] + 0x58))(param_1), iVar5 == 0x108 &&
        (iVar3 = fw_esp_flash_is_quad_mode(param_1), iVar3 == 0)))) {
      iVar5 = 0;
    }
    iVar5 = (**(code **)(PTR_PTR_3fcb8ce0 + 4))(param_1,iVar5);
  }
LAB_4039eac2:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar5;
}

/* Native entry 0x4039eba4. 0 conflicting call view(s).
 * SHA-256 85f021e3d05059ea2376c3caa7d8fcdf7d55183aa7447e10a66ec4ced0723d7d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039eba4 FUN_4039eba4 */

char fw_esp_flash_is_quad_mode(int param_1)
{
  if (param_1 == 0) {
    param_1 = DAT_3fcc6838;
  }
  return -((1 < *(int *)(param_1 + 0x10) - 4U) + -1);
}

/* Native entry 0x4039ebc4. 0 conflicting call view(s).
 * SHA-256 39633b9c0eb515fd46e9353006fce6eedff8ab905436a91466968cfccb145924 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039ebc4 FUN_4039ebc4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_esp_flash_read(undefined4 *param_1, void *param_2, uint param_3, uint param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_3c[4];
      uint uStack_3c;
      byte pad_1_local_34[4];
      undefined4 *local_34[3];
      uint uStack_28;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  uint uVar2;
  void *__src;
  code *pcVar3;
  size_t __n;
  void *pvVar4;

  memw();
  pcVar3 = *(code **)(PTR_PTR_3fcb8ce0 + 8);
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  frame.local_34[0] = param_1;
  iVar1 = (*pcVar3)(frame.local_34);
  if (iVar1 == 0) {
    if (*(int *)(frame.local_34[0][1] + 0x40) == 0) {
      iVar1 = 0x6005;
    }
    else if (((param_2 == (void *)0x0) || ((uint)frame.local_34[0][5] < param_3)) ||
            ((uint)frame.local_34[0][5] < param_3 + param_4)) {
      iVar1 = 0x102;
    }
    else if (param_4 != 0) {
      uVar2 = (**(code **)(*(int *)*frame.local_34[0] + 0x30))((int *)*frame.local_34[0],param_2);
      frame.uStack_3c = (param_4 < 0x4000) * param_4 + (uint)(param_4 >= 0x4000) * 0x4000;
      if (((int)param_2 + 0xc0378000U < 0x78000) || (uVar2 != 0)) {
        __src = (void *)0x0;
      }
      else {
        frame.uStack_28 = uVar2;
        if ((*(code **)(frame.local_34[0][2] + 0x10) == (code *)0x0) ||
           (__src = (void *)(**(code **)(frame.local_34[0][2] + 0x10))
                                      (frame.local_34[0][3],frame.uStack_3c,&frame.uStack_28), __src == (void *)0x0))
        {
          iVar1 = 0x101;
          goto LAB_4039ec48;
        }
        frame.uStack_3c = frame.uStack_28;
      }
      while (iVar1 = fw_spiflash_start_read(frame.local_34[0]), iVar1 == 0) {
        __n = (param_4 < frame.uStack_3c) * param_4 + (param_4 >= frame.uStack_3c) * frame.uStack_3c;
        pvVar4 = param_2;
        if (__src != (void *)0x0) {
          pvVar4 = __src;
        }
        iVar1 = (**(code **)(frame.local_34[0][1] + 0x40))(frame.local_34[0],pvVar4,param_3,__n);
        if (iVar1 != 0) {
          (**(code **)(PTR_PTR_3fcb8ce0 + 4))(frame.local_34[0],iVar1);
          break;
        }
        iVar1 = (**(code **)(PTR_PTR_3fcb8ce0 + 4))(frame.local_34[0],0);
        if (__src != (void *)0x0) {
          memcpy(param_2,__src,__n);
        }
        param_3 = param_3 + __n;
        param_4 = param_4 - __n;
        param_2 = (void *)((int)param_2 + __n);
        if ((iVar1 != 0) || (param_4 == 0)) break;
      }
      if (*(code **)(frame.local_34[0][2] + 0x14) != (code *)0x0) {
        (**(code **)(frame.local_34[0][2] + 0x14))(frame.local_34[0][3],__src);
      }
    }
  }
LAB_4039ec48:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x4039ed08. 0 conflicting call view(s).
 * SHA-256 65a46a846f006202b0df5db863bc7d5374472e97ae07d8115d90b1f0472c917b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039ed08 FUN_4039ed08 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_esp_flash_read_encrypted(undefined4 param_1, uint param_2, void *param_3, size_t param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_iStack_2c[4];
      int iStack_2c;
      undefined4 uStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  iVar1 = (**(code **)(PTR_PTR_3fcb8ce0 + 8))();
  if (iVar1 == 0) {
    if (*(uint *)(DAT_3fceffe4 + 4) < param_2 + param_4) {
      iVar1 = 0x104;
    }
    else if ((param_4 != 0) && (iVar1 = 0x102, param_3 != (void *)0x0)) {
      iVar1 = fw_spi_flash_mmap(param_2 & 0xffff0000,(param_2 & 0xffff) + param_4,2,&frame.iStack_2c,&frame.uStack_28
                          );
      if (iVar1 == 0) {
        memcpy(param_3,(void *)(frame.iStack_2c + (param_2 & 0xffff)),param_4);
        fw_spi_flash_munmap(frame.uStack_28);
      }
    }
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x4039ed98. 1 conflicting call view(s).
 * SHA-256 794ef2d5384c7ce3491a9133136af441e950126e628c7a6d549639f1893701fd */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039ed98 FUN_4039ed98 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_esp_flash_write(undefined4 *param_1, undefined1 *param_2, uint param_3, uint param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x68. */
  union {
    struct __attribute__((packed)) {
      size_t sStack_68;
      byte pad_1_uStack_60[4];
      uint uStack_60;
      undefined1 *puStack_5c;
      byte pad_1_local_54[4];
      undefined4 *local_54[4];
      undefined1 auStack_44[32];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  code *pcVar5;
  undefined1 *puVar6;
  undefined4 uVar7;

  memw();
  pcVar5 = *(code **)(PTR_PTR_3fcb8ce0 + 8);
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  frame.local_54[0] = param_1;
  iVar2 = (*pcVar5)(frame.local_54);
  if (iVar2 == 0) {
    if (*(int *)(frame.local_54[0][1] + 0x44) == 0) {
      iVar2 = 0x6005;
    }
    else {
      if (*(code **)(frame.local_54[0][2] + 8) != (code *)0x0) {
        iVar3 = (**(code **)(frame.local_54[0][2] + 8))(frame.local_54[0][3],param_3,param_4);
        if (iVar3 == 0x10d) {
          iVar2 = 0x10d;
          goto LAB_4039eee5;
        }
        if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
          fw_abort();
        }
      }
      if (((param_2 == (undefined1 *)0x0) || ((uint)frame.local_54[0][5] < param_3)) ||
         (frame.local_54[0][5] - param_3 < param_4)) {
        iVar2 = 0x102;
      }
      else if (param_4 != 0) {
        cVar1 = (**(code **)(*(int *)*frame.local_54[0] + 0x24))((int *)*frame.local_54[0],param_2);
        puVar6 = param_2 + -0x3fc88000;
        uVar4 = param_4;
        frame.uStack_60 = param_3;
        while( true ) {
          if (cVar1 == '\0' && (undefined1 *)0x77fff < puVar6) {
            frame.sStack_68 = (uVar4 < 0x20) * uVar4 + (uint)(uVar4 >= 0x20) * 0x20;
            memcpy(frame.auStack_44,param_2,frame.sStack_68);
            frame.puStack_5c = frame.auStack_44;
          }
          else {
            frame.sStack_68 = (uVar4 < 0x2000) * uVar4 + (uint)(uVar4 >= 0x2000) * 0x2000;
            frame.puStack_5c = param_2;
          }
          if ((*(code **)(frame.local_54[0][1] + 0x68) != (code *)0x0) &&
             (iVar2 = (**(code **)(frame.local_54[0][1] + 0x68))(frame.local_54[0],0), iVar2 != 0))
          goto LAB_4039eee5;
          iVar2 = (**(code **)PTR_PTR_3fcb8ce0)(frame.local_54[0]);
          if (iVar2 != 0) {
            uVar7 = 0;
            goto LAB_4039eed1;
          }
          iVar2 = (**(code **)(frame.local_54[0][1] + 0x44))(frame.local_54[0],frame.puStack_5c,frame.uStack_60,frame.sStack_68);
          uVar4 = uVar4 - frame.sStack_68;
          if (param_4 <= uVar4) {
                    /* WARNING: Subroutine does not return */
            fw___assert_func__gh_args4(0,0,0,0);
          }
          if (iVar2 != 0) break;
          if (uVar4 == 0) {
            iVar2 = (**(code **)(PTR_PTR_3fcb8ce0 + 0xc))(frame.local_54[0],0,1,param_3,param_4);
            goto LAB_4039eee5;
          }
          iVar2 = (**(code **)(PTR_PTR_3fcb8ce0 + 4))(frame.local_54[0],0);
          if (iVar2 != 0) break;
          frame.uStack_60 = frame.uStack_60 + frame.sStack_68;
          param_2 = param_2 + frame.sStack_68;
        }
        uVar7 = 1;
LAB_4039eed1:
        iVar3 = (**(code **)(PTR_PTR_3fcb8ce0 + 0xc))(frame.local_54[0],iVar2,uVar7,param_3,param_4);
        if ((iVar3 != 0) && (DAT_3fcb71dc != 0)) {
          ets_printf(s__7_E__s__restore_cache_fail_3fcb8cc1 + 3,s_9_spi_flash_3fcb8cf2 + 2);
        }
      }
    }
  }
LAB_4039eee5:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar2;
}

/* Native entry 0x4039ef40. 0 conflicting call view(s).
 * SHA-256 ec8a80889e84c41681e5e112331498f326590878aa27efeb761bc6ca40a70fa4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039ef40 FUN_4039ef40 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_flash_end_flush_cache(
    undefined4 *param_1, int param_2, char param_3, undefined4 param_4,
    undefined4 param_5)
{
  int iVar1;
  code *pcVar2;

  if ((param_3 == '\0') && (iVar1 = (**(code **)PTR_PTR_3fcb8ce0)(param_1), iVar1 != 0)) {
    if (param_2 == 0) {
      param_2 = iVar1;
    }
  }
  else {
    pcVar2 = *(code **)(*(int *)*param_1 + 0x44);
    if ((pcVar2 == (code *)0x0) ||
       (iVar1 = (*pcVar2)((int *)*param_1,param_4,param_5), param_2 != 0)) {
      iVar1 = param_2;
    }
    param_2 = (**(code **)(PTR_PTR_3fcb8ce0 + 4))(param_1,iVar1);
  }
  return param_2;
}

/* Native entry 0x4039ef88. 0 conflicting call view(s).
 * SHA-256 f01958a68acf83bbf7c1d9a2c40e7a372207e35524402960ca85603c82f6cf0d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039ef88 FUN_4039ef88 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_spiflash_end_default(int param_1, int param_2)
{
  int iVar1;
  code *pcVar2;

  if (((*(int *)(param_1 + 8) == 0) ||
      (pcVar2 = *(code **)(*(int *)(param_1 + 8) + 4), pcVar2 == (code *)0x0)) ||
     (iVar1 = (*pcVar2)(*(undefined4 *)(param_1 + 0xc)), param_2 != 0)) {
    iVar1 = param_2;
  }
  return iVar1;
}

/* Native entry 0x4039efa8. 0 conflicting call view(s).
 * SHA-256 61a8cd12ec61bafdbce70690536bebe668dd57ae82ee6c36dab82ba875ee5974 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039efa8 FUN_4039efa8 */

int fw_spiflash_start_core(undefined4 *param_1, undefined4 param_2)
{
  int iVar1;

  if (((param_1[2] == 0) || (*(int *)param_1[2] == 0)) ||
     (iVar1 = (**(code **)param_1[2])(param_1[3],param_2), iVar1 == 0)) {
    (*(code *)**(undefined4 **)*param_1)(*param_1);
    return 0;
  }
  return iVar1;
}

/* Native entry 0x4039f00c. 0 conflicting call view(s).
 * SHA-256 1e493f7d9ad687b7a9bc949443ac990a922cdc7c0675bd28d4b3bec786b629ef */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039f00c FUN_4039f00c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spiflash_start_prog(undefined4 param_1)
{
  undefined4 uVar1;

  uVar1 = fw_spiflash_start_core(param_1,2);
  return uVar1;
}

/* Native entry 0x4039f020. 0 conflicting call view(s).
 * SHA-256 dba9895002083fcc29563a5d4bfc661d7554810cbe60c119155d1434e0474d3a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039f020 FUN_4039f020 */

undefined4 fw_spiflash_start_read(undefined4 param_1)
{
  undefined4 uVar1;

  uVar1 = fw_spiflash_start_core(param_1,0);
  return uVar1;
}

/* Native entry 0x4039f034. 0 conflicting call view(s).
 * SHA-256 e792ade2abc17676b95ff65b1acb7f3726dcf0881a9a99b388f64a189b65259c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039f034 FUN_4039f034 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_spi_flash_needs_reset_check(void)
{
  if (*(short *)(DAT_3fceffe4 + 2) == 0x20) {
    DAT_3fcc6841 = 1;
  }
  return;
}

/* Native entry 0x4039f04c. 0 conflicting call view(s).
 * SHA-256 fce5857fd6a108f0bd9240c935ad3231dd3977fca116a0f535cddc6395a623e6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039f04c FUN_4039f04c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_spi_flash_set_erasing_flag(undefined1 param_1)
{
  DAT_3fcc6840 = param_1;
  return;
}

/* Native entry 0x4039f058. 0 conflicting call view(s).
 * SHA-256 fac4f9e2eeae2c32acc38533ccf0b835426726d9b8f41cb9f3796d8a00ebd92a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039f058 FUN_4039f058 */

undefined1 fw_spi_flash_brownout_need_reset(void)
{
  undefined1 uVar1;

  uVar1 = 0;
  if (DAT_3fcc6841 != '\0') {
    uVar1 = DAT_3fcc6840;
  }
  return uVar1;
}

/* Native entry 0x4039f06c. 0 conflicting call view(s).
 * SHA-256 9c20f839cfd691796b3ea9b43fb59d459ddf034da3ee2e7d43836aa773baaddb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039f06c FUN_4039f06c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_memspi_host_read_status_hs(int *param_1, undefined1 *param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_44[4];
      undefined4 uStack_44;
      undefined1 auStack_40[2];
      undefined1 uStack_3e;
      byte pad_1_puStack_34[9];
      undefined4 *puStack_34;
      byte pad_1_uStack_2c[4];
      undefined2 uStack_2c;
      byte pad_1_local_24[6];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  frame.uStack_44 = 0;
  memset(frame.auStack_40,0,0x1c);
  frame.uStack_3e = 1;
  frame.uStack_2c = 5;
  frame.puStack_34 = &frame.uStack_44;
  iVar1 = (**(code **)(*param_1 + 4))(param_1,frame.auStack_40);
  if (iVar1 == 0) {
    *param_2 = (char)frame.uStack_44;
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x4039f0cc. 0 conflicting call view(s).
 * SHA-256 383d92ce8833d3daf0654a72db0073ad509d7d701daa168ec9545e96c338084a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039f0cc FUN_4039f0cc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_memspi_host_erase_chip(int *param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      undefined1 auStack_40[20];
      undefined2 uStack_2c;
      byte pad_1_iStack_24[6];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  memset(frame.auStack_40,0,0x1c);
  frame.uStack_2c = 199;
  (**(code **)(*param_1 + 4))(param_1,frame.auStack_40);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4039f114. 0 conflicting call view(s).
 * SHA-256 4d0f38db823f09994bb042aafef45e11c9189d66870205ea57fbccf4d2d8f862 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039f114 FUN_4039f114 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_memspi_host_set_write_protect(int *param_1, char param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      undefined1 auStack_40[28];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  void *pvVar1;
  undefined2 uVar2;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  pvVar1 = memset(frame.auStack_40,0,0x1c);
  uVar2 = 6;
  if (param_2 != '\0') {
    uVar2 = 4;
  }
  *(undefined2 *)((int)pvVar1 + 0x14) = uVar2;
  (**(code **)(*param_1 + 4))(param_1,pvVar1);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return 0;
}

/* Native entry 0x4039f168. 0 conflicting call view(s).
 * SHA-256 24cde074602676075dab5efd58317834a4f555b1f6b56903679a71466b738540 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039f168 FUN_4039f168 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_memspi_host_read_id_hs(int *param_1, uint *param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_44[4];
      uint uStack_44;
      undefined1 auStack_40[2];
      undefined1 uStack_3e;
      byte pad_1_puStack_34[9];
      uint *puStack_34;
      byte pad_1_uStack_2c[4];
      undefined2 uStack_2c;
      byte pad_1_local_24[6];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  frame.uStack_44 = 0;
  memset(frame.auStack_40,0,0x1c);
  frame.uStack_3e = 3;
  frame.uStack_2c = 0x9f;
  frame.puStack_34 = &frame.uStack_44;
  (**(code **)(*param_1 + 4))(param_1,frame.auStack_40);
  if ((frame.uStack_44 == 0xffffff) || (frame.uStack_44 == 0 || frame.uStack_44 == 0xffffff)) {
    if (DAT_3fcb71dc != 0) {
      uVar1 = fw_esp_log_timestamp();
      ets_printf(s_E___lu___s__no_response_3fcc5fc8,uVar1,s_memspi_3fcc5de4);
    }
    uVar1 = 0x108;
  }
  else {
    *param_2 = (frame.uStack_44 >> 8 & 0xff) << 8 | frame.uStack_44 >> 0x10 | (frame.uStack_44 & 0xff) << 0x10;
    uVar1 = 0;
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar1;
}

/* Native entry 0x4039f21c. 0 conflicting call view(s).
 * SHA-256 ffed052bf4bf83b2e6b6f9c02b4364f411fe5e7decddb26f95b08d7a2c3a9594 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039f21c FUN_4039f21c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_memspi_host_flush_cache(int param_1, undefined4 param_2, undefined4 param_3)
{
  if (*(uint **)(param_1 + 4) == &DR_REG_SPI1_BASE) {
    fw_spi_flash_check_and_flush_cache(param_2,param_3);
  }
  return 0;
}

/* Native entry 0x4039f238. 1 conflicting call view(s).
 * SHA-256 b9d4ff9ebd8d0f07572eb45156ecdc45b6e7a75ee4a15e30b62745c4017a9189 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039f238 FUN_4039f238 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_memspi_host_erase_block_part_0(void)
{
                    /* WARNING: Subroutine does not return */
  fw___assert_func__gh_args4(0,0,0,0);
}

/* Native entry 0x4039f24c. 0 conflicting call view(s).
 * SHA-256 a048a464056255e11b72bf03db55f09e4e823c77446ae48a49950c9b41d7ba36 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039f24c FUN_4039f24c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_memspi_host_erase_sector(int *param_1, uint param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      undefined1 auStack_40[28];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  void *pvVar1;
  int iVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if (0xffffff < param_2) {
    fw_memspi_host_erase_block_part_0();
  }
  pvVar1 = memset(frame.auStack_40,0,0x1c);
  *(undefined1 *)((int)pvVar1 + 3) = 0x18;
  *(undefined2 *)((int)pvVar1 + 0x14) = 0x20;
  iVar2 = *param_1;
  *(uint *)((int)pvVar1 + 4) = param_2;
  (**(code **)(iVar2 + 4))(param_1,pvVar1);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4039f2a8. 0 conflicting call view(s).
 * SHA-256 e705f4cb1e24fab314fda3ee05d88f2e7cf3316d5dae01b8bb3a1795df517c9e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039f2a8 FUN_4039f2a8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_memspi_host_erase_block(int *param_1, uint param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      undefined1 auStack_40[28];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  void *pvVar1;
  int iVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if (0xffffff < param_2) {
    fw_memspi_host_erase_block_part_0();
  }
  pvVar1 = memset(frame.auStack_40,0,0x1c);
  *(undefined1 *)((int)pvVar1 + 3) = 0x18;
  *(undefined2 *)((int)pvVar1 + 0x14) = 0xd8;
  iVar2 = *param_1;
  *(uint *)((int)pvVar1 + 4) = param_2;
  (**(code **)(iVar2 + 4))(param_1,pvVar1);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4039f308. 0 conflicting call view(s).
 * SHA-256 b7b711866ae769db2b137b1f90ded7417497bda193ef739c47f2445f6b1a446e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039f308 FUN_4039f308 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_memspi_host_program_page(int *param_1, undefined4 param_2, int param_3, int param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      undefined1 auStack_40[28];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  void *pvVar1;
  int iVar2;
  code *pcVar3;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if (0x1000000 < (uint)(param_3 + param_4)) {
    fw_memspi_host_erase_block_part_0();
  }
  pvVar1 = memset(frame.auStack_40,0,0x1c);
  *(undefined1 *)((int)pvVar1 + 3) = 0x18;
  *(undefined2 *)((int)pvVar1 + 0x14) = 2;
  iVar2 = *param_1;
  *(char *)((int)pvVar1 + 1) = (char)param_4;
  pcVar3 = *(code **)(iVar2 + 4);
  *(int *)((int)pvVar1 + 4) = param_3;
  *(undefined4 *)((int)pvVar1 + 8) = param_2;
  (*pcVar3)(param_1,pvVar1);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4039f368. 0 conflicting call view(s).
 * SHA-256 f76f0ed910a0d87c5cee7f752baac4f6b17578c2f51c39fc61fe922915451f8e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039f368 FUN_4039f368 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_memspi_host_init_pointers(undefined4 *param_1, int param_2)
{
  undefined4 uVar1;
  undefined **ppuVar2;

  if ((param_1 + -0xff22000 < (undefined4 *)0x758000 || param_1 + -0x14000000 < (undefined4 *)0x2000
      ) || (param_1 + -0x1803f800 < (undefined4 *)0x2000)) {
    ppuVar2 = &PTR_FUN_3fcb8c64;
    if (*(int *)(param_2 + 0x1c) == 0) goto LAB_4039f3c0;
  }
  else if (*(int *)(param_2 + 0x1c) == 0) {
    return 0x102;
  }
  ppuVar2 = &PTR_FUN_3fcc5dec;
LAB_4039f3c0:
  *param_1 = ppuVar2;
  uVar1 = fw_spi_flash_hal_init(param_1,param_2);
  return uVar1;
}

/* Native entry 0x4039f3cc. 0 conflicting call view(s).
 * SHA-256 2cda228a108c7627dfe6b5bbd7b63e4d5bc26a0ecf293649acd4b3203ade26db */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039f3cc FUN_4039f3cc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_memspi_host_write_data_slicer(int param_1, uint param_2, uint param_3, uint *param_4, uint param_5)
{
  uint uVar1;

  if ((*(uint *)(param_1 + 0x24) & 1) != 0) {
    if ((param_2 & 1) == 0) {
      param_3 = (param_3 & 1) + param_3;
    }
    else {
      param_2 = param_2 - 1;
      if ((param_3 & 1) == 0) {
        param_3 = param_3 + 2;
      }
      else {
        param_3 = param_3 + 1;
      }
    }
  }
  *param_4 = param_2;
  param_5 = param_5 - param_2 % param_5;
  uVar1 = (param_3 < 0x40) * param_3 + (uint)(param_3 >= 0x40) * 0x40;
  return (param_5 < uVar1) * param_5 + (param_5 >= uVar1) * uVar1;
}

/* Native entry 0x4039f400. 0 conflicting call view(s).
 * SHA-256 6fb3d795f97e00a8657a37911d723c507550f0ccca748e55fdc5f44546dfcf08 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039f400 FUN_4039f400 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_memspi_host_read_data_slicer(int param_1, uint param_2, uint param_3, uint *param_4)
{
  if ((*(uint *)(param_1 + 0x24) & 1) != 0) {
    if ((param_2 & 1) == 0) {
      param_3 = (param_3 & 1) + param_3;
    }
    else {
      param_2 = param_2 - 1;
      if ((param_3 & 1) == 0) {
        param_3 = param_3 + 2;
      }
      else {
        param_3 = param_3 + 1;
      }
    }
  }
  *param_4 = param_2;
  return (param_3 < 0x40) * param_3 + (uint)(param_3 >= 0x40) * 0x40;
}

/* Native entry 0x4039f428. 0 conflicting call view(s).
 * SHA-256 0d286ad40be0797fb9977961072bb81d71aafb01234f8fb3a7626a1c6b4da1aa */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039f428 FUN_4039f428 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_chip_boya_probe(undefined4 param_1, uint param_2)
{
  undefined4 uVar1;

  uVar1 = 0x105;
  if ((param_2 & 0xffffff00) == 0x684000) {
    uVar1 = 0;
  }
  return uVar1;
}

/* Native entry 0x4039f444. 0 conflicting call view(s).
 * SHA-256 cebc5d75741ee728f371bf15e6f834d1cacd50ce35b264385313c30b542ee7b7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039f444 FUN_4039f444 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_chip_boya_get_caps(void)
{
  return 4;
}

/* Native entry 0x4039f44c. 0 conflicting call view(s).
 * SHA-256 008248d22b3bb4c51e8dc4c4f50f1c1af970aedfc5b555d7bed9fa611c8f9d1f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039f44c FUN_4039f44c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_chip_gd_suspend_cmd_conf(undefined4 *param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_2c[4];
      undefined4 uStack_2c;
      undefined4 uStack_28;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;
  int *piVar2;

  piVar2 = (int *)*param_1;
  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  frame.uStack_2c = 0x84;
  frame.uStack_28 = 0x7a7535;
  uVar1 = (**(code **)(*piVar2 + 0x54))(piVar2,&frame.uStack_2c);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar1;
}

/* Native entry 0x4039f490. 0 conflicting call view(s).
 * SHA-256 4d3d5110950ecea4404164261cdaf142f6e74d34d01d13b47d9a53348d1e46fc */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039f490 FUN_4039f490 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_spi_flash_chip_gd_get_io_mode(undefined4 param_1, uint *param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      uint uStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  iVar1 = fw_spi_flash_common_read_status_8b_rdsr2(param_1,&frame.uStack_28);
  if (iVar1 == 0) {
    *param_2 = (frame.uStack_28 >> 1 & 1) << 2;
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x4039f4d0. 0 conflicting call view(s).
 * SHA-256 77c03bba007c7c7c65913b319e4aa9e78d708eab00e1b552112ab9cc1a7a85f9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039f4d0 FUN_4039f4d0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_chip_gd_set_io_mode(int param_1)
{
  code *pcVar1;
  code *pcVar2;
  undefined4 uVar3;

  if (((*(uint *)(param_1 + 0x18) >> 8 & 0xff) == 0x60) ||
     ((*(uint *)(param_1 + 0x18) & 0xff) < 0x16)) {
    pcVar2 = fw_spi_flash_common_read_status_16b_rdsr_rdsr2;
    pcVar1 = fw_spi_flash_common_write_status_16b_wrsr;
    uVar3 = 0x200;
  }
  else {
    pcVar2 = fw_spi_flash_common_read_status_8b_rdsr2;
    pcVar1 = fw_spi_flash_common_write_status_8b_wrsr2;
    uVar3 = 2;
  }
  uVar3 = fw_spi_flash_common_set_io_mode(param_1,pcVar1,pcVar2,uVar3);
  return uVar3;
}

/* Native entry 0x4039f50c. 0 conflicting call view(s).
 * SHA-256 9130864638c7389d11e9fc9898aec52a3d2b704358d6404f822ead60fe357266 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039f50c FUN_4039f50c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

byte fw_spi_flash_chip_gd_get_caps(int param_1)
{
  return (0x18 < *(byte *)(param_1 + 0x18)) * '\x02' | 4;
}

/* Native entry 0x4039f520. 0 conflicting call view(s).
 * SHA-256 fd9e1cec4c135608625592b814caa92b5663f798d0b47dc4aad04d0bdf739094 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039f520 FUN_4039f520 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_chip_gd_detect_size(int param_1, uint *param_2)
{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = *(uint *)(param_1 + 0x18) & 0xffff;
  if (uVar3 != 0) {
    uVar1 = 0;
    uVar2 = 1U << 0x20 - (0x20 - (*(uint *)(param_1 + 0x18) & 0x1f));
    if (uVar3 != 0xffff && uVar3 != 0) goto LAB_4039f54e;
  }
  uVar2 = 0;
  uVar1 = 0x6005;
LAB_4039f54e:
  *param_2 = uVar2;
  return uVar1;
}

/* Native entry 0x4039f554. 0 conflicting call view(s).
 * SHA-256 b35f03122856772b11badc189a3abb5a72997a26e2e755c6998498745744ff61 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039f554 FUN_4039f554 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_chip_gd_probe(undefined4 param_1, uint param_2)
{
  undefined4 uVar1;

  uVar1 = 0x105;
  if (((param_2 >> 0x10 == 200) && (uVar1 = 0, (param_2 & 0xdf00) != 0x4000)) &&
     (((param_2 >> 8 & 0xff) * 0x100 - 0x4300 & 0xffffbfff) != 0)) {
    uVar1 = 0x105;
  }
  return uVar1;
}

/* Native entry 0x4039f590. 0 conflicting call view(s).
 * SHA-256 63a1705e203594317d9bb064226744db1cef84f495e1857b654172964348664b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039f590 FUN_4039f590 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_spi_flash_chip_generic_reset(undefined4 *param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      undefined1 auStack_40[20];
      undefined2 uStack_2c;
      byte pad_1_local_24[6];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  memset(frame.auStack_40,0,0x1c);
  frame.uStack_2c = 0x66;
  iVar1 = (**(code **)(*(int *)*param_1 + 4))((int *)*param_1,frame.auStack_40);
  if (iVar1 == 0) {
    memset(frame.auStack_40,0,0x1c);
    frame.uStack_2c = 0x99;
    iVar1 = (**(code **)(*(int *)*param_1 + 4))((int *)*param_1,frame.auStack_40);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(param_1[1] + 0x54))(param_1,**(undefined4 **)(param_1[1] + 4));
    }
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x4039f608. 0 conflicting call view(s).
 * SHA-256 108c51d9d652eef613b4ab01155e4a6336e3967249e96880bc861a6229075f34 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039f608 FUN_4039f608 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_spi_flash_chip_generic_set_write_protect(undefined4 *param_1, char param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_cStack_25[3];
      char cStack_25;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  iVar1 = (**(code **)(param_1[1] + 0x54))(param_1,**(undefined4 **)(param_1[1] + 4));
  if ((iVar1 == 0) || (iVar1 == 0x106 || iVar1 == 0)) {
    (**(code **)(*(int *)*param_1 + 0x1c))((int *)*param_1,param_2);
  }
  iVar1 = (**(code **)(param_1[1] + 0x28))(param_1,&frame.cStack_25);
  if ((iVar1 == 0) && (frame.cStack_25 != param_2)) {
    iVar1 = 0x105;
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x4039f67c. 0 conflicting call view(s).
 * SHA-256 774ba45761899cbd2976ab9f382b6eb1c46d6df3bc953ca228061bef293fc925 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039f67c FUN_4039f67c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_spi_flash_chip_generic_wait_idle(undefined4 *param_1, int param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      uint local_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  uint uVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  iVar1 = 0;
  if (param_2 != -1) {
    iVar1 = param_2;
  }
  uVar2 = iVar1 + 1;
  while( true ) {
    while (iVar1 = (**(code **)(*(int *)*param_1 + 0x38))(), iVar1 == 0) {
      if (uVar2 != 1) {
        (**(code **)(param_1[2] + 0xc))(param_1[3],1);
        uVar2 = uVar2 - 1;
      }
    }
    iVar1 = (**(code **)(param_1[1] + 100))(param_1,1,&frame.local_28);
    if (iVar1 != 0) goto LAB_4039f6d5;
    if ((frame.local_28 & 1) == 0) break;
    (**(code **)(param_1[2] + 0xc))(param_1[3]);
    if (param_2 != -1) {
      uVar2 = uVar2 - ((uVar2 < 0x14) * uVar2 + (uint)(uVar2 >= 0x14) * 0x14);
      if (uVar2 == 0) {
        iVar1 = 0x107;
LAB_4039f6d5:
        memw();
        memw();
        if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
          fw___stack_chk_fail();
        }
        return iVar1;
      }
    }
  }
  if ((param_1[7] & 1) != 0) {
    param_1[7] = param_1[7] & 0xfffffffe;
    if ((frame.local_28 >> 1 & 1) != 0) {
      iVar1 = 0x106;
    }
  }
  goto LAB_4039f6d5;
}

/* Native entry 0x4039f720. 0 conflicting call view(s).
 * SHA-256 29b67e60356cdece7cb93359a77dcee4928d6ede2d40ab60fd3ecd6a25b444cf */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039f720 FUN_4039f720 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_chip_generic_config_host_io_mode(undefined4 *param_1, uint param_2)
{
  uint uVar1;
  undefined **ppuVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  uint uVar7;

  uVar7 = param_1[4];
  uVar1 = uVar7 & 0xffff;
  param_2 = param_2 & 1;
  if (uVar1 == 3) {
    if ((param_1[7] & 2) == 0) {
      ppuVar2 = &PTR_DAT_3fcb8c54;
    }
    else {
      ppuVar2 = &PTR_DAT_3fcb8c50;
    }
    uVar4 = 0xbc;
    uVar6 = **ppuVar2;
    uVar5 = 0x20;
    if (param_2 == 0) {
      uVar4 = 0xbb;
LAB_4039f782:
      uVar5 = 0x18;
    }
LAB_4039f784:
    uVar7 = uVar7 | 0x80000000;
  }
  else {
    if ((uVar7 >> 2 & 0x3fff) == 0) {
      uVar3 = param_1[7];
      if (uVar1 == 1) {
        ppuVar2 = &PTR_DAT_3fcb8c50;
        if ((uVar3 & 2) == 0) {
          ppuVar2 = &PTR_DAT_3fcb8c54;
        }
        uVar4 = 0xc;
        uVar6 = (*ppuVar2)[4];
        uVar5 = 0x20;
        if (param_2 != 0) goto LAB_4039f7ae;
        uVar4 = 0xb;
      }
      else if (uVar1 == 2) {
        if ((uVar3 & 2) == 0) {
          ppuVar2 = &PTR_DAT_3fcb8c54;
        }
        else {
          ppuVar2 = &PTR_DAT_3fcb8c50;
        }
        uVar4 = 0x3c;
        uVar6 = (*ppuVar2)[3];
        uVar5 = 0x20;
        if (param_2 != 0) goto LAB_4039f7ae;
        uVar4 = 0x3b;
      }
      else {
        ppuVar2 = &PTR_DAT_3fcb8c50;
        if ((uVar3 & 2) == 0) {
          ppuVar2 = &PTR_DAT_3fcb8c54;
        }
        uVar4 = 0x13;
        uVar6 = (*ppuVar2)[5];
        uVar5 = 0x20;
        if (param_2 != 0) goto LAB_4039f7ae;
        uVar4 = 3;
      }
    }
    else {
      if (uVar1 != 4) {
        if (uVar1 != 5) {
          return 0x6003;
        }
        if ((param_1[7] & 2) == 0) {
          ppuVar2 = &PTR_DAT_3fcb8c54;
        }
        else {
          ppuVar2 = &PTR_DAT_3fcb8c50;
        }
        uVar4 = 0xec;
        uVar6 = (*ppuVar2)[1];
        uVar5 = 0x20;
        if (param_2 == 0) {
          uVar4 = 0xeb;
          goto LAB_4039f782;
        }
        goto LAB_4039f784;
      }
      if ((param_1[7] & 2) == 0) {
        ppuVar2 = &PTR_DAT_3fcb8c54;
      }
      else {
        ppuVar2 = &PTR_DAT_3fcb8c50;
      }
      uVar4 = 0x6c;
      uVar6 = (*ppuVar2)[2];
      uVar5 = 0x20;
      if (param_2 != 0) goto LAB_4039f7ae;
      uVar4 = 0x6b;
    }
    uVar5 = 0x18;
  }
LAB_4039f7ae:
  uVar4 = (**(code **)(*(int *)*param_1 + 0x3c))((int *)*param_1,uVar4,uVar5,uVar6,uVar7);
  return uVar4;
}

/* Native entry 0x4039f81c. 0 conflicting call view(s).
 * SHA-256 def08c0492737fd8fe97fd7cd91f1ba5876f30e1bd5ae50bc28bea7841608109 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039f81c FUN_4039f81c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_spi_flash_chip_generic_get_caps(undefined4 *param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_bStack_41[7];
      byte bStack_41;
      undefined1 auStack_40[2];
      undefined2 uStack_3e;
      undefined4 uStack_3c;
      byte pad_1_pbStack_34[4];
      byte *pbStack_34;
      byte pad_1_uStack_2c[4];
      undefined2 uStack_2c;
      undefined1 uStack_2a;
      byte pad_1_local_24[5];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  uint uVar1;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  uVar1 = 3;
  if ((*(short *)((int)param_1 + 0x1a) != 0x46) &&
     (uVar1 = 0, *(short *)((int)param_1 + 0x1a) == 0x20)) {
    frame.bStack_41 = 0;
    memset(frame.auStack_40,0,0x1c);
    frame.uStack_3e = 0x1801;
    frame.uStack_2a = 8;
    frame.uStack_3c = 0x32;
    frame.uStack_2c = 0x5a;
    frame.pbStack_34 = &frame.bStack_41;
    (**(code **)(*(int *)*param_1 + 4))((int *)*param_1,frame.auStack_40);
    uVar1 = 0;
    if ((frame.bStack_41 & 8) != 0) {
      uVar1 = 3;
    }
  }
  if (*(short *)((int)param_1 + 0x1a) == 0xa1) {
    uVar1 = uVar1 | 1;
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar1 | 4;
}

/* Native entry 0x4039f8ac. 0 conflicting call view(s).
 * SHA-256 842a050f85b196a278875c9af1790e0a434a5f39777cbcf9ec5a9ce577d88af5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039f8ac FUN_4039f8ac */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_chip_generic_suspend_cmd_conf(undefined4 *param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_2c[4];
      undefined4 uStack_2c;
      undefined4 uStack_28;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;
  int *piVar2;

  piVar2 = (int *)*param_1;
  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  frame.uStack_2c = 0x80;
  frame.uStack_28 = 0x7a7535;
  uVar1 = (**(code **)(*piVar2 + 0x54))(piVar2,&frame.uStack_2c);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar1;
}

