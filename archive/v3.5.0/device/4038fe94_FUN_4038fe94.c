/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038fe94 FUN_4038fe94 */

undefined4 FUN_4038fe94(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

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
  if (DAT_3fcc2460 == 0) {
LAB_4038feed:
    _xtos_set_intlevel(uVar5);
    FUN_40396858(0,0,0);
LAB_4038ff01:
    memw();
    if (DAT_3fcc246c != 0) {
      iVar2 = (param_1 + param_2) * 4;
      memw();
      if (*(int *)(&DAT_3fcc249c + iVar2) != 0) {
        do {
          memw();
          iVar1 = *(int *)(*(int *)(&DAT_3fcc24a8 + iVar2) + 0xc);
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
          if (DAT_3fcc2464 < uVar6) {
            memw();
            DAT_3fcc2464 = uVar6;
          }
          piVar3 = &DAT_3fcc24f4 + uVar6 * 5;
          memw();
          iVar4 = (&DAT_3fcc24f8)[uVar6 * 5];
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
          iVar1 = FUN_4038f67c();
          if (iVar1 == 1) {
            memw();
            *(undefined4 *)((int)&DAT_3fcc2454 + param_1) = 1;
          }
          memw();
        } while (*(int *)(&DAT_3fcc249c + iVar2) != 0);
        memw();
        memw();
        if (*DAT_3fcc24c8 == 0) {
          memw();
          DAT_3fcc2448 = 0xffffffff;
        }
        else {
          memw();
          memw();
          memw();
          DAT_3fcc2448 = *(undefined4 *)DAT_3fcc24c8[3];
          memw();
        }
      }
      if ((param_2 == 0) && (memw(), iVar2 = DAT_3fcc245c, DAT_3fcc245c != 0)) {
        do {
          iVar1 = FUN_4038fbcc();
          if (iVar1 != 0) {
            memw();
            DAT_3fcc2454 = 1;
          }
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
        memw();
        DAT_3fcc245c = 0;
      }
      memw();
      if (*(int *)((int)&DAT_3fcc2454 + param_1) != 0) {
        uVar6 = rsr_prid();
        FUN_4038715c(uVar6 >> 0xd & 1);
        uVar5 = 1;
        goto LAB_403900a0;
      }
    }
  }
  else {
    uVar6 = rsr_prid();
    memw();
    if ((&DAT_3fcc2438)[uVar6 >> 0xd & 1] == 0) goto LAB_4038feed;
    _xtos_set_intlevel(uVar5);
    FUN_4038ebd0(&DAT_3fcb1220,0xffffffff);
    uVar6 = rsr_prid();
    param_2 = uVar6 >> 0xd & 1;
    piVar3 = &DAT_3fcc2438 + param_2;
    memw();
    param_1 = param_2 << 2;
    memw();
    *piVar3 = *piVar3 + -1;
    memw();
    param_4 = 0;
    if (*piVar3 == 0) goto LAB_4038ff01;
  }
  uVar5 = 0;
LAB_403900a0:
  FUN_4038ecd8(&DAT_3fcb1220);
  return uVar5;
}
