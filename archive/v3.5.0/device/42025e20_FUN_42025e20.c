/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42025e20 FUN_42025e20 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4
FUN_42025e20(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;

  uVar1 = 6;
  if (param_5 != param_3) {
    uVar1 = 1;
  }
  return uVar1;
}
