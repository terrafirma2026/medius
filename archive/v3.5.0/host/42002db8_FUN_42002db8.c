/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002db8 FUN_42002db8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42002db8(void)

{
  int iVar1;
  undefined4 uStack_34;
  uint *puStack_30;
  undefined4 uStack_2c;
  uint *puStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  uStack_34 = 1;
  puStack_30 = &DR_REG_TIMERGROUP0_BASE;
  iVar1 = FUN_40000e34(&uStack_34);
  if (iVar1 != 0) {
    FUN_40000de0(&uStack_34);
    FUN_40000e1c(&uStack_34);
    FUN_40000dec(&uStack_34);
  }
  uStack_2c = 2;
  puStack_28 = &DR_REG_TIMERGROUP1_BASE;
  iVar1 = FUN_40000e34(&uStack_2c);
  if (iVar1 != 0) {
    FUN_40000de0(&uStack_2c);
    FUN_40000e1c(&uStack_2c);
    FUN_40000dec(&uStack_2c);
  }
  iVar1 = FUN_40000e34(&DAT_3fca4d0c);
  if (iVar1 != 0) {
    FUN_40000de0(&DAT_3fca4d0c);
    FUN_40000e1c(&DAT_3fca4d0c);
    FUN_40000dec(&DAT_3fca4d0c);
  }
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
