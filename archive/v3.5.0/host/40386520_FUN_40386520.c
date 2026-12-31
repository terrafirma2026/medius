/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40386520 FUN_40386520 */

undefined4 FUN_40386520(int param_1,int param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = param_1;
  if (param_1 != 0) goto LAB_40386536;
  do {
    do {
      FUN_40391eb0(0,0,0);
LAB_40386536:
    } while ((param_2 == 0) && (*(int *)(iVar1 + 0x40) != 0));
    if (param_4 != 2) {
      FUN_40386b38(param_1 + 0x4c,0xffffffff);
      memw();
      uVar2 = 0;
      if (*(uint *)(param_1 + 0x3c) <= *(uint *)(param_1 + 0x38)) goto LAB_403865d1;
      memw();
      FUN_4038607c(param_1,param_2,param_4);
      if (*(int *)(param_1 + 0x48) == 0) goto LAB_40386598;
      goto LAB_4038658c;
    }
    iVar1 = *(int *)(param_1 + 0x3c);
  } while (iVar1 != 1);
  FUN_40386b38(param_1 + 0x4c,0xffffffff);
  memw();
  memw();
  iVar1 = *(int *)(param_1 + 0x38);
  FUN_4038607c(param_1,param_2,2);
  if (*(int *)(param_1 + 0x48) == 0) {
LAB_40386598:
    memw();
    if (*(int *)(param_1 + 0x24) != 0) {
      iVar1 = FUN_40388368(param_1 + 0x24);
      goto joined_r0x403865aa;
    }
  }
  else {
    uVar2 = 1;
    if (iVar1 != 0) goto LAB_403865d1;
LAB_4038658c:
    iVar1 = FUN_40386104(param_1);
joined_r0x403865aa:
    if ((param_3 != (undefined4 *)0x0) && (iVar1 != 0)) {
      *param_3 = 1;
    }
  }
  uVar2 = 1;
LAB_403865d1:
  FUN_40386c40(param_1 + 0x4c);
  return uVar2;
}
