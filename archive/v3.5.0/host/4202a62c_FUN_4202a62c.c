/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202a62c FUN_4202a62c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint FUN_4202a62c(undefined4 *param_1)

{
  uint uVar1;

  if ((param_1 == (undefined4 *)0x0) || ((uint *)*param_1 == (uint *)0x0)) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = *(uint *)*param_1 >> 0x11 & 0x1f;
  }
  return uVar1;
}
