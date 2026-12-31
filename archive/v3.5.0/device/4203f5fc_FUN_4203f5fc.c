/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203f5fc FUN_4203f5fc */

void FUN_4203f5fc(ushort *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;

  if (param_1 != (ushort *)0x0) {
    *param_1 = DAT_3fcb147e;
  }
  if (param_2 == (uint *)0x0) {
    return;
  }
  memw();
  uVar2 = DAT_3fcc8d10 & 1;
  if ((DAT_3fcc8d10 & 1) == 0) {
    if ((0xf < DAT_3fcc5c14) && (DAT_3fcc5c18 < 0x7f)) {
      uVar4 = (uint)DAT_3fcb147e;
      uVar3 = uVar2;
      if (uVar4 == 0) {
        uVar3 = 1;
      }
      uVar1 = (uint)DAT_3fcc5c18 * 0xfa;
      if (uVar3 == 0) {
        uVar3 = 1;
        if (uVar1 != 0) {
          uVar3 = uVar2;
        }
        if (uVar3 == 0) {
          uVar2 = uVar1 * uVar4;
          iVar5 = (int)((ulonglong)uVar1 * (ulonglong)uVar4 >> 0x20);
          uVar4 = ((uVar2 & 0xfffff) + (int)(CONCAT44(iVar5,uVar2) >> 0x14)) % 0x19;
          uVar3 = uVar2 - uVar4;
          uVar2 = (uint)(CONCAT44((iVar5 - (uint)(uVar2 < uVar4)) * -0x3d70a3d7 +
                                  uVar3 * -0x70a3d70b + (int)((ulonglong)uVar3 * 0xc28f5c29 >> 0x20)
                                  ,uVar3 * -0x3d70a3d7) >> 2);
          goto LAB_4203f6c2;
        }
      }
      uVar2 = 0;
    }
  }
  else {
    memw();
    uVar2 = DAT_3fcc4a0c;
  }
LAB_4203f6c2:
  *param_2 = uVar2;
  return;
}
