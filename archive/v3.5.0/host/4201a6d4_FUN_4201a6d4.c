/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201a6d4 FUN_4201a6d4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4201a6d4(undefined4 param_1,undefined4 param_2,undefined2 param_3)

{
  undefined4 uVar1;

  if (DAT_3fcd4ef8 == '\0') {
    uVar1 = 0xfffffc18;
  }
  else {
    uVar1 = FUN_4201c21c(DAT_3fcd4f04,param_2,param_3);
  }
  return uVar1;
}
