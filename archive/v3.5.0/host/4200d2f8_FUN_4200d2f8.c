/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200d2f8 FUN_4200d2f8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4200d2f8(undefined1 *param_1,ushort param_2)

{
  if ((1 < param_2) && (DAT_3fcbd614 != 0)) {
    FUN_4200c554(*param_1,param_1[1],param_1 + 2,param_2 - 2);
  }
  return;
}
