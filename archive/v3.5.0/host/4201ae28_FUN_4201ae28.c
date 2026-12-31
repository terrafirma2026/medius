/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201ae28 FUN_4201ae28 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4201ae28(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  memset(param_1,0,0x218);
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = 0;
  return;
}
