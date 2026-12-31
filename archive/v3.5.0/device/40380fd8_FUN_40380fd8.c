/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40380fd8 FUN_40380fd8 */

/* WARNING: Removing unreachable block (ram,0x40381113) */
/* WARNING: Removing unreachable block (ram,0x40381071) */
/* WARNING: Removing unreachable block (ram,0x403810ad) */
/* WARNING: Removing unreachable block (ram,0x403810d2) */
/* WARNING: Removing unreachable block (ram,0x40381140) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_40380fd8(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;

  FUN_4038ebd0(&DAT_3fcb2168,0xffffffff);
  lVar5 = FUN_4038091c();
  iVar2 = (int)((ulonglong)lVar5 >> 0x20);
  uVar1 = (uint)lVar5;
  if (DAT_3fccde10 != 0 || DAT_3fccde14 != 0) {
    iVar3 = iVar2 + (uint)(uVar1 == 0xffffffff);
    if ((DAT_3fccde14 <= iVar3) && ((DAT_3fccde14 != iVar3 || (DAT_3fccde10 <= uVar1 + 1)))) {
      DAT_3fccde10 = 0;
      DAT_3fccde14 = 0;
      FUN_40380a9c(uVar1,iVar2);
    }
  }
  uVar4 = 0xffffffff;
  iVar3 = 0x7fffffff;
  if ((char)DAT_3fccdde0 != '\0') {
    uVar4 = DAT_3fccddf8;
    iVar3 = DAT_3fccddfc;
  }
  if (((DAT_3fccdde0._1_1_ != '\0') && (DAT_3fccdde0._2_1_ != '\0')) &&
     ((DAT_3fccde04 < iVar3 || ((iVar3 == DAT_3fccde04 && (DAT_3fccde00 < uVar4)))))) {
    uVar4 = DAT_3fccde00;
    iVar3 = DAT_3fccde04;
  }
  if (DAT_3fccdde0._3_1_ == '\0') {
    if ((DAT_3fccdcd6 != '\0') && ((0 < iVar3 || ((iVar3 == 0 && (uVar4 != 0)))))) {
      uVar4 = 0;
      iVar3 = 0;
    }
    if (CONCAT44(iVar3,uVar4) <= lVar5) goto LAB_40381105;
    if ((0 < (int)((iVar3 - iVar2) - (uint)(uVar4 < uVar1))) ||
       ((iVar3 - iVar2 == (uint)(uVar4 < uVar1) && (0xe < uVar4 - uVar1)))) goto LAB_40381105;
LAB_403810b6:
    FUN_40380f38(uVar4,iVar3,1);
    lVar5 = FUN_4038091c();
    if (DAT_3fccdde0._3_1_ == '\0') goto LAB_40381105;
  }
  else {
    if ((DAT_3fccde0c < iVar3) || ((iVar3 == DAT_3fccde0c && (DAT_3fccde08 < uVar4)))) {
      uVar4 = DAT_3fccde08;
      iVar3 = DAT_3fccde0c;
    }
    if ((DAT_3fccdcd6 != '\0') && ((0 < iVar3 || ((iVar3 == 0 && (uVar4 != 0)))))) {
      uVar4 = 0;
      iVar3 = 0;
    }
    if (lVar5 < CONCAT44(iVar3,uVar4)) {
      if (((int)((iVar3 - iVar2) - (uint)(uVar4 < uVar1)) < 1) &&
         ((iVar3 - iVar2 != (uint)(uVar4 < uVar1) || (uVar4 - uVar1 < 0xf)))) goto LAB_403810b6;
    }
  }
  if (CONCAT44(DAT_3fccde0c,DAT_3fccde08) <= lVar5) {
    DAT_3fccdde0._3_1_ = '\0';
    if ((DAT_3fccdde4._3_1_ & 1) != 0) {
      FUN_40384404(DAT_3fccdde4._2_1_,0);
    }
    if ((DAT_3fccdde4._3_1_ & 2) != 0) {
      FUN_40384404(DAT_3fccdde4._2_1_,0x80);
    }
    DAT_3fccdde4._3_1_ = 0;
  }
LAB_40381105:
  if (((char)DAT_3fccdde0 != '\0') && (CONCAT44(DAT_3fccddfc,DAT_3fccddf8) <= lVar5)) {
    DAT_3fccdde0._0_1_ = '\0';
    FUN_4037da94((undefined1)DAT_3fccdde4,0x80,DAT_3fccdde8,DAT_3fccddec);
  }
  if (((DAT_3fccdde0._1_1_ != '\0') && (DAT_3fccdde0._2_1_ != '\0')) &&
     (CONCAT44(DAT_3fccde04,DAT_3fccde00) <= lVar5)) {
    DAT_3fccdde0._2_1_ = '\0';
    DAT_3fccdde0._1_1_ = '\0';
    FUN_4037f87c(DAT_3fccdde4._1_1_,0,DAT_3fccddf0);
  }
  if ((DAT_3fccdcd6 != '\0') && (-1 < lVar5)) {
    DAT_3fccdcd6 = '\0';
    FUN_4037fa48();
  }
  FUN_4038096c((int)lVar5,(int)((ulonglong)lVar5 >> 0x20));
  FUN_4038ecd8(&DAT_3fcb2168);
  return 0;
}
