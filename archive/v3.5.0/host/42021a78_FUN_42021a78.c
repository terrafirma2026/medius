/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42021a78 FUN_42021a78 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_42021a78(float param_1)

{
  undefined4 uVar1;

  uVar1 = __divsf3(param_1 - param_1);
  if (!NAN(param_1)) {
    uVar1 = FUN_42021a0c(uVar1,0x21);
  }
  return uVar1;
}
