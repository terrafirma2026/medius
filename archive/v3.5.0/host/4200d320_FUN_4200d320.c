/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200d320 FUN_4200d320 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4200d320(undefined1 *param_1,ushort param_2)

{
  if ((7 < param_2) && (DAT_3fcbd614 != 0)) {
    FUN_4200c554(*param_1,param_1[5],param_1 + 8,param_2 - 8);
  }
  return;
}
