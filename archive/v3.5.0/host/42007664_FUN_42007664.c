/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007664 FUN_42007664 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_42007664(uint param_1)

{
  undefined4 uVar1;

  uVar1 = 0x102;
  if (param_1 < 7) {
    FUN_42007618();
    uVar1 = 0;
  }
  return uVar1;
}
