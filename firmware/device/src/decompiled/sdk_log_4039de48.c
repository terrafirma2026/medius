/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x4039de48. 0 conflicting call view(s).
 * SHA-256 b1cc1eed7ddb4e753c5865dc81fa9c309ba819a65e5f17b602525461fe805b45 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039de48 FUN_4039de48 */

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
  frame.local_24 = DAT_3fcc68c8;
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
      (*(code *)PTR_FUN_3fcb71d8)(param_3,frame.puStack_30,frame.puStack_2c,frame.uStack_28);
      puVar1 = frame.puStack_38;
      puVar2 = frame.puStack_2c;
    }
  }
  frame.puStack_2c = puVar2;
  frame.puStack_38 = puVar1;
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4039deb8. 0 conflicting call view(s).
 * SHA-256 33cbd9b483c854ee559e3372a064693fb503f3224e1923ec2d707c0707a28469 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039deb8 FUN_4039deb8 */

bool fw_esp_log_is_tag_loggable(int param_1, undefined4 param_2)
{
  uint uVar1;

  uVar1 = fw_esp_log_level_get_timeout(param_2);
  return param_1 - 1U < uVar1;
}

/* Native entry 0x4039decc. 0 conflicting call view(s).
 * SHA-256 b458fb086cc92c3040dfc2e2eec3b0134107ce47a9c6e674e380ed201773e9b6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039decc FUN_4039decc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_esp_log_impl_lock(void)
{
  int iVar1;

  if (DAT_3fcc6ab4 == 0) {
    DAT_3fcc6ab4 = fw_xQueueCreateMutex(1);
  }
  iVar1 = fw_xTaskGetSchedulerState();
  if (iVar1 != 1) {
    fw_xQueueSemaphoreTake(DAT_3fcc6ab4,0xffffffff);
  }
  return;
}

/* Native entry 0x4039def4. 0 conflicting call view(s).
 * SHA-256 a35d85ea3fab6408e545d17252403c70f1dc5c8768b62a115b264f39037de2cf */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039def4 FUN_4039def4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

bool fw_esp_log_impl_lock_timeout(void)
{
  bool bVar1;
  int iVar2;

  if (DAT_3fcc6ab4 == 0) {
    DAT_3fcc6ab4 = fw_xQueueCreateMutex(1);
  }
  iVar2 = fw_xTaskGetSchedulerState();
  bVar1 = true;
  if (iVar2 != 1) {
    iVar2 = fw_xQueueSemaphoreTake(DAT_3fcc6ab4,10);
    bVar1 = iVar2 == 1;
  }
  return bVar1;
}

/* Native entry 0x4039df24. 0 conflicting call view(s).
 * SHA-256 187da017ce845e2cfa63ab49b8709a3e1fd641e785f29bb30624b80eed202195 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039df24 FUN_4039df24 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_esp_log_impl_unlock(void)
{
  int iVar1;

  iVar1 = fw_xTaskGetSchedulerState();
  if (iVar1 != 1) {
    fw_xQueueGenericSend(DAT_3fcc6ab4,0,0,0);
  }
  return;
}

/* Native entry 0x4039df40. 0 conflicting call view(s).
 * SHA-256 cdfb168274b5fb3e49ecadb94dfdaf95092fd8eb3f2f5da0d7a4f7c28936470d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039df40 FUN_4039df40 */

uint fw_esp_log_early_timestamp(void)
{
  uint uVar1;
  int iVar2;

  uVar1 = rsr_ccount();
  iVar2 = ets_get_cpu_frequency();
  return uVar1 / (uint)(iVar2 * 1000);
}

/* Native entry 0x4039df60. 0 conflicting call view(s).
 * SHA-256 8e6abd67b364332b86b9df064a58491bc500a384ec7185d47b7506e4663c34be */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039df60 FUN_4039df60 */

int fw_esp_log_timestamp(void)
{
  int iVar1;
  uint uVar2;

  iVar1 = fw_xTaskGetSchedulerState();
  if (iVar1 == 1) {
    iVar1 = fw_esp_log_early_timestamp();
  }
  else {
    if ((DAT_3fcc69a4 == 0) && (uVar2 = rsr_prid(), (uVar2 >> 0xd & 1) == 0)) {
      DAT_3fcc69a4 = fw_esp_log_early_timestamp();
    }
    iVar1 = fw_xPortInIsrContext();
    if (iVar1 == 0) {
      iVar1 = fw_xTaskGetTickCount();
    }
    else {
      iVar1 = fw_xTaskGetTickCountFromISR();
    }
    iVar1 = iVar1 + DAT_3fcc69a4;
  }
  return iVar1;
}

/* Native entry 0x4039dfa0. 0 conflicting call view(s).
 * SHA-256 e27792205699300bc155ea77362a8788b463db6a5333d9d82f45b36dd30abacc */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039dfa0 FUN_4039dfa0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_esp_log_level_get_timeout(undefined4 param_1)
{
  undefined4 uVar1;

  uVar1 = fw_log_level_get(param_1,1);
  return uVar1;
}

/* Native entry 0x4039dfb4. 0 conflicting call view(s).
 * SHA-256 e146583db137014a70544b73a69645c464df24a61315a3865ccfa303fa54598c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039dfb4 FUN_4039dfb4 */

undefined4 fw_log_level_get(int param_1, int param_2)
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
  frame.local_24 = DAT_3fcc68c8;
  frame.local_28 = DAT_3fcb71dc;
  uVar2 = DAT_3fcb71dc;
  if (param_1 != 0) {
    if (param_2 == 0) {
      fw_esp_log_impl_lock();
    }
    else {
      iVar1 = fw_esp_log_impl_lock_timeout();
      uVar2 = 0;
      if (iVar1 == 0) goto LAB_4039e005;
    }
    iVar1 = fw_esp_log_cache_get_level(param_1,&frame.local_28);
    if (iVar1 == 0) {
      fw_esp_log_linked_list_get_level(param_1,&frame.local_28);
      fw_esp_log_cache_add(param_1,frame.local_28);
    }
    fw_esp_log_impl_unlock();
    uVar2 = frame.local_28;
  }
LAB_4039e005:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar2;
}

/* Native entry 0x4039e024. 0 conflicting call view(s).
 * SHA-256 37e73d8e46d81d15097f2ae68f0a06739f1de3dc50317b546ad9af5e1aa00f35 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039e024 FUN_4039e024 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_esp_log_util_set_cache_enabled_cb(undefined4 param_1)
{
  DAT_3fcc69a8 = param_1;
  return;
}

