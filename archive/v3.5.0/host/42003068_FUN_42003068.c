/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003068 FUN_42003068 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42003068(void)

{
  undefined4 uStack_34;
  uint *puStack_30;
  undefined4 uStack_2c;
  uint *puStack_28;
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcb12a0;
  uStack_34 = 1;
  puStack_30 = &DR_REG_TIMERGROUP0_BASE;
  FUN_40000de0(&uStack_34);
  FUN_40000e04(&uStack_34);
  FUN_40000dec(&uStack_34);
  uStack_2c = 2;
  puStack_28 = &DR_REG_TIMERGROUP1_BASE;
  FUN_40000de0(&uStack_2c);
  FUN_40000e04(&uStack_2c);
  FUN_40000dec(&uStack_2c);
  memw();
  memw();
  if (iStack_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
