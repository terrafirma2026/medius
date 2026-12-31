/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40383450 FUN_40383450 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_40383450(undefined1 param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;

  FUN_4038ebac();
  FUN_4038ebd0(&DAT_3fcb2168,0xffffffff);
  if ((((char)DAT_3fccdda8 == '\0') || (DAT_3fccddac._1_1_ == '\0')) ||
     (uVar1 = (uint)DAT_3fccde1a, 1 < uVar1)) {
    FUN_4038ebac();
    FUN_4038ecd8(&DAT_3fcb2168);
    iVar3 = 0;
  }
  else {
    uVar8 = FUN_4038091c();
    iVar4 = (int)((ulonglong)uVar8 >> 0x20);
    uVar2 = (uint)uVar8;
    uVar7 = DAT_3fccddd0 + DAT_3fccddc0;
    iVar6 = DAT_3fccddc4 + (uint)(uVar7 < DAT_3fccddc0);
    iVar3 = uVar1 + 1;
    uVar1 = uVar7 - 1;
    iVar5 = iVar6 + -1;
    if (uVar7 != 0) {
      iVar5 = iVar6;
    }
    if (DAT_3fccde1a == 1) {
      uVar7 = iVar5 - iVar4;
      DAT_3fccdde0._3_1_ = DAT_3fccde1a;
      DAT_3fccdde4._3_1_ = 3;
      DAT_3fccdde4._2_1_ = param_1;
      DAT_3fccde08 = uVar1;
      DAT_3fccde0c = iVar5;
      if (((int)(uVar7 - (uVar1 < uVar2)) < 1) &&
         ((uVar7 != uVar1 < uVar2 || (uVar1 - uVar2 < 0x3d)))) {
        DAT_3fccdde0._3_1_ = 0;
        DAT_3fccdde0._0_1_ = 0;
        FUN_4038ebac();
        FUN_4038ecd8(&DAT_3fcb2168);
        FUN_40380f38(uVar1,iVar5,0);
        FUN_40384404(param_1,0);
        FUN_40384404(param_1,0x80);
        return iVar3;
      }
    }
    else {
      uVar7 = iVar5 - iVar4;
      DAT_3fccdda8._1_1_ = 1;
      DAT_3fccde1b = 1;
      DAT_3fccdde0._0_1_ = 1;
      DAT_3fccde18._0_1_ = 1;
      DAT_3fccdde8 = 0;
      DAT_3fccddec = 0;
      DAT_3fccdde4._0_1_ = param_1;
      DAT_3fccddf8 = uVar1;
      DAT_3fccddfc = iVar5;
      if (((int)(uVar7 - (uVar1 < uVar2)) < 1) &&
         ((uVar7 != uVar1 < uVar2 || (uVar1 - uVar2 < 0x3d)))) {
        DAT_3fccdde0._3_1_ = 0;
        DAT_3fccdde0._0_1_ = 0;
        FUN_4038ebac();
        FUN_4038ecd8(&DAT_3fcb2168);
        FUN_40380f38(uVar1,iVar5,0);
        FUN_4037da94(param_1,0x80,0);
        return iVar3;
      }
    }
    FUN_4038096c();
    FUN_4038ebac();
    FUN_4038ecd8(&DAT_3fcb2168);
  }
  return iVar3;
}
