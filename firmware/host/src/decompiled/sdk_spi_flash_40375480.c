/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x40375480. 0 conflicting call view(s).
 * SHA-256 85ea3184cb3b7106aad5684fd29e5da4d079f0f5632453836e6038ec5a83ff8c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40375480 FUN_40375480 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_cache_disable(void)
{
  fw_spi_flash_disable_interrupts_caches_and_other_cpu();
  return;
}

/* Native entry 0x40375488. 0 conflicting call view(s).
 * SHA-256 be2dbc9f47637f050e089eca3ef922585a77f430ded136bd89cacc7e774fdc9d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40375488 FUN_40375488 */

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

/* Native entry 0x403754b0. 0 conflicting call view(s).
 * SHA-256 3b0284bb2732748a5b245d3dfb4b67aea8cdecb0a1b0aaa1ffd7e5fd07a0477b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403754b0 FUN_403754b0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_cache_enable(void)
{
  fw_spi_flash_enable_interrupts_caches_and_other_cpu();
  return;
}

/* Native entry 0x403754b8. 2 conflicting call view(s).
 * SHA-256 7ee7dac8ff36c0dd2cf7361abd9476fb66f1825ce2a39d25c77aac7d1e917ff7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403754b8 FUN_403754b8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi1_end(int param_1)
{
  undefined4 uVar1;
  uint uVar2;

  if ((*(uint *)(param_1 + 4) >> 1 & 7) != 3) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args3(0,0,0);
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

/* Native entry 0x403754ec. 0 conflicting call view(s).
 * SHA-256 0172784004f63a4a3252f33fcc1e4a7466851cf163f2af1cd9783794878b20ce */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403754ec FUN_403754ec */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_end(void)
{
  fw_cache_hal_resume(1,2);
  return 0;
}

/* Native entry 0x40375500. 0 conflicting call view(s).
 * SHA-256 f129072dcb2a311a4067ab889ff26aee0bd62c9e194e29b858e16e6cb857a992 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40375500 FUN_40375500 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_start(void)
{
  fw_cache_hal_suspend(1,2);
  return 0;
}

/* Native entry 0x40375514. 0 conflicting call view(s).
 * SHA-256 6eed8ffb26fbe0ca8e83b73ce9dbfd027257933c014daa9b159366c1e38fa257 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40375514 FUN_40375514 */

void fw_spi_flash_disable_cache_constprop_0(void)
{
  fw_esp_cache_suspend_ext_mem_cache();
  return;
}

/* Native entry 0x40375524. 0 conflicting call view(s).
 * SHA-256 6eed8ffb26fbe0ca8e83b73ce9dbfd027257933c014daa9b159366c1e38fa257 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40375524 FUN_40375524 */

void fw_spi_flash_restore_cache_constprop_0(void)
{
  fw_esp_cache_resume_ext_mem_cache();
  return;
}

/* Native entry 0x40375534. 0 conflicting call view(s).
 * SHA-256 d1c0005ec2742d066dab2fc94c002eefc027ddd1d5680586d301cebf4dc444e2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40375534 FUN_40375534 */

/* WARNING: Removing unreachable block (ram,0x40375561) */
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

/* Native entry 0x40375570. 1 conflicting call view(s).
 * SHA-256 d10a786f9fb9a9de2072ef9691630f065b738d08648a2eed363df095d9aaafc0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40375570 FUN_40375570 */

void fw_spi_flash_disable_interrupts_caches_and_other_cpu(void)
{
  int iVar1;
  uint uVar2;

  fw_spi_flash_op_lock();
  uVar2 = rsr_prid();
  uVar2 = uVar2 >> 0xd & 1;
  memw();
  if (DAT_3fca5b48 != 0xffffffff) {
LAB_4037558a:
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args3(0,0,0);
  }
  memw();
  DAT_3fca5b48 = uVar2;
  iVar1 = fw_xTaskGetSchedulerState();
  if (iVar1 == 1) {
    if (uVar2 != 0) goto LAB_4037558a;
  }
  else {
    while( true ) {
      fw_vTaskSuspendAll();
      uVar2 = rsr_prid();
      DAT_3fca5b48 = uVar2 >> 0xd & 1;
      memw();
      memw();
      DAT_3fcb30ef = '\0';
      iVar1 = fw_esp_ipc_call_nonblocking(DAT_3fca5b48 == 0,fw_spi_flash_op_block_func,DAT_3fca5b48 == 0);
      if (iVar1 == 0) break;
      fw_xTaskResumeAll();
    }
    do {
      memw();
    } while (DAT_3fcb30ef == '\0');
  }
  fw_esp_intr_noniram_disable();
  fw_spi_flash_disable_cache_constprop_0();
  return;
}

/* Native entry 0x403755f4. 1 conflicting call view(s).
 * SHA-256 ae29e525a462e348f664f0ba8f3dee355455a709fcf88193ee9c8b5d60e4f8bb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403755f4 FUN_403755f4 */

void fw_spi_flash_enable_interrupts_caches_and_other_cpu(void)
{
  uint uVar1;
  int iVar2;
  uint uVar3;

  uVar1 = DAT_3fca5b48;
  uVar3 = rsr_prid();
  memw();
  if ((DAT_3fca5b48 != (uVar3 >> 0xd & 1)) || ((iVar2 = fw_xTaskGetSchedulerState(), iVar2 == 1 && (uVar1 != 0)))
     ) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args3(0,0,0);
  }
  memw();
  DAT_3fca5b48 = 0xffffffff;
  fw_spi_flash_restore_cache_constprop_0();
  iVar2 = fw_xTaskGetSchedulerState();
  if (iVar2 != 1) {
    memw();
    DAT_3fcb30ee = 1;
  }
  fw_esp_intr_noniram_enable();
  iVar2 = fw_xTaskGetSchedulerState();
  if (iVar2 != 1) {
    fw_xTaskResumeAll();
  }
  fw_spi_flash_op_unlock();
  return;
}

/* Native entry 0x4037565c. 0 conflicting call view(s).
 * SHA-256 1055d6aacadf1d40c5ebcbff35c8230ce51701c7cdf5e5de468fa93140273bb6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037565c FUN_4037565c */

void fw_spi_flash_enable_cache(void)
{
  fw_spi_flash_restore_cache_constprop_0();
  return;
}

/* Native entry 0x40375664. 0 conflicting call view(s).
 * SHA-256 4672f1a85e52f1c03934dcb6f96346d07a1f398b1b2cea5991fb1c4a24fd8d25 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40375664 FUN_40375664 */

undefined4 fw_spi_flash_cache_enabled(void)
{
  undefined4 uVar1;

  uVar1 = fw_cache_hal_is_cache_enabled(1,2);
  return uVar1;
}

/* Native entry 0x40375678. 0 conflicting call view(s).
 * SHA-256 4f06f5faacdd4f3c4d54077d883a7a3cf89748c90358242883b44cd3be55b48c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40375678 FUN_40375678 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_is_page_mapped_in_cache(undefined4 param_1, int *param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_2c[4];
      uint uStack_2c;
      int local_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  undefined4 uVar2;

  frame.local_24 = DAT_3fcb3174;
  memw();
  *param_2 = 0;
  memw();
  frame.uStack_2c = 0;
  iVar1 = fw_esp_mmu_paddr_find_caps(param_1,&frame.uStack_2c);
  uVar2 = 0;
  if (iVar1 == 0) {
    frame.local_28 = iVar1;
    if ((frame.uStack_2c & 1) == 0) {
      fw_mmu_hal_paddr_to_vaddr(frame.uStack_2c & 1,param_1,1,1,&frame.local_28);
    }
    else {
      fw_mmu_hal_paddr_to_vaddr(0,param_1,1,2,&frame.local_28);
    }
    uVar2 = 1;
    *param_2 = frame.local_28;
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar2;
}

/* Native entry 0x403756e0. 0 conflicting call view(s).
 * SHA-256 c20f5e594216de8bee60b13d44d4de3fc8e53bbb34cc7cd6e11e8ba8f6bd189d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403756e0 FUN_403756e0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_spi_flash_check_and_flush_cache(uint param_1, int param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_iStack_34[4];
      int iStack_34;
      byte pad_1_local_28[8];
      int local_28;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = (param_1 >> 0x10) * 0x10000;
  memw();
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  uVar3 = (param_2 + 0xffff + param_1 + (param_1 >> 0x10) * -0x10000 & 0xffff0000) + uVar4;
  if (uVar4 < uVar3) {
    frame.iStack_34 = 0;
    do {
      if (*(uint *)(DAT_3fceffe4 + 4) <= uVar4) goto LAB_40375720;
      iVar2 = fw_is_page_mapped_in_cache(uVar4,&frame.local_28);
      iVar1 = frame.local_28;
      if ((iVar2 != 0) && (frame.local_28 != 0)) {
        fw_esp_cache_sync_ops_enter_critical_section();
        fw_cache_hal_invalidate_addr(iVar1,0x10000);
        fw_esp_cache_sync_ops_exit_critical_section();
        frame.iStack_34 = iVar2;
      }
      uVar4 = uVar4 + 0x10000;
    } while (uVar4 < uVar3);
  }
  else {
LAB_40375720:
    frame.iStack_34 = 0;
  }
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return frame.iStack_34;
}

/* Native entry 0x40375764. 0 conflicting call view(s).
 * SHA-256 c54969ce559e5700780dd6916d6ab21ee1355af5b36b549a3cc96aa42d3bcd35 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40375764 FUN_40375764 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_spi_flash_guard_set(undefined4 param_1)
{
  DAT_3fcb3110 = param_1;
  return;
}

/* Native entry 0x40375770. 0 conflicting call view(s).
 * SHA-256 afb63a92accb783e0a2437c857f045ee0a72e3dff998939fddc51b4533aafcd9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40375770 FUN_40375770 */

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

/* Native entry 0x40375788. 0 conflicting call view(s).
 * SHA-256 96031e0a0cc9f53e900e7642a6a74087fc0619848af09fd7b09faa487d47420a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40375788 FUN_40375788 */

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

/* Native entry 0x403757a8. 0 conflicting call view(s).
 * SHA-256 9e323a977a54b54e794b0c34112b3f3b0411383a17fb19dbce5fe253cfcc18df */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403757a8 FUN_403757a8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_read_id_core(int *param_1, int *param_2, int param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      int iStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  iVar1 = fw_esp_flash_chip_driver_initialized(param_1);
  iVar2 = (**(code **)PTR_PTR_3fca688c)(param_1);
  if (iVar2 == 0) {
    if ((iVar1 == 0) ||
       (pcVar4 = *(code **)(param_1[1] + 0x60), piVar3 = param_1, pcVar4 == (code *)0x0)) {
      piVar3 = (int *)*param_1;
      pcVar4 = *(code **)(*piVar3 + 8);
    }
    iVar1 = (*pcVar4)(piVar3,param_2);
    if ((((iVar1 == 0) && (param_3 != 0)) && (iVar1 = (*pcVar4)(piVar3,&frame.iStack_28), iVar1 == 0)) &&
       (*param_2 != frame.iStack_28)) {
      iVar1 = 0x6003;
    }
    iVar2 = (**(code **)(PTR_PTR_3fca688c + 4))(param_1,iVar1);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar2;
}

/* Native entry 0x40381cb4. 0 conflicting call view(s).
 * SHA-256 92c9598ac7519d458b9e367d0d7b28064c9bff38bae50b088825d1dda27f16a4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40381cb4 FUN_40381cb4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_esp_mspi_32bit_address_flash_feature_check(void)
{
  return 0;
}

/* Native entry 0x403926bc. 1 conflicting call view(s).
 * SHA-256 861c5556deba681db40eb176f6ac133061bb115d8ee0559e22ca9f985ccf02e1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403926bc FUN_403926bc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_check_chip_pointer_default(int *param_1)
{
  int iVar1;

  iVar1 = DAT_3fcb30e4;
  if (((*param_1 == 0) && (*param_1 = DAT_3fcb30e4, iVar1 == 0)) ||
     (iVar1 = fw_esp_flash_chip_driver_initialized__gh_args0(), iVar1 == 0)) {
    return 0x6003;
  }
  return 0;
}

/* Native entry 0x403926e0. 0 conflicting call view(s).
 * SHA-256 cbd110eabae5c3325e942263b7d6b6d75badf43fefd3515ea734e6a4df1ebeb5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403926e0 FUN_403926e0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_detect_spi_flash_chip(int param_1)
{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;

  uVar4 = *(undefined4 *)(param_1 + 0x18);
  piVar5 = (int *)PTR_PTR_3fca5b20;
  while( true ) {
    iVar2 = *piVar5;
    iVar3 = fw_esp_flash_chip_driver_initialized(param_1);
    if (iVar2 == 0) break;
    if (iVar3 != 0) goto LAB_4039273b;
    *(int *)(param_1 + 4) = iVar2;
    iVar2 = fw_spiflash_start_read(param_1);
    if (iVar2 != 0) {
      return iVar2;
    }
    piVar5 = piVar5 + 1;
    iVar2 = (**(code **)(*(int *)(param_1 + 4) + 8))(param_1,uVar4);
    puVar1 = PTR_PTR_3fca688c;
    if (iVar2 != 0) {
      *(undefined4 *)(param_1 + 4) = 0;
    }
    iVar2 = (**(code **)(puVar1 + 4))(param_1,0);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  if (iVar3 == 0) {
    return 0x105;
  }
LAB_4039273b:
  if (2 < DAT_3fca5bc0) {
    uVar4 = fw_esp_log_timestamp();
    ets_printf("I (%lu) %s: detected chip: %s\n",uVar4,s__9__29_spi_flash_3fca6899 + 7,
               **(undefined4 **)(param_1 + 4));
  }
  return 0;
}

/* Native entry 0x40392760. 0 conflicting call view(s).
 * SHA-256 fbda58cc3a92b354b12f1387a59c3d0cabe3104db9e0add7ba45ee26602fb324 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392760 FUN_40392760 */

bool fw_esp_flash_chip_driver_initialized(int param_1)
{
  return *(int *)(param_1 + 4) != 0;
}

/* Native entry 0x4039276c. 1 conflicting call view(s).
 * SHA-256 9aa69b26d4d4ba71b12ecdabf754de2c60ab4bfcbd566bd10029943152d9da7d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039276c FUN_4039276c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_esp_flash_erase_region(int param_1, uint param_2, uint param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_34[4];
      int local_34;
      uint uStack_30;
      uint uStack_2c;
      byte pad_1_local_24[4];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  uint uVar2;
  code *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;

  memw();
  pcVar3 = *(code **)(PTR_PTR_3fca688c + 8);
  memw();
  frame.local_24 = DAT_3fcb3174;
  uVar11 = 0;
  frame.local_34 = param_1;
  iVar1 = (*pcVar3)(&frame.local_34);
  if (iVar1 != 0) goto LAB_403929d4;
  iVar7 = *(int *)(frame.local_34 + 4);
  if ((*(int *)(iVar7 + 0x18) == 0) || (*(int *)(iVar7 + 0x1c) == 0)) {
    iVar1 = 0x6005;
    goto LAB_403929d4;
  }
  pcVar3 = *(code **)(*(int *)(frame.local_34 + 8) + 8);
  if (pcVar3 == (code *)0x0) {
LAB_403927de:
    uVar5 = *(uint *)(iVar7 + 0x20);
    if ((uVar5 != 0) && (uVar8 = *(uint *)(iVar7 + 0x24), uVar8 % uVar5 == 0)) {
LAB_403927ec:
      if ((((*(uint *)(frame.local_34 + 0x14) < param_2) ||
           (*(uint *)(frame.local_34 + 0x14) - param_2 < param_3)) || (param_2 % uVar5 != 0)) ||
         (param_3 % uVar5 != 0)) {
        iVar1 = 0x102;
      }
      else if (param_3 != 0) {
        if ((*(int *)(iVar7 + 0x38) != 0) && (*(char *)(iVar7 + 0x30) != '\0')) {
          uVar11 = uVar11 & 0xffffcfff;
          iVar1 = (**(code **)PTR_PTR_3fca688c)();
          if (iVar1 != 0) goto LAB_403929d4;
          frame.uStack_30 = 0;
          frame.uStack_2c = 0;
          uVar11 = uVar11 & 0xffffcfff;
          iVar1 = (**(code **)(*(int *)(frame.local_34 + 4) + 0x38))(frame.local_34,&frame.uStack_30);
          if ((iVar1 == 0) && (frame.uStack_30 != 0 || frame.uStack_2c != 0)) {
            uVar2 = (uint)*(byte *)(*(int *)(frame.local_34 + 4) + 0x30);
            if (uVar2 != 0) {
              puVar10 = *(uint **)(*(int *)(frame.local_34 + 4) + 0x34);
              uVar9 = 0;
              do {
                uVar2 = uVar2 - 1;
                uVar6 = (frame.uStack_2c * 2 << 0x20 - (0x20 - ((uVar9 ^ 0xffffffff) & 0x1f))) +
                        (frame.uStack_30 >> (uVar9 & 0x1f));
                if ((uVar9 & 0x20) != 0) {
                  uVar6 = frame.uStack_2c >> (uVar9 & 0x1f);
                }
                if ((((uVar6 & 1) != 0) && (param_2 < *puVar10 + puVar10[1])) &&
                   (*puVar10 < param_2 + param_3)) {
                  iVar1 = 0x6006;
                  break;
                }
                uVar9 = uVar9 + 1;
                puVar10 = puVar10 + 2;
              } while (uVar2 != 0 && !(bool)((byte)(uVar11 >> 4) & 1));
            }
          }
          iVar1 = (**(code **)(PTR_PTR_3fca688c + 4))(frame.local_34,iVar1);
          if (iVar1 != 0) goto LAB_403929d4;
        }
        uVar11 = param_2;
        uVar2 = param_3;
        do {
          pcVar3 = *(code **)(*(int *)(frame.local_34 + 4) + 0x68);
          if ((pcVar3 != (code *)0x0) && (iVar1 = (*pcVar3)(frame.local_34,0), iVar1 != 0))
          goto LAB_403929d4;
          iVar1 = (**(code **)PTR_PTR_3fca688c)(frame.local_34);
          if (iVar1 != 0) {
            uVar4 = 0;
            goto LAB_403929b1;
          }
          if ((uVar8 - 1 < uVar2) && (uVar11 % uVar8 == 0)) {
            iVar1 = (**(code **)(*(int *)(frame.local_34 + 4) + 0x1c))(frame.local_34,uVar11);
            uVar9 = uVar8;
          }
          else {
            iVar1 = (**(code **)(*(int *)(frame.local_34 + 4) + 0x18))(frame.local_34,uVar11);
            uVar9 = uVar5;
          }
          uVar2 = uVar2 - uVar9;
          uVar11 = uVar11 + uVar9;
          if (param_3 <= uVar2) {
                    /* WARNING: Subroutine does not return */
            fw___assert_func__gh_args3(0,0,0);
          }
        } while (((iVar1 == 0) && (uVar2 != 0)) &&
                (iVar1 = (**(code **)(PTR_PTR_3fca688c + 4))(frame.local_34,0), iVar1 == 0));
        uVar4 = 1;
LAB_403929b1:
        iVar1 = (**(code **)(PTR_PTR_3fca688c + 0xc))(frame.local_34,iVar1,uVar4,param_2,param_3);
      }
      goto LAB_403929d4;
    }
  }
  else {
    uVar11 = uVar11 & 0xffffcfff;
    iVar7 = (*pcVar3)(*(undefined4 *)(frame.local_34 + 0xc),param_2,param_3);
    if (iVar7 == 0x10d) {
      iVar1 = 0x10d;
      goto LAB_403929d4;
    }
    if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
      fw_abort();
    }
    iVar7 = *(int *)(frame.local_34 + 4);
    if (*(int *)(iVar7 + 0x1c) != 0) goto LAB_403927de;
    uVar5 = *(uint *)(iVar7 + 0x20);
    uVar8 = 0;
    if (uVar5 != 0) goto LAB_403927ec;
  }
  iVar1 = 0x6003;
LAB_403929d4:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x403929f0. 0 conflicting call view(s).
 * SHA-256 acd0cfb7516bcd6b3b4b07fd0ab77caa8225c06e3c1c7796d5bd1e2e46cc5566 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403929f0 FUN_403929f0 */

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
  code *pcVar2;

  memw();
  pcVar2 = *(code **)(PTR_PTR_3fca688c + 8);
  memw();
  frame.local_24 = DAT_3fcb3174;
  frame.aiStack_34[0] = param_1;
  iVar1 = (*pcVar2)(frame.aiStack_34);
  if (iVar1 == 0) {
    if (*(int *)(*(int *)(frame.aiStack_34[0] + 4) + 0x10) == 0) {
      iVar1 = 0x6005;
    }
    else if (param_2 == (undefined4 *)0x0) {
      iVar1 = 0x102;
    }
    else {
      iVar1 = (**(code **)PTR_PTR_3fca688c)();
      if (iVar1 == 0) {
        iVar1 = (**(code **)(*(int *)(frame.aiStack_34[0] + 4) + 0x10))(frame.aiStack_34[0],&frame.uStack_28);
        if (iVar1 == 0) {
          if (*(int *)(frame.aiStack_34[0] + 0x14) == 0) {
            *(undefined4 *)(frame.aiStack_34[0] + 0x14) = frame.uStack_28;
          }
          *param_2 = frame.uStack_28;
        }
        iVar1 = (**(code **)(PTR_PTR_3fca688c + 4))();
      }
    }
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x40392a80. 1 conflicting call view(s).
 * SHA-256 a470dfbad6f16a5df2073715df76d7d7294d1d2691042b0a42e596db43ea4e0b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392a80 FUN_40392a80 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_esp_flash_init_main(int *param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_iStack_2c[4];
      int iStack_2c;
      uint uStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  if ((((param_1 == (int *)0x0) || (piVar5 = (int *)*param_1, piVar5 == (int *)0x0)) ||
      (*piVar5 == 0)) || (piVar5[1] == 0)) {
    iVar1 = 0x102;
    goto LAB_40392c04;
  }
  uVar6 = param_1[4];
  frame.iStack_2c = 0;
  if (uVar6 < 0x10) {
    iVar4 = 0xb;
    do {
      iVar1 = fw_esp_flash_read_chip_id(param_1,&frame.iStack_2c);
      if (iVar1 != 0x6003) {
        if (iVar1 == 0) goto LAB_40392ae2;
        break;
      }
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    goto LAB_40392c04;
  }
  frame.iStack_2c = *DAT_3fceffe4__ptr;
LAB_40392ae2:
  param_1[6] = frame.iStack_2c;
  iVar1 = fw_esp_flash_chip_driver_initialized(param_1);
  if ((iVar1 == 0) && (iVar1 = fw_detect_spi_flash_chip(param_1), iVar1 != 0)) goto LAB_40392c04;
  iVar1 = fw_esp_flash_get_physical_size(param_1,&frame.uStack_28);
  if (iVar1 != 0) {
    if (DAT_3fca5bc0 != 0) {
      uVar2 = fw_esp_log_timestamp();
      ets_printf("E (%lu) %s: failed to get chip size\n",uVar2,s__9__29_spi_flash_3fca6899 + 7);
    }
    goto LAB_40392c04;
  }
  if (*(code **)(param_1[1] + 0x74) == (code *)0x0) {
    if (1 < DAT_3fca5bc0) {
      uVar2 = fw_esp_log_timestamp();
      ets_printf("W (%lu) %s: get_chip_caps function pointer hasn\'t been initialized\n",uVar2,
                 s__9__29_spi_flash_3fca6899 + 7);
      goto LAB_40392b8b;
    }
  }
  else {
    uVar3 = (**(code **)(param_1[1] + 0x74))(param_1);
    if (((uVar3 & 2) == 0) && (0x1000000 < frame.uStack_28)) {
      if (DAT_3fca5bc0 < 2) goto LAB_40392bac;
      uVar2 = fw_esp_log_timestamp();
      ets_printf("W (%lu) %s: Detected flash size > 16 MB, but access beyond 16 MB is not supported for this flash model yet.\n"
                 ,uVar2,s__9__29_spi_flash_3fca6899 + 7);
    }
LAB_40392b8b:
    if (2 < DAT_3fca5bc0) {
      uVar2 = fw_esp_log_timestamp();
      ets_printf("I (%lu) %s: flash io: %s\n",uVar2,s__9__29_spi_flash_3fca6899 + 7,
                 "slowrd" + param_1[4] * 10);
    }
  }
LAB_40392bac:
  iVar1 = (**(code **)PTR_PTR_3fca688c)(param_1);
  if (iVar1 == 0) {
    if ((0xf < uVar6) ||
       ((iVar1 = (**(code **)(param_1[1] + 0x58))(param_1), iVar1 == 0x108 &&
        (iVar4 = fw_esp_flash_is_quad_mode__gh_args2(param_1,0x108), iVar4 == 0)))) {
      iVar1 = 0;
    }
    iVar1 = (**(code **)(PTR_PTR_3fca688c + 4))(param_1,iVar1);
  }
LAB_40392c04:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x40392c20. 0 conflicting call view(s).
 * SHA-256 bfcb71cfcf8457ea021cbee0874bd1bcac289d46c881f6a05952b8b9fdc5f8ee */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392c20 FUN_40392c20 */

char fw_esp_flash_is_quad_mode(int param_1)
{
  if (param_1 == 0) {
    param_1 = DAT_3fcb30e4;
  }
  return -((1 < *(int *)(param_1 + 0x10) - 4U) + -1);
}

/* Native entry 0x40392c40. 0 conflicting call view(s).
 * SHA-256 d489f2b68c0a56756dcf4fa7cb006fa9c663c9042eee7eedc9aac5627f5ed0b8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392c40 FUN_40392c40 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_esp_flash_read(undefined4 *param_1, void *param_2, uint param_3, uint param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      void *local_40;
      uint uStack_3c;
      byte pad_1_local_34[4];
      undefined4 *local_34[3];
      uint uStack_28;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  uint uVar2;
  size_t __n;
  code *pcVar3;

  memw();
  pcVar3 = *(code **)(PTR_PTR_3fca688c + 8);
  memw();
  frame.iStack_24 = DAT_3fcb3174;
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
        frame.local_40 = (void *)0x0;
      }
      else {
        frame.uStack_28 = uVar2;
        if ((*(code **)(frame.local_34[0][2] + 0x10) == (code *)0x0) ||
           (frame.local_40 = (void *)(**(code **)(frame.local_34[0][2] + 0x10))
                                         (frame.local_34[0][3],frame.uStack_3c,&frame.uStack_28),
           frame.local_40 == (void *)0x0)) {
          iVar1 = 0x101;
          goto LAB_40392d9c;
        }
        frame.uStack_3c = frame.uStack_28;
      }
      while (iVar1 = fw_spiflash_start_read(frame.local_34[0]), iVar1 == 0) {
        __n = (param_4 < frame.uStack_3c) * param_4 + (param_4 >= frame.uStack_3c) * frame.uStack_3c;
        if (frame.local_40 == (void *)0x0) {
          iVar1 = (**(code **)(frame.local_34[0][1] + 0x40))(frame.local_34[0],param_2,param_3,__n);
          if (iVar1 != 0) {
LAB_40392cfa:
            (**(code **)(PTR_PTR_3fca688c + 4))(frame.local_34[0],iVar1);
            break;
          }
          iVar1 = (**(code **)(PTR_PTR_3fca688c + 4))(frame.local_34[0],0);
        }
        else {
          iVar1 = (**(code **)(frame.local_34[0][1] + 0x40))(frame.local_34[0],frame.local_40,param_3,__n);
          if (iVar1 != 0) goto LAB_40392cfa;
          iVar1 = (**(code **)(PTR_PTR_3fca688c + 4))(frame.local_34[0],0);
          memcpy(param_2,frame.local_40,__n);
        }
        param_3 = param_3 + __n;
        param_4 = param_4 - __n;
        param_2 = (void *)((int)param_2 + __n);
        if ((iVar1 != 0) || (param_4 == 0)) break;
      }
      if (*(code **)(frame.local_34[0][2] + 0x14) != (code *)0x0) {
        (**(code **)(frame.local_34[0][2] + 0x14))(frame.local_34[0][3],frame.local_40);
      }
    }
  }
LAB_40392d9c:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x40392db8. 0 conflicting call view(s).
 * SHA-256 e33b36c978821fab535a7e235478f219dd610df828ce5462b17d81b0eeed344e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392db8 FUN_40392db8 */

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
  code *pcVar2;

  memw();
  pcVar2 = *(code **)(PTR_PTR_3fca688c + 8);
  memw();
  frame.local_24 = DAT_3fcb3174;
  iVar1 = (*pcVar2)();
  if (iVar1 == 0) {
    if (*(uint *)(DAT_3fceffe4 + 4) < param_2 + param_4) {
      iVar1 = 0x104;
    }
    else if (param_4 != 0) {
      if (param_3 == (void *)0x0) {
        iVar1 = 0x102;
      }
      else {
        iVar1 = fw_spi_flash_mmap(param_2 & 0xffff0000,(param_2 & 0xffff) + param_4,2,&frame.iStack_2c,
                             &frame.uStack_28);
        if (iVar1 == 0) {
          memcpy(param_3,(void *)(frame.iStack_2c + (param_2 & 0xffff)),param_4);
          fw_spi_flash_munmap(frame.uStack_28);
        }
      }
    }
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x40392e50. 1 conflicting call view(s).
 * SHA-256 361ce608b575b45794b9a5c8f8df8d7077b5fdab994829a5c8de6bf71f9072cb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392e50 FUN_40392e50 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_esp_flash_write(undefined4 *param_1, undefined1 *param_2, uint param_3, uint param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x68. */
  union {
    struct __attribute__((packed)) {
      undefined1 *puStack_68;
      byte pad_1_local_54[16];
      undefined4 *local_54[4];
      undefined1 auStack_44[32];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  size_t __n;
  uint uVar5;
  code *pcVar6;
  undefined1 *puVar7;
  undefined4 uVar8;

  memw();
  pcVar6 = *(code **)(PTR_PTR_3fca688c + 8);
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  frame.local_54[0] = param_1;
  iVar2 = (*pcVar6)(frame.local_54);
  if (iVar2 == 0) {
    if (*(int *)(frame.local_54[0][1] + 0x44) == 0) {
      iVar2 = 0x6005;
    }
    else {
      if (*(code **)(frame.local_54[0][2] + 8) != (code *)0x0) {
        iVar3 = (**(code **)(frame.local_54[0][2] + 8))(frame.local_54[0][3],param_3,param_4);
        if (iVar3 == 0x10d) {
          iVar2 = 0x10d;
          goto LAB_40392fd4;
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
        puVar7 = param_2 + -0x3fc88000;
        uVar4 = param_3;
        uVar5 = param_4;
        while( true ) {
          if (cVar1 == '\0' && (undefined1 *)0x77fff < puVar7) {
            __n = (uVar5 < 0x20) * uVar5 + (uint)(uVar5 >= 0x20) * 0x20;
            memcpy(frame.auStack_44,param_2,__n);
            frame.puStack_68 = frame.auStack_44;
          }
          else {
            __n = (uVar5 < 0x2000) * uVar5 + (uint)(uVar5 >= 0x2000) * 0x2000;
            frame.puStack_68 = param_2;
          }
          if ((*(code **)(frame.local_54[0][1] + 0x68) != (code *)0x0) &&
             (iVar2 = (**(code **)(frame.local_54[0][1] + 0x68))(frame.local_54[0],0), iVar2 != 0))
          goto LAB_40392fd4;
          iVar2 = (**(code **)PTR_PTR_3fca688c)(frame.local_54[0]);
          if (iVar2 != 0) {
            uVar8 = 0;
            goto LAB_40392f80;
          }
          iVar2 = (**(code **)(frame.local_54[0][1] + 0x44))(frame.local_54[0],frame.puStack_68,uVar4,__n);
          uVar5 = uVar5 - __n;
          if (param_4 <= uVar5) {
                    /* WARNING: Subroutine does not return */
            fw___assert_func__gh_args4(0,0,0,0);
          }
          if (iVar2 != 0) break;
          if (uVar5 == 0) {
            iVar2 = (**(code **)(PTR_PTR_3fca688c + 0xc))(frame.local_54[0],0,1,param_3,param_4);
            goto LAB_40392fd4;
          }
          iVar2 = (**(code **)(PTR_PTR_3fca688c + 4))(frame.local_54[0],0);
          if (iVar2 != 0) break;
          uVar4 = uVar4 + __n;
          param_2 = param_2 + __n;
        }
        uVar8 = 1;
LAB_40392f80:
        iVar3 = (**(code **)(PTR_PTR_3fca688c + 0xc))(frame.local_54[0],iVar2,uVar8,param_3,param_4);
        if ((iVar3 != 0) && (DAT_3fca5bc0 != 0)) {
          ets_printf(s_E__s__restore_cache_fail_3fca6870,s__9__29_spi_flash_3fca6899 + 7);
        }
      }
    }
  }
LAB_40392fd4:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar2;
}

/* Native entry 0x40392fec. 0 conflicting call view(s).
 * SHA-256 5a7e4720d711cc7fb75811c70a7834506fc27980da998312906a8bedc7d80c27 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392fec FUN_40392fec */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_esp_flash_write_encrypted(int param_1, uint param_2, int param_3, uint param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x78. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_74[4];
      int local_74[4];
      undefined1 auStack_64[64];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  uint uVar6;
  void *__src;
  uint uVar7;

  memw();
  pcVar5 = *(code **)(PTR_PTR_3fca688c + 8);
  memw();
  frame.local_24 = DAT_3fcb3174;
  frame.local_74[0] = param_1;
  iVar1 = (*pcVar5)(frame.local_74);
  if (iVar1 == 0) {
    if (*(int *)(*(int *)(frame.local_74[0] + 4) + 0x44) == 0) {
      iVar1 = 0x6005;
    }
    else if (frame.local_74[0] == DAT_3fcb30e4) {
      pcVar5 = *(code **)(*(int *)(frame.local_74[0] + 8) + 8);
      if (pcVar5 != (code *)0x0) {
        iVar2 = (*pcVar5)(*(undefined4 *)(frame.local_74[0] + 0xc),param_2,param_4);
        if (iVar2 == 0x10d) {
          iVar1 = 0x10d;
          goto LAB_40393240;
        }
        if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
          fw_abort();
        }
      }
      if (((param_3 != 0) && (param_2 <= *(uint *)(frame.local_74[0] + 0x14))) &&
         (param_4 <= *(uint *)(frame.local_74[0] + 0x14) - param_2)) {
        if ((param_2 & 0xf) == 0) {
          if (param_4 != 0) {
            if ((param_4 & 0xf) == 0) {
              uVar7 = param_3 + 0xc0378000;
              if ((uVar7 < 0x78000) && (iVar1 = (**(code **)PTR_PTR_3fca688c)(), iVar1 != 0)) {
                if (DAT_3fca5bc0 != 0) {
                  ets_printf(s_E__s__flash_acquire_lock_failed_3fca67d0,
                             s__9__29_spi_flash_3fca6899 + 7);
                }
              }
              else {
                uVar3 = 0;
                do {
                  uVar4 = uVar3 + param_2;
                  __src = (void *)(param_3 + uVar3);
                  if ((uVar4 & 0x3f) == 0) {
                    uVar6 = param_4 - uVar3;
                    if (uVar6 < 0x40) goto LAB_4039311c;
                    memcpy(frame.auStack_64,__src,0x40);
                    iVar2 = 0x40;
                  }
                  else {
                    if ((uVar4 & 0x1f) == 0) {
                      uVar6 = param_4 - uVar3;
LAB_4039311c:
                      if (0x1f < uVar6) {
                        memcpy(frame.auStack_64,__src,0x20);
                        iVar2 = 0x20;
                        goto LAB_4039313e;
                      }
                    }
                    memcpy(frame.auStack_64,__src,0x10);
                    iVar2 = 0x10;
                  }
LAB_4039313e:
                  if (uVar7 < 0x78000) {
                    iVar1 = (**(code **)(*(int *)(frame.local_74[0] + 4) + 0x50))
                                      (frame.local_74[0],frame.auStack_64,uVar4,iVar2);
                  }
                  else {
                    iVar1 = (**(code **)PTR_PTR_3fca688c)();
                    if ((iVar1 != 0) ||
                       (iVar1 = (**(code **)(*(int *)(frame.local_74[0] + 4) + 0x50))
                                          (frame.local_74[0],frame.auStack_64,uVar4,iVar2), iVar1 != 0))
                    goto LAB_403931bc;
                    iVar1 = (**(code **)(PTR_PTR_3fca688c + 4))(frame.local_74[0]);
                  }
                  if (iVar1 != 0) goto LAB_403931bc;
                  uVar3 = uVar3 + iVar2;
                } while (uVar3 < param_4);
                if ((uVar7 < 0x78000) &&
                   (iVar1 = (**(code **)(PTR_PTR_3fca688c + 4))(frame.local_74[0],0), iVar1 != 0)) {
LAB_403931bc:
                  (**(code **)(PTR_PTR_3fca688c + 4))(frame.local_74[0],0);
                  iVar2 = (**(code **)(PTR_PTR_3fca688c + 0xc))(frame.local_74[0],iVar1,0,param_2,param_4)
                  ;
                  if ((iVar2 != 0) && (DAT_3fca5bc0 != 0)) {
                    ets_printf(s_U7_E__s__restore_cache_fail_3fca67b1 + 3,
                               s__9__29_spi_flash_3fca6899 + 7);
                  }
                }
                else {
                  iVar1 = (**(code **)(PTR_PTR_3fca688c + 0xc))(frame.local_74[0],0,0,param_2,param_4);
                }
              }
            }
            else {
              if (DAT_3fca5bc0 != 0) {
                ets_printf(s_E__s__flash_encrypted_write_leng_3fca67f4,
                           s__9__29_spi_flash_3fca6899 + 7);
              }
              iVar1 = 0x104;
            }
          }
          goto LAB_40393240;
        }
        if (DAT_3fca5bc0 != 0) {
          ets_printf(s_E__s__flash_encrypted_write_addr_3fca6830,s__9__29_spi_flash_3fca6899 + 7);
        }
      }
      iVar1 = 0x102;
    }
    else {
      iVar1 = 0x106;
    }
  }
LAB_40393240:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x4039325c. 0 conflicting call view(s).
 * SHA-256 df5c53e3535f6cf752a7365fe698c3321a7a53e89369c16518cf9b73978801fc */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039325c FUN_4039325c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_flash_end_flush_cache(
    undefined4 *param_1, int param_2, char param_3, undefined4 param_4,
    undefined4 param_5)
{
  int iVar1;
  code *pcVar2;

  if ((param_3 == '\0') && (iVar1 = (**(code **)PTR_PTR_3fca688c)(param_1), iVar1 != 0)) {
    if (param_2 != 0) {
      iVar1 = param_2;
    }
  }
  else {
    pcVar2 = *(code **)(*(int *)*param_1 + 0x44);
    if ((pcVar2 == (code *)0x0) ||
       (iVar1 = (*pcVar2)((int *)*param_1,param_4,param_5), param_2 != 0)) {
      iVar1 = param_2;
    }
    iVar1 = (**(code **)(PTR_PTR_3fca688c + 4))(param_1,iVar1);
  }
  return iVar1;
}

/* Native entry 0x403932ac. 0 conflicting call view(s).
 * SHA-256 e08e50d3b90fd1f666237431e09af6b35a87e421267c41ab1ca865ad623fc14a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403932ac FUN_403932ac */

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

/* Native entry 0x403932cc. 0 conflicting call view(s).
 * SHA-256 870249b48e75883ff8b1ddfaab0bd8b191a8135a56b1d42e3ea08a8dd94af4b0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403932cc FUN_403932cc */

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

/* Native entry 0x40393330. 0 conflicting call view(s).
 * SHA-256 1e493f7d9ad687b7a9bc949443ac990a922cdc7c0675bd28d4b3bec786b629ef */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40393330 FUN_40393330 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spiflash_start_prog(undefined4 param_1)
{
  undefined4 uVar1;

  uVar1 = fw_spiflash_start_core(param_1,2);
  return uVar1;
}

/* Native entry 0x40393344. 0 conflicting call view(s).
 * SHA-256 dba9895002083fcc29563a5d4bfc661d7554810cbe60c119155d1434e0474d3a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40393344 FUN_40393344 */

undefined4 fw_spiflash_start_read(undefined4 param_1)
{
  undefined4 uVar1;

  uVar1 = fw_spiflash_start_core(param_1,0);
  return uVar1;
}

/* Native entry 0x40393358. 0 conflicting call view(s).
 * SHA-256 b72fbfdde8c33c5e8b41660d5d1169294adb1fb41c10d7f31fc432e2ad5e9a00 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40393358 FUN_40393358 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_spi_flash_needs_reset_check(void)
{
  if (*(short *)(DAT_3fceffe4 + 2) == 0x20) {
    DAT_3fcb30ed = 1;
  }
  return;
}

/* Native entry 0x40393370. 0 conflicting call view(s).
 * SHA-256 fca59c45d52656c45fa4e8b2070af159ac49075b7b39cd0ab4a7b5e6edb94a11 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40393370 FUN_40393370 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_spi_flash_set_erasing_flag(undefined1 param_1)
{
  DAT_3fcb30ec = param_1;
  return;
}

/* Native entry 0x4039337c. 0 conflicting call view(s).
 * SHA-256 e15bda63958c7d962f08565956573a15e03b867563a1cc7d4b7482eb64331bcf */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039337c FUN_4039337c */

undefined1 fw_spi_flash_brownout_need_reset(void)
{
  undefined1 uVar1;

  uVar1 = 0;
  if (DAT_3fcb30ed != '\0') {
    uVar1 = DAT_3fcb30ec;
  }
  return uVar1;
}

/* Native entry 0x40393390. 0 conflicting call view(s).
 * SHA-256 f89b369e2affedb45a61398c0641fb54f2058feb03abbceb55e5452c88e0a0b6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40393390 FUN_40393390 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_memspi_host_read_status_hs(int *param_1, undefined1 *param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_44[4];
      undefined4 local_44;
      undefined4 local_40;
      byte pad_1_puStack_34[8];
      undefined4 *puStack_34;
      byte pad_1_uStack_2c[4];
      undefined2 uStack_2c;
      byte pad_1_local_24[6];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 *puVar1;
  int iVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  frame.local_44 = 0;
  puVar1 = &frame.local_40;
  iVar2 = 6;
  while( true ) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
  }
  GH_SLICE1(frame.local_40,2) = 1;
  frame.uStack_2c = 5;
  frame.puStack_34 = &frame.local_44;
  iVar2 = (**(code **)(*param_1 + 4))(param_1,&frame.local_40);
  if (iVar2 == 0) {
    *param_2 = (char)frame.local_44;
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar2;
}

/* Native entry 0x403933f0. 0 conflicting call view(s).
 * SHA-256 70b7230f59f47f4573bc0e665547c1fe43c3913b07f70f3ea03e29134b584493 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403933f0 FUN_403933f0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_memspi_host_erase_chip(int *param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      undefined4 local_40[5];
      undefined2 uStack_2c;
      byte pad_1_iStack_24[6];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 *puVar1;
  int iVar2;

  puVar1 = frame.local_40;
  memw();
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  iVar2 = 6;
  while( true ) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
  }
  frame.uStack_2c = 199;
  (**(code **)(*param_1 + 4))(param_1,frame.local_40);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x40393434. 0 conflicting call view(s).
 * SHA-256 bfdd0485e99c6e9619c4ed3659f747d2bf8d861dea07670ba06c2399de19f179 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40393434 FUN_40393434 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_memspi_host_set_write_protect(int *param_1, char param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      undefined4 local_40[5];
      undefined2 uStack_2c;
      byte pad_1_iStack_24[6];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 *puVar1;
  int iVar2;

  puVar1 = frame.local_40;
  memw();
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  iVar2 = 6;
  while( true ) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
  }
  frame.uStack_2c = 6;
  if (param_2 != '\0') {
    frame.uStack_2c = 4;
  }
  (**(code **)(*param_1 + 4))(param_1,frame.local_40);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return 0;
}

/* Native entry 0x40393480. 0 conflicting call view(s).
 * SHA-256 7206504cc7f90569d9c858bd2093b4fc6844f0e4d40ddc0169891a304f742076 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40393480 FUN_40393480 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_memspi_host_read_id_hs(int *param_1, uint *param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_44[4];
      uint local_44;
      undefined4 local_40;
      byte pad_1_puStack_34[8];
      uint *puStack_34;
      byte pad_1_uStack_2c[4];
      undefined2 uStack_2c;
      byte pad_1_local_24[6];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  frame.local_44 = 0;
  puVar2 = &frame.local_40;
  iVar3 = 6;
  while( true ) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
  }
  GH_SLICE1(frame.local_40,2) = 3;
  frame.uStack_2c = 0x9f;
  frame.puStack_34 = &frame.local_44;
  (**(code **)(*param_1 + 4))(param_1,&frame.local_40);
  if ((frame.local_44 == 0xffffff) || (frame.local_44 == 0 || frame.local_44 == 0xffffff)) {
    if (DAT_3fca5bc0 != 0) {
      uVar1 = fw_esp_log_timestamp();
      ets_printf(s_E___lu___s__no_response_3fcb2920,uVar1,s_memspi_3fcb2738);
    }
    uVar1 = 0x108;
  }
  else {
    *param_2 = (frame.local_44 >> 8 & 0xff) << 8 | frame.local_44 >> 0x10 | (frame.local_44 & 0xff) << 0x10;
    uVar1 = 0;
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar1;
}

/* Native entry 0x40393534. 0 conflicting call view(s).
 * SHA-256 215ebba807d59f15bea34293eb3e8f53662ee46b253397e3e5c504f6703715e9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40393534 FUN_40393534 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_memspi_host_flush_cache(int param_1, undefined4 param_2, undefined4 param_3)
{
  if (*(uint **)(param_1 + 4) == &DR_REG_SPI1_BASE) {
    fw_spi_flash_check_and_flush_cache(param_2,param_3);
  }
  return 0;
}

/* Native entry 0x40393550. 1 conflicting call view(s).
 * SHA-256 461615110b21d8faac9fe84aa4376f46e8cb1f6d2d92fce11f2f7e14a9ace90a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40393550 FUN_40393550 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_memspi_host_program_page(int *param_1, undefined4 param_2, int param_3, int param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      undefined4 local_40;
      int iStack_3c;
      undefined4 uStack_38;
      byte pad_1_uStack_2c[8];
      undefined2 uStack_2c;
      byte pad_1_iStack_24[6];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  undefined4 *puVar2;

  puVar2 = &frame.local_40;
  memw();
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  iVar1 = 7;
  if (0x1000000 < (uint)(param_3 + param_4)) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args3(0,0,0);
  }
  do {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  GH_SLICE1(frame.local_40,3) = 0x18;
  frame.uStack_2c = 2;
  GH_SLICE1(frame.local_40,1) = (undefined1)param_4;
  frame.iStack_3c = param_3;
  frame.uStack_38 = param_2;
  (**(code **)(*param_1 + 4))(param_1,&frame.local_40);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x403935b8. 1 conflicting call view(s).
 * SHA-256 d7e25a3e40558117f28c72951016eb6cd3786847cad16fd207d672ff6be15a9b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403935b8 FUN_403935b8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_memspi_host_erase_sector(int *param_1, uint param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      undefined4 local_40;
      uint uStack_3c;
      byte pad_1_uStack_2c[12];
      undefined2 uStack_2c;
      byte pad_1_iStack_24[6];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  undefined4 *puVar2;

  puVar2 = &frame.local_40;
  memw();
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  iVar1 = 7;
  if (0xffffff < param_2) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args3(0,0,0);
  }
  do {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  GH_SLICE1(frame.local_40,3) = 0x18;
  frame.uStack_2c = 0x20;
  frame.uStack_3c = param_2;
  (**(code **)(*param_1 + 4))(param_1,&frame.local_40);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x40393618. 1 conflicting call view(s).
 * SHA-256 598fbddd2f90a63be0a6ebce576217d3f2ce4d2dde46a6d5021198e2d9cb2606 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40393618 FUN_40393618 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_memspi_host_erase_block(int *param_1, uint param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      undefined4 local_40;
      uint uStack_3c;
      byte pad_1_uStack_2c[12];
      undefined2 uStack_2c;
      byte pad_1_iStack_24[6];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  undefined4 *puVar2;

  puVar2 = &frame.local_40;
  memw();
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  iVar1 = 7;
  if (0xffffff < param_2) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args3(0,0,0);
  }
  do {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  GH_SLICE1(frame.local_40,3) = 0x18;
  frame.uStack_2c = 0xd8;
  frame.uStack_3c = param_2;
  (**(code **)(*param_1 + 4))(param_1,&frame.local_40);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x40393678. 0 conflicting call view(s).
 * SHA-256 f4826919c4adf855adfe082c5f891503a963335ce1acc7331f75e622808b1484 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40393678 FUN_40393678 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_memspi_host_init_pointers(undefined4 *param_1, int param_2)
{
  undefined4 uVar1;
  undefined **ppuVar2;

  if ((param_1 + -0xff22000 < (undefined4 *)0x758000 || param_1 + -0x14000000 < (undefined4 *)0x2000
      ) || (param_1 + -0x1803f800 < (undefined4 *)0x2000)) {
    ppuVar2 = &PTR_FUN_3fcb2740;
    if (*(int *)(param_2 + 0x1c) == 0) {
      ppuVar2 = &PTR_FUN_3fca6754;
    }
  }
  else {
    ppuVar2 = &PTR_FUN_3fcb2740;
    if (*(int *)(param_2 + 0x1c) == 0) {
      return 0x102;
    }
  }
  *param_1 = ppuVar2;
  uVar1 = fw_spi_flash_hal_init(param_1,param_2);
  return uVar1;
}

/* Native entry 0x403936e0. 0 conflicting call view(s).
 * SHA-256 4f8ca069c0e5046d9ed20b5f6375ed1d056d86294360d4d4c0ba938a0b311b2f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403936e0 FUN_403936e0 */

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
      param_3 = ((param_3 & 1) == 0) + param_3 + 1;
    }
  }
  param_5 = param_5 - param_2 % param_5;
  uVar1 = (param_3 < 0x40) * param_3 + (uint)(param_3 >= 0x40) * 0x40;
  *param_4 = param_2;
  return (param_5 < uVar1) * param_5 + (param_5 >= uVar1) * uVar1;
}

/* Native entry 0x40393718. 0 conflicting call view(s).
 * SHA-256 e2ad10116b71d7e7a69c755e513d7504917570a3f3eceebb55ed593c673b3b38 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40393718 FUN_40393718 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_memspi_host_read_data_slicer(int param_1, uint param_2, uint param_3, uint *param_4)
{
  if ((*(uint *)(param_1 + 0x24) & 1) != 0) {
    if ((param_2 & 1) == 0) {
      param_3 = (param_3 & 1) + param_3;
    }
    else {
      param_2 = param_2 - 1;
      param_3 = ((param_3 & 1) == 0) + param_3 + 1;
    }
  }
  *param_4 = param_2;
  return (param_3 < 0x40) * param_3 + (uint)(param_3 >= 0x40) * 0x40;
}

/* Native entry 0x40393748. 0 conflicting call view(s).
 * SHA-256 285ecbdb112597c8d94f59f65f71806639d065923b285d92ea577a0d7e86a5de */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40393748 FUN_40393748 */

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

/* Native entry 0x40393764. 0 conflicting call view(s).
 * SHA-256 cebc5d75741ee728f371bf15e6f834d1cacd50ce35b264385313c30b542ee7b7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40393764 FUN_40393764 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_chip_boya_get_caps(void)
{
  return 4;
}

/* Native entry 0x4039376c. 0 conflicting call view(s).
 * SHA-256 e958bb63fed89c467b8006716d90278b830b38a4d18750b9c899cc4cee2d9635 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039376c FUN_4039376c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_chip_gd_detect_size(int param_1, uint *param_2)
{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = *(uint *)(param_1 + 0x18) & 0xffff;
  if ((uVar2 == 0) || (uVar2 == 0xffff || uVar2 == 0)) {
    uVar1 = 0x6005;
    uVar2 = 0;
  }
  else {
    uVar2 = 1U << 0x20 - (0x20 - (*(uint *)(param_1 + 0x18) & 0x1f));
    uVar1 = 0;
  }
  *param_2 = uVar2;
  return uVar1;
}

/* Native entry 0x403937a0. 0 conflicting call view(s).
 * SHA-256 8b15ccd3cddfab45f1e693e3b1f6feeb3478e097bf9401289b7d673c9f1602f8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403937a0 FUN_403937a0 */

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
  int iVar2;
  code *pcVar3;
  int *piVar4;

  piVar4 = (int *)*param_1;
  frame.uStack_28 = 0x7a7535;
  iVar2 = *piVar4;
  memw();
  pcVar3 = *(code **)(iVar2 + 0x54);
  frame.uStack_2c = 0x84;
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  uVar1 = (*pcVar3)(piVar4,&frame.uStack_2c);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar1;
}

/* Native entry 0x403937e0. 0 conflicting call view(s).
 * SHA-256 9b0a20cb762df922a649a947328d6c59d1ef9f8734a15d46cf781cd3e303c35f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403937e0 FUN_403937e0 */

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
  frame.local_24 = DAT_3fcb3174;
  iVar1 = fw_spi_flash_common_read_status_8b_rdsr2(param_1,&frame.uStack_28);
  if (iVar1 == 0) {
    *param_2 = (frame.uStack_28 >> 1 & 1) << 2;
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x40393820. 0 conflicting call view(s).
 * SHA-256 0e0b522cce379fc98698fdf52e0f9b76f819afbb854c2b8b7839c3e8c83b21c0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40393820 FUN_40393820 */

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

/* Native entry 0x40393854. 0 conflicting call view(s).
 * SHA-256 211527a51b21727cd14911b3a4bdbdaa220747eabc2b84eac406a29b9ec0b0a0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40393854 FUN_40393854 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_chip_gd_set_io_mode(int param_1)
{
  undefined4 uVar1;

  if (((*(uint *)(param_1 + 0x18) >> 8 & 0xff) == 0x60) ||
     ((*(uint *)(param_1 + 0x18) & 0xff) < 0x16)) {
    uVar1 = fw_spi_flash_common_set_io_mode(param_1,fw_spi_flash_common_write_status_16b_wrsr,fw_spi_flash_common_read_status_16b_rdsr_rdsr2,0x200);
  }
  else {
    uVar1 = fw_spi_flash_common_set_io_mode(param_1,fw_spi_flash_common_write_status_8b_wrsr2,fw_spi_flash_common_read_status_8b_rdsr2,2);
  }
  return uVar1;
}

/* Native entry 0x40393890. 0 conflicting call view(s).
 * SHA-256 9130864638c7389d11e9fc9898aec52a3d2b704358d6404f822ead60fe357266 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40393890 FUN_40393890 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

byte fw_spi_flash_chip_gd_get_caps(int param_1)
{
  return (0x18 < *(byte *)(param_1 + 0x18)) * '\x02' | 4;
}

/* Native entry 0x403938a4. 0 conflicting call view(s).
 * SHA-256 276e9baed28855b7fb9bae74ea509b0d2dfca8e154d99ebbbadf0a38cb4cf65d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403938a4 FUN_403938a4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_chip_generic_detect_size(int param_1, uint *param_2)
{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = *(uint *)(param_1 + 0x18) & 0xffff;
  if ((uVar2 == 0) || (uVar2 == 0xffff || uVar2 == 0)) {
    uVar1 = 0x6005;
    uVar2 = 0;
  }
  else {
    uVar2 = *(uint *)(param_1 + 0x18) & 0xff;
    if (0x19 < uVar2) {
      uVar2 = uVar2 - 6;
    }
    uVar2 = 1U << 0x20 - (0x20 - (uVar2 & 0x1f));
    uVar1 = 0;
  }
  *param_2 = uVar2;
  return uVar1;
}

/* Native entry 0x403938e4. 0 conflicting call view(s).
 * SHA-256 9b07614393f3dcd3eaf758b064074dead30959b5b107c655eeea0e20c066476b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403938e4 FUN_403938e4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_spi_flash_chip_generic_reset(undefined4 *param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      undefined4 local_40[5];
      undefined2 uStack_2c;
      byte pad_1_local_24[6];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;

  memw();
  puVar1 = frame.local_40;
  memw();
  frame.local_24 = DAT_3fcb3174;
  iVar2 = 6;
  while( true ) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
  }
  frame.uStack_2c = 0x66;
  uVar3 = 0;
  iVar2 = (**(code **)(*(int *)*param_1 + 4))((int *)*param_1,frame.local_40);
  if (iVar2 == 0) {
    puVar1 = frame.local_40;
    iVar2 = 6;
    while( true ) {
      *puVar1 = 0;
      puVar1 = puVar1 + 1;
      if (iVar2 == 0 || (bool)((byte)(uVar3 >> 4) & 1)) break;
      iVar2 = iVar2 + -1;
    }
    frame.uStack_2c = 0x99;
    iVar2 = (**(code **)(*(int *)*param_1 + 4))((int *)*param_1,frame.local_40);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(param_1[1] + 0x54))(param_1,**(undefined4 **)(param_1[1] + 4));
    }
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar2;
}

/* Native entry 0x40393970. 0 conflicting call view(s).
 * SHA-256 d598951867e101f5748bb82147cdbc58c790b16e9b23af07df402019be34a50e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40393970 FUN_40393970 */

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
  code *pcVar2;
  undefined4 *puVar3;
  undefined4 uVar4;

  iVar1 = param_1[1];
  puVar3 = *(undefined4 **)(iVar1 + 4);
  memw();
  pcVar2 = *(code **)(iVar1 + 0x54);
  uVar4 = *puVar3;
  memw();
  frame.local_24 = DAT_3fcb3174;
  iVar1 = (*pcVar2)(param_1,uVar4);
  if ((iVar1 == 0) || (iVar1 == 0x106 || iVar1 == 0)) {
    (**(code **)(*(int *)*param_1 + 0x1c))((int *)*param_1,param_2);
  }
  iVar1 = (**(code **)(param_1[1] + 0x28))(param_1,&frame.cStack_25);
  if ((iVar1 == 0) && (frame.cStack_25 != param_2)) {
    iVar1 = 0x105;
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x403939e8. 0 conflicting call view(s).
 * SHA-256 971a0196bfabb507c8634f7805b2de47e96e3d450268ef35acfb0f7208bbbadc */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403939e8 FUN_403939e8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_spi_flash_chip_generic_wait_idle(undefined4 *param_1, int param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      uint local_28;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  uint uVar2;

  memw();
  uVar2 = param_2 + 1;
  if (uVar2 == 0) {
    uVar2 = 1;
  }
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  while( true ) {
    while (iVar1 = (**(code **)(*(int *)*param_1 + 0x38))(), iVar1 == 0) {
      if (uVar2 != 1) {
        (**(code **)(param_1[2] + 0xc))(param_1[3],1);
        uVar2 = uVar2 - 1;
      }
    }
    iVar1 = (**(code **)(param_1[1] + 100))(param_1,1,&frame.local_28);
    if (iVar1 != 0) goto LAB_40393a71;
    if ((frame.local_28 & 1) == 0) break;
    iVar1 = (uVar2 < 0x14) * uVar2 + (uint)(uVar2 >= 0x14) * 0x14;
    (**(code **)(param_1[2] + 0xc))(param_1[3],iVar1);
    if ((param_2 != -1) && (uVar2 = uVar2 - iVar1, uVar2 == 0)) {
      iVar1 = 0x107;
LAB_40393a71:
      memw();
      memw();
      if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
        fw___stack_chk_fail();
      }
      return iVar1;
    }
  }
  if (((param_1[7] & 1) != 0) && (param_1[7] = param_1[7] & 0xfffffffe, (frame.local_28 >> 1 & 1) != 0)) {
    iVar1 = 0x106;
  }
  goto LAB_40393a71;
}

/* Native entry 0x40393a88. 0 conflicting call view(s).
 * SHA-256 e35196e6ff16f49c3bb5c302c83b6745eecbedb5c8fc5abbee96016ed56c9350 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40393a88 FUN_40393a88 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_chip_generic_config_host_io_mode(undefined4 *param_1, uint param_2)
{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  uint uVar5;

  uVar5 = param_1[4];
  uVar1 = uVar5 & 0xffff;
  param_2 = param_2 & 1;
  if (uVar1 == 3) {
    if ((param_1[7] & 2) == 0) {
      uVar4 = *PTR_DAT_3fca6740;
    }
    else {
      uVar4 = *PTR_DAT_3fca673c;
    }
    if (param_2 == 0) {
      uVar2 = 0xbb;
      uVar3 = 0x18;
    }
    else {
      uVar2 = 0xbc;
      uVar3 = 0x20;
    }
  }
  else {
    if ((uVar5 >> 2 & 0x3fff) == 0) {
      if (uVar1 == 1) {
        if ((param_1[7] & 2) == 0) {
          uVar4 = PTR_DAT_3fca6740[4];
        }
        else {
          uVar4 = PTR_DAT_3fca673c[4];
        }
        if (param_2 == 0) {
          uVar2 = 0xb;
          uVar3 = 0x18;
        }
        else {
          uVar2 = 0xc;
          uVar3 = 0x20;
        }
      }
      else if (uVar1 == 2) {
        if ((param_1[7] & 2) == 0) {
          uVar4 = PTR_DAT_3fca6740[3];
        }
        else {
          uVar4 = PTR_DAT_3fca673c[3];
        }
        if (param_2 == 0) {
          uVar2 = 0x3b;
          uVar3 = 0x18;
        }
        else {
          uVar2 = 0x3c;
          uVar3 = 0x20;
        }
      }
      else {
        if ((param_1[7] & 2) == 0) {
          uVar4 = PTR_DAT_3fca6740[5];
        }
        else {
          uVar4 = PTR_DAT_3fca673c[5];
        }
        if (param_2 == 0) {
          uVar2 = 3;
          uVar3 = 0x18;
        }
        else {
          uVar2 = 0x13;
          uVar3 = 0x20;
        }
      }
      goto LAB_40393bc0;
    }
    if (uVar1 == 4) {
      if ((param_1[7] & 2) == 0) {
        uVar4 = PTR_DAT_3fca6740[2];
      }
      else {
        uVar4 = PTR_DAT_3fca673c[2];
      }
      if (param_2 == 0) {
        uVar2 = 0x6b;
        uVar3 = 0x18;
      }
      else {
        uVar2 = 0x6c;
        uVar3 = 0x20;
      }
      goto LAB_40393bc0;
    }
    if (uVar1 != 5) {
      return 0x6003;
    }
    if ((param_1[7] & 2) == 0) {
      uVar4 = PTR_DAT_3fca6740[1];
    }
    else {
      uVar4 = PTR_DAT_3fca673c[1];
    }
    if (param_2 == 0) {
      uVar2 = 0xeb;
      uVar3 = 0x18;
    }
    else {
      uVar2 = 0xec;
      uVar3 = 0x20;
    }
  }
  uVar5 = uVar5 | 0x80000000;
LAB_40393bc0:
  uVar2 = (**(code **)(*(int *)*param_1 + 0x3c))((int *)*param_1,uVar2,uVar3,uVar4,uVar5);
  return uVar2;
}

/* Native entry 0x40393bd0. 0 conflicting call view(s).
 * SHA-256 22d3719911ec184ecb5b1c9f69ee41aa80a72ab442c140fe4b24a824be9ce207 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40393bd0 FUN_40393bd0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_spi_flash_chip_generic_get_caps(undefined4 *param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_41[7];
      byte local_41;
      undefined4 local_40;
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
  short sVar2;
  undefined4 *puVar3;
  int iVar4;

  sVar2 = *(short *)((int)param_1 + 0x1a);
  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  uVar1 = 7;
  if (sVar2 != 0x46) {
    uVar1 = 0;
    if (sVar2 == 0x20) {
      frame.local_41 = 0;
      puVar3 = &frame.local_40;
      iVar4 = 6;
      while( true ) {
        *puVar3 = 0;
        puVar3 = puVar3 + 1;
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
      }
      frame.uStack_2a = 8;
      GH_SLICE2(frame.local_40,2) = 0x1801;
      frame.uStack_3c = 0x32;
      frame.uStack_2c = 0x5a;
      frame.pbStack_34 = &frame.local_41;
      (**(code **)(*(int *)*param_1 + 4))((int *)*param_1,&frame.local_40);
      sVar2 = *(short *)((int)param_1 + 0x1a);
      uVar1 = 3;
      if ((frame.local_41 & 8) == 0) {
        uVar1 = 0;
      }
    }
    if (sVar2 == 0xa1) {
      uVar1 = uVar1 | 5;
    }
    else {
      uVar1 = uVar1 | 4;
    }
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar1;
}

