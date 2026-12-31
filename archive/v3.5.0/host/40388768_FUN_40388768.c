/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40388768 FUN_40388768 */

undefined4 FUN_40388768(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;

  FUN_40386b38(&DAT_3fca4e00,0xffffffff);
  if (param_1 != 0) {
    uVar2 = rsr_prid();
    memw();
    if ((&DAT_3fcb17e4)[uVar2 >> 0xd & 1] == param_1) goto LAB_403887a0;
    do {
      FUN_40391eb0(0,0,0);
LAB_403887a0:
    } while (*(int *)(param_1 + 0x50) == 0);
    iVar3 = *(int *)(param_1 + 0x50) + -1;
    *(int *)(param_1 + 0x50) = iVar3;
    if ((*(int *)(param_1 + 0x2c) != *(int *)(param_1 + 0x4c)) && (iVar3 == 0)) {
      iVar3 = param_1 + 4;
      FUN_40387308(iVar3);
      uVar4 = *(uint *)(param_1 + 0x4c);
      memw();
      *(uint *)(param_1 + 0x18) = -(uVar4 - 0x19);
      uVar2 = DAT_3fcb1560;
      memw();
      *(uint *)(param_1 + 0x2c) = uVar4;
      if (uVar2 < uVar4) {
        memw();
        DAT_3fcb1560 = uVar4;
      }
      piVar5 = &DAT_3fcb15f0 + uVar4 * 5;
      memw();
      iVar6 = (&DAT_3fcb15f4)[uVar4 * 5];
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
      goto LAB_4038881e;
    }
  }
  uVar1 = 0;
LAB_4038881e:
  FUN_40386c40(&DAT_3fca4e00);
  return uVar1;
}
