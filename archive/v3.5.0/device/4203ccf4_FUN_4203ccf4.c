/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203ccf4 FUN_4203ccf4 */

int FUN_4203ccf4(undefined1 param_1,undefined1 *param_2,short param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;

  if ((ushort)(param_3 - 0xbU) < 0x1f6) {
    FUN_4038ebd0(&DAT_3fcb1428,0xffffffff);
    bVar1 = DAT_3fcc50fa;
    uVar3 = (uint)DAT_3fcc50fa;
    if (uVar3 == 0) {
      DAT_3fcc4d48 = *param_2;
      DAT_3fcc50f9 = DAT_3fcc50f9 + 1 & 0x7f;
      DAT_3fcc50fa = 1;
      DAT_3fcc4d4f = bVar1;
      DAT_3fcc4d50 = bVar1;
      DAT_3fcc50e8 = (ushort)bVar1;
      DAT_3fcc4d4e = bVar1;
      DAT_3fcc50e4 = uVar3;
      DAT_3fcc50f8 = param_1;
      uVar4 = FUN_4037709c();
      uVar3 = (uint)*(ushort *)(param_2 + 1) * 1000 + (int)uVar4;
      DAT_3fcc50f0 = uVar3 + 500000;
      DAT_3fcc50f4 = (int)((ulonglong)uVar4 >> 0x20) +
                     (uint)(uVar3 < (uint)*(ushort *)(param_2 + 1) * 1000) +
                     (uint)(DAT_3fcc50f0 < 500000);
      FUN_4038ecd8(&DAT_3fcb1428);
      memw();
      memw();
      if (DAT_3fcc9a68 < DAT_3fcc9a6c) {
        FUN_40377458(DAT_3fcc9a6c,0);
      }
      iVar2 = FUN_4038c364(0x31,DAT_3fcc50f9,param_2,param_3);
      if (iVar2 != 0) {
        if (DAT_3fcc51c4 == 0) {
          return iVar2;
        }
        FUN_40390a78(DAT_3fcc51c4,0,0,2);
        return iVar2;
      }
      FUN_4038ebd0(&DAT_3fcb1428,0xffffffff);
      DAT_3fcc50fa = 0;
      FUN_4038ecd8(&DAT_3fcb1428);
    }
    else {
      FUN_4038ecd8(&DAT_3fcb1428);
    }
  }
  return 0;
}
