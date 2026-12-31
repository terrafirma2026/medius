/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42010738 FUN_42010738 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42010738(undefined4 param_1,void *param_2)

{
  memset(param_2,0,0x20);
  if (DAT_3fcd7b14 != '\0') {
    FUN_4201bcdc(&DAT_3fcd7b18,param_2);
    FUN_42025ca4(&DAT_3fcd7b18);
    DAT_3fcd7b14 = '\0';
  }
  return;
}
