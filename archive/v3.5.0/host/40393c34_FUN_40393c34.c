/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40393c34 FUN_40393c34 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint FUN_40393c34(int param_1,uint param_2)

{
  uint uVar1;

  uVar1 = 0x105;
  if (param_2 >> 0x10 == 0xc2) {
    uVar1 = -(uint)(0xf < *(uint *)(param_1 + 0x10)) & 0x105;
  }
  return uVar1;
}
