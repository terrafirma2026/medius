/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40390db4 FUN_40390db4 */

void FUN_40390db4(int param_1,uint param_2,undefined4 *param_3)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  if (param_1 != 0) goto LAB_40390dc8;
  do {
    do {
      FUN_40396858(0,0,0);
LAB_40390dc8:
    } while (param_2 != 0);
    FUN_4038ebd0(&DAT_3fcb1220,0xffffffff);
    uVar2 = rsr_prid();
    param_2 = uVar2 >> 0xd & 1;
    memw();
    cVar1 = *(char *)(param_1 + 0x150);
    memw();
    *(undefined1 *)(param_1 + 0x150) = 2;
    memw();
    memw();
    *(int *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) + 1;
    if (cVar1 != '\x01') goto LAB_40390f3b;
    memw();
  } while (*(int *)(param_1 + 0x28) != 0);
  if (*(int *)(param_1 + 0x44) == 0x7fffffff) {
    memw();
    if (DAT_3fcc2438 != 0) {
      memw();
      iVar4 = DAT_3fcc243c;
      goto joined_r0x40390e35;
    }
  }
  else {
    memw();
    iVar4 = (&DAT_3fcc2438)[*(int *)(param_1 + 0x44)];
joined_r0x40390e35:
    if (iVar4 != 0) {
      piVar3 = (int *)(&DAT_3fcc249c + param_2 * 0x14);
      memw();
      iVar4 = *(int *)(&DAT_3fcc24a0 + param_2 * 0x14);
      memw();
      *(int *)(param_1 + 0x1c) = iVar4;
      memw();
      uVar2 = *(uint *)(param_1 + 0x2c);
      memw();
      *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(iVar4 + 8);
      memw();
      memw();
      *(int *)(*(int *)(iVar4 + 8) + 4) = param_1 + 0x18;
      memw();
      *(int *)(iVar4 + 8) = param_1 + 0x18;
      memw();
      *(int **)(param_1 + 0x28) = piVar3;
      memw();
      memw();
      *piVar3 = *piVar3 + 1;
      goto LAB_40390f1e;
    }
  }
  memw();
  piVar3 = *(int **)(param_1 + 0x14);
  memw();
  memw();
  iVar4 = param_1 + 4;
  memw();
  *(undefined4 *)(*(int *)(param_1 + 8) + 8) = *(undefined4 *)(param_1 + 0xc);
  memw();
  memw();
  memw();
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 4) = *(undefined4 *)(param_1 + 8);
  memw();
  if (piVar3[1] == iVar4) {
    memw();
    memw();
    piVar3[1] = *(int *)(param_1 + 0xc);
  }
  memw();
  *(undefined4 *)(param_1 + 0x14) = 0;
  memw();
  memw();
  *piVar3 = *piVar3 + -1;
  uVar2 = *(uint *)(param_1 + 0x2c);
  memw();
  if (DAT_3fcc2464 < uVar2) {
    memw();
    DAT_3fcc2464 = uVar2;
  }
  piVar3 = &DAT_3fcc24f4 + uVar2 * 5;
  memw();
  iVar5 = (&DAT_3fcc24f8)[uVar2 * 5];
  memw();
  *(int *)(param_1 + 8) = iVar5;
  memw();
  memw();
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(iVar5 + 8);
  memw();
  memw();
  *(int *)(*(int *)(iVar5 + 8) + 4) = iVar4;
  memw();
  *(int *)(iVar5 + 8) = iVar4;
  memw();
  *(int **)(param_1 + 0x14) = piVar3;
  memw();
  memw();
  *piVar3 = *piVar3 + 1;
LAB_40390f1e:
  iVar4 = FUN_4038f67c(param_1,uVar2,0);
  if (iVar4 == 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = 1;
    }
    memw();
    (&DAT_3fcc2454)[param_2] = 1;
  }
LAB_40390f3b:
  FUN_4038ecd8(&DAT_3fcb1220);
  return;
}
