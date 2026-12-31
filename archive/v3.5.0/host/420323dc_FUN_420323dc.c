/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420323dc FUN_420323dc */

uint FUN_420323dc(int param_1,uint param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  undefined1 uVar8;
  int iVar9;

  piVar6 = &DAT_3fcbb748;
  iVar9 = 0xf;
  while( true ) {
    if ((*(char *)((int)piVar6 + 9) != '\0') && ((char)piVar6[2] == *(char *)(param_1 + 0x1c)))
    goto LAB_420323fd;
    piVar6 = piVar6 + 3;
    if (iVar9 == 0) break;
    iVar9 = iVar9 + -1;
  }
  piVar6 = (int *)0x0;
LAB_420323fd:
  iVar2 = FUN_4203b024();
  iVar9 = DAT_3fcbbf68;
  memw();
  memw();
  cVar1 = *(char *)(param_1 + 0x3e);
  iVar3 = FUN_40377140();
  memw();
  memw();
  uVar7 = (uint)DAT_3fcbbf72;
  if ((uVar7 != 0) && ((uint)(iVar3 - DAT_3fcbbf6c) < 100000)) {
    memw();
    uVar7 = ((int)(uint)DAT_3fcbbf70 >> (param_2 & 0xf) ^ 0xffffffffU) & 1;
  }
  memw();
  uVar5 = (uint)DAT_3fcbbf72;
  iVar3 = FUN_40391e04();
  if ((param_3 == 1) || (cVar1 == '\0')) {
    if ((piVar6 == (int *)0x0) || ((*(char *)((int)piVar6 + 9) == '\0' || (*piVar6 - iVar2 < 0)))) {
      uVar4 = param_3 & uVar7;
    }
    else {
      if (iVar2 != *piVar6) {
        uVar4 = uVar5 & param_3;
LAB_420324b4:
        uVar8 = 1;
        goto LAB_420324f1;
      }
      uVar4 = uVar7;
      if (iVar9 == piVar6[1]) {
        uVar4 = uVar5 & param_3;
      }
    }
  }
  else if (uVar5 == 0) {
    if (piVar6 == (int *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar5 = 0;
      if (*(char *)((int)piVar6 + 9) != '\0') goto LAB_420324da;
      uVar4 = 0;
    }
  }
  else if ((piVar6 == (int *)0x0) || (uVar5 = (uint)*(byte *)((int)piVar6 + 9), uVar5 == 0)) {
    uVar4 = 1;
  }
  else {
LAB_420324da:
    uVar4 = uVar5;
    if (-1 < *piVar6 - iVar2) {
      if (iVar2 != *piVar6) goto LAB_420324b4;
      uVar4 = uVar7;
      if (iVar9 == piVar6[1]) {
        uVar4 = uVar5;
      }
    }
  }
  uVar8 = 0;
LAB_420324f1:
  if (iVar3 != 0) {
    uVar4 = 1;
  }
  *(undefined1 *)(param_1 + 0x3f) = uVar8;
  return uVar4;
}
