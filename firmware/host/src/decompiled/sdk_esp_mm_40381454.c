/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x40381454. 0 conflicting call view(s).
 * SHA-256 ed03b50f0be6d4c381a64a56e37920fd61ce9e6abf30dcbfce859b88567ad9a3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40381454 FUN_40381454 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_s_stop_cache(void)
{
  fw_esp_cache_freeze_caches_disable_interrupts();
  return;
}

/* Native entry 0x4038145c. 0 conflicting call view(s).
 * SHA-256 9d762176829be45a974511f5ed5f383635ed1f9ecfd39282eb85fb2c323f74b9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038145c FUN_4038145c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_s_do_cache_invalidate(undefined4 param_1, undefined4 param_2)
{
  fw_esp_cache_sync_ops_enter_critical_section();
  fw_cache_hal_invalidate_addr(param_1,param_2);
  fw_esp_cache_sync_ops_exit_critical_section();
  return;
}

/* Native entry 0x40381470. 0 conflicting call view(s).
 * SHA-256 85751832e4148714641ad6e39d8c1e2e673100d855be0fbb0f040b3d8dd6579d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40381470 FUN_40381470 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_s_start_cache(void)
{
  fw_esp_cache_unfreeze_caches_enable_interrupts();
  return;
}

/* Native entry 0x40381478. 0 conflicting call view(s).
 * SHA-256 69f35b4767ae6abe62950b974a58d42f7a46878c6ec0f48fe3c4553fe2ebad2e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40381478 FUN_40381478 */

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
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  fw_s_stop_cache();
  frame.uStack_28 = 0;
  fw_mmu_hal_map_region(0,param_1,param_2,param_3,param_4,&frame.uStack_28);
  uVar2 = param_4 + -1 + param_2;
  if ((param_2 < 0x42000000) || (0x43ffffff < uVar2)) {
    if ((param_2 < 0x3c000000) || (0x3dffffff < uVar2)) {
                    /* WARNING: Subroutine does not return */
      fw_abort();
    }
    uVar2 = 0xffffffff;
    uVar3 = 0xfffffffd;
    uVar4 = 0xfffffffe;
    uVar5 = 0xffffffff;
  }
  else {
    uVar3 = 0xffffffff;
    uVar2 = 0xfffffffe;
    uVar4 = 0xffffffff;
    uVar5 = 0xfffffffd;
  }
  memw();
  uVar1 = DAT_600c4064;
  memw();
  DAT_600c4064 = uVar2 & uVar1;
  memw();
  uVar2 = DAT_600c4004;
  memw();
  DAT_600c4004 = uVar3 & uVar2;
  memw();
  uVar2 = DAT_600c4064;
  memw();
  DAT_600c4064 = uVar2 & uVar5;
  memw();
  uVar2 = DAT_600c4004;
  memw();
  DAT_600c4004 = uVar2 & uVar4;
  fw_s_do_cache_invalidate(param_2,param_4);
  fw_s_start_cache();
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4038154c. 0 conflicting call view(s).
 * SHA-256 4511a83ecf61b5a0c9d86f7338a618ba5127b8ea1a890bf89f7179c330f4670f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038154c FUN_4038154c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_s_do_unmapping(undefined4 param_1, undefined4 param_2)
{
  fw_s_stop_cache();
  fw_mmu_hal_unmap_region(0,param_1,param_2);
  fw_s_start_cache();
  return;
}

/* Native entry 0x40381564. 0 conflicting call view(s).
 * SHA-256 c6aa60e1019d94444f11f9a41f5c6fcc36ae9587ce4bb6182af4f3351a639ea1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40381564 FUN_40381564 */

undefined4 fw_esp_mmu_paddr_find_caps(uint param_1, undefined4 *param_2)
{
  undefined4 uVar1;
  int iVar2;

  if (param_2 == (undefined4 *)0x0) {
    uVar1 = 0x102;
  }
  else {
    uVar1 = 0x105;
    if ((DAT_3fcd5d58 != 0) && (DAT_3fcd5d7c != 0)) {
      iVar2 = DAT_3fcd5d7c;
      do {
        iVar2 = *(int *)(iVar2 + 0x24);
        if (iVar2 == 0) {
          return 0x105;
        }
      } while ((((DAT_3fcd5d7c == iVar2) || (**(int **)(DAT_3fcd5d80 + 4) == iVar2)) ||
               (param_1 < *(uint *)(iVar2 + 0x18))) || (*(uint *)(iVar2 + 0x1c) <= param_1));
      uVar1 = 0;
      *param_2 = *(undefined4 *)(iVar2 + 0x14);
    }
  }
  return uVar1;
}

/* Native entry 0x40387290. 0 conflicting call view(s).
 * SHA-256 77d5fb1ed4d3d8bec7ec9cbdd0331a6884f5010347e5838ba3c43b435693b0fb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387290 FUN_40387290 */

void fw_esp_cache_sync_ops_enter_critical_section(void)
{
  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fca65ec,0xffffffff);
  return;
}

/* Native entry 0x403872a4. 0 conflicting call view(s).
 * SHA-256 87aee8c017d45e9842b2b6dcf29ace03be7703a0afb1ae867d4e6d0ec9f80deb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403872a4 FUN_403872a4 */

void fw_esp_cache_sync_ops_exit_critical_section(void)
{
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fca65ec);
  return;
}

/* Native entry 0x403872b4. 1 conflicting call view(s).
 * SHA-256 0c701b4d8d5542acd91b0106348fafb172fa4e7adfe98a602b06e62f7c6ee570 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403872b4 FUN_403872b4 */

undefined4 fw_esp_cache_get_alignment(uint param_1, undefined4 *param_2)
{
  undefined4 uVar1;

  if (param_2 == (undefined4 *)0x0) {
    uVar1 = fw_esp_log_timestamp();
    fw_esp_log__gh_args7(1,s_cache_3fcb2b3c,s_E___lu___s___s__d___null_pointer_3fcb2b44,uVar1,
                 s_cache_3fcb2b3c,s_esp_cache_get_alignment_3fcb2720,0xa6);
    uVar1 = 0x102;
  }
  else {
    uVar1 = fw_cache_hal_get_cache_line_size(param_1 >> 10 & 1,0);
    *param_2 = uVar1;
    uVar1 = 0;
  }
  return uVar1;
}

/* Native entry 0x403872f0. 0 conflicting call view(s).
 * SHA-256 26ba196c52d4a791685893d8fb5e78f8fc96d01bb65214bac4475d0a3ba13ee8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403872f0 FUN_403872f0 */

void fw_esp_cache_suspend_ext_mem_cache(void)
{
  fw_cache_hal_suspend(1,2);
  return;
}

/* Native entry 0x40387300. 0 conflicting call view(s).
 * SHA-256 f1ab064bad150c69035d582c34f239158078bb5fd848e806d500d3720de69d7c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387300 FUN_40387300 */

void fw_esp_cache_resume_ext_mem_cache(void)
{
  fw_cache_hal_resume(1,2);
  return;
}

/* Native entry 0x40387310. 0 conflicting call view(s).
 * SHA-256 6bf5b5fa9c4310192ed053ad4395b7f2b41970d67b1e8b38851123df54d96137 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387310 FUN_40387310 */

void fw_esp_cache_freeze_ext_mem_cache(void)
{
  fw_cache_hal_freeze(1,2);
  return;
}

/* Native entry 0x40387320. 0 conflicting call view(s).
 * SHA-256 dd5a3e369266537adcbe80a2324c6adf867b2c37ce1631355dd05a71669909b3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387320 FUN_40387320 */

void fw_esp_cache_unfreeze_ext_mem_cache(void)
{
  fw_cache_hal_unfreeze(1,2);
  return;
}

/* Native entry 0x40387330. 1 conflicting call view(s).
 * SHA-256 4b52e32c6584f3d9447cf6a646ff2175b1940cfcf08ea36f403f4c2ebc0b7f4c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387330 FUN_40387330 */

void fw_esp_cache_freeze_caches_disable_interrupts(void)
{
  /* Address only. Ghidra declared 541548544 bytes for this offset. */
  undefined1 *auStack_600fe020 = GH_STACK_AT(0x600fe020u);
  /* Address only. Ghidra declared 1070104608 bytes for this offset. */
  undefined1 *auStack_3fc88020 = GH_STACK_AT(0x3fc88020u);

  if (((undefined1 *)0x77fff < auStack_3fc88020) && ((undefined1 *)0x1fff < auStack_600fe020)) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args3(0,0,0);
  }
  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fca65f4,0xffffffff);
  fw_esp_intr_noniram_disable();
  fw_cache_hal_freeze(1,2);
  return;
}

/* Native entry 0x40387370. 0 conflicting call view(s).
 * SHA-256 b3d80ce1e040a33c51c4104746e1078948f9db8b9de6b093d85b60aa6a624750 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387370 FUN_40387370 */

void fw_esp_cache_unfreeze_caches_enable_interrupts(void)
{
  fw_cache_hal_unfreeze(1,2);
  fw_esp_intr_noniram_enable();
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fca65f4);
  return;
}

