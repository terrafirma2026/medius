/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40396a60 FUN_40396a60 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40396a60(uint *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  FUN_4038ebac();
  FUN_4038ebd0(&DAT_3fcb2700,0xffffffff);
  memw();
  memw();
  memw();
  *param_1 = *param_1 & param_3;
  memw();
  param_1[1] = param_1[1] & param_4;
  FUN_4038ebac();
  FUN_4038ecd8(&DAT_3fcb2700);
  return;
}
