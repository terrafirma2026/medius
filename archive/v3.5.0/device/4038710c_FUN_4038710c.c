/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038710c FUN_4038710c */

void FUN_4038710c(int param_1,uint param_2)

{
  if (1 < param_1) {
    FUN_40396858(0,0,0);
  }
  FUN_4038ebd0(&DAT_3fcb26e4,0xffffffff);
  memw();
  memw();
  (&DAT_3fcd7c88)[param_1] = (&DAT_3fcd7c88)[param_1] | param_2;
  FUN_4038ecd8(&DAT_3fcb26e4);
  if (param_1 == 0) {
    memw();
    SYSTEM_CPU_INTR_FROM_CPU_0_REG = 1;
  }
  else {
    memw();
    SYSTEM_CPU_INTR_FROM_CPU_1_REG = 1;
  }
  return;
}
