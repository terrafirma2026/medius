/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203f44c FUN_4203f44c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4203f44c(undefined1 *param_1,ushort param_2)

{
  if ((4 < param_2) && ((byte)(param_1[1] - 10) < 2)) {
    FUN_42037800(0xf9,*param_1,param_1[1],param_1[4],*(undefined2 *)(param_1 + 2));
  }
  return;
}
