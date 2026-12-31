/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40396dd0 FUN_40396dd0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_40396dd0(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(uint **)(param_1 + 4) == &DR_REG_SPI1_BASE) {
    FUN_403864f0(param_2,param_3);
  }
  return 0;
}
