/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002b04 FUN_42002b04 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_42002b04(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;

  if ((param_2 == 0 || param_3 == 0) || (param_1 == 0)) {
    uVar1 = 0x102;
  }
  else {
    uVar1 = FUN_42002ac8(param_1,param_2,param_3);
  }
  return uVar1;
}
