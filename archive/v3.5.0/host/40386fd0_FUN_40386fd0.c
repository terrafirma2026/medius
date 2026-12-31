/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40386fd0 FUN_40386fd0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_40386fd0(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 + 0x9ff02000U < 0x2000 ||
      (param_1 + 0xc0378000U < 0x758000 || param_1 + 0xb0000000U < 0x2000)) {
    uVar1 = FUN_40384844(param_1);
  }
  return uVar1;
}
