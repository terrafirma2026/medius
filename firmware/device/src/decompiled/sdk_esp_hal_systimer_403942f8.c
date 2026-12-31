/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x403942f8. 0 conflicting call view(s).
 * SHA-256 d8433c21a12d171728a0b2fc0a62f9b50579a5e596d0e0357c85e338c3ba2b56 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403942f8 FUN_403942f8 */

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

/* Native entry 0x40394314. 0 conflicting call view(s).
 * SHA-256 5873bebd882f958b5903b681448af51099fa385447395fee619be53fa266c2ee */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394314 FUN_40394314 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_systimer_hal_set_alarm_period(int *param_1, int param_2, undefined4 param_3)
{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;

  puVar2 = (uint *)*param_1;
  memw();
  uVar3 = *puVar2;
  uVar1 = 1U << 0x20 - (0x20 - (-(param_2 + -0x18) & 0x1fU));
  memw();
  *puVar2 = uVar1 & uVar3 ^ uVar3;
  uVar3 = (*(code *)param_1[2])(param_3,0);
  if (0x3ffffff < uVar3) {
                    /* WARNING: Subroutine does not return */
    fw_abort();
  }
  memw();
  uVar4 = puVar2[param_2 + 0xd];
  memw();
  puVar2[param_2 + 0xd] = (uint)(CONCAT44(uVar4 >> 0x1a,uVar3 << 6) >> 6);
  puVar2 = (uint *)*param_1;
  memw();
  puVar2[param_2 + 0x14] = 1;
  memw();
  uVar3 = *puVar2;
  memw();
  *puVar2 = uVar1 | uVar3;
  return;
}

/* Native entry 0x40394388. 1 conflicting call view(s).
 * SHA-256 fc583c69c6976be94f1723f7584b130d160054222a2f384acc714c112d3854be */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394388 FUN_40394388 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_systimer_hal_counter_value_advance(int *param_1, int param_2, undefined4 param_3, undefined4 param_4)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;

  uVar6 = fw_systimer_hal_get_counter_value__gh_args2_r64(param_1,param_2);
  uVar7 = (*(code *)param_1[2])(param_3,param_4);
  uVar1 = (int)uVar6 + (uint)uVar7;
  uVar4 = (int)((ulonglong)uVar6 >> 0x20) + (int)((ulonglong)uVar7 >> 0x20);
  if (uVar1 < (uint)uVar7) {
    uVar4 = uVar4 + 1;
  }
  iVar5 = *param_1;
  iVar2 = param_2 * 8 + iVar5;
  memw();
  uVar3 = *(uint *)(iVar2 + 0xc);
  memw();
  *(int *)(iVar2 + 0xc) = (int)(CONCAT44(uVar3 >> 0x14,uVar4 << 0xc) >> 0xc);
  memw();
  *(uint *)(iVar2 + 0x10) = uVar1;
  memw();
  *(undefined4 *)((param_2 + 0x14) * 4 + iVar5 + 0xc) = 1;
  return;
}

/* Native entry 0x403943e0. 0 conflicting call view(s).
 * SHA-256 b8446d2062cae44999571dc1b72e2a55b35415e1efa730bc33d92d2ebc1f314e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403943e0 FUN_403943e0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_systimer_hal_select_alarm_mode(int *param_1, int param_2, int param_3)
{
  int iVar1;
  uint uVar2;

  if (param_3 == 0) {
    iVar1 = (param_2 + 0xc) * 4 + *param_1;
    memw();
    uVar2 = *(uint *)(iVar1 + 4) & 0xbfffffff;
  }
  else {
    if (param_3 != 1) {
      return;
    }
    iVar1 = (param_2 + 0xc) * 4 + *param_1;
    memw();
    uVar2 = *(uint *)(iVar1 + 4) | 0x40000000;
  }
  memw();
  *(uint *)(iVar1 + 4) = uVar2;
  return;
}

/* Native entry 0x4039441c. 0 conflicting call view(s).
 * SHA-256 81b4e5de78a4709c59212c52157cd4c20b3bb3521f0c61e552a612936cd67452 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039441c FUN_4039441c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_systimer_hal_set_tick_rate_ops(int param_1, undefined4 *param_2)
{
  *(undefined4 *)(param_1 + 4) = *param_2;
  *(undefined4 *)(param_1 + 8) = param_2[1];
  return;
}

/* Native entry 0x4039442c. 0 conflicting call view(s).
 * SHA-256 563c69a9fb08772a416115d16b93fde17ffd8c64f06acfc4a298a2df32ce7c13 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039442c FUN_4039442c */

void fw_systimer_hal_get_counter_value(int *param_1, int param_2)
{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;

  iVar3 = *param_1;
  iVar4 = param_2 * 4 + iVar3;
  memw();
  uVar5 = *(uint *)(iVar4 + 4);
  memw();
  *(uint *)(iVar4 + 4) = uVar5 | 0x40000000;
  do {
    memw();
  } while ((*(uint *)(iVar4 + 4) & 0x20000000) == 0);
  iVar3 = param_2 * 8 + iVar3;
  memw();
  iVar4 = *(int *)(iVar3 + 0x44);
  do {
    memw();
    memw();
    iVar2 = *(int *)(iVar3 + 0x44);
    bVar1 = iVar4 != iVar2;
    iVar4 = iVar2;
  } while (bVar1);
  return;
}

/* Native entry 0x40394474. 0 conflicting call view(s).
 * SHA-256 4a1a658d32becbbe43508e9765323d51579a1d61f1f34cf5b0c08a2f1bbfdd68 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394474 FUN_40394474 */

void fw_systimer_hal_set_alarm_target(undefined4 *param_1, int param_2, undefined4 param_3, undefined4 param_4)
{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  undefined8 uVar5;

  uVar5 = (*(code *)param_1[2])(param_3,param_4);
  puVar3 = (uint *)*param_1;
  memw();
  uVar4 = *puVar3;
  uVar1 = 1U << 0x20 - (0x20 - (-(param_2 + -0x18) & 0x1fU));
  memw();
  *puVar3 = uVar1 & uVar4 ^ uVar4;
  iVar2 = param_2 + 2;
  memw();
  uVar4 = puVar3[iVar2 * 2 + 3];
  memw();
  puVar3[iVar2 * 2 + 3] =
       (uint)(CONCAT44(uVar4 >> 0x14,(uint)((ulonglong)uVar5 >> 0x20) << 0xc) >> 0xc);
  memw();
  puVar3[iVar2 * 2 + 4] = (uint)uVar5;
  memw();
  puVar3[param_2 + 0x14] = 1;
  memw();
  uVar4 = *puVar3;
  memw();
  *puVar3 = uVar1 | uVar4;
  return;
}

/* Native entry 0x403944dc. 0 conflicting call view(s).
 * SHA-256 97dbe3523ebae612aed27f917fc403f4da9d2777a2627987325e006c136f6441 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403944dc FUN_403944dc */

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

/* Native entry 0x403944fc. 0 conflicting call view(s).
 * SHA-256 f0fda0df3473ca989a88551a7ec03c88a60f48ea78a3661257b079d76ed24621 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403944fc FUN_403944fc */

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

/* Native entry 0x40394520. 0 conflicting call view(s).
 * SHA-256 73715616f0383c93aef1bccb3f76a591f4fc1449cd3d9857ca18d8fb2fe009eb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394520 FUN_40394520 */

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

/* Native entry 0x40394544. 0 conflicting call view(s).
 * SHA-256 421e81cc609498244400dc83a0cc63d5c24742481dda9c4999f205c03ce9ccfb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394544 FUN_40394544 */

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
    uVar1 = uVar1 & uVar3 ^ uVar3;
  }
  else {
    uVar1 = uVar1 | uVar3;
  }
  memw();
  *puVar2 = uVar1;
  return;
}

