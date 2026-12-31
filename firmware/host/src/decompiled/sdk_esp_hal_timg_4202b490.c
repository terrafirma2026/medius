/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x4202b490. 0 conflicting call view(s).
 * SHA-256 d19627823ab6730c59c1aa87e50348f306db16cba3f4eeb07d6b664d5275c835 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202b490 FUN_4202b490 */

void fw_timer_hal_init(undefined4 *param_1, int param_2, int param_3)
{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;

  puVar3 = &DR_REG_TIMERGROUP0_BASE;
  param_1[1] = param_3;
  if (param_2 != 0) {
    puVar3 = &DR_REG_TIMERGROUP1_BASE;
  }
  puVar1 = puVar3 + param_3 * 9;
  memw();
  uVar2 = *puVar1;
  *param_1 = puVar3;
  memw();
  *puVar1 = uVar2 & 0x7fffffff;
  memw();
  uVar2 = *puVar1;
  memw();
  *puVar1 = uVar2 & 0xdfffffff;
  memw();
  uVar2 = *puVar1;
  memw();
  *puVar1 = uVar2 & 0xfffffbff;
  return;
}

/* Native entry 0x4202b4d8. 0 conflicting call view(s).
 * SHA-256 a4de15c97cd26a7dc34725bb5c8279a0768a011dbed9d6a654d6db66c8ed5932 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202b4d8 FUN_4202b4d8 */

void fw_timer_hal_deinit(int *param_1)
{
  uint *puVar1;
  uint uVar2;

  puVar1 = (uint *)(param_1[1] * 0x24 + *param_1);
  memw();
  uVar2 = *puVar1;
  memw();
  *puVar1 = uVar2 & 0x7fffffff;
  memw();
  uVar2 = *puVar1;
  memw();
  *puVar1 = uVar2 & 0xdfffffff;
  memw();
  uVar2 = *puVar1;
  memw();
  *puVar1 = uVar2 & 0xfffffbff;
  *param_1 = 0;
  return;
}

/* Native entry 0x4202b51c. 0 conflicting call view(s).
 * SHA-256 af9cbc66d20ab6f6f00dd84bed331aaa8a6fef6131e267d31df8062872a9e233 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202b51c FUN_4202b51c */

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

