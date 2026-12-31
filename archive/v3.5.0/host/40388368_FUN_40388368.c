/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40388368 FUN_40388368 */

void FUN_40388368(int *param_1)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;

  FUN_40386b14();
  FUN_40386b38(&DAT_3fca4e00,0xffffffff);
  memw();
  if (*param_1 != 0) {
    uVar1 = rsr_prid();
    uVar1 = uVar1 >> 0xd & 1;
    memw();
    iVar5 = *(int *)(param_1[3] + 0xc);
    if (iVar5 != 0) goto LAB_403883a4;
    do {
      iVar5 = FUN_40391eb0(0,0,0);
LAB_403883a4:
      memw();
      piVar3 = *(int **)(iVar5 + 0x28);
      memw();
      memw();
      iVar7 = iVar5 + 0x18;
      memw();
      *(undefined4 *)(*(int *)(iVar5 + 0x1c) + 8) = *(undefined4 *)(iVar5 + 0x20);
      memw();
      memw();
      memw();
      *(undefined4 *)(*(int *)(iVar5 + 0x20) + 4) = *(undefined4 *)(iVar5 + 0x1c);
      memw();
      if (piVar3[1] == iVar7) {
        memw();
        memw();
        piVar3[1] = *(int *)(iVar5 + 0x20);
      }
      memw();
      *(undefined4 *)(iVar5 + 0x28) = 0;
      memw();
      uVar2 = *(uint *)(iVar5 + 0x44);
      memw();
      *piVar3 = *piVar3 + -1;
      if (uVar2 == 0x7fffffff) {
        memw();
        if ((DAT_3fcb1534 == 0) || (memw(), DAT_3fcb1538 == 0)) {
LAB_4038841d:
          memw();
          piVar3 = *(int **)(iVar5 + 0x14);
          memw();
          memw();
          iVar7 = iVar5 + 4;
          memw();
          *(undefined4 *)(*(int *)(iVar5 + 8) + 8) = *(undefined4 *)(iVar5 + 0xc);
          memw();
          memw();
          memw();
          *(undefined4 *)(*(int *)(iVar5 + 0xc) + 4) = *(undefined4 *)(iVar5 + 8);
          memw();
          if (piVar3[1] == iVar7) {
            memw();
            memw();
            piVar3[1] = *(int *)(iVar5 + 0xc);
          }
          memw();
          *(undefined4 *)(iVar5 + 0x14) = 0;
          memw();
          memw();
          *piVar3 = *piVar3 + -1;
          uVar6 = *(uint *)(iVar5 + 0x2c);
          memw();
          if (DAT_3fcb1560 < uVar6) {
            memw();
            DAT_3fcb1560 = uVar6;
          }
          piVar3 = &DAT_3fcb15f0 + uVar6 * 5;
          memw();
          iVar4 = (&DAT_3fcb15f4)[uVar6 * 5];
          memw();
          *(int *)(iVar5 + 8) = iVar4;
          memw();
          memw();
          *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(iVar4 + 8);
          memw();
          memw();
          *(int *)(*(int *)(iVar4 + 8) + 4) = iVar7;
          memw();
          *(int *)(iVar4 + 8) = iVar7;
          memw();
          *(int **)(iVar5 + 0x14) = piVar3;
          memw();
          memw();
          *piVar3 = *piVar3 + 1;
          goto LAB_40388508;
        }
        uVar2 = uVar1;
      }
      else {
        memw();
        if ((&DAT_3fcb1534)[uVar2] == 0) goto LAB_4038841d;
      }
      memw();
    } while ((&DAT_3fcb1534)[uVar2] == 0);
    uVar6 = *(uint *)(iVar5 + 0x2c);
    piVar3 = (int *)(&DAT_3fcb1598 + uVar2 * 0x14);
    memw();
    iVar4 = *(int *)(&DAT_3fcb159c + uVar2 * 0x14);
    memw();
    *(int *)(iVar5 + 0x1c) = iVar4;
    memw();
    memw();
    *(undefined4 *)(iVar5 + 0x20) = *(undefined4 *)(iVar4 + 8);
    memw();
    memw();
    *(int *)(*(int *)(iVar4 + 8) + 4) = iVar7;
    memw();
    *(int *)(iVar4 + 8) = iVar7;
    memw();
    *(int **)(iVar5 + 0x28) = piVar3;
    memw();
    memw();
    *piVar3 = *piVar3 + 1;
LAB_40388508:
    iVar5 = FUN_4038735c(iVar5,uVar6,0);
    if (iVar5 == 1) {
      memw();
      (&DAT_3fcb1550)[uVar1] = 1;
    }
  }
  FUN_40386b14();
  FUN_40386c40(&DAT_3fca4e00);
  return;
}
