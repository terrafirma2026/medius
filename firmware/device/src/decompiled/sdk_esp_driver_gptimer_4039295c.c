/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x4039295c. 0 conflicting call view(s).
 * SHA-256 5a9841359d349dceeb1fa97b228d7330cd90515ad3bf9bcd9dac08ae756ed04c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039295c FUN_4039295c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_gptimer_default_isr(int *param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      undefined8 uStack_38;
      int iStack_30;
      int iStack_2c;
      byte pad_1_local_24[4];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  iVar3 = param_1[9];
  memw();
  if ((1U << 0x20 - (0x20 - (param_1[1] & 0x1fU)) & *(uint *)(iVar3 + 0x78) & 3) != 0) {
    iVar3 = *param_1;
    pcVar2 = (code *)param_1[0x10];
    frame.uStack_38 = fw_timer_hal_capture_and_get_counter_value(param_1 + 9);
    frame.iStack_30 = param_1[6];
    frame.iStack_2c = param_1[7];
    fw_xPortEnterCriticalTimeout(iVar3 + 4,0xffffffff);
    uVar4 = param_1[1];
    iVar6 = param_1[9];
    bVar1 = *(byte *)(param_1 + 0x13);
    memw();
    *(uint *)(iVar6 + 0x7c) = 1U << 0x20 - (0x20 - (uVar4 & 0x1f));
    if ((bVar1 & 2) != 0) {
      puVar5 = (uint *)(uVar4 * 0x24 + iVar6);
      memw();
      uVar4 = *puVar5;
      memw();
      *puVar5 = uVar4 | 0x400;
    }
    fw_vPortExitCritical(iVar3 + 4);
    if ((pcVar2 != (code *)0x0) && (iVar3 = (*pcVar2)(param_1,&frame.uStack_38,param_1[0x11]), iVar3 != 0)
       ) {
      fw__frxt_setup_switch();
    }
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x40392a08. 0 conflicting call view(s).
 * SHA-256 d05cd4534830760133861ff13a5765d4b6d7cbd78b11c8184149e0b457439fdd */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392a08 FUN_40392a08 */

undefined4 fw_gptimer_get_raw_count(int param_1, undefined8 *param_2)
{
  undefined4 uVar1;
  undefined8 uVar2;

  if ((param_1 == 0) || (param_2 == (undefined8 *)0x0 || param_1 == 0)) {
    uVar1 = 0x102;
  }
  else {
    fw_xPortInIsrContext();
    fw_xPortEnterCriticalTimeout(param_1 + 0x38,0xffffffff);
    uVar2 = fw_timer_hal_capture_and_get_counter_value(param_1 + 0x24);
    *param_2 = uVar2;
    fw_xPortInIsrContext();
    fw_vPortExitCritical(param_1 + 0x38);
    uVar1 = 0;
  }
  return uVar1;
}

/* Native entry 0x40392a48. 0 conflicting call view(s).
 * SHA-256 b2f63a2a1839c8d08c92cafb572dd9924a5cd7b7279caf4f6ea29d3bfa56e18b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392a48 FUN_40392a48 */

undefined4 fw_gptimer_set_alarm_action(int param_1, int *param_2)
{
  undefined4 uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;

  uVar1 = 0x102;
  if (param_1 != 0) {
    if (param_2 == (int *)0x0) {
      fw_xPortInIsrContext();
      fw_xPortEnterCriticalTimeout(param_1 + 0x38,0xffffffff);
      *(byte *)(param_1 + 0x4c) = *(byte *)(param_1 + 0x4c) & 0xf9;
    }
    else {
      if ((((*(byte *)(param_2 + 4) & 1) != 0) && (*param_2 == param_2[2])) &&
         (param_2[1] == param_2[3])) {
        return 0x102;
      }
      fw_xPortInIsrContext();
      fw_xPortEnterCriticalTimeout(param_1 + 0x38,0xffffffff);
      uVar4 = param_2[3];
      iVar8 = param_2[2];
      uVar7 = param_2[1];
      iVar6 = *param_2;
      *(byte *)(param_1 + 0x4c) =
           ((byte)param_2[4] & 1) * '\x02' | 4 | *(byte *)(param_1 + 0x4c) & 0xf9;
      *(uint *)(param_1 + 0x14) = uVar4;
      *(int *)(param_1 + 0x10) = iVar8;
      *(int *)(param_1 + 0x18) = iVar6;
      *(uint *)(param_1 + 0x1c) = uVar7;
      iVar5 = *(int *)(param_1 + 4) * 0x24 + *(int *)(param_1 + 0x24);
      memw();
      uVar2 = *(uint *)(iVar5 + 0x1c);
      memw();
      *(int *)(iVar5 + 0x1c) = (int)(CONCAT44(uVar2 >> 0x16,uVar4 << 10) >> 10);
      memw();
      *(int *)(iVar5 + 0x18) = iVar8;
      memw();
      uVar2 = *(uint *)(iVar5 + 0x14);
      memw();
      *(int *)(iVar5 + 0x14) = (int)(CONCAT44(uVar2 >> 0x16,uVar7 << 10) >> 10);
      memw();
      *(int *)(iVar5 + 0x10) = iVar6;
    }
    fw_xPortInIsrContext();
    fw_vPortExitCritical(param_1 + 0x38);
    fw_xPortInIsrContext();
    fw_xPortEnterCriticalTimeout(param_1 + 0x38,0xffffffff);
    puVar3 = (uint *)(*(int *)(param_1 + 4) * 0x24 + *(int *)(param_1 + 0x24));
    uVar4 = *(uint *)(param_1 + 0x4c);
    memw();
    uVar2 = *puVar3;
    memw();
    *puVar3 = uVar2 & 0xdfffffff | (uVar4 >> 1 & 1) << 0x1d;
    uVar4 = *(uint *)(param_1 + 0x4c);
    memw();
    uVar2 = *puVar3;
    memw();
    *puVar3 = uVar2 & 0xfffffbff | (uVar4 >> 2 & 1) << 10;
    fw_xPortInIsrContext();
    fw_vPortExitCritical(param_1 + 0x38);
    uVar1 = 0;
  }
  return uVar1;
}

