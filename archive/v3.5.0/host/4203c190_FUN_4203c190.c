/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203c190 FUN_4203c190 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4203c190(char *param_1,int param_2,uint param_3,int param_4)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  byte bVar7;
  int iVar8;
  undefined4 uVar9;

  uVar2 = (uint)*(byte *)(param_2 + 0x97);
  iVar3 = *(int *)(param_1 + 0x28);
  memw();
  memw();
  if (iVar3 == 0) {
    return;
  }
  if (iVar3 != *(int *)(param_1 + 0x28)) {
    return;
  }
  if (*(ushort *)(param_1 + 0x2c) <= uVar2) {
    return;
  }
  iVar3 = iVar3 + uVar2 * 0x20;
  uVar4 = (uint)*(byte *)(iVar3 + 0x1c);
  if (uVar4 == 0) {
    return;
  }
  uVar4 = uVar4 * 0x10 - 0x10 >> 4;
  iVar3 = *(int *)(iVar3 + 0x18);
  while (pbVar1 = (byte *)(iVar3 + 3), iVar3 = iVar3 + 0x10, *pbVar1 != param_3) {
    if (uVar4 == 0) {
      return;
    }
    uVar4 = uVar4 - 1;
  }
  memw();
  if (DAT_3fcb8d68 != '\0') {
    return;
  }
  if (DAT_3fcb88d9 == '\0') {
    return;
  }
  if (*param_1 == '\0') {
    return;
  }
  iVar3 = 0;
  if (0 < DAT_3fcb8d6c) {
    piVar5 = &DAT_3fcb8d70;
    iVar6 = 0;
    iVar3 = DAT_3fcb8d6c;
    do {
      iVar3 = iVar3 + -1;
      iVar8 = *piVar5;
      piVar5 = piVar5 + 3;
      if (param_2 == iVar8) {
        iVar3 = (&DAT_3fcb8d74)[iVar6 * 3];
        if (iVar3 != 0) {
          FUN_420341b8(iVar3);
        }
        goto LAB_4203c222;
      }
      iVar6 = iVar6 + 1;
    } while (iVar3 != 0);
    iVar3 = 0;
  }
LAB_4203c222:
  if ((*(int *)(param_2 + 4) != 0) && (*(int *)(param_2 + 8) != 0)) {
    FUN_4200d238(param_1,*(undefined1 *)(*(int *)(param_2 + 8) + 2));
  }
  FUN_420380e0(param_1,uVar2,param_3,param_2 + 4,param_2 + 8);
  *(undefined1 *)(param_2 + 0x1c) = 0;
  *(undefined1 *)(param_2 + 0x60) = 0;
  uVar9 = 0;
  (&DAT_3fcb8c68)[uVar2] = (char)param_3;
  if (*(int *)(param_2 + 4) != 0) {
    uVar9 = *(undefined4 *)(param_2 + 8);
  }
  FUN_4200bd94(param_1,uVar2,param_3,*(int *)(param_2 + 4),uVar9);
  memw();
  if (DAT_3fcb8d68 != '\0') {
    return;
  }
  if (DAT_3fcb88d9 == '\0') {
    return;
  }
  if (*param_1 == '\0') {
    return;
  }
  iVar6 = *(int *)(param_2 + 4);
  if (iVar6 == 0) {
LAB_4203c296:
    iVar6 = 0;
  }
  else {
    if (*(int *)(param_2 + 8) != 0) {
      FUN_4200d108(param_1);
      iVar6 = *(int *)(param_2 + 4);
      if (iVar6 == 0) goto LAB_4203c296;
    }
    if ((ushort)((*(ushort *)(iVar6 + 4) & 0x7ff) - 1) < 0x40) {
      if (iVar3 == 0) {
        if (5 < DAT_3fcb8d6c) {
          return;
        }
        iVar3 = FUN_4203c12c(param_2,*(undefined2 *)(&DAT_3fcb8a68 + uVar2 * 2));
        if (iVar3 == 0) {
          return;
        }
      }
      else {
        FUN_42033ea8(iVar3,iVar6,*(undefined2 *)(&DAT_3fcb8a68 + uVar2 * 2));
      }
      bVar7 = 0;
      if (param_4 != 0) {
        memw();
        bVar7 = DAT_3fcb2900 ^ 1;
      }
      FUN_42034180(iVar3,bVar7);
      return;
    }
  }
  if (iVar3 != 0) {
    FUN_42035218(iVar3,iVar6);
  }
  return;
}
