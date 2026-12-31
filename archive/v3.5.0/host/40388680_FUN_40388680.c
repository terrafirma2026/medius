/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40388680 FUN_40388680 */

bool FUN_40388680(int param_1)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;

  FUN_40386b38(&DAT_3fca4e00,0xffffffff);
  uVar4 = rsr_prid();
  uVar4 = uVar4 >> 0xd & 1;
  bVar2 = false;
  if (param_1 != 0) {
    piVar6 = &DAT_3fcb17e4 + uVar4;
    memw();
    if (*(uint *)(param_1 + 0x2c) < *(uint *)(*piVar6 + 0x2c)) {
      memw();
      if (-1 < *(int *)(param_1 + 0x18)) {
        memw();
        memw();
        *(int *)(param_1 + 0x18) = -(*(int *)(*piVar6 + 0x2c) + -0x19);
      }
      memw();
      if (*(undefined4 **)(param_1 + 0x14) == &DAT_3fcb15f0 + *(uint *)(param_1 + 0x2c) * 5) {
        iVar3 = param_1 + 4;
        FUN_40387308(iVar3);
        uVar1 = DAT_3fcb1560;
        memw();
        uVar4 = *(uint *)((&DAT_3fcb17e4)[uVar4] + 0x2c);
        memw();
        *(uint *)(param_1 + 0x2c) = uVar4;
        if (uVar1 < uVar4) {
          memw();
          DAT_3fcb1560 = uVar4;
        }
        piVar6 = &DAT_3fcb15f0 + uVar4 * 5;
        memw();
        iVar5 = (&DAT_3fcb15f4)[uVar4 * 5];
        memw();
        *(int *)(param_1 + 8) = iVar5;
        memw();
        memw();
        *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(iVar5 + 8);
        memw();
        memw();
        *(int *)(*(int *)(iVar5 + 8) + 4) = iVar3;
        memw();
        *(int *)(iVar5 + 8) = iVar3;
        memw();
        *(int **)(param_1 + 0x14) = piVar6;
        memw();
        memw();
        *piVar6 = *piVar6 + 1;
      }
      else {
        memw();
        *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)((&DAT_3fcb17e4)[uVar4] + 0x2c);
      }
      bVar2 = true;
    }
    else {
      memw();
      bVar2 = *(uint *)(param_1 + 0x4c) < *(uint *)(*piVar6 + 0x2c);
    }
  }
  FUN_40386c40(&DAT_3fca4e00);
  return bVar2;
}
