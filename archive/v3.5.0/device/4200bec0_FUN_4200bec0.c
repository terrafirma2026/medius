/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200bec0 FUN_4200bec0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4200bec0(byte param_1)

{
  FUN_4038ebd0(&DAT_3fcb2168,0xffffffff);
  DAT_3fccdd98 = param_1 ^ 1;
  memw();
  if (param_1 == 0) {
    DAT_3fccde10 = 0;
    DAT_3fccde14 = 0;
    DAT_3fccdde0 = 0;
    DAT_3fccdda8._0_1_ = 0;
    DAT_3fccde18._1_1_ = 0;
    DAT_3fccde1e._1_1_ = 0;
    DAT_3fccde20 = 0;
  }
  FUN_4038ecd8(&DAT_3fcb2168);
  return;
}
