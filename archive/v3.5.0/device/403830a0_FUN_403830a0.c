/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403830a0 FUN_403830a0 */

char FUN_403830a0(undefined1 param_1,char param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int iVar2;
  char cVar3;

  if (param_2 == '\0' && param_4 == 0) {
    FUN_4038ebac();
    FUN_4038ebd0(&DAT_3fcb2168,0xffffffff);
    cVar1 = (char)DAT_3fccddac;
    cVar3 = '\0';
    if (((((char)DAT_3fccdda8 != '\0') && ((char)DAT_3fccddac != '\0')) && (1 < DAT_3fccdddc)) &&
       (((iVar2 = FUN_4037f518(), iVar2 == 0 && (DAT_3fccdde0._1_1_ == '\0')) &&
        (DAT_3fccdde0._1_1_ = '\x01', DAT_3fccdde4._1_1_ = param_1, DAT_3fccddf0 = param_3,
        cVar3 = cVar1, DAT_3fccdda8._3_1_ != '\0')))) {
      iVar2 = DAT_3fccddcc + (uint)(DAT_3fccdddc + DAT_3fccddc8 < DAT_3fccddc8);
      DAT_3fccdde0._2_1_ = 1;
      DAT_3fccde00 = (DAT_3fccdddc + DAT_3fccddc8) - 4;
      DAT_3fccde04 = iVar2 + -1;
      if (DAT_3fccde00 < 0xfffffffc) {
        DAT_3fccde04 = iVar2;
      }
      FUN_4038091c();
      FUN_4038096c();
    }
    FUN_4038ebac();
    FUN_4038ecd8(&DAT_3fcb2168);
  }
  else {
    cVar3 = '\0';
  }
  return cVar3;
}
