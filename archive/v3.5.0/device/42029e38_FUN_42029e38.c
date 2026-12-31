/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42029e38 FUN_42029e38 */

void FUN_42029e38(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;

  FUN_4038ebd0(&DAT_3fcb1220,0xffffffff);
  memw();
  DAT_3fcc246c = DAT_3fcc246c + 1;
  memw();
  memw();
  if (DAT_3fcc246c == 1) {
    puVar1 = &DAT_3fcc24f4;
    do {
      puVar2 = puVar1 + 5;
      FUN_4038ea18(puVar1);
      puVar1 = puVar2;
    } while (puVar2 != &DAT_3fcc26e8);
    FUN_4038ea18(&DAT_3fcc24e0);
    FUN_4038ea18(&DAT_3fcc24cc);
    FUN_4038ea18(&DAT_3fcc249c);
    FUN_4038ea18(&DAT_3fcc24b0);
    FUN_4038ea18(&DAT_3fcc2488);
    FUN_4038ea18(&DAT_3fcc2470);
    memw();
    DAT_3fcc24c8 = &DAT_3fcc24e0;
    memw();
    DAT_3fcc24c4 = &DAT_3fcc24cc;
  }
  uVar5 = *(uint *)(param_1 + 0x2c);
  memw();
  if (DAT_3fcc26e8 == 0) {
    iVar4 = *(int *)(param_1 + 0x44);
    if ((iVar4 == 0) || (iVar4 == 0x7fffffff || iVar4 == 0)) {
      memw();
      DAT_3fcc26e8 = param_1;
      goto LAB_42029f8c;
    }
  }
  memw();
  if (DAT_3fcc26ec == 0) {
    iVar4 = *(int *)(param_1 + 0x44);
    if ((iVar4 == 1) || (iVar4 == 0x7fffffff || iVar4 == 1)) {
      memw();
      DAT_3fcc26ec = param_1;
      goto LAB_42029f8c;
    }
  }
  memw();
  if (DAT_3fcc2460 == 0) {
    memw();
    if (DAT_3fcc26e8 != 0) {
      iVar4 = *(int *)(param_1 + 0x44);
      if (((iVar4 == 0) || (iVar4 == 0x7fffffff || iVar4 == 0)) &&
         (memw(), *(uint *)(DAT_3fcc26e8 + 0x2c) <= uVar5)) {
        memw();
        DAT_3fcc26e8 = param_1;
        goto LAB_42029f8c;
      }
    }
    memw();
    if (DAT_3fcc26ec != 0) {
      iVar4 = *(int *)(param_1 + 0x44);
      if (((iVar4 == 1) || (iVar4 == 0x7fffffff || iVar4 == 1)) &&
         (memw(), *(uint *)(DAT_3fcc26ec + 0x2c) <= uVar5)) {
        memw();
        DAT_3fcc26ec = param_1;
      }
    }
  }
LAB_42029f8c:
  memw();
  DAT_3fcc244c = DAT_3fcc244c + 1;
  if (DAT_3fcc2464 < uVar5) {
    memw();
    DAT_3fcc2464 = uVar5;
  }
  piVar3 = &DAT_3fcc24f4 + uVar5 * 5;
  memw();
  iVar4 = (&DAT_3fcc24f8)[uVar5 * 5];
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
  if ((DAT_3fcc2460 != 0) && (iVar4 = FUN_4038f67c(param_1,uVar5,1), iVar4 == 1)) {
    uVar5 = rsr_prid();
    FUN_4038715c(uVar5 >> 0xd & 1);
  }
  FUN_4038ecd8(&DAT_3fcb1220);
  return;
}
