/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42009ed4 FUN_42009ed4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_42009ed4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_3fcc281c == 0) {
    DAT_3fcc2820 = FUN_4201da54("/dev/null",param_2,param_3);
  }
  DAT_3fcc281c = DAT_3fcc281c + 1;
  return 0;
}
