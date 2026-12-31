/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038e110 FUN_4038e110 */

int FUN_4038e110(int param_1)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  longlong lVar11;

  lVar11 = FUN_40377140();
  FUN_40386b14();
  FUN_40386b38(&DAT_3fca50e0,0xffffffff);
  memw();
  if (*(byte *)(param_1 + 0x3e) != 0) goto LAB_4038e22d;
  uVar4 = (uint)*(byte *)(param_1 + 0x48);
  if (*(char *)(param_1 + 0x4b) == '\0') {
    iVar6 = 8;
    uVar10 = 0;
LAB_4038e15d:
    uVar5 = uVar4 - iVar6 & 0xff;
    do {
      iVar6 = (uVar4 & 7) * 8 + param_1;
      iVar7 = *(int *)(iVar6 + 0x70);
      iVar6 = *(int *)(iVar6 + 0x74);
      if (*(char *)(param_1 + 0x6c) != '\0') {
        for (; (uVar4 != *(byte *)(param_1 + 0x6d) &&
               ((uVar4 - *(byte *)(param_1 + 0x6d) & 0xff) < 9)); uVar4 = uVar4 & 0xff) {
          uVar4 = uVar4 - 1;
          if (iVar7 != 0 || iVar6 != 0) {
            uVar10 = uVar10 + 1;
          }
          if ((uVar4 & 0xff) == uVar5) goto LAB_4038e1f2;
          iVar6 = ((uVar4 & 7) + 4) * 8 + param_1;
          iVar7 = *(int *)(iVar6 + 0x50);
          iVar6 = *(int *)(iVar6 + 0x54);
        }
      }
      if (iVar7 != 0 || iVar6 != 0) {
        uVar9 = *(uint *)(param_1 + 0x68);
        iVar6 = ((int)uVar9 >> 0x1f) + iVar6 + (uint)(uVar9 + iVar7 < uVar9);
        if ((*(int *)(param_1 + 0x54) < iVar6) ||
           ((*(int *)(param_1 + 0x54) == iVar6 && (*(uint *)(param_1 + 0x50) < uVar9 + iVar7)))) {
          uVar10 = uVar10 + 1;
        }
      }
      uVar4 = uVar4 - 1 & 0xff;
    } while (uVar4 != uVar5);
  }
  else {
    uVar5 = uVar4 - *(byte *)(param_1 + 0x49) & 0xff;
    uVar10 = (uint)*(byte *)(param_1 + 0x4a);
    iVar6 = (uVar5 < 8) * uVar5 + (uint)(uVar5 >= 8) * 8;
    if (uVar4 != *(byte *)(param_1 + 0x49)) goto LAB_4038e15d;
  }
LAB_4038e1f2:
  uVar4 = (uint)*(byte *)(param_1 + 0x4d);
  if (*(int *)(param_1 + 0x58) != 0 || *(int *)(param_1 + 0x5c) != 0) {
    lVar11 = lVar11 - *(longlong *)(param_1 + 0x58);
    iVar6 = (int)((ulonglong)lVar11 >> 0x20);
    iVar7 = 1;
    if ((*(int *)(param_1 + 100) <= iVar6) &&
       ((*(int *)(param_1 + 100) != iVar6 || (*(uint *)(param_1 + 0x60) <= (uint)lVar11)))) {
      iVar7 = 0;
    }
    uVar4 = uVar4 + iVar7;
  }
  if ((int)((uVar10 < 0xff) * uVar10 + (uint)(uVar10 >= 0xff) * 0xff) < (int)uVar4) {
    memw();
    *(undefined1 *)(param_1 + 0xb0) = 0;
    FUN_40386b14();
    FUN_40386c40(&DAT_3fca50e0);
    iVar6 = *(int *)(param_1 + 4);
    if (((iVar6 == 0) || (iVar7 = *(int *)(param_1 + 8), iVar7 == 0)) ||
       (memw(), *(char *)(param_1 + 0x3d) != '\0')) {
      return -1;
    }
    bVar1 = *(byte *)(param_1 + 0x1a);
    iVar8 = *(int *)(param_1 + 0x14);
    cVar2 = *(char *)(param_1 + 0x1f);
    uVar3 = *(ushort *)(param_1 + 0x24);
    *(undefined4 *)(iVar8 + 0x18) = 0;
    *(undefined4 *)(iVar8 + 0x2c) = 0;
    *(int *)(iVar8 + 8) = iVar6;
    *(int *)(iVar8 + 0xc) = iVar7;
    *(undefined **)(iVar8 + 0x1c) = &DAT_3fcaa294 + (uint)bVar1 * 0x80;
    *(uint *)(iVar8 + 0x20) = (uint)uVar3;
    *(code **)(iVar8 + 0x3c) = FUN_4038e634;
    *(int *)(iVar8 + 0x40) = param_1;
    if (cVar2 != '\x02') {
      if (*(byte *)(iVar6 + 3) < 3) {
        iVar6 = (uint)*(byte *)(iVar7 + 6) * 1000;
      }
      else {
        iVar6 = 0x7d << 0x20 - (0x20 - (*(byte *)(iVar7 + 6) - 1 & 0x1f));
      }
      *(int *)(iVar8 + 0x14) = iVar6;
    }
    *(undefined4 *)(iVar8 + 0x24) = 0;
    iVar6 = FUN_40383e3c();
    if (iVar6 == 0) {
      memw();
      *(undefined1 *)(param_1 + 0x3c) = 0;
      return 0;
    }
    return iVar6;
  }
LAB_4038e22d:
  memw();
  *(byte *)(param_1 + 0xb0) = *(byte *)(param_1 + 0x3e) ^ 1;
  memw();
  *(undefined1 *)(param_1 + 0x2c) = 0;
  FUN_40386b14();
  FUN_40386c40(&DAT_3fca50e0);
  return 0;
}
