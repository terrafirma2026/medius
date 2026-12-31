/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42018aa0 FUN_42018aa0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_42018aa0(int *param_1)

{
  undefined4 uVar1;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    uVar1 = 0xffffffff;
  }
  else if ((short)param_1[0x282] == 0x100) {
    uVar1 = FUN_420198a8(param_1 + 2);
  }
  else {
    uVar1 = 0xfffffffb;
  }
  return uVar1;
}
