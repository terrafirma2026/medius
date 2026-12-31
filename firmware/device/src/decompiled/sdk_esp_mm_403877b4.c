/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x403877b4. 0 conflicting call view(s).
 * SHA-256 30b03a6ef7b1924ef4b9e87c62f953b72e2ebd259e43817c4fe6a9f8c12b77cd */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403877b4 FUN_403877b4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_s_stop_cache(void)
{
  fw_esp_cache_freeze_caches_disable_interrupts();
  return;
}

/* Native entry 0x403877bc. 0 conflicting call view(s).
 * SHA-256 af861c71f3c8f76af69184dae2c6679067891d237da868c79f1c6d52a311cd82 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403877bc FUN_403877bc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_s_do_cache_invalidate(undefined4 param_1, undefined4 param_2)
{
  fw_esp_cache_sync_ops_enter_critical_section();
  fw_cache_hal_invalidate_addr(param_1,param_2);
  fw_esp_cache_sync_ops_exit_critical_section();
  return;
}

/* Native entry 0x403877d0. 0 conflicting call view(s).
 * SHA-256 e0fd75c380d0924d59689dc0756b53346f1fab37a8908521dd0a6ec0e38d5675 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403877d0 FUN_403877d0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_s_start_cache(void)
{
  fw_esp_cache_unfreeze_caches_enable_interrupts();
  return;
}

/* Native entry 0x403877d8. 0 conflicting call view(s).
 * SHA-256 62e4f0ead00436f3283b140b58c43eb0d623ffa6f1483f79abd137a9446e0104 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403877d8 FUN_403877d8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_s_do_mapping(undefined4 param_1, uint param_2, undefined4 param_3, int param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      undefined4 uStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  fw_s_stop_cache();
  frame.uStack_28 = 0;
  fw_mmu_hal_map_region(0,param_1,param_2,param_3,param_4,&frame.uStack_28);
  uVar4 = param_4 + -1 + param_2;
  bVar1 = 0x41ffffff < param_2 && uVar4 < 0x44000000;
  uVar3 = 1;
  if ((bVar1) || ((0x3bffffff < param_2 && (uVar3 = 8, uVar4 < 0x3e000000)))) {
    memw();
    uVar2 = DAT_600c4064;
    memw();
    DAT_600c4064 = uVar3 & 1 & uVar2 ^ uVar2;
    memw();
    uVar2 = DAT_600c4004;
    memw();
    DAT_600c4004 = uVar3 >> 2 & uVar2 ^ uVar2;
    if ((bVar1) || (uVar4 < 0x3e000000)) {
      memw();
      uVar4 = DAT_600c4064;
      memw();
      DAT_600c4064 = (uVar3 & 1) * 2 & uVar4 ^ uVar4;
      memw();
      uVar4 = DAT_600c4004;
      memw();
      DAT_600c4004 = uVar3 >> 3 & uVar4 ^ uVar4;
      fw_s_do_cache_invalidate(param_2,param_4);
      fw_s_start_cache();
      memw();
      memw();
      if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
        fw___stack_chk_fail();
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  fw_abort();
}

/* Native entry 0x403878b4. 0 conflicting call view(s).
 * SHA-256 7d138b01bbab4d9bb8ae1a40287e066cc0bd84f7ffe4d4459f802aa530cf9608 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403878b4 FUN_403878b4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_s_do_unmapping(undefined4 param_1, undefined4 param_2)
{
  fw_s_stop_cache();
  fw_mmu_hal_unmap_region(0,param_1,param_2);
  fw_s_start_cache();
  return;
}

/* Native entry 0x403878cc. 0 conflicting call view(s).
 * SHA-256 a88497c8ca7ba00d5ca8c9a91cba54c9e7d66704f038566015635b1d6fe04829 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403878cc FUN_403878cc */

undefined4 fw_esp_mmu_paddr_find_caps(uint param_1, undefined4 *param_2)
{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;

  uVar2 = 0x102;
  if (param_2 != (undefined4 *)0x0) {
    puVar4 = &DAT_3fcd67f4;
    bVar1 = false;
    iVar5 = 0;
    for (iVar6 = 0; iVar6 != DAT_3fcd67f4; iVar6 = iVar6 + 1) {
      for (iVar3 = puVar4[9]; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x24)) {
        if ((((iVar3 != puVar4[9]) && (**(int **)(puVar4[10] + 4) != iVar3)) &&
            (*(uint *)(iVar3 + 0x18) <= param_1)) && (param_1 < *(uint *)(iVar3 + 0x1c))) {
          bVar1 = true;
          goto LAB_403878f9;
        }
      }
      iVar3 = iVar5;
LAB_403878f9:
      puVar4 = puVar4 + 10;
      iVar5 = iVar3;
    }
    uVar2 = 0x105;
    if (bVar1) {
      uVar2 = 0;
      *param_2 = *(undefined4 *)(iVar5 + 0x14);
    }
  }
  return uVar2;
}

/* Native entry 0x40395f0c. 0 conflicting call view(s).
 * SHA-256 d65c3949be5e879c54d497c94d9aaebae462bf2281a0a7fdc858244eb2624818 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40395f0c FUN_40395f0c */

void fw_esp_cache_sync_ops_enter_critical_section(void)
{
  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fcb8a3c,0xffffffff);
  return;
}

/* Native entry 0x40395f20. 0 conflicting call view(s).
 * SHA-256 09857271c99f97593188589424207751ebf742b0690c92e6ade728cd14ac82e2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40395f20 FUN_40395f20 */

void fw_esp_cache_sync_ops_exit_critical_section(void)
{
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fcb8a3c);
  return;
}

/* Native entry 0x40395f30. 1 conflicting call view(s).
 * SHA-256 1a2282fb3ced3f2f2d676b990798bc5b4fcbf541ab807235a21085d742786707 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40395f30 FUN_40395f30 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_esp_cache_msync(uint param_1, uint param_2, uint param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_2c[4];
      undefined4 uStack_2c;
      undefined4 uStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  undefined4 uVar5;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if (param_1 == 0) {
    if (DAT_3fcb71dc != 0) {
      uVar1 = fw_esp_log_timestamp();
      pcVar4 = s_E___lu___s___s__d___null_pointer_3fcc6295;
      uVar5 = 0x62;
LAB_40395f5f:
      ets_printf(pcVar4,uVar1,s_cache_3fcc628f,s_esp_cache_msync_3fcc5dd4,uVar5);
    }
  }
  else if (param_1 + param_2 < param_1) {
    if (DAT_3fcb71dc != 0) {
      uVar1 = fw_esp_log_timestamp();
      pcVar4 = s_E___lu___s___s__d___wrong_size__t_3fcc62b7;
      uVar5 = 0x67;
      goto LAB_40395f5f;
    }
  }
  else if (((~param_3 & 0x30) == 0) || ((~param_3 & 0xc) == 0)) {
    if (DAT_3fcb71dc != 0) {
      uVar1 = fw_esp_log_timestamp();
      pcVar4 = s_E___lu___s___s__d___both_C2M_and_3fcc62ec;
      uVar5 = 0x6b;
      goto LAB_40395f5f;
    }
  }
  else {
    frame.uStack_2c = 0;
    frame.uStack_28 = 0;
    iVar2 = fw_cache_hal_vaddr_to_cache_level_id(param_1,param_2,&frame.uStack_2c,&frame.uStack_28);
    if (iVar2 == 0) {
      uVar1 = 0x106;
      goto LAB_40395f68;
    }
    uVar3 = fw_cache_hal_get_cache_line_size(frame.uStack_2c,(param_3 & 0x20) >> 5);
    if (((param_3 & 2) == 0) && ((param_1 % uVar3 != 0 || (param_2 % uVar3 != 0)))) {
      if (DAT_3fcb71dc != 0) {
        uVar1 = fw_esp_log_timestamp();
        ets_printf(s_E___lu___s___s__d___start_addres_3fcc637f,uVar1,s_cache_3fcc628f,
                   s_esp_cache_msync_3fcc5dd4,0x7e,param_1,param_2,uVar3);
      }
    }
    else if ((param_3 & 8) == 0) {
      if ((param_3 & 0x20) == 0) {
        fw_xPortInIsrContext();
        fw_xPortEnterCriticalTimeout(&DAT_3fcb8a3c,0xffffffff);
        iVar2 = fw_cache_hal_writeback_addr(param_1,param_2);
        fw_xPortInIsrContext();
        fw_vPortExitCritical(&DAT_3fcb8a3c);
        if (iVar2 == 0) goto LAB_403960dd;
        if ((param_3 & 1) != 0) {
          fw_xPortInIsrContext();
          fw_xPortEnterCriticalTimeout(&DAT_3fcb8a3c,0xffffffff);
          iVar2 = fw_cache_hal_invalidate_addr(param_1,param_2);
          fw_xPortInIsrContext();
          fw_vPortExitCritical(&DAT_3fcb8a3c);
          goto joined_r0x403960da;
        }
        goto LAB_40396074;
      }
      if (DAT_3fcb71dc != 0) {
        uVar1 = fw_esp_log_timestamp();
        pcVar4 = s_E___lu___s___s__d___C2M_directio_3fcc643f;
        uVar5 = 0x91;
        goto LAB_40395f5f;
      }
    }
    else {
      if ((param_3 & 2) == 0) {
        fw_xPortInIsrContext();
        fw_xPortEnterCriticalTimeout(&DAT_3fcb8a3c,0xffffffff);
        iVar2 = fw_cache_hal_invalidate_addr(param_1,param_2);
        fw_xPortInIsrContext();
        fw_vPortExitCritical(&DAT_3fcb8a3c);
joined_r0x403960da:
        if (iVar2 == 0) {
LAB_403960dd:
                    /* WARNING: Subroutine does not return */
          fw___assert_func__gh_args4(0,0,0,0);
        }
LAB_40396074:
        uVar1 = 0;
        goto LAB_40395f68;
      }
      if (DAT_3fcb71dc != 0) {
        uVar1 = fw_esp_log_timestamp();
        pcVar4 = s_E___lu___s___s__d___M2C_directio_3fcc63ef;
        uVar5 = 0x86;
        goto LAB_40395f5f;
      }
    }
  }
  uVar1 = 0x102;
LAB_40395f68:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar1;
}

/* Native entry 0x403960f4. 1 conflicting call view(s).
 * SHA-256 757e32dde804cee9fca71e0c37faaccb852db3fcaa034861383b753e929767a4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403960f4 FUN_403960f4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_esp_cache_get_alignment(uint param_1, undefined4 *param_2)
{
  undefined4 uVar1;

  if (param_2 == (undefined4 *)0x0) {
    uVar1 = fw_esp_log_timestamp();
    fw_esp_log__gh_args7(1,s_cache_3fcc628f,s_E___lu___s___s__d___null_pointer_3fcc6295,uVar1,
                 s_cache_3fcc628f,s_esp_cache_get_alignment_3fcc5dbc,0xa6);
    uVar1 = 0x102;
  }
  else {
    uVar1 = fw_cache_hal_get_cache_line_size(param_1 >> 10 & 1,0);
    *param_2 = uVar1;
    uVar1 = 0;
  }
  return uVar1;
}

/* Native entry 0x4039612c. 0 conflicting call view(s).
 * SHA-256 590ba6407dd50d53ecb07e3a711a2d2850aa014e1d375f55893002385ecf7022 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039612c FUN_4039612c */

void fw_esp_cache_suspend_ext_mem_cache(void)
{
  fw_cache_hal_suspend(1,2);
  return;
}

/* Native entry 0x4039613c. 0 conflicting call view(s).
 * SHA-256 7354434fc396523adbea04a5d79d4a4740de59932c6d998b3fa0d25857620729 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039613c FUN_4039613c */

void fw_esp_cache_resume_ext_mem_cache(void)
{
  fw_cache_hal_resume(1,2);
  return;
}

/* Native entry 0x4039614c. 0 conflicting call view(s).
 * SHA-256 c6c7444d64696ebefd3c40d67ef4ef844dde1c0d0f4878350eb76d379f4ee4e3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039614c FUN_4039614c */

void fw_esp_cache_freeze_ext_mem_cache(void)
{
  fw_cache_hal_freeze(1,2);
  return;
}

/* Native entry 0x4039615c. 0 conflicting call view(s).
 * SHA-256 b743b07161f5e6551554161a6425b886c7210baacdd2c8147456b6dd2daceeb9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039615c FUN_4039615c */

void fw_esp_cache_unfreeze_ext_mem_cache(void)
{
  fw_cache_hal_unfreeze(1,2);
  return;
}

/* Native entry 0x4039616c. 1 conflicting call view(s).
 * SHA-256 21740afb2675fbc96b75cb663eec2fc9933803091170b43e187a08f9c048792e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039616c FUN_4039616c */

void fw_esp_cache_freeze_caches_disable_interrupts(void)
{
  /* Address only. Ghidra declared 541548544 bytes for this offset. */
  undefined1 *auStack_600fe020 = GH_STACK_AT(0x600fe020u);
  /* Address only. Ghidra declared 1070104608 bytes for this offset. */
  undefined1 *auStack_3fc88020 = GH_STACK_AT(0x3fc88020u);

  if (((undefined1 *)0x77fff < auStack_3fc88020) && ((undefined1 *)0x1fff < auStack_600fe020)) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fcb8a44,0xffffffff);
  fw_esp_intr_noniram_disable();
  fw_esp_cache_freeze_ext_mem_cache();
  return;
}

/* Native entry 0x403961ac. 0 conflicting call view(s).
 * SHA-256 b2751296f3d952aa9a17df65f375a3722288109d6f437a31971f2ef997bbe475 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403961ac FUN_403961ac */

void fw_esp_cache_unfreeze_caches_enable_interrupts(void)
{
  fw_esp_cache_unfreeze_ext_mem_cache();
  fw_esp_intr_noniram_enable();
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fcb8a44);
  return;
}

