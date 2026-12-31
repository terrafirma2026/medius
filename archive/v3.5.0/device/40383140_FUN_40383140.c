/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40383140 FUN_40383140 */

/* WARNING: Removing unreachable block (ram,0x40383192) */

char FUN_40383140(undefined1 param_1,byte param_2)

{
  char cVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;

  if ((param_2 & 0x7f) != 0) {
    return '\0';
  }
  FUN_4038ebac();
  FUN_4038ebd0(&DAT_3fcb2168,0xffffffff);
  cVar1 = (char)DAT_3fccdda8;
  if ((((char)DAT_3fccdda8 == '\0') || (iVar2 = FUN_4037f518(), iVar2 != 0)) ||
     (DAT_3fccdda8._1_1_ != '\0')) {
LAB_40383164:
    cVar1 = '\0';
  }
  else {
    lVar8 = FUN_4038091c();
    uVar6 = DAT_3fccddd0 + DAT_3fccddc0;
    iVar4 = DAT_3fccddc4 + (uint)(uVar6 < DAT_3fccddc0);
    iVar2 = iVar4 + -1;
    if (uVar6 != 0) {
      iVar2 = iVar4;
    }
    uVar6 = uVar6 - 1;
    if (lVar8 < CONCAT44(iVar2,uVar6)) {
      uVar7 = (uint)(uVar6 < (uint)lVar8);
      uVar5 = iVar2 - (int)((ulonglong)lVar8 >> 0x20);
      if ((((int)(uVar5 - uVar7) < 1) && ((uVar5 != uVar7 || (uVar6 - (uint)lVar8 < 0x3d)))) &&
         (DAT_3fccdde0._3_1_ == '\0')) {
        FUN_4038ebac();
        FUN_4038ecd8(&DAT_3fcb2168);
        FUN_40380f38(uVar6,iVar2,0);
        return '\0';
      }
    }
    else if (DAT_3fccdde0._3_1_ == '\0') goto LAB_40383164;
    bVar3 = 1;
    if (param_2 != 0) {
      bVar3 = 2;
    }
    DAT_3fccdde4._3_1_ = bVar3 | DAT_3fccdde4._3_1_;
    DAT_3fccdde0._3_1_ = '\x01';
    DAT_3fccdde4._2_1_ = param_1;
    DAT_3fccde08 = uVar6;
    DAT_3fccde0c = iVar2;
    FUN_4038096c();
  }
  FUN_4038ebac();
  FUN_4038ecd8(&DAT_3fcb2168);
  return cVar1;
}
