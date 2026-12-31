/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42009408 FUN_42009408 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42009408(uint param_1,undefined4 param_2)

{
  if ((param_1 < 3) && (*(int *)(&DAT_3fcb1930 + param_1 * 4) != 0)) {
    *(undefined4 *)(*(int *)(&DAT_3fcb1930 + param_1 * 4) + 0x54) = param_2;
  }
  return;
}
