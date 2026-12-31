/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40380a9c FUN_40380a9c */

int FUN_40380a9c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if ((((char)DAT_3fccdda8 == '\0') || (DAT_3fccdde0._1_1_ == '\0')) || (DAT_3fccdde0._2_1_ != '\0')
     ) {
    DAT_3fccde10 = 0;
    DAT_3fccde14 = 0;
  }
  else {
    iVar1 = FUN_403808b0();
    if (iVar1 != 0) {
      iVar2 = param_2 + (uint)(DAT_3fccdddc + param_1 < DAT_3fccdddc);
      DAT_3fccde18._1_1_ = 1;
      DAT_3fccdde0._2_1_ = 1;
      DAT_3fccde00 = (DAT_3fccdddc + param_1) - 4;
      DAT_3fccde04 = iVar2 + -1;
      if (DAT_3fccde00 < 0xfffffffc) {
        DAT_3fccde04 = iVar2;
      }
      if ((char)DAT_3fccdde0 != '\0') {
        DAT_3fccdde0._0_1_ = '\0';
        FUN_4037da94((undefined1)DAT_3fccdde4,0x80,DAT_3fccdde8,DAT_3fccddec);
      }
      FUN_4038096c(param_1,param_2);
      return iVar1;
    }
  }
  return 0;
}
