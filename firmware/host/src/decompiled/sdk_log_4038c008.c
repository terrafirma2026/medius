/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x4038c008. 0 conflicting call view(s).
 * SHA-256 f44606bc0f55c04ec8d1cf713afb36bb0aceb694613dcdd54080f4225465cb9e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038c008 FUN_4038c008 */

void fw_esp_log(
    uint param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4,
    undefined4 param_5, undefined4 param_6)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x60. */
  union {
    struct __attribute__((packed)) {
      undefined1 auStack_60[12];
      undefined4 uStack_54;
      undefined4 uStack_50;
      undefined4 uStack_4c;
      byte pad_1_puStack_3c[12];
      undefined1 *puStack_3c;
      undefined1 *puStack_38;
      undefined4 uStack_34;
      undefined1 *puStack_30;
      undefined1 *puStack_2c;
      undefined4 uStack_28;
      int local_24;
      undefined1 auStack_20[32];
    };
  } __attribute__((aligned(8))) frame;
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;

  frame.puStack_38 = frame.auStack_60;
  frame.puStack_2c = frame.auStack_60;
  memw();
  frame.puStack_3c = frame.auStack_20;
  memw();
  frame.local_24 = DAT_3fcb3174;
  frame.uStack_34 = 0xc;
  frame.uStack_28 = 0xc;
  frame.uStack_54 = param_4;
  frame.uStack_50 = param_5;
  frame.uStack_4c = param_6;
  puVar1 = frame.auStack_60;
  frame.puStack_30 = frame.puStack_3c;
  puVar2 = frame.auStack_60;
  if ((param_1 & 7) != 0) {
    iVar3 = fw_esp_log_is_tag_loggable(param_1 & 7,param_2);
    puVar1 = frame.puStack_38;
    puVar2 = frame.puStack_2c;
    if (iVar3 != 0) {
      (*(code *)PTR_FUN_3fca5bbc)(param_3,frame.puStack_30,frame.puStack_2c,frame.uStack_28);
      puVar1 = frame.puStack_38;
      puVar2 = frame.puStack_2c;
    }
  }
  frame.puStack_2c = puVar2;
  frame.puStack_38 = puVar1;
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4038c074. 1 conflicting call view(s).
 * SHA-256 308dc1766a52f9a02257986314656466fa0d990b43f9f987e264a14781f36000 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038c074 FUN_4038c074 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

bool fw_esp_log_impl_lock_timeout(void)
{
  bool bVar1;
  int iVar2;

  if (DAT_3fcb336c == 0) {
    DAT_3fcb336c = fw_xQueueCreateMutex__gh_args1_r32(1);
  }
  iVar2 = fw_xTaskGetSchedulerState();
  if (iVar2 == 1) {
    bVar1 = true;
  }
  else {
    iVar2 = fw_xQueueSemaphoreTake(DAT_3fcb336c,10);
    bVar1 = iVar2 == 1;
  }
  return bVar1;
}

/* Native entry 0x4038c0a4. 1 conflicting call view(s).
 * SHA-256 60eab21ab5630119054db3508dacdfb63155a4a5b9699af95a77bf5131161afb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038c0a4 FUN_4038c0a4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_esp_log_impl_unlock(void)
{
  int iVar1;

  iVar1 = fw_xTaskGetSchedulerState();
  if (iVar1 != 1) {
    fw_xQueueGenericSend__gh_args3(DAT_3fcb336c,0,0);
  }
  return;
}

/* Native entry 0x4038c0c0. 0 conflicting call view(s).
 * SHA-256 5660f7d49b17ee535efeb728f228fd78a26afcdba2c592e8f3b084132c1b27ca */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038c0c0 FUN_4038c0c0 */

uint fw_esp_log_timestamp(void)
{
  int iVar1;
  uint uVar2;

  iVar1 = fw_xTaskGetSchedulerState();
  if (iVar1 == 1) {
    uVar2 = rsr_ccount();
    iVar1 = ets_get_cpu_frequency();
    uVar2 = uVar2 / (uint)(iVar1 * 1000);
  }
  else {
    if ((DAT_3fcb325c == 0) && (uVar2 = rsr_prid(), (uVar2 >> 0xd & 1) == 0)) {
      uVar2 = rsr_ccount();
      iVar1 = ets_get_cpu_frequency();
      DAT_3fcb325c = uVar2 / (uint)(iVar1 * 1000);
    }
    iVar1 = fw_xPortInIsrContext();
    if (iVar1 == 0) {
      iVar1 = fw_xTaskGetTickCount();
    }
    else {
      iVar1 = fw_xTaskGetTickCountFromISR();
    }
    uVar2 = iVar1 + DAT_3fcb325c;
  }
  return uVar2;
}

/* Native entry 0x4038c130. 0 conflicting call view(s).
 * SHA-256 703d6d68c96149528c08bc6120d2df4922258b295d47a50f1bacc3be380d7fd1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038c130 FUN_4038c130 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_esp_log_level_get_timeout(int param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      undefined4 local_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  undefined4 uVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  frame.local_28 = DAT_3fca5bc0;
  uVar2 = DAT_3fca5bc0;
  if (param_1 != 0) {
    iVar1 = fw_esp_log_impl_lock_timeout();
    uVar2 = 0;
    if (iVar1 != 0) {
      iVar1 = fw_esp_log_cache_get_level(param_1,&frame.local_28);
      if (iVar1 == 0) {
        fw_esp_log_linked_list_get_level(param_1,&frame.local_28);
        fw_esp_log_cache_add(param_1,frame.local_28);
      }
      fw_esp_log_impl_unlock();
      uVar2 = frame.local_28;
    }
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar2;
}

/* Native entry 0x4038c194. 0 conflicting call view(s).
 * SHA-256 63c948c81118d1d09166e5c1ab9e1ff2d8b221ee41d1d01b26c9118900e06f04 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038c194 FUN_4038c194 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_esp_log_util_set_cache_enabled_cb(undefined4 param_1)
{
  DAT_3fcb3260 = param_1;
  return;
}

