/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387c20 FUN_40387c20 */

void FUN_40387c20(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  uVar2 = rsr_prid();
  if ((uVar2 >> 0xd & 1) == 0) goto LAB_40387c3a;
  do {
    FUN_40391eb0(0,0,0);
LAB_40387c3a:
    FUN_40386b14();
    FUN_40386b38(&DAT_3fca4e00,0xffffffff);
    piVar1 = DAT_3fcb15c4;
    piVar4 = DAT_3fcb15c0;
    memw();
    if (DAT_3fcb1534 != 0) {
      memw();
      DAT_3fcb1558 = DAT_3fcb1558 + 1;
      memw();
      goto LAB_40387edd;
    }
    memw();
    uVar2 = DAT_3fcb1564 + 1;
    memw();
    DAT_3fcb1564 = uVar2;
    if (uVar2 != 0) goto LAB_40387ccc;
    memw();
    memw();
  } while (*DAT_3fcb15c4 != 0);
  memw();
  memw();
  memw();
  DAT_3fcb15c4 = DAT_3fcb15c0;
  memw();
  DAT_3fcb15c0 = piVar1;
  memw();
  DAT_3fcb154c = DAT_3fcb154c + 1;
  memw();
  memw();
  memw();
  if (*piVar4 == 0) {
    memw();
    DAT_3fcb1544 = 0xffffffff;
  }
  else {
    memw();
    memw();
    memw();
    DAT_3fcb1544 = *(uint *)piVar4[3];
    memw();
  }
LAB_40387ccc:
  memw();
  if (DAT_3fcb1544 <= uVar2) {
    memw();
    memw();
    iVar3 = *DAT_3fcb15c4;
    while (iVar3 != 0) {
      memw();
      memw();
      iVar3 = *(int *)(DAT_3fcb15c4[3] + 0xc);
      memw();
      DAT_3fcb1544 = *(uint *)(iVar3 + 4);
      if (uVar2 < DAT_3fcb1544) {
        memw();
        goto LAB_40387e9c;
      }
      memw();
      piVar4 = *(int **)(iVar3 + 0x14);
      memw();
      memw();
      iVar7 = iVar3 + 4;
      memw();
      *(undefined4 *)(*(int *)(iVar3 + 8) + 8) = *(undefined4 *)(iVar3 + 0xc);
      memw();
      memw();
      memw();
      *(undefined4 *)(*(int *)(iVar3 + 0xc) + 4) = *(undefined4 *)(iVar3 + 8);
      memw();
      if (piVar4[1] == iVar7) {
        memw();
        memw();
        piVar4[1] = *(int *)(iVar3 + 0xc);
      }
      memw();
      *(undefined4 *)(iVar3 + 0x14) = 0;
      memw();
      memw();
      *piVar4 = *piVar4 + -1;
      memw();
      if (*(int *)(iVar3 + 0x28) != 0) {
        memw();
        piVar4 = *(int **)(iVar3 + 0x28);
        memw();
        memw();
        memw();
        *(undefined4 *)(*(int *)(iVar3 + 0x1c) + 8) = *(undefined4 *)(iVar3 + 0x20);
        memw();
        memw();
        memw();
        *(undefined4 *)(*(int *)(iVar3 + 0x20) + 4) = *(undefined4 *)(iVar3 + 0x1c);
        memw();
        if (piVar4[1] == iVar3 + 0x18) {
          memw();
          memw();
          piVar4[1] = *(int *)(iVar3 + 0x20);
        }
        memw();
        *(undefined4 *)(iVar3 + 0x28) = 0;
        memw();
        memw();
        *piVar4 = *piVar4 + -1;
      }
      uVar5 = *(uint *)(iVar3 + 0x2c);
      memw();
      if (DAT_3fcb1560 < uVar5) {
        memw();
        DAT_3fcb1560 = uVar5;
      }
      piVar4 = &DAT_3fcb15f0 + uVar5 * 5;
      memw();
      iVar6 = (&DAT_3fcb15f4)[uVar5 * 5];
      iVar8 = *(int *)(iVar3 + 0x44);
      memw();
      *(int *)(iVar3 + 8) = iVar6;
      memw();
      memw();
      *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(iVar6 + 8);
      memw();
      memw();
      *(int *)(*(int *)(iVar6 + 8) + 4) = iVar7;
      memw();
      *(int *)(iVar6 + 8) = iVar7;
      memw();
      *(int **)(iVar3 + 0x14) = piVar4;
      memw();
      memw();
      *piVar4 = *piVar4 + 1;
      if ((iVar8 == 0) || (iVar8 == 0x7fffffff || iVar8 == 0)) {
        memw();
        if ((uVar5 <= *(uint *)(DAT_3fcb17e4 + 0x2c)) &&
           ((iVar8 == 0x7fffffff && (memw(), *(uint *)(DAT_3fcb17e8 + 0x2c) < uVar5)))) {
          memw();
          DAT_3fcb1554 = 1;
        }
      }
      else {
        memw();
        if (*(uint *)(DAT_3fcb17e8 + 0x2c) < uVar5) {
          memw();
          DAT_3fcb1554 = 1;
        }
      }
      memw();
      memw();
      iVar3 = *DAT_3fcb15c4;
    }
    memw();
    DAT_3fcb1544 = 0xffffffff;
  }
LAB_40387e9c:
  memw();
  memw();
  memw();
LAB_40387edd:
  FUN_40386b14();
  FUN_40386c40(&DAT_3fca4e00);
  return;
}
