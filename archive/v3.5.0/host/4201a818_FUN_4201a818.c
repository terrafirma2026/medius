/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201a818 FUN_4201a818 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4201a818(undefined4 param_1,void *param_2)

{
  memset(param_2,0,0x20);
  if (DAT_3fcd4e80 != '\0') {
    FUN_42020e98(&DAT_3fcd4e84,param_2);
    FUN_4202aa44(&DAT_3fcd4e84);
    DAT_3fcd4e80 = '\0';
  }
  return;
}
