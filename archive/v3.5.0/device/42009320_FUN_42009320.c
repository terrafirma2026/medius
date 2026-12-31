/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42009320 FUN_42009320 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_42009320(uint param_1)

{
  undefined4 uVar1;

  uVar1 = 0x102;
  if (param_1 < 7) {
    FUN_420092d4();
    uVar1 = 0;
  }
  return uVar1;
}
