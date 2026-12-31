/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40383304 FUN_40383304 */

void FUN_40383304(void)

{
  uint uVar1;

  FUN_4038ebac();
  FUN_4038ebd0(&DAT_3fcb2168,0xffffffff);
  if (((((char)DAT_3fccdda8 != '\0') && (DAT_3fccdde0._1_1_ != '\0')) &&
      (DAT_3fccdde0._2_1_ == '\0')) && (memw(), uVar1 = USB_DOEPINT0_REG, (uVar1 & 0x2010) != 0)) {
    FUN_4038091c();
    FUN_40380a9c();
  }
  FUN_4038ebac();
  FUN_4038ecd8(&DAT_3fcb2168);
  return;
}
