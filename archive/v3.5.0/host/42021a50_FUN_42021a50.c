/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42021a50 FUN_42021a50 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_42021a50(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0x3f800000;
  if (param_1 != 0) {
    uVar1 = 0xbf800000;
  }
  uVar1 = __divsf3(uVar1,0);
  uVar1 = FUN_42021a0c(uVar1,0x22);
  return uVar1;
}
