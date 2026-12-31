/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203f528 FUN_4203f528 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4203f528(byte *param_1,ushort param_2)

{
  if ((3 < param_2) && (*param_1 < 4)) {
    FUN_42037800(0xf8,param_1[1],*param_1,0xffffffff,*(undefined2 *)(param_1 + 2));
  }
  return;
}
