/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40388c30 FUN_40388c30 */

undefined4
FUN_40388c30(int param_1,uint param_2,uint param_3,uint param_4,undefined4 *param_5,
            undefined4 *param_6)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;

  if (param_1 != 0) goto LAB_40388c44;
LAB_40388c36:
  do {
    do {
      FUN_40391eb0(0,0,0);
LAB_40388c44:
    } while (param_2 != 0);
    FUN_40386b38(&DAT_3fca4e00,0xffffffff);
    uVar3 = rsr_prid();
    param_2 = uVar3 >> 0xd & 1;
    if (param_5 != (undefined4 *)0x0) {
      memw();
      *param_5 = *(undefined4 *)(param_1 + 0x14c);
    }
    memw();
    cVar1 = *(char *)(param_1 + 0x150);
    memw();
    *(undefined1 *)(param_1 + 0x150) = 2;
    if (param_4 == 2) {
      memw();
      memw();
      *(int *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) + 1;
    }
    else if (param_4 < 3) {
      if (param_4 != 0) {
        memw();
        memw();
        *(uint *)(param_1 + 0x14c) = *(uint *)(param_1 + 0x14c) | param_3;
      }
    }
    else {
      if (param_4 != 3) {
        if (param_4 != 4) {
          memw();
          if (DAT_3fcb1564 == 0) goto LAB_40388cc6;
          goto LAB_40388c36;
        }
        if (cVar1 == '\x02') {
          uVar2 = 0;
          goto LAB_40388e08;
        }
      }
      memw();
      *(uint *)(param_1 + 0x14c) = param_3;
    }
LAB_40388cc6:
    if (cVar1 != '\x01') goto LAB_40388e01;
    memw();
  } while (*(int *)(param_1 + 0x28) != 0);
  if (*(int *)(param_1 + 0x44) == 0x7fffffff) {
    memw();
    if (DAT_3fcb1534 != 0) {
      memw();
      iVar5 = DAT_3fcb1538;
      goto joined_r0x40388cfd;
    }
  }
  else {
    memw();
    iVar5 = (&DAT_3fcb1534)[*(int *)(param_1 + 0x44)];
joined_r0x40388cfd:
    if (iVar5 != 0) {
      piVar4 = (int *)(&DAT_3fcb1598 + param_2 * 0x14);
      memw();
      iVar5 = *(int *)(&DAT_3fcb159c + param_2 * 0x14);
      memw();
      *(int *)(param_1 + 0x1c) = iVar5;
      memw();
      uVar3 = *(uint *)(param_1 + 0x2c);
      memw();
      *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(iVar5 + 8);
      memw();
      memw();
      *(int *)(*(int *)(iVar5 + 8) + 4) = param_1 + 0x18;
      memw();
      *(int *)(iVar5 + 8) = param_1 + 0x18;
      memw();
      *(int **)(param_1 + 0x28) = piVar4;
      memw();
      memw();
      *piVar4 = *piVar4 + 1;
      goto LAB_40388de6;
    }
  }
  memw();
  piVar4 = *(int **)(param_1 + 0x14);
  memw();
  memw();
  iVar5 = param_1 + 4;
  memw();
  *(undefined4 *)(*(int *)(param_1 + 8) + 8) = *(undefined4 *)(param_1 + 0xc);
  memw();
  memw();
  memw();
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 4) = *(undefined4 *)(param_1 + 8);
  memw();
  if (piVar4[1] == iVar5) {
    memw();
    memw();
    piVar4[1] = *(int *)(param_1 + 0xc);
  }
  memw();
  *(undefined4 *)(param_1 + 0x14) = 0;
  memw();
  memw();
  *piVar4 = *piVar4 + -1;
  uVar3 = *(uint *)(param_1 + 0x2c);
  memw();
  if (DAT_3fcb1560 < uVar3) {
    memw();
    DAT_3fcb1560 = uVar3;
  }
  piVar4 = &DAT_3fcb15f0 + uVar3 * 5;
  memw();
  iVar6 = (&DAT_3fcb15f4)[uVar3 * 5];
  memw();
  *(int *)(param_1 + 8) = iVar6;
  memw();
  memw();
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(iVar6 + 8);
  memw();
  memw();
  *(int *)(*(int *)(iVar6 + 8) + 4) = iVar5;
  memw();
  *(int *)(iVar6 + 8) = iVar5;
  memw();
  *(int **)(param_1 + 0x14) = piVar4;
  memw();
  memw();
  *piVar4 = *piVar4 + 1;
LAB_40388de6:
  iVar5 = FUN_4038735c(param_1,uVar3,0);
  if (iVar5 == 1) {
    if (param_6 != (undefined4 *)0x0) {
      *param_6 = 1;
    }
    memw();
    (&DAT_3fcb1550)[param_2] = 1;
  }
LAB_40388e01:
  uVar2 = 1;
LAB_40388e08:
  FUN_40386c40(&DAT_3fca4e00);
  return uVar2;
}
