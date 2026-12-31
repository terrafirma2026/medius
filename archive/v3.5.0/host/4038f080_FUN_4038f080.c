/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038f080 FUN_4038f080 */

int FUN_4038f080(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  longlong lVar7;

  lVar7 = FUN_40377140();
  FUN_40386b14();
  FUN_40386b38(&DAT_3fca50e0,0xffffffff);
  memw();
  if (*(char *)(param_1 + 0x3e) != '\0') {
    memw();
    *(undefined1 *)(param_1 + 0x2c) = 0;
    memw();
    *(undefined1 *)(param_1 + 0xb0) = 0;
    FUN_40386b14();
    FUN_40386c40(&DAT_3fca50e0);
    return 0;
  }
  uVar2 = (uint)*(byte *)(param_1 + 0x48);
  if (*(char *)(param_1 + 0x4b) == '\0') {
    iVar5 = 8;
    uVar6 = 0;
  }
  else {
    uVar4 = uVar2 - *(byte *)(param_1 + 0x49) & 0xff;
    uVar6 = (uint)*(byte *)(param_1 + 0x4a);
    iVar5 = (uVar4 < 8) * uVar4 + (uint)(uVar4 >= 8) * 8;
    if (uVar2 == *(byte *)(param_1 + 0x49)) goto LAB_4038f170;
  }
  uVar4 = uVar2 - iVar5 & 0xff;
  do {
    iVar5 = (uVar2 & 7) * 8 + param_1;
    iVar3 = *(int *)(iVar5 + 0x70);
    iVar5 = *(int *)(iVar5 + 0x74);
    if (*(char *)(param_1 + 0x6c) != '\0') {
      for (; (*(byte *)(param_1 + 0x6d) != uVar2 && ((uVar2 - *(byte *)(param_1 + 0x6d) & 0xff) < 9)
             ); uVar2 = uVar2 & 0xff) {
        uVar2 = uVar2 - 1;
        if (iVar3 != 0 || iVar5 != 0) {
          uVar6 = uVar6 + 1;
        }
        if ((uVar2 & 0xff) == uVar4) goto LAB_4038f170;
        iVar5 = ((uVar2 & 7) + 4) * 8 + param_1;
        iVar3 = *(int *)(iVar5 + 0x50);
        iVar5 = *(int *)(iVar5 + 0x54);
      }
    }
    if (iVar3 != 0 || iVar5 != 0) {
      uVar1 = *(uint *)(param_1 + 0x68);
      iVar5 = ((int)uVar1 >> 0x1f) + iVar5 + (uint)(uVar1 + iVar3 < uVar1);
      if ((*(int *)(param_1 + 0x54) < iVar5) ||
         ((*(int *)(param_1 + 0x54) == iVar5 && (*(uint *)(param_1 + 0x50) < uVar1 + iVar3)))) {
        uVar6 = uVar6 + 1;
      }
    }
    uVar2 = uVar2 - 1 & 0xff;
  } while (uVar4 != uVar2);
LAB_4038f170:
  uVar2 = (uint)*(byte *)(param_1 + 0x4d);
  if (*(int *)(param_1 + 0x58) != 0 || *(int *)(param_1 + 0x5c) != 0) {
    lVar7 = lVar7 - *(longlong *)(param_1 + 0x58);
    iVar5 = (int)((ulonglong)lVar7 >> 0x20);
    iVar3 = 1;
    if ((*(int *)(param_1 + 100) <= iVar5) &&
       ((*(int *)(param_1 + 100) != iVar5 || (*(uint *)(param_1 + 0x60) <= (uint)lVar7)))) {
      iVar3 = 0;
    }
    uVar2 = uVar2 + iVar3;
  }
  if ((int)uVar2 <= (int)((uVar6 < 0xff) * uVar6 + (uint)(uVar6 >= 0xff) * 0xff)) {
    memw();
    *(undefined1 *)(param_1 + 0x2c) = 0;
    memw();
    *(undefined1 *)(param_1 + 0xb0) = 1;
    FUN_40386b14();
    FUN_40386c40(&DAT_3fca50e0);
    return 1;
  }
  memw();
  *(undefined1 *)(param_1 + 0xb0) = 0;
  FUN_40386b14();
  FUN_40386c40(&DAT_3fca50e0);
  memw();
  *(undefined1 *)(param_1 + 0x2c) = 1;
  iVar5 = FUN_4037720c(param_1,0);
  if (iVar5 == -6) {
    return 0;
  }
  if (iVar5 < 0) {
    memw();
    *(undefined1 *)(param_1 + 0x2c) = 0;
    return iVar5;
  }
  return iVar5;
}
