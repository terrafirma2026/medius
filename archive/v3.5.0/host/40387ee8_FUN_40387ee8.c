/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387ee8 FUN_40387ee8 */

undefined4 FUN_40387ee8(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;

  uVar5 = rsil(3);
  memw();
  if (DAT_3fcb155c == 0) {
LAB_40387f41:
    _xtos_set_intlevel(uVar5);
    FUN_40391eb0(0,0,0);
LAB_40387f55:
    memw();
    if (DAT_3fcb1568 != 0) {
      iVar2 = (param_1 + param_2) * 4;
      memw();
      if (*(int *)(&DAT_3fcb1598 + iVar2) != 0) {
        do {
          memw();
          iVar1 = *(int *)(*(int *)(&DAT_3fcb15a4 + iVar2) + 0xc);
          memw();
          piVar3 = *(int **)(iVar1 + 0x28);
          memw();
          memw();
          memw();
          *(undefined4 *)(*(int *)(iVar1 + 0x1c) + 8) = *(undefined4 *)(iVar1 + 0x20);
          memw();
          memw();
          memw();
          *(undefined4 *)(*(int *)(iVar1 + 0x20) + 4) = *(undefined4 *)(iVar1 + 0x1c);
          memw();
          if (piVar3[1] == iVar1 + 0x18) {
            memw();
            memw();
            piVar3[1] = *(int *)(iVar1 + 0x20);
          }
          memw();
          *(undefined4 *)(iVar1 + 0x28) = param_4;
          memw();
          iVar7 = iVar1 + 4;
          memw();
          *piVar3 = *piVar3 + -1;
          memw();
          piVar3 = *(int **)(iVar1 + 0x14);
          memw();
          memw();
          memw();
          *(undefined4 *)(*(int *)(iVar1 + 8) + 8) = *(undefined4 *)(iVar1 + 0xc);
          memw();
          memw();
          memw();
          *(undefined4 *)(*(int *)(iVar1 + 0xc) + 4) = *(undefined4 *)(iVar1 + 8);
          memw();
          if (piVar3[1] == iVar7) {
            memw();
            memw();
            piVar3[1] = *(int *)(iVar1 + 0xc);
          }
          memw();
          *(undefined4 *)(iVar1 + 0x14) = param_4;
          memw();
          uVar6 = *(uint *)(iVar1 + 0x2c);
          memw();
          *piVar3 = *piVar3 + -1;
          memw();
          if (DAT_3fcb1560 < uVar6) {
            memw();
            DAT_3fcb1560 = uVar6;
          }
          piVar3 = &DAT_3fcb15f0 + uVar6 * 5;
          memw();
          iVar4 = (&DAT_3fcb15f4)[uVar6 * 5];
          memw();
          *(int *)(iVar1 + 8) = iVar4;
          memw();
          memw();
          *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(iVar4 + 8);
          memw();
          memw();
          *(int *)(*(int *)(iVar4 + 8) + 4) = iVar7;
          memw();
          *(int *)(iVar4 + 8) = iVar7;
          memw();
          *(int **)(iVar1 + 0x14) = piVar3;
          memw();
          memw();
          *piVar3 = *piVar3 + 1;
          iVar1 = FUN_4038735c();
          if (iVar1 == 1) {
            memw();
            *(undefined4 *)((int)&DAT_3fcb1550 + param_1) = 1;
          }
          memw();
        } while (*(int *)(&DAT_3fcb1598 + iVar2) != 0);
        memw();
        memw();
        if (*DAT_3fcb15c4 == 0) {
          memw();
          DAT_3fcb1544 = 0xffffffff;
        }
        else {
          memw();
          memw();
          memw();
          DAT_3fcb1544 = *(undefined4 *)DAT_3fcb15c4[3];
          memw();
        }
      }
      if ((param_2 == 0) && (memw(), iVar2 = DAT_3fcb1558, DAT_3fcb1558 != 0)) {
        do {
          iVar1 = FUN_40387c20();
          if (iVar1 != 0) {
            memw();
            DAT_3fcb1550 = 1;
          }
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
        memw();
        DAT_3fcb1558 = 0;
      }
      memw();
      if (*(int *)((int)&DAT_3fcb1550 + param_1) != 0) {
        uVar6 = rsr_prid();
        FUN_4038217c(uVar6 >> 0xd & 1);
        uVar5 = 1;
        goto LAB_403880f4;
      }
    }
  }
  else {
    uVar6 = rsr_prid();
    memw();
    if ((&DAT_3fcb1534)[uVar6 >> 0xd & 1] == 0) goto LAB_40387f41;
    _xtos_set_intlevel(uVar5);
    FUN_40386b38(&DAT_3fca4e00,0xffffffff);
    uVar6 = rsr_prid();
    param_2 = uVar6 >> 0xd & 1;
    piVar3 = &DAT_3fcb1534 + param_2;
    memw();
    param_1 = param_2 << 2;
    memw();
    *piVar3 = *piVar3 + -1;
    memw();
    param_4 = 0;
    if (*piVar3 == 0) goto LAB_40387f55;
  }
  uVar5 = 0;
LAB_403880f4:
  FUN_40386c40(&DAT_3fca4e00);
  return uVar5;
}
