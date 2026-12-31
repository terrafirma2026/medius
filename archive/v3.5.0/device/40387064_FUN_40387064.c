/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387064 FUN_40387064 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_40387064(int param_1)

{
  undefined4 uVar1;

  FUN_4038705c();
  uVar1 = FUN_40377058();
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  return 0;
}
