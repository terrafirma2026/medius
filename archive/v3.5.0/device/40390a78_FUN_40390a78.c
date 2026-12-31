/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40390a78 FUN_40390a78 */

undefined4 FUN_40390a78(int param_1,int param_2,uint param_3,uint param_4,undefined4 *param_5)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;

  if (param_2 == 0) goto LAB_40390a8c;
LAB_40390a7e:
  do {
    do {
      FUN_40396858(0,0,0);
LAB_40390a8c:
    } while (param_1 == 0);
    FUN_4038ebd0(&DAT_3fcb1220,0xffffffff);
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
          if (DAT_3fcc2468 == 0) goto LAB_40390b0b;
          goto LAB_40390a7e;
        }
        if (cVar1 == '\x02') {
          uVar2 = 0;
          goto LAB_40390bcb;
        }
      }
      memw();
      *(uint *)(param_1 + 0x14c) = param_3;
    }
LAB_40390b0b:
    if (cVar1 != '\x01') goto LAB_40390bc4;
    memw();
    piVar3 = *(int **)(param_1 + 0x14);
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
    if (piVar3[1] == iVar5) {
      memw();
      memw();
      piVar3[1] = *(int *)(param_1 + 0xc);
    }
    memw();
    *(undefined4 *)(param_1 + 0x14) = 0;
    memw();
    memw();
    *piVar3 = *piVar3 + -1;
    uVar6 = *(uint *)(param_1 + 0x2c);
    memw();
    if (DAT_3fcc2464 < uVar6) {
      memw();
      DAT_3fcc2464 = uVar6;
    }
    piVar3 = &DAT_3fcc24f4 + uVar6 * 5;
    memw();
    iVar4 = (&DAT_3fcc24f8)[uVar6 * 5];
    memw();
    *(int *)(param_1 + 8) = iVar4;
    memw();
    memw();
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(iVar4 + 8);
    memw();
    memw();
    *(int *)(*(int *)(iVar4 + 8) + 4) = iVar5;
    memw();
    *(int *)(iVar4 + 8) = iVar5;
    memw();
    *(int **)(param_1 + 0x14) = piVar3;
    memw();
    memw();
    *piVar3 = *piVar3 + 1;
    memw();
    if (*(int *)(param_1 + 0x28) == 0) {
      iVar5 = FUN_4038f67c(param_1);
      if (iVar5 == 1) {
        uVar6 = rsr_prid();
        FUN_4038715c(uVar6 >> 0xd & 1);
      }
LAB_40390bc4:
      uVar2 = 1;
LAB_40390bcb:
      FUN_4038ecd8(&DAT_3fcb1220);
      return uVar2;
    }
  } while( true );
}
