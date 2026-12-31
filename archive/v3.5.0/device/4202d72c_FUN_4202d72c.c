/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202d72c FUN_4202d72c */

void FUN_4202d72c(int param_1)

{
  char cVar1;

  FUN_42010004(&DAT_3fcd0dd0);
  FUN_4038ebd0(&DAT_3fcb21a4,0xffffffff);
  cVar1 = DAT_3fcd0dce;
  memw();
  memw();
  DAT_3fcd0dce = 0;
  DAT_3fcd54fa = cVar1;
  memw();
  DAT_3fcd0dcf = 0;
  FUN_4038ecd8(&DAT_3fcb21a4);
  if ((cVar1 != '\0') && (param_1 != 0)) {
    FUN_4038c364(0x15,0,0);
  }
  return;
}
