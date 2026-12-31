/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x40385950. 0 conflicting call view(s).
 * SHA-256 24d51249390a1ef6da8968ee240883b8df5e1d97e61a86223f7015d31155a917 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40385950 FUN_40385950 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_systimer_hal_init(undefined4 *param_1)
{
  uint uVar1;

  memw();
  uVar1 = DR_REG_SYSTIMER_BASE;
  *param_1 = &DR_REG_SYSTIMER_BASE;
  memw();
  DR_REG_SYSTIMER_BASE = uVar1 | 0x80000000;
  return;
}

/* Native entry 0x4038596c. 0 conflicting call view(s).
 * SHA-256 623ee3f9bcef78251dfaf637d5aca1b4cfa88d361c947ad707337c5826ba2085 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038596c FUN_4038596c */

void fw_systimer_hal_get_counter_value(int *param_1, int param_2)
{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  iVar5 = *param_1;
  iVar4 = param_2 * 4 + iVar5;
  memw();
  uVar3 = *(uint *)(iVar4 + 4);
  memw();
  *(uint *)(iVar4 + 4) = uVar3 | (uint)f_hci_le_set_ext_adv_param_cmd_handler;
  do {
    memw();
  } while ((*(uint *)(iVar4 + 4) & 0x20000000) == 0);
  iVar5 = param_2 * 8 + iVar5;
  memw();
  iVar4 = *(int *)(iVar5 + 0x44);
  do {
    memw();
    memw();
    iVar2 = *(int *)(iVar5 + 0x44);
    bVar1 = iVar4 != iVar2;
    iVar4 = iVar2;
  } while (bVar1);
  return;
}

/* Native entry 0x403859b4. 0 conflicting call view(s).
 * SHA-256 ece092a44df9c53743f495a319d6ee5608bcda206a8e5a3758c50944af49a330 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403859b4 FUN_403859b4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_systimer_hal_set_alarm_period(int *param_1, int param_2, undefined4 param_3)
{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  code *pcVar4;
  uint *puVar5;
  uint uVar6;

  puVar2 = (uint *)*param_1;
  memw();
  uVar3 = *puVar2;
  uVar1 = 1U << 0x20 - (0x20 - (-(param_2 + -0x18) & 0x1fU));
  pcVar4 = (code *)param_1[2];
  memw();
  *puVar2 = uVar1 & uVar3 ^ uVar3;
  uVar3 = (*pcVar4)(param_3,0);
  if (0x3ffffff < uVar3) {
                    /* WARNING: Subroutine does not return */
    fw_abort();
  }
  memw();
  uVar6 = puVar2[param_2 + 0xd];
  puVar5 = (uint *)*param_1;
  memw();
  puVar2[param_2 + 0xd] = (uint)(CONCAT44(uVar6 >> 0x1a,uVar3 << 6) >> 6);
  memw();
  puVar5[param_2 + 0x14] = 1;
  memw();
  uVar3 = *puVar5;
  memw();
  *puVar5 = uVar1 | uVar3;
  return;
}

/* Native entry 0x40385a24. 1 conflicting call view(s).
 * SHA-256 3ab089e33f6f83b46872d9070aa80279a75ea6786a1d3449d12b50979d737762 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40385a24 FUN_40385a24 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_systimer_hal_counter_value_advance(int *param_1, int param_2, undefined4 param_3, undefined4 param_4)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;

  lVar4 = fw_systimer_hal_get_counter_value__gh_args2_r64(param_1,param_2);
  lVar5 = (*(code *)param_1[2])(param_3,param_4);
  iVar3 = *param_1;
  iVar1 = param_2 * 8 + iVar3;
  memw();
  uVar2 = *(uint *)(iVar1 + 0xc);
  memw();
  *(int *)(iVar1 + 0xc) =
       (int)(CONCAT44(uVar2 >> 0x14,(int)((ulonglong)(lVar4 + lVar5) >> 0x20) * 0x1000) >> 0xc);
  memw();
  *(int *)(iVar1 + 0x10) = (int)(lVar4 + lVar5);
  memw();
  *(undefined4 *)((param_2 + 0x14) * 4 + iVar3 + 0xc) = 1;
  return;
}

/* Native entry 0x40385a7c. 0 conflicting call view(s).
 * SHA-256 b0938a7f1c7459e5113db155853578eda21555ee8d958644acf9ab08dd72dd25 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40385a7c FUN_40385a7c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_systimer_hal_select_alarm_mode(int *param_1, int param_2, int param_3)
{
  int iVar1;
  uint uVar2;

  if (param_3 == 0) {
    iVar1 = (param_2 + 0xc) * 4 + *param_1;
    memw();
    uVar2 = *(uint *)(iVar1 + 4);
    memw();
    *(uint *)(iVar1 + 4) = uVar2 & 0xbfffffff;
  }
  else if (param_3 == 1) {
    iVar1 = (param_2 + 0xc) * 4 + *param_1;
    memw();
    uVar2 = *(uint *)(iVar1 + 4);
    memw();
    *(uint *)(iVar1 + 4) = uVar2 | (uint)f_hci_le_set_ext_adv_param_cmd_handler;
  }
  return;
}

/* Native entry 0x40385abc. 0 conflicting call view(s).
 * SHA-256 1d6f9f180d933d4c35ba01ca54da8de538e7ff8c76f69622f983fcf109788dca */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40385abc FUN_40385abc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_systimer_hal_set_tick_rate_ops(int param_1, undefined4 *param_2)
{
  undefined4 uVar1;

  uVar1 = param_2[1];
  *(undefined4 *)(param_1 + 4) = *param_2;
  *(undefined4 *)(param_1 + 8) = uVar1;
  return;
}

/* Native entry 0x40385acc. 0 conflicting call view(s).
 * SHA-256 4f669eb70966b331cd8ebddb9f0e4037e61796d4af7a4db7389db82c8230db1a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40385acc FUN_40385acc */

void fw_systimer_hal_set_alarm_target(undefined4 *param_1, int param_2, undefined4 param_3, undefined4 param_4)
{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  undefined8 uVar4;

  uVar4 = (*(code *)param_1[2])(param_3,param_4);
  puVar3 = (uint *)*param_1;
  memw();
  uVar2 = *puVar3;
  uVar1 = 1U << 0x20 - (0x20 - (-(param_2 + -0x18) & 0x1fU));
  memw();
  *puVar3 = uVar1 & uVar2 ^ uVar2;
  memw();
  uVar2 = puVar3[param_2 * 2 + 7];
  memw();
  puVar3[param_2 * 2 + 7] =
       (uint)(CONCAT44(uVar2 >> 0x14,(uint)((ulonglong)uVar4 >> 0x20) << 0xc) >> 0xc);
  memw();
  puVar3[param_2 * 2 + 8] = (uint)uVar4;
  memw();
  puVar3[param_2 + 0x14] = 1;
  memw();
  uVar2 = *puVar3;
  memw();
  *puVar3 = uVar1 | uVar2;
  return;
}

/* Native entry 0x40385b30. 0 conflicting call view(s).
 * SHA-256 97dbe3523ebae612aed27f917fc403f4da9d2777a2627987325e006c136f6441 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40385b30 FUN_40385b30 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_systimer_hal_enable_alarm_int(int *param_1, uint param_2)
{
  int iVar1;
  uint uVar2;

  iVar1 = *param_1;
  memw();
  uVar2 = *(uint *)(iVar1 + 100);
  memw();
  *(uint *)(iVar1 + 100) = 1U << 0x20 - (0x20 - (param_2 & 0x1f)) | uVar2;
  return;
}

/* Native entry 0x40385b50. 0 conflicting call view(s).
 * SHA-256 f0fda0df3473ca989a88551a7ec03c88a60f48ea78a3661257b079d76ed24621 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40385b50 FUN_40385b50 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_systimer_hal_enable_counter(undefined4 *param_1, int param_2)
{
  uint *puVar1;
  uint uVar2;

  puVar1 = (uint *)*param_1;
  memw();
  uVar2 = *puVar1;
  memw();
  *puVar1 = 1U << 0x20 - (0x20 - (-(param_2 + -0x1e) & 0x1fU)) | uVar2;
  return;
}

/* Native entry 0x40385b74. 0 conflicting call view(s).
 * SHA-256 73715616f0383c93aef1bccb3f76a591f4fc1449cd3d9857ca18d8fb2fe009eb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40385b74 FUN_40385b74 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_systimer_hal_connect_alarm_counter(int *param_1, int param_2, uint param_3)
{
  int iVar1;
  uint uVar2;

  iVar1 = (param_2 + 0xc) * 4 + *param_1;
  memw();
  uVar2 = *(uint *)(iVar1 + 4);
  memw();
  *(uint *)(iVar1 + 4) = uVar2 & 0x7fffffff | param_3 << 0x1f;
  return;
}

/* Native entry 0x40385b98. 0 conflicting call view(s).
 * SHA-256 f36c88ce72885df3c75383e7db4e0951f9669ede66395ee1ca5e2e4042fe1657 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40385b98 FUN_40385b98 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_systimer_hal_counter_can_stall_by_cpu(undefined4 *param_1, int param_2, int param_3, char param_4)
{
  uint uVar1;
  uint *puVar2;
  uint uVar3;

  puVar2 = (uint *)*param_1;
  memw();
  uVar3 = *puVar2;
  uVar1 = 1U << 0x20 - (0x20 - ((param_2 + -0xe) * -2 - param_3 & 0x1fU));
  if (param_4 == '\0') {
    memw();
    *puVar2 = uVar1 & uVar3 ^ uVar3;
  }
  else {
    memw();
    *puVar2 = uVar1 | uVar3;
  }
  return;
}

