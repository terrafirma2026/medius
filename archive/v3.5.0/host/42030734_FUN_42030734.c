/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42030734 FUN_42030734 */

void FUN_42030734(undefined4 *param_1,int param_2,int param_3)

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
  memw();
  *puVar1 = *puVar1 & 0xdfffffff;
  memw();
  memw();
  *puVar1 = *puVar1 & 0xfffffbff;
  return;
}
