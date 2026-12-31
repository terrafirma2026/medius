/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203f320 FUN_4203f320 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4203f320(undefined1 *param_1,ushort param_2)

{
  if (2 < param_2) {
    memw();
    FUN_42034598(*param_1,DAT_3fcb290c);
    FUN_42037800(0xfd,*param_1,param_1[1],param_1[2],0);
  }
  return;
}
