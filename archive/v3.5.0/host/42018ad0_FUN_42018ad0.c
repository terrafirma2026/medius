/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42018ad0 FUN_42018ad0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_42018ad0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = FUN_4202a6f8(param_1 + 8,param_2,param_3);
  }
  return uVar1;
}
