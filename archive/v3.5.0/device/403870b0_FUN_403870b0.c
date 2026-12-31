/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403870b0 FUN_403870b0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_403870b0(uint *param_1)

{
  uint uVar1;

  uVar1 = rsr_prid();
  if ((uVar1 >> 0xd & 1) == 0) {
    memw();
    SYSTEM_CPU_INTR_FROM_CPU_0_REG = 0;
  }
  else {
    memw();
    SYSTEM_CPU_INTR_FROM_CPU_1_REG = 0;
  }
  FUN_4038ebd0(&DAT_3fcb26e4,0xffffffff);
  memw();
  uVar1 = *param_1;
  memw();
  *param_1 = 0;
  FUN_4038ecd8(&DAT_3fcb26e4);
  if ((uVar1 & 1) != 0) {
    FUN_4038e800();
  }
  if ((uVar1 & 4) != 0) {
    FUN_40376584(100);
  }
  if ((uVar1 & 0x10) != 0) {
    FUN_42014a40(0);
  }
  return;
}
