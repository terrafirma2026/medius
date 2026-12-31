/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403820d0 FUN_403820d0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_403820d0(uint *param_1)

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
  FUN_40386b38(&DAT_3fca5654,0xffffffff);
  memw();
  uVar1 = *param_1;
  memw();
  *param_1 = 0;
  FUN_40386c40(&DAT_3fca5654);
  if ((uVar1 & 1) != 0) {
    FUN_40386d54();
  }
  if ((uVar1 & 4) != 0) {
    FUN_40376194(100);
  }
  if ((uVar1 & 0x10) != 0) {
    FUN_4201e8d0(0);
  }
  return;
}
