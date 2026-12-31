/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392af4 FUN_40392af4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_40392af4(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(uint **)(param_1 + 4) == &DR_REG_SPI1_BASE) {
    FUN_403812bc(param_2,param_3);
  }
  return 0;
}
