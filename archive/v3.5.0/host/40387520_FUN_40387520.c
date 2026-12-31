/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387520 FUN_40387520 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40387520(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;

  FUN_40386b38(&DAT_3fca4e00,0xffffffff);
  memw();
  DAT_3fcb1568 = DAT_3fcb1568 + 1;
  memw();
  memw();
  if (DAT_3fcb1568 == 1) {
    puVar1 = &DAT_3fcb15f0;
    do {
      puVar2 = puVar1 + 5;
      FUN_40387230(puVar1);
      puVar1 = puVar2;
    } while (puVar2 != &DAT_3fcb17e4);
    FUN_40387230(&DAT_3fcb15dc);
    FUN_40387230(&DAT_3fcb15c8);
    FUN_40387230(&DAT_3fcb1598);
    FUN_40387230(&DAT_3fcb15ac);
    FUN_40387230(&DAT_3fcb1584);
    FUN_40387230(&DAT_3fcb156c);
    memw();
    DAT_3fcb15c4 = &DAT_3fcb15dc;
    memw();
    DAT_3fcb15c0 = &DAT_3fcb15c8;
  }
  uVar5 = *(uint *)(param_1 + 0x2c);
  memw();
  if (DAT_3fcb17e4 == 0) {
    iVar4 = *(int *)(param_1 + 0x44);
    if ((iVar4 == 0) || (iVar4 == 0x7fffffff || iVar4 == 0)) {
      memw();
      DAT_3fcb17e4 = param_1;
      goto LAB_4038765c;
    }
  }
  memw();
  if (DAT_3fcb17e8 == 0) {
    iVar4 = *(int *)(param_1 + 0x44);
    if ((iVar4 == 1) || (iVar4 == 0x7fffffff || iVar4 == 1)) {
      memw();
      DAT_3fcb17e8 = param_1;
      goto LAB_4038765c;
    }
  }
  memw();
  if (DAT_3fcb155c == 0) {
    memw();
    if (DAT_3fcb17e4 != 0) {
      iVar4 = *(int *)(param_1 + 0x44);
      if (((iVar4 == 0) || (iVar4 == 0x7fffffff || iVar4 == 0)) &&
         (memw(), *(uint *)(DAT_3fcb17e4 + 0x2c) <= uVar5)) {
        memw();
        DAT_3fcb17e4 = param_1;
        goto LAB_4038765c;
      }
    }
    memw();
    if (DAT_3fcb17e8 != 0) {
      iVar4 = *(int *)(param_1 + 0x44);
      if (((iVar4 == 1) || (iVar4 == 0x7fffffff || iVar4 == 1)) &&
         (memw(), *(uint *)(DAT_3fcb17e8 + 0x2c) <= uVar5)) {
        memw();
        DAT_3fcb17e8 = param_1;
      }
    }
  }
LAB_4038765c:
  memw();
  DAT_3fcb1548 = DAT_3fcb1548 + 1;
  if (DAT_3fcb1560 < uVar5) {
    memw();
    DAT_3fcb1560 = uVar5;
  }
  piVar3 = &DAT_3fcb15f0 + uVar5 * 5;
  memw();
  iVar4 = (&DAT_3fcb15f4)[uVar5 * 5];
  memw();
  *(int *)(param_1 + 8) = iVar4;
  memw();
  memw();
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(iVar4 + 8);
  memw();
  memw();
  *(int *)(*(int *)(iVar4 + 8) + 4) = param_1 + 4;
  memw();
  *(int *)(iVar4 + 8) = param_1 + 4;
  memw();
  *(int **)(param_1 + 0x14) = piVar3;
  memw();
  memw();
  *piVar3 = *piVar3 + 1;
  memw();
  if ((DAT_3fcb155c != 0) && (iVar4 = FUN_4038735c(param_1,uVar5,1), iVar4 == 1)) {
    uVar5 = rsr_prid();
    FUN_4038217c(uVar5 >> 0xd & 1);
  }
  FUN_40386c40(&DAT_3fca4e00);
  return;
}
