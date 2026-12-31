/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40377d6c FUN_40377d6c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40377d6c(int param_1)

{
  FUN_4038ebac();
  FUN_4038ebd0(&DAT_3fcb2124,0xffffffff);
  memw();
  if (DAT_3fcc9a12 != '\0') {
    if (param_1 == 0) {
      memw();
      DAT_3fcc9a13 = DAT_3fcc9a13 + 1 & 7;
      memw();
    }
    memw();
    DAT_3fcc9a12 = DAT_3fcc9a12 + -1;
    memw();
  }
  FUN_4038ebac();
  FUN_4038ecd8(&DAT_3fcb2124);
  FUN_40382878();
  return;
}
