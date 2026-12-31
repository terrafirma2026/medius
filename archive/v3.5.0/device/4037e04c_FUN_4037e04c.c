/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037e04c FUN_4037e04c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4037e04c(undefined4 param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined8 uVar11;

  uVar10 = 0;
  uVar11 = FUN_4037709c();
  iVar3 = (int)((ulonglong)uVar11 >> 0x20);
  uVar2 = (uint)uVar11;
  param_2 = param_2 & 0xf;
  if (param_2 < 7) {
    memw();
    (&DAT_3fcc43ac)[param_2 * 0x98] = 1;
    uVar10 = uVar10 & 0xffffcfff;
    FUN_4038ebd0(&DAT_3fcb2118,0xffffffff);
    if (param_2 != 0) goto LAB_4037e0c1;
  }
  else {
    uVar10 = uVar10 & 0xffffcfff;
    FUN_4038ebd0(&DAT_3fcb2118,0xffffffff);
LAB_4037e0c1:
    iVar4 = param_2 * 8;
    pbVar5 = &DAT_3fccde94;
    iVar6 = 0;
    iVar9 = 5;
    while (bVar1 = *pbVar5, pbVar5 = pbVar5 + 0x418, (uint)bVar1 != (param_2 | 0x80)) {
      iVar6 = iVar6 + 1;
      if (iVar9 == 0 || (bool)((byte)(uVar10 >> 4) & 1)) {
        uVar7 = (uint)(uVar2 < *(uint *)(&DAT_3fcc4a38 + iVar4));
        uVar10 = iVar3 - *(int *)(&DAT_3fcc4a3c + iVar4);
        if ((0 < (int)(uVar10 - uVar7)) ||
           ((uVar10 == uVar7 && (999 < uVar2 - *(uint *)(&DAT_3fcc4a38 + iVar4)))))
        goto LAB_4037e146;
        goto LAB_4037e09d;
      }
      iVar9 = iVar9 + -1;
    }
    uVar7 = *(uint *)(&DAT_3fcc4a38 + iVar4);
    uVar8 = (uint)(uVar2 < uVar7);
    uVar10 = iVar3 - *(int *)(&DAT_3fcc4a3c + iVar4);
    (&DAT_3fccdeaa)[iVar6 * 0x418] = 1;
    if ((0 < (int)(uVar10 - uVar8)) || ((uVar10 == uVar8 && (999 < uVar2 - uVar7)))) {
      *(undefined8 *)(&DAT_3fccde70 + iVar6 * 0x106) = uVar11;
      goto LAB_4037e146;
    }
  }
LAB_4037e09d:
  iVar4 = param_2 << 3;
  memw();
  uVar10 = USB_DIEPMSK_REG;
  memw();
  USB_DIEPMSK_REG = uVar10 & 0xffffdfff;
  memw();
  DAT_3fcc99fd = 0;
LAB_4037e146:
  *(undefined8 *)(&DAT_3fcc4a38 + iVar4) = uVar11;
  FUN_4038ecd8(&DAT_3fcb2118);
  return;
}
