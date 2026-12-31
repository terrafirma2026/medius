/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038eec8 FUN_4038eec8 */

void FUN_4038eec8(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;

  memw();
  if (*(char *)(param_1 + 0x2b) == '\0') {
    return;
  }
  memw();
  if (*(ushort *)(param_1 + 0x28) < 2) {
    return;
  }
  memw();
  if (*(char *)(param_1 + 0x2d) != '\0') {
    return;
  }
  memw();
  if (*(char *)(param_1 + 0x2c) != '\0') {
    return;
  }
  memw();
  if (*(char *)(param_1 + 0x40) != '\0') {
    return;
  }
  memw();
  if (*(char *)(param_1 + 0x3d) != '\0') {
    return;
  }
  memw();
  if (*(char *)(param_1 + 0x3e) != '\0') {
    return;
  }
  iVar1 = FUN_403771f8();
  if (iVar1 != 0) {
    return;
  }
  lVar7 = FUN_40377140();
  FUN_40386b14();
  FUN_40386b38(&DAT_3fca50e0,0xffffffff);
  uVar2 = (uint)*(byte *)(param_1 + 0x48);
  if (*(char *)(param_1 + 0x4b) == '\0') {
    iVar1 = 8;
    uVar6 = 0;
  }
  else {
    uVar4 = uVar2 - *(byte *)(param_1 + 0x49) & 0xff;
    uVar6 = (uint)*(byte *)(param_1 + 0x4a);
    iVar1 = (uVar4 < 8) * uVar4 + (uint)(uVar4 >= 8) * 8;
    if (uVar2 == *(byte *)(param_1 + 0x49)) goto LAB_4038efec;
  }
  uVar4 = uVar2 - iVar1 & 0xff;
  do {
    iVar1 = (uVar2 & 7) * 8 + param_1;
    iVar3 = *(int *)(iVar1 + 0x70);
    iVar1 = *(int *)(iVar1 + 0x74);
    if (*(char *)(param_1 + 0x6c) != '\0') {
      for (; (*(byte *)(param_1 + 0x6d) != uVar2 && ((uVar2 - *(byte *)(param_1 + 0x6d) & 0xff) < 9)
             ); uVar2 = uVar2 & 0xff) {
        uVar2 = uVar2 - 1;
        if (iVar3 != 0 || iVar1 != 0) {
          uVar6 = uVar6 + 1;
        }
        if ((uVar2 & 0xff) == uVar4) goto LAB_4038efec;
        iVar1 = ((uVar2 & 7) + 4) * 8 + param_1;
        iVar3 = *(int *)(iVar1 + 0x50);
        iVar1 = *(int *)(iVar1 + 0x54);
      }
    }
    if (iVar3 != 0 || iVar1 != 0) {
      uVar5 = *(uint *)(param_1 + 0x68);
      iVar1 = ((int)uVar5 >> 0x1f) + iVar1 + (uint)(uVar5 + iVar3 < uVar5);
      if ((*(int *)(param_1 + 0x54) < iVar1) ||
         ((*(int *)(param_1 + 0x54) == iVar1 && (*(uint *)(param_1 + 0x50) < uVar5 + iVar3)))) {
        uVar6 = uVar6 + 1;
      }
    }
    uVar2 = uVar2 - 1 & 0xff;
  } while (uVar4 != uVar2);
LAB_4038efec:
  uVar2 = (uint)*(byte *)(param_1 + 0x4d);
  if (*(int *)(param_1 + 0x58) != 0 || *(int *)(param_1 + 0x5c) != 0) {
    lVar7 = lVar7 - *(longlong *)(param_1 + 0x58);
    iVar1 = (int)((ulonglong)lVar7 >> 0x20);
    iVar3 = 1;
    if ((*(int *)(param_1 + 100) <= iVar1) &&
       ((*(int *)(param_1 + 100) != iVar1 || (*(uint *)(param_1 + 0x60) <= (uint)lVar7)))) {
      iVar3 = 0;
    }
    uVar2 = uVar2 + iVar3;
  }
  FUN_40386b14();
  FUN_40386c40(&DAT_3fca50e0);
  if ((int)((uVar6 < 0xff) * uVar6 + (uint)(uVar6 >= 0xff) * 0xff) < (int)uVar2) {
    iVar1 = 0;
    if (param_2 != 0) {
      memw();
      uVar6 = USB_HFNUM_REG;
      memw();
      uVar2 = USB_HFIR_REG;
      iVar1 = -((uVar6 >> 0x10 < (uVar2 >> 1 & 0x7fff)) - 1);
    }
    memw();
    *(undefined1 *)(param_1 + 0x2c) = 1;
    iVar1 = FUN_4037720c(param_1,iVar1);
    if ((iVar1 < 0) && (iVar1 != -6)) {
      memw();
      *(undefined1 *)(param_1 + 0x2c) = 0;
      memw();
      *(undefined1 *)(param_1 + 0x2d) = 1;
      memw();
      DAT_3fcbbf73 = 1;
    }
  }
  return;
}
