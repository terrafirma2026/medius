/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x4203288c. 0 conflicting call view(s).
 * SHA-256 a1d0f4cbd937e83324e0494fd2b38693f8dc821eb728f29e2d6dcd117d333a1e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203288c FUN_4203288c */

void fw_timer_hal_init(undefined4 *param_1, int param_2, int param_3)
{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;

  puVar2 = &DR_REG_TIMERGROUP1_BASE;
  if (param_2 == 0) {
    puVar2 = &DR_REG_TIMERGROUP0_BASE;
  }
  param_1[1] = param_3;
  puVar1 = puVar2 + param_3 * 9;
  *param_1 = puVar2;
  memw();
  uVar3 = *puVar1;
  memw();
  *puVar1 = uVar3 & 0x7fffffff;
  memw();
  uVar3 = *puVar1;
  memw();
  *puVar1 = uVar3 & 0xdfffffff;
  memw();
  uVar3 = *puVar1;
  memw();
  *puVar1 = uVar3 & 0xfffffbff;
  return;
}

/* Native entry 0x420328d4. 0 conflicting call view(s).
 * SHA-256 190eeff10239d57e11e6830f177ac642e1bf47e4d23efb8af4230e6ebc4d6bac */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420328d4 FUN_420328d4 */

void fw_timer_hal_set_counter_value(int *param_1, undefined4 param_2, undefined4 param_3, uint param_4)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;

  iVar1 = param_1[1] * 0x24 + *param_1;
  memw();
  uVar3 = *(uint *)(iVar1 + 0x1c);
  memw();
  uVar4 = *(undefined4 *)(iVar1 + 0x18);
  memw();
  uVar2 = *(uint *)(iVar1 + 0x1c);
  memw();
  *(uint *)(iVar1 + 0x1c) = uVar2 & 0xffc00000 | param_4 & 0x3fffff;
  memw();
  *(undefined4 *)(iVar1 + 0x18) = param_3;
  memw();
  *(undefined4 *)(iVar1 + 0x20) = 1;
  memw();
  uVar2 = *(uint *)(iVar1 + 0x1c);
  memw();
  *(uint *)(iVar1 + 0x1c) = uVar2 & 0xffc00000 | uVar3 & 0x3fffff;
  memw();
  *(undefined4 *)(iVar1 + 0x18) = uVar4;
  return;
}

