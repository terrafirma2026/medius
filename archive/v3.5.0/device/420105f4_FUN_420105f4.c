/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420105f4 FUN_420105f4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_420105f4(undefined4 param_1,undefined4 param_2,undefined2 param_3)

{
  undefined4 uVar1;

  if (DAT_3fcd7b8c == '\0') {
    uVar1 = 0xfffffc18;
  }
  else {
    uVar1 = FUN_420121b0(DAT_3fcd7b98,param_2,param_3);
  }
  return uVar1;
}
