/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403828fc FUN_403828fc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_403828fc(void)

{
  char cVar1;

  FUN_4038ebac();
  FUN_4038ebd0(&DAT_3fcb2168,0xffffffff);
  cVar1 = DAT_3fccdcd6;
  DAT_3fccdda8._0_1_ = 0;
  DAT_3fccdde0 = 0;
  DAT_3fccde10 = 0;
  DAT_3fccde14 = 0;
  DAT_3fccde18._1_1_ = 0;
  DAT_3fccde20 = 0;
  DAT_3fccde1e._1_1_ = 0;
  if (DAT_3fccdd35 != '\0') {
    DAT_3fccdd38 = 0;
  }
  memw();
  DAT_3fccdcd9 = 0;
  DAT_3fccdcd6 = 0;
  FUN_4038ebac();
  FUN_4038ecd8(&DAT_3fcb2168);
  if (cVar1 != '\0') {
    FUN_4037fa48();
  }
  return;
}
