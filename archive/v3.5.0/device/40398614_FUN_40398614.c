/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40398614 FUN_40398614 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_40398614(int param_1,uint param_2)

{
  undefined4 uVar1;

  uVar1 = 0x105;
  if ((param_2 >> 0x10 == 0xc2) && (0xf < *(uint *)(param_1 + 0x10))) {
    uVar1 = 0;
  }
  return uVar1;
}
