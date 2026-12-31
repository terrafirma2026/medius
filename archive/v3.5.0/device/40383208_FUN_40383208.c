/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40383208 FUN_40383208 */

void FUN_40383208(undefined4 param_1,char param_2,uint param_3)

{
  longlong lVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  longlong lVar10;

  if (param_2 != -0x80) {
    return;
  }
  FUN_4038ebac();
  FUN_4038ebd0(&DAT_3fcb2168,0xffffffff);
  lVar1 = CONCAT44(DAT_3fccddcc,DAT_3fccddc8);
  if ((char)DAT_3fccdda8 == '\0') goto LAB_403832f7;
  lVar10 = FUN_4038091c();
  iVar6 = (int)((ulonglong)lVar10 >> 0x20);
  uVar4 = (uint)lVar10;
  lVar1 = lVar10;
  if ((char)DAT_3fccde18 == '\0') {
    if (((0x3f < param_3) || (DAT_3fccdde0._1_1_ == '\0')) || (DAT_3fccdde0._2_1_ != '\0'))
    goto LAB_403832f7;
    DAT_3fccddc8 = uVar4;
    DAT_3fccddcc = iVar6;
    iVar5 = FUN_403808b0();
    lVar1 = CONCAT44(DAT_3fccddcc,DAT_3fccddc8);
    if (iVar5 == 0) {
      DAT_3fccde10 = (undefined4)(lVar10 + 6);
      DAT_3fccde14 = (undefined4)((ulonglong)(lVar10 + 6) >> 0x20);
      FUN_4038096c(uVar4);
      lVar1 = CONCAT44(DAT_3fccddcc,DAT_3fccddc8);
      if ((char)DAT_3fccde18 == '\0') goto LAB_403832f7;
      goto LAB_4038327a;
    }
    DAT_3fccde18._1_1_ = 1;
  }
  else {
LAB_4038327a:
    DAT_3fccdda8._3_1_ = 1;
    if (DAT_3fccdde0._1_1_ == '\0') goto LAB_403832f7;
  }
  uVar3 = DAT_3fccddf0;
  uVar2 = DAT_3fccdde4._1_1_;
  DAT_3fccddcc = (int)((ulonglong)lVar1 >> 0x20);
  DAT_3fccddc8 = (uint)lVar1;
  if (DAT_3fccdde0._2_1_ == '\0') {
    iVar8 = (int)(lVar10 + (ulonglong)DAT_3fccdddc >> 0x20);
    uVar7 = (int)(lVar10 + (ulonglong)DAT_3fccdddc) - 4;
    iVar5 = iVar8 + -1;
    if (uVar7 < 0xfffffffc) {
      iVar5 = iVar8;
    }
    uVar9 = iVar5 - iVar6;
    if (((int)(uVar9 - (uVar7 < uVar4)) < 1) && ((uVar9 != uVar7 < uVar4 || (uVar7 - uVar4 < 0x3d)))
       ) {
      DAT_3fccdde0._1_1_ = 0;
      FUN_4038ebac();
      FUN_4038ecd8(&DAT_3fcb2168);
      FUN_40380f38(uVar7,iVar5,0);
      FUN_4037f87c(uVar2,0,uVar3);
      return;
    }
    DAT_3fccdde0._2_1_ = '\x01';
    DAT_3fccde00 = uVar7;
    DAT_3fccde04 = iVar5;
    FUN_4038096c(uVar4);
    lVar1 = CONCAT44(DAT_3fccddcc,DAT_3fccddc8);
  }
LAB_403832f7:
  DAT_3fccddcc = (int)((ulonglong)lVar1 >> 0x20);
  DAT_3fccddc8 = (uint)lVar1;
  FUN_4038ebac();
  FUN_4038ecd8(&DAT_3fcb2168);
  return;
}
