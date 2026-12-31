/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038f208 FUN_4038f208 */

undefined4 FUN_4038f208(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 != (int *)0x0) goto LAB_4038f21d;
  do {
    FUN_40396858(0,0,0);
LAB_4038f21d:
  } while ((param_1[0x10] != 0) || ((*param_1 == 0 && (param_1[2] != 0))));
  FUN_4038ebd0(param_1 + 0x13,0xffffffff);
  memw();
  uVar1 = 0;
  if ((uint)param_1[0xf] <= (uint)param_1[0xe]) goto LAB_4038f279;
  memw();
  param_1[0xe] = param_1[0xe] + 1;
  if (param_1[0x12] == 0) {
    memw();
    if (param_1[9] != 0) {
      iVar2 = FUN_40390314(param_1 + 9);
      goto joined_r0x4038f26f;
    }
  }
  else {
    iVar2 = FUN_4038eeac(param_1);
joined_r0x4038f26f:
    if ((param_2 != (undefined4 *)0x0) && (iVar2 != 0)) {
      *param_2 = 1;
    }
  }
  uVar1 = 1;
LAB_4038f279:
  FUN_4038ecd8(param_1 + 0x13);
  return uVar1;
}
