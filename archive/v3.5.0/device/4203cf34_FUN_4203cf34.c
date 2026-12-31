/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203cf34 FUN_4203cf34 */

void FUN_4203cf34(void)

{
  int iVar1;
  byte bVar2;
  longlong lVar3;
  undefined1 uVar4;
  uint uVar5;
  longlong lVar6;
  ushort uStack_28;
  undefined1 uStack_26;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  FUN_4038ebd0(&DAT_3fcb1428,0xffffffff);
  if (DAT_3fcc4d4e == '\0') {
    if ((DAT_3fcc50fa == '\0') || (DAT_3fcc4d4f == '\0')) {
      FUN_4038ecd8(&DAT_3fcb1428);
    }
    else {
      uVar5 = (uint)*(ushort *)(&DAT_3fcc4d5a + (uint)DAT_3fcc4d50 * 0x1c8) |
              DAT_3fcc50e4 & 0xffff0000;
      if (uVar5 < DAT_3fcc50e4) {
        uVar5 = uVar5 + 0x10000;
      }
      iVar1 = (uint)DAT_3fcc4d50 * 0x1c8;
      DAT_3fcc50e4 = (*(ushort *)(&DAT_3fcc4d54 + iVar1) - 6) + uVar5;
      DAT_3fcc4d50 = DAT_3fcc4d50 + 1 & 1;
      DAT_3fcc4d4f = DAT_3fcc4d4f + -1;
      bVar2 = (&DAT_3fcc4d59)[iVar1];
      lVar6 = FUN_4037709c();
      uVar4 = DAT_3fcc50f9;
      lVar3 = CONCAT44(DAT_3fcc4d44,DAT_3fcc4d40);
      DAT_3fcc4d44 = (undefined4)((ulonglong)lVar6 >> 0x20);
      DAT_3fcc4d40 = (undefined4)lVar6;
      lVar3 = (lVar6 - lVar3) + CONCAT44(DAT_3fcc50f4,DAT_3fcc50f0);
      DAT_3fcc50f0 = (undefined4)lVar3;
      DAT_3fcc50f4 = (undefined4)((ulonglong)lVar3 >> 0x20);
      uVar5 = DAT_3fcc50e8 + 1;
      uStack_26 = (undefined1)(uVar5 >> 8);
      DAT_3fcc50e8 = (ushort)uVar5;
      uStack_28 = (ushort)(byte)(&DAT_3fcc4d56)[iVar1] | (ushort)((uVar5 & 0xff) << 8);
      if ((bVar2 & 1) == 0) {
        FUN_4038ecd8(&DAT_3fcb1428);
        FUN_4038c364(0x33,uVar4,&uStack_28,3);
      }
      else {
        DAT_3fcc50fa = '\0';
        FUN_4038ecd8(&DAT_3fcb1428);
      }
    }
  }
  else {
    DAT_3fcc50fa = '\0';
    FUN_4038ecd8(&DAT_3fcb1428);
  }
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
