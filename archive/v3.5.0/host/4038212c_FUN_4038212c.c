/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038212c FUN_4038212c */

void FUN_4038212c(int param_1,uint param_2)

{
  if (1 < param_1) {
    FUN_40391eb0(0,0,0);
  }
  FUN_40386b38(&DAT_3fca5654,0xffffffff);
  memw();
  memw();
  (&DAT_3fcd4f7c)[param_1] = (&DAT_3fcd4f7c)[param_1] | param_2;
  FUN_40386c40(&DAT_3fca5654);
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
