/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203f3fc FUN_4203f3fc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4203f3fc(char *param_1,ushort param_2)

{
  if (1 < param_2) {
    DAT_3fcb28dd = *param_1 != '\0';
    FUN_42037800(0xfc,DAT_3fcb28dd,param_1[1] != '\0',0xffffffff,0);
  }
  return;
}
