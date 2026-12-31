/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039070c FUN_4039070c */

undefined4 FUN_4039070c(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;

  FUN_4038ebd0(&DAT_3fcb1220,0xffffffff);
  if (param_1 != 0) {
    uVar2 = rsr_prid();
    memw();
    if ((&DAT_3fcc26e8)[uVar2 >> 0xd & 1] == param_1) goto LAB_40390744;
    do {
      FUN_40396858(0,0,0);
LAB_40390744:
    } while (*(int *)(param_1 + 0x50) == 0);
    iVar3 = *(int *)(param_1 + 0x50) + -1;
    *(int *)(param_1 + 0x50) = iVar3;
    if ((*(int *)(param_1 + 0x2c) != *(int *)(param_1 + 0x4c)) && (iVar3 == 0)) {
      iVar3 = param_1 + 4;
      FUN_4038eaf0(iVar3);
      uVar4 = *(uint *)(param_1 + 0x4c);
      memw();
      *(uint *)(param_1 + 0x18) = -(uVar4 - 0x19);
      uVar2 = DAT_3fcc2464;
      memw();
      *(uint *)(param_1 + 0x2c) = uVar4;
      if (uVar2 < uVar4) {
        memw();
        DAT_3fcc2464 = uVar4;
      }
      piVar5 = &DAT_3fcc24f4 + uVar4 * 5;
      memw();
      iVar6 = (&DAT_3fcc24f8)[uVar4 * 5];
      uVar1 = 1;
      memw();
      *(int *)(param_1 + 8) = iVar6;
      memw();
      memw();
      *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(iVar6 + 8);
      memw();
      memw();
      *(int *)(*(int *)(iVar6 + 8) + 4) = iVar3;
      memw();
      *(int *)(iVar6 + 8) = iVar3;
      memw();
      *(int **)(param_1 + 0x14) = piVar5;
      memw();
      memw();
      *piVar5 = *piVar5 + 1;
      goto LAB_403907c2;
    }
  }
  uVar1 = 0;
LAB_403907c2:
  FUN_4038ecd8(&DAT_3fcb1220);
  return uVar1;
}
