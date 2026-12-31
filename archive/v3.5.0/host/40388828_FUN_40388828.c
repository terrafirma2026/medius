/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40388828 FUN_40388828 */

void FUN_40388828(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int in_t0;

  FUN_40386b38(&DAT_3fca4e00,0xffffffff);
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 0x50);
    if (iVar1 != 0) goto LAB_4038884c;
    do {
      iVar1 = in_t0;
      FUN_40391eb0(0,0,0);
      in_t0 = iVar1;
LAB_4038884c:
      uVar5 = *(uint *)(param_1 + 0x4c);
      uVar3 = *(uint *)(param_1 + 0x2c);
      param_2 = (param_2 < uVar5) * uVar5 + (param_2 >= uVar5) * param_2;
      if ((iVar1 != 1) || (uVar3 == param_2)) goto LAB_403888f0;
      uVar5 = rsr_prid();
      memw();
    } while ((&DAT_3fcb17e4)[uVar5 >> 0xd & 1] == param_1);
    memw();
    *(uint *)(param_1 + 0x2c) = param_2;
    if (-1 < *(int *)(param_1 + 0x18)) {
      memw();
      *(uint *)(param_1 + 0x18) = -(param_2 - 0x19);
    }
    memw();
    if (*(undefined4 **)(param_1 + 0x14) == &DAT_3fcb15f0 + uVar3 * 5) {
      iVar1 = param_1 + 4;
      FUN_40387308(iVar1);
      uVar3 = *(uint *)(param_1 + 0x2c);
      memw();
      if (DAT_3fcb1560 < uVar3) {
        memw();
        DAT_3fcb1560 = uVar3;
      }
      piVar2 = &DAT_3fcb15f0 + uVar3 * 5;
      memw();
      iVar4 = (&DAT_3fcb15f4)[uVar3 * 5];
      memw();
      *(int *)(param_1 + 8) = iVar4;
      memw();
      memw();
      *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(iVar4 + 8);
      memw();
      memw();
      *(int *)(*(int *)(iVar4 + 8) + 4) = iVar1;
      memw();
      *(int *)(iVar4 + 8) = iVar1;
      memw();
      *(int **)(param_1 + 0x14) = piVar2;
      memw();
      memw();
      *piVar2 = *piVar2 + 1;
    }
  }
LAB_403888f0:
  FUN_40386c40(&DAT_3fca4e00);
  return;
}
