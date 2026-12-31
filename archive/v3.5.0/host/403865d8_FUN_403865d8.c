/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403865d8 FUN_403865d8 */

undefined4 FUN_403865d8(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 != (int *)0x0) goto LAB_403865ed;
  do {
    FUN_40391eb0(0,0,0);
LAB_403865ed:
  } while ((param_1[0x10] != 0) || ((*param_1 == 0 && (param_1[2] != 0))));
  FUN_40386b38(param_1 + 0x13,0xffffffff);
  memw();
  uVar1 = 0;
  if ((uint)param_1[0xf] <= (uint)param_1[0xe]) goto LAB_40386649;
  memw();
  param_1[0xe] = param_1[0xe] + 1;
  if (param_1[0x12] == 0) {
    memw();
    if (param_1[9] != 0) {
      iVar2 = FUN_40388368(param_1 + 9);
      goto joined_r0x4038663f;
    }
  }
  else {
    iVar2 = FUN_40386104(param_1);
joined_r0x4038663f:
    if ((param_2 != (undefined4 *)0x0) && (iVar2 != 0)) {
      *param_2 = 1;
    }
  }
  uVar1 = 1;
LAB_40386649:
  FUN_40386c40(param_1 + 0x13);
  return uVar1;
}
